#include "game.hpp"
// function 9135
Value w13(const Call& c) { (void)c;   const double lean6_8587 = num(c.fn->held_()[0]); const double R6_8582 = num(c.fn->held_()[1]); const double hy2_8588 = num(c.fn->held_()[2]);  Value e_8622 = c[0]; 
return listed({Value((lean6_8587 + ((std::cos((num(e_8622) * 1.047)) * R6_8582) * 0.24))), Value((hy2_8588 + ((std::sin((num(e_8622) * 1.047)) * R6_8582) * 0.22)))});
}
// picture 10618
Value f62(Value p_9058, double w_9059, Value h4_9060) { Globals& G = *now_; 
Value key7_9061 = glue({get(p_9058, NM(110), SITE(369)), TX(67), Value(double(i32(w_9059) | i32(0.0))), TX(67), Value(double(i32(num(h4_9060)) | i32(0.0)))});
Value c2_9062 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9061}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9062)) {
{
(void)(c2_9062 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9063 = 2.0;
(void)({ const double t738 = (w_9059 * k_9063); set(c2_9062, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9062; ({ const double t739 = (num(h4_9060) * k_9063); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9064 = box(Value(7.0));
Value r4_9065 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9064), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9058, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9062; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9062, NM(29), SITE(377)), get(c2_9062, NM(42), SITE(378)), r4_9065}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9061, c2_9062}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9062;
}
// function 10814
Value w72(const Call& c) { (void)c;   const double N8_9129 = num(c.fn->held_()[0]);  Value __9136 = c[0]; Value i_9137 = c[1]; 
double a2_9138 = (((num(add(i_9137, Value(0.5))) / N8_9129) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9138) * 22.5) / 0.924)), Value(((std::sin(a2_9138) * 26.0) / 0.924))});
}
// inset 35850
Value f366(Value a2_11191, Value e_11192) { 
if (!truthy(e_11192)) {
return a2_11191;
}
Value n3_11193 = lengthOf(a2_11191, SITE(3468));
return ({ const Value t5757 = a2_11191; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11191, n3_11193, e_11192}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// beginPath 39482
Value w459(const Call& c) { (void)c; Value self = c.self;  Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11741 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11737 = c.fn->held_()[3];   
(void)(subs_11739->v = Value(array()));
(void)(cur_11740->v = null);
(void)(told5_11741->v = Value(false));
(void)({ const Value t6614 = get(own9_11737, NM(119), SITE(4142)); ({ const Value t6615[] = {self}; invoke(t6614, NM(516), SITE(4143), t6615, uint32_t(1)); }); });
return undefined;
}
// open_ 48857
Value f709(Value sights9_13546, Value seen4_13545, Box* x2_13728, Value was_13547, Value put__13548) { 
Value l_13735 = ({ const Value t10602 = sights9_13546; ({ const Value t10603[] = {Value(function(w710, "", 1, {seen4_13545, Value(reinterpret_cast<uint64_t>(x2_13728), 0), put__13548}, 2))}; invoke(t10602, NM(70), SITE(6575), t10603, uint32_t(1)); }); }); Value n4_13736 = ({ const Value t10604 = l_13735; ({ const Value t10605[] = {Value(function(w711, "", 1, {was_13547}, 2))}; invoke(t10604, NM(70), SITE(6576), t10605, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13736, SITE(6577))) ? n4_13736 : l_13735);
}
// function 49063
Value w792(const Call& c) { (void)c;   Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13989 = Value(array());
Value e_13991 = f788(f753(c2_13986->v, journeys9_13433, JOURNEYS_13427, seed2_13423), land2_13425, REG_13426, seed2_13423);
{ double i_13997 = 1.0;
for (; ({ double t10926 = i_13997; less(Value(t10926), lengthOf(get(c2_13986->v, NM(732), SITE(6861)), SITE(6862)), 0); }); (i_13997 = (i_13997 + 1.0))) {
(void)({ Value t10931 = ({ Value t10928 = get(c2_13986->v, NM(486), SITE(6863)); add(t10928, get(({ Value t10927 = get(c2_13986->v, NM(732), SITE(6864)); element(t10927, i_13997); }), NM(7), SITE(6865))); }); Value t10932 = get(({ Value t10929 = get(c2_13986->v, NM(732), SITE(6866)); element(t10929, (i_13997 - 1.0)); }), NM(80), SITE(6867)); f793(t10931, t10932, get(({ Value t10930 = get(c2_13986->v, NM(732), SITE(6868)); element(t10930, i_13997); }), NM(80), SITE(6869)), r4_13989); });
} }
if (!equal(e_13991, get(({ const Value t10933 = get(c2_13986->v, NM(732), SITE(6870)); ({ const Value t10934[] = {Value((-1.0))}; invoke(t10933, NM(81), SITE(6871), t10934, uint32_t(1)); }); }), NM(80), SITE(6872)))) {
(void)({ Value t10937 = get(c2_13986->v, NM(101), SITE(6873)); f793(t10937, get(({ const Value t10935 = get(c2_13986->v, NM(732), SITE(6874)); ({ const Value t10936[] = {Value((-1.0))}; invoke(t10935, NM(81), SITE(6875), t10936, uint32_t(1)); }); }), NM(80), SITE(6876)), e_13991, r4_13989); });
}
return r4_13989;
}
// phone 57394
Value w984(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t13970 = (num(x_15328) - 0.02); double t13971 = (num(y_15329) - 0.01); f963(Value(t13970), Value(t13971), 0.045, 0.1, ({ const Value t13969[] = {TX(818)}; call(tint4_15320, undefined, t13969, uint32_t(1)); }), undefined, area6_15323); });
}
// skis 57472
Value w1007(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value tint4_15320 = c.fn->held_()[1]; const Value line10_15321 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value w_15318 = c.fn->held_()[4];   
for (Walk t14053(listed({Value(0.0), Value(1.0)})); t14053.next();) { Value e_15369 = t14053.now();
{
double u_15370 = ({ double t14054 = (num(element(S44_15325, 0.0)) - 0.55); (t14054 + (0.05 * num(e_15369))); }); double v_15371 = ({ double t14055 = (num(element(S44_15325, 1.0)) - 0.25); (t14055 - (0.07 * num(e_15369))); });
(void)({ Value t14057 = listed({listed({Value(u_15370), Value(v_15371)}), listed({Value((u_15370 + 1.24)), Value((v_15371 + 0.715))}), listed({Value((u_15370 + 1.36)), Value((v_15371 + 0.84))})}); f964(t14057, 0.05, ({ const Value t14056[] = {(truthy(e_15369) ? TX(838) : TX(839))}; call(tint4_15320, undefined, t14056, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
}
return undefined;
}
// function 58346
Value w1082(const Call& c) { (void)c;   const Value R6_15464 = c.fn->held_()[0];  Value p2_15667 = c[0]; 
return ({ Arr* t15210 = array(1); spread(t15210, p2_15667); const Value t15210r = call(R6_15464, undefined, t15210->a, uint32_t(t15210->n)); keep(t15210); t15210r; });
}
// function 60765
Value w1155(const Call& c) { (void)c;     Value q2_16347 = c[0]; 
return f1151(q2_16347, false);
}
// l 62314
Value f1205(Value d_16695, Value n3_16685, Value F6_16682, Value S44_16675, Value y12_16684, Value M7_16686, Value ym_16687, Value N8_16681, Value y02_16683) { 
return (truthy(n3_16685) ? ({ const Value t18885 = listed({listed({F6_16682, get(S44_16675, NM(60), SITE(11975)), y12_16684}), listed({M7_16686, get(S44_16675, NM(60), SITE(11976)), ym_16687}), listed({N8_16681, add(get(S44_16675, NM(60), SITE(11977)), n3_16685), y02_16683}), listed({N8_16681, Value((num(get(S44_16675, NM(129), SITE(11978))) - num(n3_16685))), y02_16683}), listed({M7_16686, get(S44_16675, NM(129), SITE(11979)), ym_16687}), listed({F6_16682, get(S44_16675, NM(129), SITE(11980)), y12_16684})}); ({ const Value t18886[] = {Value(function(w1206, "", 1, {d_16695}, 2))}; invoke(t18885, NM(16), SITE(11981), t18886, uint32_t(1)); }); }) : ({ const Value t18887 = listed({listed({F6_16682, get(S44_16675, NM(60), SITE(11982)), y12_16684}), listed({N8_16681, get(S44_16675, NM(60), SITE(11983)), y02_16683}), listed({N8_16681, get(S44_16675, NM(129), SITE(11984)), y02_16683}), listed({F6_16682, get(S44_16675, NM(129), SITE(11985)), y12_16684})}); ({ const Value t18888[] = {Value(function(w1207, "", 1, {d_16695}, 2))}; invoke(t18887, NM(16), SITE(11986), t18888, uint32_t(1)); }); }));
}
// go4 62576
Value f1248(Value K2_16915, Value B14_16931, Value T6_16930, Value R6_16932, Value i_16916, Value box11_16927) { Globals& G = *now_; 
return ({ const Value t19255[] = {K2_16915, B14_16931, T6_16930, R6_16932, made(SHAPE(174), {({ const Value t19256 = get(i_16916, NM(492), SITE(12216)); truthy(t19256) ? t19256 : Value(1.0); }), Value(array()), box11_16927})}; call(G.drawRoom_7455, undefined, t19255, uint32_t(5)); });
}
Value w1248(const Call& c) { (void)c; const Value K2_16915 = c.fn->held_()[0]; const Value B14_16931 = c.fn->held_()[1]; const Value T6_16930 = c.fn->held_()[2]; const Value R6_16932 = c.fn->held_()[3]; const Value i_16916 = c.fn->held_()[4]; const Value box11_16927 = c.fn->held_()[5]; return Value(f1248(K2_16915, B14_16931, T6_16930, R6_16932, i_16916, box11_16927)); }
// function 64066
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17421 = c[0]; 
Value a2_17422 = ({ const Value t20889 = S44_17421; ({ const Value t20890[] = {({ Obj* t20891 = object(7); copyInto(t20891, ({ const Value t20892 = S44_17421; ({ const Value t20893[] = {TX(53)}; invoke(t20892, NM(425), SITE(13186), t20893, uint32_t(1)); }); })); t20891->put(NM(297), Value(2.0)); t20891->put(NM(469), TX(1418)); t20891->put(NM(890), TX(776)); t20891->put(NM(462), Value(1.0)); t20891->put(NM(506), Value(2.0)); t20891->put(NM(84), ({ 0.0; undefined; })); Value{t20891}; }), TX(13)}; invoke(t20889, NM(1129), SITE(13187), t20890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20894 = a2_17422; ({ const Value t20895[] = {Value((num(get(S44_17421, NM(7), SITE(13188))) - 1.5)), get(S44_17421, NM(493), SITE(13189))}; invoke(t20894, NM(1127), SITE(13190), t20895, uint32_t(2)); }); })});
(void)({ const double t20896 = 1.0; set(a2_17422, NM(370), Value(t20896), SITE(13191)); t20896; });
(void)({ const Value t20898 = ({ const Value t20897 = TX(1208); set(a2_17422, NM(361), t20897, SITE(13192)); t20897; }); set(a2_17422, NM(723), t20898, SITE(13193)); t20898; });
Value h4_17423 = ({ const Value t20899 = S44_17421; ({ const Value t20900[] = {TX(774), Value((num(get(S44_17421, NM(7), SITE(13194))) - 0.9)), get(S44_17421, NM(493), SITE(13195))}; invoke(t20899, NM(411), SITE(13196), t20900, uint32_t(3)); }); });
{ double i_17424 = 0.0;
for (; (i_17424 < 3.0); (i_17424 = (i_17424 + 1.0))) {
{
(void)({ const Value t20902 = S44_17421; ({ const Value t20903[] = {TX(1181), Value((-10.0)), a2_17422}; invoke(t20902, NM(1113), SITE(13197), t20903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20904 = S44_17421; ({ const Value t20905[] = {({ const Value t20906 = S44_17421; ({ const Value t20907[] = {Value(9.0), Value(13.0)}; invoke(t20906, NM(126), SITE(13198), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(1069), SITE(13199), t20905, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20908 = true; set(h4_17423, NM(1135), Value(t20908), SITE(13200)); t20908; });
(void)({ const double t20909 = 0.0; set(a2_17422, NM(723), Value(t20909), SITE(13201)); t20909; });
(void)({ const Value t20910 = S44_17421; ({ const Value t20911[] = {TX(1419), Value((-18.0)), a2_17422}; invoke(t20910, NM(1113), SITE(13202), t20911, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20912 = a2_17422; ({ const Value t20913[] = {TX(1364), Value(2.4)}; invoke(t20912, NM(1131), SITE(13203), t20913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = a2_17422; ({ const Value t20915[] = {Value((-1.0))}; invoke(t20914, NM(143), SITE(13204), t20915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64124
Value w1382(const Call& c) { (void)c;   const Value c2_17434 = c.fn->held_()[0];   
return ({ const Value t21011 = c2_17434; ({ const Value t21012[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t21011, NM(597), SITE(13270), t21012, uint32_t(1)); }); });
}
// function 64360
Value w1416(const Call& c) { (void)c;     Value a2_17517 = c[0]; 
(void)({ const double t21511 = 1.0; set(a2_17517, NM(370), Value(t21511), SITE(13618)); t21511; });
(void)({ const Value t21512 = ({ 0.0; undefined; }); set(a2_17517, NM(84), t21512, SITE(13619)); t21512; });
(void)({ const Value t21513 = TX(1320); set(a2_17517, NM(723), t21513, SITE(13620)); t21513; });
return undefined;
}
// function 64483
Value w1437(const Call& c) { (void)c;     Value a2_17558 = c[0]; 
return ({ const Value t21746 = a2_17558; ({ const Value t21747[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t21746, NM(143), SITE(13792), t21747, uint32_t(2)); }); });
}
// function 64509
Value w1442(const Call& c) { (void)c;     Value q2_17569 = c[0]; 
return Value(({ const bool t21813 = true; set(q2_17569, NM(1135), Value(t21813), SITE(13842)); t21813; }));
}
// function 64525
Value w1446(const Call& c) { (void)c;     Value a2_17577 = c[0]; 
return ({ const Value t21850 = a2_17577; ({ const Value t21851[] = {TX(1236), Value(2.0)}; invoke(t21850, NM(1131), SITE(13863), t21851, uint32_t(2)); }); });
}
// function 64664
Value w1472(const Call& c) { (void)c;     Value S45_17631 = c[0]; 
return ({ Obj* t22174 = object(4); copyInto(t22174, ({ const Value t22175 = S45_17631; ({ const Value t22176[] = {({ const Value t22177 = S45_17631; ({ const Value t22178[] = {TX(1342), TX(1119), TX(1342)}; invoke(t22177, NM(1128), SITE(14095), t22178, uint32_t(3)); }); })}; invoke(t22175, NM(425), SITE(14096), t22176, uint32_t(1)); }); })); t22174->put(NM(460), TX(887)); t22174->put(NM(151), Value(1.0)); t22174->put(NM(258), TX(1283)); Value{t22174}; });
}
// n 64722
Value w1481(const Call& c) { (void)c;     Value S44_17650 = c[0]; 
return ({ const Value t22278 = S44_17650; ({ const Value t22279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22278, NM(1128), SITE(14172), t22279, uint32_t(3)); }); });
}
// function 65043
Value w1532(const Call& c) { (void)c;   const Value S44_17755 = c.fn->held_()[0];  Value a2_17760 = c[0]; Value i_17761 = c[1]; 
return ({ const Value t23044 = a2_17760; ({ const Value t23045[] = {Value(({ double t23046 = (num(get(S44_17755, NM(7), SITE(14635))) - 1.5); (t23046 - (num(i_17761) * 0.75)); })), get(S44_17755, NM(493), SITE(14636))}; invoke(t23044, NM(1127), SITE(14637), t23045, uint32_t(2)); }); });
}
// function 66129
static Sleeper g1655(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18033 = c[0]; 
Value b_18034 = ({ const Value t25307 = S44_18033; ({ const Value t25308[] = {TX(1559), null, made(SHAPE(330), {Value((num(element(get(S44_18033, NM(603), SITE(16233)), 0.0)) - 3.0)), get(S44_18033, NM(493), SITE(16234)), Value(3.0)})}; invoke(t25307, NM(1130), SITE(16235), t25308, uint32_t(3)); }); }); Value k_18035 = ({ const Value t25309 = S44_18033; ({ const Value t25310[] = {TX(1399), TX(13)}; invoke(t25309, NM(1129), SITE(16236), t25310, uint32_t(2)); }); });
(void)({ const Value t25311 = k_18035; const Value t25313 = get(t25311, NM(7), SITE(16237)); const double t25314 = (num(t25313) - 5.0); set(t25311, NM(7), Value(t25314), SITE(16238)); t25314; });
(void)({ const Value t25315 = TX(1389); set(k_18035, NM(84), t25315, SITE(16239)); t25315; });
(void)({ const Value t25316 = S44_18033; ({ const Value t25317[] = {TX(906), Value((-12.0)), b_18034}; invoke(t25316, NM(1113), SITE(16240), t25317, uint32_t(3)); }); });
(void)({ const Value t25318 = S44_18033; ({ const Value t25319[] = {({ const Value t25320 = k_18035; ({ const Value t25321[] = {Value((num(get(S44_18033, NM(7), SITE(16241))) - 3.0)), get(S44_18033, NM(493), SITE(16242)), made(SHAPE(281), {Value(true)})}; invoke(t25320, NM(1127), SITE(16243), t25321, uint32_t(3)); }); })}; invoke(t25318, NM(453), SITE(16244), t25319, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25322 = b_18034; ({ const Value t25323[] = {get(S44_18033, NM(7), SITE(16245)), get(S44_18033, NM(493), SITE(16246)), made(SHAPE(270), {Value(1.6)})}; invoke(t25322, NM(1127), SITE(16247), t25323, uint32_t(3)); }); })});
(void)({ const double t25324 = 1.0; set(b_18034, NM(990), Value(t25324), SITE(16248)); t25324; });
Value a2_18036 = ({ const Value t25325 = S44_18033; ({ const Value t25326[] = {TX(1363), TX(9)}; invoke(t25325, NM(1129), SITE(16249), t25326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25327 = a2_18036; ({ const Value t25328[] = {add(get(S44_18033, NM(7), SITE(16250)), Value(3.0)), get(S44_18033, NM(493), SITE(16251))}; invoke(t25327, NM(1127), SITE(16252), t25328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25329 = a2_18036; ({ const Value t25330[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25329, NM(1131), SITE(16253), t25330, uint32_t(3)); }); })});
(void)({ const double t25331 = 0.0; set(b_18034, NM(990), Value(t25331), SITE(16254)); t25331; });
Value p_18037 = ({ const Value t25332 = S44_18033; ({ const Value t25333[] = {TX(42), Value((num(get(b_18034, NM(7), SITE(16255))) - 1.2)), get(S44_18033, NM(493), SITE(16256)), Value(200.0), made(SHAPE(286), {Value(2.6)})}; invoke(t25332, NM(1140), SITE(16257), t25333, uint32_t(5)); }); });
(void)({ p_18037; undefined; });
(void)({ const Value t25334 = S44_18033; ({ const Value t25335[] = {TX(1412), Value((-14.0)), k_18035}; invoke(t25334, NM(1113), SITE(16258), t25335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25336 = S44_18033; ({ const Value t25337[] = {({ const Value t25338 = a2_18036; ({ const Value t25339[] = {TX(1379), Value(3.0)}; invoke(t25338, NM(1131), SITE(16259), t25339, uint32_t(2)); }); }), ({ const Value t25340 = k_18035; ({ const Value t25341[] = {TX(1237), Value(3.0)}; invoke(t25340, NM(1131), SITE(16260), t25341, uint32_t(2)); }); })}; invoke(t25336, NM(292), SITE(16261), t25337, uint32_t(2)); }); })});
(void)({ const Value t25342 = S44_18033; ({ const Value t25343[] = {({ const Value t25344 = a2_18036; ({ const Value t25345[] = {Value(1.0)}; invoke(t25344, NM(143), SITE(16262), t25345, uint32_t(1)); }); })}; invoke(t25342, NM(453), SITE(16263), t25343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25346 = S44_18033; ({ const Value t25347[] = {({ const Value t25348 = Value(function(w1656, "", 0, {b_18034, S44_18033}, 0)); call(t25348, undefined, nullptr, uint32_t(0)); }), ({ const Value t25349 = Value(function(w1657, "", 0, {S44_18033, k_18035}, 0)); call(t25349, undefined, nullptr, uint32_t(0)); })}; invoke(t25346, NM(292), SITE(16264), t25347, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66687
static Sleeper g1727(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18223 = c[0]; 
Value T6_18224 = ({ const Value t26428 = get(S44_18223, NM(1083), SITE(16924)); ({ const Value t26429[] = {S44_18223, get(S44_18223, NM(7), SITE(16925))}; invoke(t26428, NM(1165), SITE(16926), t26429, uint32_t(2)); }); });
if (!truthy(T6_18224)) {
co_return undefined;
}
const Value t26431 = listOf(({ const Value t26430[] = {T6_18224}; call(G.seats2_2139, undefined, t26430, uint32_t(1)); })); Value p_18225 = element(t26431, 0.0); Value q2_18226 = element(t26431, 1.0); Value a2_18227 = ({ const Value t26432 = S44_18223; ({ const Value t26433[] = {({ const Value t26434 = S44_18223; ({ const Value t26435[] = {TX(1165), TX(1119)}; invoke(t26434, NM(1128), SITE(16927), t26435, uint32_t(2)); }); }), TX(13)}; invoke(t26432, NM(1129), SITE(16928), t26433, uint32_t(2)); }); }); Value b_18228 = ({ const Value t26436 = S44_18223; ({ const Value t26437[] = {TX(1342), TX(13)}; invoke(t26436, NM(1129), SITE(16929), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = b_18228; const Value t26440 = get(t26438, NM(7), SITE(16930)); const double t26441 = (num(t26440) - 0.9); set(t26438, NM(7), Value(t26441), SITE(16931)); t26441; });
(void)(co_await Each{({ const Value t26442 = S44_18223; ({ const Value t26443[] = {({ const Value t26444 = a2_18227; ({ const Value t26445[] = {element(p_18225, 0.0), element(p_18225, 1.0)}; invoke(t26444, NM(1127), SITE(16932), t26445, uint32_t(2)); }); }), ({ const Value t26446 = b_18228; ({ const Value t26447[] = {element(q2_18226, 0.0), element(q2_18226, 1.0)}; invoke(t26446, NM(1127), SITE(16933), t26447, uint32_t(2)); }); })}; invoke(t26442, NM(292), SITE(16934), t26443, uint32_t(2)); }); })});
(void)({ const Value t26448 = element(p_18225, 2.0); set(a2_18227, NM(370), t26448, SITE(16935)); t26448; });
(void)({ const Value t26449 = element(q2_18226, 2.0); set(b_18228, NM(370), t26449, SITE(16936)); t26449; });
(void)({ const Value t26451 = ({ const Value t26450 = TX(1201); set(a2_18227, NM(361), t26450, SITE(16937)); t26450; }); set(a2_18227, NM(723), t26451, SITE(16938)); t26451; });
(void)({ const Value t26452 = TX(1200); set(a2_18227, NM(84), t26452, SITE(16939)); t26452; });
(void)({ const Value t26454 = ({ const Value t26453 = TX(1320); set(b_18228, NM(361), t26453, SITE(16940)); t26453; }); set(b_18228, NM(723), t26454, SITE(16941)); t26454; });
Value off3_18229 = ({ const Value t26455 = S44_18223; ({ const Value t26456[] = {TX(1200), a2_18227, Value((-19.0))}; invoke(t26455, NM(1144), SITE(16942), t26456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26457 = b_18228; ({ const Value t26458[] = {TX(1464), Value(8.0)}; invoke(t26457, NM(1131), SITE(16943), t26458, uint32_t(2)); }); })});
Value c2_18230 = ({ const Value t26459 = S44_18223; ({ const Value t26460[] = {TX(1131), TX(9)}; invoke(t26459, NM(1129), SITE(16944), t26460, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26461 = c2_18230; ({ const Value t26462[] = {add(get(T6_18224, NM(7), SITE(16945)), Value(2.4)), Value(24.0)}; invoke(t26461, NM(1127), SITE(16946), t26462, uint32_t(2)); }); })});
(void)({ const double t26463 = (-1.0); set(c2_18230, NM(370), Value(t26463), SITE(16947)); t26463; });
(void)(co_await Each{({ const Value t26464 = c2_18230; ({ const Value t26465[] = {TX(1428), Value(6.0)}; invoke(t26464, NM(1131), SITE(16948), t26465, uint32_t(2)); }); })});
if (truthy(({ const Value t26466 = S44_18223; ({ const Value t26467[] = {Value(0.6)}; invoke(t26466, NM(124), SITE(16949), t26467, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26468 = c2_18230; ({ const Value t26469[] = {TX(1427), Value(9.0)}; invoke(t26468, NM(1131), SITE(16950), t26469, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26470 = c2_18230; ({ const Value t26471[] = {TX(1261), Value(1.6)}; invoke(t26470, NM(1131), SITE(16951), t26471, uint32_t(2)); }); })});
(void)({ const Value t26472 = S44_18223; ({ const Value t26473[] = {({ const Value t26474 = c2_18230; ({ const Value t26475[] = {Value(1.0)}; invoke(t26474, NM(143), SITE(16952), t26475, uint32_t(1)); }); })}; invoke(t26472, NM(453), SITE(16953), t26473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26476 = b_18228; ({ const Value t26477[] = {TX(1320), ({ const Value t26478 = S44_18223; ({ const Value t26479[] = {Value(12.0), Value(26.0)}; invoke(t26478, NM(126), SITE(16954), t26479, uint32_t(2)); }); })}; invoke(t26476, NM(1131), SITE(16955), t26477, uint32_t(2)); }); })});
(void)call(off3_18229, undefined, nullptr, uint32_t(0));
(void)({ const Value t26480 = ({ 0.0; undefined; }); set(a2_18227, NM(84), t26480, SITE(16956)); t26480; });
(void)({ const double t26482 = ({ const double t26481 = 0.0; set(b_18228, NM(723), Value(t26481), SITE(16957)); t26481; }); set(a2_18227, NM(723), Value(t26482), SITE(16958)); t26482; });
(void)({ const Value t26483 = S44_18223; ({ const Value t26484[] = {TX(1419), Value((-24.0)), b_18228}; invoke(t26483, NM(1113), SITE(16959), t26484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26485 = S44_18223; ({ const Value t26486[] = {({ const Value t26487 = a2_18227; ({ const Value t26488[] = {TX(1178), Value(2.0)}; invoke(t26487, NM(1131), SITE(16960), t26488, uint32_t(2)); }); }), ({ const Value t26489 = b_18228; ({ const Value t26490[] = {TX(1428), Value(2.0)}; invoke(t26489, NM(1131), SITE(16961), t26490, uint32_t(2)); }); })}; invoke(t26485, NM(292), SITE(16962), t26486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S44_18223; ({ const Value t26492[] = {({ const Value t26493 = a2_18227; ({ const Value t26494[] = {Value((-1.0))}; invoke(t26493, NM(143), SITE(16963), t26494, uint32_t(1)); }); }), ({ const Value t26495 = b_18228; ({ const Value t26496[] = {Value((-1.0))}; invoke(t26495, NM(143), SITE(16964), t26496, uint32_t(1)); }); })}; invoke(t26491, NM(292), SITE(16965), t26492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67119
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18369 = c[0]; 
Value r4_18370 = ({ const Value t27345 = S44_18369; ({ const Value t27346[] = {TX(1727), Value((num(element(get(S44_18369, NM(603), SITE(17526)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(354), {Value(1.0), TX(1728)})}; invoke(t27345, NM(411), SITE(17527), t27346, uint32_t(4)); }); });
for (Walk t27347(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27347.next();) { Value x_18371 = t27347.now();
{
if ((less(x_18371, element(get(S44_18369, NM(603), SITE(17528)), 0.0), 0) || less(x_18371, element(get(S44_18369, NM(603), SITE(17529)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27348 = S44_18369; ({ const Value t27349[] = {r4_18370, Value((num(x_18371) - 0.3)), Value(0.9)}; invoke(t27348, NM(1175), SITE(17530), t27349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27350 = S44_18369; ({ const Value t27351[] = {Value(1.4)}; invoke(t27350, NM(1069), SITE(17531), t27351, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27352 = S44_18369; ({ const Value t27353[] = {r4_18370, add(x_18371, Value(0.3)), Value(0.4)}; invoke(t27352, NM(1175), SITE(17532), t27353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27354 = S44_18369; ({ const Value t27355[] = {Value(2.2)}; invoke(t27354, NM(1069), SITE(17533), t27355, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27356 = S44_18369; ({ const Value t27357[] = {r4_18370, Value((G.BIN_2109 + 0.2)), Value(0.9)}; invoke(t27356, NM(1175), SITE(17534), t27357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27358 = S44_18369; ({ const Value t27359[] = {Value(2.6)}; invoke(t27358, NM(1069), SITE(17535), t27359, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27360 = S44_18369; ({ const Value t27361[] = {r4_18370, add(element(get(S44_18369, NM(603), SITE(17536)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27360, NM(1175), SITE(17537), t27361, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(r4_18370, NM(1135), Value(t27362), SITE(17538)); t27362; });
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69127
static Sleeper g1882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18716 = c.fn->held_()[0]; const Value a2_18717 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29498 = S44_18716; ({ const Value t29499[] = {Value(1.0)}; invoke(t29498, NM(1069), SITE(18933), t29499, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29500 = a2_18717; ({ const Value t29501[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t29500, NM(143), SITE(18934), t29501, uint32_t(2)); }); })});
co_return undefined;
}
Value w1882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71883
Value w1937(const Call& c) { (void)c;   const double W9_19057 = num(c.fn->held_()[0]); const Value c2_18971 = c.fn->held_()[1]; const Value q2_18977 = c.fn->held_()[2]; const Value o_18976 = c.fn->held_()[3]; const Value wag_18983 = c.fn->held_()[4]; const bool moving_18984 = truthy(c.fn->held_()[5]); const double ph_18988 = num(c.fn->held_()[6]);   
(void)({ const double t30299 = W9_19057; set(c2_18971, NM(290), Value(t30299), SITE(19621)); t30299; });
(void)({ const Value t30300 = c2_18971; ({ const Value t30301[] = {get(q2_18977, NM(140), SITE(19622))}; invoke(t30300, NM(291), SITE(19623), t30301, uint32_t(1)); }); });
if (truthy(get(q2_18977, NM(52), SITE(19624)))) {
{
(void)f1932(0.0, q2_18977, o_18976, wag_18983, moving_18984, ph_18988, c2_18971);
(void)({ const double t30302 = W9_19057; set(c2_18971, NM(290), Value(t30302), SITE(19625)); t30302; });
(void)({ const Value t30303 = c2_18971; invoke(t30303, NM(291), SITE(19626), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18977, NM(1208), SITE(19627)))) {
(void)({ const Value t30304 = c2_18971; ({ const Value t30305[] = {get(q2_18977, NM(1208), SITE(19628))}; invoke(t30304, NM(291), SITE(19629), t30305, uint32_t(1)); }); });
}
if (truthy(({ const Value t30306 = get(q2_18977, NM(1209), SITE(19630)); !truthy(t30306) ? t30306 : get(o_18976, NM(1210), SITE(19631)); }))) {
(void)({ const Value t30307 = c2_18971; ({ const Value t30308[] = {get(q2_18977, NM(1209), SITE(19632))}; invoke(t30307, NM(291), SITE(19633), t30308, uint32_t(1)); }); });
}
return undefined;
}
// deep4 74686
Value f2006(double i_20205, Value z_20174, Value H7_20171, Value land2_20187, double G22_20192, double zz_20190) { 
Value id_20206 = glue({TX(1811), z_20174, TX(115), Value(i_20205)});
Value q2_20207 = ({ const Value t32468 = get(H7_20171, NM(1319), SITE(21015)); ({ const Value t32469[] = {id_20206}; invoke(t32468, NM(75), SITE(21016), t32469, uint32_t(1)); }); });
if (({ Value t32470 = q2_20207; equal(t32470, ({ 0.0; undefined; })); })) {
{
(void)(q2_20207 = Value(1000000000.0));
{ double e_20208 = (-2.0);
for (; (e_20208 <= 2.0); (e_20208 = (e_20208 + 1.0))) {
(void)(q2_20207 = Value(({ Value t32474 = q2_20207; Jmin(num(t32474), num(({ const Value t32472 = land2_20187; ({ const Value t32473[] = {Value(((i_20205 + (e_20208 * 0.22)) * G22_20192)), Value(zz_20190)}; invoke(t32472, NM(81), SITE(21017), t32473, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32475 = get(H7_20171, NM(1319), SITE(21018)); ({ const Value t32476[] = {id_20206, q2_20207}; invoke(t32475, NM(76), SITE(21019), t32476, uint32_t(2)); }); });
}
}
return q2_20207;
}
// trace5 79737
Value f2126(Value m3_20999, double s0_21000, Value c2_20922, Value PX_20923, Value PY_20924, Value H7_20932) { if (missing(s0_21000)) s0_21000 = 0.0; 
return ({ const Value t34084 = get(m3_20999, NM(124), SITE(21972)); ({ const Value t34085[] = {Value(function(w2127, "", 2, {m3_20999, Value(s0_21000), c2_20922, PX_20923, PY_20924, H7_20932}, 2))}; invoke(t34084, NM(21), SITE(21973), t34085, uint32_t(1)); }); });
}
// function 82440
Value w2281(const Call& c) { (void)c;   const double X_22478 = num(c.fn->held_()[0]);  Value i_22484 = c[0]; 
return Value((((equal(get(i_22484, NM(83), SITE(24124)), TX(61)) || equal(get(i_22484, NM(83), SITE(24125)), TX(495))) && (X_22478 > (num(get(i_22484, NM(103), SITE(24126))) - 5.0))) && less(Value(X_22478), add(get(i_22484, NM(101), SITE(24127)), Value(5.0)), 0)));
}
// within5 82941
bool f2296(Value P16_22578, Value x_22579, Value y_22580) { 
bool on14_22581 = false;
{ double i_22582 = 0.0; double j_22583 = (num(lengthOf(P16_22578, SITE(24210))) - 1.0);
for (; ({ double t37785 = i_22582; less(Value(t37785), lengthOf(P16_22578, SITE(24211)), 0); }); (void)(j_22583 = ({ const double t37783 = i_22582; i_22582 = (t37783 + 1.0); t37783; }))) {
if ((({ bool t37786 = less(element(element(P16_22578, i_22582), 1.0), y_22580, 1); !(t37786 == less(element(element(P16_22578, j_22583), 1.0), y_22580, 1)); }) && less(x_22579, ({ double t37791 = ({ double t37790 = ({ double t37788 = ({ Value t37787 = element(element(P16_22578, j_22583), 0.0); (num(t37787) - num(element(element(P16_22578, i_22582), 0.0))); }); (t37788 * (num(y_22580) - num(element(element(P16_22578, i_22582), 1.0)))); }); (t37790 / ({ Value t37789 = element(element(P16_22578, j_22583), 1.0); (num(t37789) - num(element(element(P16_22578, i_22582), 1.0))); })); }); add(Value(t37791), element(element(P16_22578, i_22582), 0.0)); }), 0))) {
(void)(on14_22581 = !on14_22581);
}
} }
return on14_22581;
}
// function 84089
Value w2400(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39661 = c2_22012->v; invoke(t39661, NM(204), SITE(25204), nullptr, uint32_t(0)); });
}
// little_ 84770
Value f2438(Value q2_23694, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* land2_22030, Box* line10_22109, Box* airy2_22111, Box* tone3_22113, Box* L5_22070, Box* c2_22012, Box* SOFT11_22073, Box* herd_22241, Box* time_22027, Box* here3_22040, Box* dust2_22242, Box* veh_22283, Box* turn8_22029, Box* white2_22064, Box* blinkOn_22243, Box* folk4_22237, Box* looks_22236, Box* RG_22026, Box* v_22022, Box* s2_22035, Box* frost_22103, Box* LEAFS2_22098, Box* stroll2_22238, Value st6_22015, Box* carX_22043, Box* yh_22045, Box* H0_22042, Box* keep4_22124, Box* big4_22117, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* lives_22233, Box* animal_22239, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* WX_22071, Box* note2_22118, Box* rests_22016, Box* gone__22028, Box* snowy7_22102, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { Globals& G = *now_; 
const Value t40628 = q2_23694; needObject(t40628); Value z_23695 = get(t40628, NM(493), SITE(25748)); Value r4_23696 = get(t40628, NM(61), SITE(25749)); Value name_23697 = get(t40628, NM(91), SITE(25750)); double m3_23698 = (num(f3_22033->v) / num(add(z_23695, dz_22025->v))); Value X_23699 = get(q2_23694, NM(103), SITE(25751)); Value at19_23700 = Value(function(w2439, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), z_23695, Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2)); Value ink2_23701 = ({ const Value t40629[] = {line10_22109->v, Value((0.66 * (1.0 - (f2590(z_23695, st6_22015, here3_22040) * 0.8))))}; call(G.css2_2554, undefined, t40629, uint32_t(2)); }); Value fill_23702 = Value(function(w2440, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_23695, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); const Value t40631 = listOf((truthy(({ const bool t40630 = less(z_23695, Value(52.0), 3); !t40630 ? Value(t40630) : element(G.SPAN2_2662, name_23697); })) ? listed({f2571(X_23699, z_23695, carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(f2414(name_23697, X_23699, z_23695, st6_22015, land2_22030), z_23695, yh_22045, H0_22042, f3_22033, dz_22025) + 1.0))}) : f2439(X_23699, PX_22048, z_23695, PY_22049, world_22014, land2_22030, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042))); Value x_23703 = element(t40631, 0.0); Value y_23704 = element(t40631, 1.0);
(void)({ const Value t40632 = c2_22012->v; invoke(t40632, NM(35), SITE(25752), nullptr, uint32_t(0)); });
Value shade10_23705 = Value(function(w2441, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(m3_23698)}, 2)); Value put7_23706 = Value(function(w2442, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(m3_23698), ink2_23701, fill_23702, Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_23695, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); Value field5_23707 = Value(function(w2443, "field5", 1, {z_23695, world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0)}, 2)); Value own10_23708 = ({ Value t40634; t40634 = ({ const Value t40635 = get(get(world_22014, NM(104), SITE(25753)), NM(1557), SITE(25754)); if (t40635.none()) goto L40633; element(t40635, name_23697); }); L40633: t40634; });
if (truthy(own10_23708)) {
(void)({ const Value t40636[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), q2_23694, made(SHAPE(474), {x_23703, y_23704, Value(m3_23698), X_23699, z_23695, r4_23696, at19_23700, ink2_23701, fill_23702, shade10_23705, put7_23706, field5_23707})}; call(own10_23708, undefined, t40636, uint32_t(3)); });
} else {
if (equal(name_23697, TX(2002))) {
{
double n3_23723 = double(i32((4.0 + (num(({ const Value t40637[] = {Value(1.0)}; call(r4_23696, undefined, t40637, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23724 = 0.0;
for (; (j_23724 < n3_23723); (j_23724 = (j_23724 + 1.0))) {
{
const Value t40641 = listOf(f2439(({ Value t40640 = add(X_23699, Value(((j_23724 - (n3_23723 / 2.0)) * 7.0))); add(t40640, Value((4.0 * num(({ const Value t40639[] = {Value(971.0), Value(j_23724), get(q2_23694, NM(495), SITE(25755))}; call(G.hash_268, undefined, t40639, uint32_t(3)); }))))); }), PX_22048, z_23695, PY_22049, world_22014, land2_22030, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x12_23725 = element(t40641, 0.0); Value y12_23726 = element(t40641, 1.0);
bool side8_23727 = less(({ const Value t40642[] = {Value(972.0), Value(j_23724), get(q2_23694, NM(495), SITE(25756))}; call(G.hash_268, undefined, t40642, uint32_t(3)); }), Value(0.45), 0); Value straw3_23728 = ({ Value t40643 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40643, double(i32(j_23724) & i32(1.0))); });
(void)f2441(x12_23725, y12_23726, Value((side8_23727 ? 0.75 : 0.7)), L5_22070, SOFT11_22073, c2_22012, m3_23698);
(void)f2442((side8_23727 ? TX(2003) : TX(2004)), x12_23725, y12_23726, straw3_23728, undefined, c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040);
}
} }
}
} else {
if (truthy(element(G.HERD_2673, name_23697))) {
(void)f2454(q2_23694, name_23697, undefined, L5_22070, c2_22012, WX_22071, here3_22040, time_22027, s2_22035, v_22022, land2_22030, animal_22239, lampK_22080, glare2_22087, PX_22048, PY_22049, f3_22033, dz_22025, note2_22118, box11_22013, right2_22047, world_22014, tone3_22113, airy2_22111, line10_22109, carX_22043, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
} else {
if (equal(name_23697, TX(180))) {
{
double T7_23729 = 66.0; double u_23730 = Jmod(num(({ double t40645 = (num(time_22027->v) / T7_23729); add(Value(t40645), ({ const Value t40644[] = {Value(1.0)}; call(r4_23696, undefined, t40644, uint32_t(1)); })); })), 2.0); double on14_23731 = ((u_23730 < 1.0) ? u_23730 : (2.0 - u_23730)); double dir_23732 = ((u_23730 < 1.0) ? 1.0 : (-1.0)); double X12_23733 = ((num(X_23699) - 90.0) + (180.0 * on14_23731));
if (less(get(here3_22040->v, NM(754), SITE(25757)), Value(0.3), 0)) {
(void)f2456(Value((X12_23733 - (dir_23732 * 2.5))), field5_23707, z_23695, Value(dir_23732), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22033, dz_22025, time_22027, c2_22012, PX_22048, PY_22049, tone3_22113, L5_22070, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, ground8_22106, airy2_22111, st6_22015);
}
(void)f2528(made(SHAPE(475), {(less(({ const Value t40646[] = {Value(3.0)}; call(r4_23696, undefined, t40646, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40647[] = {Value(3.0)}; call(r4_23696, undefined, t40647, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23733), Value(dir_23732), Value(2.7), Value(5.0), (less(({ const Value t40648[] = {Value(2.0)}; call(r4_23696, undefined, t40648, uint32_t(1)); }), Value(0.5), 0) ? TX(2005) : TX(2006)), Value((180.0 * on14_23731)), Value(1.0)}), z_23695, field5_23707, undefined, note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
} else {
if (equal(name_23697, TX(1821))) {
{
double u_23734 = Jmod(num(({ double t40650 = (num(time_22027->v) / 95.0); add(Value(t40650), ({ const Value t40649[] = {Value(1.0)}; call(r4_23696, undefined, t40649, uint32_t(1)); })); })), 2.0); double dir_23735 = ((u_23734 < 1.0) ? 1.0 : (-1.0)); double X12_23736 = (num(add(X_23699, Value((((u_23734 < 1.0) ? u_23734 : (2.0 - u_23734)) * 640.0)))) - 320.0);
(void)f2456(Value((X12_23736 - (dir_23735 * 2.0))), field5_23707, z_23695, Value(dir_23735), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22033, dz_22025, time_22027, c2_22012, PX_22048, PY_22049, tone3_22113, L5_22070, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, ground8_22106, airy2_22111, st6_22015);
(void)f2528(made(SHAPE(476), {TX(1735), Value(X12_23736), Value(dir_23735), Value(6.7), Value(5.2), TX(2007), Value((640.0 * ((u_23734 < 1.0) ? u_23734 : (2.0 - u_23734))))}), z_23695, field5_23707, undefined, note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
} else {
if (equal(name_23697, TX(1421))) {
{
double u_23737 = Jmod(num(({ Value t40652 = add(TX(1421), Value(double(i32((num(({ const Value t40651[] = {Value(1.0)}; call(r4_23696, undefined, t40651, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2570(t40652, Value((1.2 + (0.35 * num(get(here3_22040->v, NM(600), SITE(25758)))))), gone__22028); })), 340.0); const Value t40653 = listOf(f2439(Value((num(add(X_23699, Value(170.0))) - u_23737)), PX_22048, z_23695, PY_22049, world_22014, land2_22030, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x12_23738 = element(t40653, 0.0); Value y12_23739 = element(t40653, 1.0);
if (less(get(here3_22040->v, NM(754), SITE(25759)), Value(0.3), 0)) {
{
double hop2_23740 = (std::fabs(std::sin((u_23737 * 1.1))) * 0.45); double R6_23741 = (0.45 * m3_23698);
(void)f2441(x12_23738, y12_23739, Value((0.42 * (1.0 - (0.5 * hop2_23740)))), L5_22070, SOFT11_22073, c2_22012, m3_23698);
(void)({ const Value t40654 = c2_22012->v; ({ const Value t40655[] = {x12_23738, Value(((num(y12_23739) - (hop2_23740 * m3_23698)) - R6_23741))}; invoke(t40654, NM(187), SITE(25760), t40655, uint32_t(2)); }); });
(void)({ const Value t40656 = c2_22012->v; ({ const Value t40657[] = {Value(((-u_23737) / 0.45))}; invoke(t40656, NM(279), SITE(25761), t40657, uint32_t(1)); }); });
(void)({ Value t40659 = c2_22012->v; ({ const Value t40658 = f2440(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40659, NM(289), t40658, SITE(25762)); t40658; }); });
(void)({ const double t40660 = 0.8; set(c2_22012->v, NM(290), Value(t40660), SITE(25763)); t40660; });
(void)({ const Value t40661 = c2_22012->v; invoke(t40661, NM(119), SITE(25764), nullptr, uint32_t(0)); });
{ double j_23742 = 0.0;
for (; (j_23742 < 7.0); (j_23742 = (j_23742 + 1.0))) {
{
double a2_23743 = (j_23742 * 0.9);
(void)({ const Value t40663 = c2_22012->v; ({ const Value t40664[] = {Value((std::cos(a2_23743) * R6_23741)), Value((std::sin(a2_23743) * R6_23741))}; invoke(t40663, NM(326), SITE(25765), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_22012->v; ({ const Value t40666[] = {Value(((std::sin(j_23742) * R6_23741) * 0.7)), Value(((std::cos((j_23742 * 2.0)) * R6_23741) * 0.7)), Value((std::cos((a2_23743 + 2.4)) * R6_23741)), Value((std::sin((a2_23743 + 2.4)) * R6_23741))}; invoke(t40665, NM(327), SITE(25766), t40666, uint32_t(4)); }); });
}
} }
(void)({ const Value t40667 = c2_22012->v; ({ const Value t40668[] = {Value(0.0), Value(0.0), Value((R6_23741 * 0.9)), Value(0.0), Value(G.TAU35_2617)}; invoke(t40667, NM(275), SITE(25767), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = c2_22012->v; invoke(t40669, NM(291), SITE(25768), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23697, TX(2008))) {
{
(void)f2441(x_23703, y_23704, Value(3.0), L5_22070, SOFT11_22073, c2_22012, m3_23698);
(void)f2442(TX(2008), x_23703, y_23704, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040);
double a2_23744 = (std::sin(({ double t40671 = (num(time_22027->v) * 0.9); (t40671 + (num(({ const Value t40670[] = {Value(1.0)}; call(r4_23696, undefined, t40670, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23745 = std::sin(a2_23744); double K2_23746 = std::cos(a2_23744);
(void)({ const Value t40672 = ink2_23701; set(c2_22012->v, NM(289), t40672, SITE(25769)); t40672; });
(void)({ const double t40673 = Jmax(1.2, (0.28 * m3_23698)); set(c2_22012->v, NM(290), Value(t40673), SITE(25770)); t40673; });
(void)({ const Value t40674 = c2_22012->v; invoke(t40674, NM(119), SITE(25771), nullptr, uint32_t(0)); });
(void)({ const Value t40675 = c2_22012->v; ({ Arr* t40676 = array(1); spread(t40676, f2444((-1.9), 0.0, x_23703, K2_23746, S44_23745, m3_23698, y_23704)); const Value t40676r = invoke(t40675, NM(326), SITE(25772), t40676->a, uint32_t(t40676->n)); keep(t40676); t40676r; }); });
(void)({ const Value t40677 = c2_22012->v; ({ Arr* t40678 = array(1); spread(t40678, f2444(2.3, 0.0, x_23703, K2_23746, S44_23745, m3_23698, y_23704)); const Value t40678r = invoke(t40677, NM(276), SITE(25773), t40678->a, uint32_t(t40678->n)); keep(t40678); t40678r; }); });
(void)({ const Value t40679 = c2_22012->v; invoke(t40679, NM(291), SITE(25774), nullptr, uint32_t(0)); });
(void)({ const double t40680 = 1.0; set(c2_22012->v, NM(290), Value(t40680), SITE(25775)); t40680; });
(void)({ Value t40682 = c2_22012->v; ({ const Value t40681 = f2440(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40682, NM(27), t40681, SITE(25776)); t40681; }); });
(void)({ const Value t40683 = c2_22012->v; invoke(t40683, NM(119), SITE(25777), nullptr, uint32_t(0)); });
(void)({ const Value t40684 = c2_22012->v; ({ Arr* t40685 = array(1); spread(t40685, f2444(2.2, 0.8, x_23703, K2_23746, S44_23745, m3_23698, y_23704)); const Value t40685r = invoke(t40684, NM(326), SITE(25778), t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
(void)({ const Value t40686 = c2_22012->v; ({ Arr* t40687 = array(2); spread(t40687, f2444(3.1, 0.0, x_23703, K2_23746, S44_23745, m3_23698, y_23704)); spread(t40687, f2444(2.2, (-1.1), x_23703, K2_23746, S44_23745, m3_23698, y_23704)); const Value t40687r = invoke(t40686, NM(327), SITE(25779), t40687->a, uint32_t(t40687->n)); keep(t40687); t40687r; }); });
(void)({ const Value t40688 = c2_22012->v; invoke(t40688, NM(277), SITE(25780), nullptr, uint32_t(0)); });
(void)({ const Value t40689 = c2_22012->v; invoke(t40689, NM(204), SITE(25781), nullptr, uint32_t(0)); });
(void)({ const Value t40690 = c2_22012->v; invoke(t40690, NM(291), SITE(25782), nullptr, uint32_t(0)); });
Value e_23748 = f2444(2.65, (-0.4), x_23703, K2_23746, S44_23745, m3_23698, y_23704);
(void)({ const Value t40691 = c2_22012->v; invoke(t40691, NM(119), SITE(25783), nullptr, uint32_t(0)); });
(void)({ const Value t40692 = c2_22012->v; ({ const Value t40693[] = {add(x_23703, Value((2.65 * m3_23698))), element(e_23748, 1.0)}; invoke(t40692, NM(326), SITE(25784), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = c2_22012->v; ({ const Value t40695[] = {add(x_23703, Value((2.65 * m3_23698))), y_23704}; invoke(t40694, NM(276), SITE(25785), t40695, uint32_t(2)); }); });
Value b_23749 = f2444((-1.8), 0.0, x_23703, K2_23746, S44_23745, m3_23698, y_23704);
(void)({ const Value t40696 = c2_22012->v; ({ const Value t40697[] = {element(b_23749, 0.0), element(b_23749, 1.0)}; invoke(t40696, NM(326), SITE(25786), t40697, uint32_t(2)); }); });
(void)({ const Value t40698 = c2_22012->v; ({ const Value t40699[] = {Value((num(x_23703) - (1.65 * m3_23698))), Value((num(y_23704) - (1.5 * m3_23698)))}; invoke(t40698, NM(276), SITE(25787), t40699, uint32_t(2)); }); });
(void)({ const Value t40700 = c2_22012->v; invoke(t40700, NM(291), SITE(25788), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23697, TX(2009))) {
{
(void)f2442(TX(2009), x_23703, y_23704, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040);
(void)({ const Value t40701 = ink2_23701; set(c2_22012->v, NM(289), t40701, SITE(25789)); t40701; });
(void)({ const double t40702 = 0.8; set(c2_22012->v, NM(290), Value(t40702), SITE(25790)); t40702; });
(void)({ const Value t40703 = c2_22012->v; invoke(t40703, NM(119), SITE(25791), nullptr, uint32_t(0)); });
Value t_23752 = f2570(TX(2010), Value((num(({ const Value t40704[] = {get(here3_22040->v, NM(600), SITE(25792)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40704, uint32_t(3)); })) * 0.35)), gone__22028);
{ double j_23753 = 0.0;
for (; (j_23753 < 9.0); (j_23753 = (j_23753 + 1.0))) {
{
Value a2_23754 = add(t_23752, Value((({ double t40706 = j_23753; (t40706 * G.TAU35_2617); }) / 9.0)));
(void)({ const Value t40707 = c2_22012->v; ({ const Value t40708[] = {x_23703, Value((num(y_23704) - (8.2 * m3_23698)))}; invoke(t40707, NM(326), SITE(25793), t40708, uint32_t(2)); }); });
(void)({ const Value t40709 = c2_22012->v; ({ const Value t40710[] = {add(x_23703, Value(((std::cos(num(a2_23754)) * 1.5) * m3_23698))), Value((num(y_23704) - ((8.2 + (std::sin(num(a2_23754)) * 1.7)) * m3_23698)))}; invoke(t40709, NM(276), SITE(25794), t40710, uint32_t(2)); }); });
}
} }
(void)({ const Value t40711 = c2_22012->v; ({ const Value t40712[] = {x_23703, Value((num(y_23704) - (8.2 * m3_23698)))}; invoke(t40711, NM(326), SITE(25795), t40712, uint32_t(2)); }); });
(void)({ const Value t40713 = c2_22012->v; ({ const Value t40714[] = {Value((num(x_23703) - (2.2 * m3_23698))), Value((num(y_23704) - (8.2 * m3_23698)))}; invoke(t40713, NM(276), SITE(25796), t40714, uint32_t(2)); }); });
(void)({ const Value t40715 = c2_22012->v; ({ const Value t40716[] = {Value((num(x_23703) - (2.2 * m3_23698))), Value((num(y_23704) - (8.7 * m3_23698)))}; invoke(t40715, NM(326), SITE(25797), t40716, uint32_t(2)); }); });
(void)({ const Value t40717 = c2_22012->v; ({ const Value t40718[] = {Value((num(x_23703) - (3.0 * m3_23698))), Value((num(y_23704) - (8.9 * m3_23698)))}; invoke(t40717, NM(276), SITE(25798), t40718, uint32_t(2)); }); });
(void)({ const Value t40719 = c2_22012->v; ({ const Value t40720[] = {Value((num(x_23703) - (3.0 * m3_23698))), Value((num(y_23704) - (7.5 * m3_23698)))}; invoke(t40719, NM(276), SITE(25799), t40720, uint32_t(2)); }); });
(void)({ const Value t40721 = c2_22012->v; ({ const Value t40722[] = {Value((num(x_23703) - (2.2 * m3_23698))), Value((num(y_23704) - (7.7 * m3_23698)))}; invoke(t40721, NM(276), SITE(25800), t40722, uint32_t(2)); }); });
(void)({ const Value t40723 = c2_22012->v; invoke(t40723, NM(277), SITE(25801), nullptr, uint32_t(0)); });
(void)({ const Value t40724 = c2_22012->v; invoke(t40724, NM(291), SITE(25802), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23697, TX(2011))) {
{
Value B15_23755 = ({ const Value t40725 = get(get(world_22014, NM(104), SITE(25803)), NM(1559), SITE(25804)); truthy(t40725) ? t40725 : Value(object()); }); Value l_23756 = ({ const Value t40727 = ({ const Value t40726 = element(B15_23755, get(here3_22040->v, NM(650), SITE(25805))); truthy(t40726) ? t40726 : element(B15_23755, TX(2)); }); truthy(t40727) ? t40727 : listed({TX(2012)}); }); Value t_23757 = element(l_23756, double(i32(({ Value t40729 = ({ const Value t40728[] = {get(world_22014, NM(492), SITE(25806)), get(q2_23694, NM(495), SITE(25807)), Value(5.0)}; call(G.spread_2677, undefined, t40728, uint32_t(3)); }); (num(t40729) * num(lengthOf(l_23756, SITE(25808)))); })) | i32(0.0)));
(void)({ Value t40731 = c2_22012->v; ({ const Value t40730 = f2440(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40731, NM(27), t40730, SITE(25809)); t40730; }); });
for (Walk t40732(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40732.next();) { Value u_23758 = t40732.now();
(void)({ const Value t40733 = c2_22012->v; ({ const Value t40734[] = {add(x_23703, Value(((num(u_23758) - 0.13) * m3_23698))), Value((num(y_23704) - (2.5 * m3_23698))), Value((0.26 * m3_23698)), Value((2.55 * m3_23698))}; invoke(t40733, NM(46), SITE(25810), t40734, uint32_t(4)); }); });
}
(void)f2442(TX(2011), x_23703, y_23704, ({ Value t40736 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40736, double(i32((num(({ const Value t40735[] = {Value(2.0)}; call(r4_23696, undefined, t40735, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040);
(void)({ Value t40739 = c2_22012->v; ({ const Value t40738 = ({ const Value t40737[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23698)), ((8.4 * m3_23698) / (num(lengthOf(t_23757, SITE(25811))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40737, uint32_t(2)); }); set(t40739, NM(26), t40738, SITE(25812)); t40738; }); });
(void)({ const Value t40740 = TX(11); set(c2_22012->v, NM(31), t40740, SITE(25813)); t40740; });
(void)({ Value t40743 = c2_22012->v; ({ const Value t40742 = ({ const Value t40741[] = {G.WHITE10_2631, Value((0.5 + (0.4 * num(get(L5_22070->v, NM(576), SITE(25814))))))}; call(G.css2_2554, undefined, t40741, uint32_t(2)); }); set(t40743, NM(27), t40742, SITE(25815)); t40742; }); });
(void)({ const Value t40744 = c2_22012->v; ({ const Value t40745[] = {t_23757, x_23703, Value((num(y_23704) - (3.45 * m3_23698)))}; invoke(t40744, NM(33), SITE(25816), t40745, uint32_t(3)); }); });
(void)({ const Value t40746 = TX(13); set(c2_22012->v, NM(31), t40746, SITE(25817)); t40746; });
}
} else {
if (equal(name_23697, TX(2013))) {
{
Value l_23759 = ({ const Value t40747 = get(get(get(world_22014, NM(104), SITE(25818)), NM(827), SITE(25819)), NM(1516), SITE(25820)); truthy(t40747) ? t40747 : G.PARK_2678; }); Value K_2_23760 = ({ Value t40750 = G.PARKED2_2679; element(t40750, double(i32(({ Value t40749 = ({ const Value t40748[] = {get(world_22014, NM(492), SITE(25821)), get(q2_23694, NM(495), SITE(25822)), Value(6.0)}; call(G.spread_2677, undefined, t40748, uint32_t(3)); }); (num(t40749) * num(lengthOf(G.PARKED2_2679, SITE(25823)))); })) | i32(0.0))); }); Value k2_23761 = (equal(l_23759, G.PARK_2678) ? K_2_23760 : element(element(l_23759, double(i32(({ Value t40752 = ({ const Value t40751[] = {get(world_22014, NM(492), SITE(25824)), get(q2_23694, NM(495), SITE(25825)), Value(6.0)}; call(G.spread_2677, undefined, t40751, uint32_t(3)); }); (num(t40752) * num(lengthOf(l_23759, SITE(25826)))); })) | i32(0.0))), 0.0)); Value len__23762 = get(f852(k2_23761, undefined), NM(85), SITE(25827)); Value P16_23763 = get(get(get(world_22014, NM(104), SITE(25828)), NM(827), SITE(25829)), NM(193), SITE(25830));
(void)({ Value t40769 = made(SHAPE(477), {k2_23761, X_23699, Value((less(({ const Value t40753[] = {Value(1.0)}; call(r4_23696, undefined, t40753, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23762, element(P16_23763, double(i32(({ Value t40755 = ({ const Value t40754[] = {Value(2.0)}; call(r4_23696, undefined, t40754, uint32_t(1)); }); (num(t40755) * num(lengthOf(P16_23763, SITE(25831)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40766 = less(({ const Value t40762[] = {Value(7.0)}; call(r4_23696, undefined, t40762, uint32_t(1)); }), Value(0.3), 0); !t40766 ? Value(t40766) : ({ Value t40764; t40764 = ({ const Value t40765 = get(get(get(world_22014, NM(104), SITE(25841)), NM(827), SITE(25842)), NM(1560), SITE(25843)); if (t40765.none()) goto L40763; element(t40765, k2_23761); }); L40763: t40764; }); })) ? element(element(element(element(get(get(get(world_22014, NM(104), SITE(25832)), NM(827), SITE(25833)), NM(1560), SITE(25834)), k2_23761), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22014, NM(104), SITE(25838)), NM(827), SITE(25839)), NM(1560), SITE(25840)))), TX(543)) && less(({ const Value t40761[] = {Value(7.0)}; call(r4_23696, undefined, t40761, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40757; t40757 = element(element(({ const Value t40760 = ({ const Value t40758 = get(get(world_22014, NM(104), SITE(25835)), NM(827), SITE(25836)); ({ const Value t40759[] = {k2_23761, made(SHAPE(478), {white2_22064->v})}; invoke(t40758, NM(1560), SITE(25837), t40759, uint32_t(2)); }); }); if (t40760.none()) goto L40756; element(t40760, 0.0); }), 0.0), 0.0); L40756: t40757; }) : null)), Value((({ Value t40768 = get(L5_22070->v, NM(630), SITE(25844)); less(t40768, Value((1.0 - (4.0 * num(({ const Value t40767[] = {Value(13.0)}; call(r4_23696, undefined, t40767, uint32_t(1)); }))))), 0); }) && f2457(Value(1.1), time_22027))), Value(1.0)}); f2528(t40769, z_23695, get(world_22014, NM(42), SITE(25845)), undefined, note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120); });
double out__23764 = (1.0 - num(({ const Value t40770[] = {get(L5_22070->v, NM(630), SITE(25846)), ({ const Value t40771[] = {Value(12.0)}; call(r4_23696, undefined, t40771, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40770, uint32_t(5)); })));
if ((less(({ const Value t40772[] = {Value(4.0)}; call(r4_23696, undefined, t40772, uint32_t(1)); }), Value(0.6), 0) && (out__23764 > 0.0))) {
{
(void)({ const double t40773 = out__23764; set(c2_22012->v, NM(30), Value(t40773), SITE(25847)); t40773; });
Value pose4_23765 = ({ Value t40775 = listed({TX(498), TX(500), TX(1075), TX(1074)}); element(t40775, double(i32((num(({ const Value t40774[] = {Value(5.0)}; call(r4_23696, undefined, t40774, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40780 = ({ Value t40777 = add(add(X_23699, Value((num(len__23762) / 2.0))), Value(1.2)); add(t40777, ({ const Value t40776[] = {Value(6.0)}; call(r4_23696, undefined, t40776, uint32_t(1)); })); }); f2447(t40780, z_23695, ({ Obj* t40778 = object(4); copyInto(t40778, f2445(get(q2_23694, NM(495), SITE(25848)), world_22014, s2_22035, here3_22040)); t40778->put(NM(361), (equal(pose4_23765, TX(498)) ? TX(498) : TX(500))); t40778->put(NM(84), ((equal(pose4_23765, TX(1075)) || equal(pose4_23765, TX(1074))) ? pose4_23765 : ({ 0.0; undefined; }))); t40778->put(NM(370), Value((less(({ const Value t40779[] = {Value(6.0)}; call(r4_23696, undefined, t40779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40778}; }), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
if (less(({ const Value t40781[] = {Value(8.0)}; call(r4_23696, undefined, t40781, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40784 = ((num(X_23699) - (num(len__23762) / 2.0)) - 1.6); f2447(Value(t40784), z_23695, ({ Obj* t40782 = object(3); copyInto(t40782, f2445(add(get(q2_23694, NM(495), SITE(25849)), Value(7.0)), world_22014, s2_22035, here3_22040)); t40782->put(NM(152), Value((less(({ const Value t40783[] = {Value(9.0)}; call(r4_23696, undefined, t40783, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40782->put(NM(370), Value(1.0)); Value{t40782}; }), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
}
}
}
} else {
if (equal(name_23697, TX(755))) {
{
Value arid_23766 = get(element(RG_22026->v, get(here3_22040->v, NM(650), SITE(25850))), NM(744), SITE(25851)); Value fast_23767 = ({ const Value t40787 = ({ const Value t40786 = get(here3_22040->v, NM(733), SITE(25852)); !truthy(t40786) ? t40786 : Value(({ double t40785 = (num(v_22022->v) * 3.6); (t40785 > (num(get(here3_22040->v, NM(733), SITE(25853))) * 1.12)); })); }); !truthy(t40787) ? t40787 : Value((std::fabs((num(s2_22035->v) - num(X_23699))) < 130.0)); });
(void)({ Value t40791 = ({ Obj* t40788 = object(8); copyInto(t40788, ({ const Value t40789[] = {get(get(land2_22030->v, NM(827), SITE(25854)), NM(790), SITE(25855)), ({ const Value t40790[] = {world_22014, X_23699}; call(G.policeAt_1650, undefined, t40790, uint32_t(2)); })}; call(G.cop_1674, undefined, t40789, uint32_t(2)); })); t40788->put(NM(103), X_23699); t40788->put(NM(370), Value(1.0)); t40788->put(NM(296), Value(0.0)); t40788->put(NM(85), Value(4.7)); t40788->put(NM(374), Value(0.0)); t40788->put(NM(822), fast_23767); t40788->put(NM(442), Value(1.0)); Value{t40788}; }); f2528(t40791, z_23695, get(world_22014, NM(42), SITE(25856)), undefined, note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120); });
if (truthy(fast_23767)) {
{
Value X__23770 = add(x_23703, Value((0.3 * m3_23698))); Value g_23771 = ({ const Value t40792 = c2_22012->v; ({ const Value t40793[] = {X__23770, Value((num(y_23704) - (1.5 * m3_23698))), Value(0.0), X__23770, Value((num(y_23704) - (1.5 * m3_23698))), Value((5.0 * m3_23698))}; invoke(t40792, NM(44), SITE(25857), t40793, uint32_t(6)); }); });
(void)({ const Value t40794 = g_23771; ({ const Value t40795[] = {Value(0.0), ({ const Value t40796[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2554, undefined, t40796, uint32_t(2)); })}; invoke(t40794, NM(45), SITE(25858), t40795, uint32_t(2)); }); });
(void)({ const Value t40797 = g_23771; ({ const Value t40798[] = {Value(1.0), ({ const Value t40799[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2554, undefined, t40799, uint32_t(2)); })}; invoke(t40797, NM(45), SITE(25859), t40798, uint32_t(2)); }); });
(void)({ const Value t40800 = g_23771; set(c2_22012->v, NM(27), t40800, SITE(25860)); t40800; });
(void)({ const Value t40801 = c2_22012->v; ({ const Value t40802[] = {Value((num(x_23703) - (5.0 * m3_23698))), Value((num(y_23704) - (7.0 * m3_23698))), Value((11.0 * m3_23698)), Value((8.0 * m3_23698))}; invoke(t40801, NM(46), SITE(25861), t40802, uint32_t(4)); }); });
}
}
Value n3_23768 = (truthy(arid_23766) ? TX(2014) : TX(24)); Value b_23769 = ({ Value t40804 = element(G.SHAPES2_2661, n3_23768); element(t40804, double(i32((num(({ const Value t40803[] = {Value(3.0)}; call(r4_23696, undefined, t40803, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40805 = c2_22012->v; invoke(t40805, NM(119), SITE(25862), nullptr, uint32_t(0)); });
(void)({ const Value t40806[] = {c2_22012->v, b_23769, Value((num(x_23703) - (2.6 * m3_23698))), add(y_23704, Value(1.5)), Value((2.3 * m3_23698)), Value(1.1)}; call(G.poly_2672, undefined, t40806, uint32_t(6)); });
(void)({ const Value t40807[] = {c2_22012->v, b_23769, Value((num(x_23703) - (0.9 * m3_23698))), add(y_23704, Value(1.5)), Value((1.2 * m3_23698)), Value(1.2)}; call(G.poly_2672, undefined, t40807, uint32_t(6)); });
(void)({ Value t40812 = c2_22012->v; ({ const Value t40811 = ({ const Value t40808[] = {f2588(({ const Value t40809 = L5_22070->v; ({ const Value t40810[] = {element(LEAFS2_22098->v, n3_23768)}; invoke(t40809, NM(193), SITE(25863), t40810, uint32_t(1)); }); }), Value(0.5), snowy7_22102, white2_22064)}; call(G.css2_2554, undefined, t40808, uint32_t(1)); }); set(t40812, NM(27), t40811, SITE(25864)); t40811; }); });
(void)({ const Value t40813 = c2_22012->v; invoke(t40813, NM(204), SITE(25865), nullptr, uint32_t(0)); });
(void)({ Value t40816 = c2_22012->v; ({ const Value t40815 = ({ const Value t40814[] = {line10_22109->v, Value(0.4)}; call(G.css2_2554, undefined, t40814, uint32_t(2)); }); set(t40816, NM(289), t40815, SITE(25866)); t40815; }); });
(void)({ const double t40817 = 0.8; set(c2_22012->v, NM(290), Value(t40817), SITE(25867)); t40817; });
(void)({ const Value t40818 = c2_22012->v; invoke(t40818, NM(291), SITE(25868), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23697, TX(2015))) {
{
double out__23772 = (1.0 - num(({ const Value t40819[] = {get(L5_22070->v, NM(630), SITE(25869)), ({ const Value t40820[] = {Value(12.0)}; call(r4_23696, undefined, t40820, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40819, uint32_t(5)); })));
(void)({ const double t40821 = out__23772; set(c2_22012->v, NM(30), Value(t40821), SITE(25870)); t40821; });
if ((out__23772 > 0.0)) {
(void)({ Value t40828 = ({ Obj* t40822 = object(4); copyInto(t40822, f2445(get(q2_23694, NM(495), SITE(25871)), world_22014, s2_22035, here3_22040)); t40822->put(NM(84), ({ Value t40824 = listed({TX(511), TX(1389), TX(1070), ({ 0.0; undefined; })}); element(t40824, double(i32((num(({ const Value t40823[] = {Value(2.0)}; call(r4_23696, undefined, t40823, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40822->put(NM(297), Value((less(({ const Value t40825[] = {Value(5.0)}; call(r4_23696, undefined, t40825, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40822->put(NM(469), TX(1380)); Value{t40822}; }); Value t40829 = (less(({ const Value t40826[] = {Value(3.0)}; call(r4_23696, undefined, t40826, uint32_t(1)); }), Value(0.35), 0) ? TX(966) : null); f2449(q2_23694, Value(60.0), Value(1.3), t40828, t40829, (less(({ const Value t40827[] = {Value(4.0)}; call(r4_23696, undefined, t40827, uint32_t(1)); }), Value(0.5), 0) ? f2445(add(get(q2_23694, NM(495), SITE(25872)), Value(3.0)), world_22014, s2_22035, here3_22040) : null), time_22027, folk4_22237, animal_22239, note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, lives_22233, herd_22241, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
}
} else {
{
(void)f2441(x_23703, y_23704, Value((equal(name_23697, TX(2017)) ? 2.0 : (equal(name_23697, TX(2016)) ? 2.3 : 0.8))), L5_22070, SOFT11_22073, c2_22012, m3_23698);
(void)f2442(name_23697, x_23703, y_23704, ({ const Value t40830 = element(made(SHAPE(479), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23697); truthy(t40830) ? t40830 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040);
double out__23773 = (1.0 - num(({ const Value t40831[] = {get(L5_22070->v, NM(630), SITE(25873)), ({ const Value t40832[] = {Value(12.0)}; call(r4_23696, undefined, t40832, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40831, uint32_t(5)); })));
if (((equal(name_23697, TX(2018)) && less(({ const Value t40833[] = {Value(1.0)}; call(r4_23696, undefined, t40833, uint32_t(1)); }), Value(0.55), 0)) && (out__23773 > 0.0))) {
(void)({ const double t40834 = out__23773; set(c2_22012->v, NM(30), Value(t40834), SITE(25874)); t40834; });
(void)({ double t40836 = (num(X_23699) - 0.3); f2447(Value(t40836), z_23695, ({ Obj* t40835 = object(2); copyInto(t40835, f2445(get(q2_23694, NM(495), SITE(25875)), world_22014, s2_22035, here3_22040)); t40835->put(NM(361), TX(1320)); Value{t40835}; }), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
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
(void)({ const Value t40837 = c2_22012->v; invoke(t40837, NM(40), SITE(25876), nullptr, uint32_t(0)); });
return undefined;
}
// function 85539
Value w2501(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24089 = c[0]; Value i_24090 = c[1]; 
return ({ const Value t41785 = c2_22012->v; const Value t41786 = element(t41785, (truthy(i_24090) ? TX(257) : TX(258))); ({ Arr* t41787 = array(1); spread(t41787, p_24089); const Value t41787r = call(t41786, t41785, t41787->a, uint32_t(t41787->n)); keep(t41787); t41787r; }); });
}
// function 81927
Value w2573(const Call& c) { Globals& G = *now_; (void)c;     Value d_24641 = c[0]; 
return Value((num(d_24641) - ({ double t43070 = G.TAU35_2617; (t43070 * Jround((num(d_24641) / G.TAU35_2617))); })));
}
// sees3 81961
Value f2596(Value q2_24684, Box* moves_24680) { 
return Value(function(w2597, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24680), 0), q2_24684}, 2));
}
// function 86073
Value w2683(const Call& c) { (void)c;   const Value world_22014 = c.fn->held_()[0]; const Value g_25089 = c.fn->held_()[1]; const Value st6_22015 = c.fn->held_()[2]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22013 = c.fn->held_()[11]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43542; t43542 = ({ const Value t43543 = get(world_22014, NM(104), SITE(27491)); const Value t43544 = get(t43543, NM(1498), SITE(27492)); if (t43544.none()) goto L43541; ({ const Value t43545[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), g_25089, Value(true)}; call(t43544, t43543, t43545, uint32_t(3)); }); }); L43541: t43542; });
}
// function 86629
Value w2715(const Call& c) { (void)c;     Value q2_25274 = c[0]; 
return Value(less(get(q2_25274, NM(61), SITE(27878)), Value(4.0), 3));
}
// fill 90155
Value f2792(Value g_25746, Value col_25747, Value line10_25748, Value c2_25721) { 
(void)({ const Value t44904 = c2_25721; invoke(t44904, NM(119), SITE(28500), nullptr, uint32_t(0)); });
for (Walk t44905(g_25746); t44905.next();) { Value l_25749 = t44905.now();
(void)({ const Value t44906 = l_25749; ({ const Value t44907[] = {Value(function(w2793, "", 2, {c2_25721}, 2))}; invoke(t44906, NM(21), SITE(28501), t44907, uint32_t(1)); }); });
}
(void)({ const Value t44908 = col_25747; set(c2_25721, NM(27), t44908, SITE(28502)); t44908; });
(void)({ const Value t44909 = c2_25721; invoke(t44909, NM(204), SITE(28503), nullptr, uint32_t(0)); });
if (truthy(line10_25748)) {
{
(void)({ const Value t44910 = line10_25748; set(c2_25721, NM(289), t44910, SITE(28504)); t44910; });
(void)({ const double t44911 = 0.7; set(c2_25721, NM(290), Value(t44911), SITE(28505)); t44911; });
(void)({ const Value t44912 = c2_25721; invoke(t44912, NM(291), SITE(28506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92956
Value w2913(const Call& c) { (void)c;   const Value c2_26501 = c.fn->held_()[0];  Value p_26570 = c[0]; Value i_26571 = c[1]; 
return ({ const Value t46752 = c2_26501; const Value t46753 = element(t46752, (truthy(i_26571) ? TX(257) : TX(258))); ({ const Value t46754[] = {element(p_26570, 0.0), element(p_26570, 1.0)}; call(t46753, t46752, t46754, uint32_t(2)); }); });
}
// f3 92987
Value f2916(double X_26588, Value sd_26507, Value n3_26492, Value w_26580) { Globals& G = *now_; 
return ({ Value t46761 = ({ const Value t46758[] = {sd_26507, ({ Value t46759 = add(Value(1730.0), n3_26492); add(t46759, Value(double(i32(num(w_26580)) | i32(0.0)))); }), Value((X_26588 / num(w_26580)))}; call(G.noise_269, undefined, t46758, uint32_t(3)); }); add(t46761, Value((0.4 * num(({ const Value t46760[] = {sd_26507, add(Value(1737.0), n3_26492), Value((X_26588 / (num(w_26580) * 0.37)))}; call(G.noise_269, undefined, t46760, uint32_t(3)); }))))); });
}
// r4 92994
Value f2918(double e_26605, Value sd_26507, Value at19_26592) { Globals& G = *now_; 
return ({ const Value t46766[] = {sd_26507, Value((1738.0 + e_26605)), at19_26592}; call(G.hash_268, undefined, t46766, uint32_t(3)); });
}
// haul2 94820
Value f2925(Value P15_26690, Value x_26691, double y_26692, double d_26693, bool full_26694) { 
Value q2_26695 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26694) {
(void)({ const Value t46903 = P15_26690; ({ const Value t46904[] = {f2926(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26691, d_26693, y_26692), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t46903, NM(562), SITE(29643), t46904, uint32_t(2)); }); });
}
(void)({ const Value t46905 = P15_26690; ({ const Value t46906[] = {f2926(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26691, d_26693, y_26692), q2_26695}; invoke(t46905, NM(562), SITE(29644), t46906, uint32_t(2)); }); });
(void)({ const Value t46907 = P15_26690; ({ const Value t46908[] = {f2926(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26691, d_26693, y_26692), q2_26695}; invoke(t46907, NM(562), SITE(29645), t46908, uint32_t(2)); }); });
(void)({ const Value t46909 = P15_26690; ({ const Value t46910[] = {f2926(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26691, d_26693, y_26692), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t46909, NM(562), SITE(29646), t46910, uint32_t(2)); }); });
(void)({ const Value t46911 = P15_26690; ({ const Value t46912[] = {f2926(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26691, d_26693, y_26692), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t46911, NM(562), SITE(29647), t46912, uint32_t(3)); }); });
for (Walk t46913(listed({Value((-3.6)), Value(3.8)})); t46913.next();) { Value a2_26700 = t46913.now();
{
(void)({ const Value t46914 = P15_26690; ({ const Value t46915[] = {add(x_26691, Value((num(a2_26700) * d_26693))), Value((y_26692 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t46914, NM(349), SITE(29648), t46915, uint32_t(4)); }); });
(void)({ const Value t46916 = P15_26690; ({ const Value t46917[] = {add(x_26691, Value((num(a2_26700) * d_26693))), Value((y_26692 + 1.75)), Value(0.8), q2_26695}; invoke(t46916, NM(349), SITE(29649), t46917, uint32_t(4)); }); });
}
}
(void)({ const Value t46918 = P15_26690; ({ const Value t46919[] = {add(x_26691, Value((6.4 * d_26693))), Value((y_26692 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t46918, NM(133), SITE(29650), t46919, uint32_t(4)); }); });
(void)({ const Value t46920 = P15_26690; ({ const Value t46921[] = {add(x_26691, Value((7.4 * d_26693))), Value((y_26692 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t46920, NM(572), SITE(29651), t46921, uint32_t(5)); }); });
return undefined;
}
// front 97734
Value w2977(const Call& c) { (void)c;   const double x_26973 = num(c.fn->held_()[0]); const double r4_26974 = num(c.fn->held_()[1]); const Value s2_26975 = c.fn->held_()[2]; const Value P15_26971 = c.fn->held_()[3]; const Value wood5_26976 = c.fn->held_()[4];   
return f2975((-0.7), 9.0, x_26973, r4_26974, s2_26975, P15_26971, wood5_26976);
}
// weaver 98500
Value f2989(Value K2_27111, Value P15_27112, Value mat5_27113, double x_27114, double y_27115, double w_27116, double h4_27117, Value s2_27118) { Globals& G = *now_; 
Value l_27119 = Value(array());
{ double i_27120 = 0.0;
for (; (i_27120 <= 14.0); (i_27120 = (i_27120 + 1.0))) {
{
double a2_27121 = (M_PI * (1.0 - (i_27120 / 14.0)));
(void)({ const Value t47860 = l_27119; ({ const Value t47861[] = {listed({Value((x_27114 + ((std::cos(a2_27121) * w_27116) * (0.9 + (0.16 * num(({ const Value t47862[] = {s2_27118, Value(i_27120)}; call(G.hash_268, undefined, t47862, uint32_t(2)); }))))))), Value((y_27115 + ((std::sin(a2_27121) * h4_27117) * (0.88 + (0.2 * num(({ const Value t47863[] = {s2_27118, Value(i_27120), Value(2.0)}; call(G.hash_268, undefined, t47863, uint32_t(3)); })))))))})}; invoke(t47860, NM(2), SITE(30237), t47861, uint32_t(1)); }); });
}
} }
{ double i_27122 = 7.0;
for (; (i_27122 >= 0.0); (i_27122 = (i_27122 - 1.0))) {
(void)({ const Value t47865 = l_27119; ({ const Value t47866[] = {listed({Value(((x_27114 - (w_27116 * 0.9)) + (((1.8 * w_27116) * i_27122) / 7.0))), Value((y_27115 - ((truthy(double(i32(i_27122) & i32(1.0))) ? 0.3 : 0.06) * h4_27117)))})}; invoke(t47865, NM(2), SITE(30238), t47866, uint32_t(1)); }); });
} }
(void)({ const Value t47867 = P15_27112; ({ const Value t47868[] = {l_27119, ({ const Value t47869[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27113, undefined, t47869, uint32_t(1)); })}; invoke(t47867, NM(562), SITE(30239), t47868, uint32_t(2)); }); });
if (less(get(P15_27112, NM(302), SITE(30240)), Value(4.0), 1)) {
{
(void)({ const Value t47870 = P15_27112; ({ const Value t47871[] = {({ const Value t47872 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t47873[] = {Value(function(w2990, "", 1, {Value(x_27114), Value(w_27116), Value(y_27115), Value(h4_27117)}, 2))}; invoke(t47872, NM(16), SITE(30241), t47873, uint32_t(1)); }); }), ({ const Value t47874 = K2_27111; ({ const Value t47875[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47874, NM(555), SITE(30242), t47875, uint32_t(2)); }); }), Value(0.8)}; invoke(t47870, NM(210), SITE(30243), t47871, uint32_t(3)); }); });
{ double e_27124 = 0.0;
for (; (e_27124 < 5.0); (e_27124 = (e_27124 + 1.0))) {
(void)({ const Value t47877 = P15_27112; ({ const Value t47878[] = {Value(((x_27114 - (w_27116 * 0.66)) + ((e_27124 * w_27116) * 0.33))), Value((y_27115 - (0.06 * h4_27117))), Value(0.07), ({ const Value t47879 = K2_27111; ({ const Value t47880[] = {G.BLACK10_3087, Value(0.6)}; invoke(t47879, NM(555), SITE(30244), t47880, uint32_t(2)); }); })}; invoke(t47877, NM(349), SITE(30245), t47878, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27111, NM(207), SITE(30246)), NM(576), SITE(30247)), Value(0.3), 1)) {
{ double j_27125 = 0.0;
for (; (j_27125 < 5.0); (j_27125 = (j_27125 + 1.0))) {
{
double t_27126 = ({ double t47884 = ({ Value t47883 = get(K2_27111, NM(502), SITE(30248)); (num(t47883) * (0.5 + (0.2 * num(({ const Value t47882[] = {s2_27118, Value(j_27125), Value(7.0)}; call(G.hash_268, undefined, t47882, uint32_t(3)); }))))); }); (t47884 + (j_27125 * 3.0)); });
(void)({ Value t47888 = get(K2_27111, NM(186), SITE(30250)); ({ const Value t47887 = ({ const Value t47885 = K2_27111; ({ const Value t47886[] = {G.BLACK10_3087, Value(0.7)}; invoke(t47885, NM(555), SITE(30249), t47886, uint32_t(2)); }); }); set(t47888, NM(27), t47887, SITE(30251)); t47887; }); });
(void)({ const Value t47889 = get(K2_27111, NM(186), SITE(30252)); invoke(t47889, NM(119), SITE(30253), nullptr, uint32_t(0)); });
(void)({ const Value t47890 = get(K2_27111, NM(186), SITE(30254)); ({ const Value t47891[] = {({ const Value t47892 = P15_27112; ({ const Value t47893[] = {Value((x_27114 + (std::cos(t_27126) * ((w_27116 + 0.8) + (j_27125 * 0.3)))))}; invoke(t47892, NM(477), SITE(30255), t47893, uint32_t(1)); }); }), ({ const Value t47894 = P15_27112; ({ const Value t47895[] = {Value(((y_27115 + (0.4 * h4_27117)) + ((std::sin((t_27126 * 1.7)) * h4_27117) * 0.8)))}; invoke(t47894, NM(560), SITE(30256), t47895, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27112, NM(302), SITE(30257)))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t47890, NM(275), SITE(30258), t47891, uint32_t(5)); }); });
(void)({ const Value t47896 = get(K2_27111, NM(186), SITE(30259)); invoke(t47896, NM(204), SITE(30260), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// water2 99387
Value f3012(Value K2_27218) { Globals& G = *now_; 
const Value t48148 = K2_27218; needObject(t48148); Value c2_27219 = get(t48148, NM(186), SITE(30403)); Value css12_27220 = get(t48148, NM(555), SITE(30404)); Value mixc18_27221 = get(t48148, NM(556), SITE(30405)); Value L5_27222 = get(t48148, NM(207), SITE(30406)); Value PX_27223 = get(t48148, NM(592), SITE(30407)); Value PY_27224 = get(t48148, NM(593), SITE(30408)); Value f3_27225 = get(t48148, NM(116), SITE(30409)); Value dz_27226 = get(t48148, NM(587), SITE(30410)); Value box11_27227 = get(t48148, NM(476), SITE(30411)); Value right2_27228 = get(t48148, NM(595), SITE(30412)); Value world_27229 = get(t48148, NM(500), SITE(30413)); Value tone3_27230 = get(t48148, NM(372), SITE(30414)); Value sd_27231 = get(world_27229, NM(492), SITE(30415)); Value top3_27233 = Value(array()); double step5_27234 = 12.0;
bool any2_27235 = false;
{ double x_27248 = (num(get(box11_27227, NM(7), SITE(30416))) - 6.0);
for (; ({ double t48150 = x_27248; less(Value(t48150), add(add(right2_27228, Value(6.0)), Value(step5_27234)), 2); }); (void)(x_27248 = (x_27248 + step5_27234))) {
{
Value zf_27249 = Value(330.0); Value X_27250 = Value(0.0);
{ double e_27251 = 0.0;
for (; (e_27251 < 3.0); (e_27251 = (e_27251 + 1.0))) {
{
(void)(X_27250 = ({ Value t48155 = get(K2_27218, NM(103), SITE(30417)); add(t48155, Value((({ double t48154 = ({ double t48153 = x_27248; (t48153 - num(({ const Value t48152[] = {get(K2_27218, NM(103), SITE(30418)), Value(30.0)}; call(PX_27223, undefined, t48152, uint32_t(2)); }))); }); (t48154 * num(add(zf_27249, dz_27226))); }) / num(f3_27225)))); }));
(void)(zf_27249 = element(f3013(X_27250, sd_27231, world_27229), 1.0));
}
} }
if (less(zf_27249, Value(100.0), 1)) {
(void)(any2_27235 = true);
}
(void)({ const Value t48156 = top3_27233; ({ const Value t48157[] = {listed({Value(x_27248), ({ const Value t48158[] = {Value(G.RIVER2_3126), zf_27249}; call(PY_27224, undefined, t48158, uint32_t(2)); }), X_27250, zf_27249})}; invoke(t48156, NM(2), SITE(30419), t48157, uint32_t(1)); }); });
}
} }
if (!any2_27235) {
return undefined;
}
Value y12_27236 = ({ const Value t48159[] = {Value(G.RIVER2_3126), Value(74.0)}; call(PY_27224, undefined, t48159, uint32_t(2)); }); double y02_27237 = num(({ const Value t48160 = global(NM(14), SITE(30420)); ({ Arr* t48161 = array(1); spread(t48161, ({ const Value t48162 = top3_27233; ({ const Value t48163[] = {Value(function(w3015, "", 1, {}, 2))}; invoke(t48162, NM(16), SITE(30421), t48163, uint32_t(1)); }); })); const Value t48161r = invoke(t48160, NM(134), SITE(30422), t48161->a, uint32_t(t48161->n)); keep(t48161); t48161r; }); })); Value g_27238 = ({ const Value t48164 = c2_27219; ({ const Value t48165[] = {Value(0.0), Value(y02_27237), Value(0.0), Value(Jmax(num(y12_27236), (y02_27237 + 4.0)))}; invoke(t48164, NM(301), SITE(30423), t48165, uint32_t(4)); }); }); Value trees4_27239 = ({ const Value t48166[] = {({ const Value t48167[] = {Value(480.0), ({ const Value t48168 = L5_27222; ({ const Value t48169[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48168, NM(193), SITE(30424), t48169, uint32_t(1)); }); })}; call(tone3_27230, undefined, t48167, uint32_t(2)); }), get(L5_27222, NM(104), SITE(30425)), Value(0.3)}; call(mixc18_27221, undefined, t48166, uint32_t(3)); }); Value sky3_27240 = ({ const Value t48170[] = {get(L5_27222, NM(13), SITE(30426)), get(L5_27222, NM(579), SITE(30427)), Value(0.6)}; call(mixc18_27221, undefined, t48170, uint32_t(3)); }); Value mud_27241 = ({ const Value t48171[] = {sky3_27240, ({ const Value t48172 = L5_27222; ({ const Value t48173[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48172, NM(193), SITE(30428), t48173, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27221, undefined, t48171, uint32_t(3)); });
(void)({ const Value t48174 = g_27238; ({ const Value t48175[] = {Value(0.0), ({ const Value t48176[] = {({ const Value t48177[] = {trees4_27239, mud_27241, Value(0.2)}; call(mixc18_27221, undefined, t48177, uint32_t(3)); })}; call(css12_27220, undefined, t48176, uint32_t(1)); })}; invoke(t48174, NM(45), SITE(30429), t48175, uint32_t(2)); }); });
(void)({ const Value t48178 = g_27238; ({ const Value t48179[] = {Value(0.22), ({ const Value t48180[] = {({ const Value t48181[] = {trees4_27239, mud_27241, Value(0.75)}; call(mixc18_27221, undefined, t48181, uint32_t(3)); })}; call(css12_27220, undefined, t48180, uint32_t(1)); })}; invoke(t48178, NM(45), SITE(30430), t48179, uint32_t(2)); }); });
(void)({ const Value t48182 = g_27238; ({ const Value t48183[] = {Value(0.7), ({ const Value t48184[] = {mud_27241}; call(css12_27220, undefined, t48184, uint32_t(1)); })}; invoke(t48182, NM(45), SITE(30431), t48183, uint32_t(2)); }); });
(void)({ const Value t48185 = g_27238; ({ const Value t48186[] = {Value(1.0), ({ const Value t48187[] = {({ const Value t48188[] = {mud_27241, get(L5_27222, NM(104), SITE(30432)), Value(0.3)}; call(mixc18_27221, undefined, t48188, uint32_t(3)); })}; call(css12_27220, undefined, t48187, uint32_t(1)); })}; invoke(t48185, NM(45), SITE(30433), t48186, uint32_t(2)); }); });

(void)f3016(c2_27219, top3_27233, y12_27236);
(void)({ const Value t48189 = g_27238; set(c2_27219, NM(27), t48189, SITE(30434)); t48189; });
(void)({ const Value t48190 = c2_27219; invoke(t48190, NM(204), SITE(30435), nullptr, uint32_t(0)); });
(void)f524(K2_27218, 0.7);
(void)({ const Value t48191 = c2_27219; invoke(t48191, NM(35), SITE(30436), nullptr, uint32_t(0)); });
(void)f3016(c2_27219, top3_27233, y12_27236);
(void)({ const Value t48192 = c2_27219; invoke(t48192, NM(121), SITE(30437), nullptr, uint32_t(0)); });
(void)({ const Value t48193 = c2_27219; invoke(t48193, NM(119), SITE(30438), nullptr, uint32_t(0)); });
(void)({ const Value t48194 = top3_27233; ({ const Value t48195[] = {Value(function(w3017, "", 2, {c2_27219}, 2))}; invoke(t48194, NM(21), SITE(30439), t48195, uint32_t(1)); }); });
(void)({ const Value t48200 = ({ const Value t48196[] = {({ const Value t48197[] = {Value(330.0), ({ const Value t48198 = L5_27222; ({ const Value t48199[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48198, NM(193), SITE(30440), t48199, uint32_t(1)); }); })}; call(tone3_27230, undefined, t48197, uint32_t(2)); }), Value(0.8)}; call(css12_27220, undefined, t48196, uint32_t(2)); }); set(c2_27219, NM(289), t48200, SITE(30441)); t48200; });
(void)({ const double t48201 = 2.4; set(c2_27219, NM(290), Value(t48201), SITE(30442)); t48201; });
(void)({ const Value t48202 = c2_27219; invoke(t48202, NM(291), SITE(30443), nullptr, uint32_t(0)); });
{ double j_27258 = std::floor(((num(get(K2_27218, NM(103), SITE(30444))) - 300.0) / 420.0));
for (; ({ double t48204 = j_27258; (t48204 <= (num(add(get(K2_27218, NM(103), SITE(30445)), Value(500.0))) / 420.0)); }); (j_27258 = (j_27258 + 1.0))) {
{
if (less(({ const Value t48205[] = {sd_27231, Value(1840.0), Value(j_27258)}; call(G.hash_268, undefined, t48205, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27259 = (num(({ double t48207 = j_27258; add(Value(t48207), ({ const Value t48206[] = {sd_27231, Value(1841.0), Value(j_27258)}; call(G.hash_268, undefined, t48206, uint32_t(3)); })); })) * 420.0); const Value t48208 = listOf(f3013(Value(X_27259), sd_27231, world_27229)); Value a2_27260 = element(t48208, 0.0); Value b_27261 = element(t48208, 1.0);
if (less(b_27261, Value(200.0), 0)) {
continue;
}
Value z_27262 = ({ const Value t48209[] = {a2_27260, b_27261, Value((0.35 + (0.4 * num(({ const Value t48210[] = {sd_27231, Value(1842.0), Value(j_27258)}; call(G.hash_268, undefined, t48210, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48209, uint32_t(3)); }); double m3_27263 = (num(f3_27225) / num(add(z_27262, dz_27226))); double w_27264 = ((18.0 + (26.0 * num(({ const Value t48211[] = {sd_27231, Value(1843.0), Value(j_27258)}; call(G.hash_268, undefined, t48211, uint32_t(3)); })))) * m3_27263); Value x_27265 = ({ const Value t48212[] = {Value(X_27259), z_27262}; call(PX_27223, undefined, t48212, uint32_t(2)); }); Value y_27266 = ({ const Value t48213[] = {Value(G.RIVER2_3126), z_27262}; call(PY_27224, undefined, t48213, uint32_t(2)); });
(void)({ const Value t48214 = c2_27219; invoke(t48214, NM(119), SITE(30446), nullptr, uint32_t(0)); });
(void)({ const Value t48215 = c2_27219; ({ const Value t48216[] = {x_27265, y_27266, Value(w_27264), Value(Jmax(1.3, (0.9 * m3_27263))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48215, NM(324), SITE(30447), t48216, uint32_t(7)); }); });
(void)({ const Value t48221 = ({ const Value t48217[] = {({ const Value t48218[] = {z_27262, ({ const Value t48219 = L5_27222; ({ const Value t48220[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48219, NM(193), SITE(30448), t48220, uint32_t(1)); }); })}; call(tone3_27230, undefined, t48218, uint32_t(2)); }), Value(0.95)}; call(css12_27220, undefined, t48217, uint32_t(2)); }); set(c2_27219, NM(27), t48221, SITE(30449)); t48221; });
(void)({ const Value t48222 = c2_27219; invoke(t48222, NM(204), SITE(30450), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48223[] = {K2_27218, made(SHAPE(524), {Value(G.RIVER2_3126), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7336, undefined, t48223, uint32_t(2)); });
(void)({ const Value t48224 = c2_27219; invoke(t48224, NM(40), SITE(30451), nullptr, uint32_t(0)); });
return undefined;
}
// sunshade 99897
Value w3043(const Call& c) { (void)c;     Value S44_27510 = c[0]; Value x_27511 = c[1]; Value col_27512 = c[2]; Value t48721 = c[3]; if (t48721.undef()) t48721 = Value(object()); const Value t48722 = t48721; needObject(t48722); Value t48723 = get(t48722, NM(140), SITE(30767)); if (t48723.undef()) t48723 = Value(2.35); Value h4_27513 = t48723; Value t48724 = get(t48722, NM(4), SITE(30768)); if (t48724.undef()) t48724 = Value(1.35); Value w_27514 = t48724; Value two11_27515 = get(t48722, NM(760), SITE(30769)); 
const Value t48725 = S44_27510; needObject(t48725); Value P15_27516 = get(t48725, NM(876), SITE(30770)); Value mat5_27517 = get(t48725, NM(559), SITE(30771));
(void)({ const Value t48726 = P15_27516; ({ const Value t48727[] = {listed({listed({listed({x_27511, Value(0.0)}), listed({x_27511, h4_27513})})}), get(S44_27510, NM(190), SITE(30772)), Value(1.3)}; invoke(t48726, NM(210), SITE(30773), t48727, uint32_t(3)); }); });
Value e_27518 = listed({listed({Value((num(x_27511) - num(w_27514))), Value((num(h4_27513) - 0.52))}), listed({Value((num(x_27511) - (num(w_27514) * 0.62))), Value((num(h4_27513) - 0.12))}), listed({x_27511, add(h4_27513, Value(0.1))}), listed({add(x_27511, Value((num(w_27514) * 0.62))), Value((num(h4_27513) - 0.12))}), listed({add(x_27511, w_27514), Value((num(h4_27513) - 0.52))}), listed({add(x_27511, Value((num(w_27514) * 0.5))), Value((num(h4_27513) - 0.44))}), listed({x_27511, Value((num(h4_27513) - 0.54))}), listed({Value((num(x_27511) - (num(w_27514) * 0.5))), Value((num(h4_27513) - 0.44))})});
(void)({ const Value t48728 = P15_27516; ({ const Value t48729[] = {e_27518, ({ const Value t48730[] = {col_27512}; call(mat5_27517, undefined, t48730, uint32_t(1)); })}; invoke(t48728, NM(562), SITE(30774), t48729, uint32_t(2)); }); });
if (truthy(two11_27515)) {
(void)({ const Value t48731 = P15_27516; ({ const Value t48732[] = {listed({listed({Value((num(x_27511) - (num(w_27514) * 0.34))), Value((num(h4_27513) - 0.48))}), listed({Value((num(x_27511) - (num(w_27514) * 0.2))), Value((num(h4_27513) - 0.02))}), listed({x_27511, add(h4_27513, Value(0.1))}), listed({add(x_27511, Value((num(w_27514) * 0.2))), Value((num(h4_27513) - 0.02))}), listed({add(x_27511, Value((num(w_27514) * 0.34))), Value((num(h4_27513) - 0.48))}), listed({x_27511, Value((num(h4_27513) - 0.54))})}), ({ const Value t48733[] = {two11_27515}; call(mat5_27517, undefined, t48733, uint32_t(1)); }), Value(false)}; invoke(t48731, NM(562), SITE(30775), t48732, uint32_t(3)); }); });
}
return undefined;
}
// function 100402
Value w3063(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0];  Value a2_27654 = c[0]; 
return listed({listed({Value((num(a2_27654) * num(w_27618))), Value(0.1)}), listed({Value((num(a2_27654) * num(w_27618))), Value(2.7)})});
}
// paddies 100911
Value f3073(Value K2_27694, Value n3_27695, Value z_27696, Value i0_27697, Value N8_27698, Value x02_27699, Value dx_27700, Value SP_27701, Value Y_27702) { Globals& G = *now_; 
const Value t49078 = K2_27694; needObject(t49078); Value c2_27703 = get(t49078, NM(186), SITE(30994)); Value L5_27704 = get(t49078, NM(207), SITE(30995)); Value css12_27705 = get(t49078, NM(555), SITE(30996)); Value mixc18_27706 = get(t49078, NM(556), SITE(30997)); Value world_27707 = get(t49078, NM(500), SITE(30998)); Value land2_27708 = get(t49078, NM(104), SITE(30999)); Value PX_27709 = get(t49078, NM(592), SITE(31000)); Value PY_27710 = get(t49078, NM(593), SITE(31001)); Value tone3_27711 = get(t49078, NM(372), SITE(31002)); Value W9_27712 = element(G.PLOT_3209, z_27696); Value z2_27713 = ({ const Value t49081 = ({ Value t49079 = G.ROWS4_3168; element(t49079, add(n3_27695, Value(1.0))); }); !t49081.none() ? t49081 : add(({ const Value t49080[] = {get(K2_27694, NM(500), SITE(31003)), get(K2_27694, NM(103), SITE(31004)), Value((-1.0))}; call(G.tarAt_1498, undefined, t49080, uint32_t(3)); }), Value(4.5)); }); Value sd_27714 = get(world_27707, NM(492), SITE(31005)); Value d0_27715 = ({ const Value t49082[] = {K2_27694}; call(G.dayOf_3172, undefined, t49082, uint32_t(1)); }); double dx2_27716 = ({ double t49083 = (num(get(K2_27694, NM(1589), SITE(31006))) * num(z2_27713)); (t49083 / num(get(K2_27694, NM(116), SITE(31007)))); }); Value bunds_27719 = Value(array()); Value row9_27720 = Value(object()); double m3_27721 = ({ Value t49084 = get(K2_27694, NM(116), SITE(31008)); (num(t49084) / num(add(z2_27713, get(K2_27694, NM(587), SITE(31009))))); });
{ Box* i_27727 = box(Value((std::floor(((num(i0_27697) * num(dx_27700)) / num(W9_27712))) - 1.0))); double b_27728 = (std::ceil(((num(add(i0_27697, N8_27698)) * num(dx_27700)) / num(W9_27712))) + 1.0);
for (bool t49085 = false;; t49085 = true) { if (t49085) { i_27727 = box(i_27727->v); (i_27727->v = Value((num(i_27727->v) + 1.0)));
 } if (!less(i_27727->v, Value(b_27728), 2)) break;
{
double X_27730 = (num(({ Value t49086 = i_27727->v; add(t49086, Value((0.22 * num(f3076(9.0, sd_27714, i_27727, n3_27695))))); })) * num(W9_27712)); double xb_27731 = (num(({ Value t49088 = add(i_27727->v, Value(1.0)); add(t49088, Value((0.22 * num(({ const Value t49087[] = {sd_27714, Value(1409.0), add(i_27727->v, Value(1.0)), n3_27695}; call(G.hash_268, undefined, t49087, uint32_t(4)); }))))); })) * num(W9_27712));
if (((less(({ const Value t49089 = world_27707; ({ const Value t49090[] = {Value(((X_27730 + xb_27731) / 2.0)), Value(function(w3077, "", 1, {}, 2))}; invoke(t49089, NM(267), SITE(31010), t49090, uint32_t(2)); }); }), Value(0.75), 0) || less(f3076(0.0, sd_27714, i_27727, n3_27695), Value(0.93), 1)) || less(({ const Value t49091 = land2_27708; ({ const Value t49092[] = {Value(X_27730), z_27696}; invoke(t49091, NM(599), SITE(31011), t49092, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27732 = ({ const Value t49093[] = {Value(X_27730), z_27696}; call(PX_27709, undefined, t49093, uint32_t(2)); }); Value r12_27733 = ({ const Value t49094[] = {Value(xb_27731), z_27696}; call(PX_27709, undefined, t49094, uint32_t(2)); }); Value l2_27734 = ({ const Value t49095[] = {Value(X_27730), z2_27713}; call(PX_27709, undefined, t49095, uint32_t(2)); }); Value r22_27735 = ({ const Value t49096[] = {Value(xb_27731), z2_27713}; call(PX_27709, undefined, t49096, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27733), num(r22_27735))), get(get(K2_27694, NM(476), SITE(31012)), NM(7), SITE(31013)), 0) || less(Value(Jmin(num(l1_27732), num(l2_27734))), get(K2_27694, NM(595), SITE(31014)), 1))) {
continue;
}
Value ya_27736 = f3074(X_27730, dx_27700, i0_27697, N8_27698, Y_27702); Value yb_27737 = f3074(xb_27731, dx_27700, i0_27697, N8_27698, Y_27702); Value yc_27738 = f3075(X_27730, PY_27710, n3_27695, land2_27708, K2_27694, dx2_27716, z2_27713); Value yd_27739 = f3075(xb_27731, PY_27710, n3_27695, land2_27708, K2_27694, dx2_27716, z2_27713);
if ((less(yc_27738, add(ya_27736, Value(0.8)), 0) && less(yd_27739, add(yb_27737, Value(0.8)), 0))) {
continue;
}
const Value t49097 = listOf(f3072(add(d0_27715, Value(((num(f3076(1.0, sd_27714, i_27727, n3_27695)) - 0.5) * 34.0))), undefined)); Value k_27740 = element(t49097, 0.0); Value u_27741 = element(t49097, 1.0);
bool wet7_27744 = ((equal(k_27740, TX(496)) || equal(k_27740, TX(50))) || ((equal(k_27740, TX(2181)) && less(get(get(K2_27694, NM(501), SITE(31015)), NM(754), SITE(31016)), Value(0.4), 1)) && less(f3076(2.0, sd_27714, i_27727, n3_27695), Value(0.6), 0)));
(void)f3079(0.0, 1.0, 0.0, 1.0, c2_27703, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739);
if (wet7_27744) {
{
(void)({ const Value t49099 = ({ const Value t49098[] = {K2_27694}; call(G.sheen_3208, undefined, t49098, uint32_t(1)); }); set(c2_27703, NM(27), t49099, SITE(31017)); t49099; });
(void)({ const Value t49100[] = {Value(function(w3080, "", 0, {c2_27703}, 2))}; call(G.plain2_1087, undefined, t49100, uint32_t(1)); });
if (equal(k_27740, TX(50))) {
{
(void)({ const Value t49105 = ({ const Value t49101[] = {({ const Value t49102[] = {z_27696, ({ const Value t49103 = L5_27704; ({ const Value t49104[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49103, NM(193), SITE(31018), t49104, uint32_t(1)); }); })}; call(tone3_27711, undefined, t49102, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27741))))}; call(css12_27705, undefined, t49101, uint32_t(2)); }); set(c2_27703, NM(27), t49105, SITE(31019)); t49105; });
(void)({ const Value t49106[] = {Value(function(w3081, "", 0, {c2_27703}, 2))}; call(G.plain2_1087, undefined, t49106, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27753 = (equal(k_27740, TX(57)) ? ({ const Value t49107[] = {({ const Value t49108[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27741}; call(mixc18_27706, undefined, t49108, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3076(3.0, sd_27714, i_27727, n3_27695)) * 0.5))}; call(mixc18_27706, undefined, t49107, uint32_t(3)); }) : (equal(k_27740, TX(2180)) ? ({ const Value t49109[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49110[] = {add(u_27741, Value((0.3 * (num(f3076(3.0, sd_27714, i_27727, n3_27695)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49110, uint32_t(3)); })}; call(mixc18_27706, undefined, t49109, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49117 = ({ const Value t49111[] = {({ const Value t49112[] = {z_27696, ({ const Value t49113 = L5_27704; ({ const Value t49114[] = {({ const Value t49115 = K2_27694; ({ const Value t49116[] = {q2_27753}; invoke(t49115, NM(628), SITE(31020), t49116, uint32_t(1)); }); })}; invoke(t49113, NM(193), SITE(31021), t49114, uint32_t(1)); }); })}; call(tone3_27711, undefined, t49112, uint32_t(2)); })}; call(css12_27705, undefined, t49111, uint32_t(1)); }); set(c2_27703, NM(27), t49117, SITE(31022)); t49117; });
(void)({ const Value t49118[] = {Value(function(w3082, "", 0, {c2_27703}, 2))}; call(G.plain2_1087, undefined, t49118, uint32_t(1)); });
}
}
if ((less(z_27696, Value(260.0), 2) && less(get(L5_27704, NM(576), SITE(31023)), Value(0.05), 1))) {
{
Value e1_27754 = ({ const Value t49119[] = {Value(Jround(({ double t49120 = (num(r22_27735) - num(l2_27734)); (t49120 / (equal(k_27740, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49119, uint32_t(3)); }); Value col_27755 = (equal(k_27740, TX(50)) ? ({ const Value t49121 = L5_27704; ({ const Value t49122[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49121, NM(193), SITE(31024), t49122, uint32_t(1)); }); }) : (equal(k_27740, TX(496)) ? ({ const Value t49123 = L5_27704; ({ const Value t49124[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49123, NM(193), SITE(31025), t49124, uint32_t(1)); }); }) : (equal(k_27740, TX(2181)) ? ({ const Value t49125 = L5_27704; ({ const Value t49126[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49125, NM(193), SITE(31026), t49126, uint32_t(1)); }); }) : (equal(k_27740, TX(2180)) ? ({ const Value t49127 = L5_27704; ({ const Value t49128[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49127, NM(193), SITE(31027), t49128, uint32_t(1)); }); }) : ({ const Value t49129 = L5_27704; ({ const Value t49130[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49129, NM(193), SITE(31028), t49130, uint32_t(1)); }); }))))); Value key7_27756 = k_27740;
Value G22_27757 = ({ const Value t49132 = row9_27720; const Value t49133 = key7_27756; Value t49131 = element(t49132, t49133); if (!truthy(t49131)) { t49131 = made(SHAPE(528), {col_27755, Value(array())}); put(t49132, t49133, t49131); } t49131; });
{ double e_27758 = 1.0;
for (; less(Value(e_27758), e1_27754, 0); (e_27758 = (e_27758 + 1.0))) {
if ((!equal(k_27740, TX(496)) || (Jmod(e_27758, 4.0) == 0.0))) {
(void)({ const Value t49135 = get(G22_27757, NM(117), SITE(31029)); ({ const Value t49136[] = {listed({f3078((e_27758 / num(e1_27754)), 0.04, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739), f3078(({ double t49137 = (e_27758 / num(e1_27754)); (t49137 + (0.012 * (num(f3076(4.0, sd_27714, i_27727, n3_27695)) - 0.5))); }), 0.97, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)})}; invoke(t49135, NM(2), SITE(31030), t49136, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49138 = bunds_27719; ({ const Value t49139[] = {listed({f3078(0.0, 0.0, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739), f3078(0.0, 1.0, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)}), listed({f3078(0.0, 1.0, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739), f3078(1.0, 1.0, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)})}; invoke(t49138, NM(2), SITE(31031), t49139, uint32_t(2)); }); });
if ((less(f3076(5.0, sd_27714, i_27727, n3_27695), Value(0.5), 0) && less(z_27696, Value(400.0), 0))) {
(void)({ const Value t49140 = bunds_27719; ({ const Value t49141[] = {listed({f3078(0.0, 0.5, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739), f3078(1.0, (0.46 + (0.1 * num(f3076(6.0, sd_27714, i_27727, n3_27695)))), l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)})}; invoke(t49140, NM(2), SITE(31032), t49141, uint32_t(1)); }); });
}
}
} }
for (Keys t49142(row9_27720); t49142.next();) { Value k_27759 = t49142.now();
{
Value q2_27760 = element(row9_27720, k_27759);
(void)({ const Value t49143 = c2_27703; invoke(t49143, NM(119), SITE(31033), nullptr, uint32_t(0)); });
for (Walk t49144(get(q2_27760, NM(117), SITE(31034))); t49144.next();) { const Value t49145 = listOf(t49144.now()); Value a2_27761 = element(t49145, 0.0); Value b_27762 = element(t49145, 1.0);
{
(void)({ const Value t49146 = c2_27703; ({ const Value t49147[] = {element(a2_27761, 0.0), element(a2_27761, 1.0)}; invoke(t49146, NM(326), SITE(31035), t49147, uint32_t(2)); }); });
(void)({ const Value t49148 = c2_27703; ({ const Value t49149[] = {element(b_27762, 0.0), element(b_27762, 1.0)}; invoke(t49148, NM(276), SITE(31036), t49149, uint32_t(2)); }); });
}
}
if (equal(k_27759, TX(50))) {
(void)({ const Value t49150 = c2_27703; ({ const Value t49151[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49150, NM(445), SITE(31037), t49151, uint32_t(1)); }); });
}
(void)({ const Value t49153 = ({ const Value t49152[] = {get(q2_27760, NM(178), SITE(31038)), Value((equal(k_27759, TX(50)) ? 0.8 : 0.3))}; call(css12_27705, undefined, t49152, uint32_t(2)); }); set(c2_27703, NM(289), t49153, SITE(31039)); t49153; });
(void)({ const double t49154 = (equal(k_27759, TX(50)) ? 1.1 : 0.7); set(c2_27703, NM(290), Value(t49154), SITE(31040)); t49154; });
(void)({ const Value t49155 = c2_27703; invoke(t49155, NM(291), SITE(31041), nullptr, uint32_t(0)); });
(void)({ const Value t49156 = c2_27703; ({ const Value t49157[] = {Value(array())}; invoke(t49156, NM(445), SITE(31042), t49157, uint32_t(1)); }); });
}
}
(void)({ const Value t49158 = c2_27703; invoke(t49158, NM(119), SITE(31043), nullptr, uint32_t(0)); });
for (Walk t49159(bunds_27719); t49159.next();) { const Value t49160 = listOf(t49159.now()); Value a2_27763 = element(t49160, 0.0); Value b_27764 = element(t49160, 1.0);
{
(void)({ const Value t49161 = c2_27703; ({ const Value t49162[] = {element(a2_27763, 0.0), element(a2_27763, 1.0)}; invoke(t49161, NM(326), SITE(31044), t49162, uint32_t(2)); }); });
(void)({ const Value t49163 = c2_27703; ({ const Value t49164[] = {element(b_27764, 0.0), element(b_27764, 1.0)}; invoke(t49163, NM(276), SITE(31045), t49164, uint32_t(2)); }); });
}
}
Value w_27722 = ({ const Value t49165[] = {Value((0.34 * m3_27721)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49165, uint32_t(3)); });
(void)({ const Value t49171 = ({ const Value t49166[] = {({ const Value t49167[] = {({ const Value t49168[] = {z_27696, ({ const Value t49169 = L5_27704; ({ const Value t49170[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49169, NM(193), SITE(31046), t49170, uint32_t(1)); }); })}; call(tone3_27711, undefined, t49168, uint32_t(2)); }), get(L5_27704, NM(104), SITE(31047)), Value(0.25)}; call(mixc18_27706, undefined, t49167, uint32_t(3)); }), Value(0.95)}; call(css12_27705, undefined, t49166, uint32_t(2)); }); set(c2_27703, NM(289), t49171, SITE(31048)); t49171; });
(void)({ const Value t49172 = w_27722; set(c2_27703, NM(290), t49172, SITE(31049)); t49172; });
(void)({ const Value t49173 = c2_27703; invoke(t49173, NM(291), SITE(31050), nullptr, uint32_t(0)); });
if (less(z_27696, Value(200.0), 0)) {
{
(void)({ const Value t49175 = ({ const Value t49174[] = {get(K2_27694, NM(49), SITE(31051)), Value(0.22)}; call(css12_27705, undefined, t49174, uint32_t(2)); }); set(c2_27703, NM(289), t49175, SITE(31052)); t49175; });
(void)({ const double t49176 = 0.7; set(c2_27703, NM(290), Value(t49176), SITE(31053)); t49176; });
(void)({ const Value t49177 = c2_27703; invoke(t49177, NM(291), SITE(31054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 102997
Value f3146(Value n3_28343, Value world_28320, Box* i_28339) { Globals& G = *now_; 
return ({ const Value t50449[] = {get(world_28320, NM(492), SITE(31799)), add(Value(2100.0), n3_28343), i_28339->v}; call(G.hash_268, undefined, t50449, uint32_t(3)); });
}
Value w3146(const Call& c) { (void)c; const Value world_28320 = c.fn->held_()[0]; Box* i_28339 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3146(c[0], world_28320, i_28339)); }
// pick7 105362
double f3233(Value u_29190, Value i_29176) { 
return ({ double t52279 = (double(i32((num(u_29190) * 2.0)) | i32(0.0)) * 2.0); (t52279 + double(i32(num(i_29176)) & i32(1.0))); });
}
// blanketman 106215
Value f3255(Value K2_29328, Value X_29329, Value z_29330, Value i_29331, Value dir_29332, Value walk6_29333) { Globals& G = *now_; if (missing(dir_29332)) dir_29332 = Value(1.0); 
(void)({ const Value t52606 = K2_29328; ({ const Value t52607[] = {X_29329, z_29330, ({ Obj* t52608 = object(3); copyInto(t52608, ({ const Value t52609 = K2_29328; ({ const Value t52610[] = {i_29331}; invoke(t52609, NM(631), SITE(32922), t52610, uint32_t(1)); }); })); t52608->put(NM(370), dir_29332); t52608->put(NM(496), walk6_29333); Value{t52608}; })}; invoke(t52606, NM(505), SITE(32923), t52607, uint32_t(3)); }); });
Value q2_29334 = ({ Value t52611 = G.WOOL_3317; element(t52611, Jmod(double(i32(num(i_29331)) & i32(255.0)), 5.0)); }); Value P15_29335 = ({ const Value t52612[] = {K2_29328, X_29329, z_29330, dir_29332, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29334}; call(G.cloth_3315, undefined, t52612, uint32_t(6)); });
if (less(get(P15_29335, NM(302), SITE(32924)), Value(4.0), 1)) {
(void)({ const Value t52613 = P15_29335; ({ const Value t52614[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52615 = K2_29328; ({ const Value t52616[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52615, NM(555), SITE(32925), t52616, uint32_t(2)); }); }), Value(1.0)}; invoke(t52613, NM(210), SITE(32926), t52614, uint32_t(3)); }); });
}
(void)({ const Value t52617[] = {K2_29328, P15_29335, Value(0.02), Value(1.7)}; call(G.strawhat_3316, undefined, t52617, uint32_t(4)); });
return undefined;
}
// function 111189
Value w3292(const Call& c) { Globals& G = *now_; (void)c;   const double id_29749 = num(c.fn->held_()[0]);  Value c2_29760 = c[0]; Value dim15_29761 = c[1]; Value put7_29762 = c[2]; 
(void)({ const Value t53438[] = {G.HULL_3461, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29762, undefined, t53438, uint32_t(2)); });
(void)({ const Value t53439[] = {G.STRIPE_3462, element(G.SHADE_3417, Jmod(id_29749, 6.0)), Value(false)}; call(put7_29762, undefined, t53439, uint32_t(3)); });
return undefined;
}
// col 116596
Value f3400(Value q2_30704, Value K2_30689) { 
double n3_30705 = (0.5 * num(get(get(K2_30689, NM(207), SITE(34734)), NM(65), SITE(34735))));
return ({ const Value t55692 = K2_30689; ({ const Value t55693[] = {({ const Value t55694 = K2_30689; ({ const Value t55695[] = {({ const Value t55696 = get(K2_30689, NM(207), SITE(34736)); ({ const Value t55697[] = {q2_30704}; invoke(t55696, NM(193), SITE(34737), t55697, uint32_t(1)); }); }), ({ const Value t55698 = q2_30704; ({ const Value t55699[] = {Value(function(w3401, "", 1, {}, 2))}; invoke(t55698, NM(16), SITE(34738), t55699, uint32_t(1)); }); }), Value(n3_30705)}; invoke(t55694, NM(556), SITE(34739), t55695, uint32_t(3)); }); })}; invoke(t55692, NM(555), SITE(34740), t55693, uint32_t(1)); }); });
}
Value w3400(const Call& c) { (void)c; const Value K2_30689 = c.fn->held_()[0]; return Value(f3400(c[0], K2_30689)); }
// function 117345
Value w3481(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const double S44_31128 = num(c.fn->held_()[2]); const Value st6_31114 = c.fn->held_()[3];   
return f3447(K2_31112, Q6_31113, 39.7, (-2.9), 90.0, (0.5 * S44_31128), 4.0, ({ Obj* t56867 = object(4); copyInto(t56867, st6_31114); t56867->put(NM(617), Value(true)); t56867->put(NM(1728), Value(0.2)); t56867->put(NM(1729), Value(0.1)); Value{t56867}; }));
}
// function 117611
Value w3520(const Call& c) { Globals& G = *now_; (void)c;   const double z_31413 = num(c.fn->held_()[0]); const double d_31414 = num(c.fn->held_()[1]);  Value k_31421 = c[0]; Value q2_31422 = c[1]; 
return f3519(k_31421, ({ Obj* t57468 = object(2); copyInto(t57468, q2_31422); t57468->put(NM(492), Value(G.LUCKY_3713)); Value{t57468}; }), z_31413, d_31414, 0.0, 1000000000.0);
}
// function 120495
Value w3694(const Call& c) { (void)c;     Value v_32724 = c[0]; 
return Value((num(v_32724) * 0.62));
}
// hi 122288
Value f3754(double X_33182, Value dx_33159, Value i0_33156, Value N8_33157, Value Y_33161) { Globals& G = *now_; 
Value u_33183 = ({ const Value t61318[] = {Value(((X_33182 / num(dx_33159)) - num(i0_33156))), Value(0.0), Value((num(N8_33157) - 1.001))}; call(G.clamp4_264, undefined, t61318, uint32_t(3)); }); double j_33184 = double(i32(num(u_33183)) | i32(0.0));
return ({ const Value t61319[] = {element(Y_33161, j_33184), element(Y_33161, (j_33184 + 1.0)), Value((num(u_33183) - j_33184))}; call(G.mix3_265, undefined, t61319, uint32_t(3)); });
}
// function 122379
Value w3764(const Call& c) { (void)c;   const Value N8_33223 = c.fn->held_()[0]; const Value c2_33228 = c.fn->held_()[1]; const Value x02_33224 = c.fn->held_()[2]; const Value SP_33226 = c.fn->held_()[3]; const Value Y_33227 = c.fn->held_()[4]; const Value H22_33240 = c.fn->held_()[5]; const Value css12_33230 = c.fn->held_()[6]; const Value col_33245 = c.fn->held_()[7]; const Value here3_33242 = c.fn->held_()[8];  Value l_33266 = c[0]; 
Value a2_33267 = element(l_33266, 0.0); Value b_33268 = element(l_33266, (num(lengthOf(l_33266, SITE(38273))) - 1.0)); Value A3_33269 = ({ const Value t61431 = a2_33267; !truthy(t61431) ? t61431 : f3763(a2_33267, Value((num(a2_33267) - 1.0)), 2.5, here3_33242, H22_33240, Y_33227, x02_33224, SP_33226); }); Value B14_33270 = ({ const bool t61432 = less(b_33268, Value((num(N8_33223) - 1.0)), 0); !t61432 ? Value(t61432) : f3763(b_33268, add(b_33268, Value(1.0)), 2.5, here3_33242, H22_33240, Y_33227, x02_33224, SP_33226); });
(void)({ const Value t61433 = c2_33228; invoke(t61433, NM(119), SITE(38274), nullptr, uint32_t(0)); });
if (truthy(A3_33269)) {
(void)({ const Value t61434 = c2_33228; ({ const Value t61435[] = {element(A3_33269, 0.0), element(A3_33269, 1.0)}; invoke(t61434, NM(276), SITE(38275), t61435, uint32_t(2)); }); });
}
for (Walk t61436(l_33266); t61436.next();) { Value i_33271 = t61436.now();
(void)({ const Value t61437 = c2_33228; ({ const Value t61438[] = {add(x02_33224, Value((num(i_33271) * num(SP_33226)))), element(Y_33227, i_33271)}; invoke(t61437, NM(276), SITE(38276), t61438, uint32_t(2)); }); });
}
if (truthy(B14_33270)) {
{
(void)({ const Value t61439 = c2_33228; ({ const Value t61440[] = {element(B14_33270, 0.0), element(B14_33270, 1.0)}; invoke(t61439, NM(276), SITE(38277), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_33228; ({ const Value t61442[] = {element(B14_33270, 0.0), add(element(B14_33270, 2.0), Value(1.0))}; invoke(t61441, NM(276), SITE(38278), t61442, uint32_t(2)); }); });
}
}
{ double e_33272 = (num(lengthOf(l_33266, SITE(38279))) - 1.0);
for (; (e_33272 >= 0.0); (e_33272 = (e_33272 - 1.0))) {
(void)({ const Value t61444 = c2_33228; ({ const Value t61445[] = {add(x02_33224, Value((num(element(l_33266, e_33272)) * num(SP_33226)))), add(element(H22_33240, element(l_33266, e_33272)), Value(1.0))}; invoke(t61444, NM(276), SITE(38280), t61445, uint32_t(2)); }); });
} }
if (truthy(A3_33269)) {
(void)({ const Value t61446 = c2_33228; ({ const Value t61447[] = {element(A3_33269, 0.0), add(element(A3_33269, 2.0), Value(1.0))}; invoke(t61446, NM(276), SITE(38281), t61447, uint32_t(2)); }); });
}
(void)({ const Value t61448 = c2_33228; invoke(t61448, NM(277), SITE(38282), nullptr, uint32_t(0)); });
(void)({ const Value t61450 = ({ const Value t61449[] = {col_33245}; call(css12_33230, undefined, t61449, uint32_t(1)); }); set(c2_33228, NM(27), t61450, SITE(38283)); t61450; });
(void)({ const Value t61451 = c2_33228; invoke(t61451, NM(204), SITE(38284), nullptr, uint32_t(0)); });
return undefined;
}
// redtower 122891
Value f3808(Value K2_33623, double X_33624, double D11_33625) { Globals& G = *now_; if (missing(D11_33625)) D11_33625 = 820.0; 
const Value t62109 = K2_33623; needObject(t62109); Value L5_33626 = get(t62109, NM(207), SITE(38712)); Value mixc18_33627 = get(t62109, NM(556), SITE(38713)); Value css12_33628 = get(t62109, NM(555), SITE(38714)); Value tone3_33629 = get(t62109, NM(372), SITE(38715)); Value c2_33630 = get(t62109, NM(186), SITE(38716)); double m3_33631 = ({ Value t62110 = get(K2_33623, NM(116), SITE(38717)); (num(t62110) / num(add(Value(D11_33625), get(K2_33623, NM(587), SITE(38718))))); }); Value x_33632 = ({ const Value t62111 = K2_33623; ({ const Value t62112[] = {Value(X_33624), Value(D11_33625)}; invoke(t62111, NM(592), SITE(38719), t62112, uint32_t(2)); }); });
if ((less(x_33632, Value((num(get(get(K2_33623, NM(476), SITE(38720)), NM(7), SITE(38721))) - (70.0 * m3_33631))), 0) || less(x_33632, add(get(K2_33623, NM(595), SITE(38722)), Value((70.0 * m3_33631))), 1))) {
return undefined;
}
Value P15_33633 = ({ const Value t62113[] = {K2_33623, x_33632, ({ const Value t62114 = K2_33623; ({ const Value t62115[] = {Value((num(({ const Value t62116 = get(K2_33623, NM(500), SITE(38723)); ({ const Value t62117[] = {Value(X_33624)}; invoke(t62116, NM(42), SITE(38724), t62117, uint32_t(1)); }); })) - 4.0)), Value(D11_33625)}; invoke(t62114, NM(593), SITE(38725), t62115, uint32_t(2)); }); }), Value(m3_33631), TX(308)}; call(G.pen6_3895, undefined, t62113, uint32_t(5)); }); Value n3_33634 = ({ const Value t62118[] = {K2_33623}; call(G.eve3_3904, undefined, t62118, uint32_t(1)); }); Value o_33635 = ({ const Value t62119[] = {({ const Value t62120[] = {({ const Value t62121[] = {({ const Value t62122[] = {Value(D11_33625), ({ const Value t62123 = L5_33626; ({ const Value t62124[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62123, NM(193), SITE(38726), t62124, uint32_t(1)); }); })}; call(tone3_33629, undefined, t62122, uint32_t(2)); }), get(L5_33626, NM(104), SITE(38727)), Value((0.3 * (1.0 - num(get(L5_33626, NM(576), SITE(38728))))))}; call(mixc18_33627, undefined, t62121, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33634)))}; call(mixc18_33627, undefined, t62120, uint32_t(3)); })}; call(css12_33628, undefined, t62119, uint32_t(1)); }); Value w_33636 = ({ const Value t62125[] = {({ const Value t62126[] = {({ const Value t62127[] = {({ const Value t62128[] = {Value(D11_33625), ({ const Value t62129 = L5_33626; ({ const Value t62130[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62129, NM(193), SITE(38729), t62130, uint32_t(1)); }); })}; call(tone3_33629, undefined, t62128, uint32_t(2)); }), get(L5_33626, NM(104), SITE(38730)), Value((0.3 * (1.0 - num(get(L5_33626, NM(576), SITE(38731))))))}; call(mixc18_33627, undefined, t62127, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33634)))}; call(mixc18_33627, undefined, t62126, uint32_t(3)); })}; call(css12_33628, undefined, t62125, uint32_t(1)); });
if (less(n3_33634, Value(0.05), 1)) {
(void)({ const Value t62131[] = {K2_33623, x_33632, ({ const Value t62132 = P15_33633; ({ const Value t62133[] = {Value(150.0)}; invoke(t62132, NM(560), SITE(38732), t62133, uint32_t(1)); }); }), Value((190.0 * m3_33631)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33634)))}; call(G.glow3_3175, undefined, t62131, uint32_t(6)); });
}
double lw_33638 = Jmax(1.0, (2.6 * m3_33631));
(void)f3810(0.0, 145.0, o_33635, (lw_33638 * 1.7), lw_33638, P15_33633);
Value X1_33640 = Value(array());
{ double h4_33648 = 0.0; double i_33649 = 0.0;
for (; (h4_33648 < 250.0); (i_33649 = (i_33649 + 1.0))) {
{
double s2_33650 = ((h4_33648 < 145.0) ? Jmax(9.0, (num(f3809(h4_33648)) * 0.75)) : 9.0); double q2_33651 = Jmin(250.0, (h4_33648 + s2_33650));
(void)({ const Value t62135 = X1_33640; ({ const Value t62136[] = {listed({listed({Value((-num(f3809(h4_33648)))), Value(h4_33648)}), listed({f3809(q2_33651), Value(q2_33651)})}), listed({listed({f3809(h4_33648), Value(h4_33648)}), listed({Value((-num(f3809(q2_33651)))), Value(q2_33651)})}), listed({listed({Value((-num(f3809(q2_33651)))), Value(q2_33651)}), listed({f3809(q2_33651), Value(q2_33651)})})}; invoke(t62135, NM(2), SITE(38733), t62136, uint32_t(3)); }); });
(void)(h4_33648 = q2_33651);
}
} }
(void)({ const Value t62137 = P15_33633; ({ const Value t62138[] = {X1_33640, o_33635, Value(Jmax(0.55, (lw_33638 * 0.42)))}; invoke(t62137, NM(210), SITE(38734), t62138, uint32_t(3)); }); });
(void)({ const Value t62139 = P15_33633; ({ const Value t62140[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33635}; invoke(t62139, NM(747), SITE(38735), t62140, uint32_t(3)); }); });
(void)f3810(145.0, 170.0, o_33635, (lw_33638 * 1.4), lw_33638, P15_33633);
(void)f3810(170.0, 198.0, w_33636, (lw_33638 * 1.4), lw_33638, P15_33633);
(void)f3810(198.0, 226.0, o_33635, (lw_33638 * 1.3), lw_33638, P15_33633);
(void)f3810(226.0, 250.0, w_33636, (lw_33638 * 1.2), lw_33638, P15_33633);
(void)({ const Value t62141 = P15_33633; ({ const Value t62142[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33635, Value(false)}; invoke(t62141, NM(562), SITE(38736), t62142, uint32_t(3)); }); });
(void)({ const Value t62143 = P15_33633; ({ const Value t62144[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33636, Value(false)}; invoke(t62143, NM(476), SITE(38737), t62144, uint32_t(6)); }); });
(void)({ const Value t62145 = P15_33633; ({ const Value t62146[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33636, Value(false)}; invoke(t62145, NM(476), SITE(38738), t62146, uint32_t(6)); }); });
(void)({ const Value t62147 = P15_33633; ({ const Value t62148[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33636, Value(false)}; invoke(t62147, NM(476), SITE(38739), t62148, uint32_t(6)); }); });
(void)({ const Value t62149 = P15_33633; ({ const Value t62150[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62151[] = {({ const Value t62152[] = {({ const Value t62153[] = {({ const Value t62154 = L5_33626; ({ const Value t62155[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62154, NM(193), SITE(38740), t62155, uint32_t(1)); }); }), get(L5_33626, NM(579), SITE(38741)), Value(0.3)}; call(mixc18_33627, undefined, t62153, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33634}; call(mixc18_33627, undefined, t62152, uint32_t(3)); })}; call(css12_33628, undefined, t62151, uint32_t(1)); }), Value(false)}; invoke(t62149, NM(476), SITE(38742), t62150, uint32_t(6)); }); });
(void)({ const Value t62156 = P15_33633; ({ const Value t62157[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33636, Value(false)}; invoke(t62156, NM(476), SITE(38743), t62157, uint32_t(6)); }); });
if (less(n3_33634, Value(0.05), 1)) {
{
(void)({ const Value t62159 = ({ const Value t62158[] = {G.RED17_3888, n3_33634}; call(css12_33628, undefined, t62158, uint32_t(2)); }); set(c2_33630, NM(27), t62159, SITE(38744)); t62159; });
(void)({ const Value t62160 = c2_33630; ({ const Value t62161[] = {Value((num(x_33632) - 1.0)), Value((num(({ const Value t62162 = P15_33633; ({ const Value t62163[] = {Value(334.0)}; invoke(t62162, NM(560), SITE(38745), t62163, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62160, NM(46), SITE(38746), t62161, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123786
Value w3908(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34305 = c.fn->held_()[0];  Value X_34314 = c[0]; 
return ({ const Value t63925[] = {K2_34305, X_34314}; call(G.deckAt_3994, undefined, t63925, uint32_t(2)); });
}
// posthouse 124011
Value f3929(Value K2_34431, Value P15_34432, double a2_34433, double w_34434, double s2_34435, Value X_34436) { Globals& G = *now_; 
Value f3_34437 = ({ const Value t64216[] = {K2_34431}; call(G.near6_3171, undefined, t64216, uint32_t(1)); }); Value wood5_34439 = ({ const Value t64217[] = {({ Value t64218 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64218, double(i32((num(f3930(1.0, s2_34435)) * 3.0)) | i32(0.0))); })}; call(f3_34437, undefined, t64217, uint32_t(1)); }); Value t_34440 = ({ const Value t64219[] = {K2_34431}; call(G.hourOf_3893, undefined, t64219, uint32_t(1)); }); bool open11_34441 = (less(t_34440, Value(7.5), 1) && less(t_34440, Value(20.0), 0)); double y12_34442 = 2.75; double y2_34443 = 5.3;
(void)({ const Value t64220 = P15_34432; ({ const Value t64221[] = {Value((a2_34433 + 0.3)), Value(0.0), Value((w_34434 - 0.6)), Value(y12_34442), ({ const Value t64222[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34437, undefined, t64222, uint32_t(1)); })}; invoke(t64220, NM(476), SITE(39710), t64221, uint32_t(5)); }); });
(void)({ const Value t64223[] = {K2_34431, P15_34432, Value((a2_34433 + 0.5)), Value(0.3), Value((w_34434 * 0.4)), Value(2.05), wood5_34439, Value(s2_34435)}; call(G.lattice2_4005, undefined, t64223, uint32_t(8)); });
if ((open11_34441 && less(f3930(2.0, s2_34435), Value(0.7), 0))) {
{
(void)({ const Value t64224 = P15_34432; ({ const Value t64225[] = {Value((a2_34433 + (w_34434 * 0.5))), Value(0.1), Value((w_34434 * 0.4)), Value(2.2), ({ const Value t64226 = K2_34431; ({ const Value t64227[] = {({ const Value t64228 = K2_34431; ({ const Value t64229[] = {({ const Value t64230 = get(K2_34431, NM(207), SITE(39711)); ({ const Value t64231[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64230, NM(193), SITE(39712), t64231, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.8 * num(({ const Value t64232[] = {K2_34431}; call(G.eve3_3904, undefined, t64232, uint32_t(1)); }))) + 0.1))}; invoke(t64228, NM(556), SITE(39713), t64229, uint32_t(3)); }); })}; invoke(t64226, NM(555), SITE(39714), t64227, uint32_t(1)); }); })}; invoke(t64224, NM(476), SITE(39715), t64225, uint32_t(5)); }); });
{ double e_34446 = 0.0;
for (; (e_34446 < 4.0); (e_34446 = (e_34446 + 1.0))) {
(void)({ const Value t64234 = P15_34432; ({ const Value t64235[] = {Value(((a2_34433 + (w_34434 * 0.52)) + ((e_34446 * w_34434) * 0.09))), Value(0.1), Value((w_34434 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64236[] = {Value(s2_34435), Value(e_34446)}; call(G.hash_268, undefined, t64236, uint32_t(2)); }))))), ({ const Value t64237[] = {({ Value t64238 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64238, e_34446); })}; call(f3_34437, undefined, t64237, uint32_t(1)); }), Value(false)}; invoke(t64234, NM(476), SITE(39716), t64235, uint32_t(6)); }); });
} }
(void)({ const Value t64239[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 * 0.5))), Value(2.4), Value((w_34434 * 0.4)), Value(0.7), ({ Value t64240 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64240, double(i32((num(f3930(3.0, s2_34435)) * 3.0)) | i32(0.0))); }), ({ const Value t64241[] = {listed({TX(2403), TX(2460), TX(2459), TX(2461), TX(2462), TX(2463)}), Value(s2_34435)}; call(G.turnOf2_3956, undefined, t64241, uint32_t(2)); })}; call(G.noren_3918, undefined, t64239, uint32_t(8)); });
}
} else {
(void)({ const Value t64242[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 * 0.5))), Value(0.3), Value((w_34434 * 0.4)), Value(2.05), Value(5.0), Value(s2_34435), wood5_34439}; call(G.shoji_4004, undefined, t64242, uint32_t(9)); });
}
(void)({ const Value t64243 = P15_34432; ({ const Value t64244[] = {Value((a2_34433 - 0.1)), Value(y12_34442), Value((w_34434 + 0.2)), Value((y2_34443 - y12_34442)), ({ const Value t64245[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34437, undefined, t64245, uint32_t(1)); })}; invoke(t64243, NM(476), SITE(39717), t64244, uint32_t(5)); }); });
(void)({ const Value t64246 = P15_34432; ({ const Value t64247[] = {Value((a2_34433 - 0.2)), Value((y12_34442 - 0.1)), Value((w_34434 + 0.4)), Value(0.24), wood5_34439}; invoke(t64246, NM(476), SITE(39718), t64247, uint32_t(5)); }); });
(void)({ const Value t64248[] = {K2_34431, P15_34432, Value((a2_34433 + 0.2)), Value((y12_34442 + 0.5)), Value((w_34434 - 0.4)), Value(1.35), wood5_34439, Value((s2_34435 + 3.0)), Value(0.22)}; call(G.lattice2_4005, undefined, t64248, uint32_t(9)); });
(void)({ const Value t64249 = P15_34432; ({ const Value t64250[] = {listed({listed({listed({Value((a2_34433 - 0.15)), Value((y12_34442 + 0.55))}), listed({Value(((a2_34433 + w_34434) + 0.15)), Value((y12_34442 + 0.55))})})}), wood5_34439, Value(1.6)}; invoke(t64249, NM(210), SITE(39719), t64250, uint32_t(3)); }); });
Value top3_34444 = ({ const Value t64251[] = {({ const Value t64252 = K2_34431; ({ const Value t64253[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3930(5.0, s2_34435), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64252, NM(556), SITE(39720), t64253, uint32_t(3)); }); })}; call(f3_34437, undefined, t64251, uint32_t(1)); });
(void)({ const Value t64254[] = {K2_34431, P15_34432, Value((a2_34433 + (w_34434 / 2.0))), Value(w_34434), Value(y2_34443), Value(1.8), top3_34444, made(SHAPE(633), {TX(603), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3913, undefined, t64254, uint32_t(8)); });
if ((less(f3930(5.0, s2_34435), Value(0.5), 0) && less(get(P15_34432, NM(302), SITE(39721)), Value(4.0), 1))) {
{ double e_34447 = 0.0;
for (; (e_34447 < 10.0); (e_34447 = (e_34447 + 1.0))) {
(void)({ const Value t64256 = P15_34432; ({ const Value t64257[] = {({ const Value t64258[] = {Value((s2_34435 + e_34447)), Value((a2_34433 + (w_34434 * (0.06 + (0.098 * e_34447))))), Value(((y2_34443 + 0.45) + (0.62 * double(i32(e_34447) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3187, undefined, t64258, uint32_t(7)); }), ({ const Value t64259[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34437, undefined, t64259, uint32_t(1)); }), Value(false)}; invoke(t64256, NM(562), SITE(39722), t64257, uint32_t(3)); }); });
} }
}
if (less(f3930(6.0, s2_34435), Value(0.8), 0)) {
{
(void)({ const Value t64260 = P15_34432; ({ const Value t64261[] = {Value((a2_34433 + (w_34434 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64262 = K2_34431; ({ const Value t64263[] = {({ const Value t64264 = K2_34431; ({ const Value t64265[] = {({ const Value t64266 = get(K2_34431, NM(207), SITE(39723)); ({ const Value t64267[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64266, NM(193), SITE(39724), t64267, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64268[] = {K2_34431}; call(G.eve3_3904, undefined, t64268, uint32_t(1)); })}; invoke(t64264, NM(556), SITE(39725), t64265, uint32_t(3)); }); })}; invoke(t64262, NM(555), SITE(39726), t64263, uint32_t(1)); }); })}; invoke(t64260, NM(476), SITE(39727), t64261, uint32_t(5)); }); });
(void)({ const Value t64269[] = {K2_34431, P15_34432, ({ const Value t64270[] = {listed({TX(2464), TX(2460), TX(2465)}), f3930(7.0, s2_34435)}; call(G.pickOf3_3959, undefined, t64270, uint32_t(2)); }), Value(((a2_34433 + (w_34434 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64271 = K2_34431; ({ const Value t64272[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64271, NM(555), SITE(39728), t64272, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t64269, uint32_t(7)); });
if (less(({ const Value t64273[] = {K2_34431}; call(G.eve3_3904, undefined, t64273, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64274[] = {K2_34431, ({ const Value t64275 = P15_34432; ({ const Value t64276[] = {Value((a2_34433 + (w_34434 * 0.48)))}; invoke(t64275, NM(477), SITE(39729), t64276, uint32_t(1)); }); }), ({ const Value t64277 = P15_34432; ({ const Value t64278[] = {Value(1.9)}; invoke(t64277, NM(560), SITE(39730), t64278, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34432, NM(302), SITE(39731))))), G.WARM25_3885, Value((0.45 * num(({ const Value t64279[] = {K2_34431}; call(G.eve3_3904, undefined, t64279, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t64274, uint32_t(6)); });
}
}
}
if (less(f3930(8.0, s2_34435), Value(0.3), 0)) {
{
(void)({ const Value t64280 = P15_34432; ({ const Value t64281[] = {Value((a2_34433 + (w_34434 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64282[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34437, undefined, t64282, uint32_t(1)); })}; invoke(t64280, NM(476), SITE(39732), t64281, uint32_t(5)); }); });
{ double e_34448 = 0.0;
for (; (e_34448 < 4.0); (e_34448 = (e_34448 + 1.0))) {
(void)({ const Value t64284 = P15_34432; ({ const Value t64285[] = {({ const Value t64286[] = {Value(((s2_34435 * 3.0) + e_34448)), Value((((a2_34433 + (w_34434 * 0.1)) + 0.2) + (e_34448 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t64286, uint32_t(7)); }), ({ const Value t64287[] = {(truthy(double(i32(e_34448) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34437, undefined, t64287, uint32_t(1)); }), Value(false)}; invoke(t64284, NM(562), SITE(39733), t64285, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 124303
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34555 = num(c.fn->held_()[0]); const Value st6_34559 = c.fn->held_()[1]; const Value P15_34554 = c.fn->held_()[2]; const Value K2_34553 = c.fn->held_()[3]; const Value f3_34558 = c.fn->held_()[4];  Value q2_34560 = c[0]; Value e_34561 = c[1]; 
double x_34562 = ((a2_34555 + 1.44) + (num(e_34561) * 0.46)); bool on14_34563 = equal(st6_34559, e_34561);
(void)({ const Value t64665 = P15_34554; ({ const Value t64666[] = {Value(x_34562), Value(5.53), Value(0.16), (on14_34563 ? ({ const Value t64667 = K2_34553; ({ const Value t64668[] = {q2_34560}; invoke(t64667, NM(555), SITE(39872), t64668, uint32_t(1)); }); }) : ({ const Value t64669[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34558, undefined, t64669, uint32_t(1)); })), Value(false)}; invoke(t64665, NM(349), SITE(39873), t64666, uint32_t(5)); }); });
if (on14_34563) {
(void)({ const Value t64670[] = {K2_34553, ({ const Value t64671 = P15_34554; ({ const Value t64672[] = {Value(x_34562)}; invoke(t64671, NM(477), SITE(39874), t64672, uint32_t(1)); }); }), ({ const Value t64673 = P15_34554; ({ const Value t64674[] = {Value(5.53)}; invoke(t64673, NM(560), SITE(39875), t64674, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34554, NM(302), SITE(39876))))), q2_34560, Value((0.25 + (0.4 * num(({ const Value t64675[] = {K2_34553}; call(G.eve3_3904, undefined, t64675, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64670, uint32_t(6)); });
}
return undefined;
}
// function 130159
Value w4222(const Call& c) { (void)c;   const Value z_36636 = c.fn->held_()[0];  Value q2_36637 = c[0]; 
return listed({get(q2_36637, NM(103), SITE(42435)), Value(({ Value t68779 = get(q2_36637, NM(493), SITE(42436)); (num(t68779) - num(element(z_36636, 0.0))); })), Value((-1.0))});
}
// card 130162
Value f4225(Value out10_36640, Value all6_36641, Value st6_36642, Value p_36643, Value side8_36644, Value o_36645, Value X_36646, Value h4_36647, double hx7_36648, double hd_36649, Value name_36650, Value high4_36651, Value sunk_36652, Value r4_36653, double i_36654, Value look7_36655, Value cross6_36656, Value fill_36657, Value shade10_36658) { Globals& G = *now_; if (missing(cross6_36656)) cross6_36656 = Value(0.0); if (missing(fill_36657)) fill_36657 = Value(false); if (missing(shade10_36658)) shade10_36658 = Value(false); 
Value c2_36659 = ({ const Value t68781 = st6_36642; ({ const Value t68782[] = {name_36650, Value(std::floor((num(({ const Value t68783[] = {Value(6.0)}; call(r4_36653, undefined, t68783, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36654) & i32(1.0))), look7_36655}; invoke(t68781, NM(574), SITE(42439), t68782, uint32_t(4)); }); });
if (!truthy(c2_36659)) {
return undefined;
}
double half6_36660 = ({ double t68784 = (num(high4_36651) * 0.5); (t68784 / num(get(c2_36659, NM(111), SITE(42440)))); }); Value lb_36661 = ({ const Value t68785[] = {p_36643, Value((num(side8_36644) * num(o_36645)))}; call(G.lay3_4147, undefined, t68785, uint32_t(2)); }); Value x_36662 = ({ Value t68786 = get(p_36643, NM(7), SITE(42441)); add(t68786, element(lb_36661, 0.0)); }); Value zq_36663 = ({ Value t68787 = get(p_36643, NM(493), SITE(42442)); add(t68787, element(lb_36661, 1.0)); }); double y02_36664 = ({ double t68790 = (({ double t68789 = (num(h4_36647) - num(get(out10_36640, NM(8), SITE(42443)))); (t68789 - ({ double t68788 = (num(high4_36651) * 0.06); (t68788 / num(get(c2_36659, NM(111), SITE(42444)))); })); }) - 0.15); (t68790 - (num(sunk_36652) * num(high4_36651))); }); double y12_36665 = (y02_36664 + (num(high4_36651) / num(get(c2_36659, NM(111), SITE(42445))))); bool f3_36666 = less(({ const Value t68791[] = {Value(7.0)}; call(r4_36653, undefined, t68791, uint32_t(1)); }), Value(0.5), 0); Value U2_36667 = ({ Value t68792 = get(c2_36659, NM(125), SITE(42446)); add(t68792, Value((truthy(fill_36657) ? 2.0 : 0.0))); }); Value u0_36668 = add(U2_36667, Value((f3_36666 ? 0.001 : 0.124))); Value u1_36669 = add(U2_36667, Value((f3_36666 ? 0.124 : 0.001))); Value v0_36670 = add(get(c2_36659, NM(296), SITE(42447)), Value(0.124)); Value v1_36671 = add(get(c2_36659, NM(296), SITE(42448)), Value(0.001)); double ec_36672 = ({ double t68795 = ({ Value t68793 = get(p_36643, NM(186), SITE(42449)); (num(t68793) * G.COS_4224); }); (t68795 - ({ double t68794 = (num(side8_36644) * num(get(p_36643, NM(126), SITE(42450)))); (t68794 * G.SIN_4225); })); }); double en_36673 = ({ double t68798 = ({ Value t68796 = get(p_36643, NM(126), SITE(42451)); (num(t68796) * G.COS_4224); }); (t68798 + ({ double t68797 = (num(side8_36644) * num(get(p_36643, NM(186), SITE(42452)))); (t68797 * G.SIN_4225); })); }); double tl_36674 = ({ const double t68799 = Jhypot(hx7_36648, hd_36649); truthy(t68799) ? t68799 : 1.0; }); double kc_36675 = (({ double t68800 = ((num(side8_36644) * num(get(p_36643, NM(186), SITE(42453)))) * hx7_36648); (t68800 - (num(get(p_36643, NM(126), SITE(42454))) * hd_36649)); }) / tl_36674); double kn_36676 = (({ double t68801 = ((num(side8_36644) * num(get(p_36643, NM(126), SITE(42455)))) * hx7_36648); (t68801 + (num(get(p_36643, NM(186), SITE(42456))) * hd_36649)); }) / tl_36674); double ks_36677 = ((((kc_36675 * ec_36672) + (kn_36676 * en_36673)) < 0.0) ? (-0.8) : 0.8); double kl_36678 = ({ const double t68802 = Jhypot((ec_36672 + (ks_36677 * kc_36675)), (en_36673 + (ks_36677 * kn_36676))); truthy(t68802) ? t68802 : 1.0; }); double tc__36679 = ((ec_36672 + (ks_36677 * kc_36675)) / kl_36678); double tn__36680 = ((en_36673 + (ks_36677 * kn_36676)) / kl_36678); double tc_36681 = (truthy(cross6_36656) ? (-tn__36680) : tc__36679); double tn_36682 = (truthy(cross6_36656) ? tc__36679 : tn__36680); Value A3_36683 = listed({Value((num(x_36662) - (tc_36681 * half6_36660))), Value(y02_36664), Value((num(zq_36663) - (tn_36682 * half6_36660)))}); Value B14_36684 = listed({add(x_36662, Value((tc_36681 * half6_36660))), Value(y02_36664), add(zq_36663, Value((tn_36682 * half6_36660)))});
(void)({ const Value t68804 = add(({ const Value t68803 = get(out10_36640, NM(1806), SITE(42457)); truthy(t68803) ? t68803 : Value(0.0); }), Value(1.0)); set(out10_36640, NM(1806), t68804, SITE(42458)); t68804; });
(void)({ const Value t68805 = all6_36641; ({ const Value t68806[] = {listed({X_36646, ({ Arr* t68807 = array(24); spread(t68807, A3_36683); t68807->push(u0_36668); t68807->push(v0_36670); spread(t68807, B14_36684); t68807->push(u1_36669); t68807->push(v0_36670); t68807->push(element(B14_36684, 0.0)); t68807->push(Value(y12_36665)); t68807->push(element(B14_36684, 2.0)); t68807->push(u1_36669); t68807->push(v1_36671); spread(t68807, A3_36683); t68807->push(u0_36668); t68807->push(v0_36670); t68807->push(element(B14_36684, 0.0)); t68807->push(Value(y12_36665)); t68807->push(element(B14_36684, 2.0)); t68807->push(u1_36669); t68807->push(v1_36671); t68807->push(element(A3_36683, 0.0)); t68807->push(Value(y12_36665)); t68807->push(element(A3_36683, 2.0)); t68807->push(u0_36668); t68807->push(v1_36671); Value{t68807}; }), fill_36657})}; invoke(t68805, NM(2), SITE(42459), t68806, uint32_t(1)); }); });
if (truthy(shade10_36658)) {
{
double gx_36685 = (({ double t68808 = ((num(side8_36644) * num(get(p_36643, NM(186), SITE(42460)))) * hd_36649); (t68808 + (num(get(p_36643, NM(126), SITE(42461))) * hx7_36648)); }) / 3.0); double gz_36686 = (({ double t68809 = ((num(side8_36644) * num(get(p_36643, NM(126), SITE(42462)))) * hd_36649); (t68809 - (num(get(p_36643, NM(186), SITE(42463))) * hx7_36648)); }) / 3.0); Value V5_36687 = ({ const Value t68811 = out10_36640; Value t68810 = get(t68811, NM(1813), SITE(42464)); if (!truthy(t68810)) { t68810 = Value(array()); set(t68811, NM(1813), t68810, SITE(42465)); } t68810; });
for (Walk t68812(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68812.next();) { const Value t68813 = listOf(t68812.now()); Value m3_36688 = element(t68813, 0.0); Value t_36689 = element(t68813, 1.0);
(void)({ const Value t68814 = V5_36687; ({ const Value t68815[] = {x_36662, Value((num(h4_36647) - num(get(out10_36640, NM(8), SITE(42466))))), zq_36663, Value((less(m3_36688, Value(0.0), 0) ? (num(u0_36668) - (num(U2_36667) - num(get(c2_36659, NM(125), SITE(42467))))) : (num(u1_36669) - (num(U2_36667) - num(get(c2_36659, NM(125), SITE(42468))))))), (truthy(t_36689) ? v1_36671 : v0_36670), Value((num(m3_36688) * half6_36660)), Value(({ double t68816 = (num(t_36689) * num(high4_36651)); (t68816 / num(get(c2_36659, NM(111), SITE(42469)))); })), Value(gx_36685), Value(gz_36686)}; invoke(t68814, NM(2), SITE(42470), t68815, uint32_t(9)); }); });
}
}
}
return undefined;
}
// r4 130176
Value f4227(Value e_36717, Value sd_36700, Box* s2_36703, Value side8_36702) { Globals& G = *now_; 
return ({ const Value t68880[] = {sd_36700, add(Value(1790.0), e_36717), s2_36703->v, side8_36702}; call(G.hash_268, undefined, t68880, uint32_t(4)); });
}
// function 130578
Value w4307(const Call& c) { (void)c;   const Value D11_37248 = c.fn->held_()[0]; const double wide4_37249 = num(c.fn->held_()[1]); const double X_37246 = num(c.fn->held_()[2]);  Value q2_37269 = c[0]; 
return Value(((equal(get(q2_37269, NM(83), SITE(43171)), TX(616)) && ({ Value t69843 = get(q2_37269, NM(493), SITE(43172)); less(t69843, add(add(D11_37248, Value(wide4_37249)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37269, NM(103), SITE(43173))) - X_37246)) < (wide4_37249 + 40.0))));
}
// slab4 131929
Value f4378(double x02_37828, Value x12_37829, double y_37830, double h4_37831, Value col_37832, double e0_37833, double e1_37834, Value at19_37738, Value sc_37725, Value L5_37726) { Globals& G = *now_; if (missing(e0_37833)) e0_37833 = (-0.75); if (missing(e1_37834)) e1_37834 = 0.35; 
(void)({ Value t70714 = ({ const Value t70710[] = {Value(x02_37828), Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70710, uint32_t(3)); }); Value t70715 = ({ const Value t70711[] = {x12_37829, Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70711, uint32_t(3)); }); Value t70716 = ({ const Value t70712[] = {x12_37829, Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70712, uint32_t(3)); }); f4372(t70714, t70715, t70716, ({ const Value t70713[] = {Value(x02_37828), Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70713, uint32_t(3)); }), col_37832, L5_37726); });
(void)({ Value t70724 = ({ const Value t70717[] = {Value(x02_37828), Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70717, uint32_t(3)); }); Value t70725 = ({ const Value t70718[] = {x12_37829, Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70718, uint32_t(3)); }); Value t70726 = ({ const Value t70719[] = {x12_37829, Value((y_37830 + h4_37831)), Value(e1_37834)}; call(at19_37738, undefined, t70719, uint32_t(3)); }); Value t70727 = ({ const Value t70720[] = {Value(x02_37828), Value((y_37830 + h4_37831)), Value(e1_37834)}; call(at19_37738, undefined, t70720, uint32_t(3)); }); f4372(t70724, t70725, t70726, t70727, ({ const Value t70721 = sc_37725; ({ const Value t70722[] = {({ const Value t70723[] = {col_37832, Value(1.06)}; call(G.dim8_4340, undefined, t70723, uint32_t(2)); })}; invoke(t70721, NM(584), SITE(43643), t70722, uint32_t(1)); }); }), L5_37726); });
(void)({ Value t70733 = ({ const Value t70728[] = {Value(x02_37828), Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70728, uint32_t(3)); }); Value t70734 = ({ const Value t70729[] = {x12_37829, Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70729, uint32_t(3)); }); Value t70735 = ({ const Value t70730[] = {x12_37829, Value(y_37830), Value(e1_37834)}; call(at19_37738, undefined, t70730, uint32_t(3)); }); Value t70736 = ({ const Value t70731[] = {Value(x02_37828), Value(y_37830), Value(e1_37834)}; call(at19_37738, undefined, t70731, uint32_t(3)); }); f4372(t70733, t70734, t70735, t70736, ({ const Value t70732[] = {col_37832, Value(0.55)}; call(G.dim8_4340, undefined, t70732, uint32_t(2)); }), L5_37726); });
(void)({ Value t70742 = ({ const Value t70737[] = {Value(x02_37828), Value(y_37830), Value(e1_37834)}; call(at19_37738, undefined, t70737, uint32_t(3)); }); Value t70743 = ({ const Value t70738[] = {Value(x02_37828), Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70738, uint32_t(3)); }); Value t70744 = ({ const Value t70739[] = {Value(x02_37828), Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70739, uint32_t(3)); }); Value t70745 = ({ const Value t70740[] = {Value(x02_37828), Value((y_37830 + h4_37831)), Value(e1_37834)}; call(at19_37738, undefined, t70740, uint32_t(3)); }); f4372(t70742, t70743, t70744, t70745, ({ const Value t70741[] = {col_37832, Value(0.82)}; call(G.dim8_4340, undefined, t70741, uint32_t(2)); }), L5_37726); });
(void)({ Value t70751 = ({ const Value t70746[] = {x12_37829, Value(y_37830), Value(e0_37833)}; call(at19_37738, undefined, t70746, uint32_t(3)); }); Value t70752 = ({ const Value t70747[] = {x12_37829, Value(y_37830), Value(e1_37834)}; call(at19_37738, undefined, t70747, uint32_t(3)); }); Value t70753 = ({ const Value t70748[] = {x12_37829, Value((y_37830 + h4_37831)), Value(e1_37834)}; call(at19_37738, undefined, t70748, uint32_t(3)); }); Value t70754 = ({ const Value t70749[] = {x12_37829, Value((y_37830 + h4_37831)), Value(e0_37833)}; call(at19_37738, undefined, t70749, uint32_t(3)); }); f4372(t70751, t70752, t70753, t70754, ({ const Value t70750[] = {col_37832, Value(0.74)}; call(G.dim8_4340, undefined, t70750, uint32_t(2)); }), L5_37726); });
return undefined;
}
// function 132131
Value w4407(const Call& c) { (void)c;     Value u_38067 = c[0]; 
return u_38067;
}
// function 134840
Value w4503(const Call& c) { (void)c;   const Value q2_38764 = c.fn->held_()[0]; const Value r4_38765 = c.fn->held_()[1];  Value v_38768 = c[0]; 
return Value((({ double t72164 = (num(element(q2_38764, 1.0)) - num(v_38768)); (t72164 * (num(element(r4_38765, 1.0)) - num(v_38768))); }) < 0.0));
}
// a2 135012
double f4519(double n3_38888, Value sd_38882) { Globals& G = *now_; 
return ({ double t72258 = (n3_38888 + (0.34 * num(({ const Value t72257[] = {sd_38882, Value(2006.0), Value(n3_38888)}; call(G.hash_268, undefined, t72257, uint32_t(3)); })))); (t72258 * G.WIDE9_4432); });
}
// function 135456
Value w4561(const Call& c) { (void)c;   const Value top3_39373 = c.fn->held_()[0];   
return Value((num(top3_39373) - 0.01));
}
// function 137180
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39459 = c.fn->held_()[0];  Value s2_39471 = c[0]; 
return Value((((({ Value t73409 = ({ const Value t73408[] = {get(q2_39459, NM(321), SITE(45131)), get(q2_39459, NM(322), SITE(45132)), Value((num(get(s2_39471, NM(321), SITE(45133))) - 0.3)), add(get(s2_39471, NM(322), SITE(45134)), Value(0.3))}; call(G.cross4_4505, undefined, t73408, uint32_t(4)); }); less(t73409, Value((0.55 * num(get(q2_39459, NM(4), SITE(45135))))), 1); }) && ({ Value t73410 = get(q2_39459, NM(368), SITE(45136)); less(t73410, add((truthy(get(s2_39471, NM(565), SITE(45140))) ? get(get(s2_39471, NM(565), SITE(45137)), NM(369), SITE(45138)) : get(s2_39471, NM(369), SITE(45139))), Value(0.45)), 0); })) && ({ Value t73411 = get(q2_39459, NM(368), SITE(45141)); less(t73411, Value((num(get(s2_39471, NM(368), SITE(45142))) - 0.3)), 1); })) && !truthy(get(s2_39471, NM(136), SITE(45143)))));
}
// function 137812
Value w4670(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39639 = c.fn->held_()[0]; const Value s2_39649 = c.fn->held_()[1]; const Value c0_39633 = c.fn->held_()[2]; const Value c1_39634 = c.fn->held_()[3]; const Value b0_39928 = c.fn->held_()[4]; const Value b1_39929 = c.fn->held_()[5]; const Value card5_39628 = c.fn->held_()[6]; const double W9_39637 = num(c.fn->held_()[7]); const double T6_39638 = num(c.fn->held_()[8]);  Value a2_39934 = c[0]; Value y_39935 = c[1]; Value b_39936 = c[2]; 
return f4620(({ const Value t74218[] = {Value(Jmax(num(get(s2_39649, NM(321), SITE(45905))), num(c0_39633))), Value(Jmin(num(get(s2_39649, NM(322), SITE(45906))), num(c1_39634))), Value(({ double t74219 = (num(b_39936) - num(b0_39928)); (t74219 / (num(b1_39929) - num(b0_39928))); }))}; call(G.mix3_265, undefined, t74218, uint32_t(3)); }), y_39935, card5_39628, W9_39637, T6_39638);
}
// round14 137917
double f4697(Value p_40053, Value q2_40054) { 
return (((!truthy(get(p_40053, NM(103), SITE(46100))) || !truthy(get(q2_40054, NM(103), SITE(46101)))) || (!equal(get(get(p_40053, NM(103), SITE(46102)), NM(83), SITE(46103)), TX(143)) && !equal(get(get(q2_40054, NM(103), SITE(46104)), NM(83), SITE(46105)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74436 = get(get(p_40053, NM(103), SITE(46096)), NM(1074), SITE(46097)); Jmin(num(t74436), num(get(get(q2_40054, NM(103), SITE(46098)), NM(1074), SITE(46099)))); })));
}
// at19 138276
Value f4742(Value x_40365, Value b_40366, Value off3_40345, Value sg_40349, Value cols3_40351, Value sc_40341, Value M7_40350, Value out10_40343) { Globals& G = *now_; 
Value p_40367 = f4741(x_40365, cols3_40351, sc_40341, M7_40350, sg_40349, out10_40343); Value o_40368 = ({ const Value t74836[] = {p_40367, ({ Value t74838 = ({ const Value t74837[] = {p_40367}; call(off3_40345, undefined, t74837, uint32_t(1)); }); add(t74838, Value((num(sg_40349) * num(b_40366)))); })}; call(G.lay3_4147, undefined, t74836, uint32_t(2)); });
return listed({({ Value t74839 = get(p_40367, NM(7), SITE(46424)); add(t74839, element(o_40368, 0.0)); }), ({ Value t74840 = get(p_40367, NM(493), SITE(46425)); add(t74840, element(o_40368, 1.0)); })});
}
Value w4742(const Call& c) { (void)c; const Value off3_40345 = c.fn->held_()[0]; const Value sg_40349 = c.fn->held_()[1]; const Value cols3_40351 = c.fn->held_()[2]; const Value sc_40341 = c.fn->held_()[3]; const Value M7_40350 = c.fn->held_()[4]; const Value out10_40343 = c.fn->held_()[5]; return Value(f4742(c[0], c[1], off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350, out10_40343)); }
// T6 138421
double f4769(Value y_40521, Value c2_40506) { 
return ({ double t75055 = (num(get(c2_40506, NM(369), SITE(46667))) - num(y_40521)); (t75055 / ({ Value t75054 = get(c2_40506, NM(369), SITE(46668)); (num(t75054) - num(get(c2_40506, NM(368), SITE(46669)))); })); });
}
// height 139489
Value f4816(Value X_40836, Value H0_40831, Value w_40827, Value m3_40828) { Globals& G = *now_; 
Value u_40837 = f4815(X_40836, m3_40828);
return (less(u_40837, Value(0.0), 2) ? H0_40831 : ({ const Value t75805[] = {H0_40831, ({ const Value t75806 = w_40827; ({ const Value t75807[] = {X_40836}; invoke(t75806, NM(42), SITE(47201), t75807, uint32_t(1)); }); }), u_40837}; call(G.mix3_265, undefined, t75805, uint32_t(3)); }));
}
Value w4816(const Call& c) { (void)c; const Value H0_40831 = c.fn->held_()[0]; const Value w_40827 = c.fn->held_()[1]; const Value m3_40828 = c.fn->held_()[2]; return Value(f4816(c[0], H0_40831, w_40827, m3_40828)); }
// col 140113
Value f4897(Value X_41372, Value cache2_41354, Value sc_41347, Value out10_41349) { 
Value p_41373 = ({ const Value t76930 = cache2_41354; ({ const Value t76931[] = {X_41372}; invoke(t76930, NM(75), SITE(47825), t76931, uint32_t(1)); }); });
if (!truthy(p_41373)) {
(void)({ const Value t76932 = cache2_41354; ({ const Value t76933[] = {X_41372, (p_41373 = ({ const Value t76934 = sc_41347; ({ const Value t76935[] = {X_41372, out10_41349}; invoke(t76934, NM(178), SITE(47826), t76935, uint32_t(2)); }); }))}; invoke(t76932, NM(76), SITE(47827), t76933, uint32_t(2)); }); });
}
return p_41373;
}
// pt 140312
Value f4926(double t_41556, Value a2_41550, Value b_41551, Value sag_41552) { 
return listed({({ Value t77061 = element(a2_41550, 0.0); add(t77061, Value((({ Value t77060 = element(b_41551, 0.0); (num(t77060) - num(element(a2_41550, 0.0))); }) * t_41556))); }), Value(({ Value t77064 = ({ Value t77063 = element(a2_41550, 1.0); add(t77063, Value((({ Value t77062 = element(b_41551, 1.0); (num(t77062) - num(element(a2_41550, 1.0))); }) * t_41556))); }); (num(t77064) - (((4.0 * num(sag_41552)) * t_41556) * (1.0 - t_41556))); })), ({ Value t77066 = element(a2_41550, 2.0); add(t77066, Value((({ Value t77065 = element(b_41551, 2.0); (num(t77065) - num(element(a2_41550, 2.0))); }) * t_41556))); })});
}
// B14 140387
double f4935(Value p_41638, Value F6_41626) { Globals& G = *now_; 
return ({ double t77214 = f4934(p_41638); (t77214 - G.WIDE12_4658); });
}
Value w4935(const Call& c) { (void)c; const Value F6_41626 = c.fn->held_()[0]; return Value(f4935(c[0], F6_41626)); }
// seams 143770
Value w4996(const Call& c) { Globals& G = *now_; (void)c;     const Value t77614 = c[0]; needObject(t77614); Value W9_42016 = get(t77614, NM(997), SITE(48245)); Value X_42017 = get(t77614, NM(477), SITE(48246)); Value plan9_42018 = get(t77614, NM(142), SITE(48247)); Value len3_42019 = get(t77614, NM(85), SITE(48248)); Value from4_42020 = get(t77614, NM(123), SITE(48249)); Value base11_42021 = get(t77614, NM(481), SITE(48250)); Value roof6_42022 = get(t77614, NM(565), SITE(48251)); Value belt2_42023 = get(t77614, NM(138), SITE(48252)); Value corner5_42024 = get(t77614, NM(1941), SITE(48253)); 
double N8_42025 = (std::ceil((num(roof6_42022) - num(base11_42021))) + 1.0); double reach9_42027 = (num(len3_42019) * 0.22); Value turn8_42028 = ({ const Value t77615 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77616[] = {Value(function(w4998, "", 1, {Value(reach9_42027), plan9_42018, from4_42020, len3_42019}, 2))}; invoke(t77615, NM(16), SITE(48254), t77616, uint32_t(1)); }); });
Value ys_42030 = ({ const Value t77617 = global(NM(122), SITE(48255)); ({ const Value t77618[] = {made(SHAPE(6), {Value(N8_42025)}), Value(function(w5000, "", 2, {base11_42021}, 2))}; invoke(t77617, NM(123), SITE(48256), t77618, uint32_t(2)); }); }); Value rear2_42031 = ({ const Value t77619[] = {({ const Value t77620 = ys_42030; ({ const Value t77621[] = {Value(function(w5001, "", 1, {corner5_42024, from4_42020, len3_42019, turn8_42028, W9_42016, Value(reach9_42027), X_42017}, 2))}; invoke(t77620, NM(16), SITE(48257), t77621, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77619, uint32_t(2)); }); Value front7_42032 = ({ const Value t77622[] = {({ const Value t77623 = ys_42030; ({ const Value t77624[] = {Value(function(w5002, "", 1, {from4_42020, len3_42019, corner5_42024, turn8_42028, W9_42016, Value(reach9_42027), X_42017}, 2))}; invoke(t77623, NM(16), SITE(48258), t77624, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77622, uint32_t(2)); });
Value top3_42033 = roof6_42022;
while ((({ Value t77625 = top3_42033; less(t77625, add(belt2_42023, Value(4.0)), 1); }) && (std::fabs(({ Value t77628 = ({ const Value t77626[] = {Value((num(top3_42033) - 1.0))}; call(W9_42016, undefined, t77626, uint32_t(1)); }); (num(t77628) - num(({ const Value t77627[] = {top3_42033}; call(W9_42016, undefined, t77627, uint32_t(1)); }))); })) > 3.8))) {
(top3_42033 = Value((num(top3_42033) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5003, "rear", 1, {rear2_42031, base11_42021, Value(N8_42025)}, 2)), Value(function(w5004, "front", 1, {front7_42032, base11_42021, Value(N8_42025)}, 2)), Value((num(top3_42033) - 0.5))});
}
// rear 143792
Value w5003(const Call& c) { (void)c;   const Value rear2_42031 = c.fn->held_()[0]; const Value base11_42021 = c.fn->held_()[1]; const double N8_42025 = num(c.fn->held_()[2]);  Value y_42053 = c[0]; 
return f4997(rear2_42031, y_42053, base11_42021, N8_42025);
}
// function 143873
Value w5028(const Call& c) { (void)c;   const Value z_42170 = c.fn->held_()[0]; const double d_42171 = num(c.fn->held_()[1]); Box* y_42176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42078 = c.fn->held_()[3]; const Value high4_42077 = c.fn->held_()[4]; const Value S44_42076 = c.fn->held_()[5];  Value e_42177 = c[0]; 
return Value(({ Value t77937 = f5014(add(z_42170, Value(((d_42171 * num(e_42177)) * 0.6))), A3_42078); f5013(t77937, f5015(y_42176->v, A3_42078), high4_42077, S44_42076); }));
}
// function 143934
Value w5036(const Call& c) { (void)c;     Value v_42242 = c[0]; 
return Value((-num(v_42242)));
}
// rubber 147372
Value f5299(Value A3_43669, Value st6_43670, double from4_43671, Value wet7_43672) { Globals& G = *now_; 
Value R6_43673 = get(st6_43670, NM(1971), SITE(49640)); Value m3_43674 = ({ Value t80099; t80099 = ({ const Value t80100 = R6_43673; if (t80100.none()) goto L80098; get(t80100, NM(302), SITE(49641)); }); L80098: t80099; });
if (((!truthy(m3_43674) || !truthy(get(m3_43674, NM(1972), SITE(49642)))) || less(({ Value t80101 = get(m3_43674, NM(1286), SITE(49643)); add(t80101, get(R6_43673, NM(103), SITE(49644))); }), Value(from4_43671), 0))) {
return undefined;
}
Value P15_43675 = get(m3_43674, NM(876), SITE(49645)); Value T6_43676 = get(A3_43669, NM(1556), SITE(49646)); Value E2_43677 = get(A3_43669, NM(287), SITE(49647)); Value gl_43678 = get(A3_43669, NM(522), SITE(49648));
Value S44_43679 = get(A3_43669, NM(184), SITE(49649));
if (((!truthy(S44_43679) || !equal(get(S44_43679, NM(302), SITE(49650)), m3_43674)) || ({ Value t80102 = get(S44_43679, NM(1973), SITE(49651)); !equal(t80102, get(get(A3_43669, NM(173), SITE(49652)), NM(1973), SITE(49653))); }))) {
(void)(S44_43679 = ({ const Value t80111 = made(SHAPE(785), {m3_43674, get(get(A3_43669, NM(173), SITE(49654)), NM(1973), SITE(49655)), ({ const Value t80103[] = {Value(({ double t80104 = G.NR2_4851; (t80104 * G.C4_4860); }))}; construct(global(NM(213), SITE(49656)), t80103, uint32_t(1)); }), ({ const Value t80105[] = {Value(G.NR2_4851)}; construct(global(NM(1403), SITE(49657)), t80105, uint32_t(1)); }), ({ const Value t80110 = ({ Value t80107; t80107 = ({ const Value t80108 = S44_43679; if (t80108.none()) goto L80106; get(t80108, NM(365), SITE(49658)); }); L80106: t80107; }); truthy(t80110) ? t80110 : ({ const Value t80109[] = {Value((G.MOST15_4861 * 84.0))}; construct(global(NM(205), SITE(49659)), t80109, uint32_t(1)); }); })}); set(A3_43669, NM(184), t80111, SITE(49660)); t80111; }));
}
Value W9_43680 = get(S44_43679, NM(997), SITE(49661)); Value B14_43681 = get(S44_43679, NM(365), SITE(49662)); Value F6_43682 = ({ const Value t80112[] = {A3_43669, R6_43673}; call(G.feet2_4866, undefined, t80112, uint32_t(2)); }); double pair3_43683 = (truthy(get(R6_43673, NM(844), SITE(49663))) ? 1.0 : 2.0);
double n3_43684 = 0.0;
{ double i_43685 = 0.0;
for (; (({ double t80114 = i_43685; (t80114 < G.NR2_4851); }) && ({ double t80115 = n3_43684; (t80115 < (num(lengthOf(B14_43681, SITE(49664))) - 84.0)); })); (i_43685 = (i_43685 + 1.0))) {
{
Value v_43686 = ({ Value t80116 = get(m3_43674, NM(789), SITE(49665)); element(t80116, i_43685); });
if (!truthy(v_43686)) {
continue;
}
double j_43687 = ({ double t80117 = i_43685; (t80117 * G.RP_4852); }); Value s0_43688 = ({ Value t80118 = element(P15_43675, j_43687); add(t80118, get(R6_43673, NM(103), SITE(49666))); }); Value s1_43689 = ({ Value t80119 = element(P15_43675, (j_43687 + 3.0)); add(t80119, get(R6_43673, NM(103), SITE(49667))); });
if ((((less(s0_43688, Value(from4_43671), 0) && less(s1_43689, Value(from4_43671), 0)) || (less(s0_43688, Value((from4_43671 + G.SEEN3_4862)), 1) && less(s1_43689, Value((from4_43671 + G.SEEN3_4862)), 1))) || (equal(s0_43688, s1_43689) && less(element(P15_43675, (j_43687 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43690 = ({ const Value t80120 = m3_43674; ({ const Value t80121[] = {Value(i_43685)}; invoke(t80120, NM(12), SITE(49668), t80121, uint32_t(1)); }); });
if (less(f3_43690, Value(0.0), 2)) {
{
(void)({ Value t80123 = get(m3_43674, NM(789), SITE(49669)); ({ const double t80122 = 0.0; put(t80123, Value(i_43685), Value(t80122)); t80122; }); });
continue;
}
}
double c2_43691 = ({ double t80124 = i_43685; (t80124 * G.C4_4860); }); Value half6_43692 = element(F6_43682, (num(element(P15_43675, (j_43687 + 6.0))) * 2.0)); Value h4_43693 = element(F6_43682, ((num(element(P15_43675, (j_43687 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80125 = get(S44_43679, NM(789), SITE(49670)); element(t80125, i_43685); }), v_43686)) {
{
(void)({ Value t80127 = get(S44_43679, NM(789), SITE(49671)); ({ const Value t80126 = v_43686; put(t80127, Value(i_43685), t80126); t80126; }); });
{ double e_43696 = 0.0;
for (; (e_43696 < 2.0); (e_43696 = (e_43696 + 1.0))) {
{
Value p_43697 = ({ const Value t80129 = T6_43676; ({ const Value t80130[] = {(truthy(e_43696) ? s1_43689 : s0_43688), G.Q2_4859}; invoke(t80129, NM(81), SITE(49672), t80130, uint32_t(2)); }); }); Value o_43698 = ({ Value t80131 = element(P15_43675, (j_43687 + (truthy(e_43696) ? 4.0 : 1.0))); add(t80131, get(R6_43673, NM(171), SITE(49673))); }); double ca_43699 = std::cos(num(get(p_43697, NM(60), SITE(49674)))); double sa_43700 = std::sin(num(get(p_43697, NM(60), SITE(49675)))); double k_43701 = (c2_43691 + (e_43696 * 5.0));
(void)({ const Value t80133 = ({ Value t80132 = get(p_43697, NM(7), SITE(49676)); add(t80132, Value((ca_43699 * num(o_43698)))); }); put(W9_43680, Value(k_43701), t80133); t80133; });
(void)({ const Value t80136 = ({ Value t80135 = get(p_43697, NM(8), SITE(49677)); add(t80135, ({ const Value t80134[] = {A3_43669, (truthy(e_43696) ? s1_43689 : s0_43688), o_43698, half6_43692}; call(G.beside5_4868, undefined, t80134, uint32_t(4)); })); }); put(W9_43680, Value((k_43701 + 1.0)), t80136); t80136; });
(void)({ const Value t80138 = ({ Value t80137 = get(p_43697, NM(493), SITE(49678)); add(t80137, Value((sa_43700 * num(o_43698)))); }); put(W9_43680, Value((k_43701 + 2.0)), t80138); t80138; });
(void)({ const double t80139 = ca_43699; put(W9_43680, Value((k_43701 + 3.0)), Value(t80139)); t80139; });
(void)({ const double t80140 = sa_43700; put(W9_43680, Value((k_43701 + 4.0)), Value(t80140)); t80140; });
}
} }
}
}
Value k0_43694 = ({ const Value t80141[] = {Value((num(element(P15_43675, (j_43687 + 2.0))) * num(f3_43690))), wet7_43672}; call(G.share8_4864, undefined, t80141, uint32_t(2)); }); Value k1_43695 = ({ const Value t80142[] = {Value((num(element(P15_43675, (j_43687 + 5.0))) * num(f3_43690))), wet7_43672}; call(G.share8_4864, undefined, t80142, uint32_t(2)); });
{ double t_43702 = 0.0;
for (; (t_43702 < pair3_43683); (t_43702 = (t_43702 + 1.0))) {
{
Value g_43703 = ((pair3_43683 == 1.0) ? Value(0.0) : (truthy(t_43702) ? half6_43692 : Value((-num(half6_43692)))));
{ double q2_43704 = 0.0;
for (; (q2_43704 < 6.0); (q2_43704 = (q2_43704 + 1.0))) {
{
double end2_43705 = ((((q2_43704 == 1.0) || (q2_43704 == 2.0)) || (q2_43704 == 4.0)) ? 5.0 : 0.0); double e_43706 = ((((q2_43704 == 0.0) || (q2_43704 == 1.0)) || (q2_43704 == 3.0)) ? (-1.0) : 1.0); double k_43707 = (c2_43691 + end2_43705); Value x_43708 = element(W9_43680, (k_43707 + 3.0)); Value z_43709 = element(W9_43680, (k_43707 + 4.0));
(void)({ double t80149 = ({ const double t80147 = n3_43684; n3_43684 = (t80147 + 1.0); t80147; }); ({ const double t80148 = ({ Value t80146 = ({ Value t80145 = element(W9_43680, k_43707); add(t80145, Value((num(x_43708) * num(g_43703)))); }); (num(t80146) - num(element(E2_43677, 0.0))); }); put(B14_43681, Value(t80149), Value(t80148)); t80148; }); });
(void)({ double t80153 = ({ const double t80151 = n3_43684; n3_43684 = (t80151 + 1.0); t80151; }); ({ const double t80152 = ({ Value t80150 = element(W9_43680, (k_43707 + 1.0)); (num(t80150) - num(element(E2_43677, 1.0))); }); put(B14_43681, Value(t80153), Value(t80152)); t80152; }); });
(void)({ double t80158 = ({ const double t80156 = n3_43684; n3_43684 = (t80156 + 1.0); t80156; }); ({ const double t80157 = ({ Value t80155 = ({ Value t80154 = element(W9_43680, (k_43707 + 2.0)); add(t80154, Value((num(z_43709) * num(g_43703)))); }); (num(t80155) - num(element(E2_43677, 2.0))); }); put(B14_43681, Value(t80158), Value(t80157)); t80157; }); });
(void)({ double t80161 = ({ const double t80159 = n3_43684; n3_43684 = (t80159 + 1.0); t80159; }); ({ const double t80160 = (num(x_43708) * e_43706); put(B14_43681, Value(t80161), Value(t80160)); t80160; }); });
(void)({ double t80164 = ({ const double t80162 = n3_43684; n3_43684 = (t80162 + 1.0); t80162; }); ({ const double t80163 = (num(z_43709) * e_43706); put(B14_43681, Value(t80164), Value(t80163)); t80163; }); });
(void)({ double t80167 = ({ const double t80165 = n3_43684; n3_43684 = (t80165 + 1.0); t80165; }); ({ const double t80166 = (num(h4_43693) * e_43706); put(B14_43681, Value(t80167), Value(t80166)); t80166; }); });
(void)({ const Value t80169 = (truthy(end2_43705) ? k1_43695 : k0_43694); put(B14_43681, Value(({ const double t80168 = n3_43684; n3_43684 = (t80168 + 1.0); t80168; })), t80169); t80169; });
}
} }
}
} }
}
} }
if (truthy(n3_43684)) {
{
(void)({ const Value t80170 = gl_43678; ({ const Value t80171[] = {TX(2763)}; invoke(t80170, NM(839), SITE(49679), t80171, uint32_t(1)); }); });
(void)({ const Value t80172 = gl_43678; ({ const Value t80173[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80172, NM(76), SITE(49680), t80173, uint32_t(2)); }); });
(void)({ const Value t80174 = gl_43678; ({ const Value t80175[] = {TX(2763), B14_43681, Value(n3_43684)}; invoke(t80174, NM(1015), SITE(49681), t80175, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148163
Value w5318(const Call& c) { (void)c;     Value n4_43929 = c[0]; 
return Value((num(n4_43929) * 0.46));
}
// band7 148269
Value f5322(Value c2_43946, double h0_43947, double h1_43948, Value x_43931, Value T6_43937, double far8_43939, Value X_43933, Value Y_43934, double F6_43935) { Globals& G = *now_; 
(void)({ const Value t80709 = ({ const Value t80708[] = {c2_43946}; call(G.css6_4933, undefined, t80708, uint32_t(1)); }); set(x_43931, NM(27), t80709, SITE(50116)); t80709; });
for (Walk t80710(listed({get(T6_43937, NM(117), SITE(50117)), get(T6_43937, NM(61), SITE(50118))})); t80710.next();) { Value e_43949 = t80710.now();
{
(void)({ const Value t80711 = x_43931; invoke(t80711, NM(119), SITE(50119), nullptr, uint32_t(0)); });
{ double i_43950 = 0.0;
for (; ({ double t80713 = i_43950; less(Value(t80713), lengthOf(G.AT3_4913, SITE(50120)), 0); }); (i_43950 = (i_43950 + 1.0))) {
{
double d_43951 = Jmin(far8_43939, num(({ Value t80714 = G.AT3_4913; element(t80714, i_43950); })));
(void)({ const Value t80715 = x_43931; const Value t80716 = element(t80715, (truthy(i_43950) ? TX(257) : TX(258))); ({ const Value t80717[] = {({ const Value t80718[] = {e_43949, Value(d_43951)}; call(X_43933, undefined, t80718, uint32_t(2)); }), f5321(d_43951, h0_43947, Y_43934, F6_43935)}; call(t80716, t80715, t80717, uint32_t(2)); }); });
}
} }
{ Value i_43952 = lengthOf(G.AT3_4913, SITE(50121));
for (; truthy(({ const double t80720 = num(i_43952); i_43952 = Value((t80720 - 1.0)); t80720; })); ) {
{
double d_43953 = Jmin(far8_43939, num(({ Value t80721 = G.AT3_4913; element(t80721, i_43952); })));
(void)({ const Value t80722 = x_43931; ({ const Value t80723[] = {({ const Value t80724[] = {e_43949, Value(d_43953)}; call(X_43933, undefined, t80724, uint32_t(2)); }), f5321(d_43953, h1_43948, Y_43934, F6_43935)}; invoke(t80722, NM(276), SITE(50122), t80723, uint32_t(2)); }); });
}
} }
(void)({ const Value t80725 = x_43931; invoke(t80725, NM(277), SITE(50123), nullptr, uint32_t(0)); });
(void)({ const Value t80726 = x_43931; invoke(t80726, NM(204), SITE(50124), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slowed 156130
Value w5406(const Call& c) { Globals& G = *now_; (void)c;     Value g_44577 = c[0]; Value G22_44578 = c[1]; Value t82126 = c[2]; if (t82126.undef()) t82126 = Value(object()); const Value t82127 = t82126; needObject(t82127); Value t82128 = get(t82127, NM(495), SITE(51086)); if (t82128.undef()) t82128 = Value((-1.0)); Value i_44579 = t82128; Value t82129 = get(t82127, NM(87), SITE(51087)); if (t82129.undef()) t82129 = null; Value share9_44580 = t82129; Value t82130 = get(t82127, NM(578), SITE(51088)); if (t82130.undef()) t82130 = Value(0.0); Value wind_44581 = t82130; Value t82131 = get(t82127, NM(2017), SITE(51089)); if (t82131.undef()) t82131 = Value(0.0); Value mm_44582 = t82131; Value t82132 = get(t82127, NM(2018), SITE(51090)); if (t82132.undef()) t82132 = Value(false); Value through_44583 = t82132; 
if (((!truthy(g_44577) || less(lengthOf(g_44577, SITE(51091)), Value(20.0), 0)) || ((((!truthy(through_44583) && !truthy(share9_44580)) && !truthy(wind_44581)) && !truthy(get(G22_44578, NM(2019), SITE(51092)))) && equal(get(G22_44578, NM(183), SITE(51093)), Value(1.0))))) {
return g_44577;
}
Value n3_44584 = lengthOf(g_44577, SITE(51094)); Value V5_44585 = Value(array()); Value A3_44586 = Value(array());
{ double k2_44595 = 0.0;
for (; less(Value(k2_44595), n3_44584, 0); (k2_44595 = (k2_44595 + 1.0))) {
(void)({ const Value t82134 = V5_44585; ({ const Value t82135[] = {Value((({ double t82140 = ({ Value t82137 = element(g_44577, ({ double t82136 = (num(n3_44584) - 1.0); Jmin(t82136, (k2_44595 + 2.0)); })); (num(t82137) - num(element(g_44577, Jmax(0.0, (k2_44595 - 2.0))))); }); (t82140 / ({ double t82139 = ({ double t82138 = (num(n3_44584) - 1.0); Jmin(t82138, (k2_44595 + 2.0)); }); (t82139 - Jmax(0.0, (k2_44595 - 2.0))); })); }) * 10.0))}; invoke(t82134, NM(2), SITE(51095), t82135, uint32_t(1)); }); });
} }
{ double k2_44596 = 0.0;
for (; less(Value(k2_44596), n3_44584, 0); (k2_44596 = (k2_44596 + 1.0))) {
{
double a2_44597 = Jmax(0.0, (k2_44596 - 2.0)); double b_44598 = ({ double t82142 = (num(n3_44584) - 1.0); Jmin(t82142, (k2_44596 + 2.0)); });
(void)({ const Value t82143 = A3_44586; ({ const Value t82144[] = {Value(((({ Value t82145 = element(V5_44585, b_44598); (num(t82145) - num(element(V5_44585, a2_44597))); }) / (b_44598 - a2_44597)) * 10.0))}; invoke(t82143, NM(2), SITE(51096), t82144, uint32_t(1)); }); });
}
} }
double top3_44587 = num(({ const Value t82146 = global(NM(14), SITE(51097)); ({ Arr* t82147 = array(2); t82147->push(Value(5.2)); spread(t82147, ({ const Value t82148 = A3_44586; ({ const Value t82149[] = {Value(0.0), Value(40.0)}; invoke(t82148, NM(74), SITE(51098), t82149, uint32_t(2)); }); })); const Value t82147r = invoke(t82146, NM(130), SITE(51099), t82147->a, uint32_t(t82147->n)); keep(t82147); t82147r; }); })); double go4_44588 = Jmax(0.0, num(({ const Value t82150 = g_44577; ({ const Value t82151[] = {Value(function(w5407, "", 1, {}, 2))}; invoke(t82150, NM(711), SITE(51100), t82151, uint32_t(1)); }); }))); Value out10_44589 = ({ const Value t82152 = g_44577; ({ const Value t82153[] = {Value(0.0), Value((go4_44588 + 1.0))}; invoke(t82152, NM(74), SITE(51101), t82153, uint32_t(2)); }); }); Value end2_44590 = element(g_44577, (num(n3_44584) - 1.0));
Value p_44591 = ({ const Value t82154 = element(out10_44589, go4_44588); !t82154.none() ? t82154 : Value(0.0); }); Value v_44592 = ({ const Value t82155 = element(V5_44585, go4_44588); truthy(t82155) ? t82155 : Value(0.0); }); double k_44593 = go4_44588;
Value lay5_44594 = (truthy(get(G22_44578, NM(2019), SITE(51103))) ? ({ const Value t82156 = Value(function(w5408, "", 1, {Value(top3_44587)}, 2)); ({ const Value t82157[] = {Value((({ double t82160 = ({ Value t82158 = get(G22_44578, NM(2019), SITE(51102)); (num(t82158) * G.HOLD_5162); }); (t82160 * num(({ const Value t82159[] = {i_44579}; call(G.bears2_5163, undefined, t82159, uint32_t(1)); }))); }) * 9.81))}; call(t82156, undefined, t82157, uint32_t(1)); }); }) : Value(function(w5410, "", 2, {Value(top3_44587), G22_44578}, 2)));
while ((less(p_44591, end2_44590, 0) && less(lengthOf(out10_44589, SITE(51104)), Value(1800.0), 0))) {
{
{ double e_44605 = 0.0;
for (; (e_44605 < 5.0); (e_44605 = (e_44605 + 1.0))) {
{
while ((({ double t82162 = k_44593; (t82162 < (num(n3_44584) - 2.0)); }) && ({ Value t82163 = element(V5_44585, k_44593); less(t82163, v_44592, 0); }))) {
(k_44593 = (k_44593 + 1.0));
}
double a2_44606 = ({ double t82172 = ({ double t82170 = ({ double t82166 = Jmax(num(element(A3_44586, k_44593)), 0.05); Jmin(t82166, num(({ const Value t82164[] = {p_44591, (truthy(share9_44580) ? ({ const Value t82165[] = {v_44592}; call(share9_44580, undefined, t82165, uint32_t(1)); }) : Value(1.0))}; call(lay5_44594, undefined, t82164, uint32_t(2)); }))); }); (t82170 - (0.00035 * ({ double t82169 = ({ Value t82167 = add(v_44592, wind_44581); (num(t82167) * std::fabs(num(add(v_44592, wind_44581)))); }); (t82169 - ({ Value t82168 = v_44592; (num(t82168) * num(v_44592)); })); }))); }); (t82172 - ({ double t82171 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44582)) - 1.0))) * num(v_44592)); (t82171 * num(v_44592)); })); });
(void)(v_44592 = Value(Jmax(1.0, num(add(v_44592, Value((a2_44606 * 0.02)))))));
(void)(p_44591 = ({ Value t82173 = p_44591; add(t82173, Value((num(v_44592) * 0.02))); }));
}
} }
(void)({ const Value t82174 = out10_44589; ({ const Value t82175[] = {p_44591}; invoke(t82174, NM(2), SITE(51105), t82175, uint32_t(1)); }); });
}
}
return out10_44589;
}
// function 156327
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44699 = c.fn->held_()[0];   
(void)(G.coming_5173 = true);
{ Finally fin_82331([&] {
(void)(G.coming_5173 = false);
});
{
(void)call(restage2_44699, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// planOf 157252
Value f5440(Value q2_44848, Value course2_44849, Value g_44850, Value b_44851, Value kg_44852, Value mu_44853, Value out10_44854) { Globals& G = *now_; if (missing(g_44850)) g_44850 = Value(1.0); if (missing(b_44851)) b_44851 = Value(0.92); if (missing(kg_44852)) kg_44852 = get(q2_44848, NM(2010), SITE(51375)); if (missing(mu_44853)) mu_44853 = Value(1.0); if (missing(out10_44854)) out10_44854 = ({ const Value t82572[] = {add(get(course2_44849, NM(126), SITE(51376)), Value(1.0))}; construct(global(NM(205), SITE(51377)), t82572, uint32_t(1)); }); 
Value n3_44855 = get(course2_44849, NM(126), SITE(51378)); Value h4_44856 = get(course2_44849, NM(681), SITE(51379));
{ double k_44857 = 0.0;
for (; less(Value(k_44857), n3_44855, 2); (k_44857 = (k_44857 + 1.0))) {
{
Value s2_44858 = ({ Value t82574 = get(course2_44849, NM(2059), SITE(51380)); element(t82574, k_44857); });
double v_44859 = 99.0;
if (less(s2_44858, Value(200.0), 0)) {
{
double u_44860 = ({ double t82575 = (num(s2_44858) * num(s2_44858)); (t82575 / G.G20_5236); });
double a2_44861 = (((num(({ const Value t82576[] = {q2_44848}; call(G.acrossOf_5246, undefined, t82576, uint32_t(1)); })) * num(mu_44853)) * num(g_44850)) * num(g_44850)); double d_44862 = ({ double t82577 = ((a2_44861 * 0.5) * num(get(q2_44848, NM(993), SITE(51381)))); (t82577 / (num(kg_44852) * G.G20_5236)); }); double e_44863 = (1.0 - (u_44860 * d_44862));
(void)(v_44859 = ((e_44863 > 0.05) ? std::sqrt(((u_44860 * a2_44861) / e_44863)) : 199.0));
}
} else {
(void)(v_44859 = 199.0);
}
(void)({ double t82579 = k_44857; ({ const double t82578 = v_44859; put(out10_44854, Value(t82579), Value(t82578)); t82578; }); });
}
} }
{ double k_44864 = (num(n3_44855) - 1.0);
for (; (k_44864 >= 0.0); (k_44864 = (k_44864 - 1.0))) {
{
Value v_44865 = element(out10_44854, (k_44864 + 1.0));
if (less(v_44865, Value(198.0), 0)) {
{
double w_44866 = Jmin(1.0, ({ double t82582 = (((num(g_44850) * num(g_44850)) * num(v_44865)) * num(v_44865)); (t82582 / ({ Value t82581 = element(out10_44854, k_44864); (num(t82581) * num(element(out10_44854, k_44864))); })); }));
(void)({ double t82591 = k_44864; ({ const double t82590 = ({ Value t82589 = element(out10_44854, k_44864); Jmin(num(t82589), std::sqrt(({ double t82588 = (num(v_44865) * num(v_44865)); (t82588 + ({ double t82587 = (2.0 * num(h4_44856)); (t82587 * Jmax(0.0, ({ double t82586 = ((num(b_44851) * num(({ const Value t82583[] = {q2_44848, v_44865, mu_44853, kg_44852}; call(G.stopOf_5248, undefined, t82583, uint32_t(4)); }))) * std::sqrt((1.0 - (w_44866 * w_44866)))); (t82586 + ({ double t82585 = G.G20_5236; (t82585 * num(({ Value t82584 = get(course2_44849, NM(674), SITE(51382)); element(t82584, k_44864); }))); })); }))); })); }))); }); put(out10_44854, Value(t82591), Value(t82590)); t82590; }); });
}
}
}
} }
return out10_44854;
}
// function 172161
Value w5710(const Call& c) { (void)c;     Value a2_46037 = c[0]; Value b_46038 = c[1]; 
return add(a2_46037, b_46038);
}
// function 173384
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46550 = c.fn->held_()[0];  Value x_46551 = c[0]; 
return Value(!equal(get(({ Value t86576 = G.FAULTS_5738; element(t86576, get(x_46551, NM(116), SITE(55106))); }), NM(1945), SITE(55107)), p_46550));
}
// dim15 176262
Value f6014(Value c2_47111, Value d_47100) { Globals& G = *now_; 
return ({ const Value t88874[] = {({ const Value t88875 = c2_47111; ({ const Value t88876[] = {Value(function(w6015, "", 1, {d_47100}, 2))}; invoke(t88875, NM(16), SITE(57376), t88876, uint32_t(1)); }); })}; call(G.css9_5990, undefined, t88874, uint32_t(1)); });
}
Value w6014(const Call& c) { (void)c; const Value d_47100 = c.fn->held_()[0]; return Value(f6014(c[0], d_47100)); }
// function 176263
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47095 = c.fn->held_()[0]; const Value h4_47096 = c.fn->held_()[1]; const Value lo_47105 = c.fn->held_()[2]; const Value up6_47104 = c.fn->held_()[3]; const Value d_47100 = c.fn->held_()[4]; const Value wet7_47102 = c.fn->held_()[5]; const Value t_47098 = c.fn->held_()[6]; const Value where_47099 = c.fn->held_()[7]; const double g_47107 = num(c.fn->held_()[8]); const Value dim15_47106 = c.fn->held_()[9]; const Value s2_47097 = c.fn->held_()[10];  Value p2_47113 = c[0]; 
(void)({ const Value t88877 = p2_47113; ({ const Value t88878[] = {Value(0.0), Value(0.0), w_47095, h4_47096, ({ const Value t88879 = p2_47113; ({ const Value t88880[] = {Value(0.0), Value(0.0), Value(0.0), h4_47096, listed({Value(0.0), ({ const Value t88881[] = {lo_47105}; call(G.css9_5990, undefined, t88881, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t88882[] = {up6_47104}; call(G.css9_5990, undefined, t88882, uint32_t(1)); })})}; invoke(t88879, NM(127), SITE(57377), t88880, uint32_t(6)); }); }), Value(0.0)}; invoke(t88877, NM(61), SITE(57378), t88878, uint32_t(6)); }); });
if ((less(d_47100, Value(0.35), 0) && !truthy(wet7_47102))) {
{ double n3_47114 = 0.0;
for (; (n3_47114 < 9.0); (n3_47114 = (n3_47114 + 1.0))) {
(void)({ const Value t88884 = p2_47113; ({ const Value t88885[] = {Value(((Jmod((n3_47114 * 37.0), 100.0) / 100.0) * num(w_47095))), Value((num(h4_47096) * (0.55 + (Jmod((n3_47114 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4082), Value(({ double t88887 = ((0.35 - num(d_47100)) * 2.0); (t88887 * (0.6 + (0.4 * std::sin(({ double t88886 = (num(t_47098) * 2.0); (t88886 + n3_47114); }))))); })), TX(22)}), Value(0.0)}; invoke(t88884, NM(61), SITE(57379), t88885, uint32_t(6)); }); });
} }
}
{ double n3_47115 = 0.0;
for (; (n3_47115 < 3.0); (n3_47115 = (n3_47115 + 1.0))) {
{
double a2_47116 = ((Jmod(({ double t88890 = (n3_47115 * 0.41); (t88890 + ({ double t88889 = (num(t_47098) * 0.006); (t88889 * (1.0 + (n3_47115 * 0.3))); })); }), 1.4) - 0.2) * num(w_47095));
for (Walk t88891(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t88891.next();) { const Value t88892 = listOf(t88891.now()); Value x_47117 = element(t88892, 0.0); Value y_47118 = element(t88892, 1.0); Value r4_47119 = element(t88892, 2.0);
(void)({ const Value t88893 = p2_47113; ({ const Value t88894[] = {add(Value(a2_47116), x_47117), add(Value((num(h4_47096) * (0.78 - (n3_47115 * 0.1)))), y_47118), r4_47119, Value((num(r4_47119) * 0.45)), ({ const Value t88895[] = {({ const Value t88896[] = {lo_47105, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47100)))}; call(G.mixc15_5989, undefined, t88896, uint32_t(3)); }), Value(0.55)}; call(G.css9_5990, undefined, t88895, uint32_t(2)); }), Value(0.0)}; invoke(t88893, NM(549), SITE(57380), t88894, uint32_t(6)); }); });
}
}
} }
if (equal(where_47099, TX(3121))) {
{
(void)({ const Value t88897 = p2_47113; ({ const Value t88898[] = {glue({TX(89), Value((num(w_47095) * 0.62)), TX(67), Value(g_47107), TX(1826), Value((num(h4_47096) * 0.55)), TX(473), Value((num(w_47095) * 0.8)), TX(67), Value((num(h4_47096) * 0.7)), TX(473), w_47095, TX(67), Value((num(h4_47096) * 0.56)), TX(1826), Value(g_47107), TX(4006)}), f6014(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47100), Value(0.0)}; invoke(t88897, NM(550), SITE(57381), t88898, uint32_t(3)); }); });
(void)({ const Value t88899 = p2_47113; ({ const Value t88900[] = {Value((num(w_47095) * 0.74)), Value((num(h4_47096) * 0.36)), Value(0.1), Value(0.12), (less(d_47100, Value(0.4), 0) ? TX(4083) : f6014(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47100)), Value(0.0)}; invoke(t88899, NM(61), SITE(57382), t88900, uint32_t(6)); }); });
(void)({ const Value t88901 = p2_47113; ({ const Value t88902[] = {glue({TX(89), Value((num(w_47095) * 0.2)), TX(67), Value(g_47107), TX(393), Value((num(w_47095) * 0.1)), TX(67), Value((num(h4_47096) * 0.5)), TX(67), Value(((num(w_47095) * 0.2) + (0.01 * std::sin(num(t_47098))))), TX(67), Value((num(h4_47096) * 0.82)), TX(393), Value((num(w_47095) * 0.3)), TX(67), Value((num(h4_47096) * 0.5)), TX(67), Value((num(w_47095) * 0.24)), TX(67), Value(g_47107), TX(4006)}), f6014(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47100), Value(0.0)}; invoke(t88901, NM(550), SITE(57383), t88902, uint32_t(3)); }); });
{ double a2_47120 = 0.0;
for (; less(Value(a2_47120), w_47095, 0); (void)(a2_47120 = (a2_47120 + 0.075))) {
(void)({ const Value t88904 = p2_47113; ({ const Value t88905[] = {Value(a2_47120), Value((g_47107 - 0.02)), Value(0.062), Value(({ double t88906 = (num(h4_47096) * 0.2); (t88906 + (Jmod((a2_47120 * 40.0), 3.0) * 0.004)); })), f6014(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47100), Value(0.0)}; invoke(t88904, NM(61), SITE(57384), t88905, uint32_t(6)); }); });
} }
(void)({ const Value t88907 = p2_47113; ({ const Value t88908[] = {Value(0.0), Value(0.0), w_47095, Value(g_47107), f6014(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47100), Value(0.0)}; invoke(t88907, NM(61), SITE(57385), t88908, uint32_t(6)); }); });
if (!equal(get(s2_47097, NM(1842), SITE(57386)), Value(false))) {
(void)f6018(p2_47113, g_47107, equal(get(s2_47097, NM(1842), SITE(57387)), TX(3019)), dim15_47106);
}
if (truthy(get(s2_47097, NM(1563), SITE(57388)))) {
(void)({ const Value t88909[] = {p2_47113, Value((num(w_47095) * 0.6)), Value((g_47107 * 0.38)), Value(0.135), get(s2_47097, NM(1563), SITE(57389)), get(s2_47097, NM(1135), SITE(57390))}; call(G.wreck_8308, undefined, t88909, uint32_t(6)); });
}
if ((!equal(get(s2_47097, NM(1842), SITE(57391)), Value(false)) && less(d_47100, Value(0.35), 0))) {
(void)({ const Value t88910 = p2_47113; ({ const Value t88911[] = {Value(0.2), Value((g_47107 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t88910, NM(524), SITE(57392), t88911, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t88912(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t88912.next();) { const Value t88913 = listOf(t88912.now()); Value a2_47122 = element(t88913, 0.0); Value b_47123 = element(t88913, 1.0); Value z_47124 = element(t88913, 2.0);
{
(void)({ const Value t88914 = p2_47113; ({ const Value t88915[] = {Value((num(a2_47122) * num(w_47095))), Value(g_47107), Value((num(b_47123) * num(w_47095))), Value(((num(z_47124) * num(h4_47096)) - g_47107)), f6014(({ const Value t88917 = ({ Value t88916 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t88916, double(i32((num(a2_47122) * 4.0)) | i32(0.0))); }); truthy(t88917) ? t88917 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47100), Value(0.0)}; invoke(t88914, NM(61), SITE(57393), t88915, uint32_t(6)); }); });
{ double y_47125 = (g_47107 + 0.07);
for (; ({ double t88919 = y_47125; (t88919 < ((num(z_47124) * num(h4_47096)) - 0.06)); }); (void)(y_47125 = (y_47125 + 0.12))) {
{ double u2_47126 = ((num(a2_47122) * num(w_47095)) + 0.04);
for (; ({ double t88921 = u2_47126; (t88921 < ((num(add(a2_47122, b_47123)) * num(w_47095)) - 0.05)); }); (void)(u2_47126 = (u2_47126 + 0.09))) {
(void)({ const Value t88922 = p2_47113; ({ const Value t88923[] = {Value(u2_47126), Value(y_47125), Value(0.04), Value(0.06), (truthy(({ const bool t88925 = less(d_47100, Value(0.45), 0); !t88925 ? Value(t88925) : Value(Jmod(double(i32(({ double t88924 = (u2_47126 * 97.0); (t88924 + (y_47125 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4083) : f6014(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47100)), Value(0.0)}; invoke(t88922, NM(61), SITE(57394), t88923, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t88926 = p2_47113; ({ const Value t88927[] = {Value(0.0), Value(0.0), w_47095, Value(g_47107), f6014(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47100), Value(0.0)}; invoke(t88926, NM(61), SITE(57395), t88927, uint32_t(6)); }); });
(void)({ const Value t88928 = p2_47113; ({ const Value t88929[] = {Value(0.0), Value((g_47107 - 0.012)), w_47095, Value(0.024), f6014(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47100), Value(0.0)}; invoke(t88928, NM(61), SITE(57396), t88929, uint32_t(6)); }); });
double u_47121 = (Jmod(num(t_47098), 23.0) / 6.0);
if ((u_47121 < 1.0)) {
(void)({ const Value t88930 = p2_47113; ({ const Value t88931[] = {({ Value t88932 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t88932, Jmod(std::floor((num(t_47098) / 23.0)), 4.0)); }), ({ const Value t88933[] = {Value((-0.7)), add(w_47095, Value(0.2)), Value(u_47121)}; call(G.mix7_2399, undefined, t88933, uint32_t(3)); }), Value((g_47107 * 0.35)), Value(0.15), made(SHAPE(988), {Value(Jmod(std::floor((num(t_47098) / 23.0)), 2.0)), Value(1.0), Value(((-u_47121) * 50.0)), Value(less(d_47100, Value(0.4), 0))})}; invoke(t88930, NM(1137), SITE(57397), t88931, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t88935 = get(s2_47097, NM(484), SITE(57398)); !truthy(t88935) ? t88935 : Value(({ Value t88934 = get(get(s2_47097, NM(484), SITE(57399)), NM(174), SITE(57400)); !equal(t88934, ({ 0.0; undefined; })); })); }))) {
{
double u_47127 = ((num(t_47098) - num(get(get(s2_47097, NM(484), SITE(57401)), NM(174), SITE(57402)))) / 7.0);
if (((u_47127 > 0.0) && (u_47127 < 1.0))) {
(void)({ const Value t88936 = p2_47113; ({ const Value t88937[] = {get(get(s2_47097, NM(484), SITE(57403)), NM(495), SITE(57404)), ({ const Value t88938[] = {add(w_47095, Value(0.1)), Value((-0.8)), Value(u_47127)}; call(G.mix7_2399, undefined, t88938, uint32_t(3)); }), Value((g_47107 * 0.12)), Value(0.17), made(SHAPE(989), {({ const Value t88939 = get(get(s2_47097, NM(484), SITE(57405)), NM(1223), SITE(57406)); truthy(t88939) ? t88939 : Value(0.0); }), Value(1.0), Value((u_47127 * 40.0)), Value(1.0), Value(less(d_47100, Value(0.4), 0))})}; invoke(t88936, NM(1137), SITE(57407), t88937, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47102, Value(1.0))) {
{ double n3_47128 = 0.0;
for (; (n3_47128 < 34.0); (n3_47128 = (n3_47128 + 1.0))) {
{
double a2_47129 = ((Jmod((n3_47128 * 61.0), 100.0) / 100.0) * num(w_47095)); double b_47130 = (num(h4_47096) - Jmod(({ double t88941 = ((Jmod((n3_47128 * 37.0), 100.0) / 100.0) * num(h4_47096)); (t88941 + (num(t_47098) * 2.6)); }), num(h4_47096)));
(void)({ const Value t88942 = p2_47113; ({ const Value t88943[] = {listed({listed({Value(a2_47129), Value(b_47130)}), listed({Value((a2_47129 - 0.008)), Value((b_47130 - 0.05))})}), TX(4084), Value(0.004)}; invoke(t88942, NM(117), SITE(57408), t88943, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47102, Value(2.0))) {
{ double n3_47131 = 0.0;
for (; (n3_47131 < 34.0); (n3_47131 = (n3_47131 + 1.0))) {
{
double a2_47132 = Jmod(({ double t88946 = ((Jmod((n3_47131 * 61.0), 100.0) / 100.0) * num(w_47095)); (t88946 + (0.03 * std::sin(({ double t88945 = (num(t_47098) * 0.8); (t88945 + n3_47131); })))); }), num(w_47095)); double b_47133 = (num(h4_47096) - Jmod(({ double t88948 = ((Jmod((n3_47131 * 37.0), 100.0) / 100.0) * num(h4_47096)); (t88948 + ({ double t88947 = (num(t_47098) * 0.22); (t88947 * (1.0 + (Jmod(n3_47131, 3.0) * 0.2))); })); }), num(h4_47096)));
(void)({ const Value t88949 = p2_47113; ({ const Value t88950[] = {Value(a2_47132), Value(b_47133), Value(0.012), Value(0.012), TX(4085), Value(0.0)}; invoke(t88949, NM(61), SITE(57409), t88950, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47102, Value(3.0))) {
(void)({ const Value t88951 = p2_47113; ({ const Value t88952[] = {Value(0.0), Value(0.0), w_47095, h4_47096, ({ const Value t88953[] = {({ const Value t88954[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47100}; call(G.mixc15_5989, undefined, t88954, uint32_t(3)); }), Value(0.62)}; call(G.css9_5990, undefined, t88953, uint32_t(2)); }), Value(0.0)}; invoke(t88951, NM(61), SITE(57410), t88952, uint32_t(6)); }); });
}
if (equal(wet7_47102, Value(2.0))) {
(void)({ const Value t88955 = p2_47113; ({ const Value t88956[] = {Value(0.0), Value(0.0), w_47095, Value((g_47107 * 0.5)), f6014(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47100), Value(0.0)}; invoke(t88955, NM(61), SITE(57411), t88956, uint32_t(6)); }); });
}
return undefined;
}
// function 176453
Value w6034(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p3_47224 = c[0]; 
(void)({ const Value t89120 = p3_47224; ({ const Value t89121[] = {Value((-0.21)), Value((truthy(get(s2_47181, NM(2397), SITE(57517))) ? 0.0 : (-0.62))), Value(function(w6035, "", 1, {s2_47181}, 2))}; invoke(t89120, NM(664), SITE(57518), t89121, uint32_t(3)); }); });
return undefined;
}
// function 176509
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47253 = c[0]; 
return ({ const Value t89195[] = {p3_47253, Value(5.0)}; call(G.lying_2414, undefined, t89195, uint32_t(2)); });
}
// outBelow 177437
Value f6131(Value c2_47524, Value what_47525, Value ACTS3_47526) { Globals& G = *now_; 
const Value t89735 = c2_47524; needObject(t89735); Value G22_47527 = get(t89735, NM(703), SITE(57922)); Value i1_47528 = ({ const Value t89736 = get(c2_47524, NM(2418), SITE(57923)); !t89736.none() ? t89736 : get(G22_47527, NM(495), SITE(57924)); }); Value i2_47529 = ({ const Value t89737 = get(c2_47524, NM(2419), SITE(57925)); !t89737.none() ? t89737 : get(G22_47527, NM(495), SITE(57926)); }); bool swap4_47530 = equal(what_47525, TX(3018)); double H7_47531 = ({ Value t89740 = element(({ const Value t89738[] = {i1_47528}; call(G.engineSize_2425, undefined, t89738, uint32_t(1)); }), 1.0); Jmax(num(t89740), num((swap4_47530 ? element(({ const Value t89739[] = {i2_47529}; call(G.engineSize_2425, undefined, t89739, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47532 = ({ const Value t89741[] = {G22_47527, Value(H7_47531)}; call(G.highFor_6047, undefined, t89741, uint32_t(2)); }); Value X_47533 = get(G22_47527, NM(2133), SITE(57927)); Value y02_47534 = add(up6_47532, Value(0.2)); double y12_47535 = 0.18; double end2_47536 = (num(get(G22_47527, NM(394), SITE(57928))) - 0.62); double mx_47537 = ((num(get(G22_47527, NM(394), SITE(57929))) - 0.62) - 0.86); Value a2_47538 = (swap4_47530 ? ({ const Value t89742 = ACTS3_47526; ({ const Value t89743[] = {({ Obj* t89744 = object(2); copyInto(t89744, c2_47524); t89744->put(NM(425), TX(3153)); Value{t89744}; })}; invoke(t89742, NM(1996), SITE(57930), t89743, uint32_t(1)); }); }) : null); double T1_47539 = (swap4_47530 ? 3.75 : 9.0);
Value at19_47540 = Value(function(w6132, "at19", 1, {Value(T1_47539), y02_47534, Value(y12_47535), Value(swap4_47530), X_47533, Value(end2_47536), c2_47524, Value(mx_47537), up6_47532, i1_47528, i2_47529}, 2));
if (!swap4_47530) {
return made(SHAPE(1007), {TX(1563), listed({add(get(G22_47527, NM(394), SITE(57931)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t89745 = get(c2_47524, NM(1473), SITE(57932)); truthy(t89745) ? t89745 : get(c2_47524, NM(425), SITE(57933)); }), TX(1563)})}), listed({listed({Value(0.02), TX(4240)}), listed({Value(0.96), TX(4241), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4247), Value(0.0), Value(0.5), Value(4.4)})}), at19_47540});
}
return ({ Obj* t89746 = object(6); copyInto(t89746, a2_47538); t89746->put(NM(2413), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t89746->put(NM(210), ({ const Value t89747 = get(a2_47538, NM(210), SITE(57934)); ({ const Value t89748[] = {Value(function(w6136, "", 1, {c2_47524}, 2))}; invoke(t89747, NM(16), SITE(57935), t89748, uint32_t(1)); }); })); t89746->put(NM(603), Value(function(w6137, "view", 1, {G22_47527, a2_47538}, 2))); t89746->put(NM(2411), ({ const Value t89749 = get(a2_47538, NM(2411), SITE(57936)); ({ const Value t89750[] = {Value(function(w6138, "", 1, {}, 2))}; invoke(t89749, NM(70), SITE(57937), t89750, uint32_t(1)); }); })); t89746->put(NM(81), Value(function(w6139, "at", 1, {at19_47540, a2_47538, c2_47524, Value(T1_47539), y02_47534, Value(y12_47535), Value(swap4_47530), X_47533, Value(end2_47536), Value(mx_47537), up6_47532, i1_47528, i2_47529}, 2))); Value{t89746}; });
}
// at19 177439
Value f6132(Value t_47541, double T1_47539, Value y02_47534, double y12_47535, bool swap4_47530, Value X_47533, double end2_47536, Value c2_47524, double mx_47537, Value up6_47532, Value i1_47528, Value i2_47529) { Globals& G = *now_; 
bool old3_47542 = less(t_47541, Value(T1_47539), 0); Value y_47543 = (old3_47542 ? ({ const Value t89751[] = {y02_47534, Value(y12_47535), ({ const Value t89752[] = {t_47541, Value(0.9), Value(2.1)}; call(G.S24_6038, undefined, t89752, uint32_t(3)); })}; call(G.mix20_6035, undefined, t89751, uint32_t(3)); }) : ({ const Value t89753[] = {Value(y12_47535), y02_47534, Value((num(({ Value t89758 = ({ Value t89756 = ({ const Value t89754[] = {t_47541, Value(5.14), Value(5.5)}; call(G.S24_6038, undefined, t89754, uint32_t(3)); }); add(t89756, ({ const Value t89755[] = {t_47541, Value(5.6), Value(5.96)}; call(G.S24_6038, undefined, t89755, uint32_t(3)); })); }); add(t89758, ({ const Value t89757[] = {t_47541, Value(6.06), Value(6.42)}; call(G.S24_6038, undefined, t89757, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6035, undefined, t89753, uint32_t(3)); })); Value u_47544 = (old3_47542 ? ({ const Value t89759[] = {t_47541, Value(2.3), Value((swap4_47530 ? 3.6 : 4.5))}; call(G.S24_6038, undefined, t89759, uint32_t(3)); }) : Value((1.0 - num(({ const Value t89760[] = {t_47541, Value(3.8), Value(5.0)}; call(G.S24_6038, undefined, t89760, uint32_t(3)); }))))); Value x_47545 = ({ const Value t89761[] = {X_47533, Value(end2_47536), u_47544}; call(G.mix20_6035, undefined, t89761, uint32_t(3)); }); bool bolts2_47546 = (old3_47542 ? less(t_47541, Value(0.85), 0) : less(t_47541, Value(6.7), 1)); Value m3_47547 = (bolts2_47546 ? ({ const Value t89762[] = {t_47541, get(c2_47524, NM(425), SITE(57938)), Value(((num(X_47533) - 0.1) + 0.72)), Value(1.0), made(SHAPE(181), {TX(4240)})}; call(G.lies2_6045, undefined, t89762, uint32_t(5)); }) : made(SHAPE(1010), {get(c2_47524, NM(425), SITE(57939)), Value((mx_47537 - 0.02)), Value(1.0), t_47541, TX(4242)}));
if (bolts2_47546) {
(void)({ const Value t89763[] = {m3_47547, add(X_47533, Value(0.1)), Value(({ double t89765 = Jmin(num(add(y02_47534, Value(0.03))), 0.69); (t89765 + (0.03 * num(({ const Value t89764[] = {(old3_47542 ? t_47541 : Value(Jmin(num(t_47541), 7.9))), Value((old3_47542 ? 0.02 : 6.72))}; call(G.swing2_6026, undefined, t89764, uint32_t(2)); })))); }))}; call(G.reach7_6041, undefined, t89763, uint32_t(3)); });
} else {
(void)({ double t89766 = Jmin((num(x_47545) - 0.5), (mx_47537 + 0.62)); f6104(m3_47547, Value(t89766), Value(0.36), made(SHAPE(1011), {Value(1.0)})); });
}
double j_47548 = ((bolts2_47546 || (!old3_47542 && less(y_47543, Value((num(y02_47534) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t89767 = object(5); t89767->put(NM(1137), made(SHAPE(8), {up6_47532})); t89767->put(NM(2412), listed({m3_47547})); t89767->put(NM(433), (bolts2_47546 ? listed({({ const Value t89768[] = {add(X_47533, Value(0.62)), Value(1.0)}; call(G.board8_6042, undefined, t89768, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47544, Value(0.02), 1) ? TX(132) : TX(948))); t89767->put(k_, listed({Value(function(w6133, "", 1, {x_47545, y_47543, Value(old3_47542), i1_47528, i2_47529}, 2))})); } t89767->put(NM(2420), Value(j_47548)); Value{t89767}; });
}
Value w6132(const Call& c) { (void)c; const double T1_47539 = num(c.fn->held_()[0]); const Value y02_47534 = c.fn->held_()[1]; const double y12_47535 = num(c.fn->held_()[2]); const bool swap4_47530 = truthy(c.fn->held_()[3]); const Value X_47533 = c.fn->held_()[4]; const double end2_47536 = num(c.fn->held_()[5]); const Value c2_47524 = c.fn->held_()[6]; const double mx_47537 = num(c.fn->held_()[7]); const Value up6_47532 = c.fn->held_()[8]; const Value i1_47528 = c.fn->held_()[9]; const Value i2_47529 = c.fn->held_()[10]; return Value(f6132(c[0], T1_47539, y02_47534, y12_47535, swap4_47530, X_47533, end2_47536, c2_47524, mx_47537, up6_47532, i1_47528, i2_47529)); }
// function 178717
Value w6238(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47880 = num(c.fn->held_()[0]); const Value R6_47865 = c.fn->held_()[1]; const Value dim15_47868 = c.fn->held_()[2]; const Value D11_47866 = c.fn->held_()[3];  Value p2_47927 = c[0]; 
{ double a2_47928 = (-0.6);
for (; (a2_47928 < (W9_47880 + 0.4)); (void)(a2_47928 = (a2_47928 + 0.21))) {
{
double u_47929 = (num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t90758 = p2_47927; ({ const Value t90759[] = {Value(a2_47928), Value(0.0), Value(0.21), Value(4.9), ({ const Value t90760[] = {({ const Value t90761[] = {({ const Value t90762[] = {get(D11_47866, NM(621), SITE(58477))}; call(G.hex13_6128, undefined, t90762, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_47929)}; call(G.mixc17_6126, undefined, t90761, uint32_t(3)); })}; call(dim15_47868, undefined, t90760, uint32_t(1)); })}; invoke(t90758, NM(61), SITE(58478), t90759, uint32_t(5)); }); });
}
} }
(void)({ const Value t90763 = p2_47927; ({ const Value t90764[] = {Value((-0.6)), Value(0.0), Value((W9_47880 + 1.0)), Value(0.3), ({ const Value t90765[] = {TX(4427)}; call(dim15_47868, undefined, t90765, uint32_t(1)); })}; invoke(t90763, NM(61), SITE(58479), t90764, uint32_t(5)); }); });
return undefined;
}
// function 179534
Value w6296(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48027 = c.fn->held_()[0];  Value p2_48097 = c[0]; 
if (truthy(({ const Value t91457[] = {H7_48027, TX(4488)}; call(G.has9_6155, undefined, t91457, uint32_t(2)); }))) {
{
(void)({ const Value t91458 = p2_48097; ({ const Value t91459[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4580)}; invoke(t91458, NM(61), SITE(58818), t91459, uint32_t(5)); }); });
if (less(get(p2_48097, NM(152), SITE(58819)), Value(40.0), 1)) {
{ double a2_48099 = 0.06;
for (; (a2_48099 < 1.24); (void)(a2_48099 = (a2_48099 + 0.08))) {
{ double b_48100 = 0.06;
for (; (b_48100 < 0.76); (void)(b_48100 = (b_48100 + 0.08))) {
(void)({ const Value t91462 = p2_48097; ({ const Value t91463[] = {Value(a2_48099), Value(b_48100), Value(0.011), Value(0.011), TX(4581), Value(0.0)}; invoke(t91462, NM(61), SITE(58820), t91463, uint32_t(6)); }); });
} }
} }
}
Value n3_48098 = ({ const Value t91464[] = {Value(std::floor(((num(get(H7_48027, NM(260), SITE(58821))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp48_6138, undefined, t91464, uint32_t(3)); });
{ double i_48101 = 0.0;
for (; (i_48101 < 11.0); (i_48101 = (i_48101 + 1.0))) {
{
double a2_48102 = (0.08 + (i_48101 * 0.072)); double L5_48103 = (0.13 + (i_48101 * 0.017));
if ((i_48101 == 3.0)) {
{
(void)({ const Value t91466 = p2_48097; ({ const Value t91467[] = {Value(a2_48102), Value((0.68 - L5_48103)), Value(function(w6297, "", 1, {Value(L5_48103)}, 2))}; invoke(t91466, NM(664), SITE(58822), t91467, uint32_t(3)); }); });
(void)({ const Value t91468 = p2_48097; ({ const Value t91469[] = {TX(4582), Value(a2_48102), Value(((0.69 - L5_48103) - 0.06)), Value(0.035), TX(4483)}; invoke(t91468, NM(174), SITE(58823), t91469, uint32_t(5)); }); });
}
} else {
if (({ double t91470 = i_48101; less(Value(t91470), add(n3_48098, Value(1.0)), 0); })) {
(void)({ const Value t91471 = p2_48097; ({ const Value t91472[] = {Value(a2_48102), Value((0.68 - L5_48103)), Value(function(w6299, "", 1, {Value(L5_48103)}, 2))}; invoke(t91471, NM(664), SITE(58824), t91472, uint32_t(3)); }); });
} else {
(void)({ const Value t91473 = p2_48097; ({ const Value t91474[] = {Value(a2_48102), Value((0.68 - L5_48103)), Value(function(w6300, "", 1, {Value(L5_48103)}, 2))}; invoke(t91473, NM(664), SITE(58825), t91474, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91475 = p2_48097; ({ const Value t91476[] = {Value(1.0), Value(0.3), Value(function(w6302, "", 1, {}, 2))}; invoke(t91475, NM(664), SITE(58826), t91476, uint32_t(3)); }); });
(void)({ const Value t91477 = p2_48097; ({ const Value t91478[] = {Value(1.14), Value(0.32), Value(function(w6303, "", 1, {}, 2))}; invoke(t91477, NM(664), SITE(58827), t91478, uint32_t(3)); }); });
(void)({ const Value t91479 = p2_48097; ({ const Value t91480[] = {Value(0.5), Value(0.16), Value(function(w6304, "", 1, {}, 2))}; invoke(t91479, NM(664), SITE(58828), t91480, uint32_t(3)); }); });
(void)({ const Value t91481 = p2_48097; ({ const Value t91482[] = {TX(4583), Value(0.3), Value(0.06), Value(0.035), TX(4483)}; invoke(t91481, NM(174), SITE(58829), t91482, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91483 = p2_48097; ({ const Value t91484[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4296), Value(0.03)}; invoke(t91483, NM(570), SITE(58830), t91484, uint32_t(3)); }); });
for (Walk t91485(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91485.next();) { const Value t91486 = listOf(t91485.now()); Value a2_48110 = element(t91486, 0.0); Value L5_48111 = element(t91486, 1.0);
{
(void)({ const Value t91487 = p2_48097; ({ const Value t91488[] = {listed({listed({a2_48110, Value(0.5)}), listed({a2_48110, Value(0.46)})}), G.INK13_6141, Value(0.008)}; invoke(t91487, NM(117), SITE(58831), t91488, uint32_t(3)); }); });
(void)({ const Value t91489 = p2_48097; ({ const Value t91490[] = {a2_48110, Value((0.44 - num(L5_48111))), Value(function(w6305, "", 1, {L5_48111}, 2))}; invoke(t91489, NM(664), SITE(58832), t91490, uint32_t(3)); }); });
}
}
(void)({ const Value t91491 = p2_48097; ({ const Value t91492[] = {Value(0.7), Value(0.16), Value(function(w6306, "", 1, {}, 2))}; invoke(t91491, NM(664), SITE(58833), t91492, uint32_t(3)); }); });
(void)({ const Value t91493 = p2_48097; ({ const Value t91494[] = {Value(0.98), Value(0.2), Value(function(w6307, "", 1, {}, 2))}; invoke(t91493, NM(664), SITE(58834), t91494, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179580
Value w6308(const Call& c) { (void)c;     Value p2_48115 = c[0]; 
(void)({ const Value t91531 = p2_48115; ({ const Value t91532[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4591), Value(1.0), Value(0.006)}; invoke(t91531, NM(61), SITE(58851), t91532, uint32_t(7)); }); });
(void)({ const Value t91533 = p2_48115; ({ const Value t91534[] = {Value(0.1), Value(0.14), Value(0.065), TX(4592), Value(0.0)}; invoke(t91533, NM(171), SITE(58852), t91534, uint32_t(5)); }); });
(void)({ const Value t91535 = p2_48115; ({ const Value t91536[] = {TX(4593), Value(0.1), Value(0.125), Value(0.042), TX(4217)}; invoke(t91535, NM(174), SITE(58853), t91536, uint32_t(5)); }); });
(void)({ const Value t91537 = p2_48115; ({ const Value t91538[] = {TX(4594), Value(0.1), Value(0.02), Value(0.032), TX(4483)}; invoke(t91537, NM(174), SITE(58854), t91538, uint32_t(5)); }); });
return undefined;
}
// fx 180917
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48471 = c.fn->held_()[0]; const Value t_48479 = c.fn->held_()[1]; const double len3_48474 = num(c.fn->held_()[2]); const double dx_48480 = num(c.fn->held_()[3]);  Value x__48483 = c[0]; Value V5_48484 = c[1]; 
return ({ const Value t92371[] = {x__48483, V5_48484, G22_48471, t_48479, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92372[] = {t_48479, Value(6.0), Value(len3_48474)}; call(G.S37_6191, undefined, t92372, uint32_t(3)); })))))), Value(dx_48480)}; call(G.fumes2_6224, undefined, t92371, uint32_t(6)); });
}
// loses 180942
Value f6441(Value c2_48513, Value d_48514) { 
const Value t92413 = c2_48513; needObject(t92413); Value P15_48515 = get(t92413, NM(876), SITE(59364)); Value G22_48516 = get(t92413, NM(703), SITE(59365)); double t0_48518 = 2.6; double x02_48519 = (num(({ double t92414 = f6442(Value(t0_48518)); add(Value(t92414), get(G22_48516, NM(394), SITE(59366))); })) - 0.3); double len3_48521 = 12.0; Value end2_48522 = f6443(Value(99.0), x02_48519, G22_48516, t0_48518);
return made(SHAPE(1072), {Value(len3_48521), listed({Value(0.6)}), Value((len3_48521 - 0.2)), Value(function(w6444, "view", 1, {P15_48515, end2_48522, G22_48516}, 2)), listed({listed({Value(8.4), TX(4643), TX(4715)})}), listed({listed({Value(t0_48518), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48518 + 0.28)), TX(4709), Value(3.0), Value(0.5)}), listed({Value((t0_48518 + 0.29)), TX(4245), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1580)})}), Value(function(w6445, "at", 1, {G22_48516, P15_48515, Value(t0_48518), d_48514, Value(x02_48519)}, 0))});
}
Value w6441(const Call& c) { (void)c;  return Value(f6441(c[0], c[1])); }
// garage 181232
Value f6521(Value c2_48758, Value from4_48759) { Globals& G = *now_; 
const Value t92890 = c2_48758; needObject(t92890); Value G22_48760 = get(t92890, NM(703), SITE(59716)); Value col_48761 = get(({ const Value t92891[] = {get(G22_48760, NM(495), SITE(59717)), get(c2_48758, NM(1223), SITE(59718))}; call(G.paintOf_378, undefined, t92891, uint32_t(2)); }), NM(186), SITE(59719)); double A3_48762 = 1.0; double B14_48763 = 2.28; double C7_48764 = B14_48763; double D11_48765 = 3.56; Value way4_48766 = f6517(G22_48760, (A3_48762 + 0.08), B14_48763, (C7_48764 + 0.04), (D11_48765 - 0.06)); Value mid6_48767 = (truthy(get(G22_48760, NM(1073), SITE(59722))) ? add(element(get(G22_48760, NM(1073), SITE(59720)), 0.0), Value(0.1)) : Value((num(get(G22_48760, NM(186), SITE(59721))) - 0.1))); Value px3_48768 = (truthy(get(G22_48760, NM(461), SITE(59724))) ? add(get(G22_48760, NM(2133), SITE(59723)), Value(0.62)) : add(mid6_48767, Value(0.95))); Value drip2_48769 = (truthy(get(G22_48760, NM(461), SITE(59727))) ? Value((num(get(G22_48760, NM(2133), SITE(59725))) - 0.05)) : add(get(G22_48760, NM(186), SITE(59726)), Value(0.12))); double dy_48770 = (truthy(get(G22_48760, NM(461), SITE(59730))) ? (num(get(G22_48760, NM(227), SITE(59728))) * 0.74) : Jmin((num(get(G22_48760, NM(227), SITE(59729))) * 0.66), 1.5));
return made(SHAPE(1098), {TX(557), Value(5.0), listed({Value(A3_48762), Value(D11_48765)}), listed({Value(A3_48762), Value(B14_48763), Value(D11_48765)}), Value(function(w6522, "view", 1, {Value(A3_48762), px3_48768, G22_48760, Value(D11_48765), drip2_48769, Value(dy_48770)}, 2)), listed({listed({Value((A3_48762 + 0.3)), TX(3157), TX(557)}), listed({Value((D11_48765 + 0.35)), TX(3157), TX(4767)})}), listed({listed({Value(0.04), TX(1139)}), listed({Value(0.45), TX(3243)}), listed({Value((A3_48762 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48763 - 0.02))}), listed({Value((C7_48764 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((D11_48765 - 0.04))})}), Value(function(w6523, "at", 1, {G22_48760, Value(D11_48765), Value(A3_48762), px3_48768, from4_48759, way4_48766, Value(B14_48763), Value(C7_48764), col_48761, drip2_48769, Value(dy_48770)}, 0))});
}
// build8 181752
Value f6635(Value id_49232, Value c2_49233) { Globals& G = *now_; 
Value b_49234 = (truthy(get(c2_49233, NM(295), SITE(60173))) ? ({ const Value t93701[] = {f6638(id_49232, c2_49233)}; call(G.half4_6265, undefined, t93701, uint32_t(1)); }) : f6638(id_49232, c2_49233)); Value a2_49235 = (equal(get(c2_49233, NM(425), SITE(60176)), TX(3153)) ? ({ Obj* t93702 = object(2); copyInto(t93702, b_49234); t93702->put(NM(210), ({ const Value t93703 = get(b_49234, NM(210), SITE(60174)); ({ const Value t93704[] = {Value(function(w6636, "", 1, {}, 2))}; invoke(t93703, NM(70), SITE(60175), t93704, uint32_t(1)); }); })); Value{t93702}; }) : b_49234); Value q2_49236 = ({ const Value t93709 = ({ const Value t93705 = get(get(c2_49233, NM(703), SITE(60177)), NM(461), SITE(60178)); truthy(t93705) ? t93705 : Value((equal(get(get(c2_49233, NM(703), SITE(60179)), NM(83), SITE(60180)), TX(766)) && equal(id_49232, TX(1563)))); }); !truthy(t93709) ? t93709 : ({ Value t93707; t93707 = ({ const Value t93708 = element(G.FITS_6267, id_49232); if (t93708.none()) goto L93706; element(t93708, get(c2_49233, NM(425), SITE(60181))); }); L93706: t93707; }); });
return (truthy(q2_49236) ? ({ Obj* t93710 = object(2); copyInto(t93710, a2_49235); t93710->put(NM(210), ({ const Value t93711 = get(a2_49235, NM(210), SITE(60182)); ({ const Value t93712[] = {Value(function(w6637, "", 1, {id_49232, q2_49236}, 2))}; invoke(t93711, NM(16), SITE(60183), t93712, uint32_t(1)); }); })); Value{t93710}; }) : a2_49235);
}
// function 184238
Value w6683(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49476 = c.fn->held_()[0]; const Value what_49474 = c.fn->held_()[1];  Value p_49479 = c[0]; 
return ({ const Value t94163[] = {p_49479, x_49476, Value(1.13), what_49474}; call(G.over23_6353, undefined, t94163, uint32_t(4)); });
}
// function 188806
Value w6767(const Call& c) { (void)c;   const Value f3_49833 = c.fn->held_()[0]; const Value c2_49840 = c.fn->held_()[1]; const Value d_49836 = c.fn->held_()[2]; const Value o_49832 = c.fn->held_()[3]; const double W9_49839 = num(c.fn->held_()[4]); const Value fat_49838 = c.fn->held_()[5]; const double lw_49841 = num(c.fn->held_()[6]); const double breath_49835 = num(c.fn->held_()[7]); const Value old3_49837 = c.fn->held_()[8]; const double sway2_49842 = num(c.fn->held_()[9]);  Value p2_49843 = c[0]; 

if (equal(get(o_49832, NM(257), SITE(61083)), TX(1396))) {
(void)f6768(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_49843, f3_49833);
}
if (truthy(({ const bool t94867 = equal(get(o_49832, NM(257), SITE(61084)), TX(1375)); !t94867 ? Value(t94867) : get(o_49832, NM(57), SITE(61085)); }))) {
{
(void)f6768(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_49832, NM(57), SITE(61086))}), p2_49843, f3_49833);
(void)({ Value t94870 = ({ const Value t94868 = get(o_49832, NM(2506), SITE(61087)); truthy(t94868) ? t94868 : TX(4983); }); Value t94871 = element(get(o_49832, NM(57), SITE(61088)), 0.0); Value t94872 = element(get(o_49832, NM(57), SITE(61089)), 1.0); Value t94873 = ({ const Value t94869 = get(o_49832, NM(2507), SITE(61090)); truthy(t94869) ? t94869 : Value(0.0); }); f6774(p2_49843, t94870, t94871, t94872, t94873, 1.0, made(SHAPE(1190), {get(f3_49833, NM(284), SITE(61091)), get(f3_49833, NM(1236), SITE(61092)), Value(0.0)})); });
}
}
(void)({ const Value t94874 = p2_49843; ({ const Value t94875[] = {Value(0.0), Value(0.0), Value(function(w6771, "", 1, {Value(W9_49839), fat_49838, c2_49840, Value(lw_49841), f3_49833}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_49835))}; invoke(t94874, NM(664), SITE(61093), t94875, uint32_t(6)); }); });
(void)({ const Value t94876 = p2_49843; ({ const Value t94877[] = {Value(((0.012 + (0.03 * num(old3_49837))) + (sway2_49842 * 0.4))), Value((0.165 - (0.02 * num(old3_49837)))), Value(function(w6772, "", 1, {f3_49833, o_49832, old3_49837, Value(sway2_49842)}, 2)), Value(0.0)}; invoke(t94876, NM(664), SITE(61094), t94877, uint32_t(4)); }); });
if (equal(get(f3_49833, NM(2508), SITE(61095)), TX(286))) {
{
(void)({ const Value t94878 = p2_49843; ({ const Value t94879[] = {TX(4984), c2_49840, Value(1.0), Value(lw_49841)}; invoke(t94878, NM(550), SITE(61096), t94879, uint32_t(4)); }); });
(void)({ const Value t94880 = p2_49843; ({ const Value t94881[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4985), Value(0.006)}; invoke(t94880, NM(117), SITE(61097), t94881, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49833, NM(2508), SITE(61098)), TX(2577))) {
(void)({ const Value t94882 = p2_49843; ({ const Value t94883[] = {TX(4986), (equal(c2_49840, get(f3_49833, NM(176), SITE(61101))) ? get(f3_49833, NM(65), SITE(61099)) : get(f3_49833, NM(176), SITE(61100))), Value(1.0), Value(0.003)}; invoke(t94882, NM(550), SITE(61102), t94883, uint32_t(4)); }); });
} else {
if (equal(get(f3_49833, NM(2508), SITE(61103)), TX(4987))) {
{
(void)({ const Value t94884 = p2_49843; ({ const Value t94885[] = {TX(4988), get(f3_49833, NM(176), SITE(61104)), Value(1.0), Value(0.003)}; invoke(t94884, NM(550), SITE(61105), t94885, uint32_t(4)); }); });
(void)({ const Value t94886 = p2_49843; ({ const Value t94887[] = {TX(4989), get(f3_49833, NM(65), SITE(61106)), Value(0.0)}; invoke(t94886, NM(550), SITE(61107), t94887, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49833, NM(2508), SITE(61108)), TX(225))) {
(void)({ const Value t94888 = p2_49843; ({ const Value t94889[] = {TX(4990), get(f3_49833, NM(65), SITE(61109)), Value(1.0), Value(0.003)}; invoke(t94888, NM(550), SITE(61110), t94889, uint32_t(4)); }); });
} else {
if (equal(get(f3_49833, NM(2508), SITE(61111)), TX(2591))) {
{
(void)({ const Value t94890 = p2_49843; ({ const Value t94891[] = {TX(4991), get(f3_49833, NM(65), SITE(61112)), Value(1.0), Value(lw_49841)}; invoke(t94890, NM(550), SITE(61113), t94891, uint32_t(4)); }); });
(void)({ const Value t94892 = p2_49843; ({ const Value t94893[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4992), Value(0.008)}; invoke(t94892, NM(117), SITE(61114), t94893, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t94894 = get(f3_49833, NM(2509), SITE(61115)); truthy(t94894) ? t94894 : get(o_49832, NM(2509), SITE(61116)); }))) {
{
(void)({ const Value t94895 = p2_49843; ({ const Value t94896[] = {TX(4993), TX(4994), Value(1.0), Value(0.0035)}; invoke(t94895, NM(550), SITE(61117), t94896, uint32_t(4)); }); });
for (Walk t94897(listed({Value((-0.28)), Value((-0.31))})); t94897.next();) { Value y_49856 = t94897.now();
(void)({ const Value t94898 = p2_49843; ({ const Value t94899[] = {listed({listed({Value(0.085), y_49856}), listed({Value(0.165), add(y_49856, Value(0.01))})}), TX(4995), Value(0.007)}; invoke(t94898, NM(117), SITE(61118), t94899, uint32_t(3)); }); });
}
}
}
Value S44_49846 = listed({Value(((-0.1) * W9_49839)), Value((-0.1))});
if (equal(get(o_49832, NM(257), SITE(61119)), TX(1396))) {
{
(void)f6769(listed({S44_49846, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_49843, c2_49840, f3_49833, d_49836);
(void)f6774(p2_49843, TX(606), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1191), {get(f3_49833, NM(284), SITE(61120)), get(f3_49833, NM(1236), SITE(61121))}));
}
} else {
if (equal(get(o_49832, NM(257), SITE(61122)), TX(4996))) {
{
(void)f6769(listed({S44_49846, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_49843, c2_49840, f3_49833, d_49836);
(void)({ const Value t94900 = p2_49843; ({ const Value t94901[] = {TX(4997), c2_49840, Value(0.0)}; invoke(t94900, NM(550), SITE(61123), t94901, uint32_t(3)); }); });
(void)({ const Value t94902 = p2_49843; ({ const Value t94903[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4998), Value(0.009)}; invoke(t94902, NM(117), SITE(61124), t94903, uint32_t(3)); }); });
}
} else {
if (equal(get(o_49832, NM(257), SITE(61125)), TX(1375))) {
{
Value h4_49857 = f6769(listed({S44_49846, ({ const Value t94904 = get(o_49832, NM(249), SITE(61126)); truthy(t94904) ? t94904 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_49832, NM(81), SITE(61127))}), MISSING, p2_49843, c2_49840, f3_49833, d_49836);
if (truthy(get(o_49832, NM(478), SITE(61128)))) {
(void)({ const Value t94905 = o_49832; ({ const Value t94906[] = {p2_49843, h4_49857}; invoke(t94905, NM(478), SITE(61129), t94906, uint32_t(2)); }); });
}
(void)({ Value t94909 = ({ const Value t94907 = get(o_49832, NM(1512), SITE(61130)); truthy(t94907) ? t94907 : TX(4983); }); Value t94910 = element(h4_49857, 0.0); Value t94911 = element(h4_49857, 1.0); Value t94912 = ({ const Value t94908 = get(o_49832, NM(878), SITE(61131)); truthy(t94908) ? t94908 : Value(0.0); }); f6774(p2_49843, t94909, t94910, t94911, t94912, 1.0, made(SHAPE(1191), {get(f3_49833, NM(284), SITE(61132)), get(f3_49833, NM(1236), SITE(61133))})); });
}
} else {
(void)f6769(listed({S44_49846, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_49843, c2_49840, f3_49833, d_49836);
}
}
}
return undefined;
}
// tailed 194935
Value f6848() { Globals& G = *now_; 
Value s2_50115 = (equal(get(G.S43_6759, NM(603), SITE(62002)), TX(52)) ? get(G.strip5_6751, NM(103), SITE(62000)) : get(G.tour_7077, NM(103), SITE(62001))); Value on14_50116 = ({ const Value t95786 = ({ const Value t95784 = get(G.body2_6733, NM(18), SITE(62003)); ({ const Value t95785[] = {TX(2594)}; invoke(t95784, NM(2081), SITE(62004), t95785, uint32_t(1)); }); }); !truthy(t95786) ? t95786 : Value(!truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); }); Value r4_50117 = (truthy(on14_50116) ? ({ const Value t95787 = get(s2_50115, NM(605), SITE(62005)); invoke(t95787, NM(11), SITE(62006), nullptr, uint32_t(0)); }) : null); Value n3_50118 = (!truthy(on14_50116) ? Value(0.0) : (less(get(r4_50117, NM(42), SITE(62011)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t95789 = ({ Value t95788 = global(NM(10), SITE(62007)); (num(t95788) - num(get(r4_50117, NM(2080), SITE(62008)))); }); add(Value(t95789), get(G.HUD_71, NM(394), SITE(62009))); }))))) : get(G.HUD_71, NM(394), SITE(62010))));
if (equal(n3_50118, get(G.HUD_71, NM(394), SITE(62012)))) {
return undefined;
}
(void)({ const Value t95790 = n3_50118; set(G.HUD_71, NM(394), t95790, SITE(62013)); t95790; });
(void)({ const Value t95791 = get(G.body2_6733, NM(22), SITE(62014)); ({ const Value t95792[] = {TX(5122), add(n3_50118, TX(8))}; invoke(t95791, NM(23), SITE(62015), t95792, uint32_t(2)); }); });
(void)({ Value t95795 = G.tour_7077; ({ const double t95794 = ({ const double t95793 = 0.0; set(G.strip5_6751, NM(1822), Value(t95793), SITE(62016)); t95793; }); set(t95795, NM(1822), Value(t95794), SITE(62017)); t95794; }); });
(void)({ const Value t95796 = get(G.tour_7077, NM(103), SITE(62018)); invoke(t95796, NM(1960), SITE(62019), nullptr, uint32_t(0)); });
(void)({ const Value t95797 = get(G.strip5_6751, NM(103), SITE(62020)); invoke(t95797, NM(1960), SITE(62021), nullptr, uint32_t(0)); });
return undefined;
}
// rulesChanged 195030
Value f6850(Value tuning_50125) { Globals& G = *now_; 
if (truthy(get(G.S43_6759, NM(680), SITE(62042)))) {
{
(void)({ Value t95826 = get(G.runs4_7085, NM(1308), SITE(62054)); ({ const Value t95825 = ({ Obj* t95820 = object(5); copyInto(t95820, get(get(G.runs4_7085, NM(1308), SITE(62043)), NM(2536), SITE(62044))); t95820->put(NM(476), get(get(G.S43_6759, NM(2536), SITE(62045)), NM(476), SITE(62046))); t95820->put(NM(189), get(get(G.S43_6759, NM(2536), SITE(62047)), NM(189), SITE(62048))); t95820->put(NM(63), get(get(G.S43_6759, NM(2536), SITE(62049)), NM(63), SITE(62050))); copyInto(t95820, ({ const Value t95821 = global(NM(50), SITE(62051)); ({ const Value t95822[] = {({ const Value t95823 = G.TASTE_4794; ({ const Value t95824[] = {Value(function(w6851, "", 1, {}, 2))}; invoke(t95823, NM(16), SITE(62052), t95824, uint32_t(1)); }); })}; invoke(t95821, NM(1380), SITE(62053), t95822, uint32_t(1)); }); })); Value{t95820}; }); set(t95826, NM(2536), t95825, SITE(62055)); t95825; }); });
(void)({ const Value t95827 = G.store4_5144; ({ const Value t95828[] = {TX(5126), get(get(G.runs4_7085, NM(1308), SITE(62056)), NM(2536), SITE(62057))}; invoke(t95827, NM(76), SITE(62058), t95828, uint32_t(2)); }); });
(void)f6819();
(void)f6861();
return undefined;
}
}
(void)({ const Value t95829 = G.store4_5144; ({ const Value t95830[] = {TX(3247), get(G.S43_6759, NM(702), SITE(62059))}; invoke(t95829, NM(76), SITE(62060), t95830, uint32_t(2)); }); });
(void)({ const Value t95831 = G.store4_5144; ({ const Value t95832[] = {TX(5126), get(G.S43_6759, NM(2536), SITE(62061))}; invoke(t95831, NM(76), SITE(62062), t95832, uint32_t(2)); }); });
if (truthy(({ const bool t95835 = less(get(get(G.S43_6759, NM(2536), SITE(62063)), NM(2537), SITE(62064)), Value(2.0), 0); !t95835 ? Value(t95835) : lengthOf(({ const Value t95833 = global(NM(50), SITE(62065)); ({ const Value t95834[] = {get(G.S43_6759, NM(504), SITE(62066))}; invoke(t95833, NM(112), SITE(62067), t95834, uint32_t(1)); }); }), SITE(62068)); }))) {
{
(void)({ Value t95837 = G.S43_6759; ({ const Value t95836 = Value(object()); set(t95837, NM(504), t95836, SITE(62069)); t95836; }); });
(void)({ const Value t95838 = G.store4_5144; ({ const Value t95839[] = {TX(5051), Value(object())}; invoke(t95838, NM(76), SITE(62070), t95839, uint32_t(2)); }); });
}
}
(void)f6819();
if (equal(get(G.S43_6759, NM(1221), SITE(62071)), TX(52))) {
{
(void)({ const Value t95840 = G.host4_6740; ({ const Value t95841[] = {TX(5099)}; invoke(t95840, NM(2527), SITE(62072), t95841, uint32_t(1)); }); });
if (less(get(get(G.S43_6759, NM(2536), SITE(62073)), NM(2537), SITE(62074)), Value(2.0), 0)) {
(void)({ const Value t95842 = G.host4_6740; ({ const Value t95843[] = {TX(3517)}; invoke(t95842, NM(2527), SITE(62075), t95843, uint32_t(1)); }); });
}
}
}
(void)f6811(Value(false));
if (truthy(({ const bool t95844 = !equal(get(G.S43_6759, NM(1221), SITE(62076)), TX(3061)); t95844 ? Value(t95844) : get(G.S43_6759, NM(680), SITE(62077)); }))) {
(void)({ const Value t95845 = G.host4_6740; ({ const Value t95846[] = {TX(3008), made(SHAPE(1209), {Value(13.0), get(get(get(G.S43_6759, NM(1137), SITE(62078)), NM(2345), SITE(62079)), NM(710), SITE(62080))})}; invoke(t95845, NM(2527), SITE(62081), t95846, uint32_t(2)); }); });
}
if (equal(get(G.S43_6759, NM(603), SITE(62082)), TX(637))) {
(void)({ const Value t95847 = G.garage2_7083; ({ const Value t95848[] = {call(G.mineNow_6776, undefined, nullptr, uint32_t(0))}; invoke(t95847, NM(137), SITE(62083), t95848, uint32_t(1)); }); });
}
return undefined;
}
// look6 195098
Value f6856() { Globals& G = *now_; 
(void)({ const Value t95878 = get(G.body2_6733, NM(18), SITE(62114)); ({ const Value t95879[] = {TX(5048), Value(!truthy(get(get(G.S43_6759, NM(233), SITE(62115)), NM(91), SITE(62116))))}; invoke(t95878, NM(19), SITE(62117), t95879, uint32_t(2)); }); });
(void)({ const Value t95880[] = {get(G.S43_6759, NM(233), SITE(62118))}; call(G.speedSet_329, undefined, t95880, uint32_t(1)); });
(void)({ const Value t95881 = get(G.strip5_6751, NM(2201), SITE(62119)); ({ const Value t95882[] = {made(SHAPE(1224), {get(get(G.S43_6759, NM(233), SITE(62120)), NM(2572), SITE(62121))})}; invoke(t95881, NM(2573), SITE(62122), t95882, uint32_t(1)); }); });
(void)({ const Value t95883 = get(G.tour_7077, NM(2201), SITE(62123)); ({ const Value t95884[] = {made(SHAPE(1224), {get(get(G.S43_6759, NM(233), SITE(62124)), NM(2572), SITE(62125))})}; invoke(t95883, NM(2573), SITE(62126), t95884, uint32_t(1)); }); });
(void)({ const Value t95885 = get(G.stage_6752, NM(2201), SITE(62127)); ({ const Value t95886[] = {made(SHAPE(1224), {get(get(G.S43_6759, NM(233), SITE(62128)), NM(2572), SITE(62129))})}; invoke(t95885, NM(2573), SITE(62130), t95886, uint32_t(1)); }); });
(void)({ const Value t95887 = G.U_21; ({ const Value t95888[] = {get(get(G.S43_6759, NM(233), SITE(62131)), NM(1077), SITE(62132)), ({ Value t95889 = G.cars5_6737; element(t95889, get(G.S43_6759, NM(495), SITE(62133))); })}; invoke(t95887, NM(76), SITE(62134), t95888, uint32_t(2)); }); });
(void)({ Value t95891 = G.tach_6745; ({ const bool t95890 = !!truthy(get(get(G.S43_6759, NM(233), SITE(62135)), NM(424), SITE(62136))); set(t95891, NM(424), Value(t95890), SITE(62137)); t95890; }); });
(void)({ Value t95898 = G.tach_6745; ({ const Value t95897 = ({ const Value t95896 = ({ Value t95893; t95893 = ({ const Value t95895 = ({ Value t95894 = G.EXTRA_176; element(t95894, (num(get(get(G.S43_6759, NM(233), SITE(62138)), NM(2290), SITE(62139))) - 1.0)); }); if (t95895.none()) goto L95892; get(t95895, NM(80), SITE(62140)); }); L95892: t95893; }); truthy(t95896) ? t95896 : null; }); set(t95898, NM(814), t95897, SITE(62141)); t95897; }); });
(void)({ const Value t95899 = get(G.body2_6733, NM(18), SITE(62142)); ({ const Value t95900[] = {TX(5129), Value(!!truthy(get(get(G.S43_6759, NM(2565), SITE(62143)), NM(12), SITE(62144))))}; invoke(t95899, NM(19), SITE(62145), t95900, uint32_t(2)); }); });
(void)({ const Value t95901 = get(G.body2_6733, NM(18), SITE(62146)); ({ const Value t95902[] = {TX(1125), Value(!!truthy(get(get(G.S43_6759, NM(2565), SITE(62147)), NM(450), SITE(62148))))}; invoke(t95901, NM(19), SITE(62149), t95902, uint32_t(2)); }); });
(void)({ Value t95904 = get(G.body2_6733, NM(105), SITE(62152)); ({ const Value t95903 = get(get(G.S43_6759, NM(2565), SITE(62150)), NM(227), SITE(62151)); set(t95904, NM(227), t95903, SITE(62153)); t95903; }); });
(void)({ Value t95906 = G.mini_6747; ({ const Value t95905 = call(G.sideWant_6975, undefined, nullptr, uint32_t(0)); set(t95906, NM(2525), t95905, SITE(62154)); t95905; }); });
(void)({ const Value t95907 = get(G.body2_6733, NM(22), SITE(62155)); ({ const Value t95908[] = {TX(5130), ({ Value t95909 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t95909, get(get(G.S43_6759, NM(2565), SITE(62156)), NM(111), SITE(62157))); })}; invoke(t95907, NM(23), SITE(62158), t95908, uint32_t(2)); }); });
(void)({ const Value t95910 = get(G.body2_6733, NM(22), SITE(62159)); ({ const Value t95911[] = {TX(5131), ({ Value t95912 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t95912, get(get(G.S43_6759, NM(2565), SITE(62160)), NM(62), SITE(62161))); })}; invoke(t95910, NM(23), SITE(62162), t95911, uint32_t(2)); }); });
(void)({ Value t95914 = get(G.body2_6733, NM(105), SITE(62165)); ({ const Value t95913 = get(get(G.S43_6759, NM(2565), SITE(62163)), NM(62), SITE(62164)); set(t95914, NM(62), t95913, SITE(62166)); t95913; }); });
(void)({ Value t95916 = get(G.body2_6733, NM(105), SITE(62169)); ({ const Value t95915 = get(get(G.S43_6759, NM(2565), SITE(62167)), NM(111), SITE(62168)); set(t95916, NM(111), t95915, SITE(62170)); t95915; }); });
if (truthy(get(G.S43_6759, NM(1137), SITE(62171)))) {
{
for (Walk t95917(listed({G.tach_6745, G.mini_6747, G.chan_6746, G.traces2_6748})); t95917.next();) { Value g_50135 = t95917.now();
(void)({ const Value t95918 = g_50135; ({ const Value t95919[] = {get(G.S43_6759, NM(1137), SITE(62172)), get(get(get(G.S43_6759, NM(1137), SITE(62173)), NM(2345), SITE(62174)), NM(2006), SITE(62175))}; invoke(t95918, NM(2526), SITE(62176), t95919, uint32_t(2)); }); });
}
(void)({ Value t95921 = G.chan_6746; ({ const Value t95920 = (truthy(get(get(G.mini_6747, NM(103), SITE(62178)), NM(4), SITE(62179))) ? get(G.mini_6747, NM(112), SITE(62177)) : null); set(t95921, NM(432), t95920, SITE(62180)); t95920; }); });
}
}
return undefined;
}
Value w6856(const Call& c) { (void)c;  return Value(f6856()); }
// el2 10
Value f6921(Value no_50355) { 
return made(SHAPE(1252), {Value(object()), made(SHAPE(1253), {Value(function(w6922, "contains", 0, {}, 2)), no_50355, no_50355}), Value(object()), no_50355, no_50355, no_50355, Value(function(w6923, "getContext", 0, {}, 2))});
}
Value w6921(const Call& c) { (void)c; const Value no_50355 = c.fn->held_()[0]; return Value(f6921(no_50355)); }
// finer 183
Value w6960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50410 = (truthy(get(self, NM(2669), SITE(64056))) ? get(self, NM(374), SITE(64054)) : get(self, NM(13), SITE(64055)));
return (truthy(get(self, NM(2668), SITE(64061))) ? cap5_50410 : Value(({ double t97652 = ({ double t97651 = Jmin(num(cap5_50410), num(get(self, NM(1666), SITE(64057)))); Jmax(t97651, (num(cap5_50410) * num(get(self, NM(152), SITE(64058))))); }); (t97652 * num((truthy(get(self, NM(2669), SITE(64060))) ? get(G.WARM_37, NM(152), SITE(64059)) : Value(1.0)))); })));
}
// need3 826
Value f7039(Value W9_50672) { 
return ({ const Value t98410 = W9_50672; ({ const Value t98411[] = {Value(function(w7040, "", 2, {}, 2)), Value((-9.0))}; invoke(t98410, NM(132), SITE(64801), t98411, uint32_t(2)); }); });
}
// function 1743
Value w7176(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51358 = c.fn->held_()[0];  Value f3_51363 = c[0]; Value i_51364 = c[1]; 
return ({ const Value t99837 = p_51358; ({ Arr* t99838 = array(6); spread(t99838, element(get(self, NM(542), SITE(65975)), i_51364)); t99838->push(Value(20.5)); t99838->push(Value((-125.0))); t99838->push(Value(125.0)); t99838->push(f3_51363); t99838->push(TX(5595)); const Value t99838r = invoke(t99837, NM(2737), SITE(65976), t99838->a, uint32_t(t99838->n)); keep(t99838); t99838r; }); });
}
// live 2027
Value w7195(const Call& c) { (void)c;   const Value U2_51179 = c.fn->held_()[0]; const Value oilT2_51172 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value clamp64_51170 = c.fn->held_()[4]; const Value num22_51177 = c.fn->held_()[5];  Value p_51485 = c[0]; Value S44_51486 = c[1]; Value D11_51487 = c[2]; Value v_51488 = c[3]; 
Value t_51489 = get(v_51488, NM(174), SITE(66197)); Value W9_51490 = TX(2780); Value dim15_51491 = TX(5727);
if (truthy(get(v_51488, NM(220), SITE(66198)))) {
{
(void)({ const Value t100237 = listed({listed({TX(5483), glue({Value(Jround(num(({ const Value t100227 = U2_51179; ({ const Value t100228[] = {TX(5297), ({ const Value t100229 = get(t_51489, NM(2532), SITE(66199)); !t100229.none() ? t100229 : Value(20.0); })}; invoke(t100227, NM(267), SITE(66200), t100228, uint32_t(2)); }); })))), TX(5393)}), ({ const Value t100230[] = {t_51489}; call(oilT2_51172, undefined, t100230, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround(num(({ const Value t100231 = U2_51179; ({ const Value t100232[] = {TX(5297), ({ const Value t100233 = get(t_51489, NM(2693), SITE(66201)); !t100233.none() ? t100233 : Value(20.0); })}; invoke(t100231, NM(267), SITE(66202), t100232, uint32_t(2)); }); })))), TX(5393)}), ({ const Value t100234[] = {t_51489}; call(water5_51173, undefined, t100234, uint32_t(1)); })}), listed({TX(5487), glue({Value(Jround((100.0 * num(({ const Value t100235[] = {t_51489, D11_51487}; call(fuel2_51174, undefined, t100235, uint32_t(2)); }))))), TX(5111)}), ({ const Value t100236[] = {t_51489, D11_51487}; call(fuel2_51174, undefined, t100236, uint32_t(2)); })})}); ({ const Value t100238[] = {Value(function(w7196, "", 2, {p_51485, dim15_51491, W9_51490, clamp64_51170}, 2))}; invoke(t100237, NM(21), SITE(66203), t100238, uint32_t(1)); }); });
(void)({ const Value t100239 = p_51485; ({ const Value t100240[] = {TX(5728), Value(115.5), Value((-32.0)), Value(7.0), dim15_51491, made(SHAPE(1314), {Value(32.0), Value(9.0)})}; invoke(t100239, NM(440), SITE(66204), t100240, uint32_t(6)); }); });
}
}
(void)({ const Value t100241 = p_51485; ({ const Value t100242[] = {get(v_51488, NM(38), SITE(66205)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100243 = v_51488; ({ const Value t100244[] = {W9_51490, TX(5729)}; invoke(t100243, NM(190), SITE(66206), t100244, uint32_t(2)); }); }), made(SHAPE(1315), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100241, NM(2731), SITE(66207), t100242, uint32_t(6)); }); });
(void)({ const Value t100245[] = {p_51485, get(v_51488, NM(1110), SITE(66208)), Value(115.5), Value(27.0), Value(17.0), W9_51490, Value(32.0)}; call(num22_51177, undefined, t100245, uint32_t(7)); });
(void)({ const Value t100246 = p_51485; ({ const Value t100247[] = {get(v_51488, NM(2739), SITE(66209)), Value(115.5), Value(42.0), Value(7.0), dim15_51491, made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t100246, NM(39), SITE(66210), t100247, uint32_t(6)); }); });
(void)({ const Value t100248 = p_51485; ({ const Value t100249[] = {Value(0.0), Value((-2.0)), ({ const Value t100250 = p_51485; ({ const Value t100251[] = {S44_51486, get(v_51488, NM(0), SITE(66211))}; invoke(t100250, NM(1502), SITE(66212), t100251, uint32_t(2)); }); }), TX(5533), Value(77.0), Value(5.0), ({ const Value t100252 = p_51485; ({ const Value t100253[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5730)}; invoke(t100252, NM(335), SITE(66213), t100253, uint32_t(6)); }); }), Value(13.0)}; invoke(t100248, NM(1512), SITE(66214), t100249, uint32_t(8)); }); });
(void)({ const Value t100254 = p_51485; ({ const Value t100255[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5731)}; invoke(t100254, NM(349), SITE(66215), t100255, uint32_t(4)); }); });
(void)({ const Value t100256 = p_51485; ({ const Value t100257[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5732)}; invoke(t100256, NM(48), SITE(66216), t100257, uint32_t(5)); }); });
return undefined;
}
// live 2484
Value w7228(const Call& c) { (void)c;   const Value num22_51177 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value DIN3_51181 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value water5_51173 = c.fn->held_()[4]; const Value clamp64_51170 = c.fn->held_()[5]; const Value clk2_51168 = c.fn->held_()[6];  Value p_51731 = c[0]; Value S44_51732 = c[1]; Value D11_51733 = c[2]; Value v_51734 = c[3]; 
Value t_51735 = get(v_51734, NM(174), SITE(66587)); bool hot3_51736 = ({ Value t100890 = get(v_51734, NM(0), SITE(66588)); less(t100890, get(S44_51732, NM(24), SITE(66589)), 1); }); Value W9_51737 = TX(5856);
if (truthy(({ const Value t100891 = get(v_51734, NM(220), SITE(66590)); !truthy(t100891) ? t100891 : Value(less(get(v_51734, NM(0), SITE(66591)), Value(30.0), 1)); }))) {
(void)({ const Value t100892 = p_51731; ({ const Value t100893[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51736 ? TX(5857) : TX(4791)), ({ const Value t100894 = p_51731; ({ const Value t100895[] = {S44_51732, Value(0.0)}; invoke(t100894, NM(1502), SITE(66592), t100895, uint32_t(2)); }); }), ({ const Value t100896 = p_51731; ({ const Value t100897[] = {S44_51732, Value(({ Value t100898 = get(v_51734, NM(0), SITE(66593)); Jmin(num(t100898), num(get(S44_51732, NM(130), SITE(66594)))); }))}; invoke(t100896, NM(1502), SITE(66595), t100897, uint32_t(2)); }); })}; invoke(t100892, NM(48), SITE(66596), t100893, uint32_t(7)); }); });
}
{
Value w_51738 = ({ const Value t100899 = p_51731; ({ const Value t100900[] = {S44_51732, Value(({ Value t100901 = get(v_51734, NM(0), SITE(66597)); Jmin(num(t100901), num(get(S44_51732, NM(130), SITE(66598)))); }))}; invoke(t100899, NM(1502), SITE(66599), t100900, uint32_t(2)); }); }); double c2_51739 = std::cos(num(w_51738)); double s2_51740 = std::sin(num(w_51738));
if (truthy(get(v_51734, NM(220), SITE(66600)))) {
(void)({ const Value t100902 = p_51731; ({ const Value t100903[] = {TX(5857), Value(3.2), Value((38.0 + (c2_51739 * 58.0))), Value((s2_51740 * 58.0)), Value((38.0 + (c2_51739 * 89.0))), Value((s2_51740 * 89.0))}; invoke(t100902, NM(49), SITE(66601), t100903, uint32_t(6)); }); });
}
}
if (truthy(get(v_51734, NM(220), SITE(66602)))) {
{
(void)({ const Value t100904[] = {p_51731, get(v_51734, NM(1110), SITE(66603)), Value(38.0), Value((-8.0)), Value(34.0), W9_51737, Value(82.0)}; call(num22_51177, undefined, t100904, uint32_t(7)); });
(void)({ const Value t100905 = p_51731; ({ const Value t100906[] = {get(U2_51179, NM(126), SITE(66604)), Value(38.0), Value(18.0), Value(8.6), TX(5853), made(SHAPE(185), {Value(5.0)})}; invoke(t100905, NM(440), SITE(66605), t100906, uint32_t(6)); }); });
(void)({ const Value t100907 = p_51731; ({ const Value t100908[] = {get(v_51734, NM(38), SITE(66606)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t100909 = v_51734; ({ const Value t100910[] = {TX(5543), TX(4205)}; invoke(t100909, NM(190), SITE(66607), t100910, uint32_t(2)); }); }), ({ Obj* t100911 = object(2); copyInto(t100911, DIN3_51181); t100911->put(NM(1960), Value(24.0)); Value{t100911}; })}; invoke(t100907, NM(2731), SITE(66608), t100908, uint32_t(6)); }); });
(void)({ const Value t100914 = listed({listed({Value(4.0), ({ const Value t100912[] = {t_51735, D11_51733}; call(fuel2_51174, undefined, t100912, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t100913[] = {t_51735}; call(water5_51173, undefined, t100913, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t100915[] = {Value(function(w7229, "", 1, {p_51731, clamp64_51170, W9_51737}, 2))}; invoke(t100914, NM(21), SITE(66609), t100915, uint32_t(1)); }); });
}
}
{
Value w_51745 = ({ const Value t100916[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t100917[] = {({ const Value t100918 = get(t_51735, NM(2054), SITE(66610)); !t100918.none() ? t100918 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp64_51170, undefined, t100917, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51168, undefined, t100916, uint32_t(1)); });
(void)({ const Value t100919 = p_51731; ({ const Value t100920[] = {Value((-100.0)), Value((-8.0)), w_51745, TX(5533), Value(27.0), Value(3.0), TX(5858), Value(6.0)}; invoke(t100919, NM(1512), SITE(66611), t100920, uint32_t(8)); }); });
(void)({ const Value t100921 = p_51731; ({ const Value t100922[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t100921, NM(349), SITE(66612), t100922, uint32_t(4)); }); });
(void)({ const Value t100923 = p_51731; ({ const Value t100924[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5652)}; invoke(t100923, NM(48), SITE(66613), t100924, uint32_t(5)); }); });
}
return undefined;
}
// max 2613
Value w7240(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2643
Value w7242(const Call& c) { (void)c;   const Value SANS3_51182 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2];  Value p_51834 = c[0]; Value S44_51835 = c[1]; Value D11_51836 = c[2]; Value v_51837 = c[3]; 
Value t_51838 = get(v_51837, NM(174), SITE(66724)); Value I2_51839 = TX(5896);
(void)({ const Value t101122 = p_51834; ({ const Value t101123[] = {Value(toStr(get(v_51837, NM(1110), SITE(66725)))), Value((-45.5)), Value(60.0), Value(11.5), I2_51839, ({ Obj* t101124 = object(2); copyInto(t101124, SANS3_51182); t101124->put(NM(1960), Value(25.0)); Value{t101124}; })}; invoke(t101122, NM(2731), SITE(66726), t101123, uint32_t(6)); }); });
(void)({ const Value t101125 = p_51834; ({ const Value t101126[] = {get(v_51837, NM(38), SITE(66727)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101127 = v_51837; ({ const Value t101128[] = {I2_51839, TX(5897)}; invoke(t101127, NM(190), SITE(66728), t101128, uint32_t(2)); }); }), ({ Obj* t101129 = object(2); copyInto(t101129, SANS3_51182); t101129->put(NM(1960), Value(9.0)); Value{t101129}; })}; invoke(t101125, NM(2731), SITE(66729), t101126, uint32_t(6)); }); });
(void)({ const Value t101130 = p_51834; ({ const Value t101131[] = {Value(106.0), Value((-49.0)), ({ const Value t101132[] = {Value(((-120.0) + (240.0 * num(({ const Value t101133[] = {Value((num((truthy(get(v_51837, NM(220), SITE(66731))) ? ({ const Value t101134 = get(t_51838, NM(2694), SITE(66730)); truthy(t101134) ? t101134 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101133, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101132, uint32_t(1)); }), TX(5533), Value(33.0), Value(2.6), TX(5881), Value(8.0)}; invoke(t101130, NM(1512), SITE(66732), t101131, uint32_t(8)); }); });
(void)({ const Value t101135 = p_51834; ({ const Value t101136[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5898)}; invoke(t101135, NM(349), SITE(66733), t101136, uint32_t(4)); }); });
(void)({ const Value t101137 = p_51834; ({ const Value t101138[] = {Value(106.0), Value(47.0), ({ const Value t101139[] = {Value(((-120.0) + (240.0 * num(({ const Value t101140[] = {Value(((num(({ const Value t101141 = get(t_51838, NM(2693), SITE(66734)); !t101141.none() ? t101141 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101140, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101139, uint32_t(1)); }), TX(5533), Value(33.0), Value(2.6), TX(5881), Value(8.0)}; invoke(t101137, NM(1512), SITE(66735), t101138, uint32_t(8)); }); });
(void)({ const Value t101142 = p_51834; ({ const Value t101143[] = {Value(106.0), Value(47.0), Value(5.0), TX(5898)}; invoke(t101142, NM(349), SITE(66736), t101143, uint32_t(4)); }); });
(void)({ const Value t101144 = p_51834; ({ const Value t101145[] = {Value((-48.0)), Value(0.0), ({ const Value t101146 = p_51834; ({ const Value t101147[] = {S44_51835, get(v_51837, NM(0), SITE(66737))}; invoke(t101146, NM(1502), SITE(66738), t101147, uint32_t(2)); }); }), TX(5533), Value(78.0), Value(4.0), TX(5881), Value(16.0)}; invoke(t101144, NM(1512), SITE(66739), t101145, uint32_t(8)); }); });
(void)({ const Value t101148 = p_51834; ({ const Value t101149[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101150 = p_51834; ({ const Value t101151[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5899), TX(1913)}; invoke(t101150, NM(335), SITE(66740), t101151, uint32_t(6)); }); })}; invoke(t101148, NM(349), SITE(66741), t101149, uint32_t(4)); }); });
return undefined;
}
// amp 4392
Value w7352(const Call& c) { (void)c;     Value p_52570 = c[0]; Value x_52571 = c[1]; Value y_52572 = c[2]; Value h4_52573 = c[3]; Value c2_52574 = c[4]; Value w_52575 = c[5]; 
double q2_52576 = (num(h4_52573) / 2.0);
(void)({ const Value t102876 = p_52570; ({ const Value t102877[] = {c2_52574, w_52575, Value((num(x_52571) - (q2_52576 * 0.62))), add(y_52572, Value((q2_52576 * 0.85))), x_52571, Value((num(y_52572) - (q2_52576 * 0.85))), add(x_52571, Value((q2_52576 * 0.62))), add(y_52572, Value((q2_52576 * 0.85)))}; invoke(t102876, NM(49), SITE(67742), t102877, uint32_t(8)); }); });
(void)({ const Value t102878 = p_52570; ({ const Value t102879[] = {c2_52574, w_52575, Value((num(x_52571) - (q2_52576 * 0.38))), add(y_52572, Value((q2_52576 * 0.2))), add(x_52571, Value((q2_52576 * 0.38))), add(y_52572, Value((q2_52576 * 0.2)))}; invoke(t102878, NM(49), SITE(67743), t102879, uint32_t(6)); }); });
return undefined;
}
// pos 6248
Value w7532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53585 = c[0]; Value r4_53586 = c[1]; 
Value f3_53587 = ({ const Value t105571[] = {Value((num(r4_53586) / num(get(S44_53585, NM(130), SITE(69490)))))}; call(G.clamp2_136, undefined, t105571, uint32_t(1)); });
return listed({add(({ const Value t105572 = self; ({ const Value t105573[] = {f3_53587}; invoke(t105572, NM(477), SITE(69491), t105573, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105574 = self; ({ const Value t105575[] = {f3_53587}; invoke(t105574, NM(560), SITE(69492), t105575, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// hole5 6277
Value f7537(Value x_53601, Value y_53602, Value r4_53603, Value p_53597) { 
(void)({ const Value t105614 = p_53597; ({ const Value t105615[] = {x_53601, y_53602, add(r4_53603, Value(6.0)), ({ const Value t105616 = p_53597; ({ const Value t105617[] = {Value(0.0), Value(((num(y_53602) - num(r4_53603)) - 6.0)), Value(0.0), add(add(y_53602, r4_53603), Value(6.0)), TX(6537), TX(6536)}; invoke(t105616, NM(335), SITE(69524), t105617, uint32_t(6)); }); })}; invoke(t105614, NM(349), SITE(69525), t105615, uint32_t(4)); }); });
(void)({ const Value t105618 = p_53597; ({ const Value t105619[] = {x_53601, y_53602, add(r4_53603, Value(1.5)), TX(6535)}; invoke(t105618, NM(349), SITE(69526), t105619, uint32_t(4)); }); });
(void)({ const Value t105620 = p_53597; ({ const Value t105621[] = {x_53601, y_53602, r4_53603, TX(6538), TX(6539)}; invoke(t105620, NM(914), SITE(69527), t105621, uint32_t(5)); }); });
return undefined;
}
// function 6403
Value w7547(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53645 = c.fn->held_()[0]; const Value S44_53646 = c.fn->held_()[1];  Value i_53651 = c[0]; Value f3_53652 = c[1]; 
return ({ const Value t105824 = self; ({ const Value t105825[] = {p_53645, f3_53652, (({ double t105826 = (num(f3_53652) * num(get(S44_53646, NM(130), SITE(69650)))); less(Value(t105826), get(S44_53646, NM(24), SITE(69651)), 3); }) ? TX(6563) : TX(6564))}; invoke(t105824, NM(1726), SITE(69652), t105825, uint32_t(3)); }); });
}
// function 6433
Value w7553(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53667 = c.fn->held_()[0]; const Value S44_53665 = c.fn->held_()[1]; const Value p_53664 = c.fn->held_()[2];  Value i_53669 = c[0]; Value f4_53670 = c[1]; 
if (truthy(({ const Value t105853 = v_53667; ({ const Value t105854[] = {Value((num(f4_53670) * num(get(S44_53665, NM(130), SITE(69669)))))}; invoke(t105853, NM(66), SITE(69670), t105854, uint32_t(1)); }); }))) {
(void)({ const Value t105855 = self; ({ const Value t105856[] = {p_53664, f4_53670, (({ double t105857 = (num(f4_53670) * num(get(S44_53665, NM(130), SITE(69671)))); less(Value(t105857), get(S44_53665, NM(24), SITE(69672)), 3); }) ? TX(6559) : TX(6567))}; invoke(t105855, NM(1726), SITE(69673), t105856, uint32_t(3)); }); });
}
return undefined;
}
// function 8780
Value w7821(const Call& c) { (void)c;     Value a2_54899 = c[0]; Value b_54900 = c[1]; 
return Value(({ Value t108932 = element(b_54900, 1.0); (num(t108932) - num(element(a2_54899, 1.0))); }));
}
// near 10027
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55388 = c[0]; 
const Value t109950 = K2_55388; needObject(t109950); Value c2_55389 = get(t109950, NM(186), SITE(73328)); Value f3_55390 = get(t109950, NM(116), SITE(73329)); Value dz_55391 = get(t109950, NM(587), SITE(73330)); Value PX_55392 = get(t109950, NM(592), SITE(73331)); Value PY_55393 = get(t109950, NM(593), SITE(73332)); Value world_55394 = get(t109950, NM(500), SITE(73333)); Value s2_55395 = get(t109950, NM(103), SITE(73334)); Value L5_55396 = get(t109950, NM(207), SITE(73335)); Value css12_55397 = get(t109950, NM(555), SITE(73336)); Value mixc18_55398 = get(t109950, NM(556), SITE(73337)); Value bot_55399 = get(t109950, NM(591), SITE(73338)); Value box11_55400 = get(t109950, NM(476), SITE(73339)); Value right2_55401 = get(t109950, NM(595), SITE(73340)); Value here3_55402 = get(t109950, NM(501), SITE(73341)); double v_55403 = std::fabs(num(get(K2_55388, NM(296), SITE(73342)))); Value q2_55404 = ({ const Value t109951[] = {Value(v_55403), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t109951, uint32_t(3)); });
if ((v_55403 > 14.0)) {
(void)({ const Value t109952 = self; ({ const Value t109953[] = {K2_55388, Value(({ Value t109955 = get(K2_55388, NM(1062), SITE(73343)); (num(t109955) - (({ double t109954 = Jsign(num(get(K2_55388, NM(1519), SITE(73344)))); (t109954 * num(get(K2_55388, NM(85), SITE(73345)))); }) * 0.5)); })), get(K2_55388, NM(1519), SITE(73346)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t109952, NM(2864), SITE(73347), t109953, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73348)), SITE(73349)))) {
{ double n3_55415 = 0.0;
for (; (n3_55415 < 3.0); (n3_55415 = (n3_55415 + 1.0))) {
{
(void)({ const Value t109957 = c2_55389; invoke(t109957, NM(119), SITE(73350), nullptr, uint32_t(0)); });
bool any2_55416 = false;
for (Walk t109958(get(self, NM(117), SITE(73351))); t109958.next();) { Value l_55417 = t109958.now();
{
if (({ Value t109959 = get(l_55417, NM(186), SITE(73352)); !equal(t109959, Value(n3_55415)); })) {
continue;
}
double m3_55418 = (num(f3_55390) / num(add(get(l_55417, NM(493), SITE(73353)), dz_55391))); Value x_55419 = ({ const Value t109960[] = {get(l_55417, NM(477), SITE(73354)), get(l_55417, NM(493), SITE(73355))}; call(PX_55392, undefined, t109960, uint32_t(2)); }); Value y_55420 = ({ const Value t109961[] = {({ Value t109964 = ({ const Value t109962 = world_55394; ({ const Value t109963[] = {get(l_55417, NM(477), SITE(73356))}; invoke(t109962, NM(42), SITE(73357), t109963, uint32_t(1)); }); }); add(t109964, get(l_55417, NM(542), SITE(73358))); }), get(l_55417, NM(493), SITE(73359))}; call(PY_55393, undefined, t109961, uint32_t(2)); }); double r4_55421 = ({ double t109966 = ((0.11 * m3_55418) * Jmin(1.0, (num(get(l_55417, NM(174), SITE(73360))) * 6.0))); (t109966 * Jmin(1.0, (({ Value t109965 = get(l_55417, NM(101), SITE(73361)); (num(t109965) - num(get(l_55417, NM(174), SITE(73362)))); }) * 3.0))); }); double a2_55422 = (std::cos(num(get(l_55417, NM(60), SITE(73363)))) * r4_55421); double b_55423 = ((std::sin((num(get(l_55417, NM(60), SITE(73364))) * 0.7)) * r4_55421) * 0.8);
if ((less(x_55419, Value((num(get(box11_55400, NM(7), SITE(73365))) - 5.0)), 0) || less(x_55419, add(right2_55401, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t109967 = c2_55389; ({ const Value t109968[] = {Value((num(x_55419) - a2_55422)), Value((num(y_55420) - b_55423))}; invoke(t109967, NM(326), SITE(73366), t109968, uint32_t(2)); }); });
(void)({ const Value t109969 = c2_55389; ({ const Value t109970[] = {add(x_55419, Value(a2_55422)), add(y_55420, Value(b_55423))}; invoke(t109969, NM(276), SITE(73367), t109970, uint32_t(2)); }); });
(void)(any2_55416 = true);
}
}
if (any2_55416) {
{
(void)({ const Value t109975 = ({ const Value t109971[] = {({ const Value t109972 = L5_55396; ({ const Value t109973[] = {({ Value t109974 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t109974, n3_55415); })}; invoke(t109972, NM(193), SITE(73368), t109973, uint32_t(1)); }); }), Value(0.9)}; call(css12_55397, undefined, t109971, uint32_t(2)); }); set(c2_55389, NM(289), t109975, SITE(73369)); t109975; });
(void)({ const double t109976 = 1.5; set(c2_55389, NM(290), Value(t109976), SITE(73370)); t109976; });
(void)({ const Value t109977 = c2_55389; invoke(t109977, NM(291), SITE(73371), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t109978 = (!truthy(get(self, NM(1579), SITE(73372))) || less(q2_55404, Value(0.02), 0)); t109978 ? Value(t109978) : get(here3_55402, NM(720), SITE(73373)); }))) {
return undefined;
}
Value RR_55405 = ({ Value t109979 = get(K2_55388, NM(646), SITE(73374)); element(t109979, get(here3_55402, NM(650), SITE(73375))); });
if (truthy(({ const Value t109980 = get(RR_55405, NM(487), SITE(73376)); truthy(t109980) ? t109980 : Value((std::fabs((num(dz_55391) - num(get(self, NM(158), SITE(73377))))) > 0.5)); }))) {
return undefined;
}
double sm_55406 = (v_55403 * 0.03); Value open11_55407 = Value(function(w7925, "open11", 1, {K2_55388, self}, 2)); double side8_55408 = (1.0 - (0.35 * num(get(K2_55388, NM(613), SITE(73378)))));
Value leaf4_55409 = ({ const Value t109981 = K2_55388; ({ const Value t109982[] = {({ const Value t109983 = L5_55396; ({ const Value t109984[] = {({ const Value t109985 = K2_55388; ({ const Value t109986[] = {({ const Value t109989 = ({ const Value t109987 = K2_55388; ({ const Value t109988[] = {get(RR_55405, NM(1529), SITE(73379))}; invoke(t109987, NM(219), SITE(73380), t109988, uint32_t(1)); }); }); truthy(t109989) ? t109989 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t109985, NM(628), SITE(73381), t109986, uint32_t(1)); }); })}; invoke(t109983, NM(193), SITE(73382), t109984, uint32_t(1)); }); })}; invoke(t109981, NM(584), SITE(73383), t109982, uint32_t(1)); }); }); Value dark5_55410 = ({ const Value t109990[] = {leaf4_55409, G.BLACK_318, Value(0.34)}; call(mixc18_55398, undefined, t109990, uint32_t(3)); });
{ double e_55426 = 0.0;
for (; (e_55426 < 5.0); (e_55426 = (e_55426 + 1.0))) {
{
double z_55427 = (18.2 - (e_55426 * 2.1)); double m3_55428 = (num(f3_55390) / num(add(Value(z_55427), dz_55391))); Value y02_55429 = ({ const Value t109992[] = {({ const Value t109993 = world_55394; ({ const Value t109994[] = {s2_55395}; invoke(t109993, NM(42), SITE(73384), t109994, uint32_t(1)); }); }), Value(z_55427)}; call(PY_55393, undefined, t109992, uint32_t(2)); });
if (({ double t109995 = (num(y02_55429) - (0.5 * m3_55428)); less(Value(t109995), add(bot_55399, Value(3.0)), 1); })) {
break;
}
const Value t109996 = listOf(f7926(z_55427, s2_55395, PX_55392, box11_55400, dz_55391, f3_55390, right2_55401)); Value a2_55430 = element(t109996, 0.0); Value b_55431 = element(t109996, 1.0); double gap3_55432 = (0.9 + (0.34 * e_55426));
(void)({ const Value t109997 = c2_55389; invoke(t109997, NM(119), SITE(73385), nullptr, uint32_t(0)); });
{ double i_55433 = std::floor(((num(a2_55430) - sm_55406) / gap3_55432));
for (; ({ double t109999 = i_55433; (t109999 <= ((num(b_55431) / gap3_55432) + 1.0)); }); (i_55433 = (i_55433 + 1.0))) {
{
Value r4_55434 = ({ const Value t110000[] = {get(world_55394, NM(492), SITE(73386)), Value((1520.0 + e_55426)), Value(i_55433)}; call(G.hash_268, undefined, t110000, uint32_t(3)); });
if (less(r4_55434, Value(0.7), 1)) {
continue;
}
double X_55435 = (({ double t110001 = i_55433; (t110001 + (num(r4_55434) / 0.7)); }) * gap3_55432);
if ((!truthy(Jmod(i_55433, 9.0)) && !truthy(({ const Value t110002[] = {Value(X_55435)}; call(open11_55407, undefined, t110002, uint32_t(1)); })))) {
continue;
}
double y_55436 = ({ Value t110007 = ({ const Value t110003[] = {({ const Value t110004 = world_55394; ({ const Value t110005[] = {Value(X_55435)}; invoke(t110004, NM(42), SITE(73387), t110005, uint32_t(1)); }); }), Value(z_55427)}; call(PY_55393, undefined, t110003, uint32_t(2)); }); (num(t110007) - ((0.04 + (0.42 * num(({ const Value t110006[] = {get(world_55394, NM(492), SITE(73388)), Value((1526.0 + e_55426)), Value(i_55433)}; call(G.hash_268, undefined, t110006, uint32_t(3)); })))) * m3_55428)); }); double W9_55437 = (sm_55406 * (0.5 + (0.56 * num(({ const Value t110008[] = {get(world_55394, NM(492), SITE(73389)), Value((1523.0 + e_55426)), Value(i_55433)}; call(G.hash_268, undefined, t110008, uint32_t(3)); })))));
if (less(Value(y_55436), add(bot_55399, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110009 = c2_55389; ({ const Value t110010[] = {({ const Value t110011[] = {Value((X_55435 - W9_55437)), Value(z_55427)}; call(PX_55392, undefined, t110011, uint32_t(2)); }), Value((y_55436 - (({ Value t110016 = ({ const Value t110012 = world_55394; ({ const Value t110013[] = {Value((X_55435 - W9_55437))}; invoke(t110012, NM(42), SITE(73390), t110013, uint32_t(1)); }); }); (num(t110016) - num(({ const Value t110014 = world_55394; ({ const Value t110015[] = {Value(X_55435)}; invoke(t110014, NM(42), SITE(73391), t110015, uint32_t(1)); }); }))); }) * m3_55428)))}; invoke(t110009, NM(326), SITE(73392), t110010, uint32_t(2)); }); });
(void)({ const Value t110017 = c2_55389; ({ const Value t110018[] = {({ const Value t110019[] = {Value((X_55435 + W9_55437)), Value(z_55427)}; call(PX_55392, undefined, t110019, uint32_t(2)); }), Value((y_55436 - (({ Value t110024 = ({ const Value t110020 = world_55394; ({ const Value t110021[] = {Value((X_55435 + W9_55437))}; invoke(t110020, NM(42), SITE(73393), t110021, uint32_t(1)); }); }); (num(t110024) - num(({ const Value t110022 = world_55394; ({ const Value t110023[] = {Value(X_55435)}; invoke(t110022, NM(42), SITE(73394), t110023, uint32_t(1)); }); }))); }) * m3_55428)))}; invoke(t110017, NM(276), SITE(73395), t110018, uint32_t(2)); }); });
}
} }
(void)({ const Value t110027 = ({ const Value t110025[] = {(truthy(double(i32(e_55426) & i32(1.0))) ? dark5_55410 : ({ const Value t110026[] = {leaf4_55409, G.WHITE_319, Value((0.1 * num(get(L5_55396, NM(576), SITE(73396)))))}; call(mixc18_55398, undefined, t110026, uint32_t(3)); })), Value(((0.55 * num(q2_55404)) * side8_55408))}; call(css12_55397, undefined, t110025, uint32_t(2)); }); set(c2_55389, NM(289), t110027, SITE(73397)); t110027; });
(void)({ const double t110028 = (1.3 + (0.35 * e_55426)); set(c2_55389, NM(290), Value(t110028), SITE(73398)); t110028; });
(void)({ const Value t110029 = c2_55389; invoke(t110029, NM(291), SITE(73399), nullptr, uint32_t(0)); });
}
} }
Value trees4_55412 = ({ const Value t110030 = get(RR_55405, NM(552), SITE(73400)); truthy(t110030) ? t110030 : Value(0.0); });
Value low9_55414 = ({ const Value t110031[] = {Value(v_55403), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110031, uint32_t(3)); });
if (((((!truthy(get(get(world_55394, NM(104), SITE(73401)), NM(1064), SITE(73402))) && !truthy(get(RR_55405, NM(744), SITE(73403)))) && !truthy(get(RR_55405, NM(1408), SITE(73404)))) && less(trees4_55412, Value(0.05), 1)) && less(low9_55414, Value(0.02), 1))) {
{
const Value t110032 = listOf(f7926(14.0, s2_55395, PX_55392, box11_55400, dz_55391, f3_55390, right2_55401)); Value a2_55455 = element(t110032, 0.0); Value b_55456 = element(t110032, 1.0); double gap3_55457 = 19.0;
{ double i_55458 = std::floor((num(a2_55455) / gap3_55457));
for (; ({ double t110034 = i_55458; (t110034 <= (num(b_55456) / gap3_55457)); }); (i_55458 = (i_55458 + 1.0))) {
{
Value r4_55459 = ({ const Value t110035[] = {get(world_55394, NM(492), SITE(73405)), Value(1532.0), Value(i_55458)}; call(G.hash_268, undefined, t110035, uint32_t(3)); });
if (less(r4_55459, Value((0.1 + (0.6 * num(trees4_55412)))), 1)) {
continue;
}
(void)({ double t110042 = (num(({ double t110037 = i_55458; add(Value(t110037), ({ const Value t110036[] = {get(world_55394, NM(492), SITE(73406)), Value(1533.0), Value(i_55458)}; call(G.hash_268, undefined, t110036, uint32_t(3)); })); })) * gap3_55457); double t110043 = (13.5 + (3.5 * num(({ const Value t110038[] = {get(world_55394, NM(492), SITE(73407)), Value(1534.0), Value(i_55458)}; call(G.hash_268, undefined, t110038, uint32_t(3)); })))); double t110044 = (1.8 + (2.6 * num(({ const Value t110039[] = {get(world_55394, NM(492), SITE(73408)), Value(1535.0), Value(i_55458)}; call(G.hash_268, undefined, t110039, uint32_t(3)); })))); double t110045 = (0.7 + (0.9 * num(({ const Value t110040[] = {get(world_55394, NM(492), SITE(73409)), Value(1536.0), Value(i_55458)}; call(G.hash_268, undefined, t110040, uint32_t(3)); })))); Value t110046 = ({ const Value t110041[] = {leaf4_55409, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55459))))}; call(mixc18_55398, undefined, t110041, uint32_t(3)); }); f7927(t110042, t110043, t110044, t110045, t110046, (0.8 * num(low9_55414)), f3_55390, dz_55391, sm_55406, PX_55392, PY_55393, world_55394, q2_55404, box11_55400, right2_55401, open11_55407, c2_55389, css12_55397); });
}
} }
}
}
if (((less(get(here3_55402, NM(490), SITE(73410)), Value(12.0), 1) && less(get(here3_55402, NM(489), SITE(73411)), Value(0.05), 0)) && less(get(K2_55388, NM(294), SITE(73412)), Value(0.4), 0))) {
{
(void)({ const Value t110047 = c2_55389; invoke(t110047, NM(119), SITE(73413), nullptr, uint32_t(0)); });
const Value t110048 = listOf(f7926(9.0, s2_55395, PX_55392, box11_55400, dz_55391, f3_55390, right2_55401)); Value a2_55460 = element(t110048, 0.0); Value b_55461 = element(t110048, 1.0); double gap3_55462 = 7.0;
{ double i_55463 = std::floor((num(a2_55460) / gap3_55462));
for (; ({ double t110050 = i_55463; (t110050 <= (num(b_55461) / gap3_55462)); }); (i_55463 = (i_55463 + 1.0))) {
{
Value r4_55464 = ({ const Value t110051[] = {get(world_55394, NM(492), SITE(73414)), Value(1550.0), Value(i_55463)}; call(G.hash_268, undefined, t110051, uint32_t(3)); });
if (less(r4_55464, Value(0.07), 1)) {
continue;
}
double z_55465 = (8.0 + ((5.0 * num(r4_55464)) / 0.07)); double X_55466 = (num(({ double t110053 = i_55463; add(Value(t110053), ({ const Value t110052[] = {get(world_55394, NM(492), SITE(73415)), Value(1551.0), Value(i_55463)}; call(G.hash_268, undefined, t110052, uint32_t(3)); })); })) * gap3_55462); double m3_55467 = (num(f3_55390) / num(add(Value(z_55465), dz_55391))); Value x_55468 = ({ const Value t110054[] = {Value(X_55466), Value(z_55465)}; call(PX_55392, undefined, t110054, uint32_t(2)); }); Value y_55469 = ({ const Value t110055[] = {Value((num(get(K2_55388, NM(856), SITE(73416))) - 30.0)), bot_55399, ({ const Value t110056[] = {get(world_55394, NM(492), SITE(73417)), Value(1552.0), Value(i_55463)}; call(G.hash_268, undefined, t110056, uint32_t(3)); })}; call(G.mix3_265, undefined, t110055, uint32_t(3)); }); double l_55470 = ((sm_55406 * m3_55467) * 0.5);
(void)({ const Value t110057 = c2_55389; ({ const Value t110058[] = {Value((num(x_55468) - l_55470)), y_55469}; invoke(t110057, NM(326), SITE(73418), t110058, uint32_t(2)); }); });
(void)({ const Value t110059 = c2_55389; ({ const Value t110060[] = {add(x_55468, Value(l_55470)), add(y_55469, Value(((num(({ const Value t110061[] = {get(world_55394, NM(492), SITE(73419)), Value(1553.0), Value(i_55463)}; call(G.hash_268, undefined, t110061, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110059, NM(276), SITE(73420), t110060, uint32_t(2)); }); });
}
} }
(void)({ const Value t110065 = ({ const Value t110062[] = {({ const Value t110063[] = {get(L5_55396, NM(49), SITE(73421)), G.WHITE_319, Value(0.5)}; call(mixc18_55398, undefined, t110063, uint32_t(3)); }), Value(({ double t110064 = (0.17 * num(q2_55404)); (t110064 * (0.4 + (0.6 * num(get(L5_55396, NM(576), SITE(73422)))))); }))}; call(css12_55397, undefined, t110062, uint32_t(2)); }); set(c2_55389, NM(289), t110065, SITE(73423)); t110065; });
(void)({ const double t110066 = 1.0; set(c2_55389, NM(290), Value(t110066), SITE(73424)); t110066; });
(void)({ const Value t110067 = c2_55389; invoke(t110067, NM(291), SITE(73425), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// letter 10200
Value w7938(const Call& c) { (void)c;     Value s2_55552 = c[0]; 
return glue({TX(6830), s2_55552, TX(6831)});
}
// keeps 10590
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     Value i_55710 = c[0]; Value p_55711 = c[1]; 
Value l_55712 = element(G.PAINTS_371, i_55710);
return (truthy(l_55712) ? ({ Obj* t110534 = object(3); copyInto(t110534, p_55711); t110534->put(NM(68), get(element(l_55712, 0.0), NM(68), SITE(73730))); t110534->put(NM(392), get(element(l_55712, 0.0), NM(392), SITE(73731))); Value{t110534}; }) : p_55711);
}
// roof 11064
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55957 = c[0]; Value x02_55958 = c[1]; Value x12_55959 = c[2]; Value y_55960 = c[3]; Value w_55961 = c[4]; Value up6_55962 = c[5]; Value k_55963 = c[6]; Value drop4_55964 = c[7]; Value k2_55965 = c[8]; 
double N8_55966 = 6.0; Value l_55968 = ({ const Value t110840 = global(NM(122), SITE(73827)); ({ const Value t110841[] = {made(SHAPE(6), {Value((N8_55966 + 1.0))}), Value(function(w8030, "", 2, {Value(N8_55966), w_55961, y_55960, up6_55962}, 2))}; invoke(t110840, NM(123), SITE(73828), t110841, uint32_t(2)); }); }); double mid6_55969 = (num(add(x02_55958, x12_55959)) / 2.0); double rise_55970 = 3.0;
(void)({ const Value t110842[] = {K2_55957, listed({listed({x02_55958, l_55968}), listed({Value(mid6_55969), ({ const Value t110843 = l_55968; ({ const Value t110844[] = {Value(function(w8031, "", 1, {Value(rise_55970)}, 2))}; invoke(t110843, NM(16), SITE(73829), t110844, uint32_t(1)); }); })}), listed({x12_55959, l_55968})}), k_55963, listed({Value(mid6_55969), Value((num(y_55960) - 60.0))})}; call(G.skin_436, undefined, t110842, uint32_t(4)); });
(void)({ const Value t110845[] = {Value(function(w8032, "", 1, {K2_55957, x02_55958, y_55960, drop4_55964, w_55961, x12_55959, Value(mid6_55969), Value(rise_55970), k2_55965}, 2))}; call(G.both_434, undefined, t110845, uint32_t(1)); });
for (Walk t110846(listed({listed({x02_55958, Value((-1.0))}), listed({x12_55959, Value(1.0)})})); t110846.next();) { const Value t110847 = listOf(t110846.now()); Value x_55977 = element(t110847, 0.0); Value n3_55978 = element(t110847, 1.0);
{ double i_55979 = 0.0;
for (; (i_55979 < N8_55966); (i_55979 = (i_55979 + 1.0))) {
(void)({ const Value t110849[] = {K2_55957, listed({listed({x_55977, Value((num(y_55960) - num(drop4_55964))), element(element(l_55968, i_55979), 0.0)}), listed({x_55977, Value((num(y_55960) - num(drop4_55964))), element(element(l_55968, (i_55979 + 1.0)), 0.0)}), listed({x_55977, element(element(l_55968, (i_55979 + 1.0)), 1.0), element(element(l_55968, (i_55979 + 1.0)), 0.0)}), listed({x_55977, element(element(l_55968, i_55979), 1.0), element(element(l_55968, i_55979), 0.0)})}), k2_55965, listed({n3_55978, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110849, uint32_t(4)); });
} }
}
return undefined;
}
// function 11211
Value w8053(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56013 = c.fn->held_()[0];  Value s2_56032 = c[0]; 
(void)({ const Value t111053[] = {K2_56013, Value((-134.0)), Value(34.0), Value((less(s2_56032, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56032, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111053, uint32_t(8)); });
(void)({ const Value t111054[] = {K2_56013, Value((-64.0)), Value(34.0), Value((less(s2_56032, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56032, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111054, uint32_t(8)); });
(void)({ const Value t111055[] = {K2_56013, Value((-16.0)), Value(46.0), Value((less(s2_56032, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56032, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111055, uint32_t(8)); });
(void)({ const Value t111056[] = {K2_56013, Value((-134.0)), Value(90.0), Value((less(s2_56032, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56032, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111056, uint32_t(8)); });
return undefined;
}
// hole 11544
Value w8089(const Call& c) { (void)c;     Value P15_56167 = c[0]; Value d_56168 = c[1]; Value y02_56169 = c[2]; Value y12_56170 = c[3]; 
return ({ const Value t111319 = P15_56167; ({ const Value t111320[] = {d_56168, y02_56169, y12_56170, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111319, NM(127), SITE(73959), t111320, uint32_t(4)); }); });
}
// face 11943
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56226 = c[0]; 
Value k_56227 = ({ const Value t111663 = get(get(P15_56226, NM(171), SITE(74061)), NM(813), SITE(74062)); truthy(t111663) ? t111663 : TX(707); }); Value c2_56228 = element(made(SHAPE(1414), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56227);
if (truthy(c2_56228)) {
(void)({ const Value t111664 = P15_56226; ({ const Value t111665[] = {TX(6974), c2_56228, Value(0.95)}; invoke(t111664, NM(129), SITE(74063), t111665, uint32_t(3)); }); });
}
if (equal(k_56227, TX(734))) {
(void)({ const Value t111666[] = {P15_56226, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56228})})}; call(G.livery_478, undefined, t111666, uint32_t(3)); });
}
return undefined;
}
// back 12881
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56387 = c[0]; 
(void)({ const Value t112683[] = {P15_56387, ({ const Value t112684[] = {G.OLDP_513}; call(G.shell_450, undefined, t112684, uint32_t(1)); }), Value(function(w8186, "", 0, {P15_56387}, 2))}; call(G.inside3_452, undefined, t112683, uint32_t(3)); });
for (Walk t112685(listed({Value(30.0)})); t112685.next();) { Value x_56388 = t112685.now();
(void)({ const Value t112686 = P15_56387; ({ const Value t112687[] = {glue({TX(89), x_56388, TX(6982), x_56388, TX(7033)}), Value(1.6), TX(119), Value(1.0)}; invoke(t112686, NM(128), SITE(74352), t112687, uint32_t(4)); }); });
}
(void)({ const Value t112688 = P15_56387; ({ const Value t112689[] = {TX(7034), Value(3.0), TX(119), Value(1.0)}; invoke(t112688, NM(117), SITE(74353), t112689, uint32_t(4)); }); });
(void)({ const Value t112690 = P15_56387; ({ const Value t112691[] = {TX(7035), Value(2.0), TX(119), Value(1.0)}; invoke(t112690, NM(117), SITE(74354), t112691, uint32_t(4)); }); });
(void)({ const Value t112692[] = {P15_56387, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7036), Value(true), Value(1.0), TX(119)}; call(G.lam_7223, undefined, t112692, uint32_t(6)); });
(void)({ const Value t112693 = P15_56387; ({ const Value t112694[] = {({ const Value t112695[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t112695, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112693, NM(117), SITE(74355), t112694, uint32_t(4)); }); });
for (Walk t112696(listed({Value(72.0), Value(100.0)})); t112696.next();) { Value y_56389 = t112696.now();
(void)({ const Value t112697 = P15_56387; ({ const Value t112698[] = {glue({TX(7037), y_56389, TX(7038), y_56389}), Value(0.8), TX(123), Value(0.55)}; invoke(t112697, NM(117), SITE(74356), t112698, uint32_t(4)); }); });
}
(void)({ const Value t112699 = P15_56387; ({ const Value t112700[] = {({ const Value t112701[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t112701, uint32_t(5)); }), TX(119)}; invoke(t112699, NM(129), SITE(74357), t112700, uint32_t(2)); }); });
(void)({ const Value t112702 = P15_56387; ({ const Value t112703[] = {({ const Value t112704[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t112704, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t112702, NM(127), SITE(74358), t112703, uint32_t(4)); }); });
return undefined;
}
// first 12915
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56395 = c[0]; Value back6_56396 = c[1]; 
Value t_56397 = TX(7043);
if (truthy(back6_56396)) {
(void)({ const Value t112731[] = {P15_56395, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112731, uint32_t(7)); });
}
(void)({ const Value t112732 = P15_56395; ({ const Value t112733[] = {TX(7044), Value(2.6), TX(119), Value(1.0)}; invoke(t112732, NM(128), SITE(74367), t112733, uint32_t(4)); }); });
Value men_56398 = (truthy(back6_56396) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56399 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t112734 = men_56398; ({ const Value t112735[] = {Value(function(w8189, "", 2, {P15_56395, back6_56396, hats_56399}, 2))}; invoke(t112734, NM(21), SITE(74368), t112735, uint32_t(1)); }); });
if (truthy(back6_56396)) {
for (Walk t112736(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t112736.next();) { Value x_56405 = t112736.now();
{
(void)({ const Value t112737 = P15_56395; ({ const Value t112738[] = {({ const Value t112739[] = {Value((num(x_56405) - 22.0)), Value(136.0), add(x_56405, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112739, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t112737, NM(116), SITE(74369), t112738, uint32_t(2)); }); });
(void)({ const Value t112740 = P15_56395; ({ const Value t112741[] = {({ const Value t112742[] = {Value((num(x_56405) - 22.0)), Value(136.0), add(x_56405, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112742, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t112740, NM(127), SITE(74370), t112741, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112743 = P15_56395; ({ const Value t112744[] = {t_56397, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t112743, NM(116), SITE(74371), t112744, uint32_t(2)); }); });
(void)({ const Value t112745 = P15_56395; ({ const Value t112746[] = {t_56397, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112745, NM(127), SITE(74372), t112746, uint32_t(4)); }); });
(void)({ const Value t112747 = P15_56395; ({ const Value t112748[] = {t_56397, Value(0.5), TX(70), Value(0.5)}; invoke(t112747, NM(117), SITE(74373), t112748, uint32_t(4)); }); });
return undefined;
}
// face 13106
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56435 = c[0]; 
(void)({ const Value t113000 = P15_56435; ({ const Value t113001[] = {({ const Value t113002[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113002, uint32_t(4)); }), TX(165)}; invoke(t113000, NM(116), SITE(74447), t113001, uint32_t(2)); }); });
(void)({ const Value t113003 = P15_56435; ({ const Value t113004[] = {({ const Value t113005[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113005, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113003, NM(116), SITE(74448), t113004, uint32_t(3)); }); });
return undefined;
}
// first 13201
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56448 = c[0]; 
(void)({ const Value t113125 = P15_56448; ({ const Value t113126[] = {({ const Value t113127[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113127, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113125, NM(116), SITE(74482), t113126, uint32_t(2)); }); });
(void)({ const Value t113128 = P15_56448; ({ const Value t113129[] = {({ const Value t113130[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113130, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113128, NM(127), SITE(74483), t113129, uint32_t(4)); }); });
for (Walk t113131(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113131.next();) { Value x_56449 = t113131.now();
{
(void)({ const Value t113132 = P15_56448; ({ const Value t113133[] = {({ const Value t113134[] = {Value((num(x_56449) - 11.0)), Value(301.0), add(x_56449, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113134, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113132, NM(116), SITE(74484), t113133, uint32_t(2)); }); });
(void)({ const Value t113135 = P15_56448; ({ const Value t113136[] = {({ const Value t113137[] = {Value((num(x_56449) - 11.0)), Value(301.0), add(x_56449, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113137, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113135, NM(117), SITE(74485), t113136, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 14498
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56684 = c[0]; 
(void)({ const Value t114305 = P15_56684; ({ const Value t114306[] = {({ const Value t114307[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114307, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114305, NM(116), SITE(74836), t114306, uint32_t(2)); }); });
return undefined;
}
// lid 15858
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56963 = c[0]; 
(void)f146(P15_56963);
(void)({ const Value t115978 = P15_56963; ({ const Value t115979[] = {({ const Value t115980[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t115980, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115978, NM(116), SITE(75436), t115979, uint32_t(3)); }); });
return undefined;
}
// end 20017
Value w8596(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57814 = c[0]; Value bare6_57815 = c[1]; Value at19_57816 = c[2]; Value front7_57817 = c[3]; 
Value J4_57818 = ({ const Value t121211[] = {S44_57814}; call(G.sitting_656, undefined, t121211, uint32_t(1)); }); Value C7_57819 = element(get(J4_57818, NM(254), SITE(77345)), 1.0); Value H7_57820 = get(J4_57818, NM(255), SITE(77346)); Value l_57821 = ({ const Value t121214 = ({ const Value t121212 = f188(J4_57818, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121213[] = {Value(function(w8597, "", 1, {}, 2))}; invoke(t121212, NM(70), SITE(77347), t121213, uint32_t(1)); }); }); ({ const Value t121215[] = {Value(function(w8598, "", 1, {at19_57816}, 2))}; invoke(t121214, NM(16), SITE(77348), t121215, uint32_t(1)); }); });
(void)({ const Value t121216 = l_57821; ({ const Value t121217[] = {({ const Value t121218[] = {at19_57816, element(H7_57820, 1.0)}; call(G.skull_659, undefined, t121218, uint32_t(2)); })}; invoke(t121216, NM(2), SITE(77349), t121217, uint32_t(1)); }); });
(void)f8600(at19_57816, l_57821, C7_57819, bare6_57815, H7_57820);
if ((std::fabs(num(at19_57816)) > 20.0)) {
(void)f8600(Value((-num(at19_57816))), l_57821, C7_57819, bare6_57815, H7_57820);
}
if (truthy(({ const Value t121219 = front7_57817; !truthy(t121219) ? t121219 : element(S44_57814, 3.0); }))) {
(void)({ const Value t121220 = l_57821; ({ const Value t121221[] = {({ const Value t121225 = ({ Arr* t121222 = array(1); spread(t121222, ({ const Value t121224 = ({ const Value t121223[] = {Value(9.0)}; call(global(NM(122), SITE(77350)), undefined, t121223, uint32_t(1)); }); invoke(t121224, NM(112), SITE(77351), nullptr, uint32_t(0)); })); Value{t121222}; }); ({ const Value t121226[] = {Value(function(w8602, "", 1, {at19_57816, S44_57814}, 2))}; invoke(t121225, NM(16), SITE(77352), t121226, uint32_t(1)); }); })}; invoke(t121220, NM(2), SITE(77353), t121221, uint32_t(1)); }); });
}
return l_57821;
}
// headOf 23959
Value w8643(const Call& c) { (void)c;     Value d_57977 = c[0]; 
return ({ const Value t121545 = ({ const Value t121543 = get(f185(({ const Value t121542 = get(d_57977, NM(311), SITE(77488)); truthy(t121542) ? t121542 : get(d_57977, NM(362), SITE(77489)); })), NM(255), SITE(77490)); ({ const Value t121544[] = {Value(0.0), Value(2.0)}; invoke(t121543, NM(74), SITE(77491), t121544, uint32_t(2)); }); }); ({ const Value t121546[] = {Value(function(w8644, "", 1, {}, 2))}; invoke(t121545, NM(16), SITE(77492), t121546, uint32_t(1)); }); });
}
// function 24020
Value w8666(const Call& c) { (void)c;     Value q2_58024 = c[0]; 
return ({ const Value t121687 = ({ const Value t121685 = q2_58024; ({ const Value t121686[] = {TX(1)}; invoke(t121685, NM(20), SITE(77609), t121686, uint32_t(1)); }); }); ({ const Value t121688[] = {global(NM(305), SITE(77610))}; invoke(t121687, NM(16), SITE(77611), t121688, uint32_t(1)); }); });
}
// front 26022
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58316 = c[0]; 
Value wood5_58317 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58318 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123066 = P15_58316; invoke(t123066, NM(200), SITE(78067), nullptr, uint32_t(0)); });
(void)({ const Value t123067 = P15_58316; ({ const Value t123068[] = {({ const Value t123069[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123069, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123067, NM(116), SITE(78068), t123068, uint32_t(2)); }); });
(void)({ const Value t123070 = P15_58316; ({ const Value t123071[] = {({ const Value t123072[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123072, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123070, NM(116), SITE(78069), t123071, uint32_t(2)); }); });
(void)({ const Value t123073 = P15_58316; ({ const Value t123074[] = {({ const Value t123075[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123075, uint32_t(4)); }), wood5_58317, Value(0.0)}; invoke(t123073, NM(116), SITE(78070), t123074, uint32_t(3)); }); });
(void)({ const Value t123076 = P15_58316; ({ const Value t123077[] = {TX(8378), Value(2.6), steel_58318, Value(1.0)}; invoke(t123076, NM(128), SITE(78071), t123077, uint32_t(4)); }); });
(void)({ const Value t123078 = P15_58316; ({ const Value t123079[] = {({ const Value t123080[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123080, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123078, NM(135), SITE(78072), t123079, uint32_t(4)); }); });
(void)({ const Value t123081 = P15_58316; ({ const Value t123082[] = {({ const Value t123083[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123083, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58317})})}; invoke(t123081, NM(135), SITE(78073), t123082, uint32_t(4)); }); });
(void)({ const Value t123084 = P15_58316; ({ const Value t123085[] = {({ const Value t123086[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123086, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123084, NM(135), SITE(78074), t123085, uint32_t(4)); }); });
for (Walk t123087(listed({Value((-1.0)), Value(1.0)})); t123087.next();) { Value s2_58319 = t123087.now();
{
(void)({ const Value t123088 = P15_58316; ({ const Value t123089[] = {({ const Value t123090[] = {Value(((num(s2_58319) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123090, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123088, NM(135), SITE(78075), t123089, uint32_t(4)); }); });
(void)({ const Value t123091 = P15_58316; ({ const Value t123092[] = {({ const Value t123093[] = {Value((num(s2_58319) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123093, uint32_t(3)); }), steel_58318}; invoke(t123091, NM(116), SITE(78076), t123092, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29622
Value w8902(const Call& c) { (void)c;     const Value t128889 = listOf(c[0]); Value q2_59084 = element(t128889, 0.0); Value a2_59085 = element(t128889, 1.0); 
return listed({q2_59084, (less(a2_59085, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59085)))});
}
// bonnet 33815
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60184 = c[0]; 
Value d_60185 = ({ const Value t136154[] = {TX(10923)}; call(G.shut_739, undefined, t136154, uint32_t(1)); });
(void)({ const Value t136155 = P15_60184; ({ const Value t136156[] = {d_60185}; invoke(t136155, NM(116), SITE(82992), t136156, uint32_t(1)); }); });
(void)({ const Value t136157 = P15_60184; ({ const Value t136158[] = {d_60185, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136157, NM(127), SITE(82993), t136158, uint32_t(4)); }); });
(void)({ const Value t136159 = P15_60184; ({ const Value t136160[] = {({ const Value t136161[] = {TX(10924)}; call(G.run2_740, undefined, t136161, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136159, NM(117), SITE(82994), t136160, uint32_t(4)); }); });
(void)({ const Value t136162 = P15_60184; ({ const Value t136163[] = {({ const Value t136164[] = {TX(10925)}; call(G.run2_740, undefined, t136164, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136162, NM(117), SITE(82995), t136163, uint32_t(4)); }); });
return undefined;
}
// draw 35318
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60737 = c[0]; Value L5_60738 = c[1]; Value X_60739 = c[2]; 
Value q2_60740 = ({ const Value t138978[] = {Value((num(L5_60738) * 0.5))}; call(X_60739, undefined, t138978, uint32_t(1)); }); double y_60741 = (num(L5_60738) * 0.34);
for (Walk t138979(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t138979.next();) { Value e_60742 = t138979.now();
(void)({ const Value t138980[] = {P15_60737, Value((num(e_60742) * 24.0)), Value(y_60741), Value((y_60741 + (num(L5_60738) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t138980, uint32_t(7)); });
}
(void)({ const Value t138981[] = {P15_60737, Value((num(q2_60740) * 0.86)), Value((num(q2_60740) * 0.84)), Value(0.0), add(L5_60738, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138981, uint32_t(8)); });
(void)({ const Value t138982[] = {P15_60737, glue({TX(89), ({ const Value t138983[] = {Value((num(q2_60740) * 0.74))}; call(G.N3_922, undefined, t138983, uint32_t(1)); }), TX(6912), ({ const Value t138984[] = {Value((num(q2_60740) * 0.62))}; call(G.N3_922, undefined, t138984, uint32_t(1)); }), TX(1), ({ const Value t138985[] = {Value((num(L5_60738) - 12.0))}; call(G.N3_922, undefined, t138985, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t138982, uint32_t(4)); });
(void)({ const Value t138986[] = {P15_60737, Value((num(q2_60740) * 0.44)), Value((num(q2_60740) * 0.8)), Value((num(L5_60738) * 0.7)), Value((num(L5_60738) * 0.9))}; call(G.lid3_933, undefined, t138986, uint32_t(5)); });
return undefined;
}
// door 36464
Value w9291(const Call& c) { (void)c;     Value D11_61324 = c[0]; 
Value T6_61325 = TX(11447);
(void)({ const Value t140655 = D11_61324; ({ const Value t140656[] = {T6_61325, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t140655, NM(116), SITE(84586), t140656, uint32_t(2)); }); });
(void)({ const Value t140657 = D11_61324; ({ const Value t140658[] = {T6_61325, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140657, NM(127), SITE(84587), t140658, uint32_t(2)); }); });
(void)({ const Value t140659 = D11_61324; ({ const Value t140660[] = {TX(11448), Value(0.45), TX(70), Value(0.8)}; invoke(t140659, NM(117), SITE(84588), t140660, uint32_t(4)); }); });
(void)({ const Value t140661 = D11_61324; ({ const Value t140662[] = {TX(11428), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t140661, NM(117), SITE(84589), t140662, uint32_t(4)); }); });
(void)({ const Value t140663 = D11_61324; ({ const Value t140664[] = {({ const Value t140665 = D11_61324; ({ const Value t140666[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t140665, NM(476), SITE(84590), t140666, uint32_t(5)); }); }), TX(70)}; invoke(t140663, NM(116), SITE(84591), t140664, uint32_t(2)); }); });
(void)({ const Value t140667 = D11_61324; ({ const Value t140668[] = {TX(11449), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140667, NM(127), SITE(84592), t140668, uint32_t(3)); }); });
(void)({ const Value t140669 = D11_61324; ({ const Value t140670[] = {TX(11450), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t140669, NM(116), SITE(84593), t140670, uint32_t(4)); }); });
(void)({ const Value t140671 = D11_61324; ({ const Value t140672[] = {TX(11451), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t140671, NM(117), SITE(84594), t140672, uint32_t(5)); }); });
return undefined;
}
// townAt 39329
Value w9530(const Call& c) { (void)c;     Value K2_62253 = c[0]; Value X_62254 = c[1]; 
return ({ const Value t142935 = get(K2_62253, NM(450), SITE(85988)); ({ const Value t142936[] = {Value(function(w9531, "", 1, {X_62254}, 2))}; invoke(t142935, NM(208), SITE(85989), t142936, uint32_t(1)); }); });
}
// Y 40461
double f9581(Value b_62466, Value y_62458, Value m3_62459) { 
return (num(y_62458) - (num(b_62466) * num(m3_62459)));
}
Value w9581(const Call& c) { (void)c; const Value y_62458 = c.fn->held_()[0]; const Value m3_62459 = c.fn->held_()[1]; return Value(f9581(c[0], y_62458, m3_62459)); }
// area 40462
Value w9582(const Call& c) { (void)c;   const Value c2_62462 = c.fn->held_()[0]; const Value X_62463 = c.fn->held_()[1]; const Value Y_62464 = c.fn->held_()[2]; const Value ink2_62460 = c.fn->held_()[3]; const Value x_62457 = c.fn->held_()[4]; const Value m3_62459 = c.fn->held_()[5]; const Value dir_62461 = c.fn->held_()[6]; const Value y_62458 = c.fn->held_()[7];  Value l_62467 = c[0]; Value f3_62468 = c[1]; Value t143298 = c[2]; if (t143298.undef()) t143298 = Value(true); Value s2_62469 = t143298; 
(void)({ const Value t143299 = c2_62462; invoke(t143299, NM(119), SITE(86312), nullptr, uint32_t(0)); });
(void)({ const Value t143300 = l_62467; ({ const Value t143301[] = {Value(function(w9583, "", 2, {c2_62462, X_62463, Y_62464, x_62457, m3_62459, dir_62461, y_62458}, 2))}; invoke(t143300, NM(21), SITE(86313), t143301, uint32_t(1)); }); });
(void)({ const Value t143302 = c2_62462; invoke(t143302, NM(277), SITE(86314), nullptr, uint32_t(0)); });
for (Walk t143303((truthy(({ const Value t143304 = global(NM(122), SITE(86315)); ({ const Value t143305[] = {f3_62468}; invoke(t143304, NM(785), SITE(86316), t143305, uint32_t(1)); }); })) ? f3_62468 : listed({f3_62468}))); t143303.next();) { Value q2_62473 = t143303.now();
{
(void)({ const Value t143306 = q2_62473; set(c2_62462, NM(27), t143306, SITE(86317)); t143306; });
(void)({ const Value t143307 = c2_62462; invoke(t143307, NM(204), SITE(86318), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62469)) {
{
(void)({ const Value t143308 = ink2_62460; set(c2_62462, NM(289), t143308, SITE(86319)); t143308; });
(void)({ const Value t143309 = c2_62462; invoke(t143309, NM(291), SITE(86320), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 41257
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62939 = c[0]; Value r4_62940 = c[1]; Value s2_62941 = c[2]; 
(void)({ const Value t144530 = P15_62939; ({ const Value t144531[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144530, NM(562), SITE(87078), t144531, uint32_t(2)); }); });
(void)({ const Value t144532 = P15_62939; ({ const Value t144533[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144534 = P15_62939; ({ const Value t144535[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144534, NM(565), SITE(87079), t144535, uint32_t(1)); }); })}; invoke(t144532, NM(562), SITE(87080), t144533, uint32_t(2)); }); });
(void)({ const Value t144536 = P15_62939; ({ const Value t144537[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62941, made(SHAPE(1525), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144536, NM(569), SITE(87081), t144537, uint32_t(10)); }); });
for (Walk t144538(listed({Value(2.0), Value(6.6)})); t144538.next();) { Value a2_62942 = t144538.now();
(void)({ const Value t144539 = P15_62939; ({ const Value t144540[] = {a2_62942, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144539, NM(476), SITE(87082), t144540, uint32_t(5)); }); });
}
for (Walk t144541(listed({Value(9.0), Value(18.0)})); t144541.next();) { Value b_62943 = t144541.now();
(void)({ const Value t144542 = P15_62939; ({ const Value t144543[] = {Value(3.5), b_62943, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144542, NM(476), SITE(87083), t144543, uint32_t(5)); }); });
}
(void)({ const Value t144544 = P15_62939; ({ const Value t144545[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144544, NM(476), SITE(87084), t144545, uint32_t(6)); }); });
(void)({ const Value t144546 = P15_62939; ({ const Value t144547[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144546, NM(349), SITE(87085), t144547, uint32_t(4)); }); });
(void)({ const Value t144548 = P15_62939; ({ const Value t144549[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144548, NM(476), SITE(87086), t144549, uint32_t(5)); }); });
(void)({ const Value t144550[] = {P15_62939, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1220, undefined, t144550, uint32_t(4)); });
(void)({ const Value t144551 = P15_62939; ({ const Value t144552[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144551, NM(476), SITE(87087), t144552, uint32_t(5)); }); });
(void)({ const Value t144553[] = {P15_62939, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62941, Value(1.0)), Value(0.5)}; call(G.win_1219, undefined, t144553, uint32_t(9)); });
return undefined;
}
// function 41498
Value w9675(const Call& c) { (void)c;   const Value k_63053 = c.fn->held_()[0];  Value v_63055 = c[0]; 
return Value((num(v_63055) * num(k_63053)));
}
// h 42112
Value w9728(const Call& c) { (void)c;     Value o_63366 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63366)) * 0.087)));
}
// function 42160
Value w9756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145714 = ({ const Value t145712 = G.FAMILY_1290; ({ const Value t145713[] = {Value(12.0)}; invoke(t145712, NM(140), SITE(87854), t145713, uint32_t(1)); }); }); add(t145714, get(G.FAMILY_1290, NM(174), SITE(87855))); });
}
// gondola 43172
Value w9872(const Call& c) { (void)c;     Value K2_63989 = c[0]; Value i_63990 = c[1]; Value T6_63991 = c[2]; 
(void)f594(K2_63989, i_63990, T6_63991, 0.0);
return undefined;
}
// haydry 43715
Value w9911(const Call& c) { (void)c;     Value K2_64227 = c[0]; Value q2_64228 = c[1]; Value T6_64229 = c[2]; 
const Value t147915 = K2_64227; needObject(t147915); Value c2_64230 = get(t147915, NM(186), SITE(89321)); const Value t147916 = T6_64229; needObject(t147916); Value m3_64231 = get(t147916, NM(302), SITE(89322)); Value fill_64232 = get(t147916, NM(204), SITE(89323)); Value ink2_64233 = get(t147916, NM(190), SITE(89324));
{ double j_64234 = 0.0;
for (; (j_64234 < 8.0); (j_64234 = (j_64234 + 1.0))) {
{
const Value t147924 = listOf(({ const Value t147918 = T6_64229; ({ const Value t147919[] = {({ Value t147923 = ({ Value t147920 = get(q2_64228, NM(103), SITE(89325)); add(t147920, Value(((j_64234 - 4.0) * 3.1))); }); add(t147923, Value((num(({ const Value t147921 = T6_64229; ({ const Value t147922[] = {Value(j_64234)}; invoke(t147921, NM(61), SITE(89326), t147922, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147918, NM(81), SITE(89327), t147919, uint32_t(1)); }); })); Value x_64235 = element(t147924, 0.0); Value y_64236 = element(t147924, 1.0); double h4_64237 = ((1.5 + (0.3 * num(({ const Value t147925 = T6_64229; ({ const Value t147926[] = {Value((j_64234 + 9.0))}; invoke(t147925, NM(61), SITE(89328), t147926, uint32_t(1)); }); })))) * num(m3_64231));
(void)({ const Value t147927 = T6_64229; ({ const Value t147928[] = {x_64235, y_64236, Value(0.6)}; invoke(t147927, NM(239), SITE(89329), t147928, uint32_t(3)); }); });
(void)({ const Value t147930 = ({ const Value t147929[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64232, undefined, t147929, uint32_t(1)); }); set(c2_64230, NM(27), t147930, SITE(89330)); t147930; });
(void)({ const Value t147931 = ink2_64233; set(c2_64230, NM(289), t147931, SITE(89331)); t147931; });
(void)({ const double t147932 = 0.7; set(c2_64230, NM(290), Value(t147932), SITE(89332)); t147932; });
(void)({ const Value t147933 = c2_64230; invoke(t147933, NM(119), SITE(89333), nullptr, uint32_t(0)); });
(void)({ const Value t147934 = c2_64230; ({ const Value t147935[] = {Value((num(x_64235) - (0.6 * num(m3_64231)))), y_64236}; invoke(t147934, NM(326), SITE(89334), t147935, uint32_t(2)); }); });
(void)({ const Value t147936 = c2_64230; ({ const Value t147937[] = {Value((num(x_64235) - (0.75 * num(m3_64231)))), Value((num(y_64236) - (h4_64237 * 0.6))), Value((num(x_64235) - (0.1 * num(m3_64231)))), Value((num(y_64236) - h4_64237))}; invoke(t147936, NM(327), SITE(89335), t147937, uint32_t(4)); }); });
(void)({ const Value t147938 = c2_64230; ({ const Value t147939[] = {add(x_64235, Value((0.1 * num(m3_64231)))), Value((num(y_64236) - h4_64237))}; invoke(t147938, NM(276), SITE(89336), t147939, uint32_t(2)); }); });
(void)({ const Value t147940 = c2_64230; ({ const Value t147941[] = {add(x_64235, Value((0.75 * num(m3_64231)))), Value((num(y_64236) - (h4_64237 * 0.6))), add(x_64235, Value((0.6 * num(m3_64231)))), y_64236}; invoke(t147940, NM(327), SITE(89337), t147941, uint32_t(4)); }); });
(void)({ const Value t147942 = c2_64230; invoke(t147942, NM(277), SITE(89338), nullptr, uint32_t(0)); });
(void)({ const Value t147943 = c2_64230; invoke(t147943, NM(204), SITE(89339), nullptr, uint32_t(0)); });
(void)({ const Value t147944 = c2_64230; invoke(t147944, NM(35), SITE(89340), nullptr, uint32_t(0)); });
(void)({ const Value t147945 = c2_64230; const Value t147947 = get(t147945, NM(30), SITE(89341)); const double t147948 = (num(t147947) * 0.6); set(t147945, NM(30), Value(t147948), SITE(89342)); t147948; });
(void)({ const Value t147949 = c2_64230; invoke(t147949, NM(291), SITE(89343), nullptr, uint32_t(0)); });
(void)({ const Value t147950 = c2_64230; invoke(t147950, NM(40), SITE(89344), nullptr, uint32_t(0)); });
(void)({ const Value t147951 = c2_64230; invoke(t147951, NM(119), SITE(89345), nullptr, uint32_t(0)); });
(void)({ const Value t147952 = c2_64230; ({ const Value t147953[] = {x_64235, Value((num(y_64236) - h4_64237))}; invoke(t147952, NM(326), SITE(89346), t147953, uint32_t(2)); }); });
(void)({ const Value t147954 = c2_64230; ({ const Value t147955[] = {x_64235, Value(({ double t147956 = (num(y_64236) - h4_64237); (t147956 - (0.35 * num(m3_64231))); }))}; invoke(t147954, NM(276), SITE(89347), t147955, uint32_t(2)); }); });
(void)({ const Value t147957 = c2_64230; invoke(t147957, NM(291), SITE(89348), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64227, NM(207), SITE(89349)), NM(630), SITE(89350)), Value((-2.5)), 1)) {
(void)({ const Value t147958 = K2_64227; ({ const Value t147959[] = {add(get(q2_64228, NM(103), SITE(89351)), Value(14.0)), get(q2_64228, NM(493), SITE(89352)), ({ Obj* t147960 = object(6); copyInto(t147960, ({ const Value t147961 = K2_64227; ({ const Value t147962[] = {get(q2_64228, NM(495), SITE(89353))}; invoke(t147961, NM(631), SITE(89354), t147962, uint32_t(1)); }); })); t147960->put(NM(361), TX(1076)); t147960->put(NM(84), TX(1077)); t147960->put(NM(297), Value(2.0)); t147960->put(NM(469), TX(11692)); t147960->put(NM(370), Value((-1.0))); Value{t147960}; })}; invoke(t147958, NM(505), SITE(89355), t147959, uint32_t(3)); }); });
}
return undefined;
}
// painter 44281
Value w9941(const Call& c) { (void)c;     Value K2_64500 = c[0]; Value q2_64501 = c[1]; Value T6_64502 = c[2]; 
const Value t148960 = K2_64500; needObject(t148960); Value c2_64503 = get(t148960, NM(186), SITE(90127)); const Value t148961 = T6_64502; needObject(t148961); Value x_64504 = get(t148961, NM(7), SITE(90128)); Value y_64505 = get(t148961, NM(8), SITE(90129)); Value m3_64506 = get(t148961, NM(302), SITE(90130));
(void)({ const Value t148962 = get(T6_64502, NM(190), SITE(90131)); set(c2_64503, NM(289), t148962, SITE(90132)); t148962; });
(void)({ const double t148963 = 1.0; set(c2_64503, NM(290), Value(t148963), SITE(90133)); t148963; });
(void)({ const Value t148964 = c2_64503; invoke(t148964, NM(119), SITE(90134), nullptr, uint32_t(0)); });
(void)({ const Value t148965 = c2_64503; ({ const Value t148966[] = {Value((num(x_64504) - (0.5 * num(m3_64506)))), y_64505}; invoke(t148965, NM(326), SITE(90135), t148966, uint32_t(2)); }); });
(void)({ const Value t148967 = c2_64503; ({ const Value t148968[] = {x_64504, Value((num(y_64505) - (1.8 * num(m3_64506))))}; invoke(t148967, NM(276), SITE(90136), t148968, uint32_t(2)); }); });
(void)({ const Value t148969 = c2_64503; ({ const Value t148970[] = {add(x_64504, Value((0.5 * num(m3_64506)))), y_64505}; invoke(t148969, NM(276), SITE(90137), t148970, uint32_t(2)); }); });
(void)({ const Value t148971 = c2_64503; invoke(t148971, NM(291), SITE(90138), nullptr, uint32_t(0)); });
(void)({ const Value t148974 = ({ const Value t148972 = T6_64502; ({ const Value t148973[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t148972, NM(204), SITE(90139), t148973, uint32_t(1)); }); }); set(c2_64503, NM(27), t148974, SITE(90140)); t148974; });
(void)({ const Value t148975 = c2_64503; invoke(t148975, NM(119), SITE(90141), nullptr, uint32_t(0)); });
(void)({ const Value t148976 = c2_64503; ({ const Value t148977[] = {Value((num(x_64504) - (0.5 * num(m3_64506)))), Value((num(y_64505) - (1.6 * num(m3_64506)))), Value((1.0 * num(m3_64506))), Value((0.75 * num(m3_64506)))}; invoke(t148976, NM(120), SITE(90142), t148977, uint32_t(4)); }); });
(void)({ const Value t148978 = c2_64503; invoke(t148978, NM(204), SITE(90143), nullptr, uint32_t(0)); });
(void)({ const Value t148979 = c2_64503; invoke(t148979, NM(291), SITE(90144), nullptr, uint32_t(0)); });
(void)({ const Value t148982 = ({ const Value t148980 = T6_64502; ({ const Value t148981[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t148980, NM(204), SITE(90145), t148981, uint32_t(1)); }); }); set(c2_64503, NM(27), t148982, SITE(90146)); t148982; });
(void)({ const Value t148983 = c2_64503; ({ const Value t148984[] = {Value((num(x_64504) - (0.44 * num(m3_64506)))), Value((num(y_64505) - (1.54 * num(m3_64506)))), Value((0.88 * num(m3_64506))), Value((0.3 * num(m3_64506)))}; invoke(t148983, NM(46), SITE(90147), t148984, uint32_t(4)); }); });
(void)({ const Value t148987 = ({ const Value t148985 = T6_64502; ({ const Value t148986[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t148985, NM(204), SITE(90148), t148986, uint32_t(1)); }); }); set(c2_64503, NM(27), t148987, SITE(90149)); t148987; });
(void)({ const Value t148988 = c2_64503; ({ const Value t148989[] = {Value((num(x_64504) - (0.44 * num(m3_64506)))), Value((num(y_64505) - (1.24 * num(m3_64506)))), Value((0.88 * num(m3_64506))), Value((0.33 * num(m3_64506)))}; invoke(t148988, NM(46), SITE(90150), t148989, uint32_t(4)); }); });
(void)({ const Value t148990 = K2_64500; ({ const Value t148991[] = {add(get(q2_64501, NM(103), SITE(90151)), Value(1.1)), get(q2_64501, NM(493), SITE(90152)), ({ Obj* t148992 = object(5); copyInto(t148992, ({ const Value t148993 = K2_64500; ({ const Value t148994[] = {get(q2_64501, NM(495), SITE(90153))}; invoke(t148993, NM(631), SITE(90154), t148994, uint32_t(1)); }); })); t148992->put(NM(361), TX(530)); t148992->put(NM(370), Value((-1.0))); t148992->put(NM(297), Value(2.0)); t148992->put(NM(469), TX(11692)); Value{t148992}; })}; invoke(t148990, NM(505), SITE(90155), t148991, uint32_t(3)); }); });
return undefined;
}
// bastion 45329
Value w9996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64986 = c[0]; Value i_64987 = c[1]; Value T6_64988 = c[2]; 
Value P15_64989 = f477(K2_64986, T6_64988, made(SHAPE(1565), {Value((num(({ const Value t150400 = K2_64986; ({ const Value t150401[] = {Value(0.9), get(T6_64988, NM(302), SITE(91021))}; invoke(t150400, NM(34), SITE(91022), t150401, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150402 = T6_64988; ({ const Value t150403[] = {Value(1.0)}; invoke(t150402, NM(61), SITE(91023), t150403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_64990 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9997((-62.0), 26.0, 66.0, 3.0, P15_64989, rock3_64990, K2_64986);
(void)f9997(54.0, 24.0, 58.0, 4.0, P15_64989, rock3_64990, K2_64986);
(void)f9997(84.0, 18.0, 38.0, 6.0, P15_64989, rock3_64990, K2_64986);
(void)({ const Value t150404 = P15_64989; ({ const Value t150405[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150404, NM(476), SITE(91024), t150405, uint32_t(5)); }); });
{ double e_65003 = 0.0;
for (; (e_65003 < 6.0); (e_65003 = (e_65003 + 1.0))) {
{
double a2_65004 = ((-40.0) + (e_65003 * 13.4));
(void)({ const Value t150407 = P15_64989; ({ const Value t150408[] = {listed({listed({Value(a2_65004), Value(32.0)}), listed({Value(a2_65004), Value(35.0)}), listed({Value((a2_65004 + 2.0)), Value(38.6)}), listed({Value((a2_65004 + 4.5)), Value(39.6)}), listed({Value((a2_65004 + 7.0)), Value(38.6)}), listed({Value((a2_65004 + 9.0)), Value(35.0)}), listed({Value((a2_65004 + 9.0)), Value(32.0)})}), ({ const Value t150409 = K2_64986; ({ const Value t150410[] = {({ const Value t150411 = K2_64986; ({ const Value t150412[] = {({ const Value t150413 = K2_64986; ({ const Value t150414[] = {get(i_64987, NM(493), SITE(91025))}; invoke(t150413, NM(372), SITE(91026), t150414, uint32_t(1)); }); }), get(get(K2_64986, NM(207), SITE(91027)), NM(104), SITE(91028)), Value(0.55)}; invoke(t150411, NM(556), SITE(91029), t150412, uint32_t(3)); }); })}; invoke(t150409, NM(555), SITE(91030), t150410, uint32_t(1)); }); }), Value(false)}; invoke(t150407, NM(562), SITE(91031), t150408, uint32_t(3)); }); });
(void)({ const Value t150415 = P15_64989; ({ const Value t150416[] = {Value((a2_65004 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150415, NM(476), SITE(91032), t150416, uint32_t(5)); }); });
}
} }
(void)({ const Value t150417 = P15_64989; ({ const Value t150418[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150417, NM(476), SITE(91033), t150418, uint32_t(5)); }); });
(void)({ const Value t150419 = P15_64989; ({ const Value t150420[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150419, NM(476), SITE(91034), t150420, uint32_t(5)); }); });
if (less(get(get(K2_64986, NM(207), SITE(91035)), NM(630), SITE(91036)), Value((-2.0)), 1)) {
{ double e_65005 = 0.0;
for (; (e_65005 < 9.0); (e_65005 = (e_65005 + 1.0))) {
(void)({ const Value t150422 = P15_64989; ({ const Value t150423[] = {Value(({ double t150425 = ((-40.0) + (e_65005 * 9.0)); (t150425 + (4.0 * std::sin(({ double t150424 = (num(get(K2_64986, NM(502), SITE(91037))) * 0.06); (t150424 + (e_65005 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150426 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150426, Jmod(e_65005, 3.0)); }), Value(false)}; invoke(t150422, NM(476), SITE(91038), t150423, uint32_t(6)); }); });
} }
}
(void)f9997((-34.0), 15.0, 27.0, 8.0, P15_64989, rock3_64990, K2_64986);
(void)f9997(20.0, 13.0, 22.0, 9.0, P15_64989, rock3_64990, K2_64986);
(void)f9997((-104.0), 28.0, 44.0, 11.0, P15_64989, rock3_64990, K2_64986);
(void)f9997(116.0, 26.0, 40.0, 12.0, P15_64989, rock3_64990, K2_64986);
(void)({ const Value t150427[] = {K2_64986, P15_64989, Value(150.0), Value(17.0), get(i_64987, NM(492), SITE(91039))}; call(G.skirt_1377, undefined, t150427, uint32_t(5)); });
return undefined;
}
// terrace 46136
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65496 = c[0]; Value r4_65497 = c[1]; Value s2_65498 = c[2]; 
double n3_65499 = (5.0 + double(i32((num(({ const Value t151899[] = {Value(2.0)}; call(r4_65497, undefined, t151899, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65500 = double(i32((num(({ const Value t151900[] = {Value(3.0)}; call(r4_65497, undefined, t151900, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65501 = 0.0;
for (; (e_65501 < n3_65499); (e_65501 = (e_65501 + 1.0))) {
{
double a2_65502 = ((e_65501 - (n3_65499 / 2.0)) * 8.4); double h4_65503 = (6.0 + (less(({ const Value t151902[] = {Value(4.0)}; call(r4_65497, undefined, t151902, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151903 = P15_65496; ({ const Value t151904[] = {Value(a2_65502), Value((-1.0)), Value(8.0), Value((h4_65503 + 1.0)), Value(3.6), ({ Value t151906 = G.BRICKS_1395; element(t151906, Jmod((q2_65500 + (less(({ const Value t151905[] = {s2_65498, Value(e_65501)}; call(G.hash_268, undefined, t151905, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1161, Value(0.3), Value(0.2)}; invoke(t151903, NM(282), SITE(91913), t151904, uint32_t(9)); }); });
(void)({ const Value t151907 = P15_65496; ({ const Value t151908[] = {Value((a2_65502 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65503 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65498, Value(e_65501))}; invoke(t151907, NM(569), SITE(91914), t151908, uint32_t(9)); }); });
if (truthy(double(i32(e_65501) & i32(1.0)))) {
(void)({ const Value t151909 = P15_65496; ({ const Value t151910[] = {Value((a2_65502 + 5.6)), Value((h4_65503 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151909, NM(476), SITE(91915), t151910, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 46229
Value w10072(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65566 = c.fn->held_()[0];  Value K2_65567 = c[0]; Value l_65568 = c[1]; Value T6_65569 = c[2]; 
Value p_65570 = element(l_65568, 0.0);
if (less(({ const Value t152038 = get(K2_65567, NM(104), SITE(91960)); ({ const Value t152039[] = {get(p_65570, NM(477), SITE(91961)), get(T6_65569, NM(493), SITE(91962))}; invoke(t152038, NM(137), SITE(91963), t152039, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G22_65571 = ({ Value t152040 = G.ROWG_1399; element(t152040, add(name_65566, get(T6_65569, NM(493), SITE(91964)))); }); Value church3_65572 = ({ const Value t152043 = ({ const Value t152041 = G22_65571; !truthy(t152041) ? t152041 : Value(!truthy(get(K2_65567, NM(1719), SITE(91965)))); }); !truthy(t152043) ? t152043 : ({ const Value t152042[] = {K2_65567, get(T6_65569, NM(493), SITE(91966)), get(T6_65569, NM(127), SITE(91967)), G22_65571}; call(G.kindAt_1233, undefined, t152042, uint32_t(4)); }); });
if (truthy(church3_65572)) {
{
Value w_65575 = get(element(G.CHURCH_1226, church3_65572), NM(4), SITE(91968)); Value P16_65576 = f477(K2_65567, made(SHAPE(88), {Value(({ Value t152045 = get(p_65570, NM(7), SITE(91969)); (num(t152045) - ({ double t152044 = (num(w_65575) / 2.0); (t152044 * num(get(T6_65569, NM(302), SITE(91970)))); })); })), get(p_65570, NM(8), SITE(91971)), get(T6_65569, NM(302), SITE(91972)), ({ const Value t152046[] = {K2_65567, get(T6_65569, NM(493), SITE(91973))}; call(G.near22_1401, undefined, t152046, uint32_t(2)); }), get(T6_65569, NM(190), SITE(91974)), get(T6_65569, NM(61), SITE(91975))}), undefined);
(void)({ const Value t152047 = element(G.CHURCH_1226, church3_65572); ({ const Value t152048[] = {P16_65576, get(T6_65569, NM(61), SITE(91976)), Value(double(i32(num(get(T6_65569, NM(127), SITE(91977)))) & i32(4095.0)))}; invoke(t152047, NM(451), SITE(91978), t152048, uint32_t(3)); }); });
return undefined;
}
}
Value k_65573 = ({ Value t152054 = element(G.SET_1398, name_65566); element(t152054, ({ Value t152053 = ({ double t152052 = ({ double t152051 = ({ double t152050 = (num(get(T6_65569, NM(127), SITE(91979))) * 5.0); (t152050 + double(i32((num(({ const Value t152049[] = {get(get(K2_65567, NM(500), SITE(91980)), NM(492), SITE(91981)), add(Value(1790.0), get(T6_65569, NM(493), SITE(91982))), Value(double(i32((num(get(T6_65569, NM(127), SITE(91983))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t152049, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t152051, num(lengthOf(element(G.SET_1398, name_65566), SITE(91984)))); }); add(Value(t152052), lengthOf(element(G.SET_1398, name_65566), SITE(91985))); }); Jmod(num(t152053), num(lengthOf(element(G.SET_1398, name_65566), SITE(91986)))); })); }); Value P15_65574 = ({ Value t152058 = made(SHAPE(88), {get(p_65570, NM(7), SITE(91987)), get(p_65570, NM(8), SITE(91988)), get(T6_65569, NM(302), SITE(91989)), ({ const Value t152055[] = {K2_65567, get(T6_65569, NM(493), SITE(91990))}; call(G.near22_1401, undefined, t152055, uint32_t(2)); }), get(T6_65569, NM(190), SITE(91991)), get(T6_65569, NM(61), SITE(91992))}); f477(K2_65567, t152058, made(SHAPE(272), {Value((less(({ const Value t152056 = T6_65569; ({ const Value t152057[] = {Value(9.0)}; invoke(t152056, NM(61), SITE(91993), t152057, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t152059 = get(T6_65569, NM(302), SITE(91994)); set(P15_65574, NM(302), t152059, SITE(91995)); t152059; });
(void)({ const Value t152060 = G.KIND6_1397; const Value t152061 = element(t152060, k_65573); ({ const Value t152062[] = {P15_65574, get(T6_65569, NM(61), SITE(91996)), Value(double(i32(num(get(T6_65569, NM(127), SITE(91997)))) & i32(4095.0)))}; call(t152061, t152060, t152062, uint32_t(3)); }); });
return undefined;
}
// function 49265
Value w10255(const Call& c) { (void)c;     Value R6_66373 = c[0]; 
return Value((equal(get(R6_66373, NM(1633), SITE(93164)), TX(2137)) ? 1.0 : 0.0));
}
// rvtow 49989
Value w10326(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2550), SITE(93297)), get(G.TOW_1593, NM(2941), SITE(93298))});
}
// horn 50812
Value w10365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t154618 = self; needObject(t154618); Value Q6_66720 = get(t154618, NM(1253), SITE(93663)); Value T6_66721 = get(t154618, NM(790), SITE(93664)); Value A3_66722 = get(Q6_66720, NM(2121), SITE(93665)); Value s2_66723 = get(T6_66721, NM(103), SITE(93666));
(void)({ const double t154619 = Jmin(6.0, num(add(get(self, NM(2246), SITE(93667)), Value(1.0)))); set(self, NM(2246), Value(t154619), SITE(93668)); t154619; });
bool still13_66724 = less(get(self, NM(2246), SITE(93669)), Value(3.4), 1); Value l_66725 = ({ const Value t154622 = ({ const Value t154620 = get(T6_66721, NM(117), SITE(93670)); ({ const Value t154621[] = {Value(function(w10366, "", 1, {s2_66723}, 2))}; invoke(t154620, NM(70), SITE(93671), t154621, uint32_t(1)); }); }); ({ const Value t154623[] = {Value(function(w10367, "", 2, {s2_66723}, 2))}; invoke(t154622, NM(78), SITE(93672), t154623, uint32_t(1)); }); });
Box* n3_66726 = box(Value(0.0));
Value soon2_66727 = Value(function(w10368, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_66726), 0), self}, 2));
if (!still13_66724) {
(void)({ const Value t154624 = self; ({ const Value t154625[] = {Value(false)}; invoke(t154624, NM(774), SITE(93673), t154625, uint32_t(1)); }); });
}
if (still13_66724) {
return Value(0.0);
}
for (Walk t154626(l_66725); t154626.next();) { Value o_66733 = t154626.now();
{
Value c2_66734 = ({ const Value t154627[] = {o_66733}; call(G.classOf_1615, undefined, t154627, uint32_t(1)); }); Value r4_66735 = ({ const Value t154628 = self; invoke(t154628, NM(1383), SITE(93674), nullptr, uint32_t(0)); }); bool truck3_66736 = (equal(c2_66734, TX(766)) || equal(c2_66734, TX(2191)));
if (less(n3_66726->v, Value(2.0), 3)) {
break;
}
if (equal(c2_66734, TX(772))) {
{
(void)({ const double t154629 = 2.4; set(o_66733, NM(805), Value(t154629), SITE(93675)); t154629; });
(n3_66726->v = Value((num(n3_66726->v) + 1.0)));
if (less(r4_66735, get(A3_66722, NM(158), SITE(93676)), 0)) {
(void)({ const Value t154630[] = {o_66733, Value(function(w10369, "", 1, {self}, 2))}; call(soon2_66727, undefined, t154630, uint32_t(2)); });
}
continue;
}
}
if (({ Value t154632 = ({ const Value t154631 = self; invoke(t154631, NM(1383), SITE(93677), nullptr, uint32_t(0)); }); less(t154632, get(A3_66722, NM(399), SITE(93678)), 0); })) {
{
(n3_66726->v = Value((num(n3_66726->v) + 1.0)));
(void)({ const Value t154633[] = {o_66733, Value(function(w10370, "", 1, {}, 2))}; call(soon2_66727, undefined, t154633, uint32_t(2)); });
}
}
if (less(r4_66735, (truck3_66736 ? ({ const Value t154634 = get(A3_66722, NM(1838), SITE(93679)); !t154634.none() ? t154634 : get(A3_66722, NM(158), SITE(93680)); }) : get(A3_66722, NM(158), SITE(93681))), 0)) {
{
(n3_66726->v = Value((num(n3_66726->v) + 1.0)));
(void)({ const Value t154635[] = {o_66733, Value(function(w10371, "", 1, {Value(truck3_66736), A3_66722, self}, 2))}; call(soon2_66727, undefined, t154635, uint32_t(2)); });
}
}
}
}
return n3_66726->v;
}
// pay 52078
Value w10474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67216 = c[0]; 
double i_67217 = (truthy(ahead3_67216) ? 0.0 : 1.0);
if (less(element(get(self, NM(3002), SITE(95057)), i_67217), Value(1.0), 0)) {
return Value(false);
}
({ const Value t155913 = get(self, NM(3002), SITE(95058)); const Value t155914 = Value(i_67217); const Value t155915 = element(t155913, t155914); const double t155916 = (num(t155915) - 1.0); put(t155913, t155914, Value(t155916)); t155916; });
return Value(true);
}
// edge 52580
Value w10517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67473 = c[0]; Value side8_67474 = c[1]; 
Value T6_67475 = get(self, NM(790), SITE(95616)); Value h4_67476 = ({ const Value t156480[] = {o_67473}; call(G.halfOf_1700, undefined, t156480, uint32_t(1)); });
double free4_67477 = 9.0;
{ double k_67479 = 0.0;
for (; (k_67479 < 5.0); (k_67479 = (k_67479 + 1.0))) {
(void)(free4_67477 = ({ double t156487 = free4_67477; Jmin(t156487, num((truthy(get(T6_67475, NM(588), SITE(95622))) ? ({ const Value t156482 = get(T6_67475, NM(588), SITE(95617)); ({ const Value t156483[] = {({ Value t156486 = get(o_67473, NM(103), SITE(95618)); add(t156486, Value((({ double t156485 = ({ double t156484 = k_67479; (t156484 * num(get(o_67473, NM(296), SITE(95619)))); }); (t156485 * num(get(o_67473, NM(370), SITE(95620)))); }) * 0.7))); }), side8_67474}; invoke(t156482, NM(1407), SITE(95621), t156483, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_67478 = ({ const Value t156488 = get(T6_67475, NM(4), SITE(95623)); ({ const Value t156489[] = {get(o_67473, NM(103), SITE(95624))}; invoke(t156488, NM(497), SITE(95625), t156489, uint32_t(1)); }); });
return (less(side8_67474, Value(0.0), 1) ? add(Value(({ Value t156491 = ({ const Value t156490[] = {q2_67478}; call(G.nearOf_298, undefined, t156490, uint32_t(1)); }); (num(t156491) - free4_67477); })), h4_67476) : Value((num(({ Value t156493 = ({ const Value t156492[] = {q2_67478}; call(G.farOf_299, undefined, t156492, uint32_t(1)); }); add(t156493, Value(free4_67477)); })) - num(h4_67476))));
}
// hits 53370
Value w10586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67906 = c[0]; Value me_67907 = c[1]; Value t157597 = c[2]; if (t157597.undef()) t157597 = ({ const Value t157598 = get(get(self, NM(790), SITE(96716)), NM(4), SITE(96717)); ({ const Value t157599[] = {get(o_67906, NM(103), SITE(96718)), get(o_67906, NM(81), SITE(96719)), get(o_67906, NM(370), SITE(96720))}; invoke(t157598, NM(493), SITE(96721), t157599, uint32_t(3)); }); }); Value z_67908 = t157597; Value t157600 = c[3]; if (t157600.undef()) t157600 = Value(0.1); Value air_67909 = t157600; 
Value h4_67910 = add(({ const Value t157601[] = {o_67906}; call(G.halfOf_1700, undefined, t157601, uint32_t(1)); }), air_67909);
return Value((({ Value t157602 = add(z_67908, h4_67910); less(t157602, get(me_67907, NM(60), SITE(96722)), 1); }) && ({ double t157603 = (num(z_67908) - num(h4_67910)); less(Value(t157603), get(me_67907, NM(129), SITE(96723)), 0); })));
}
// function 54735
Value w10695(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_68487 = c.fn->held_()[0]; const Value v_68488 = c.fn->held_()[1];  Value o_68495 = c[0]; 
return Value(((less(get(o_68495, NM(370), SITE(98889)), Value(0.0), 0) && !truthy(get(o_68495, NM(780), SITE(98890)))) && ({ double t159568 = std::fabs((num(get(o_68495, NM(103), SITE(98891))) - num(s2_68487))); (t159568 < ({ double t159567 = (num(({ Value t159566 = get(o_68495, NM(85), SITE(98892)); add(t159566, get(self, NM(85), SITE(98893))); })) / 2.0); (t159567 + (num(add(Value(Jmax(0.0, num(v_68488))), get(o_68495, NM(296), SITE(98894)))) * 0.6)); })); })));
}
// isMassif 55581
Value w10724(const Call& c) { (void)c;     Value land2_68806 = c[0]; Value z_68807 = c[1]; 
return ({ Value t160772; t160772 = element(({ const Value t160773 = get(land2_68806, NM(854), SITE(100497)); if (t160773.none()) goto L160771; get(t160773, NM(855), SITE(100498)); }), z_68807); L160771: t160772; });
}
// function 56076
Value w10756(const Call& c) { (void)c;     Value i_68877 = c[0]; 
return Value(equal(get(i_68877, NM(83), SITE(100595)), TX(644)));
}
// drink 56562
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value t_69425 = c[0]; 
Value u_69426 = ({ const Value t161916[] = {t_69425, Value(5.0), Value(1.4)}; call(G.tog_1853, undefined, t161916, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t161917[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_69426}; call(G.mid2_1854, undefined, t161917, uint32_t(3)); }), G.E_1856, Value(((-0.35) * num(u_69426)))});
}
// kneel 56603
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value t_69449 = c[0]; 
return made(SHAPE(1704), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t161955[] = {Value((num(t_69449) * 6.0))}; call(G.sin3_1842, undefined, t161955, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t161956[] = {Value((num(t_69449) * 6.0))}; call(G.cos2_1843, undefined, t161956, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// trundle 56762
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_69559 = c[0]; 
return made(SHAPE(1702), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t162140[] = {Value((num(t_69559) * 6.0))}; call(G.sin3_1842, undefined, t162140, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 57708
Value w10991(const Call& c) { (void)c;   const Value q2_69589 = c.fn->held_()[0]; const Value k_69584 = c.fn->held_()[1];  Value v_69591 = c[0]; Value i_69592 = c[1]; 
return Value(Jround(num(add(v_69591, Value(((num(element(q2_69589, i_69592)) - num(v_69591)) * num(k_69584)))))));
}
// runs 60917
Value w11073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69957 = c[0]; Value b_69958 = c[1]; Value side8_69959 = c[2]; 
Value w_69960 = get(self, NM(4), SITE(101355)); Value cut3_69961 = Value(array()); Value cap5_69962 = Value(function(w11074, "cap5", 2, {side8_69959, self}, 2));
for (Walk t162808(({ const Value t162810 = self; ({ const Value t162811[] = {a2_69957, b_69958, side8_69959}; invoke(t162810, NM(342), SITE(101356), t162811, uint32_t(3)); }); })); t162808.next();) { const Value t162809 = listOf(t162808.now()); Value x02_69965 = element(t162809, 0.0); Value x12_69966 = element(t162809, 1.0);
{ Value x_69967 = x02_69965;
for (; less(x_69967, x12_69966, 0); ) {
{
Value R6_69968 = ({ Value t162815 = get(get(w_69960, NM(104), SITE(101357)), NM(675), SITE(101358)); element(t162815, get(({ const Value t162813 = w_69960; ({ const Value t162814[] = {add(x_69967, Value(10.0))}; invoke(t162813, NM(480), SITE(101359), t162814, uint32_t(1)); }); }), NM(199), SITE(101360))); }); Value e_69969 = (truthy(get(R6_69968, NM(706), SITE(101361))) ? Value(Jmin(num(x12_69966), ((std::floor((num(add(x_69967, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_69966); Value k_69970 = (truthy(get(R6_69968, NM(706), SITE(101363))) ? ({ const Value t162816[] = {get(w_69960, NM(492), SITE(101362)), Value(646.0), Value(std::floor((num(add(x_69967, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t162816, uint32_t(3)); }) : Value(0.0)); Value A3_69971 = x_69967; Value B14_69972 = e_69969; Value l_69973 = ({ const bool t162818 = equal(x_69967, x02_69965); !t162818 ? Value(t162818) : ({ const Value t162817[] = {x_69967, Value((-6.0))}; call(cap5_69962, undefined, t162817, uint32_t(2)); }); }); Value r4_69974 = ({ const bool t162820 = equal(e_69969, x12_69966); !t162820 ? Value(t162820) : ({ const Value t162819[] = {e_69969, Value(6.0)}; call(cap5_69962, undefined, t162819, uint32_t(2)); }); });
(void)({ const Value t162821 = cut3_69961; ({ const Value t162822[] = {made(SHAPE(1740), {A3_69971, B14_69972, Value((less(k_69970, Value(0.4), 0) ? 0.0 : (less(k_69970, Value(0.7), 0) ? 1.0 : (truthy(get(w_69960, NM(680), SITE(101364))) ? 0.0 : 2.0)))), Value(function(w11075, "up", 1, {l_69973, A3_69971, r4_69974, B14_69972}, 2))})}; invoke(t162821, NM(2), SITE(101365), t162822, uint32_t(1)); }); });
(void)(x_69967 = e_69969);
}
} }
}
return cut3_69961;
}
// function 62688
Value w11228(const Call& c) { (void)c;   const Value w_70600 = c.fn->held_()[0]; const Value th2_70599 = c.fn->held_()[1]; const Value q2_70601 = c.fn->held_()[2];  Value K2_70602 = c[0]; Value i_70603 = c[1]; Value B14_70604 = c[2]; Value T6_70605 = c[3]; Value box11_70606 = c[4]; 
const Value t164664 = K2_70602; needObject(t164664); Value css12_70607 = get(t164664, NM(555), SITE(102548)); Value L5_70608 = get(t164664, NM(207), SITE(102549)); Value c2_70609 = get(t164664, NM(186), SITE(102550)); Value F6_70610 = ({ const Value t164665[] = {Value(22.0)}; call(box11_70606, undefined, t164665, uint32_t(1)); }); double y_70611 = 4.75;
(void)({ const Value t164666 = c2_70609; invoke(t164666, NM(119), SITE(102551), nullptr, uint32_t(0)); });
(void)({ const Value t164667 = c2_70609; ({ const Value t164668[] = {({ const Value t164669 = B14_70604; ({ const Value t164670[] = {Value((-num(w_70600)))}; invoke(t164669, NM(477), SITE(102552), t164670, uint32_t(1)); }); }), ({ const Value t164671 = B14_70604; ({ const Value t164672[] = {Value(y_70611)}; invoke(t164671, NM(560), SITE(102553), t164672, uint32_t(1)); }); })}; invoke(t164667, NM(326), SITE(102554), t164668, uint32_t(2)); }); });
(void)({ const Value t164673 = c2_70609; ({ const Value t164674[] = {({ const Value t164675 = B14_70604; ({ const Value t164676[] = {w_70600}; invoke(t164675, NM(477), SITE(102555), t164676, uint32_t(1)); }); }), ({ const Value t164677 = B14_70604; ({ const Value t164678[] = {Value(y_70611)}; invoke(t164677, NM(560), SITE(102556), t164678, uint32_t(1)); }); })}; invoke(t164673, NM(276), SITE(102557), t164674, uint32_t(2)); }); });
(void)({ const Value t164679 = c2_70609; ({ const Value t164680[] = {({ const Value t164681 = F6_70610; ({ const Value t164682[] = {w_70600}; invoke(t164681, NM(477), SITE(102558), t164682, uint32_t(1)); }); }), ({ const Value t164683 = F6_70610; ({ const Value t164684[] = {Value(y_70611)}; invoke(t164683, NM(560), SITE(102559), t164684, uint32_t(1)); }); })}; invoke(t164679, NM(276), SITE(102560), t164680, uint32_t(2)); }); });
(void)({ const Value t164685 = c2_70609; ({ const Value t164686[] = {({ const Value t164687 = F6_70610; ({ const Value t164688[] = {Value((-num(w_70600)))}; invoke(t164687, NM(477), SITE(102561), t164688, uint32_t(1)); }); }), ({ const Value t164689 = F6_70610; ({ const Value t164690[] = {Value(y_70611)}; invoke(t164689, NM(560), SITE(102562), t164690, uint32_t(1)); }); })}; invoke(t164685, NM(276), SITE(102563), t164686, uint32_t(2)); }); });
(void)({ const Value t164691 = c2_70609; invoke(t164691, NM(277), SITE(102564), nullptr, uint32_t(0)); });
(void)({ const Value t164697 = ({ const Value t164692[] = {({ const Value t164693 = K2_70602; ({ const Value t164694[] = {({ const Value t164695 = T6_70605; ({ const Value t164696[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t164695, NM(876), SITE(102565), t164696, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_70608, NM(65), SITE(102566)))))}; invoke(t164693, NM(556), SITE(102567), t164694, uint32_t(3)); }); })}; call(css12_70607, undefined, t164692, uint32_t(1)); }); set(c2_70609, NM(27), t164697, SITE(102568)); t164697; });
(void)({ const Value t164698 = c2_70609; invoke(t164698, NM(204), SITE(102569), nullptr, uint32_t(0)); });
(void)({ const Value t164699 = B14_70604; ({ const Value t164700[] = {Value((-num(w_70600))), Value(y_70611), Value((2.0 * num(w_70600))), th2_70599, ({ const Value t164701 = T6_70605; ({ const Value t164702[] = {q2_70601}; invoke(t164701, NM(876), SITE(102570), t164702, uint32_t(1)); }); })}; invoke(t164699, NM(120), SITE(102571), t164700, uint32_t(5)); }); });
(void)({ const Value t164703 = B14_70604; ({ const Value t164704[] = {Value((-num(w_70600))), Value((y_70611 + (num(th2_70599) * 0.32))), Value((2.0 * num(w_70600))), Value((num(th2_70599) * 0.36)), ({ const Value t164705[] = {({ const Value t164706 = T6_70605; ({ const Value t164707[] = {get(T6_70605, NM(1079), SITE(102572))}; invoke(t164706, NM(876), SITE(102573), t164707, uint32_t(1)); }); })}; call(css12_70607, undefined, t164705, uint32_t(1)); }), Value(false)}; invoke(t164703, NM(120), SITE(102574), t164704, uint32_t(6)); }); });
if (less(get(L5_70608, NM(65), SITE(102575)), Value(0.01), 1)) {
{
(void)({ const Value t164711 = ({ const Value t164708[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t164709 = L5_70608; ({ const Value t164710[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t164709, NM(220), SITE(102576), t164710, uint32_t(4)); }); }))))}; call(css12_70607, undefined, t164708, uint32_t(2)); }); set(c2_70609, NM(27), t164711, SITE(102577)); t164711; });
(void)({ const Value t164712 = c2_70609; ({ const Value t164713[] = {({ const Value t164714 = B14_70604; ({ const Value t164715[] = {Value((-num(w_70600)))}; invoke(t164714, NM(477), SITE(102578), t164715, uint32_t(1)); }); }), Value((num(({ const Value t164716 = B14_70604; ({ const Value t164717[] = {Value(y_70611)}; invoke(t164716, NM(560), SITE(102579), t164717, uint32_t(1)); }); })) - 1.0)), Value(({ double t164718 = (2.0 * num(w_70600)); (t164718 * num(get(B14_70604, NM(302), SITE(102580)))); })), Value(1.4)}; invoke(t164712, NM(46), SITE(102581), t164713, uint32_t(4)); }); });
}
}
return undefined;
}
// doorOf 62767
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value world_70640 = c[0]; Value i_70641 = c[1]; 
Value R6_70642 = ({ const Value t164825[] = {world_70640, i_70641}; call(G.roomOf_2088, undefined, t164825, uint32_t(2)); });
return (truthy(R6_70642) ? ({ Value t164826 = element(get(R6_70642, NM(1073), SITE(102628)), 0.0); add(t164826, Value((num(element(get(R6_70642, NM(1073), SITE(102629)), 1.0)) / 2.0))); }) : ({ const Value t164830 = ({ Value t164828; t164828 = ({ const Value t164829 = get(get(world_70640, NM(104), SITE(102630)), NM(779), SITE(102631)); if (t164829.none()) goto L164827; get(t164829, NM(1073), SITE(102632)); }); L164827: t164828; }); !t164830.none() ? t164830 : Value(3.2); }));
}
// wheel2 67383
Value w11360(const Call& c) { (void)c;     Value S44_71075 = c[0]; Value a2_71076 = c[1]; Value b_71077 = c[2]; 
Value q2_71078 = made(SHAPE(612), {Value(true)});
(void)({ const double t166515 = 1.0; set(b_71077, NM(1177), Value(t166515), SITE(104138)); t166515; });
(void)({ const Value t166516 = S44_71075; ({ const Value t166517[] = {({ const Value t166518 = Value(function(w11361, "", 0, {q2_71078, a2_71076, b_71077}, 0)); call(t166518, undefined, nullptr, uint32_t(0)); })}; invoke(t166516, NM(453), SITE(104139), t166517, uint32_t(1)); }); });
return q2_71078;
}
// function 67995
static Sleeper g11383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71154 = c.fn->held_()[0]; const Value X_71153 = c.fn->held_()[1]; const Value b_71151 = c.fn->held_()[2];  
double t_71155 = 0.0;
while ((t_71155 < 1.0)) {
{
(void)(t_71155 = ({ double t167058 = t_71155; (t167058 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167060 = add(x02_71154, Value(({ double t167059 = (num(X_71153) - num(x02_71154)); (t167059 * Jmin(1.0, t_71155)); }))); set(b_71151, NM(7), t167060, SITE(104541)); t167060; });
(void)({ const double t167063 = (((({ double t167062 = (4.0 * t_71155); (t167062 * (1.0 - t_71155)); }) * 1.5) > 0.0) ? (({ double t167061 = (4.0 * t_71155); (t167061 * (1.0 - t_71155)); }) * 1.5) : 0.0); set(b_71151, NM(145), Value(t167063), SITE(104542)); t167063; });
}
}
(void)({ const double t167064 = 0.0; set(b_71151, NM(145), Value(t167064), SITE(104543)); t167064; });
co_return undefined;
}
Value w11383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68106
static Sleeper g11391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71174 = c[0]; 
Value a2_71175 = ({ const Value t167223 = S44_71174; ({ const Value t167224[] = {TX(1131)}; invoke(t167223, NM(1129), SITE(104665), t167224, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167225 = a2_71175; ({ const Value t167226[] = {get(S44_71174, NM(7), SITE(104666)), get(S44_71174, NM(493), SITE(104667))}; invoke(t167225, NM(1127), SITE(104668), t167226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167227 = a2_71175; ({ const Value t167228[] = {TX(1381), ({ const Value t167229 = S44_71174; ({ const Value t167230[] = {Value(5.0), Value(9.0)}; invoke(t167229, NM(126), SITE(104669), t167230, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t167227, NM(1131), SITE(104670), t167228, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167231 = a2_71175; ({ const Value t167232[] = {TX(925), Value(1.6)}; invoke(t167231, NM(1131), SITE(104671), t167232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167233 = a2_71175; ({ const Value t167234[] = {TX(925), Value(1.6), made(SHAPE(272), {Value((-num(get(a2_71175, NM(370), SITE(104672)))))})}; invoke(t167233, NM(1131), SITE(104673), t167234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167235 = a2_71175; ({ const Value t167236[] = {TX(1442), Value(2.5), made(SHAPE(181), {TX(1663)})}; invoke(t167235, NM(1131), SITE(104674), t167236, uint32_t(3)); }); })});
if (truthy(({ const Value t167237 = S44_71174; ({ const Value t167238[] = {Value(0.6)}; invoke(t167237, NM(124), SITE(104675), t167238, uint32_t(1)); }); }))) {
{
Value b_71176 = ({ const Value t167239 = S44_71174; ({ const Value t167240[] = {({ const Value t167241 = S44_71174; ({ const Value t167242[] = {TX(53), TX(1119), TX(1118), TX(1363)}; invoke(t167241, NM(1128), SITE(104676), t167242, uint32_t(4)); }); })}; invoke(t167239, NM(1129), SITE(104677), t167240, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167243 = b_71176; ({ const Value t167244[] = {add(get(S44_71174, NM(7), SITE(104678)), Value(1.0)), get(S44_71174, NM(493), SITE(104679))}; invoke(t167243, NM(1127), SITE(104680), t167244, uint32_t(2)); }); })});
(void)({ const double t167245 = 1.0; set(a2_71175, NM(370), Value(t167245), SITE(104681)); t167245; });
(void)(co_await Each{({ const Value t167246 = b_71176; ({ const Value t167247[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167246, NM(1131), SITE(104682), t167247, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167248 = S44_71174; ({ const Value t167249[] = {({ const Value t167250 = b_71176; ({ const Value t167251[] = {TX(925), Value(3.0), made(SHAPE(272), {({ const Value t167252 = S44_71174; ({ const Value t167253[] = {Value((-1.0)), Value(1.0)}; invoke(t167252, NM(1128), SITE(104683), t167253, uint32_t(2)); }); })})}; invoke(t167250, NM(1131), SITE(104684), t167251, uint32_t(3)); }); }), ({ const Value t167254 = a2_71175; ({ const Value t167255[] = {TX(1209), Value(3.0)}; invoke(t167254, NM(1131), SITE(104685), t167255, uint32_t(2)); }); })}; invoke(t167248, NM(292), SITE(104686), t167249, uint32_t(2)); }); })});
if (truthy(({ const Value t167256 = S44_71174; ({ const Value t167257[] = {Value(0.35)}; invoke(t167256, NM(124), SITE(104687), t167257, uint32_t(1)); }); }))) {
{
Value c2_71177 = ({ const Value t167258 = S44_71174; ({ const Value t167259[] = {TX(1131)}; invoke(t167258, NM(1129), SITE(104688), t167259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167260 = c2_71177; ({ const Value t167261[] = {add(get(S44_71174, NM(7), SITE(104689)), Value(2.0)), get(S44_71174, NM(493), SITE(104690))}; invoke(t167260, NM(1127), SITE(104691), t167261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167262 = S44_71174; ({ const Value t167263[] = {({ const Value t167264 = c2_71177; ({ const Value t167265[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-num(get(b_71176, NM(370), SITE(104692)))))})}; invoke(t167264, NM(1131), SITE(104693), t167265, uint32_t(3)); }); }), ({ const Value t167266 = b_71176; ({ const Value t167267[] = {TX(1379), Value(3.0)}; invoke(t167266, NM(1131), SITE(104694), t167267, uint32_t(2)); }); })}; invoke(t167262, NM(292), SITE(104695), t167263, uint32_t(2)); }); })});
(void)({ const Value t167268 = S44_71174; ({ const Value t167269[] = {({ const Value t167270 = c2_71177; invoke(t167270, NM(143), SITE(104696), nullptr, uint32_t(0)); })}; invoke(t167268, NM(453), SITE(104697), t167269, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167271 = S44_71174; ({ const Value t167272[] = {({ const Value t167273 = a2_71175; ({ const Value t167274[] = {TX(1564), Value(1.6)}; invoke(t167273, NM(1131), SITE(104698), t167274, uint32_t(2)); }); }), ({ const Value t167275 = b_71176; ({ const Value t167276[] = {TX(1564), Value(1.6)}; invoke(t167275, NM(1131), SITE(104699), t167276, uint32_t(2)); }); })}; invoke(t167271, NM(292), SITE(104700), t167272, uint32_t(2)); }); })});
(void)({ const Value t167277 = S44_71174; ({ const Value t167278[] = {({ const Value t167279 = b_71176; invoke(t167279, NM(143), SITE(104701), nullptr, uint32_t(0)); })}; invoke(t167277, NM(453), SITE(104702), t167278, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167280 = a2_71175; invoke(t167280, NM(143), SITE(104703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69693
Value w11485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71494 = c[0]; Value play_71495 = c[1]; Value spot7_71496 = c[2]; 
(void)({ const Value t168947 = life_71494; set(self, NM(1083), t168947, SITE(105931)); t168947; });
(void)({ const Value t168948 = play_71495; set(self, NM(1103), t168948, SITE(105932)); t168948; });
(void)({ const Value t168949 = spot7_71496; set(self, NM(1044), t168949, SITE(105933)); t168949; });
(void)({ const Value t168954 = ({ const Value t168953 = ({ Value t168951; t168951 = ({ const Value t168952 = spot7_71496; if (t168952.none()) goto L168950; get(t168952, NM(7), SITE(105934)); }); L168950: t168951; }); !t168953.none() ? t168953 : Value(0.0); }); set(self, NM(7), t168954, SITE(105935)); t168954; });
(void)({ const Value t168959 = ({ const Value t168958 = ({ Value t168956; t168956 = ({ const Value t168957 = spot7_71496; if (t168957.none()) goto L168955; get(t168957, NM(493), SITE(105936)); }); L168955: t168956; }); !t168958.none() ? t168958 : get(G.Z2_2196, NM(496), SITE(105937)); }); set(self, NM(493), t168959, SITE(105938)); t168959; });
(void)({ const Value t168960 = Value(array()); set(self, NM(117), t168960, SITE(105939)); t168960; });
(void)({ const Value t168961 = Value(array()); set(self, NM(1615), t168961, SITE(105940)); t168961; });
(void)({ const double t168962 = 0.0; set(self, NM(174), Value(t168962), SITE(105941)); t168962; });
(void)({ const Value t168963 = Value(array()); set(self, NM(1508), t168963, SITE(105942)); t168963; });
return self;
}
// also 69851
Value w11508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71562 = c[0]; 
Value q2_71563 = made(SHAPE(1787), {gen_71562, Value(false)});
(void)({ const Value t169191 = get(self, NM(1615), SITE(106122)); ({ const Value t169192[] = {q2_71563}; invoke(t169191, NM(2), SITE(106123), t169192, uint32_t(1)); }); });
if (truthy(get(({ const Value t169193 = get(q2_71563, NM(1148), SITE(106124)); invoke(t169193, NM(113), SITE(106125), nullptr, uint32_t(0)); }), NM(1072), SITE(106126)))) {
(void)({ const bool t169194 = true; set(q2_71563, NM(1072), Value(t169194), SITE(106127)); t169194; });
}
return q2_71563;
}
// room_ 70325
Value w11589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71786 = c[0]; Value z_71787 = c[1]; Value w_71788 = c[2]; Value crowd6_71789 = c[3]; 
Value h4_71790 = ({ const Value t169985[] = {Value(0.4), Value(((num(w_71788) / 2.0) - 0.2))}; call(G.max9_2189, undefined, t169985, uint32_t(2)); });
return ({ const bool t169992 = !truthy(({ const Value t169987 = ({ const Value t169986 = self; invoke(t169986, NM(1187), SITE(106922), nullptr, uint32_t(0)); }); ({ const Value t169988[] = {Value(function(w11590, "", 1, {x_71786, h4_71790, z_71787}, 2))}; invoke(t169987, NM(73), SITE(106923), t169988, uint32_t(1)); }); })); !t169992 ? Value(t169992) : ({ const Value t169991 = crowd6_71789; truthy(t169991) ? t169991 : Value(!truthy(({ const Value t169989 = f1903(self); ({ const Value t169990[] = {Value(function(w11591, "", 1, {x_71786, h4_71790, z_71787}, 2))}; invoke(t169989, NM(73), SITE(106924), t169990, uint32_t(1)); }); }))); }); });
}
// function 70327
Value w11590(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71786 = c.fn->held_()[0]; const Value h4_71790 = c.fn->held_()[1]; const Value z_71787 = c.fn->held_()[2];  Value s2_71791 = c[0]; 
return Value(((!equal(get(s2_71791, NM(91), SITE(106925)), TX(1779)) && ({ Value t169994 = ({ const Value t169993[] = {Value((num(get(s2_71791, NM(7), SITE(106926))) - num(x_71786)))}; call(G.abs8_2190, undefined, t169993, uint32_t(1)); }); less(t169994, add(get(s2_71791, NM(4), SITE(106927)), h4_71790), 0); })) && ({ Value t169996 = ({ const Value t169995[] = {Value((num(get(s2_71791, NM(493), SITE(106928))) - num(z_71787)))}; call(G.abs8_2190, undefined, t169995, uint32_t(1)); }); less(t169996, add(get(s2_71791, NM(550), SITE(106929)), Value(0.22)), 0); })));
}
// function 70413
Value w11606(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71850 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_71852 = c.fn->held_()[2];  const Value t170189 = listOf(c[0]); Value zb_71873 = element(t170189, 0.0); Value a3_71874 = element(t170189, 1.0); Value b_71875 = element(t170189, 2.0); 
return Value((less(({ const Value t170190[] = {Value((num(zb_71873) - num(z0_71851->v)))}; call(G.abs8_2190, undefined, t170190, uint32_t(1)); }), Value(0.85), 0) && (less(x02_71850->v, a3_71874, 2) ? (({ Value t170191 = x02_71850->v; less(t170191, Value((num(a3_71874) - 1.0)), 1); }) && less(x12_71852, a3_71874, 1)) : (({ Value t170192 = x02_71850->v; less(t170192, add(b_71875, Value(1.0)), 0); }) && less(x12_71852, b_71875, 0)))));
}
// can 70728
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72183 = c[0]; Value a2_72184 = c[1]; Value x_72185 = c[2]; Value y_72186 = c[3]; Value m3_72187 = c[4]; Value t_72188 = c[5]; Value line10_72189 = c[6]; 
return ({ const Value t170628 = ({ const Value t170627[] = {K2_72183, a2_72184, x_72185, y_72186, m3_72187, line10_72189}; call(G.pen2_2212, undefined, t170627, uint32_t(6)); }); ({ const Value t170629[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t170630[] = {({ const Value t170631 = get(a2_72184, NM(512), SITE(107343)); truthy(t170631) ? t170631 : TX(1277); })}; call(t_72188, undefined, t170630, uint32_t(1)); })}; invoke(t170628, NM(476), SITE(107344), t170629, uint32_t(5)); }); });
}
// bin 70740
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72221 = c[0]; Value a2_72222 = c[1]; Value x_72223 = c[2]; Value y_72224 = c[3]; Value m3_72225 = c[4]; Value t_72226 = c[5]; Value line10_72227 = c[6]; 
Value P15_72228 = ({ const Value t170656[] = {K2_72221, a2_72222, x_72223, y_72224, m3_72225, line10_72227}; call(G.pen2_2212, undefined, t170656, uint32_t(6)); });
if (truthy(get(a2_72222, NM(1151), SITE(107354)))) {
(void)({ const Value t170657 = P15_72228; ({ const Value t170658[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t170659[] = {TX(11992)}; call(t_72226, undefined, t170659, uint32_t(1)); })}; invoke(t170657, NM(476), SITE(107355), t170658, uint32_t(5)); }); });
} else {
{
(void)({ const Value t170660 = P15_72228; ({ const Value t170661[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t170662[] = {TX(11992)}; call(t_72226, undefined, t170662, uint32_t(1)); })}; invoke(t170660, NM(476), SITE(107356), t170661, uint32_t(5)); }); });
(void)({ const Value t170663 = P15_72228; ({ const Value t170664[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t170665[] = {TX(11993)}; call(t_72226, undefined, t170665, uint32_t(1)); })}; invoke(t170663, NM(476), SITE(107357), t170664, uint32_t(5)); }); });
}
}
return undefined;
}
// jet 71374
Value w11721(const Call& c) { (void)c;     Value c2_72579 = c[0]; Value x_72580 = c[1]; Value y_72581 = c[2]; Value m3_72582 = c[3]; Value d_72583 = c[4]; Value o_72584 = c[5]; 
double k_72585 = Jmax(num(m3_72582), 0.55);
(void)({ const Value t171614 = c2_72579; invoke(t171614, NM(35), SITE(108022), nullptr, uint32_t(0)); });
(void)({ const Value t171615 = c2_72579; ({ const Value t171616[] = {x_72580, y_72581}; invoke(t171615, NM(187), SITE(108023), t171616, uint32_t(2)); }); });
(void)({ const Value t171617 = c2_72579; ({ const Value t171618[] = {Value((num(d_72583) * k_72585)), Value(k_72585)}; invoke(t171617, NM(188), SITE(108024), t171618, uint32_t(2)); }); });
(void)({ const Value t171621 = ({ const Value t171619 = o_72584; ({ const Value t171620[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t171619, NM(178), SITE(108025), t171620, uint32_t(1)); }); }); set(c2_72579, NM(27), t171621, SITE(108026)); t171621; });
(void)({ const Value t171622 = c2_72579; invoke(t171622, NM(119), SITE(108027), nullptr, uint32_t(0)); });
(void)({ const Value t171623 = c2_72579; ({ const Value t171624[] = {Value(8.0), Value(0.0)}; invoke(t171623, NM(326), SITE(108028), t171624, uint32_t(2)); }); });
(void)({ const Value t171625 = c2_72579; ({ const Value t171626[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t171625, NM(327), SITE(108029), t171626, uint32_t(4)); }); });
(void)({ const Value t171627 = c2_72579; ({ const Value t171628[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t171627, NM(327), SITE(108030), t171628, uint32_t(4)); }); });
(void)({ const Value t171629 = c2_72579; ({ const Value t171630[] = {Value((-3.6)), Value((-0.8))}; invoke(t171629, NM(276), SITE(108031), t171630, uint32_t(2)); }); });
(void)({ const Value t171631 = c2_72579; ({ const Value t171632[] = {Value((-5.9)), Value((-3.1))}; invoke(t171631, NM(276), SITE(108032), t171632, uint32_t(2)); }); });
(void)({ const Value t171633 = c2_72579; ({ const Value t171634[] = {Value((-7.2)), Value((-3.1))}; invoke(t171633, NM(276), SITE(108033), t171634, uint32_t(2)); }); });
(void)({ const Value t171635 = c2_72579; ({ const Value t171636[] = {Value((-6.6)), Value((-0.6))}; invoke(t171635, NM(276), SITE(108034), t171636, uint32_t(2)); }); });
(void)({ const Value t171637 = c2_72579; ({ const Value t171638[] = {Value((-7.4)), Value((-0.5))}; invoke(t171637, NM(276), SITE(108035), t171638, uint32_t(2)); }); });
(void)({ const Value t171639 = c2_72579; ({ const Value t171640[] = {Value((-7.4)), Value(0.4)}; invoke(t171639, NM(276), SITE(108036), t171640, uint32_t(2)); }); });
(void)({ const Value t171641 = c2_72579; ({ const Value t171642[] = {Value((-1.0)), Value(0.9)}; invoke(t171641, NM(276), SITE(108037), t171642, uint32_t(2)); }); });
(void)({ const Value t171643 = c2_72579; ({ const Value t171644[] = {Value(2.6), Value(0.85)}; invoke(t171643, NM(276), SITE(108038), t171644, uint32_t(2)); }); });
(void)({ const Value t171645 = c2_72579; ({ const Value t171646[] = {Value(3.1), Value(0.4)}; invoke(t171645, NM(276), SITE(108039), t171646, uint32_t(2)); }); });
(void)({ const Value t171647 = c2_72579; invoke(t171647, NM(277), SITE(108040), nullptr, uint32_t(0)); });
(void)({ const Value t171648 = c2_72579; invoke(t171648, NM(204), SITE(108041), nullptr, uint32_t(0)); });
(void)({ const Value t171651 = ({ const Value t171649 = o_72584; ({ const Value t171650[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t171649, NM(178), SITE(108042), t171650, uint32_t(1)); }); }); set(c2_72579, NM(27), t171651, SITE(108043)); t171651; });
(void)({ const Value t171652 = c2_72579; invoke(t171652, NM(119), SITE(108044), nullptr, uint32_t(0)); });
(void)({ const Value t171653 = c2_72579; ({ const Value t171654[] = {Value(4.5), Value((-0.68))}; invoke(t171653, NM(326), SITE(108045), t171654, uint32_t(2)); }); });
(void)({ const Value t171655 = c2_72579; ({ const Value t171656[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t171655, NM(327), SITE(108046), t171656, uint32_t(4)); }); });
(void)({ const Value t171657 = c2_72579; invoke(t171657, NM(277), SITE(108047), nullptr, uint32_t(0)); });
(void)({ const Value t171658 = c2_72579; invoke(t171658, NM(204), SITE(108048), nullptr, uint32_t(0)); });
(void)({ const Value t171659 = c2_72579; invoke(t171659, NM(119), SITE(108049), nullptr, uint32_t(0)); });
(void)({ const Value t171660 = c2_72579; ({ const Value t171661[] = {Value(1.4), Value(0.1)}; invoke(t171660, NM(326), SITE(108050), t171661, uint32_t(2)); }); });
(void)({ const Value t171662 = c2_72579; ({ const Value t171663[] = {Value((-3.6)), Value(0.28)}; invoke(t171662, NM(276), SITE(108051), t171663, uint32_t(2)); }); });
(void)({ const Value t171664 = c2_72579; ({ const Value t171665[] = {Value((-3.8)), Value(0.1)}; invoke(t171664, NM(276), SITE(108052), t171665, uint32_t(2)); }); });
(void)({ const Value t171666 = c2_72579; invoke(t171666, NM(277), SITE(108053), nullptr, uint32_t(0)); });
(void)({ const Value t171667 = c2_72579; invoke(t171667, NM(204), SITE(108054), nullptr, uint32_t(0)); });
(void)({ const Value t171668 = c2_72579; invoke(t171668, NM(40), SITE(108055), nullptr, uint32_t(0)); });
return undefined;
}
// function 71443
Value w11727(const Call& c) { (void)c;     const Value t171724 = listOf(c[0]); Value x_72621 = element(t171724, 0.0); Value y_72622 = element(t171724, 1.0); Value a2_72623 = element(t171724, 2.0); Value b_72624 = element(t171724, 3.0); Value t171725 = element(t171724, 4.0); if (t171725.undef()) t171725 = Value(0.0); Value k_72625 = t171725; 
return glue({TX(89), x_72621, TX(67), y_72622, TX(393), add(Value((num(add(x_72621, a2_72623)) / 2.0)), k_72625), TX(67), Value((num(add(y_72622, b_72624)) / 2.0)), TX(67), a2_72623, TX(67), b_72624});
}
// star 72560
Value w11773(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7559;
}
// gears 72596
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2464;
}
// torquecase 72621
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2460;
}
// byHand 73950
Value w11923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73510 = c[0]; Value W9_73511 = c[1]; Value dt_73512 = c[2]; Value here3_73513 = c[3]; 
if ((equal(({ Value t173100; t173100 = ({ const Value t173101 = W9_73511; if (t173101.none()) goto L173099; get(t173101, NM(219), SITE(108645)); }); L173099: t173100; }), TX(12026)) && !truthy(kind3_73510))) {
{
Value e2_73521 = ({ const Value t173102[] = {Value(1.0), ({ const Value t173103[] = {get(get(W9_73511, NM(3162), SITE(108646)), NM(1063), SITE(108647)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173103, uint32_t(3)); }), ({ const Value t173104 = get(W9_73511, NM(125), SITE(108648)); !t173104.none() ? t173104 : Value(1.0); })}; call(G.mix3_265, undefined, t173102, uint32_t(3)); });
if (less(e2_73521, Value(1.0), 0)) {
for (Walk t173105(G.OF2_2307); t173105.next();) { Value k_73522 = t173105.now();
(void)({ const Value t173106 = get(get(self, NM(329), SITE(108649)), NM(60), SITE(108650)); const Value t173107 = k_73522; const Value t173108 = element(t173106, t173107); const double t173109 = (num(t173108) * num(e2_73521)); put(t173106, t173107, Value(t173109)); t173109; });
}
}
}
}
Value q2_73514 = ({ const Value t173111 = self; Value t173110 = get(t173111, NM(1512), SITE(108651)); if (!truthy(t173110)) { t173110 = made(SHAPE(1839), {Value(0.0), Value(object())}); set(t173111, NM(1512), t173110, SITE(108652)); } t173110; }); bool first4_73515 = less(get(self, NM(126), SITE(108653)), Value(2.0), 0); double e_73516 = (first4_73515 ? 1.0 : (1.0 - std::exp(((-num(dt_73512)) / 4.5)))); Value to2_73517 = (truthy(kind3_73510) ? element(G.SKIES_2305, kind3_73510) : null);
(void)({ const Value t173112 = q2_73514; const Value t173114 = get(t173112, NM(220), SITE(108654)); const Value t173115 = add(t173114, Value((({ double t173116 = (truthy(to2_73517) ? 1.0 : 0.0); (t173116 - num(get(q2_73514, NM(220), SITE(108655)))); }) * e_73516))); set(t173112, NM(220), t173115, SITE(108656)); t173115; });
if (less(get(q2_73514, NM(220), SITE(108657)), Value(0.001), 0)) {
{
(void)({ const double t173117 = 0.0; set(q2_73514, NM(220), Value(t173117), SITE(108658)); t173117; });
(void)({ const Value t173118 = Value(object()); set(q2_73514, NM(60), t173118, SITE(108659)); t173118; });
return undefined;
}
}
Value size2_73518 = (truthy(({ const Value t173122 = ({ const Value t173121 = to2_73517; !truthy(t173121) ? t173121 : Value(equal(get(W9_73511, NM(219), SITE(108663)), TX(12026))); }); !truthy(t173122) ? t173122 : Value(less(element(get(to2_73517, NM(186), SITE(108664)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173119[] = {Value((0.25 + ({ double t173120 = (0.75 * num(get(get(W9_73511, NM(3162), SITE(108660)), NM(1063), SITE(108661)))); (t173120 / num(element(get(to2_73517, NM(186), SITE(108662)), 0.0))); })))}; call(G.clamp4_264, undefined, t173119, uint32_t(1)); }) : Value(1.0)); double on14_73519 = ({ double t173128 = ({ Value t173125 = get(q2_73514, NM(220), SITE(108665)); (num(t173125) * (1.0 - num(({ const Value t173123[] = {({ const Value t173124 = get(here3_73513, NM(489), SITE(108666)); truthy(t173124) ? t173124 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173123, uint32_t(3)); })))); }); (t173128 * (1.0 - num(({ const Value t173126[] = {({ const Value t173127 = get(here3_73513, NM(534), SITE(108667)); truthy(t173127) ? t173127 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173126, uint32_t(3)); })))); }); Value a2_73520 = get(get(self, NM(329), SITE(108668)), NM(60), SITE(108669));
for (Walk t173129(G.OF2_2307); t173129.next();) { Value k_73523 = t173129.now();
{
if (truthy(to2_73517)) {
(void)({ Value t173137 = get(q2_73514, NM(60), SITE(108673)); ({ const Value t173136 = ({ Value t173135 = ({ const Value t173130 = element(get(q2_73514, NM(60), SITE(108670)), k_73523); truthy(t173130) ? t173130 : Value(0.0); }); add(t173135, Value(({ double t173134 = ({ double t173133 = (num(({ const Value t173131 = element(to2_73517, k_73523); truthy(t173131) ? t173131 : Value(0.0); })) * num(size2_73518)); (t173133 - num(({ const Value t173132 = element(get(q2_73514, NM(60), SITE(108671)), k_73523); truthy(t173132) ? t173132 : Value(0.0); }))); }); (t173134 * (less(get(q2_73514, NM(220), SITE(108672)), Value(0.02), 0) ? 1.0 : e_73516)); }))); }); put(t173137, k_73523, t173136); t173136; }); });
}
(void)({ const Value t173140 = ({ const Value t173138[] = {element(a2_73520, k_73523), ({ const Value t173139 = element(get(q2_73514, NM(60), SITE(108674)), k_73523); truthy(t173139) ? t173139 : Value(0.0); }), Value(on14_73519)}; call(G.mix3_265, undefined, t173138, uint32_t(3)); }); put(a2_73520, k_73523, t173140); t173140; });
}
}
return undefined;
}
// due 74874
Value w11953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109376))) && less(get(self, NM(3160), SITE(109377)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109378)), Value(1.0), 0)) && less(get(self, NM(527), SITE(109379)), Value(30.0), 0)));
}
// when 75571
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73949 = c[0]; 
return ({ const Value t174710[] = {get(q2_73949, NM(268), SITE(110226)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174710, uint32_t(3)); });
}
// function 77081
Value w12133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_74790 = c.fn->held_()[0]; const double X_74827 = num(c.fn->held_()[1]);   
const Value t177026 = K2_74790; needObject(t177026); Value c3_74828 = get(t177026, NM(186), SITE(112134)); Value was_74829 = get(c3_74828, NM(30), SITE(112135));
(void)({ const double t177028 = (num(was_74829) * num(({ const Value t177027[] = {get(get(get(self, NM(997), SITE(112136)), NM(640), SITE(112137)), NM(567), SITE(112138)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177027, uint32_t(3)); }))); set(c3_74828, NM(30), Value(t177028), SITE(112139)); t177028; });
(void)({ const Value t177029 = self; ({ const Value t177030[] = {K2_74790, Value(X_74827)}; invoke(t177029, NM(653), SITE(112140), t177030, uint32_t(2)); }); });
(void)({ const Value t177031 = was_74829; set(c3_74828, NM(30), t177031, SITE(112141)); t177031; });
return undefined;
}
// caliper 77721
Value w12183(const Call& c) { (void)c;     Value p_75425 = c[0]; Value x_75426 = c[1]; Value y_75427 = c[2]; Value t177924 = c[3]; if (t177924.undef()) t177924 = Value(0.5); Value rot_75428 = t177924; Value t177925 = c[4]; if (t177925.undef()) t177925 = TX(461); Value col_75429 = t177925; 
return ({ const Value t177926 = p_75425; ({ const Value t177927[] = {x_75426, y_75427, Value(function(w12184, "", 1, {col_75429}, 2)), rot_75428}; invoke(t177926, NM(664), SITE(112858), t177927, uint32_t(4)); }); });
}
// function 79561
Value w12366(const Call& c) { (void)c;     Value q2_76125 = c[0]; Value i_76126 = c[1]; 
return Value(Jmin(255.0, (num(q2_76125) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76126)))));
}
// function 81391
Value w12459(const Call& c) { (void)c;     Value i_76612 = c[0]; 
return Value(equal(get(i_76612, NM(478), SITE(114454)), TX(627)));
}
// woodbridge 87079
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77185 = c[0]; Value i_77186 = c[1]; Value T6_77187 = c[2]; 
Value R6_77188 = ({ const Value t181884[] = {K2_77185}; call(G.river3_2693, undefined, t181884, uint32_t(1)); });
if (!truthy(R6_77188)) {
return undefined;
}
double z_77189 = 128.0;
if ((less(({ const Value t181885[] = {get(K2_77185, NM(500), SITE(115197)), Value((num(get(i_77186, NM(103), SITE(115198))) - 80.0))}; call(G.far3_1205, undefined, t181885, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t181886[] = {get(K2_77185, NM(500), SITE(115199)), add(get(i_77186, NM(103), SITE(115200)), Value(80.0))}; call(G.far3_1205, undefined, t181886, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77190 = ({ Value t181887 = get(K2_77185, NM(116), SITE(115201)); (num(t181887) / num(add(Value(z_77189), get(K2_77185, NM(587), SITE(115202))))); }); Value P15_77191 = ({ const Value t181888[] = {K2_77185, ({ Obj* t181889 = object(4); copyInto(t181889, T6_77187); t181889->put(NM(477), ({ const Value t181890 = K2_77185; ({ const Value t181891[] = {get(i_77186, NM(103), SITE(115203)), Value(z_77189)}; invoke(t181890, NM(592), SITE(115204), t181891, uint32_t(2)); }); })); t181889->put(NM(8), ({ const Value t181892 = K2_77185; ({ const Value t181893[] = {get(R6_77188, NM(702), SITE(115205)), Value(z_77189)}; invoke(t181892, NM(593), SITE(115206), t181893, uint32_t(2)); }); })); t181889->put(NM(302), Value(m3_77190)); Value{t181889}; }), made(SHAPE(272), {Value((less(({ const Value t181894 = T6_77187; ({ const Value t181895[] = {Value(1.0)}; invoke(t181894, NM(61), SITE(115207), t181895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181888, uint32_t(3)); }); Value wood5_77192 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77193 = 92.0;
Value st6_77194 = Value(array());
{ double e_77195 = 0.0;
for (; (e_77195 <= 16.0); (e_77195 = (e_77195 + 1.0))) {
{
double a2_77196 = ((-l_77193) + (((e_77195 * 2.0) * l_77193) / 16.0));
(void)({ const Value t181897 = st6_77194; ({ const Value t181898[] = {listed({listed({Value(a2_77196), Value((-1.0))}), listed({Value(a2_77196), Value(2.6)})}), listed({listed({Value((a2_77196 + 1.2)), Value((-1.0))}), listed({Value((a2_77196 + 1.2)), Value(2.6)})})}; invoke(t181897, NM(2), SITE(115208), t181898, uint32_t(2)); }); });
}
} }
(void)({ const Value t181899 = P15_77191; ({ const Value t181900[] = {st6_77194, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77190)))}; invoke(t181899, NM(210), SITE(115209), t181900, uint32_t(3)); }); });
for (Walk t181901(listed({Value((-1.0)), Value(1.0)})); t181901.next();) { Value d_77197 = t181901.now();
{
(void)({ const Value t181902 = P15_77191; ({ const Value t181903[] = {listed({listed({Value((num(d_77197) * (l_77193 - 2.0))), Value((-1.0))}), listed({Value((num(d_77197) * (l_77193 - 2.0))), Value(2.4)}), listed({Value((num(d_77197) * (l_77193 + 22.0))), Value(1.6)}), listed({Value((num(d_77197) * (l_77193 + 30.0))), Value((-1.0))})}), G.STONE2_2696}; invoke(t181902, NM(562), SITE(115210), t181903, uint32_t(2)); }); });
(void)({ const Value t181904 = P15_77191; ({ const Value t181905[] = {Value((num(d_77197) * (l_77193 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77197)}; invoke(t181904, NM(574), SITE(115211), t181905, uint32_t(5)); }); });
(void)({ const Value t181906 = P15_77191; ({ const Value t181907[] = {Value((num(d_77197) * (l_77193 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t181906, NM(574), SITE(115212), t181907, uint32_t(5)); }); });
}
}
(void)({ const Value t181908 = P15_77191; ({ const Value t181909[] = {Value((-l_77193)), Value(2.5), Value((2.0 * l_77193)), Value(1.3), wood5_77192}; invoke(t181908, NM(476), SITE(115213), t181909, uint32_t(5)); }); });
(void)({ const Value t181910 = P15_77191; ({ const Value t181911[] = {Value((-l_77193)), Value(3.8), Value((2.0 * l_77193)), Value(1.5), ({ const Value t181912 = K2_77185; ({ const Value t181913[] = {({ const Value t181914 = K2_77185; ({ const Value t181915[] = {({ const Value t181916 = get(K2_77185, NM(207), SITE(115214)); ({ const Value t181917[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t181916, NM(193), SITE(115215), t181917, uint32_t(1)); }); }), G.WARM4_1157, Value((0.45 * num(({ const Value t181918 = get(K2_77185, NM(207), SITE(115216)); ({ const Value t181919[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t181918, NM(220), SITE(115217), t181919, uint32_t(4)); }); }))))}; invoke(t181914, NM(556), SITE(115218), t181915, uint32_t(3)); }); })}; invoke(t181912, NM(555), SITE(115219), t181913, uint32_t(1)); }); }), Value(false)}; invoke(t181910, NM(476), SITE(115220), t181911, uint32_t(6)); }); });
(void)({ const Value t181920 = P15_77191; ({ const Value t181921[] = {({ const Value t181922 = global(NM(122), SITE(115221)); ({ const Value t181923[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12547, "", 2, {Value(l_77193)}, 2))}; invoke(t181922, NM(123), SITE(115222), t181923, uint32_t(2)); }); }), wood5_77192, Value(1.0)}; invoke(t181920, NM(210), SITE(115223), t181921, uint32_t(3)); }); });
(void)({ const Value t181924 = P15_77191; ({ const Value t181925[] = {listed({listed({Value(((-l_77193) - 1.0)), Value(5.1)}), listed({Value(((-l_77193) + 0.6)), Value(7.9)}), listed({Value((l_77193 - 0.6)), Value(7.9)}), listed({Value((l_77193 + 1.0)), Value(5.1)})}), ({ const Value t181926 = P15_77191; ({ const Value t181927[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t181926, NM(565), SITE(115224), t181927, uint32_t(1)); }); })}; invoke(t181924, NM(562), SITE(115225), t181925, uint32_t(2)); }); });
if ((less(get(K2_77185, NM(613), SITE(115226)), Value(0.3), 0) && less(get(K2_77185, NM(294), SITE(115227)), Value(0.5), 0))) {
{ double e_77200 = 0.0;
for (; (e_77200 < 46.0); (e_77200 = (e_77200 + 1.0))) {
(void)({ const Value t181929 = P15_77191; ({ const Value t181930[] = {Value((((-l_77193) + 1.0) + (e_77200 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t181931 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t181931, double(i32(e_77200) & i32(1.0))); }), Value(false)}; invoke(t181929, NM(476), SITE(115228), t181930, uint32_t(6)); }); });
} }
}
(void)({ const Value t181932 = P15_77191; ({ const Value t181933[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t181932, NM(570), SITE(115229), t181933, uint32_t(5)); }); });
(void)({ const Value t181934 = P15_77191; ({ const Value t181935[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t181936 = P15_77191; ({ const Value t181937[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t181936, NM(565), SITE(115230), t181937, uint32_t(1)); }); })}; invoke(t181934, NM(562), SITE(115231), t181935, uint32_t(2)); }); });
(void)({ const Value t181938 = P15_77191; ({ const Value t181939[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77186, NM(492), SITE(115232))}; invoke(t181938, NM(569), SITE(115233), t181939, uint32_t(9)); }); });
(void)({ const Value t181940 = P15_77191; ({ const Value t181941[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t181940, NM(567), SITE(115234), t181941, uint32_t(3)); }); });
{ double e_77201 = 0.0;
for (; (e_77201 < 5.0); (e_77201 = (e_77201 + 1.0))) {
{
double a2_77202 = ({ double t181944 = ((-70.0) + (e_77201 * 8.0)); (t181944 + (2.0 * std::sin(({ double t181943 = (num(get(K2_77185, NM(502), SITE(115235))) * 0.2); (t181943 + e_77201); })))); });
(void)({ const Value t181945 = P15_77191; ({ const Value t181946[] = {listed({listed({Value(a2_77202), Value(0.0)}), listed({Value((a2_77202 + 0.3)), Value(0.5)}), listed({Value((a2_77202 + 1.0)), Value(0.45)}), listed({Value((a2_77202 + 1.1)), Value(1.1)}), listed({Value((a2_77202 + 1.4)), Value(0.9)}), listed({Value((a2_77202 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t181945, NM(562), SITE(115236), t181946, uint32_t(3)); }); });
}
} }
(void)({ const Value t181947[] = {K2_77185, P15_77191, Value((-l_77193)), Value(l_77193), Value(3.0)}; call(G.mirror3_1168, undefined, t181947, uint32_t(5)); });
return undefined;
}
// cliffabbey 87549
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77492 = c[0]; Value i_77493 = c[1]; Value T6_77494 = c[2]; 
Value g_77495 = ({ const Value t182764 = K2_77492; ({ const Value t182765[] = {Value(0.55), get(T6_77494, NM(302), SITE(115752))}; invoke(t182764, NM(34), SITE(115753), t182765, uint32_t(2)); }); }); Value P15_77496 = f477(K2_77492, T6_77494, made(SHAPE(1565), {g_77495, Value((less(({ const Value t182766 = T6_77494; ({ const Value t182767[] = {Value(1.0)}; invoke(t182766, NM(61), SITE(115754), t182767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77497 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77500 = 0.0;
for (; (e_77500 <= 30.0); (e_77500 = (e_77500 + 1.0))) {
{
double u_77501 = (e_77500 / 30.0);
(void)({ const Value t182769 = l_77497; ({ const Value t182770[] = {listed({Value((((-140.0) + (280.0 * u_77501)) + (5.0 * (num(({ const Value t182771[] = {get(i_77493, NM(492), SITE(115755)), Value(e_77500), Value(5.0)}; call(G.hash_268, undefined, t182771, uint32_t(3)); })) - 0.5)))), Value(({ double t182774 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77501))))) + (30.0 * num(({ const Value t182772[] = {get(i_77493, NM(492), SITE(115756)), Value(4.0), Value((u_77501 * 6.0))}; call(G.noise_269, undefined, t182772, uint32_t(3)); })))); (t182774 + (13.0 * (num(({ const Value t182773[] = {get(i_77493, NM(492), SITE(115757)), Value(e_77500)}; call(G.hash_268, undefined, t182773, uint32_t(2)); })) - 0.5))); }))})}; invoke(t182769, NM(2), SITE(115758), t182770, uint32_t(1)); }); });
}
} }
(void)({ const Value t182775 = l_77497; ({ const Value t182776[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t182775, NM(2), SITE(115759), t182776, uint32_t(1)); }); });
(void)({ const Value t182777 = P15_77496; ({ const Value t182778[] = {l_77497, ({ const Value t182779 = K2_77492; ({ const Value t182780[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t182779, NM(584), SITE(115760), t182780, uint32_t(2)); }); })}; invoke(t182777, NM(562), SITE(115761), t182778, uint32_t(2)); }); });
if (less(get(K2_77492, NM(613), SITE(115762)), Value(0.3), 1)) {
(void)({ const Value t182781[] = {K2_77492, P15_77496, ({ const Value t182782 = l_77497; ({ const Value t182783[] = {Value(2.0), Value((-2.0))}; invoke(t182782, NM(74), SITE(115763), t182783, uint32_t(2)); }); }), Value(function(w12580, "", 1, {i_77493, K2_77492}, 2))}; call(G.cap_1353, undefined, t182781, uint32_t(4)); });
}
Value v_77498 = Value(array());
{ double e_77503 = 0.0;
for (; (e_77503 < 16.0); (e_77503 = (e_77503 + 1.0))) {
{
double a2_77504 = ({ double t182786 = ((-110.0) + (e_77503 * 15.0)); (t182786 + (8.0 * num(({ const Value t182785[] = {get(i_77493, NM(492), SITE(115764)), Value(e_77503), Value(6.0)}; call(G.hash_268, undefined, t182785, uint32_t(3)); })))); }); double j_77505 = (Jround((((a2_77504 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77506 = ({ double t182788 = (num(element(element(l_77497, j_77505), 1.0)) - 8.0); Jmin(t182788, (66.0 + (80.0 * num(({ const Value t182787[] = {get(i_77493, NM(492), SITE(115765)), Value(e_77503), Value(2.0)}; call(G.hash_268, undefined, t182787, uint32_t(3)); }))))); }); double d_77507 = (14.0 + (18.0 * num(({ const Value t182789[] = {get(i_77493, NM(492), SITE(115766)), Value(e_77503), Value(7.0)}; call(G.hash_268, undefined, t182789, uint32_t(3)); }))));
if ((((a2_77504 < (-58.0)) || (a2_77504 > 60.0)) || ((b_77506 - d_77507) > 78.0))) {
(void)({ const Value t182790 = v_77498; ({ const Value t182791[] = {listed({listed({Value(a2_77504), Value(b_77506)}), listed({Value((a2_77504 + 1.5)), Value((b_77506 - (d_77507 * 0.5)))}), listed({Value(((a2_77504 + (6.0 * num(({ const Value t182792[] = {get(i_77493, NM(492), SITE(115767)), Value(e_77503), Value(8.0)}; call(G.hash_268, undefined, t182792, uint32_t(3)); })))) - 1.0)), Value((b_77506 - d_77507))})})}; invoke(t182790, NM(2), SITE(115768), t182791, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182793 = P15_77496; ({ const Value t182794[] = {v_77498, ({ const Value t182795 = K2_77492; ({ const Value t182796[] = {G.BLACK3_1158, Value(0.28)}; invoke(t182795, NM(555), SITE(115769), t182796, uint32_t(2)); }); }), Value(0.8)}; invoke(t182793, NM(210), SITE(115770), t182794, uint32_t(3)); }); });
Value w_77499 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t182797 = P15_77496; ({ const Value t182798[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77499}; invoke(t182797, NM(476), SITE(115771), t182798, uint32_t(5)); }); });
(void)({ const Value t182799 = P15_77496; ({ const Value t182800[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77493, NM(492), SITE(115772))}; invoke(t182799, NM(569), SITE(115773), t182800, uint32_t(9)); }); });
(void)({ const Value t182801 = P15_77496; ({ const Value t182802[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t182803 = P15_77496; ({ const Value t182804[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t182803, NM(565), SITE(115774), t182804, uint32_t(1)); }); })}; invoke(t182801, NM(562), SITE(115775), t182802, uint32_t(2)); }); });
(void)({ const Value t182805[] = {P15_77496, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77493, NM(492), SITE(115776)), Value(1.0), w_77499}; call(G.bell3_2706, undefined, t182805, uint32_t(8)); });
(void)({ const Value t182806 = P15_77496; ({ const Value t182807[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t182806, NM(562), SITE(115777), t182807, uint32_t(2)); }); });
(void)({ const Value t182808 = P15_77496; ({ const Value t182809[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t182808, NM(210), SITE(115778), t182809, uint32_t(3)); }); });
(void)({ const Value t182810 = P15_77496; ({ const Value t182811[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t182810, NM(567), SITE(115779), t182811, uint32_t(3)); }); });
{ double e_77508 = 0.0;
for (; (e_77508 < 14.0); (e_77508 = (e_77508 + 1.0))) {
(void)({ const Value t182813 = P15_77496; ({ const Value t182814[] = {Value(((-136.0) + (e_77508 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t182815 = T6_77494; ({ const Value t182816[] = {Value(8.0), Value(e_77508)}; invoke(t182815, NM(61), SITE(115780), t182816, uint32_t(2)); }); }))))), TX(537), Value(e_77508)}; invoke(t182813, NM(574), SITE(115781), t182814, uint32_t(5)); }); });
} }
return undefined;
}
// function 88293
Value w12685(const Call& c) { (void)c;   const Value w_77975 = c.fn->held_()[0]; const double H7_77976 = num(c.fn->held_()[1]);  Value __77988 = c[0]; Value e_77989 = c[1]; 
return listed({Value(((num(w_77975) * num(e_77989)) / 40.0)), Value(((H7_77976 * 0.62) + (double(i32(num(e_77989)) & i32(1.0)) * 0.35)))});
}
// larchwood 88418
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78033 = c[0]; 
double y_78034 = Jmod((Jmod(num(doy_78033), 365.0) + 365.0), 365.0); Value k_78035 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78036 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78037 = ({ const Value t183975 = k_78035; ({ const Value t183976[] = {Value(function(w12704, "", 2, {Value(y_78034), k_78035}, 2))}; invoke(t183975, NM(711), SITE(116506), t183976, uint32_t(1)); }); });
return ({ const Value t183977[] = {element(c2_78036, element(element(k_78035, i_78037), 1.0)), element(c2_78036, element(element(k_78035, add(i_78037, Value(1.0))), 1.0)), Value(({ double t183979 = (y_78034 - num(element(element(k_78035, i_78037), 0.0))); (t183979 / ({ Value t183978 = element(element(k_78035, add(i_78037, Value(1.0))), 0.0); (num(t183978) - num(element(element(k_78035, i_78037), 0.0))); })); }))}; call(G.between3_2781, undefined, t183977, uint32_t(3)); });
}
// species 88455
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78047 = c[0]; Value d_78048 = c[1]; Value H7_78049 = c[2]; 
return (less(r4_78047, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78047, Value(0.74), 0) ? (less(H7_78049, add(get(G.LEVEL4_2746, NM(1630), SITE(116532)), Value(110.0)), 1) ? listed({TX(537), Value(12.0), Value(22.0)}) : listed({TX(12450), Value(11.0), Value(19.0)})) : (less(r4_78047, Value(0.84), 0) ? (less(H7_78049, add(get(G.LEVEL4_2746, NM(1630), SITE(116533)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(538), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// applecrates 88888
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78199 = c[0]; Value q2_78200 = c[1]; Value T6_78201 = c[2]; 
Value P15_78202 = f477(K2_78199, T6_78201, undefined);
{ double e_78203 = 0.0;
for (; (e_78203 < 5.0); (e_78203 = (e_78203 + 1.0))) {
{ double u_78204 = 0.0;
for (; ({ double t184288 = u_78204; (t184288 < ((e_78203 < 2.0) ? 3.0 : ((e_78203 < 4.0) ? 2.0 : 1.0))); }); (u_78204 = (u_78204 + 1.0))) {
{
(void)({ const Value t184289 = P15_78202; ({ const Value t184290[] = {Value(((-3.0) + (e_78203 * 1.35))), Value((u_78204 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t184289, NM(476), SITE(116709), t184290, uint32_t(5)); }); });
(void)({ const Value t184291 = P15_78202; ({ const Value t184292[] = {Value(((-2.9) + (e_78203 * 1.35))), Value(((u_78204 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78203) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t184291, NM(476), SITE(116710), t184292, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t184293[] = {K2_78199}; call(G.out4_2789, undefined, t184293, uint32_t(1)); }))) {
{
(void)({ const Value t184294[] = {K2_78199, q2_78200, Value((-4.4)), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(11760)})}; call(G.one6_2792, undefined, t184294, uint32_t(4)); });
(void)({ const Value t184295 = K2_78199; ({ const Value t184296[] = {made(SHAPE(1910), {TX(180), add(get(q2_78200, NM(103), SITE(116711)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12463), Value(0.0)}), get(q2_78200, NM(493), SITE(116712)), Value(function(w12746, "", 1, {K2_78199, q2_78200}, 2))}; invoke(t184295, NM(1596), SITE(116713), t184296, uint32_t(3)); }); });
}
}
return undefined;
}
// pinyon 89827
Value w12855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185207[] = {Value(6.0), G.pinyon_2846}; call(G.set4_2830, undefined, t185207, uint32_t(2)); });
}
// cowboy 90834
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79055 = c[0]; Value s2_79056 = c[1]; 
return ({ Obj* t186610 = object(3); copyInto(t186610, ({ const Value t186611 = K2_79055; ({ const Value t186612[] = {s2_79056}; invoke(t186611, NM(631), SITE(118085), t186612, uint32_t(1)); }); })); t186610->put(NM(297), Value(2.0)); t186610->put(NM(469), ({ Value t186613 = G.HATS2_2865; element(t186613, Jmod(num(s2_79056), 4.0)); })); Value{t186610}; });
}
// needle 93834
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80208 = c[0]; Value i_80209 = c[1]; Value T6_80210 = c[2]; 
double g_80211 = Jmin(1.0, ((158.0 / num(get(T6_80210, NM(302), SITE(119575)))) / 260.0)); Value P15_80212 = ({ const Value t189075[] = {K2_80208, T6_80210, made(SHAPE(963), {Value(g_80211)})}; call(G.kit3_2978, undefined, t189075, uint32_t(3)); }); Value q2_80213 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189076 = P15_80212; ({ const Value t189077[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80213}; invoke(t189076, NM(562), SITE(119576), t189077, uint32_t(2)); }); });
(void)({ const Value t189078 = P15_80212; ({ const Value t189079[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189078, NM(215), SITE(119577), t189079, uint32_t(2)); }); });
(void)({ const Value t189080 = P15_80212; ({ const Value t189081[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189080, NM(210), SITE(119578), t189081, uint32_t(3)); }); });
(void)({ const Value t189082 = P15_80212; ({ const Value t189083[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189082, NM(562), SITE(119579), t189083, uint32_t(2)); }); });
(void)({ const Value t189084 = P15_80212; ({ const Value t189085[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80209, NM(492), SITE(119580)), made(SHAPE(510), {Value(1.0), Value(0.95)})}; invoke(t189084, NM(569), SITE(119581), t189085, uint32_t(10)); }); });
(void)({ const Value t189086 = P15_80212; ({ const Value t189087[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80213}; invoke(t189086, NM(562), SITE(119582), t189087, uint32_t(2)); }); });
if (less(get(get(K2_80208, NM(207), SITE(119583)), NM(65), SITE(119584)), Value(0.02), 1)) {
{
Value C7_80214 = ({ const Value t189088[] = {K2_80208, Value(3.0), Value(18.0)}; call(G.hue2_2912, undefined, t189088, uint32_t(3)); });
(void)({ const Value t189089 = P15_80212; ({ const Value t189090[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189091 = K2_80208; ({ const Value t189092[] = {C7_80214, Value((0.9 * num(get(get(K2_80208, NM(207), SITE(119585)), NM(65), SITE(119586)))))}; invoke(t189091, NM(555), SITE(119587), t189092, uint32_t(2)); }); }), Value(2.0)}; invoke(t189089, NM(210), SITE(119588), t189090, uint32_t(3)); }); });
(void)({ const Value t189093 = P15_80212; ({ const Value t189094[] = {Value(0.0), Value(218.0), Value(46.0), C7_80214, Value(0.24)}; invoke(t189093, NM(572), SITE(119589), t189094, uint32_t(5)); }); });
}
}
(void)({ const Value t189095 = P15_80212; ({ const Value t189096[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189095, NM(133), SITE(119590), t189096, uint32_t(5)); }); });
return undefined;
}
// cairns 95159
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81035 = c[0]; Value q2_81036 = c[1]; Value T6_81037 = c[2]; 
Value P15_81038 = f477(K2_81035, T6_81037, undefined);
for (Walk t191348(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t191348.next();) { const Value t191349 = listOf(t191348.now()); Value a2_81039 = element(t191349, 0.0); Value n3_81040 = element(t191349, 1.0);
{ double e_81041 = 0.0;
for (; less(Value(e_81041), n3_81040, 0); (e_81041 = (e_81041 + 1.0))) {
(void)({ const Value t191351 = P15_81038; ({ const Value t191352[] = {add(a2_81039, Value((0.06 * std::sin(num(add(Value((e_81041 * 3.0)), a2_81039)))))), Value((0.1 + (e_81041 * 0.17))), Value((0.3 - (e_81041 * 0.033))), Value(0.1), (truthy(double(i32(e_81041) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t191351, NM(564), SITE(121015), t191352, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t191356 = ({ const Value t191353[] = {K2_81035}; call(G.out5_3001, undefined, t191353, uint32_t(1)); }); !truthy(t191356) ? t191356 : Value(less(({ const Value t191354 = T6_81037; ({ const Value t191355[] = {Value(2.0)}; invoke(t191354, NM(61), SITE(121016), t191355, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t191357[] = {K2_81035, q2_81036, Value(2.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(2.0)})}; call(G.one7_3004, undefined, t191357, uint32_t(4)); });
}
return undefined;
}
// orecarts 95750
Value w13368(const Call& c) { (void)c;     Value K2_81388 = c[0]; Value q2_81389 = c[1]; Value T6_81390 = c[2]; 
Value P15_81391 = f477(K2_81388, T6_81390, undefined);
(void)({ const Value t192223 = P15_81391; ({ const Value t192224[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t192223, NM(210), SITE(121540), t192224, uint32_t(3)); }); });
{ double e_81392 = 0.0;
for (; (e_81392 < 3.0); (e_81392 = (e_81392 + 1.0))) {
{
double a2_81393 = ((-2.8) + (e_81392 * 2.3));
(void)({ const Value t192226 = P15_81391; ({ const Value t192227[] = {listed({listed({Value((a2_81393 - 0.9)), Value(0.5)}), listed({Value((a2_81393 - 1.0)), Value(1.4)}), listed({Value((a2_81393 + 1.0)), Value(1.4)}), listed({Value((a2_81393 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t192226, NM(562), SITE(121541), t192227, uint32_t(2)); }); });
(void)({ const Value t192228 = P15_81391; ({ const Value t192229[] = {listed({listed({Value((a2_81393 - 0.9)), Value(1.4)}), listed({Value((a2_81393 - 0.3)), Value(1.8)}), listed({Value((a2_81393 + 0.5)), Value(1.7)}), listed({Value((a2_81393 + 0.9)), Value(1.4)})}), ({ Value t192230 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t192230, e_81392); })}; invoke(t192228, NM(562), SITE(121542), t192229, uint32_t(2)); }); });
for (Walk t192231(listed({Value((-0.5)), Value(0.5)})); t192231.next();) { Value b_81394 = t192231.now();
(void)({ const Value t192232 = P15_81391; ({ const Value t192233[] = {add(Value(a2_81393), b_81394), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t192232, NM(349), SITE(121543), t192233, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// petrilogs 95829
Value w13375(const Call& c) { (void)c;     Value K2_81435 = c[0]; Value q2_81436 = c[1]; Value T6_81437 = c[2]; 
Value P15_81438 = f477(K2_81435, T6_81437, undefined); double n3_81439 = (3.0 + double(i32((num(({ const Value t192345 = T6_81437; ({ const Value t192346[] = {Value(1.0)}; invoke(t192345, NM(61), SITE(121617), t192346, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t192347 = T6_81437; ({ const Value t192348[] = {get(T6_81437, NM(7), SITE(121618)), get(T6_81437, NM(8), SITE(121619)), Value(3.4)}; invoke(t192347, NM(239), SITE(121620), t192348, uint32_t(3)); }); });
{ double e_81440 = 0.0;
for (; (e_81440 < n3_81439); (e_81440 = (e_81440 + 1.0))) {
{
Value a2_81441 = ({ double t192352 = ((-4.0) + (e_81440 * 2.2)); add(Value(t192352), ({ const Value t192350 = T6_81437; ({ const Value t192351[] = {Value((e_81440 + 4.0))}; invoke(t192350, NM(61), SITE(121621), t192351, uint32_t(1)); }); })); }); double t_81442 = (0.5 + (0.5 * num(({ const Value t192353 = T6_81437; ({ const Value t192354[] = {Value((e_81440 + 8.0))}; invoke(t192353, NM(61), SITE(121622), t192354, uint32_t(1)); }); })))); double w_81443 = (1.2 + (1.6 * num(({ const Value t192355 = T6_81437; ({ const Value t192356[] = {Value((e_81440 + 12.0))}; invoke(t192355, NM(61), SITE(121623), t192356, uint32_t(1)); }); }))));
(void)({ const Value t192357 = P15_81438; ({ const Value t192358[] = {a2_81441, Value(0.0), Value(w_81443), Value(t_81442), ({ Value t192359 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t192359, Jmod(e_81440, 3.0)); })}; invoke(t192357, NM(476), SITE(121624), t192358, uint32_t(5)); }); });
(void)({ const Value t192360 = P15_81438; ({ const Value t192361[] = {listed({listed({listed({add(a2_81441, Value((w_81443 * 0.5))), Value(0.02)}), listed({add(a2_81441, Value((w_81443 * 0.5))), Value(t_81442)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t192360, NM(210), SITE(121625), t192361, uint32_t(3)); }); });
(void)({ const Value t192362 = P15_81438; ({ const Value t192363[] = {a2_81441, Value((t_81442 / 2.0)), Value((t_81442 * 0.36)), Value((t_81442 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t192362, NM(564), SITE(121626), t192363, uint32_t(5)); }); });
(void)({ const Value t192364 = P15_81438; ({ const Value t192365[] = {a2_81441, Value((t_81442 / 2.0)), Value((t_81442 * 0.22)), Value((t_81442 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t192364, NM(564), SITE(121627), t192365, uint32_t(6)); }); });
(void)({ const Value t192366 = P15_81438; ({ const Value t192367[] = {a2_81441, Value((t_81442 / 2.0)), Value((t_81442 * 0.08)), Value((t_81442 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t192366, NM(564), SITE(121628), t192367, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 96348
Value w13432(const Call& c) { Globals& G = *now_; (void)c;   const double s2_81787 = num(c.fn->held_()[0]);  Value u_81791 = c[0]; 
return listed({Value((s2_81787 * ({ Value t193295 = f13429((num(u_81791) * 56.0)); (num(t193295) - num(({ const Value t193294[] = {Value(11.0), Value(7.0), u_81791}; call(G.mix3_265, undefined, t193294, uint32_t(3)); }))); }))), Value(({ double t193296 = (num(u_81791) * 56.0); (t193296 - (truthy(u_81791) ? 0.0 : 8.0)); }))});
}
// plantain 97633
Value w13544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194364[] = {Value(5.0), G.banana_3068}; call(G.set6_3053, undefined, t194364, uint32_t(2)); });
}
// function 98709
Value w13699(const Call& c) { (void)c;   const Value T6_83077 = c.fn->held_()[0]; const Value K2_83075 = c.fn->held_()[1]; const Value i_83076 = c.fn->held_()[2];   
return f13696(listed({listed({TX(1604), Value((-27.0)), Value(1.0)}), listed({TX(1605), Value((-22.0)), Value(1.0)}), listed({TX(1792), Value(22.0), Value((-1.0))}), listed({TX(1792), Value(25.0), Value((-1.0))}), listed({TX(1792), Value(29.0), Value((-1.0))}), listed({TX(13039), Value(12.0), Value((-1.0))}), listed({TX(13039), Value(14.5), Value((-1.0))}), listed({TX(1791), Value(36.0), Value((-1.0))}), listed({TX(13038), Value((-13.0)), Value(1.0)}), listed({TX(13038), Value((-10.0)), Value(1.0)}), listed({TX(1329), Value(3.0), Value(1.0)}), listed({TX(1331), Value((-38.0)), Value(1.0)})}), T6_83077, K2_83075, i_83076);
}
// function 99794
Value w13775(const Call& c) { (void)c;   const Value K2_83544 = c.fn->held_()[0]; const Value i_83545 = c.fn->held_()[1]; const Value T6_83546 = c.fn->held_()[2]; const Value w_83547 = c.fn->held_()[3]; const double n3_83550 = num(c.fn->held_()[4]);  Value __83556 = c[0]; Value e_83557 = c[1]; 
return Value(({ Value t197717 = ({ const Value t197713 = K2_83544; ({ const Value t197714[] = {({ const Value t197715 = get(K2_83544, NM(104), SITE(124915)); ({ const Value t197716[] = {Value(f13774(e_83557, i_83545, w_83547, n3_83550)), get(i_83545, NM(493), SITE(124916))}; invoke(t197715, NM(81), SITE(124917), t197716, uint32_t(2)); }); }), get(i_83545, NM(493), SITE(124918))}; invoke(t197713, NM(593), SITE(124919), t197714, uint32_t(2)); }); }); (num(t197717) - num(get(T6_83546, NM(8), SITE(124920)))); }));
}
// bloom 100628
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_83964 = c[0]; Value s2_83965 = c[1]; Value x_83966 = c[2]; Value y_83967 = c[3]; Value rx_83968 = c[4]; Value ry_83969 = c[5]; Value a2_83970 = c[6]; Value b_83971 = c[7]; 
{ double e_83972 = 0.0;
for (; (e_83972 < 11.0); (e_83972 = (e_83972 + 1.0))) {
{
Value q2_83973 = ({ double t198795 = (e_83972 * 2.4); add(Value(t198795), ({ const Value t198794[] = {s2_83965, Value(e_83972)}; call(G.hash_268, undefined, t198794, uint32_t(2)); })); }); double d_83974 = std::sqrt(((e_83972 + 0.5) / 11.0)); double k_83975 = (0.24 + (0.14 * num(({ const Value t198796[] = {s2_83965, Value(e_83972), Value(3.0)}; call(G.hash_268, undefined, t198796, uint32_t(3)); }))));
(void)({ const Value t198797 = P15_83964; ({ const Value t198798[] = {({ const Value t198799[] = {add(s2_83965, Value(e_83972)), add(x_83966, Value((((std::cos(num(q2_83973)) * num(rx_83968)) * d_83974) * 0.86))), add(y_83967, Value((((std::sin(num(q2_83973)) * num(ry_83969)) * d_83974) * 0.86))), Value((num(rx_83968) * k_83975)), Value(((num(ry_83969) * k_83975) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t198799, uint32_t(7)); }), (truthy(Jmod(e_83972, 3.0)) ? a2_83970 : b_83971), Value(false)}; invoke(t198797, NM(562), SITE(125567), t198798, uint32_t(3)); }); });
}
} }
return undefined;
}
// chir 100869
Value w13936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199123[] = {Value(6.0), ({ const Value t199124[] = {G.chir_3200}; call(G.mid3_3204, undefined, t199124, uint32_t(1)); })}; call(G.set7_3181, undefined, t199123, uint32_t(2)); });
}
// soil 101639
double f13968(double a2_84334, Value K2_84303, Value i_84304) { 
return ({ Value t199480 = ({ const Value t199476 = get(K2_84303, NM(104), SITE(125872)); ({ const Value t199477[] = {add(get(i_84304, NM(103), SITE(125873)), Value(a2_84334)), get(i_84304, NM(493), SITE(125874))}; invoke(t199476, NM(81), SITE(125875), t199477, uint32_t(2)); }); }); (num(t199480) - num(({ const Value t199478 = get(K2_84303, NM(104), SITE(125876)); ({ const Value t199479[] = {get(i_84304, NM(103), SITE(125877)), get(i_84304, NM(493), SITE(125878))}; invoke(t199478, NM(81), SITE(125879), t199479, uint32_t(2)); }); }))); });
}
// function 102253
Value w14008(const Call& c) { (void)c;   const double a2_84760 = num(c.fn->held_()[0]); const double h4_84761 = num(c.fn->held_()[1]);  Value __84763 = c[0]; Value e_84764 = c[1]; 
return listed({listed({Value((a2_84760 - 12.0)), Value(((h4_84761 * num(e_84764)) / 7.0))}), listed({Value((a2_84760 + 12.0)), Value(((h4_84761 * num(e_84764)) / 7.0))})});
}
// walkers 102812
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85190 = c[0]; Value q2_85191 = c[1]; Value T6_85192 = c[2]; 
const Value t202013 = T6_85192; needObject(t202013); Value r4_85193 = get(t202013, NM(61), SITE(127608)); double dir_85194 = (less(({ const Value t202014[] = {Value(1.0)}; call(r4_85193, undefined, t202014, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85195 = (Jmod(({ double t202016 = (num(get(K2_85190, NM(502), SITE(127609))) * 1.1); (t202016 + (num(({ const Value t202015[] = {Value(2.0)}; call(r4_85193, undefined, t202015, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85196 = add(get(q2_85191, NM(103), SITE(127610)), Value((dir_85194 * u_85195))); const Value t202018 = listOf(({ const Value t202017[] = {K2_85190, X_85196, get(q2_85191, NM(493), SITE(127611))}; call(G.foot4_3225, undefined, t202017, uint32_t(3)); })); Value x_85197 = element(t202018, 0.0); Value y_85198 = element(t202018, 1.0); Value m3_85199 = element(t202018, 2.0); Value P15_85200 = ({ const Value t202019[] = {K2_85190, x_85197, y_85198, m3_85199, get(T6_85192, NM(190), SITE(127612)), Value(dir_85194)}; call(G.pen5_3174, undefined, t202019, uint32_t(6)); }); Value f3_85201 = get(T6_85192, NM(204), SITE(127613)); double k_85202 = double(i32((num(({ const Value t202020[] = {Value(6.0)}; call(r4_85193, undefined, t202020, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202021[] = {Value(3.0)}; call(r4_85193, undefined, t202021, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202022[] = {K2_85190, X_85196, get(q2_85191, NM(493), SITE(127614)), get(q2_85191, NM(495), SITE(127615)), made(SHAPE(1548), {Value((u_85195 * 4.2)), Value(dir_85194)})}; call(G.farmer_3227, undefined, t202022, uint32_t(5)); });
if (less(m3_85199, Value(3.0), 1)) {
{
double b_85203 = (0.05 * std::sin((u_85195 * 8.4)));
(void)({ const Value t202023 = P15_85200; ({ const Value t202024[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85203))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85203))})}), null, ({ const Value t202025[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85201, undefined, t202025, uint32_t(1)); })}; invoke(t202023, NM(747), SITE(127616), t202024, uint32_t(3)); }); });
for (Walk t202026(listed({Value((-1.1)), Value(1.1)})); t202026.next();) { Value a2_85204 = t202026.now();
{
(void)({ const Value t202027 = P15_85200; ({ const Value t202028[] = {listed({listed({listed({a2_85204, Value((1.34 + b_85203))}), listed({Value((num(a2_85204) - 0.26)), Value((0.5 + b_85203))})}), listed({listed({a2_85204, Value((1.34 + b_85203))}), listed({add(a2_85204, Value(0.26)), Value((0.5 + b_85203))})})}), get(T6_85192, NM(190), SITE(127617)), Value(0.7)}; invoke(t202027, NM(210), SITE(127618), t202028, uint32_t(3)); }); });
(void)({ const Value t202029 = P15_85200; ({ const Value t202030[] = {listed({listed({Value((num(a2_85204) - 0.34)), Value((0.5 + b_85203))}), listed({a2_85204, Value((0.2 + b_85203)), add(a2_85204, Value(0.34)), Value((0.5 + b_85203))})}), ({ const Value t202031[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85201, undefined, t202031, uint32_t(1)); })}; invoke(t202029, NM(747), SITE(127619), t202030, uint32_t(2)); }); });
(void)({ const Value t202032 = P15_85200; ({ const Value t202033[] = {({ const Value t202034[] = {Value(k_85202), a2_85204, Value((0.56 + b_85203)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202034, uint32_t(7)); }), ({ const Value t202035[] = {({ Value t202036 = G.FRUIT3_3236; element(t202036, Jmod((k_85202 + (less(a2_85204, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85201, undefined, t202035, uint32_t(1)); })}; invoke(t202032, NM(562), SITE(127620), t202033, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202037 = K2_85190; ({ const Value t202038[] = {X_85196, get(q2_85191, NM(493), SITE(127621)), ({ Obj* t202039 = object(4); copyInto(t202039, ({ const Value t202040 = K2_85190; ({ const Value t202041[] = {get(q2_85191, NM(495), SITE(127622))}; invoke(t202040, NM(631), SITE(127623), t202041, uint32_t(1)); }); })); t202039->put(NM(496), Value((u_85195 * 4.2))); t202039->put(NM(370), Value(dir_85194)); t202039->put(NM(84), (less(({ const Value t202042[] = {Value(4.0)}; call(r4_85193, undefined, t202042, uint32_t(1)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t202039}; })}; invoke(t202037, NM(505), SITE(127624), t202038, uint32_t(3)); }); });
if (less(({ const Value t202043[] = {Value(5.0)}; call(r4_85193, undefined, t202043, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202044 = K2_85190; ({ const Value t202045[] = {Value((num(X_85196) - (dir_85194 * 0.7))), get(q2_85191, NM(493), SITE(127625)), ({ Obj* t202046 = object(4); copyInto(t202046, ({ const Value t202047 = K2_85190; ({ const Value t202048[] = {add(get(q2_85191, NM(495), SITE(127626)), Value(3.0))}; invoke(t202047, NM(631), SITE(127627), t202048, uint32_t(1)); }); })); t202046->put(NM(496), Value((u_85195 * 6.0))); t202046->put(NM(370), Value(dir_85194)); t202046->put(NM(152), Value(0.62)); Value{t202046}; })}; invoke(t202044, NM(505), SITE(127628), t202045, uint32_t(3)); }); });
}
if (less(get(get(K2_85190, NM(501), SITE(127629)), NM(489), SITE(127630)), Value(0.15), 1)) {
{
(void)({ const Value t202049 = P15_85200; ({ const Value t202050[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202051[] = {element(G.FRUIT3_3236, k_85202)}; call(f3_85201, undefined, t202051, uint32_t(1)); })}; invoke(t202049, NM(747), SITE(127631), t202050, uint32_t(2)); }); });
(void)({ const Value t202052 = P15_85200; ({ const Value t202053[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202052, NM(210), SITE(127632), t202053, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// win3 104132
Value f14113(double a2_85559, double b_85560, double w_85561, double h5_85562, Value k_85563, Value P15_85551, Value K2_85548, Value sh4_85556, Value pale2_85554) { Globals& G = *now_; 
(void)({ const Value t203133 = P15_85551; ({ const Value t203134[] = {listed({listed({Value((a2_85559 - w_85561)), Value(b_85560)}), listed({Value((a2_85559 - w_85561)), Value(((b_85560 + h5_85562) - w_85561))}), listed({Value((a2_85559 - w_85561)), Value((b_85560 + h5_85562)), Value(a2_85559), Value((b_85560 + h5_85562))}), listed({Value((a2_85559 + w_85561)), Value((b_85560 + h5_85562)), Value((a2_85559 + w_85561)), Value(((b_85560 + h5_85562) - w_85561))}), listed({Value((a2_85559 + w_85561)), Value(b_85560)})}), (less(k_85563, Value(0.7), 0) ? ({ const Value t203135[] = {K2_85548, k_85563}; call(G.pane7_3173, undefined, t203135, uint32_t(2)); }) : sh4_85556)}; invoke(t203133, NM(747), SITE(128277), t203134, uint32_t(2)); }); });
(void)({ const Value t203136 = P15_85551; ({ const Value t203137[] = {listed({listed({listed({Value(a2_85559), Value(b_85560)}), listed({Value(a2_85559), Value((b_85560 + h5_85562))})}), listed({listed({Value((a2_85559 - w_85561)), Value((b_85560 + (h5_85562 * 0.5)))}), listed({Value((a2_85559 + w_85561)), Value((b_85560 + (h5_85562 * 0.5)))})})}), pale2_85554, Value(0.8)}; invoke(t203136, NM(210), SITE(128278), t203137, uint32_t(3)); }); });
return undefined;
}
// fishercots 105562
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86345 = c[0]; Value i_86346 = c[1]; Value T6_86347 = c[2]; 
const Value t205223 = T6_86347; needObject(t205223); Value r4_86348 = get(t205223, NM(61), SITE(129520)); Value P15_86349 = ({ const Value t205224[] = {K2_86345, T6_86347, ({ const Value t205225[] = {T6_86347}; call(G.flip2_3293, undefined, t205225, uint32_t(1)); })}; call(G.P02_3290, undefined, t205224, uint32_t(3)); }); Value w_86350 = ({ const Value t205226 = T6_86347; ({ const Value t205227[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205226, NM(559), SITE(129521), t205227, uint32_t(1)); }); }); Value th2_86351 = ({ const Value t205228 = T6_86347; ({ const Value t205229[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t205228, NM(559), SITE(129522), t205229, uint32_t(1)); }); });
{ double e_86352 = 0.0;
for (; (e_86352 < 5.0); (e_86352 = (e_86352 + 1.0))) {
{
double a2_86353 = ({ double t205232 = ((-26.0) + (e_86352 * 10.4)); (t205232 + (2.0 * num(({ const Value t205231[] = {Value(e_86352)}; call(r4_86348, undefined, t205231, uint32_t(1)); })))); }); double ww_86354 = (7.0 + (2.0 * num(({ const Value t205233[] = {Value((e_86352 + 10.0))}; call(r4_86348, undefined, t205233, uint32_t(1)); }))));
(void)({ const Value t205234 = P15_86349; ({ const Value t205235[] = {Value(a2_86353), Value(0.0), Value(ww_86354), Value(2.5), w_86350}; invoke(t205234, NM(476), SITE(129523), t205235, uint32_t(5)); }); });
(void)({ const Value t205236 = P15_86349; ({ const Value t205237[] = {listed({listed({Value((a2_86353 - 0.5)), Value(2.4)}), listed({Value((a2_86353 + 0.2)), Value(4.9)}), listed({Value(((a2_86353 + ww_86354) - 0.2)), Value(4.9)}), listed({Value(((a2_86353 + ww_86354) + 0.5)), Value(2.4)})}), th2_86351}; invoke(t205236, NM(562), SITE(129524), t205237, uint32_t(2)); }); });
(void)({ const Value t205238 = P15_86349; ({ const Value t205239[] = {Value((a2_86353 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86350}; invoke(t205238, NM(476), SITE(129525), t205239, uint32_t(5)); }); });
(void)({ const Value t205240 = P15_86349; ({ const Value t205241[] = {Value((a2_86353 + (ww_86354 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t205242 = T6_86347; ({ const Value t205243[] = {({ Value t205245 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t205245, double(i32((num(({ const Value t205244[] = {Value((e_86352 + 20.0))}; call(r4_86348, undefined, t205244, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t205242, NM(559), SITE(129526), t205243, uint32_t(1)); }); })}; invoke(t205240, NM(476), SITE(129527), t205241, uint32_t(5)); }); });
(void)({ const Value t205246 = P15_86349; ({ const Value t205247[] = {Value((a2_86353 + (ww_86354 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205248[] = {K2_86345, ({ const Value t205249[] = {Value((e_86352 + 30.0))}; call(r4_86348, undefined, t205249, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205248, uint32_t(3)); })}; invoke(t205246, NM(476), SITE(129528), t205247, uint32_t(5)); }); });
(void)({ const Value t205250 = P15_86349; ({ const Value t205251[] = {Value((a2_86353 + (ww_86354 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205252[] = {K2_86345, ({ const Value t205253[] = {Value((e_86352 + 40.0))}; call(r4_86348, undefined, t205253, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205252, uint32_t(3)); })}; invoke(t205250, NM(476), SITE(129529), t205251, uint32_t(5)); }); });
}
} }
{ double e_86355 = 0.0;
for (; (e_86355 < 3.0); (e_86355 = (e_86355 + 1.0))) {
{
Value Q6_86356 = ({ const Value t205255[] = {K2_86345, ({ const Value t205256 = K2_86345; ({ const Value t205257[] = {Value(({ double t205258 = (num(get(i_86346, NM(103), SITE(129530))) - 14.0); (t205258 + (e_86355 * 13.0)); })), Value((num(get(i_86346, NM(493), SITE(129531))) - 4.0))}; invoke(t205256, NM(592), SITE(129532), t205257, uint32_t(2)); }); }), add(({ const Value t205259 = K2_86345; ({ const Value t205260[] = {({ const Value t205261 = get(K2_86345, NM(104), SITE(129533)); ({ const Value t205262[] = {Value(({ double t205263 = (num(get(i_86346, NM(103), SITE(129534))) - 14.0); (t205263 + (e_86355 * 13.0)); })), Value((num(get(i_86346, NM(493), SITE(129535))) - 4.0))}; invoke(t205261, NM(81), SITE(129536), t205262, uint32_t(2)); }); }), Value((num(get(i_86346, NM(493), SITE(129537))) - 4.0))}; invoke(t205259, NM(593), SITE(129538), t205260, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t205265 = get(K2_86345, NM(116), SITE(129539)); (num(t205265) / num(({ double t205264 = (num(get(i_86346, NM(493), SITE(129540))) - 4.0); add(Value(t205264), get(K2_86345, NM(587), SITE(129541))); }))); })), get(T6_86347, NM(49), SITE(129542)), Value((truthy(double(i32(e_86355) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205255, uint32_t(6)); });
(void)({ const Value t205266[] = {K2_86345, Q6_86356, Value(0.0), Value(5.4), ({ const Value t205267 = T6_86347; ({ const Value t205268[] = {({ Value t205269 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t205269, e_86355); })}; invoke(t205267, NM(559), SITE(129543), t205268, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t205266, uint32_t(5)); });
(void)({ const Value t205270 = Q6_86356; ({ const Value t205271[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86350, Value(1.3)}; invoke(t205270, NM(210), SITE(129544), t205271, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105693
Value w14230(const Call& c) { (void)c;     Value __86439 = c[0]; Value e_86440 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86440) * 2.0)))}), listed({Value((134.0 - (num(e_86440) * 13.0))), Value(15.0)})});
}
// folk4 106102
Value f14273(Value X_86759, Value z_86760, Value q2_86761, Value c2_86754, Value P15_86752, Value K2_86749) { 
(void)({ const Value t206619 = c2_86754; invoke(t206619, NM(35), SITE(130316), nullptr, uint32_t(0)); });
(void)({ const Value t206620 = c2_86754; ({ const Value t206621[] = {Value(0.0), Value(({ double t206628 = (num(({ const Value t206622 = P15_86752; ({ const Value t206623[] = {Value(0.0)}; invoke(t206622, NM(560), SITE(130317), t206623, uint32_t(1)); }); })) - 1.0); (t206628 - num(({ const Value t206624 = K2_86749; ({ const Value t206625[] = {({ const Value t206626 = get(K2_86749, NM(104), SITE(130318)); ({ const Value t206627[] = {X_86759, z_86760}; invoke(t206626, NM(81), SITE(130319), t206627, uint32_t(2)); }); }), z_86760}; invoke(t206624, NM(593), SITE(130320), t206625, uint32_t(2)); }); }))); }))}; invoke(t206620, NM(187), SITE(130321), t206621, uint32_t(2)); }); });
(void)({ const Value t206629 = K2_86749; ({ const Value t206630[] = {X_86759, z_86760, q2_86761}; invoke(t206629, NM(505), SITE(130322), t206630, uint32_t(3)); }); });
(void)({ const Value t206631 = c2_86754; invoke(t206631, NM(40), SITE(130323), nullptr, uint32_t(0)); });
return undefined;
}
// up6 106308
Value f14296(Value a2_86899, Value b_86900, Value k_86901, Value j_86902, Value K2_86891, Value q2_86892) { 
Value w_86903 = add(get(K2_86891, NM(502), SITE(130567)), j_86902);
(void)({ const Value t206993 = K2_86891; ({ const Value t206994[] = {TX(1142), add(get(q2_86892, NM(103), SITE(130568)), a2_86899), get(q2_86892, NM(493), SITE(130569)), made(SHAPE(2105), {Value((truthy(double(i32(num(j_86902)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_86903, k_86901, ({ Value t206995 = listed({TX(2022), TX(12537), TX(13201), TX(12594)}); element(t206995, Jmod(num(j_86902), 4.0)); }), b_86900})}; invoke(t206993, NM(1152), SITE(130570), t206994, uint32_t(4)); }); });
return undefined;
}
// function 106668
Value w14343(const Call& c) { (void)c;     Value q2_87146 = c[0]; 
return Value(!equal(element(q2_87146, 0.0), TX(13206)));
}
// species 107133
Value w14358(const Call& c) { (void)c;     Value r4_87161 = c[0]; 
return (less(r4_87161, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// to2 107733
Value f14379(Value n3_87189, Value dry6_87190, double u_87191, Value l_87187, Value g_87186) { Globals& G = *now_; if (missing(u_87191)) u_87191 = 1.0; 
if (truthy(element(l_87187, n3_87189))) {
(void)({ const Value t207475 = ({ const Value t207474[] = {element(l_87187, n3_87189), dry6_87190, Value(((1.0 - num(g_87186)) * u_87191))}; call(G.rgb8_3325, undefined, t207474, uint32_t(3)); }); put(l_87187, n3_87189, t207475); t207475; });
}
return undefined;
}
// buyers2 107798
Value w14383(const Call& c) { (void)c;     Value S44_87199 = c[0]; Value l_87200 = c[1]; 
return ({ const Value t207499 = S44_87199; ({ const Value t207500[] = {Value(function(w14384, "", 0, {l_87200, S44_87199}, 2))}; invoke(t207499, NM(233), SITE(130854), t207500, uint32_t(1)); }); });
}
// function 108114
Value w14433(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87343 = c.fn->held_()[0]; const Value sd_87345 = c.fn->held_()[1];  Value i_87346 = c[0]; Value X_87347 = c[1]; Value m3_87348 = c[2]; 
double b_87349 = std::floor((num(i_87346) / 5.0)); double j_87350 = Jmod((Jmod(num(i_87346), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t207949[] = {K2_87343, X_87347}; call(G.isTown_3365, undefined, t207949, uint32_t(2)); })) || !truthy(({ const Value t207950[] = {K2_87343, add(X_87347, Value(2.2)), Value(2.4)}; call(G.room3_3368, undefined, t207950, uint32_t(3)); }))) || ((j_87350 == 4.0) && less(({ const Value t207951[] = {sd_87345, Value(3341.0), Value(b_87349)}; call(G.hash_268, undefined, t207951, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t207954 = ({ const Value t207952[] = {K2_87343, X_87347}; call(G.isTown_3365, undefined, t207952, uint32_t(2)); }); !truthy(t207954) ? t207954 : ({ const Value t207953[] = {K2_87343, add(X_87347, Value(2.2)), Value(3.0)}; call(G.room3_3368, undefined, t207953, uint32_t(3)); }); }))) {
(void)({ const Value t207955[] = {K2_87343, add(X_87347, Value(2.0)), m3_87348, i_87346}; call(G.tree2_3375, undefined, t207955, uint32_t(4)); });
}
return undefined;
}
}
(void)f3256(K2_87343, i_87346, X_87347, m3_87348);
return undefined;
}
// function 108266
Value w14452(const Call& c) { (void)c;     Value e_87450 = c[0]; 
return Value(less(get(e_87450, NM(65), SITE(131280)), Value(0.5), 0));
}
// function 110507
Value w14612(const Call& c) { (void)c;     Value x_88321 = c[0]; 
return listed({listed({x_88321, Value(0.4)}), listed({x_88321, Value(6.9)})});
}
// shower 110750
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88493 = c[0]; Value q2_88494 = c[1]; Value T6_88495 = c[2]; 
Value P15_88496 = ({ const Value t211117[] = {K2_88493, T6_88495}; call(G.small6_3422, undefined, t211117, uint32_t(2)); });
(void)({ const Value t211118 = P15_88496; ({ const Value t211119[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211120 = T6_88495; ({ const Value t211121[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211120, NM(204), SITE(132942), t211121, uint32_t(1)); }); }), Value(1.6)}; invoke(t211118, NM(210), SITE(132943), t211119, uint32_t(3)); }); });
(void)({ const Value t211122 = P15_88496; ({ const Value t211123[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211124 = T6_88495; ({ const Value t211125[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211124, NM(204), SITE(132944), t211125, uint32_t(1)); }); })}; invoke(t211122, NM(476), SITE(132945), t211123, uint32_t(5)); }); });
if ((less(get(get(K2_88493, NM(207), SITE(132946)), NM(65), SITE(132947)), Value(0.5), 0) && less(get(get(K2_88493, NM(501), SITE(132948)), NM(490), SITE(132949)), Value(20.0), 1))) {
{
(void)({ const Value t211126[] = {K2_88493, add(get(q2_88494, NM(103), SITE(132950)), Value(0.3)), get(q2_88494, NM(493), SITE(132951)), get(q2_88494, NM(495), SITE(132952)), made(SHAPE(2120), {TX(500), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88493, NM(502), SITE(132953))) * 6.0)))))})})}; call(G.swim_3428, undefined, t211126, uint32_t(5)); });
(void)({ const Value t211127 = P15_88496; ({ const Value t211128[] = {({ const Value t211129 = global(NM(122), SITE(132954)); ({ const Value t211130[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14635, "", 2, {K2_88493, q2_88494}, 2))}; invoke(t211129, NM(123), SITE(132955), t211130, uint32_t(2)); }); }), ({ const Value t211131 = K2_88493; ({ const Value t211132[] = {G.WHITE17_3410, Value(0.5)}; invoke(t211131, NM(555), SITE(132956), t211132, uint32_t(2)); }); }), Value(0.8)}; invoke(t211127, NM(210), SITE(132957), t211128, uint32_t(3)); }); });
}
}
return undefined;
}
// function 111603
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value i_88960 = c[0]; 
return ({ Value t212435 = G.SHORES2_3499; element(t212435, get(i_88960, NM(478), SITE(133853))); });
}
// posthouses 112566
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89290 = c[0]; Value i_89291 = c[1]; Value T6_89292 = c[2]; 
Value P15_89293 = ({ const Value t213407[] = {K2_89290, T6_89292}; call(G.P04_3484, undefined, t213407, uint32_t(2)); }); Value mat5_89294 = get(T6_89292, NM(559), SITE(134348)); Value pale2_89295 = ({ const Value t213408[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89294, undefined, t213408, uint32_t(1)); });
{ Box* e_89296 = box(Value(0.0));
for (bool t213409 = false;; t213409 = true) { if (t213409) { e_89296 = box(e_89296->v); (e_89296->v = Value((num(e_89296->v) + 1.0)));
 } if (!less(e_89296->v, Value(5.0), 0)) break;
{
double a2_89298 = ((-46.0) + (num(e_89296->v) * 19.0)); double w_89299 = (11.0 + (3.0 * num(f14765(1.0, T6_89292, e_89296)))); Value wall6_89300 = ({ const Value t213410[] = {({ Value t213412 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t213412, Jmod(num(({ Value t213411 = get(i_89291, NM(492), SITE(134349)); add(t213411, Value((num(e_89296->v) * 5.0))); })), 6.0)); })}; call(mat5_89294, undefined, t213410, uint32_t(1)); }); Value roof6_89301 = ({ const Value t213413[] = {({ Value t213414 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t213414, double(i32((num(f14765(2.0, T6_89292, e_89296)) * 2.6)) | i32(0.0))); })}; call(mat5_89294, undefined, t213413, uint32_t(1)); }); bool three3_89302 = less(f14765(3.0, T6_89292, e_89296), Value(0.4), 0); double y02_89303 = 3.0;
(void)({ const Value t213415 = P15_89293; ({ const Value t213416[] = {({ const Value t213417[] = {P15_89293, Value((a2_89298 + 0.3)), Value(((a2_89298 + w_89299) - 0.3)), Value(4.0), Value(0.0), Value(y02_89303)}; call(G.rows__3524, undefined, t213417, uint32_t(6)); }), ({ const Value t213418[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89294, undefined, t213418, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89293, NM(302), SITE(134350))))))}; invoke(t213415, NM(210), SITE(134351), t213416, uint32_t(3)); }); });
if (less(f14765(4.0, T6_89292, e_89296), Value(0.7), 0)) {
(void)({ const Value t213419[] = {K2_89290, made(SHAPE(520), {({ Value t213420 = listed({TX(186), TX(265), TX(1735)}); element(t213420, double(i32((num(f14765(5.0, T6_89292, e_89296)) * 3.0)) | i32(0.0))); }), add(add(get(i_89291, NM(103), SITE(134352)), Value(a2_89298)), Value((w_89299 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t213421 = G.COATS5_3426; element(t213421, double(i32((num(f14765(6.0, T6_89292, e_89296)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89291, NM(493), SITE(134353)), Value(function(w14766, "", 1, {K2_89290, i_89291}, 2))}; call(G.park_3425, undefined, t213419, uint32_t(4)); });
}
double h4_89304 = (three3_89302 ? 9.0 : 6.0);
(void)({ const Value t213422 = P15_89293; ({ const Value t213423[] = {Value(a2_89298), Value(y02_89303), Value(w_89299), Value(h4_89304), wall6_89300}; invoke(t213422, NM(476), SITE(134354), t213423, uint32_t(5)); }); });
(void)({ const Value t213424 = P15_89293; ({ const Value t213425[] = {listed({listed({Value((a2_89298 - 0.8)), Value(((y02_89303 + h4_89304) - 0.1))}), listed({Value((a2_89298 + (w_89299 * 0.28))), Value(((y02_89303 + h4_89304) + 2.6))}), listed({Value((a2_89298 + (w_89299 * 0.72))), Value(((y02_89303 + h4_89304) + 2.6))}), listed({Value(((a2_89298 + w_89299) + 0.8)), Value(((y02_89303 + h4_89304) - 0.1))})}), roof6_89301}; invoke(t213424, NM(562), SITE(134355), t213425, uint32_t(2)); }); });
if (less(f14765(7.0, T6_89292, e_89296), Value(0.6), 0)) {
{
(void)({ const Value t213426 = P15_89293; ({ const Value t213427[] = {Value((a2_89298 + (w_89299 * 0.34))), Value(((y02_89303 + h4_89304) + 1.8)), Value((w_89299 * 0.32)), Value(2.8), wall6_89300}; invoke(t213426, NM(476), SITE(134356), t213427, uint32_t(5)); }); });
(void)({ const Value t213428 = P15_89293; ({ const Value t213429[] = {Value((a2_89298 + (w_89299 * 0.37))), Value(((y02_89303 + h4_89304) + 2.4)), Value((w_89299 * 0.26)), Value(1.3), ({ const Value t213430[] = {K2_89290, f14765(8.0, T6_89292, e_89296)}; call(G.pane7_3173, undefined, t213430, uint32_t(2)); })}; invoke(t213428, NM(476), SITE(134357), t213429, uint32_t(5)); }); });
(void)({ const Value t213431 = P15_89293; ({ const Value t213432[] = {listed({listed({Value((a2_89298 + (w_89299 * 0.28))), Value(((y02_89303 + h4_89304) + 4.5))}), listed({Value((a2_89298 + (w_89299 * 0.5))), Value(((y02_89303 + h4_89304) + 6.2))}), listed({Value((a2_89298 + (w_89299 * 0.72))), Value(((y02_89303 + h4_89304) + 4.5))})}), roof6_89301}; invoke(t213431, NM(562), SITE(134358), t213432, uint32_t(2)); }); });
}
}
{ double f3_89307 = 0.0;
for (; (f3_89307 < (h4_89304 / 3.0)); (f3_89307 = (f3_89307 + 1.0))) {
{
double y_89308 = (y02_89303 + (f3_89307 * 3.0));
for (Walk t213434(listed({Value(0.1), Value(0.4), Value(0.7)})); t213434.next();) { Value u_89309 = t213434.now();
(void)({ const Value t213435 = P15_89293; ({ const Value t213436[] = {Value((a2_89298 + (w_89299 * num(u_89309)))), Value((y_89308 + 0.4)), Value((w_89299 * 0.18)), Value(1.9), ({ const Value t213437[] = {K2_89290, ({ const Value t213438[] = {get(i_89291, NM(492), SITE(134359)), Value(({ double t213439 = (num(e_89296->v) * 9.0); (t213439 + f3_89307); })), Value(double(i32((num(u_89309) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213438, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213437, uint32_t(2)); })}; invoke(t213435, NM(476), SITE(134360), t213436, uint32_t(5)); }); });
}
(void)({ const Value t213440 = P15_89293; ({ const Value t213441[] = {Value((a2_89298 - 0.9)), Value((y_89308 - 0.1)), Value((w_89299 + 1.8)), Value(0.24), pale2_89295}; invoke(t213440, NM(476), SITE(134361), t213441, uint32_t(5)); }); });
(void)({ const Value t213442 = P15_89293; ({ const Value t213443[] = {({ Arr* t213444 = array(3); t213444->push(listed({listed({Value((a2_89298 - 0.8)), Value((y_89308 + 1.0))}), listed({Value(((a2_89298 + w_89299) + 0.8)), Value((y_89308 + 1.0))})})); spread(t213444, ({ const Value t213445[] = {P15_89293, Value((a2_89298 - 0.8)), Value(((a2_89298 + w_89299) + 0.8)), Value(4.0), Value(y_89308), Value((y_89308 + 2.7))}; call(G.rows__3524, undefined, t213445, uint32_t(6)); })); spread(t213444, (less(get(P15_89293, NM(302), SITE(134362)), Value(2.4), 1) ? ({ const Value t213446[] = {P15_89293, Value((a2_89298 - 0.8)), Value(((a2_89298 + w_89299) + 0.8)), Value(20.0), Value(y_89308), Value((y_89308 + 1.0))}; call(G.rows__3524, undefined, t213446, uint32_t(6)); }) : Value(array()))); Value{t213444}; }), pale2_89295, Value(1.0)}; invoke(t213442, NM(210), SITE(134363), t213443, uint32_t(3)); }); });
}
} }
(void)({ const Value t213447 = P15_89293; ({ const Value t213448[] = {listed({listed({listed({Value(((a2_89298 + w_89299) + 0.8)), Value(y02_89303)}), listed({Value(((a2_89298 + w_89299) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89298 + w_89299) + 0.8)), Value((y02_89303 + 1.0))}), listed({Value(((a2_89298 + w_89299) + 4.0)), Value(1.0)})})}), pale2_89295, Value(1.3)}; invoke(t213447, NM(210), SITE(134364), t213448, uint32_t(3)); }); });
if (less(f14765(9.0, T6_89292, e_89296), Value(0.7), 0)) {
(void)({ double t213451 = (6.0 + (3.0 * num(f14765(10.0, T6_89292, e_89296)))); Value t213452 = ({ Value t213449 = get(i_89291, NM(492), SITE(134365)); add(t213449, e_89296->v); }); f3283(K2_89290, P15_89293, Value(((a2_89298 + w_89299) + 4.6)), Value(t213451), t213452, ({ const Value t213450[] = {G.LEAF2_3480}; call(mat5_89294, undefined, t213450, uint32_t(1)); }), TX(2247)); });
}
}
} }
return undefined;
}
// D11 112864
double f14794(Value x_89525) { Globals& G = *now_; 
double a2_89526 = std::fabs(num(x_89525));
return ((a2_89526 < 183.0) ? 57.0 : ({ double t214190 = (57.0 * (1.0 - num(({ const Value t214188[] = {Value(a2_89526), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t214188, uint32_t(3)); })))); (t214190 + (6.0 * num(({ const Value t214189[] = {Value(a2_89526), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t214189, uint32_t(3)); })))); }));
}
// function 113078
Value w14814(const Call& c) { (void)c;   const Value K2_89660 = c.fn->held_()[0]; const Value i_89661 = c.fn->held_()[1];  Value X_89677 = c[0]; 
return ({ const Value t214659 = get(K2_89660, NM(104), SITE(134992)); ({ const Value t214660[] = {X_89677, Value((num(get(i_89661, NM(493), SITE(134993))) - 1.0))}; invoke(t214659, NM(81), SITE(134994), t214660, uint32_t(2)); }); });
}
// function 114694
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_90313 = c[0]; 
return ({ const Value t216370 = ({ const Value t216369 = ({ const Value t216368[] = {e_90313}; call(G.night6_3560, undefined, t216368, uint32_t(1)); }); !truthy(t216369) ? t216369 : Value(less(get(e_90313, NM(614), SITE(135975)), Value(70.0), 1)); }); !truthy(t216370) ? t216370 : Value(less(get(e_90313, NM(614), SITE(135976)), Value(170.0), 0)); });
}
// function 115020
Value w14994(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90381 = c.fn->held_()[0];  Value __90382 = c[0]; Value i_90383 = c[1]; 
return ({ const Value t216459[] = {q2_90381, i_90383}; call(G.rest_3591, undefined, t216459, uint32_t(2)); });
}
// win2 115870
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90832 = c[0]; Value x_90833 = c[1]; Value y_90834 = c[2]; Value w_90835 = c[3]; Value h4_90836 = c[4]; Value t217244 = c[5]; if (t217244.undef()) t217244 = G.WARM21_3624; Value tint4_90837 = t217244; Value t217245 = c[6]; if (t217245.undef()) t217245 = Value(1.0); Value on14_90838 = t217245; Value t217246 = c[7]; if (t217246.undef()) t217246 = Value(1.0); Value bars7_90839 = t217246; 
(void)({ const Value t217247 = B14_90832; ({ const Value t217248[] = {Value((num(x_90833) - 0.08)), Value((num(y_90834) - 0.08)), add(w_90835, Value(0.16)), add(h4_90836, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217247, NM(476), SITE(136488), t217248, uint32_t(6)); }); });
(void)({ const Value t217249 = B14_90832; ({ const Value t217250[] = {x_90833, y_90834, w_90835, h4_90836, (truthy(on14_90838) ? ({ const Value t217251 = B14_90832; ({ const Value t217252[] = {tint4_90837, Value(0.95), Value(0.34)}; invoke(t217251, NM(220), SITE(136489), t217252, uint32_t(3)); }); }) : ({ const Value t217253[] = {B14_90832, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim3_3650, undefined, t217253, uint32_t(3)); })), Value(0.4)}; invoke(t217249, NM(476), SITE(136490), t217250, uint32_t(6)); }); });
if (truthy(bars7_90839)) {
{
(void)({ const Value t217254 = B14_90832; ({ const Value t217255[] = {listed({listed({add(x_90833, Value((num(w_90835) / 2.0))), y_90834}), listed({add(x_90833, Value((num(w_90835) / 2.0))), add(y_90834, h4_90836)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t217254, NM(49), SITE(136491), t217255, uint32_t(3)); }); });
(void)({ const Value t217256 = B14_90832; ({ const Value t217257[] = {listed({listed({x_90833, add(y_90834, Value((num(h4_90836) * 0.6)))}), listed({add(x_90833, w_90835), add(y_90834, Value((num(h4_90836) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t217256, NM(49), SITE(136492), t217257, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t217258 = get(B14_90832, NM(126), SITE(136493)); !truthy(t217258) ? t217258 : on14_90838; }))) {
(void)({ const Value t217259 = B14_90832; ({ const Value t217260[] = {add(x_90833, Value((num(w_90835) / 2.0))), add(y_90834, Value((num(h4_90836) / 2.0))), Value((num(w_90835) * 1.3)), tint4_90837, Value(0.18)}; invoke(t217259, NM(524), SITE(136494), t217260, uint32_t(5)); }); });
}
return undefined;
}
// ground 116731
Value w15184(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91282 = c.fn->held_()[0]; const Value h4_91283 = c.fn->held_()[1];  Value X_91287 = c[0]; 
return Value((num(({ const Value t218329 = w_91282; ({ const Value t218330[] = {({ const Value t218331[] = {X_91287, get(h4_91283, NM(60), SITE(137088)), get(h4_91283, NM(129), SITE(137089))}; call(G.clamp4_264, undefined, t218331, uint32_t(3)); })}; invoke(t218329, NM(42), SITE(137090), t218330, uint32_t(1)); }); })) - 0.3));
}
// KIOSK 117126
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91322 = c[0]; Value w_91323 = c[1]; Value h4_91324 = c[2]; Value sd_91325 = c[3]; 
Value q2_91326 = ({ Value t218365 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t218365, Jmod(num(sd_91325), 3.0)); });
(void)({ const Value t218366 = B14_91322; ({ const Value t218367[] = {Value(((-num(w_91323)) / 2.0)), Value(0.0), w_91323, Value(1.1), q2_91326}; invoke(t218366, NM(476), SITE(137133), t218367, uint32_t(5)); }); });
(void)({ const Value t218368 = B14_91322; ({ const Value t218369[] = {Value((((-num(w_91323)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91323) - 0.2)), Value(1.2), ({ const Value t218370 = B14_91322; ({ const Value t218371[] = {G.WARM21_3624, Value(0.95), Value(0.4)}; invoke(t218370, NM(220), SITE(137134), t218371, uint32_t(3)); }); }), Value(0.5)}; invoke(t218368, NM(476), SITE(137135), t218369, uint32_t(6)); }); });
(void)({ const Value t218372 = B14_91322; ({ const Value t218373[] = {listed({listed({Value((((-num(w_91323)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91323)) / 2.0)), Value(2.9)}), listed({Value((num(w_91323) / 2.0)), Value(2.9)}), listed({Value(((num(w_91323) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3631, 2.0)}; invoke(t218372, NM(562), SITE(137136), t218373, uint32_t(2)); }); });
{ double i_91327 = 0.0;
for (; (i_91327 < 6.0); (i_91327 = (i_91327 + 1.0))) {
(void)({ const Value t218375 = B14_91322; ({ const Value t218376[] = {Value(({ double t218378 = (((-num(w_91323)) / 2.0) + 0.4); (t218378 + (({ double t218377 = i_91327; (t218377 * (num(w_91323) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t218379 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t218379, double(i32(num(add(Value(i_91327), sd_91325))) & i32(3.0))); })}; invoke(t218375, NM(349), SITE(137137), t218376, uint32_t(4)); }); });
} }
(void)({ const Value t218380 = B14_91322; ({ const Value t218381[] = {({ Value t218382 = listed({TX(12286), TX(13612), TX(11889)}); element(t218382, Jmod(num(sd_91325), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91322, NM(126), SITE(137138))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t218380, NM(39), SITE(137139), t218381, uint32_t(5)); }); });
return undefined;
}
// pumps 118950
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91523 = c[0]; Value w_91524 = c[1]; Value h4_91525 = c[2]; Value sd_91526 = c[3]; 
(void)({ const Value t218758[] = {B14_91523, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218758, uint32_t(3)); });
(void)({ const Value t218759 = B14_91523; ({ const Value t218760[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t218761 = B14_91523; ({ const Value t218762[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t218761, NM(220), SITE(137378), t218762, uint32_t(3)); }); }), Value(0.7)}; invoke(t218759, NM(476), SITE(137379), t218760, uint32_t(6)); }); });
for (Walk t218763(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t218763.next();) { Value x_91527 = t218763.now();
{
(void)({ const Value t218764 = B14_91523; ({ const Value t218765[] = {listed({listed({Value((num(x_91527) - 1.2)), Value(1.5)}), listed({Value((num(x_91527) - 1.2)), Value(2.6)}), listed({Value((num(x_91527) - 1.2)), Value(3.4), x_91527, Value(3.4)}), listed({add(x_91527, Value(1.2)), Value(3.4), add(x_91527, Value(1.2)), Value(2.6)}), listed({add(x_91527, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t218764, NM(562), SITE(137380), t218765, uint32_t(3)); }); });
(void)({ const Value t218766 = B14_91523; ({ const Value t218767[] = {x_91527, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t218766, NM(349), SITE(137381), t218767, uint32_t(5)); }); });
(void)({ const Value t218768 = B14_91523; ({ const Value t218769[] = {x_91527, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t218768, NM(349), SITE(137382), t218769, uint32_t(4)); }); });
(void)({ const Value t218770 = B14_91523; ({ const Value t218771[] = {listed({listed({x_91527, Value(3.4)}), listed({x_91527, Value(4.3)}), listed({add(x_91527, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t218770, NM(49), SITE(137383), t218771, uint32_t(3)); }); });
}
}
for (Walk t218772(listed({Value((-1.7)), Value(1.7)})); t218772.next();) { Value x_91528 = t218772.now();
(void)({ const Value t218773 = B14_91523; ({ const Value t218774[] = {listed({listed({x_91528, Value(1.5)}), listed({x_91528, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t218773, NM(49), SITE(137384), t218774, uint32_t(3)); }); });
}
(void)({ const Value t218775 = B14_91523; ({ const Value t218776[] = {TX(13625), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218775, NM(39), SITE(137385), t218776, uint32_t(5)); }); });
(void)({ const Value t218777[] = {B14_91523, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218777, uint32_t(4)); });
(void)({ const Value t218778[] = {B14_91523, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218778, uint32_t(2)); });
(void)({ sd_91526; undefined; });
return undefined;
}
// lonesuit 119902
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91856 = c[0]; Value q2_91857 = c[1]; 
(void)({ const Value t219707[] = {K2_91856, get(q2_91857, NM(103), SITE(137934)), get(q2_91857, NM(493), SITE(137935)), made(SHAPE(2187), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3847, 1.0)})}; call(G.who_3848, undefined, t219707, uint32_t(4)); });
return undefined;
}
// function 120480
Value w15376(const Call& c) { (void)c;   const Value v_92119 = c.fn->held_()[0];  Value i_92120 = c[0]; 
return ({ const Value t220480[] = {({ const Value t220481 = v_92119; ({ const Value t220482[] = {i_92120, add(i_92120, Value(2.0))}; invoke(t220481, NM(74), SITE(138362), t220482, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138361)), undefined, t220480, uint32_t(2)); });
}
// function 122010
Value w15517(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_92887 = c.fn->held_()[0]; const Value wide4_92885 = c.fn->held_()[1]; const Value low9_92886 = c.fn->held_()[2];  Value s2_92888 = c[0]; 
Value m3_92889 = Value(array());

(void)f15518(0.0, 0.0, (0.06 * (num(({ const Value t222140[] = {s2_92888, Value(1.0)}; call(G.hash_268, undefined, t222140, uint32_t(2)); })) - 0.5)), low9_92886, 0.026, 4.0, m3_92889, rise_92887, wide4_92885, s2_92888);
Value g_92891 = ({ const Value t222141[] = {m3_92889}; call(G.many3_3183, undefined, t222141, uint32_t(1)); });
(void)({ const double t222142 = 0.0; set(g_92891, NM(56), Value(t222142), SITE(139291)); t222142; });
return g_92891;
}
// pencil 123100
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value l_93211 = restArgs(c, 0); 
return ({ Arr* t222671 = array(3); t222671->push(TX(4933)); t222671->push(G.pencil__7894); spread(t222671, l_93211); const Value t222671r = call(G.whole_3962, undefined, t222671->a, uint32_t(t222671->n)); keep(t222671); t222671r; });
}
// drivingrange 124995
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93593 = c[0]; Value i_93594 = c[1]; Value T6_93595 = c[2]; 
Value P15_93596 = ({ const Value t223440[] = {K2_93593, T6_93595}; call(G.at10_4012, undefined, t223440, uint32_t(2)); }); Value q2_93597 = get(T6_93595, NM(559), SITE(139919)); Value l_93598 = Value(array()); Value net5_93599 = Value(array());
{ double e_93600 = (-5.0);
for (; (e_93600 <= 5.0); (e_93600 = (e_93600 + 1.0))) {
(void)({ const Value t223442 = l_93598; ({ const Value t223443[] = {listed({listed({Value((e_93600 * 13.0)), Value(0.0)}), listed({Value((e_93600 * 13.0)), Value((28.0 - (({ double t223444 = (0.3 * e_93600); (t223444 * e_93600); }) * 0.4)))})})}; invoke(t223442, NM(2), SITE(139920), t223443, uint32_t(1)); }); });
} }
{ double y_93601 = 4.0;
for (; (y_93601 < 28.0); (void)(y_93601 = (y_93601 + 4.0))) {
(void)({ const Value t223446 = net5_93599; ({ const Value t223447[] = {listed({listed({Value((-65.0)), Value(y_93601)}), listed({Value(65.0), Value(y_93601)})})}; invoke(t223446, NM(2), SITE(139921), t223447, uint32_t(1)); }); });
} }
{ double e_93602 = (-20.0);
for (; (e_93602 <= 20.0); (e_93602 = (e_93602 + 1.0))) {
(void)({ const Value t223449 = net5_93599; ({ const Value t223450[] = {listed({listed({Value((e_93602 * 3.25)), Value(0.0)}), listed({Value((e_93602 * 3.25)), Value(27.4)})})}; invoke(t223449, NM(2), SITE(139922), t223450, uint32_t(1)); }); });
} }
(void)({ const Value t223451 = P15_93596; ({ const Value t223452[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t223453 = K2_93593; ({ const Value t223454[] = {({ const Value t223455 = K2_93593; ({ const Value t223456[] = {get(i_93594, NM(493), SITE(139923)), ({ const Value t223457 = get(K2_93593, NM(207), SITE(139924)); ({ const Value t223458[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t223457, NM(193), SITE(139925), t223458, uint32_t(1)); }); })}; invoke(t223455, NM(372), SITE(139926), t223456, uint32_t(2)); }); }), Value(0.28)}; invoke(t223453, NM(555), SITE(139927), t223454, uint32_t(2)); }); }), Value(false)}; invoke(t223451, NM(476), SITE(139928), t223452, uint32_t(6)); }); });
(void)({ const Value t223459 = P15_93596; ({ const Value t223460[] = {net5_93599, ({ const Value t223461 = K2_93593; ({ const Value t223462[] = {({ const Value t223463 = K2_93593; ({ const Value t223464[] = {get(i_93594, NM(493), SITE(139929)), ({ const Value t223465 = get(K2_93593, NM(207), SITE(139930)); ({ const Value t223466[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t223465, NM(193), SITE(139931), t223466, uint32_t(1)); }); })}; invoke(t223463, NM(372), SITE(139932), t223464, uint32_t(2)); }); }), Value(0.35)}; invoke(t223461, NM(555), SITE(139933), t223462, uint32_t(2)); }); }), Value(0.6)}; invoke(t223459, NM(210), SITE(139934), t223460, uint32_t(3)); }); });
(void)({ const Value t223467 = P15_93596; ({ const Value t223468[] = {l_93598, ({ const Value t223469[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93597, undefined, t223469, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93596, NM(302), SITE(139935))))))}; invoke(t223467, NM(210), SITE(139936), t223468, uint32_t(3)); }); });
(void)({ const Value t223470 = P15_93596; ({ const Value t223471[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t223472[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93597, undefined, t223472, uint32_t(1)); })}; invoke(t223470, NM(476), SITE(139937), t223471, uint32_t(5)); }); });
(void)({ const Value t223473 = P15_93596; ({ const Value t223474[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t223475[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93597, undefined, t223475, uint32_t(1)); }), Value(false)}; invoke(t223473, NM(476), SITE(139938), t223474, uint32_t(6)); }); });
(void)({ const Value t223476 = P15_93596; ({ const Value t223477[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t223478[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93597, undefined, t223478, uint32_t(1)); }), Value(false)}; invoke(t223476, NM(476), SITE(139939), t223477, uint32_t(6)); }); });
(void)({ const Value t223479 = P15_93596; ({ const Value t223480[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t223481[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93597, undefined, t223481, uint32_t(1)); }), Value(false)}; invoke(t223479, NM(476), SITE(139940), t223480, uint32_t(6)); }); });
(void)({ const Value t223482 = P15_93596; ({ const Value t223483[] = {TX(13689), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t223484[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93597, undefined, t223484, uint32_t(1)); })}; invoke(t223482, NM(39), SITE(139941), t223483, uint32_t(5)); }); });
if (((less(({ const Value t223485[] = {K2_93593}; call(G.eve3_3904, undefined, t223485, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t223486[] = {K2_93593}; call(G.hourOf_3893, undefined, t223486, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t223487[] = {K2_93593}; call(G.hourOf_3893, undefined, t223487, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t223488(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t223488.next();) { Value a2_93603 = t223488.now();
(void)({ const Value t223489 = T6_93595; ({ const Value t223490[] = {({ const Value t223491 = P15_93596; ({ const Value t223492[] = {a2_93603}; invoke(t223491, NM(477), SITE(139942), t223492, uint32_t(1)); }); }), ({ const Value t223493 = P15_93596; ({ const Value t223494[] = {Value(9.0)}; invoke(t223493, NM(560), SITE(139943), t223494, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t223489, NM(66), SITE(139944), t223490, uint32_t(4)); }); });
}
}
return undefined;
}
// teafactory 125234
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93776 = c[0]; Value i_93777 = c[1]; Value T6_93778 = c[2]; 
Value P15_93779 = ({ const Value t223968[] = {K2_93776, T6_93778}; call(G.at10_4012, undefined, t223968, uint32_t(2)); }); Value f3_93780 = ({ const Value t223969[] = {K2_93776}; call(G.near6_3171, undefined, t223969, uint32_t(1)); }); Value s2_93781 = get(i_93777, NM(492), SITE(140178));
(void)({ const Value t223970 = P15_93779; ({ const Value t223971[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t223972[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_93780, undefined, t223972, uint32_t(1)); })}; invoke(t223970, NM(476), SITE(140179), t223971, uint32_t(5)); }); });
(void)({ const Value t223973 = P15_93779; ({ const Value t223974[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t223975[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_93780, undefined, t223975, uint32_t(1)); })}; invoke(t223973, NM(562), SITE(140180), t223974, uint32_t(2)); }); });
(void)({ const Value t223976 = P15_93779; ({ const Value t223977[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t223978[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_93780, undefined, t223978, uint32_t(1)); })}; invoke(t223976, NM(476), SITE(140181), t223977, uint32_t(5)); }); });
(void)({ const Value t223979 = P15_93779; ({ const Value t223980[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t223981[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_93780, undefined, t223981, uint32_t(1)); })}; invoke(t223979, NM(476), SITE(140182), t223980, uint32_t(5)); }); });
(void)({ const Value t223982 = P15_93779; ({ const Value t223983[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t223984[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_93780, undefined, t223984, uint32_t(1)); })}; invoke(t223982, NM(476), SITE(140183), t223983, uint32_t(5)); }); });
(void)({ const Value t223985 = P15_93779; ({ const Value t223986[] = {TX(13694), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t223987[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_93780, undefined, t223987, uint32_t(1)); })}; invoke(t223985, NM(39), SITE(140184), t223986, uint32_t(5)); }); });
if (truthy(({ const Value t223993 = ({ const Value t223988 = G.WHEN_3897; ({ const Value t223989[] = {({ const Value t223990[] = {K2_93776}; call(G.dayOf2_3892, undefined, t223990, uint32_t(1)); })}; invoke(t223988, NM(1776), SITE(140185), t223989, uint32_t(1)); }); }); truthy(t223993) ? t223993 : Value((less(({ const Value t223991[] = {K2_93776}; call(G.dayOf2_3892, undefined, t223991, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t223992[] = {K2_93776}; call(G.dayOf2_3892, undefined, t223992, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t223994[] = {K2_93776, P15_93779, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_93781}; call(G.steam_3953, undefined, t223994, uint32_t(8)); });
}
(void)({ const Value t223995[] = {K2_93776, add(get(i_93777, NM(103), SITE(140186)), Value(11.0)), Value((num(get(i_93777, NM(493), SITE(140187))) - 3.0)), TX(2528), Value((-1.0)), s2_93781}; call(G.park3_4015, undefined, t223995, uint32_t(6)); });
(void)({ const Value t223996[] = {K2_93776, P15_93779, listed({listed({Value(17.0), Value(6.0), TX(2538)}), listed({Value((-17.0)), Value(8.0), TX(1820)})}), s2_93781}; call(G.trees_4017, undefined, t223996, uint32_t(4)); });
return undefined;
}
// seatorii 125344
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93860 = c[0]; Value i_93861 = c[1]; Value T6_93862 = c[2]; 
Value P15_93863 = ({ const Value t224243[] = {K2_93860, get(T6_93862, NM(477), SITE(140308)), ({ const Value t224244 = K2_93860; ({ const Value t224245[] = {Value(0.0), get(i_93861, NM(493), SITE(140309))}; invoke(t224244, NM(593), SITE(140310), t224245, uint32_t(2)); }); }), get(T6_93862, NM(302), SITE(140311)), get(T6_93862, NM(49), SITE(140312))}; call(G.pen6_3895, undefined, t224243, uint32_t(5)); });
for (Walk t224246(listed({Value((-1.0)), Value(1.0)})); t224246.next();) { Value d_93864 = t224246.now();
(void)({ const Value t224247 = P15_93863; ({ const Value t224248[] = {listed({listed({listed({Value((num(d_93864) * 7.0)), Value(0.0)}), listed({Value((num(d_93864) * 6.1)), Value(6.0)})})}), ({ const Value t224249 = T6_93862; ({ const Value t224250[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t224249, NM(559), SITE(140313), t224250, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_93863, NM(302), SITE(140314))))))}; invoke(t224247, NM(210), SITE(140315), t224248, uint32_t(3)); }); });
}
(void)({ const Value t224251[] = {K2_93860, P15_93863, Value(0.0), Value(16.0), G.VERM_3889, made(SHAPE(2218), {null, Value(1.0)})}; call(G.torii_3915, undefined, t224251, uint32_t(6)); });
(void)({ const Value t224252[] = {K2_93860, P15_93863, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224252, uint32_t(4)); });
if (less(({ const Value t224253[] = {K2_93860}; call(G.eve3_3904, undefined, t224253, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224254[] = {K2_93860, P15_93863, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224254, uint32_t(8)); });
}
return undefined;
}
// monkwalk 126425
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94530 = c[0]; Value q2_94531 = c[1]; Value T6_94532 = c[2]; 
bool still13_94533 = less(({ const Value t226161 = T6_94532; ({ const Value t226162[] = {Value(4.0)}; invoke(t226161, NM(61), SITE(141354), t226162, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94534 = Value(function(w15776, "one11", 3, {K2_94530, q2_94531, Value(still13_94533), T6_94532}, 2));
if (still13_94533) { (void)({ Value t226165 = get(q2_94531, NM(103), SITE(141355)); f15776(t226165, Value((less(({ const Value t226163 = T6_94532; ({ const Value t226164[] = {Value(1.0)}; invoke(t226163, NM(61), SITE(141356), t226164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94530, q2_94531, still13_94533, T6_94532); });
 } else { (void)({ const Value t226166[] = {K2_94530, get(q2_94531, NM(103), SITE(141357)), get(q2_94531, NM(493), SITE(141358)), get(q2_94531, NM(495), SITE(141359)), Value(44.0), Value(0.9), Value(object()), one11_94534}; call(G.goes_4016, undefined, t226166, uint32_t(8)); });
 }
return undefined;
}
// squiddry 126802
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94812 = c[0]; Value q2_94813 = c[1]; Value T6_94814 = c[2]; 
Value P15_94815 = ({ const Value t227035[] = {K2_94812, T6_94814}; call(G.at11_4051, undefined, t227035, uint32_t(2)); }); Value f3_94816 = ({ const Value t227036[] = {K2_94812}; call(G.near6_3171, undefined, t227036, uint32_t(1)); });
for (Walk t227037(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227037.next();) { Value a2_94817 = t227037.now();
(void)({ const Value t227038 = P15_94815; ({ const Value t227039[] = {listed({listed({listed({a2_94817, Value(0.0)}), listed({a2_94817, Value(1.9)})})}), ({ const Value t227040[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94816, undefined, t227040, uint32_t(1)); }), Value(1.4)}; invoke(t227038, NM(210), SITE(141899), t227039, uint32_t(3)); }); });
}
(void)({ const Value t227041 = P15_94815; ({ const Value t227042[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_94814, NM(190), SITE(141900)), Value(0.8)}; invoke(t227041, NM(210), SITE(141901), t227042, uint32_t(3)); }); });
{ double e_94818 = 0.0;
for (; (e_94818 < 26.0); (e_94818 = (e_94818 + 1.0))) {
{
double a2_94819 = ((-2.9) + (Jmod(e_94818, 13.0) * 0.47)); double y_94820 = ((e_94818 < 13.0) ? 1.8 : 1.1); double sw_94821 = (0.05 * std::sin(({ double t227044 = (num(get(K2_94812, NM(502), SITE(141902))) * 2.2); (t227044 + e_94818); })));
(void)({ const Value t227045 = P15_94815; ({ const Value t227046[] = {listed({listed({Value((a2_94819 - 0.1)), Value(y_94820)}), listed({Value((a2_94819 + 0.1)), Value(y_94820)}), listed({Value(((a2_94819 + 0.16) + sw_94821)), Value((y_94820 - 0.14))}), listed({Value(((a2_94819 + 0.07) + sw_94821)), Value((y_94820 - 0.42))}), listed({Value(((a2_94819 - 0.05) + sw_94821)), Value((y_94820 - 0.42))}), listed({Value(((a2_94819 - 0.14) + sw_94821)), Value((y_94820 - 0.14))})}), ({ const Value t227047[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_94816, undefined, t227047, uint32_t(1)); }), Value(false)}; invoke(t227045, NM(562), SITE(141903), t227046, uint32_t(3)); }); });
}
} }
return undefined;
}
// ease_ 128531
double f15962(double v_95478, Value ramp_95473) { 
return (num(ramp_95473) * (((v_95478 * v_95478) * v_95478) - ((((v_95478 * v_95478) * v_95478) * v_95478) / 2.0)));
}
// leftHand 128572
Value w15967(const Call& c) { (void)c;     Value w_95495 = c[0]; 
return Value((equal(({ Value t228492; t228492 = ({ const Value t228493 = get(w_95495, NM(104), SITE(142675)); if (t228493.none()) goto L228491; get(t228493, NM(271), SITE(142676)); }); L228491: t228492; }), TX(13)) && !truthy(get(w_95495, NM(482), SITE(142677)))));
}
// at19 130784
Value f16095(Value v_96086, Value d_96087, Value a2_96070, Value m3_96072, Value W9_96073) { 
return ({ const Value t229357[] = {add(m3_96072, element(v_96086, 0.0)), element(v_96086, 1.0), add(({ const Value t229358 = W9_96073; ({ const Value t229359[] = {element(v_96086, 1.0)}; invoke(t229358, NM(140), SITE(143303), t229359, uint32_t(1)); }); }), d_96087)}; call(a2_96070, undefined, t229357, uint32_t(3)); });
}
// h4 130894
Value f16119(Value x2_96252, Value y_96235, Value W9_96229) { 
return add(y_96235, ({ const Value t229667 = W9_96229; ({ const Value t229668[] = {x2_96252}; invoke(t229667, NM(1205), SITE(143486), t229668, uint32_t(1)); }); }));
}
// around 131093
Value w16140(const Call& c) { (void)c;     Value x02_96355 = c[0]; Value x12_96356 = c[1]; Value o0_96357 = c[2]; Value o1_96358 = c[3]; Value y_96359 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96355, o0_96357}), listed({x12_96356, o0_96357}), listed({x12_96356, o1_96358}), listed({x02_96355, o1_96358})}), y_96359});
}
// near10 131794
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value w_96742 = c[0]; Value X_96743 = c[1]; 
if (truthy(({ const Value t230251 = get(w_96742, NM(482), SITE(143845)); truthy(t230251) ? t230251 : get(get(w_96742, NM(104), SITE(143846)), NM(1064), SITE(143847)); }))) {
return G.NONE6_4338;
}
Value m3_96744 = ({ const Value t230252 = G.M5_4339; ({ const Value t230253[] = {w_96742}; invoke(t230252, NM(75), SITE(143848), t230253, uint32_t(1)); }); });
if (!truthy(m3_96744)) {
(void)({ const Value t230254 = G.M5_4339; ({ const Value t230255[] = {w_96742, (m3_96744 = construct(global(NM(679), SITE(143849)), nullptr, uint32_t(0)))}; invoke(t230254, NM(76), SITE(143850), t230255, uint32_t(2)); }); });
}
double k_96745 = std::floor((num(X_96743) / G.CELL13_4337));
Value l_96746 = ({ const Value t230256 = m3_96744; ({ const Value t230257[] = {Value(k_96745)}; invoke(t230256, NM(75), SITE(143851), t230257, uint32_t(1)); }); });
if (!truthy(l_96746)) {
{
if (less(get(m3_96744, NM(111), SITE(143852)), Value(400.0), 1)) {
(void)({ const Value t230258 = m3_96744; invoke(t230258, NM(530), SITE(143853), nullptr, uint32_t(0)); });
}
(void)({ const Value t230259 = m3_96744; ({ const Value t230260[] = {Value(k_96745), (l_96746 = ({ const Value t230261 = w_96742; ({ const Value t230262[] = {Value((({ double t230263 = (k_96745 * G.CELL13_4337); (t230263 - G.REACH8_4336); }) - 2.0)), Value((({ double t230264 = ((k_96745 + 1.0) * G.CELL13_4337); (t230264 + G.REACH8_4336); }) + 2.0)), TX(61)}; invoke(t230261, NM(100), SITE(143854), t230262, uint32_t(3)); }); }))}; invoke(t230259, NM(76), SITE(143855), t230260, uint32_t(2)); }); });
}
}
return l_96746;
}
// cane2 133426
Value f16306(Value X_97437, double d_97438, double h4_97439, double lean6_97440, Value K2_97410, Value bam_97415) { Globals& G = *now_; if (missing(lean6_97440)) lean6_97440 = 0.0; 
(void)({ const Value t231576 = K2_97410; ({ const Value t231577[] = {listed({listed({Value((num(X_97437) - 0.04)), Value(0.0), Value(d_97438)}), listed({add(X_97437, Value(0.04)), Value(0.0), Value(d_97438)}), listed({add(add(X_97437, Value(0.04)), Value(lean6_97440)), Value(h4_97439), Value(d_97438)}), listed({Value(((num(X_97437) - 0.04) + lean6_97440)), Value(h4_97439), Value(d_97438)})}), bam_97415}; invoke(t231576, NM(169), SITE(144495), t231577, uint32_t(2)); }); });
(void)({ const Value t231578 = K2_97410; ({ const Value t231579[] = {listed({listed({X_97437, Value(0.0), Value((d_97438 - 0.04))}), listed({X_97437, Value(0.0), Value((d_97438 + 0.04))}), listed({add(X_97437, Value(lean6_97440)), Value(h4_97439), Value((d_97438 + 0.04))}), listed({add(X_97437, Value(lean6_97440)), Value(h4_97439), Value((d_97438 - 0.04))})}), ({ const Value t231580[] = {bam_97415, Value(0.8)}; call(G.dim10_4378, undefined, t231580, uint32_t(2)); })}; invoke(t231578, NM(169), SITE(144496), t231579, uint32_t(2)); }); });
return undefined;
}
// build 134226
Value w16370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97790 = c[0]; Value X_97791 = c[1]; Value near15_97792 = c[2]; Value s2_97793 = c[3]; 
Value wallc_97794 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_97795 = get(K2_97790, NM(126), SITE(145078)); Value ZONES_97796 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_97798 = add(get(K2_97790, NM(586), SITE(145079)), Value(206.0));
(void)({ const Value t232781 = K2_97790; ({ const Value t232782[] = {Value(8.0), Value(function(w16372, "", 2, {end2_97798, K2_97790, wallc_97794, ZONES_97796}, 2))}; invoke(t232781, NM(1170), SITE(145080), t232782, uint32_t(2)); }); });
(void)({ const Value t232783 = K2_97790; ({ const Value t232784[] = {add(X_97791, Value(13.0)), Value(8.0)}; invoke(t232783, NM(81), SITE(145081), t232784, uint32_t(2)); }); });
(void)({ const Value t232785 = K2_97790; ({ const Value t232786[] = {Value(8.0), Value(function(w16373, "", 3, {end2_97798, K2_97790, wallc_97794}, 2))}; invoke(t232785, NM(1170), SITE(145082), t232786, uint32_t(2)); }); });
(void)({ const Value t232787 = K2_97790; ({ const Value t232788[] = {add(X_97791, Value(13.0)), Value(0.0)}; invoke(t232787, NM(81), SITE(145083), t232788, uint32_t(2)); }); });
{ double x_97816 = (num(X_97791) - 4.0);
for (; ({ double t232790 = x_97816; (t232790 < Jmin(num(add(X_97791, Value(30.0))), num(end2_97798))); }); (void)(x_97816 = (x_97816 + 8.5))) {
{
double e_97817 = ({ double t232791 = (x_97816 + 8.5); Jmin(t232791, num(add(X_97791, Value(30.0)))); });
(void)({ const Value t232792 = K2_97790; ({ const Value t232793[] = {Value(x_97816), Value(e_97817), Value(0.0), get(get(K2_97790, NM(1902), SITE(145084)), NM(565), SITE(145085)), Value(17.0), ({ const Value t232794[] = {wallc_97794, Value(0.92)}; call(G.dim10_4378, undefined, t232794, uint32_t(2)); })}; invoke(t232792, NM(621), SITE(145086), t232793, uint32_t(6)); }); });
(void)({ const Value t232795 = K2_97790; ({ const Value t232796[] = {Value(x_97816), Value(e_97817), Value(1.0), Value(1.5), Value(16.97), f16371(Value(x_97816), ZONES_97796)}; invoke(t232795, NM(621), SITE(145087), t232796, uint32_t(6)); }); });
}
} }
(void)({ const Value t232797 = K2_97790; ({ const Value t232798[] = {Value((num(X_97791) - 4.0)), add(X_97791, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t232797, NM(621), SITE(145088), t232798, uint32_t(6)); }); });
(void)({ const Value t232799 = K2_97790; ({ const Value t232800[] = {Value((num(X_97791) - 4.0)), add(X_97791, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t232799, NM(621), SITE(145089), t232800, uint32_t(6)); }); });
if (((Jmod(num(n3_97795), 2.0) == 0.0) && less(X_97791, end2_97798, 0))) {
(void)({ const Value t232801 = K2_97790; ({ const Value t232802[] = {TX(13864), add(X_97791, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16371(X_97791, ZONES_97796), made(SHAPE(2267), {Value(0.2)})}; invoke(t232801, NM(1900), SITE(145090), t232802, uint32_t(7)); }); });
}
if (truthy(({ const double t232803 = Jmod(num(n3_97795), 2.0); !truthy(t232803) ? Value(t232803) : Value(less(X_97791, end2_97798, 0)); }))) {
{
(void)({ const Value t232804 = K2_97790; ({ const Value t232805[] = {add(X_97791, Value(6.0)), Value(16.0)}; invoke(t232804, NM(81), SITE(145091), t232805, uint32_t(2)); }); });
(void)({ const Value t232806 = K2_97790; ({ const Value t232807[] = {add(X_97791, Value(5.0)), add(X_97791, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t232806, NM(476), SITE(145092), t232807, uint32_t(7)); }); });
(void)({ const Value t232808 = K2_97790; ({ const Value t232809[] = {add(X_97791, Value(5.1)), add(X_97791, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t232808, NM(476), SITE(145093), t232809, uint32_t(7)); }); });
(void)({ const Value t232810 = K2_97790; ({ const Value t232811[] = {add(X_97791, Value(5.1)), add(X_97791, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t232810, NM(621), SITE(145094), t232811, uint32_t(7)); }); });
(void)({ const Value t232812 = K2_97790; ({ const Value t232813[] = {TX(13865), add(X_97791, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4379, NM(613), SITE(145095)), made(SHAPE(229), {Value(2.0)})}; invoke(t232812, NM(1900), SITE(145096), t232813, uint32_t(7)); }); });
(void)({ const Value t232814 = get(K2_97790, NM(197), SITE(145097)); ({ const Value t232815[] = {made(SHAPE(717), {add(X_97791, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t232814, NM(2), SITE(145098), t232815, uint32_t(1)); }); });
}
}
double who3_97799 = (less(near15_97792, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t232816(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t232816.next();) { const Value t232817 = listOf(t232816.now()); Value d_97818 = element(t232817, 0.0); Value k_97819 = element(t232817, 1.0);
{ double x_97820 = (num(X_97791) - 3.0);
for (; ({ double t232819 = x_97820; less(Value(t232819), add(X_97791, Value(29.0)), 0); }); (void)(x_97820 = (x_97820 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_97820 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t232820 = x_97820; (t232820 > (num(end2_97798) - 4.0)); }))) {
continue;
}
Value h4_97821 = ({ const Value t232821 = K2_97790; invoke(t232821, NM(61), SITE(145099), nullptr, uint32_t(0)); }); Value h22_97822 = ({ const Value t232822 = K2_97790; invoke(t232822, NM(61), SITE(145100), nullptr, uint32_t(0)); });
if (((less(d_97818, Value(2.0), 0) && (x_97820 > (-46.0))) && (x_97820 < 74.0))) {
continue;
}
if (less(h4_97821, Value((who3_97799 * (truthy(k_97819) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t232823 = K2_97790; ({ const Value t232824[] = {Value(x_97820), d_97818, ({ const Value t232825[] = {({ Value t232826 = G.CARS3_4382; element(t232826, double(i32((num(h22_97822) * num(lengthOf(G.CARS3_4382, SITE(145101))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4378, undefined, t232825, uint32_t(2)); }), Value(Jmod((num(h22_97822) * 7.0), 1.0))}; invoke(t232823, NM(166), SITE(145102), t232824, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t232827 = K2_97790; ({ const Value t232828[] = {add(X_97791, Value(13.0)), Value(1.0)}; invoke(t232827, NM(81), SITE(145103), t232828, uint32_t(2)); }); });
if ((less(X_97791, Value((-45.0)), 1) && less(X_97791, Value(90.0), 0))) {
{
for (Walk t232829(((((num(X_97791) - 3.0) < 24.5) && less(add(X_97791, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_97791) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_97791) - 3.0), 24.5)), add(X_97791, Value(29.0))})}) : listed({listed({Value((num(X_97791) - 3.0)), Value(Jmin(num(add(X_97791, Value(29.0))), 90.0))})}))); t232829.next();) { const Value t232830 = listOf(t232829.now()); Value a2_97823 = element(t232830, 0.0); Value b_97824 = element(t232830, 1.0);
if (less(b_97824, add(a2_97823, Value(1.0)), 1)) {
{
(void)({ const double t232831 = (0.46 * num(near15_97792)); set(K2_97790, NM(280), Value(t232831), SITE(145104)); t232831; });
(void)({ const Value t232832 = K2_97790; ({ const Value t232833[] = {a2_97823, b_97824, Value(1.5), Value(0.8)}; invoke(t232832, NM(1837), SITE(145105), t232833, uint32_t(4)); }); });
(void)({ const double t232834 = (0.2 * num(near15_97792)); set(K2_97790, NM(280), Value(t232834), SITE(145106)); t232834; });
(void)({ const Value t232835 = K2_97790; ({ const Value t232836[] = {a2_97823, b_97824, Value(2.3), Value(1.1), Value(0.3)}; invoke(t232835, NM(1837), SITE(145107), t232836, uint32_t(5)); }); });
}
}
}
(void)({ const double t232837 = 1.0; set(K2_97790, NM(280), Value(t232837), SITE(145108)); t232837; });
}
}
if ((less(s2_97793, Value(0.0), 0) && equal(n3_97795, Value(0.0)))) {
{
(void)({ const Value t232838 = K2_97790; ({ const Value t232839[] = {add(X_97791, Value(2.0)), Value(1.2)}; invoke(t232838, NM(81), SITE(145109), t232839, uint32_t(2)); }); });
(void)({ const Value t232840 = K2_97790; ({ const Value t232841[] = {add(X_97791, Value(1.6)), add(X_97791, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t232840, NM(476), SITE(145110), t232841, uint32_t(7)); }); });
(void)({ const Value t232842 = K2_97790; ({ const Value t232843[] = {add(X_97791, Value(1.7)), add(X_97791, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t232842, NM(621), SITE(145111), t232843, uint32_t(6)); }); });
(void)({ const Value t232844 = K2_97790; ({ const Value t232845[] = {add(X_97791, Value(1.7)), add(X_97791, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t232844, NM(621), SITE(145112), t232845, uint32_t(6)); }); });
(void)({ const Value t232846 = K2_97790; ({ const Value t232847[] = {add(X_97791, Value(2.3)), add(X_97791, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t232846, NM(621), SITE(145113), t232847, uint32_t(7)); }); });
(void)({ const Value t232848 = K2_97790; ({ const Value t232849[] = {add(X_97791, Value(1.75)), add(X_97791, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t232848, NM(476), SITE(145114), t232849, uint32_t(7)); }); });
(void)({ const Value t232850 = K2_97790; ({ const Value t232851[] = {add(X_97791, Value(1.77)), add(X_97791, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4379, NM(1847), SITE(145115))}; invoke(t232850, NM(621), SITE(145116), t232851, uint32_t(6)); }); });
(void)({ const Value t232852 = K2_97790; ({ const Value t232853[] = {add(X_97791, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t232852, NM(166), SITE(145117), t232853, uint32_t(4)); }); });
(void)({ const Value t232854 = K2_97790; ({ const Value t232855[] = {add(X_97791, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t232854, NM(166), SITE(145118), t232855, uint32_t(4)); }); });
}
}
if ((less(s2_97793, Value(0.0), 0) && equal(n3_97795, Value(1.0)))) {
{
(void)({ const Value t232856 = K2_97790; ({ const Value t232857[] = {add(X_97791, Value(9.0)), Value(3.0)}; invoke(t232856, NM(81), SITE(145119), t232857, uint32_t(2)); }); });
(void)({ const Value t232858 = K2_97790; ({ const Value t232859[] = {add(X_97791, Value(7.0)), add(X_97791, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232858, NM(476), SITE(145120), t232859, uint32_t(7)); }); });
(void)({ const Value t232860 = K2_97790; ({ const Value t232861[] = {add(X_97791, Value(7.0)), add(X_97791, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t232860, NM(621), SITE(145121), t232861, uint32_t(6)); }); });
(void)({ const Value t232862 = K2_97790; ({ const Value t232863[] = {add(X_97791, Value(7.1)), add(X_97791, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t232862, NM(621), SITE(145122), t232863, uint32_t(7)); }); });
for (Walk t232864(listed({Value(7.0), Value(8.8), Value(10.54)})); t232864.next();) { Value q2_97825 = t232864.now();
(void)({ const Value t232865 = K2_97790; ({ const Value t232866[] = {add(X_97791, q2_97825), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232865, NM(725), SITE(145123), t232866, uint32_t(6)); }); });
}
(void)({ const Value t232867 = K2_97790; ({ const Value t232868[] = {add(X_97791, Value(6.8)), add(X_97791, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t232867, NM(476), SITE(145124), t232868, uint32_t(7)); }); });
(void)({ const Value t232869 = K2_97790; ({ const Value t232870[] = {add(X_97791, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t232869, NM(1778), SITE(145125), t232870, uint32_t(4)); }); });
(void)({ const Value t232871 = K2_97790; ({ const Value t232872[] = {TX(4157), add(X_97791, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4379, NM(65), SITE(145126))}; invoke(t232871, NM(1900), SITE(145127), t232872, uint32_t(6)); }); });
(void)({ const Value t232873 = get(K2_97790, NM(197), SITE(145128)); ({ const Value t232874[] = {made(SHAPE(717), {add(X_97791, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t232873, NM(2), SITE(145129), t232874, uint32_t(1)); }); });
}
}
if ((less(s2_97793, Value(0.0), 1) && equal(n3_97795, Value(1.0)))) {
{
(void)({ const Value t232875 = K2_97790; ({ const Value t232876[] = {add(X_97791, Value(9.0)), Value(14.0)}; invoke(t232875, NM(81), SITE(145130), t232876, uint32_t(2)); }); });
(void)({ const Value t232877 = K2_97790; ({ const Value t232878[] = {add(X_97791, Value(5.0)), add(X_97791, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_97790, NM(1902), SITE(145131)), NM(565), SITE(145132)), ({ const Value t232879[] = {wallc_97794, Value(1.04)}; call(G.dim10_4378, undefined, t232879, uint32_t(2)); })}; invoke(t232877, NM(476), SITE(145133), t232878, uint32_t(7)); }); });
(void)({ const Value t232880 = K2_97790; ({ const Value t232881[] = {add(X_97791, Value(7.6)), add(X_97791, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t232880, NM(621), SITE(145134), t232881, uint32_t(6)); }); });
(void)({ const Value t232882 = K2_97790; ({ const Value t232883[] = {add(X_97791, Value(8.0)), add(X_97791, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t232882, NM(621), SITE(145135), t232883, uint32_t(7)); }); });
(void)({ const Value t232884 = K2_97790; ({ const Value t232885[] = {add(X_97791, Value(7.7)), add(X_97791, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145136))}; invoke(t232884, NM(621), SITE(145137), t232885, uint32_t(6)); }); });
(void)({ const Value t232886 = K2_97790; ({ const Value t232887[] = {add(X_97791, Value(9.9)), add(X_97791, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145138))}; invoke(t232886, NM(621), SITE(145139), t232887, uint32_t(6)); }); });
(void)({ const Value t232888 = K2_97790; ({ const Value t232889[] = {add(X_97791, Value(8.7)), add(X_97791, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t232888, NM(621), SITE(145140), t232889, uint32_t(7)); }); });
(void)({ const Value t232890 = K2_97790; ({ const Value t232891[] = {TX(13864), add(X_97791, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(229), {Value(2.0)})}; invoke(t232890, NM(1900), SITE(145141), t232891, uint32_t(7)); }); });
(void)({ const Value t232892 = get(K2_97790, NM(197), SITE(145142)); ({ const Value t232893[] = {made(SHAPE(717), {add(X_97791, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t232892, NM(2), SITE(145143), t232893, uint32_t(1)); }); });
}
}
if ((less(s2_97793, Value(0.0), 0) && equal(n3_97795, Value(2.0)))) {
(void)({ const Value t232894 = K2_97790; ({ const Value t232895[] = {add(X_97791, Value(3.4)), Value(8.8)}; invoke(t232894, NM(3413), SITE(145144), t232895, uint32_t(2)); }); });
}
if (((less(s2_97793, Value(0.0), 1) && (Jmod(num(n3_97795), 3.0) == 2.0)) && less(X_97791, Value((num(end2_97798) - 40.0)), 0))) {
{
(void)({ const Value t232896 = K2_97790; ({ const Value t232897[] = {add(X_97791, Value(12.0)), Value(13.0)}; invoke(t232896, NM(81), SITE(145145), t232897, uint32_t(2)); }); });
(void)({ const Value t232898 = K2_97790; ({ const Value t232899[] = {add(X_97791, Value(2.0)), add(X_97791, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t232900[] = {wallc_97794, Value(0.8)}; call(G.dim10_4378, undefined, t232900, uint32_t(2)); })}; invoke(t232898, NM(700), SITE(145146), t232899, uint32_t(7)); }); });
(void)({ const Value t232901 = K2_97790; ({ const Value t232902[] = {listed({listed({add(X_97791, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_97791, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_97791, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_97791, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t232903[] = {wallc_97794, Value(0.84)}; call(G.dim10_4378, undefined, t232903, uint32_t(2)); })}; invoke(t232901, NM(169), SITE(145147), t232902, uint32_t(2)); }); });
{ double i_97826 = 0.0;
for (; (i_97826 < 6.0); (i_97826 = (i_97826 + 1.0))) {
(void)({ const Value t232905 = K2_97790; ({ const Value t232906[] = {listed({listed({({ Value t232907 = add(X_97791, Value(3.0)); add(t232907, Value((i_97826 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t232908 = add(X_97791, Value(4.7)); add(t232908, Value((i_97826 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t232909 = add(X_97791, Value(4.7)); add(t232909, Value((i_97826 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t232910 = add(X_97791, Value(3.0)); add(t232910, Value((i_97826 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_97826) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t232905, NM(169), SITE(145148), t232906, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// up6 135189
double f16404(Value s2_97947, Value o_97948, Value sc_97936, Value out10_97939) { 
Value p_97949 = ({ const Value t233167 = sc_97936; ({ const Value t233168[] = {s2_97947, out10_97939}; invoke(t233167, NM(178), SITE(145331), t233168, uint32_t(2)); }); });
return (less(o_97948, add(get(p_97949, NM(1785), SITE(145334)), Value(0.05)), 1) ? ({ Value t233171 = ({ const Value t233169 = sc_97936; ({ const Value t233170[] = {p_97949, Value(1.0), o_97948, s2_97947}; invoke(t233169, NM(1264), SITE(145332), t233170, uint32_t(4)); }); }); (num(t233171) - num(get(p_97949, NM(542), SITE(145333)))); }) : 0.0);
}
Value w16404(const Call& c) { (void)c; const Value sc_97936 = c.fn->held_()[0]; const Value out10_97939 = c.fn->held_()[1]; return Value(f16404(c[0], c[1], sc_97936, out10_97939)); }
// over 135881
Value w16472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98241 = c[0]; Value s2_98242 = c[1]; Value z_98243 = c[2]; 
double q2_98244 = 0.0;
for (Walk t233760(get(M7_98241, NM(102), SITE(145763))); t233760.next();) { Value h4_98245 = t233760.now();
{
double d_98246 = (({ double t233761 = (num(s2_98242) - num(get(h4_98245, NM(60), SITE(145764)))); Jmin(t233761, (num(get(h4_98245, NM(129), SITE(145765))) - num(s2_98242))); }) + 18.0);
if (((d_98246 <= 0.0) || less(z_98243, add(get(h4_98245, NM(64), SITE(145766)), Value(60.0)), 1))) {
continue;
}
double u_98247 = Jmin(1.0, (num(z_98243) / num(get(h4_98245, NM(64), SITE(145767))))); double arch4_98248 = (equal(get(h4_98245, NM(83), SITE(145768)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98247) * u_98247)))) : (1.0 - ((0.28 * u_98247) * u_98247)));
(void)(q2_98244 = ({ double t233763 = q2_98244; Jmax(t233763, ((5.0 + (({ double t233762 = (num(get(h4_98245, NM(227), SITE(145769))) * arch4_98248); (t233762 * (1.0 - std::exp(((-d_98246) / (equal(get(h4_98245, NM(83), SITE(145770)), TX(2295)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98244);
}
// function 136069
Value w16513(const Call& c) { (void)c;     Value f3_98455 = c[0]; 
return Value((-num(get(f3_98455, NM(1784), SITE(145997)))));
}
// sub3 136357
Value f16577(Value p_98848, Value q2_98849) { 
return listed({Value(({ Value t234689 = element(p_98848, 0.0); (num(t234689) - num(element(q2_98849, 0.0))); })), Value(({ Value t234690 = element(p_98848, 1.0); (num(t234690) - num(element(q2_98849, 1.0))); })), Value(({ Value t234691 = element(p_98848, 2.0); (num(t234691) - num(element(q2_98849, 2.0))); }))});
}
// add11 136360
Value f16581(Value p_98855, Value q2_98856, double k2_98857) { 
return listed({({ Value t234706 = element(p_98855, 0.0); add(t234706, Value((num(element(q2_98856, 0.0)) * k2_98857))); }), ({ Value t234707 = element(p_98855, 1.0); add(t234707, Value((num(element(q2_98856, 1.0)) * k2_98857))); }), ({ Value t234708 = element(p_98855, 2.0); add(t234708, Value((num(element(q2_98856, 2.0)) * k2_98857))); })});
}
// function 136617
Value w16673(const Call& c) { (void)c;   const Value o_99267 = c.fn->held_()[0];  Value f3_99279 = c[0]; 
return Value((num(({ const Value t235183[] = {f3_99279}; call(o_99267, undefined, t235183, uint32_t(1)); })) - 3.4));
}
// key2 138129
Value w16772(const Call& c) { (void)c;     Value q2_99760 = c[0]; 
return ({ const Value t235960 = ({ const Value t235958 = listed({get(q2_99760, NM(321), SITE(147311)), get(q2_99760, NM(368), SITE(147312)), get(q2_99760, NM(322), SITE(147313)), get(q2_99760, NM(369), SITE(147314))}); ({ const Value t235959[] = {Value(function(w16773, "", 1, {}, 2))}; invoke(t235958, NM(16), SITE(147315), t235959, uint32_t(1)); }); }); invoke(t235960, NM(17), SITE(147316), nullptr, uint32_t(0)); });
}
// one9 139235
Value w16838(const Call& c) { (void)c;     Value k_99945 = c[0]; Value wait_99946 = c[1]; Value v_99947 = c[2]; Value t236392 = c[3]; if (t236392.undef()) t236392 = Value(object()); Value o_99948 = t236392; 
return ({ Obj* t236393 = object(4); t236393->put(NM(152), k_99945); t236393->put(NM(1069), wait_99946); t236393->put(NM(296), v_99947); copyInto(t236393, o_99948); Value{t236393}; });
}
// over 139329
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99969 = c[0]; 
return Value(({ Value t236515 = ({ const Value t236514 = get(q2_99969, NM(302), SITE(147674)); truthy(t236514) ? t236514 : Value(0.0); }); Jmin(num(t236515), G.WAY4_4595); }));
}
// function 141486
Value w16993(const Call& c) { (void)c;     Value a2_100714 = c[0]; Value b_100715 = c[1]; 
return Value(({ Value t238391 = get(a2_100714, NM(103), SITE(149217)); (num(t238391) - num(get(b_100715, NM(103), SITE(149218)))); }));
}
// field 141839
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100983 = c[0]; 
double S03_100984 = (num(k_100983) * G.WOOD7_4683); Value o_100985 = ({ const Value t238646 = get(self, NM(174), SITE(149516)); ({ const Value t238647[] = {Value(S03_100984), Value(object())}; invoke(t238646, NM(81), SITE(149517), t238647, uint32_t(2)); }); });
return made(SHAPE(2321), {Value(S03_100984), Value(G.WOOD7_4683), get(o_100985, NM(7), SITE(149518)), get(o_100985, NM(8), SITE(149519)), get(o_100985, NM(493), SITE(149520)), Value(array()), get(self, NM(613), SITE(149521)), ({ const Value t238648 = get(self, NM(4), SITE(149522)); ({ const Value t238649[] = {Value((S03_100984 - 700.0)), Value(((S03_100984 + G.WOOD7_4683) + 700.0))}; invoke(t238648, NM(100), SITE(149523), t238649, uint32_t(2)); }); })});
}
// grove 141885
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101017 = c[0]; 
Value q2_101018 = ({ const Value t238736 = self; ({ const Value t238737[] = {k_101017}; invoke(t238736, NM(1558), SITE(149587), t238737, uint32_t(1)); }); });
(void)({ const Value t238738 = self; ({ const Value t238739[] = {q2_101018, Value((num(k_101017) * G.WOOD7_4683))}; invoke(t238738, NM(3494), SITE(149588), t238739, uint32_t(2)); }); });
(void)({ const Value t238740 = self; ({ const Value t238741[] = {q2_101018, Value(((num(k_101017) * G.WOOD7_4683) + 100.0))}; invoke(t238740, NM(3494), SITE(149589), t238741, uint32_t(2)); }); });
return ({ const Value t238742 = self; ({ const Value t238743[] = {q2_101018}; invoke(t238742, NM(3495), SITE(149590), t238743, uint32_t(1)); }); });
}
// below 141962
Value w17079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101064 = c[0]; Value o_101065 = c[1]; 
Value e_101066 = (less(o_101065, Value(0.0), 0) ? get(p_101064, NM(1784), SITE(149681)) : get(p_101064, NM(1785), SITE(149682))); double q2_101067 = std::fabs(num(o_101065));
if (truthy(({ const Value t238834 = ({ const Value t238832 = ({ const Value t238830 = ({ const Value t238829 = get(self, NM(606), SITE(149683)); truthy(t238829) ? t238829 : Value(less(Value(q2_101067), e_101066, 2)); }); truthy(t238830) ? t238830 : get(p_101064, NM(1793), SITE(149684)); }); truthy(t238832) ? t238832 : Value(({ Value t238831 = get(p_101064, NM(103), SITE(149685)); equal(t238831, ({ 0.0; undefined; })); })); }); truthy(t238834) ? t238834 : ({ const Value t238833[] = {get(self, NM(4), SITE(149686)), get(p_101064, NM(103), SITE(149687))}; call(G.at12_4188, undefined, t238833, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t238835[] = {Value(({ Value t238838 = ({ const Value t238836 = self; ({ const Value t238837[] = {p_101064, Value((less(o_101065, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101067), get(p_101064, NM(103), SITE(149688))}; invoke(t238836, NM(1264), SITE(149689), t238837, uint32_t(4)); }); }); (num(t238838) - num(get(p_101064, NM(542), SITE(149690)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t238835, uint32_t(3)); });
}
// plant 142196
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101338 = c[0]; Value S03_101339 = c[1]; const Value t239327 = c[2]; needObject(t239327); Value tun_101340 = get(t239327, NM(1793), SITE(150029)); Value bri_101341 = get(t239327, NM(1810), SITE(150030)); Value town2_101342 = get(t239327, NM(487), SITE(150031)); Value stops2_101343 = get(t239327, NM(1811), SITE(150032)); 
Value w_101344 = get(self, NM(4), SITE(150033)); Value st6_101345 = get(self, NM(268), SITE(150034)); Value all6_101346 = ({ const Value t239329 = out10_101338; Value t239328 = get(t239329, NM(292), SITE(150035)); if (!truthy(t239328)) { t239328 = Value(array()); set(t239329, NM(292), t239328, SITE(150036)); } t239328; }); Value S110_101347 = add(S03_101339, Value(100.0)); Value Z7_101348 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101349 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101350 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101351 = get(st6_101345, NM(104), SITE(150037));
if (!truthy(land2_101351)) {
return undefined;
}
Value w2_101352 = get(st6_101345, NM(4), SITE(150038)); Value ch2_101353 = ({ const Value t239330 = w2_101352; ({ const Value t239331[] = {add(S03_101339, Value(50.0))}; invoke(t239330, NM(480), SITE(150039), t239331, uint32_t(1)); }); }); Value RGN_101355 = Value(function(w17131, "RGN", 1, {w_101344, self}, 2));
Value domes2_101356 = ({ const Value t239337 = ({ Value t239333; t239333 = ({ const Value t239336 = ({ const Value t239334 = get(self, NM(606), SITE(150040)); if (t239334.none()) goto L239332; ({ const Value t239335[] = {S03_101339, S110_101347}; invoke(t239334, NM(450), SITE(150041), t239335, uint32_t(2)); }); }); if (t239336.none()) goto L239332; get(t239336, NM(3422), SITE(150042)); }); L239332: t239333; }); truthy(t239337) ? t239337 : Value(array()); }); Value rl2_101357 = ({ const Value t239342 = ({ Value t239339; t239339 = ({ const Value t239340 = get(self, NM(342), SITE(150043)); if (t239340.none()) goto L239338; ({ const Value t239341[] = {S03_101339, S110_101347}; invoke(t239340, NM(450), SITE(150044), t239341, uint32_t(2)); }); }); L239338: t239339; }); truthy(t239342) ? t239342 : Value(array()); });
for (Walk t239343(listed({Value((-1.0)), Value(1.0)})); t239343.next();) { Value side8_101364 = t239343.now();
{ double r4_101365 = 0.0;
for (; (r4_101365 < 5.0); (r4_101365 = (r4_101365 + 1.0))) {
{
Value n3_101366 = element(n0_101350, r4_101365); Value z_101367 = element(Z7_101348, r4_101365); Value slot_101368 = element(S44_101349, r4_101365);
Value g_101369 = ({ const Value t239345 = st6_101345; ({ const Value t239346[] = {n3_101366, add(S03_101339, Value(50.0))}; invoke(t239345, NM(1805), SITE(150045), t239346, uint32_t(2)); }); });
if (!truthy(g_101369)) {
continue;
}
{ double i_101370 = std::ceil((num(S03_101339) / num(slot_101368)));
for (; less(Value((i_101370 * num(slot_101368))), S110_101347, 0); (i_101370 = (i_101370 + 1.0))) {
{ double e_101371 = 0.0;
for (; (e_101371 < 3.0); (e_101371 = (e_101371 + 1.0))) {
{
Value thick_101372 = ({ const Value t239349[] = {Value(((num(({ const Value t239350[] = {Value(f17130(i_101370, slot_101368))}; call(RGN_101355, undefined, t239350, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t239349, uint32_t(1)); }); bool more8_101373 = (e_101371 > 0.0);
if ((more8_101373 && less(({ const Value t239351[] = {get(w_101344, NM(492), SITE(150046)), Value(36.0), Value(i_101370), Value(({ double t239353 = ({ double t239352 = r4_101365; (t239352 + (7.0 * e_101371)); }); (t239353 + (less(side8_101364, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t239351, uint32_t(4)); }), thick_101372, 1))) {
continue;
}
double X0_101374 = ((i_101370 + 0.3) * num(slot_101368)); double mir2_101375 = ((less(side8_101364, Value(0.0), 1) || more8_101373) ? ({ double t239355 = Jround(((num(({ Value t239354 = get(ch2_101353, NM(486), SITE(150047)); add(t239354, get(ch2_101353, NM(101), SITE(150048))); })) - X0_101374) / num(slot_101368))); (t239355 + (e_101371 * 97.0)); }) : i_101370);
Value o_101376 = ({ const Value t239356[] = {Value(mir2_101375)}; call(g_101369, undefined, t239356, uint32_t(1)); });
if (!truthy(o_101376)) {
continue;
}
Value X_101377 = ((less(side8_101364, Value(0.0), 1) || more8_101373) ? Value((X0_101374 + ({ double t239359 = (num(slot_101368) * 0.6); (t239359 * num(({ const Value t239357[] = {get(w_101344, NM(492), SITE(150049)), Value(33.0), Value(i_101370), Value(({ double t239358 = r4_101365; (t239358 + (9.0 * e_101371)); }))}; call(G.hash_268, undefined, t239357, uint32_t(4)); }))); }))) : get(o_101376, NM(477), SITE(150050)));
if (truthy(({ const Value t239376 = ({ const Value t239372 = ({ const Value t239369 = ({ const Value t239366 = ({ const bool t239363 = (less(X_101377, S03_101339, 0) || less(X_101377, S110_101347, 3)); t239363 ? Value(t239363) : ({ const Value t239362 = get(self, NM(606), SITE(150051)); !truthy(t239362) ? t239362 : ({ const Value t239360 = get(out10_101338, NM(100), SITE(150052)); ({ const Value t239361[] = {Value(function(w17132, "", 1, {X_101377}, 2))}; invoke(t239360, NM(73), SITE(150053), t239361, uint32_t(1)); }); }); }); }); truthy(t239366) ? t239366 : ({ const Value t239364 = tun_101340; ({ const Value t239365[] = {Value(function(w17133, "", 1, {X_101377}, 2))}; invoke(t239364, NM(73), SITE(150054), t239365, uint32_t(1)); }); }); }); truthy(t239369) ? t239369 : ({ const Value t239367 = bri_101341; ({ const Value t239368[] = {Value(function(w17134, "", 1, {X_101377, z_101367}, 2))}; invoke(t239367, NM(73), SITE(150055), t239368, uint32_t(1)); }); }); }); truthy(t239372) ? t239372 : ({ const Value t239370 = stops2_101343; ({ const Value t239371[] = {Value(function(w17135, "", 1, {X_101377, side8_101364, z_101367}, 2))}; invoke(t239370, NM(73), SITE(150056), t239371, uint32_t(1)); }); }); }); truthy(t239376) ? t239376 : ({ const bool t239375 = (r4_101365 < 2.0); !t239375 ? Value(t239375) : ({ const Value t239373 = town2_101342; ({ const Value t239374[] = {Value(function(w17136, "", 1, {X_101377}, 2))}; invoke(t239373, NM(73), SITE(150057), t239374, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101378 = ({ const Value t239377 = self; ({ const Value t239378[] = {X_101377, out10_101338}; invoke(t239377, NM(178), SITE(150058), t239378, uint32_t(2)); }); }); double wide4_101379 = ((num(element(Z7_101348, (r4_101365 + 1.0))) - num(z_101367)) * 0.8); Value zz_101380 = add(z_101367, Value((wide4_101379 * num(({ const Value t239379[] = {get(w_101344, NM(492), SITE(150059)), Value((34.0 + (100.0 * e_101371))), Value(i_101370), Value(({ double t239380 = (r4_101365 * 2.0); (t239380 + (less(side8_101364, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t239379, uint32_t(4)); }))))); Value lat2_101381 = (less(side8_101364, Value(0.0), 0) ? Value((30.0 - num(zz_101380))) : ({ Value t239381 = get(p_101378, NM(1785), SITE(150060)); add(t239381, Value(Jmax(2.5, (num(zz_101380) - 47.5)))); }));
if (truthy(({ const Value t239384 = ({ const Value t239382 = get(w_101344, NM(482), SITE(150061)); !truthy(t239382) ? t239382 : Value((std::fabs(num(lat2_101381)) < 34.0)); }); !truthy(t239384) ? t239384 : ({ const Value t239383[] = {w_101344, X_101377}; call(G.near11_4615, undefined, t239383, uint32_t(2)); }); }))) {
continue;
}
Value zt_101382 = ({ const Value t239385 = self; ({ const Value t239386[] = {p_101378, lat2_101381}; invoke(t239385, NM(1807), SITE(150062), t239386, uint32_t(2)); }); }); Value h4_101383 = ({ const Value t239387 = self; ({ const Value t239388[] = {p_101378, side8_101364, Value(std::fabs(num(lat2_101381))), X_101377}; invoke(t239387, NM(1809), SITE(150063), t239388, uint32_t(4)); }); });
if (equal(h4_101383, null)) {
continue;
}
if (({ Value t239389 = f833(w_101344, X_101377, side8_101364); less(t239389, Value(((std::fabs(num(lat2_101381)) - num((less(side8_101364, Value(0.0), 0) ? get(p_101378, NM(1784), SITE(150064)) : get(p_101378, NM(1785), SITE(150065))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101405 = f2057(w_101344, X_101377, side8_101364);
if (truthy(({ const Value t239391 = C7_101405; !truthy(t239391) ? t239391 : Value(({ double t239390 = (std::fabs(num(lat2_101381)) - num((less(side8_101364, Value(0.0), 0) ? get(p_101378, NM(1784), SITE(150066)) : get(p_101378, NM(1785), SITE(150067))))); less(Value(t239390), add(get(get(C7_101405, NM(1195), SITE(150068)), NM(428), SITE(150069)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t239392 = domes2_101356; ({ const Value t239393[] = {Value(function(w17137, "", 1, {X_101377, side8_101364, zt_101382}, 2))}; invoke(t239392, NM(73), SITE(150070), t239393, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101364, Value(0.0), 0) && !equal(({ const Value t239394 = self; ({ const Value t239395[] = {X_101377, zt_101382, h4_101383}; invoke(t239394, NM(1592), SITE(150071), t239395, uint32_t(3)); }); }), null)) || less(h4_101383, Value((num(get(p_101378, NM(542), SITE(150072))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t239398 = ((std::fabs(num(lat2_101381)) > (equal(get(get(w_101344, NM(104), SITE(150073)), NM(80), SITE(150074)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(606), SITE(150075)))); !t239398 ? Value(t239398) : ({ const Value t239396 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t239397[] = {Value(function(w17138, "", 1, {X_101377, out10_101338, p_101378, side8_101364, lat2_101381, h4_101383, w_101344, self}, 2))}; invoke(t239396, NM(73), SITE(150076), t239397, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t239404 = (less(side8_101364, Value(0.0), 0) && ({ double t239399 = (-num(lat2_101381)); less(Value(t239399), add(get(p_101378, NM(1784), SITE(150077)), Value(3.0)), 0); })); t239404 ? Value(t239404) : ({ const Value t239403 = ({ const bool t239400 = less(side8_101364, Value(0.0), 0); !t239400 ? Value(t239400) : lengthOf(rl2_101357, SITE(150078)); }); !truthy(t239403) ? t239403 : Value(less(({ const Value t239401 = get(self, NM(342), SITE(150079)); ({ const Value t239402[] = {rl2_101357, X_101377, Value((30.0 - num(lat2_101381)))}; invoke(t239401, NM(530), SITE(150080), t239402, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101384 = ({ Value t239406 = (less(get(self, NM(613), SITE(150081)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239406, ({ const Value t239405 = get(st6_101345, NM(1460), SITE(150082)); truthy(t239405) ? t239405 : TX(2); })); }); Value q2_101385 = ({ const Value t239407 = st6_101345; ({ const Value t239408[] = {get(o_101376, NM(91), SITE(150083)), Value(std::floor((num(get(o_101376, NM(1128), SITE(150084))) * 4.0))), Value(double(i32(num(get(o_101376, NM(632), SITE(150085)))) & i32(1.0))), dress9_101384}; invoke(t239407, NM(574), SITE(150086), t239408, uint32_t(4)); }); }); double T6_101386 = ({ Value t239409 = get(o_101376, NM(227), SITE(150087)); (num(t239409) * ((r4_101365 < 2.0) ? 1.05 : 1.0)); }); double half6_101387 = ((T6_101386 * 0.5) / num(get(q2_101385, NM(111), SITE(150088)))); Value lb_101388 = ({ const Value t239410[] = {p_101378, lat2_101381}; call(G.lay3_4147, undefined, t239410, uint32_t(2)); }); Value x_101389 = ({ Value t239411 = get(p_101378, NM(7), SITE(150089)); add(t239411, element(lb_101388, 0.0)); }); Value zq_101390 = ({ Value t239412 = get(p_101378, NM(493), SITE(150090)); add(t239412, element(lb_101388, 1.0)); }); double y02_101391 = ({ double t239415 = ({ double t239413 = (num(h4_101383) - num(get(out10_101338, NM(8), SITE(150091)))); (t239413 - ((T6_101386 * 0.06) / num(get(q2_101385, NM(111), SITE(150092))))); }); (t239415 - (truthy(({ const bool t239414 = (std::fabs(num(lat2_101381)) > 60.0); t239414 ? Value(t239414) : get(self, NM(606), SITE(150093)); })) ? 0.5 : 0.3)); }); double y12_101392 = (y02_101391 + (T6_101386 / num(get(q2_101385, NM(111), SITE(150094))))); double fl_101393 = (less(({ const Value t239416[] = {get(w_101344, NM(492), SITE(150095)), Value(35.0), Value(i_101370), Value(r4_101365)}; call(G.hash_268, undefined, t239416, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101338, NM(1806), SITE(150096)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t239418 = add(({ const Value t239417 = get(out10_101338, NM(1806), SITE(150097)); truthy(t239417) ? t239417 : Value(0.0); }), Value(1.0)); set(out10_101338, NM(1806), t239418, SITE(150098)); t239418; });
Value a2_101394 = listed({Value((num(x_101389) - (num(get(p_101378, NM(186), SITE(150099))) * half6_101387))), Value(y02_101391), Value((num(zq_101390) - (num(get(p_101378, NM(126), SITE(150100))) * half6_101387)))}); Value b_101395 = listed({add(x_101389, Value((num(get(p_101378, NM(186), SITE(150101))) * half6_101387))), Value(y02_101391), add(zq_101390, Value((num(get(p_101378, NM(126), SITE(150102))) * half6_101387)))}); Value u0_101396 = add(get(q2_101385, NM(125), SITE(150103)), Value(((fl_101393 > 0.0) ? 0.001 : 0.124))); Value u1_101397 = add(get(q2_101385, NM(125), SITE(150104)), Value(((fl_101393 > 0.0) ? 0.124 : 0.001))); Value v0_101398 = add(get(q2_101385, NM(296), SITE(150105)), Value(0.124)); Value v1_101399 = add(get(q2_101385, NM(296), SITE(150106)), Value(0.001));
(void)({ const Value t239419 = all6_101346; ({ const Value t239420[] = {listed({X_101377, ({ Arr* t239421 = array(24); spread(t239421, a2_101394); t239421->push(u0_101396); t239421->push(v0_101398); spread(t239421, b_101395); t239421->push(u1_101397); t239421->push(v0_101398); t239421->push(element(b_101395, 0.0)); t239421->push(Value(y12_101392)); t239421->push(element(b_101395, 2.0)); t239421->push(u1_101397); t239421->push(v1_101399); spread(t239421, a2_101394); t239421->push(u0_101396); t239421->push(v0_101398); t239421->push(element(b_101395, 0.0)); t239421->push(Value(y12_101392)); t239421->push(element(b_101395, 2.0)); t239421->push(u1_101397); t239421->push(v1_101399); t239421->push(element(a2_101394, 0.0)); t239421->push(Value(y12_101392)); t239421->push(element(a2_101394, 2.0)); t239421->push(u0_101396); t239421->push(v1_101399); Value{t239421}; })})}; invoke(t239419, NM(2), SITE(150107), t239420, uint32_t(1)); }); });
if (((r4_101365 < 3.0) && !truthy(get(self, NM(606), SITE(150108))))) {
{
double o1_101409 = std::fabs(num(lat2_101381)); double g1_101410 = (num(({ const Value t239422[] = {Value((({ Value t239427 = ({ const Value t239423 = self; ({ const Value t239424[] = {p_101378, side8_101364, Value((o1_101409 + 3.0)), X_101377}; invoke(t239423, NM(1264), SITE(150109), t239424, uint32_t(4)); }); }); (num(t239427) - num(({ const Value t239425 = self; ({ const Value t239426[] = {p_101378, side8_101364, Value(Jmax((o1_101409 - 3.0), 0.1)), X_101377}; invoke(t239425, NM(1264), SITE(150110), t239426, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t239422, uint32_t(3)); })) * num(side8_101364)); Value g2_101411 = ({ const Value t239428[] = {Value((({ Value t239433 = ({ const Value t239429 = w_101344; ({ const Value t239430[] = {add(X_101377, Value(6.0))}; invoke(t239429, NM(42), SITE(150111), t239430, uint32_t(1)); }); }); (num(t239433) - num(({ const Value t239431 = w_101344; ({ const Value t239432[] = {Value((num(X_101377) - 6.0))}; invoke(t239431, NM(42), SITE(150112), t239432, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239428, uint32_t(3)); }); double gx_101412 = ({ double t239434 = (num(get(p_101378, NM(186), SITE(150113))) * g1_101410); (t239434 + (num(get(p_101378, NM(126), SITE(150114))) * num(g2_101411))); }); double gz_101413 = ({ double t239435 = (num(get(p_101378, NM(126), SITE(150115))) * g1_101410); (t239435 - (num(get(p_101378, NM(186), SITE(150116))) * num(g2_101411))); }); double y_101414 = (num(h4_101383) - num(get(out10_101338, NM(8), SITE(150117)))); Value V5_101415 = ({ const Value t239437 = out10_101338; Value t239436 = get(t239437, NM(1813), SITE(150118)); if (!truthy(t239436)) { t239436 = Value(array()); set(t239437, NM(1813), t239436, SITE(150119)); } t239436; });
for (Walk t239438(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239438.next();) { const Value t239439 = listOf(t239438.now()); Value m3_101416 = element(t239439, 0.0); Value t_101417 = element(t239439, 1.0);
(void)({ const Value t239440 = V5_101415; ({ const Value t239441[] = {x_101389, Value(y_101414), zq_101390, (less(m3_101416, Value(0.0), 0) ? u0_101396 : u1_101397), (truthy(t_101417) ? v1_101399 : v0_101398), Value((num(m3_101416) * half6_101387)), Value(({ double t239442 = (num(t_101417) * T6_101386); (t239442 / num(get(q2_101385, NM(111), SITE(150120)))); })), Value(gx_101412), Value(gz_101413)}; invoke(t239440, NM(2), SITE(150121), t239441, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t239443 = lengthOf(bri_101341, SITE(150122)); !truthy(t239443) ? t239443 : Value(!truthy(get(w_101344, NM(482), SITE(150123)))); }))) {
{
(void)({ const Value t239445 = out10_101338; Value t239444 = get(t239445, NM(1803), SITE(150124)); if (!truthy(t239444)) { t239444 = ({ const Value t239446[] = {Value(600.0)}; construct(G.Heap_4714, t239446, uint32_t(1)); }); set(t239445, NM(1803), t239444, SITE(150125)); } t239444; });
(void)f4209(self, out10_101338, S03_101339, S110_101347, all6_101346, bri_101341);
(void)f4206(self, out10_101338, S03_101339, S110_101347, bri_101341);
}
}
if (((equal(get(get(w_101344, NM(104), SITE(150126)), NM(80), SITE(150127)), TX(560)) || equal(get(get(w_101344, NM(104), SITE(150128)), NM(80), SITE(150129)), TX(509))) && !truthy(get(w_101344, NM(482), SITE(150130))))) {
{
Value on14_101418 = made(SHAPE(2319), {tun_101340, bri_101341, town2_101342, stops2_101343});
if (equal(get(get(w_101344, NM(104), SITE(150131)), NM(80), SITE(150132)), TX(509))) {
{
(void)({ const Value t239448 = out10_101338; Value t239447 = get(t239448, NM(1803), SITE(150133)); if (!truthy(t239447)) { t239447 = ({ const Value t239449[] = {Value(600.0)}; construct(G.Heap_4714, t239449, uint32_t(1)); }); set(t239448, NM(1803), t239447, SITE(150134)); } t239447; });
(void)({ const Value t239450[] = {self, out10_101338, S03_101339, S110_101347, on14_101418, rl2_101357}; call(G.blocks3_8009, undefined, t239450, uint32_t(6)); });
}
}
(void)({ const Value t239451[] = {self, out10_101338, S03_101339, S110_101347, all6_101346, on14_101418, rl2_101357}; call(G.brush2_8010, undefined, t239451, uint32_t(7)); });
(void)({ const Value t239452[] = {self, out10_101338, S03_101339, S110_101347, all6_101346, on14_101418, rl2_101357}; call(G.mantle_8006, undefined, t239452, uint32_t(7)); });
}
}
if (!truthy(get(w_101344, NM(482), SITE(150135)))) {
{
(void)({ const Value t239453[] = {self, out10_101338, S03_101339, S110_101347, all6_101346, made(SHAPE(2319), {tun_101340, bri_101341, town2_101342, stops2_101343}), rl2_101357}; call(G.scrub2_8012, undefined, t239453, uint32_t(7)); });
if (truthy(({ const bool t239454 = equal(get(get(w_101344, NM(104), SITE(150136)), NM(80), SITE(150137)), TX(493)); !t239454 ? Value(t239454) : lengthOf(bri_101341, SITE(150138)); }))) {
(void)f4257(self, out10_101338, S03_101339, S110_101347, all6_101346, bri_101341);
}
}
}
if (!truthy(get(w_101344, NM(482), SITE(150139)))) {
{
(void)({ const Value t239455[] = {self, out10_101338, S03_101339, S110_101347, all6_101346, made(SHAPE(2319), {tun_101340, bri_101341, town2_101342, stops2_101343}), rl2_101357}; call(G.stand5_8011, undefined, t239455, uint32_t(7)); });
if ((equal(get(get(w_101344, NM(104), SITE(150140)), NM(80), SITE(150141)), TX(47)) || equal(get(get(w_101344, NM(104), SITE(150142)), NM(80), SITE(150143)), TX(49)))) {
(void)({ const Value t239457 = out10_101338; Value t239456 = get(t239457, NM(1803), SITE(150144)); if (!truthy(t239456)) { t239456 = ({ const Value t239458[] = {Value(600.0)}; construct(G.Heap_4714, t239458, uint32_t(1)); }); set(t239457, NM(1803), t239456, SITE(150145)); } t239456; });
}
(void)({ const Value t239459[] = {self, out10_101338, S03_101339, S110_101347, all6_101346, made(SHAPE(2319), {tun_101340, bri_101341, town2_101342, stops2_101343})}; call(G.fruit2_8019, undefined, t239459, uint32_t(6)); });
}
}
if ((!truthy(get(w_101344, NM(482), SITE(150146))) && (equal(get(get(w_101344, NM(104), SITE(150153)), NM(80), SITE(150154)), TX(560)) ? less(({ const Value t239460 = w_101344; ({ const Value t239461[] = {add(S03_101339, Value(50.0)), Value(function(w17139, "", 1, {}, 2))}; invoke(t239460, NM(267), SITE(150147), t239461, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101344, NM(104), SITE(150148)), NM(80), SITE(150149)), TX(56)) || equal(get(get(w_101344, NM(104), SITE(150150)), NM(80), SITE(150151)), TX(49))) && less(({ const Value t239462 = w_101344; ({ const Value t239463[] = {add(S03_101339, Value(50.0)), Value(function(w17140, "", 1, {}, 2))}; invoke(t239462, NM(267), SITE(150152), t239463, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t239464 = self; ({ const Value t239465[] = {out10_101338, S03_101339, S110_101347, tun_101340, all6_101346}; invoke(t239464, NM(2431), SITE(150155), t239465, uint32_t(5)); }); });
}
if (truthy(({ const bool t239466 = !truthy(get(self, NM(606), SITE(150156))); !t239466 ? Value(t239466) : lengthOf(tun_101340, SITE(150157)); }))) {
(void)({ const Value t239467 = self; ({ const Value t239468[] = {out10_101338, S03_101339, S110_101347, tun_101340, all6_101346, RGN_101355, rl2_101357}; invoke(t239467, NM(3500), SITE(150158), t239468, uint32_t(7)); }); });
}
return undefined;
}
// function 142523
Value w17177(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value K2_101698 = c[0]; 
(void)f1246(K2_101698, get(i_101655, NM(495), SITE(151184)), 0.0, undefined, undefined);
return undefined;
}
// tri 145054
Value w17340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102618 = c[0]; Value n3_102619 = c[1]; Value col_102620 = c[2]; Value uv_102621 = c[3]; 
Value N8_102622 = ({ const Value t242192[] = {({ const Value t242193[] = {element(n3_102619, 0.0), element(n3_102619, 1.0)}; call(G.add10_4757, undefined, t242193, uint32_t(2)); }), element(n3_102619, 2.0)}; call(G.add10_4757, undefined, t242192, uint32_t(2)); }); Value l_102623 = (less(({ const Value t242194[] = {({ const Value t242195[] = {({ const Value t242196[] = {element(p_102618, 1.0), element(p_102618, 0.0)}; call(G.sub2_4758, undefined, t242196, uint32_t(2)); }), ({ const Value t242197[] = {element(p_102618, 2.0), element(p_102618, 0.0)}; call(G.sub2_4758, undefined, t242197, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242195, uint32_t(2)); }), N8_102622}; call(G.dot3_4759, undefined, t242194, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t242198(l_102623); t242198.next();) { Value i_102624 = t242198.now();
(void)({ const Value t242199 = get(self, NM(100), SITE(153001)); ({ const Value t242200[] = {listed({element(p_102618, i_102624), ({ const Value t242201[] = {element(n3_102619, i_102624)}; call(G.unit3_4761, undefined, t242201, uint32_t(1)); }), (truthy(uv_102621) ? element(uv_102621, i_102624) : (equal(col_102620, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3548), SITE(153002)), col_102620))), Value((equal(col_102620, TX(120)) ? 1.0 : 0.0))})}; invoke(t242199, NM(2), SITE(153003), t242200, uint32_t(1)); }); });
}
return undefined;
}
// fill 145323
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102849 = c[0]; Value canvas2_102850 = c[1]; Value t242535 = c[2]; if (t242535.undef()) t242535 = Value(0.0); Value x_102851 = t242535; Value t242536 = c[3]; if (t242536.undef()) t242536 = Value(0.0); Value y_102852 = t242536; Value t242537 = c[4]; if (t242537.undef()) t242537 = Value(true); Value mips_102853 = t242537; 
Value w_102854 = get(canvas2_102850, NM(29), SITE(153180)); Value h4_102855 = get(canvas2_102850, NM(42), SITE(153181)); Value c2_102856 = ({ const Value t242538 = canvas2_102850; ({ const Value t242539[] = {TX(20)}; invoke(t242538, NM(43), SITE(153182), t242539, uint32_t(1)); }); }); double row9_102857 = Jmax(1.0, std::floor((262144.0 / num(w_102854))));
{ double a2_102858 = 0.0;
for (; less(Value(a2_102858), h4_102855, 0); (void)(a2_102858 = (a2_102858 + row9_102857))) {
{
double n3_102859 = Jmin(row9_102857, (num(h4_102855) - a2_102858)); Value d_102860 = get(({ const Value t242541 = c2_102856; ({ const Value t242542[] = {Value(0.0), Value(a2_102858), w_102854, Value(n3_102859)}; invoke(t242541, NM(242), SITE(153183), t242542, uint32_t(4)); }); }), NM(235), SITE(153184)); Value u_102861 = ({ const Value t242543[] = {get(d_102860, NM(1781), SITE(153185))}; construct(global(NM(1782), SITE(153186)), t242543, uint32_t(1)); });
{ double i_102862 = 0.0; double j_102863 = 3.0;
for (; ({ double t242545 = i_102862; less(Value(t242545), lengthOf(u_102861, SITE(153187)), 0); }); (i_102862 = (i_102862 + 1.0)), (void)(j_102863 = (j_102863 + 4.0))) {
{
Value k_102864 = element(d_102860, j_102863);
if (equal(k_102864, Value(255.0))) {
continue;
}
if (equal(k_102864, Value(0.0))) {
{
(void)({ const double t242546 = 0.0; put(u_102861, Value(i_102862), Value(t242546)); t242546; });
continue;
}
}
(void)({ double t242548 = (j_102863 - 3.0); ({ const double t242547 = ((num(element(d_102860, (j_102863 - 3.0))) * num(k_102864)) / 255.0); put(d_102860, Value(t242548), Value(t242547)); t242547; }); });
(void)({ double t242550 = (j_102863 - 2.0); ({ const double t242549 = ((num(element(d_102860, (j_102863 - 2.0))) * num(k_102864)) / 255.0); put(d_102860, Value(t242550), Value(t242549)); t242549; }); });
(void)({ double t242552 = (j_102863 - 1.0); ({ const double t242551 = ((num(element(d_102860, (j_102863 - 1.0))) * num(k_102864)) / 255.0); put(d_102860, Value(t242552), Value(t242551)); t242551; }); });
}
} }
(void)({ const Value t242553 = self; ({ const Value t242554[] = {TX(530), get(t_102849, NM(80), SITE(153188)), ({ const Value t242555[] = {get(d_102860, NM(1781), SITE(153189))}; construct(global(NM(77), SITE(153190)), t242555, uint32_t(1)); }), w_102854, Value(n3_102859), x_102851, add(y_102852, Value(a2_102858))}; invoke(t242553, NM(1173), SITE(153191), t242554, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t242556 = get(t_102849, NM(3385), SITE(153192)); !truthy(t242556) ? t242556 : mips_102853; }))) {
(void)({ const Value t242557 = self; ({ const Value t242558[] = {TX(13933), get(t_102849, NM(80), SITE(153193))}; invoke(t242557, NM(1173), SITE(153194), t242558, uint32_t(2)); }); });
}
return undefined;
}
// rooms 146370
Value w17522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103397 = get(get(self, NM(1502), SITE(154513)), NM(1305), SITE(154514)); Value w_103398 = get(self, NM(4), SITE(154515)); Value v_103399 = get(self, NM(1190), SITE(154516));
Box* n3_103400 = box(Value(0.0));

for (Walk t243939(get(self, NM(100), SITE(154517))); t243939.next();) { Value q2_103409 = t243939.now();
{
Value S44_103410 = ({ const Value t243940[] = {w_103398, q2_103409}; call(G.lockState_3597, undefined, t243940, uint32_t(2)); }); double jr_103411 = ((30.0 - num(({ const Value t243941[] = {({ const Value t243942 = w_103398; ({ const Value t243943[] = {get(q2_103409, NM(60), SITE(154518))}; invoke(t243942, NM(497), SITE(154519), t243943, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243941, uint32_t(1)); }))) + 1.14); double jl_103412 = (-8.13);
{ Value i_103413 = get(q2_103409, NM(1711), SITE(154520));
for (; truthy(({ const double t243945 = num(i_103413); i_103413 = Value((t243945 - 1.0)); t243945; })); ) {
{
Value a2_103414 = add(({ Value t243946 = get(q2_103409, NM(1710), SITE(154521)); element(t243946, i_103413); }), Value(0.62)); double b_103415 = (num(({ Value t243947 = get(q2_103409, NM(1710), SITE(154522)); element(t243947, add(i_103413, Value(1.0))); })) - 0.62);
if (((b_103415 < (num(s2_103397) - 8.0)) || less(a2_103414, add(s2_103397, Value(700.0)), 1))) {
continue;
}
Value p_103416 = ({ Value t243948 = get(S44_103410, NM(124), SITE(154523)); element(t243948, i_103413); }); Value T6_103417 = (truthy(get(q2_103409, NM(271), SITE(154524))) ? ({ const Value t243949[] = {p_103416}; call(G.tone_3758, undefined, t243949, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103418 = ((std::fabs(num(({ Value t243950 = get(S44_103410, NM(550), SITE(154527)); element(t243950, i_103413); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1502), SITE(154525)), NM(1286), SITE(154526))) * 7.0)))) : 0.0); double k_103419 = ((0.05 + (0.2 * (1.0 - num(p_103416)))) + (0.08 * beat3_103418)); Value P15_103420 = Value(function(w17524, "P15", 1, {Value(jl_103412), Value(jr_103411), self}, 2));
{ double x_103423 = Jmax(num(a2_103414), (num(s2_103397) - 10.0)); Value was_103424 = ({ const Value t243952[] = {Value(x_103423)}; call(P15_103420, undefined, t243952, uint32_t(1)); });
for (; (x_103423 < (b_103415 - 0.01)); ) {
{
(void)(x_103423 = Jmin(b_103415, (x_103423 + 12.0)));
Value to2_103425 = ({ const Value t243953[] = {Value(x_103423)}; call(P15_103420, undefined, t243953, uint32_t(1)); });
{ double e_103426 = 0.0;
for (; (e_103426 < 3.0); (e_103426 = (e_103426 + 1.0))) {
(void)({ Value t243957 = ({ Value t243955 = was_103424; element(t243955, e_103426); }); Value t243958 = element(to2_103425, e_103426); Value t243959 = element(to2_103425, (e_103426 + 1.0)); Value t243960 = ({ Value t243956 = was_103424; element(t243956, (e_103426 + 1.0)); }); f17523(t243957, t243958, t243959, t243960, T6_103417, ((e_103426 == 1.0) ? (k_103419 * 1.2) : k_103419), n3_103400, v_103399); });
} }
(void)(was_103424 = to2_103425);
}
} }
Value W9_103421 = ({ const Value t243961[] = {T6_103417, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4809, undefined, t243961, uint32_t(3)); });
{ double x_103427 = (std::floor((b_103415 / 6.0)) * 6.0);
for (; less(Value(x_103427), a2_103414, 1); (void)(x_103427 = (x_103427 - 6.0))) {
if (((({ double t243963 = (x_103427 - 1.9); less(Value(t243963), add(a2_103414, Value(0.4)), 1); }) && ((x_103427 + 1.9) < (b_103415 - 0.4))) && ({ double t243964 = x_103427; (t243964 > (num(s2_103397) - 8.0)); }))) {
(void)({ Value t243973 = ({ const Value t243965 = self; ({ const Value t243966[] = {Value((x_103427 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t243965, NM(81), SITE(154528), t243966, uint32_t(3)); }); }); Value t243974 = ({ const Value t243967 = self; ({ const Value t243968[] = {Value((x_103427 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t243967, NM(81), SITE(154529), t243968, uint32_t(3)); }); }); Value t243975 = ({ const Value t243969 = self; ({ const Value t243970[] = {Value((x_103427 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t243969, NM(81), SITE(154530), t243970, uint32_t(3)); }); }); f17523(t243973, t243974, t243975, ({ const Value t243971 = self; ({ const Value t243972[] = {Value((x_103427 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t243971, NM(81), SITE(154531), t243972, uint32_t(3)); }); }), W9_103421, 0.96, n3_103400, v_103399); });
}
} }
}
} }
}
}
return n3_103400->v;
}
// P15 146531
Value f17534(Value X_103505, Value o_103506, Value u_103507, Value v_103508, Value c2_103509, Value a2_103510, Value T6_103499, Box* n3_103502, Value eye5_103500, Value F6_103501, Value w_103498, Value dark5_103494) { 
Value e_103511 = ({ const Value t244199 = T6_103499; ({ const Value t244200[] = {X_103505, Value(object())}; invoke(t244199, NM(81), SITE(154682), t244200, uint32_t(2)); }); }); double i_103512 = (num(n3_103502->v) * 9.0);
(void)({ const double t244203 = ({ Value t244202 = ({ Value t244201 = get(e_103511, NM(7), SITE(154683)); add(t244201, Value((std::cos(num(get(e_103511, NM(60), SITE(154684)))) * num(o_103506)))); }); (num(t244202) - num(element(eye5_103500, 0.0))); }); put(F6_103501, Value(i_103512), Value(t244203)); t244203; });
(void)({ const double t244207 = ({ Value t244206 = add(({ const Value t244204 = w_103498; ({ const Value t244205[] = {X_103505}; invoke(t244204, NM(42), SITE(154685), t244205, uint32_t(1)); }); }), Value(0.2)); (num(t244206) - num(element(eye5_103500, 1.0))); }); put(F6_103501, Value((i_103512 + 1.0)), Value(t244207)); t244207; });
(void)({ const double t244210 = ({ Value t244209 = ({ Value t244208 = get(e_103511, NM(493), SITE(154686)); add(t244208, Value((std::sin(num(get(e_103511, NM(60), SITE(154687)))) * num(o_103506)))); }); (num(t244209) - num(element(eye5_103500, 2.0))); }); put(F6_103501, Value((i_103512 + 2.0)), Value(t244210)); t244210; });
(void)({ const Value t244211 = u_103507; put(F6_103501, Value((i_103512 + 3.0)), t244211); t244211; });
(void)({ const Value t244212 = v_103508; put(F6_103501, Value((i_103512 + 4.0)), t244212); t244212; });
{ double k_103513 = 0.0;
for (; (k_103513 < 3.0); (k_103513 = (k_103513 + 1.0))) {
(void)({ double t244215 = ((i_103512 + 5.0) + k_103513); ({ const double t244214 = (num(element(c2_103509, k_103513)) / 255.0); put(F6_103501, Value(t244215), Value(t244214)); t244214; }); });
} }
(void)({ const double t244216 = (num(a2_103510) * num(dark5_103494)); put(F6_103501, Value((i_103512 + 8.0)), Value(t244216)); t244216; });
(n3_103502->v = Value((num(n3_103502->v) + 1.0)));
return undefined;
}
// function 147156
Value w17561(const Call& c) { (void)c;   const Value from4_103733 = c.fn->held_()[0]; const Value to2_103734 = c.fn->held_()[1];  Value q2_103749 = c[0]; 
return Value((less(add(get(q2_103749, NM(103), SITE(155344)), Value(100.0)), from4_103733, 1) && less(get(q2_103749, NM(103), SITE(155345)), to2_103734, 0)));
}
// black 147328
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_103801 = c[0]; Value over25_103802 = c[1]; Value v_103803 = c[2]; Value heat_103804 = c[3]; Value tar5_103805 = c[4]; 
double l_103806 = (less(v_103803, Value(1.2), 1) ? ({ double t245025 = Jpow(num(({ const Value t245023[] = {Value(((num(lock2_103801) - 0.3) / 0.6))}; call(G.clamp14_4854, undefined, t245023, uint32_t(1)); })), 1.7); (t245025 * (0.6 + (0.4 * num(({ const Value t245024[] = {Value((num(v_103803) / 22.0))}; call(G.clamp14_4854, undefined, t245024, uint32_t(1)); }))))); }) : 0.0); Value w_103807 = (less(over25_103802, Value(1.2), 1) ? ({ const Value t245026[] = {Value((0.28 + ((0.75 * num(({ const Value t245027[] = {Value((num(over25_103802) / 14.0))}; call(G.clamp14_4854, undefined, t245027, uint32_t(1)); }))) * num(heat_103804))))}; call(G.clamp14_4854, undefined, t245026, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_103806, num(w_103807)) * num(tar5_103805)));
}
// function 148623
Value w17666(const Call& c) { (void)c;     Value v_104308 = c[0]; 
return Value((num(v_104308) / 255.0));
}
// lights 149268
Value w17734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104668 = c[0]; Value K2_104669 = c[1]; Value L5_104670 = c[2]; Value s2_104671 = c[3]; Value time_104672 = c[4]; 
Value red_104673 = ({ const Value t247719[] = {get(L5_104670, NM(65), SITE(157864)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247719, uint32_t(3)); });
if (less(red_104673, Value(0.02), 1)) {
{
for (Walk t247720(near15_104668); t247720.next();) { Value q2_104678 = t247720.now();
if (({ Value t247721 = get(q2_104678, NM(103), SITE(157865)); less(t247721, add(s2_104671, Value(1700.0)), 0); })) {
{
for (Walk t247722(get(q2_104678, NM(663), SITE(157866))); t247722.next();) { Value i_104679 = t247722.now();
if (truthy(({ Value t247724; t247724 = ({ const Value t247725 = i_104679; if (t247725.none()) goto L247723; get(t247725, NM(1887), SITE(157867)); }); L247723: t247724; }))) {
for (Walk t247726(get(i_104679, NM(1887), SITE(157868))); t247726.next();) { Value p_104680 = t247726.now();
{
Value x_104681 = ({ Value t247727 = get(q2_104678, NM(7), SITE(157869)); add(t247727, element(p_104680, 0.0)); }); Value y_104682 = ({ Value t247728 = get(q2_104678, NM(8), SITE(157870)); add(t247728, element(p_104680, 1.0)); }); Value z_104683 = ({ Value t247729 = get(q2_104678, NM(493), SITE(157871)); add(t247729, element(p_104680, 2.0)); }); double d_104684 = ({ double t247730 = (num(x_104681) - num(element(get(self, NM(287), SITE(157872)), 0.0))); Jhypot(t247730, (num(z_104683) - num(element(get(self, NM(287), SITE(157873)), 2.0)))); });
(void)({ const Value t247731 = self; ({ const Value t247732[] = {listed({x_104681, y_104682, z_104683}), Value((1.8 + (d_104684 * 0.0075))), G.BEACON_4947, Value(({ double t247735 = (num(red_104673) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t247733 = (num(time_104672) * 1.6); add(Value(t247733), get(i_104679, NM(477), SITE(157874))); }))), 2.0)))); (t247735 * (1.0 - num(({ const Value t247734[] = {Value(d_104684), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t247734, uint32_t(3)); })))); }))}; invoke(t247731, NM(1044), SITE(157875), t247732, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_104674 = get(L5_104670, NM(65), SITE(157876)); Value T6_104675 = get(self, NM(1556), SITE(157877)); Value h__104676 = get(get(self, NM(1195), SITE(157878)), NM(501), SITE(157879)); double moths_104677 = ((((((!truthy(get(self, NM(606), SITE(157884))) && less(dark5_104674, Value(0.5), 1)) && !truthy(get(h__104676, NM(720), SITE(157885)))) && !truthy(get(h__104676, NM(565), SITE(157886)))) && less(({ const Value t247744 = get(h__104676, NM(489), SITE(157887)); truthy(t247744) ? t247744 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1195), SITE(157888)), NM(613), SITE(157889)), Value(0.1), 0)) ? ({ Value t247743 = ({ const Value t247736[] = {({ const Value t247737 = get(h__104676, NM(490), SITE(157880)); !t247737.none() ? t247737 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t247736, uint32_t(3)); }); (num(t247743) * (1.0 - num(({ const Value t247738[] = {({ const Value t247742 = ({ Value t247740; t247740 = ({ const Value t247741 = get(get(self, NM(4), SITE(157881)), NM(693), SITE(157882)); if (t247741.none()) goto L247739; get(t247741, NM(1386), SITE(157883)); }); L247739: t247740; }); !t247742.none() ? t247742 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t247738, uint32_t(3)); })))); }) : 0.0);
for (Walk t247745(near15_104668); t247745.next();) { Value q2_104685 = t247745.now();
{
Value O2_104686 = listed({get(q2_104685, NM(7), SITE(157890)), get(q2_104685, NM(8), SITE(157891)), get(q2_104685, NM(493), SITE(157892))});
Value Q0_104688 = null;
for (Walk t247746(get(q2_104685, NM(197), SITE(157893))); t247746.next();) { Value l_104690 = t247746.now();
{
Value on14_104691 = (truthy(get(l_104690, NM(1832), SITE(157894))) ? Value(1.0) : ({ const Value t247747[] = {dark5_104674, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247747, uint32_t(3)); }));
if (less(on14_104691, Value(0.02), 0)) {
continue;
}
(void)({ const Value t247748 = self; ({ const Value t247749[] = {f17735(get(l_104690, NM(124), SITE(157895)), O2_104686), get(l_104690, NM(61), SITE(157896)), get(l_104690, NM(186), SITE(157897)), Value((num(get(l_104690, NM(60), SITE(157898))) * num(on14_104691)))}; invoke(t247748, NM(572), SITE(157899), t247749, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157900)))) {
(void)({ const Value t247750 = self; ({ const Value t247751[] = {f17735(get(l_104690, NM(124), SITE(157901)), O2_104686), Value(Jmin(0.34, (num(get(l_104690, NM(61), SITE(157902))) * 0.3))), get(l_104690, NM(186), SITE(157903)), Value(((num(get(l_104690, NM(60), SITE(157904))) * num(on14_104691)) * 0.75)), get(self, NM(1042), SITE(157905))}; invoke(t247750, NM(1579), SITE(157906), t247751, uint32_t(5)); }); });
}
if (truthy(({ const Value t247752 = get(l_104690, NM(1817), SITE(157907)); !truthy(t247752) ? t247752 : Value((moths_104677 > 0.1)); }))) {
(void)({ const Value t247753 = self; ({ const Value t247754[] = {f17735(get(l_104690, NM(124), SITE(157908)), O2_104686), Value(moths_104677), time_104672, get(l_104690, NM(186), SITE(157909)), on14_104691}; invoke(t247753, NM(3665), SITE(157910), t247754, uint32_t(5)); }); });
}
if (truthy(({ const Value t247756 = get(l_104690, NM(1817), SITE(157911)); !truthy(t247756) ? t247756 : Value(!truthy(({ const Value t247755 = get(l_104690, NM(1816), SITE(157912)); !truthy(t247755) ? t247755 : Value(less(get(l_104690, NM(66), SITE(157913)), Value(0.98), 1)); }))); }))) {
{
Value S44_104692 = ({ Value t247757 = Q0_104688; if (!truthy(t247757)) { t247757 = ({ const Value t247758 = T6_104675; ({ const Value t247759[] = {get(q2_104685, NM(103), SITE(157914)), Value(object())}; invoke(t247758, NM(81), SITE(157915), t247759, uint32_t(2)); }); }); Q0_104688 = t247757; } t247757; }); Value sl_104693 = ({ const Value t247761 = l_104690; Value t247760 = get(t247761, NM(245), SITE(157916)); if (!truthy(t247760)) { t247760 = ({ const Value t247762 = Value(function(w17736, "", 0, {l_104690, S44_104692, T6_104675, q2_104685}, 2)); call(t247762, undefined, nullptr, uint32_t(0)); }); set(t247761, NM(245), t247760, SITE(157917)); } t247760; }); Value y_104694 = f17735(get(l_104690, NM(1817), SITE(157918)), O2_104686);
(void)({ const Value t247763 = y_104694; const Value t247764 = Value(1.0); const Value t247765 = element(t247763, t247764); const Value t247766 = add(t247765, Value(0.05)); put(t247763, t247764, t247766); t247766; });
(void)({ const Value t247767 = self; ({ const Value t247768[] = {y_104694, Value((truthy(get(l_104690, NM(3414), SITE(157919))) ? 4.6 : 9.0)), get(l_104690, NM(186), SITE(157920)), Value(({ double t247770 = (num(({ const Value t247769 = get(l_104690, NM(3414), SITE(157921)); !t247769.none() ? t247769 : Value(0.34); })) * num(on14_104691)); (t247770 * (truthy(get(l_104690, NM(1816), SITE(157923))) ? (1.0 - num(get(l_104690, NM(66), SITE(157922)))) : 1.0)); })), sl_104693}; invoke(t247767, NM(1044), SITE(157924), t247768, uint32_t(5)); }); });
if (truthy(get(l_104690, NM(228), SITE(157925)))) {
(void)({ const Value t247771 = self; ({ const Value t247772[] = {f17735(get(l_104690, NM(124), SITE(157926)), O2_104686), y_104694, get(l_104690, NM(186), SITE(157927)), on14_104691}; invoke(t247771, NM(216), SITE(157928), t247772, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t247773(get(q2_104685, NM(1088), SITE(157929))); t247773.next();) { Value p_104698 = t247773.now();
if ((less(get(K2_104669, NM(1428), SITE(157930)), Value(0.1), 1) && less(dark5_104674, Value(0.2), 1))) {
{
Value e_104699 = f17735(get(p_104698, NM(124), SITE(157931)), O2_104686); double d_104700 = ({ double t247776 = ({ Value t247774 = element(e_104699, 0.0); (num(t247774) - num(element(get(self, NM(287), SITE(157932)), 0.0))); }); Jhypot(t247776, ({ Value t247775 = element(e_104699, 2.0); (num(t247775) - num(element(get(self, NM(287), SITE(157933)), 2.0))); })); });
if (((d_104700 > 8.0) && (d_104700 < 260.0))) {
{
double a2_104701 = ({ double t247779 = ({ double t247777 = (0.9 * num(dark5_104674)); (t247777 * num(get(K2_104669, NM(1428), SITE(157934)))); }); (t247779 * (1.0 - num(({ const Value t247778[] = {Value(d_104700), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t247778, uint32_t(3)); })))); });
(void)({ const Value t247780 = self; ({ const Value t247781[] = {e_104699, add(({ const Value t247782 = get(p_104698, NM(61), SITE(157935)); truthy(t247782) ? t247782 : Value(0.16); }), Value((d_104700 * 0.0028))), ({ const Value t247783 = get(p_104698, NM(186), SITE(157936)); truthy(t247783) ? t247783 : G.CLEAR5_4946; }), Value(a2_104701)}; invoke(t247780, NM(1044), SITE(157937), t247781, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157938)))) {
(void)({ const Value t247784 = self; ({ const Value t247785[] = {e_104699, Value((0.05 + (d_104700 * 0.0008))), ({ const Value t247786 = get(p_104698, NM(186), SITE(157939)); truthy(t247786) ? t247786 : G.CLEAR5_4946; }), Value((a2_104701 * 0.6)), get(self, NM(1042), SITE(157940))}; invoke(t247784, NM(1579), SITE(157941), t247785, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t247787(({ const Value t247788 = get(q2_104685, NM(3499), SITE(157942)); truthy(t247788) ? t247788 : Value(array()); })); t247787.next();) { Value m3_104702 = t247787.now();
{
Value n3_104703 = ({ const Value t247794 = ({ Value t247790; t247790 = ({ const Value t247791 = get(self, NM(4), SITE(157943)); const Value t247792 = get(t247791, NM(1774), SITE(157944)); if (t247792.none()) goto L247789; ({ const Value t247793[] = {get(m3_104702, NM(103), SITE(157945))}; call(t247792, t247791, t247793, uint32_t(1)); }); }); L247789: t247790; }); !t247794.none() ? t247794 : Value(0.0); });
(void)({ const Value t247795 = self; ({ const Value t247796[] = {f17735(element(get(m3_104702, NM(124), SITE(157946)), n3_104703), O2_104686), Value(0.55), ({ Value t247797 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t247797, (equal(n3_104703, Value(2.0)) ? 0.0 : (equal(n3_104703, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t247795, NM(572), SITE(157947), t247796, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_104671; undefined; });
(void)({ time_104672; undefined; });
return undefined;
}
// squat 149734
Value w17783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// add 150162
Value w17828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105270 = c[0]; Value w_105271 = c[1]; Value r4_105272 = c[2]; Value t249154 = c[3]; if (t249154.undef()) t249154 = Value(0.0); Value kind3_105273 = t249154; Value t249155 = c[4]; if (t249155.undef()) t249155 = Value(0.0); Value life_105274 = t249155; Value t249156 = c[5]; if (t249156.undef()) t249156 = Value(0.0); Value vu_105275 = t249156; Value t249157 = c[6]; if (t249157.undef()) t249157 = Value(0.0); Value vw_105276 = t249157; 
Value i_105277 = get(self, NM(126), SITE(159195));
if (({ Value t249158 = i_105277; less(t249158, Value(G.N5_4985), 3); })) {
{
if (less(r4_105272, Value(0.07), 0)) {
return undefined;
}
(void)(i_105277 = Value(std::floor(({ Value t249160 = ({ const Value t249159 = self; invoke(t249159, NM(1125), SITE(159196), nullptr, uint32_t(0)); }); (num(t249160) * G.N5_4985); }))));
}
} else {
({ const Value t249161 = self; const Value t249163 = get(t249161, NM(126), SITE(159197)); const double t249164 = (num(t249163) + 1.0); set(t249161, NM(126), Value(t249164), SITE(159198)); t249164; });
}
Value D11_105278 = get(self, NM(1074), SITE(159199)); double o_105279 = ({ Value t249165 = i_105277; (num(t249165) * G.S21_4986); });
(void)({ const Value t249166 = u_105270; put(D11_105278, Value(o_105279), t249166); t249166; });
(void)({ const Value t249167 = w_105271; put(D11_105278, Value((o_105279 + 1.0)), t249167); t249167; });
(void)({ const Value t249168 = r4_105272; put(D11_105278, Value((o_105279 + 2.0)), t249168); t249168; });
(void)({ const Value t249170 = ({ const Value t249169 = self; invoke(t249169, NM(1125), SITE(159200), nullptr, uint32_t(0)); }); put(D11_105278, Value((o_105279 + 3.0)), t249170); t249170; });
(void)({ const Value t249171 = vu_105275; put(D11_105278, Value((o_105279 + 4.0)), t249171); t249171; });
(void)({ const Value t249172 = vw_105276; put(D11_105278, Value((o_105279 + 5.0)), t249172); t249172; });
(void)({ const Value t249173 = life_105274; put(D11_105278, Value((o_105279 + 6.0)), t249173); t249173; });
(void)({ const Value t249174 = kind3_105273; put(D11_105278, Value((o_105279 + 7.0)), t249174); t249174; });
(void)({ Value t249176 = get(self, NM(456), SITE(159201)); ({ const double t249175 = (-999.0); put(t249176, Value((num(i_105277) * 4.0)), Value(t249175)); t249175; }); });
return undefined;
}
// X 153223
Value f18023(Value m3_106643, Value ox_106635, Value k_106637) { 
return add(ox_106635, Value((num(m3_106643) * num(k_106637))));
}
// warm 153387
Value w18037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106721 = c[0]; Value ox_106722 = c[1]; Value y_106723 = c[2]; Value k_106724 = c[3]; Value from4_106725 = c[4]; 
Value S44_106726 = get(self, NM(83), SITE(162328)); double up6_106727 = ({ Value t253065 = get(get(self, NM(3447), SITE(162329)), NM(227), SITE(162330)); (num(t253065) * (equal(S44_106726, TX(772)) ? 0.8 : (equal(S44_106726, TX(766)) ? 0.72 : (equal(S44_106726, TX(558)) ? 0.62 : 0.72)))); });
(void)({ const Value t253066 = get(self, NM(2528), SITE(162331)); ({ const Value t253067[] = {x_106721, add(ox_106722, Value((num(get(get(self, NM(186), SITE(162332)), NM(2133), SITE(162333))) * num(k_106724)))), Value((num(y_106723) - (up6_106727 * num(k_106724)))), k_106724, Value((equal(S44_106726, TX(772)) ? 0.22 : 0.46)), from4_106725}; invoke(t253066, NM(451), SITE(162334), t253067, uint32_t(6)); }); });
return undefined;
}
// climbs 153404
Value w18041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106732 = c[0]; 
return Value((!!truthy(get(a2_106732, NM(124), SITE(162353))) && equal(get(get(a2_106732, NM(124), SITE(162354)), NM(1127), SITE(162355)), TX(14028))));
}
// slide 153923
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_106927 = c[0]; Value L5_106928 = c[1]; Value k_106929 = c[2]; 
Value m3_106930 = get(self, NM(302), SITE(163023)); Value C7_106931 = get(self, NM(186), SITE(163024)); double mu_106932 = (0.72 * G.G17_5091); double ca_106933 = std::cos(num(get(m3_106930, NM(60), SITE(163025)))); double sa_106934 = std::sin(num(get(m3_106930, NM(60), SITE(163026)))); double I2_106935 = (({ double t253810 = Jpow(num(get(C7_106931, NM(85), SITE(163027))), 2.0); (t253810 + Jpow(num(get(C7_106931, NM(4), SITE(163028))), 2.0)); }) / 12.0); bool free4_106936 = ((((equal(k_106929, TX(1531)) && less(get(self, NM(1110), SITE(163029)), Value(3.0), 1)) || equal(k_106929, TX(11930))) || equal(k_106929, TX(1563))) || equal(k_106929, TX(14070)));
double fx2_106937 = 0.0; double fz_106938 = 0.0; double tq_106939 = 0.0;
for (Walk t253811(listed({get(C7_106931, NM(149), SITE(163030)), get(C7_106931, NM(148), SITE(163031))})); t253811.next();) { Value d_106940 = t253811.now();
{
double rx_106941 = (num(d_106940) * ca_106933); double rz_106942 = (num(d_106940) * sa_106934); double vx_106943 = ({ Value t253812 = get(m3_106930, NM(2862), SITE(163032)); (num(t253812) - (num(get(m3_106930, NM(4), SITE(163033))) * rz_106942)); }); Value vz_106944 = ({ Value t253813 = get(m3_106930, NM(3814), SITE(163034)); add(t253813, Value((num(get(m3_106930, NM(4), SITE(163035))) * rx_106941))); }); double lon_106945 = ((vx_106943 * ca_106933) + (num(vz_106944) * sa_106934)); double lat2_106946 = (((-vx_106943) * sa_106934) + (num(vz_106944) * ca_106933)); double s2_106947 = ({ const double t253814 = Jhypot(lon_106945, lat2_106946); truthy(t253814) ? t253814 : 1.0; });
double a2_106948 = ((((-mu_106932) / 2.0) * lon_106945) / Jmax(s2_106947, 0.6)); Value b_106949 = Value(((((-mu_106932) / 2.0) * lat2_106946) / Jmax(s2_106947, 0.6)));
if (free4_106936) {
{
(void)(a2_106948 = (((-0.7) * Jsign(lon_106945)) * num(({ const Value t253815[] = {Value(std::fabs(lon_106945))}; call(G.clamp20_5086, undefined, t253815, uint32_t(1)); }))));
(void)(b_106949 = ({ const Value t253816[] = {Value(((-lat2_106946) * 14.0)), Value(((-mu_106932) / 2.0)), Value((mu_106932 / 2.0))}; call(G.clamp20_5086, undefined, t253816, uint32_t(3)); }));
}
}
double X_106950 = ({ double t253817 = (a2_106948 * ca_106933); (t253817 - (num(b_106949) * sa_106934)); }); double Z7_106951 = ({ double t253818 = (a2_106948 * sa_106934); (t253818 + (num(b_106949) * ca_106933)); });
(void)(fx2_106937 = (fx2_106937 + X_106950));
(void)(fz_106938 = (fz_106938 + Z7_106951));
(void)(tq_106939 = (tq_106939 + ((rx_106941 * Z7_106951) - (rz_106942 * X_106950))));
}
}
(void)({ const Value t253819 = m3_106930; const Value t253821 = get(t253819, NM(2862), SITE(163036)); const Value t253822 = add(t253821, Value((fx2_106937 * num(h4_106927)))); set(t253819, NM(2862), t253822, SITE(163037)); t253822; });
(void)({ const Value t253823 = m3_106930; const Value t253825 = get(t253823, NM(3814), SITE(163038)); const Value t253826 = add(t253825, Value((fz_106938 * num(h4_106927)))); set(t253823, NM(3814), t253826, SITE(163039)); t253826; });
(void)({ const Value t253827 = m3_106930; const Value t253829 = get(t253827, NM(4), SITE(163040)); const Value t253830 = add(t253829, Value(((tq_106939 / I2_106935) * num(h4_106927)))); set(t253827, NM(4), t253830, SITE(163041)); t253830; });
(void)({ const double t253832 = ({ double t253831 = ((-fx2_106937) * sa_106934); (t253831 + (fz_106938 * ca_106933)); }); set(self, NM(677), Value(t253832), SITE(163042)); t253832; });
(void)({ const Value t253833 = m3_106930; const Value t253835 = get(t253833, NM(7), SITE(163043)); const Value t253836 = add(t253835, Value((num(get(m3_106930, NM(2862), SITE(163044))) * num(h4_106927)))); set(t253833, NM(7), t253836, SITE(163045)); t253836; });
(void)({ const Value t253837 = m3_106930; const Value t253839 = get(t253837, NM(493), SITE(163046)); const Value t253840 = add(t253839, Value((num(get(m3_106930, NM(3814), SITE(163047))) * num(h4_106927)))); set(t253837, NM(493), t253840, SITE(163048)); t253840; });
(void)({ const Value t253841 = m3_106930; const Value t253843 = get(t253841, NM(60), SITE(163049)); const Value t253844 = add(t253843, Value((num(get(m3_106930, NM(4), SITE(163050))) * num(h4_106927)))); set(t253841, NM(60), t253844, SITE(163051)); t253844; });
(void)({ const double t253845 = 0.0; set(self, NM(3817), Value(t253845), SITE(163052)); t253845; });
for (Walk t253846(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t253846.next();) { const Value t253847 = listOf(t253846.now()); Value e_106952 = element(t253847, 0.0); Value s2_106953 = element(t253847, 1.0);
{
double X_106954 = ((num(e_106952) * num(get(C7_106931, NM(85), SITE(163053)))) / 2.0); double Z7_106955 = ((num(s2_106953) * num(get(C7_106931, NM(4), SITE(163054)))) / 2.0); double rx_106956 = ((X_106954 * ca_106933) - (Z7_106955 * sa_106934)); double rz_106957 = ((X_106954 * sa_106934) + (Z7_106955 * ca_106933)); Value z_106958 = add(get(m3_106930, NM(493), SITE(163055)), Value(rz_106957)); Value x_106959 = add(get(m3_106930, NM(7), SITE(163056)), Value(rx_106956)); Value q2_106960 = get(self, NM(806), SITE(163057));
for (Walk t253848(listed({listed({Value((num(z_106958) - num(get(q2_106960, NM(595), SITE(163058))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_106960, NM(12), SITE(163059)))) - num(z_106958))), Value(0.0), Value(1.0)}), listed({Value(({ double t253850 = (num(x_106959) - num(get(q2_106960, NM(682), SITE(163060)))); (t253850 - (num(get(C7_106931, NM(85), SITE(163061))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t253848.next();) { const Value t253849 = listOf(t253848.now()); Value deep4_106961 = element(t253849, 0.0); Value nx_106962 = element(t253849, 1.0); Value nz_106963 = element(t253849, 2.0);
{
if (less(deep4_106961, Value(0.0), 2)) {
continue;
}
double vx_106964 = ({ Value t253851 = get(m3_106930, NM(2862), SITE(163062)); (num(t253851) - (num(get(m3_106930, NM(4), SITE(163063))) * rz_106957)); }); Value vz_106965 = ({ Value t253852 = get(m3_106930, NM(3814), SITE(163064)); add(t253852, Value((num(get(m3_106930, NM(4), SITE(163065))) * rx_106956))); }); double vn_106966 = ({ double t253853 = (vx_106964 * num(nx_106962)); (t253853 + (num(vz_106965) * num(nz_106963))); });
(void)({ const Value t253854 = m3_106930; const Value t253856 = get(t253854, NM(7), SITE(163066)); const Value t253857 = add(t253856, Value((num(nx_106962) * num(deep4_106961)))); set(t253854, NM(7), t253857, SITE(163067)); t253857; });
(void)({ const Value t253858 = m3_106930; const Value t253860 = get(t253858, NM(493), SITE(163068)); const Value t253861 = add(t253860, Value((num(nz_106963) * num(deep4_106961)))); set(t253858, NM(493), t253861, SITE(163069)); t253861; });
if ((vn_106966 >= 0.0)) {
continue;
}
double tx_106967 = (-num(nz_106963)); Value tz_106968 = nx_106962; double vt_106969 = ((vx_106964 * tx_106967) + (num(vz_106965) * num(tz_106968))); double rn_106970 = ({ double t253862 = (rx_106956 * num(nz_106963)); (t253862 - (rz_106957 * num(nx_106962))); }); double rt_106971 = ((rx_106956 * num(tz_106968)) - (rz_106957 * tx_106967)); double J4_106972 = (((-(1.0 + 0.22)) * vn_106966) / (1.0 + ((rn_106970 * rn_106970) / I2_106935))); double F6_106973 = ((-num(({ const Value t253863[] = {Value(vt_106969), Value((-1.0)), Value(1.0)}; call(G.clamp20_5086, undefined, t253863, uint32_t(3)); }))) * Jmin((0.34 * J4_106972), (std::fabs(vt_106969) / (1.0 + ((rt_106971 * rt_106971) / I2_106935)))));
(void)({ const Value t253864 = m3_106930; const Value t253866 = get(t253864, NM(2862), SITE(163070)); const Value t253867 = add(t253866, Value(((J4_106972 * num(nx_106962)) + (F6_106973 * tx_106967)))); set(t253864, NM(2862), t253867, SITE(163071)); t253867; });
(void)({ const Value t253868 = m3_106930; const Value t253870 = get(t253868, NM(3814), SITE(163072)); const Value t253871 = add(t253870, Value(({ double t253872 = (J4_106972 * num(nz_106963)); (t253872 + (F6_106973 * num(tz_106968))); }))); set(t253868, NM(3814), t253871, SITE(163073)); t253871; });
(void)({ const Value t253873 = m3_106930; const Value t253875 = get(t253873, NM(4), SITE(163074)); const Value t253876 = add(t253875, Value((((rn_106970 * J4_106972) + (rt_106971 * F6_106973)) / I2_106935))); set(t253873, NM(4), t253876, SITE(163075)); t253876; });
if ((less(e_106952, Value(0.0), 1) && ((-vn_106966) > 1.5))) {
(void)({ const double t253877 = Jmin(0.55, num(add(get(m3_106930, NM(1990), SITE(163076)), Value((((-vn_106966) - 1.5) * 0.05))))); set(m3_106930, NM(1990), Value(t253877), SITE(163077)); t253877; });
}
(void)({ const Value t253878 = listed({x_106959, z_106958, Value((-vn_106966)), Value(vt_106969)}); set(self, NM(1439), t253878, SITE(163078)); t253878; });
(void)({ const double t253879 = 1.0; set(self, NM(3817), Value(t253879), SITE(163079)); t253879; });
if (((-vn_106966) > 1.2)) {
{ double i_106974 = 0.0;
for (; (i_106974 < Jmin(9.0, (3.0 - vn_106966))); (i_106974 = (i_106974 + 1.0))) {
{
(void)({ const Value t253881 = L5_106928; ({ const Value t253882[] = {x_106959, Value((0.2 + (0.5 * num(({ const Value t253883[] = {add(Value(i_106974), x_106959)}; call(G.rand_5092, undefined, t253883, uint32_t(1)); }))))), Value(({ Value t253885 = get(m3_106930, NM(2862), SITE(163080)); (num(t253885) * (0.4 + (0.5 * num(({ const Value t253884[] = {add(Value((i_106974 * 3.0)), x_106959)}; call(G.rand_5092, undefined, t253884, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t253886[] = {add(Value((i_106974 * 7.0)), x_106959)}; call(G.rand_5092, undefined, t253886, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t253887[] = {Value(i_106974)}; call(G.rand_5092, undefined, t253887, uint32_t(1)); })))))}; invoke(t253881, NM(3452), SITE(163081), t253882, uint32_t(5)); }); });
if (((i_106974 < 4.0) && ((-vn_106966) > 2.5))) {
{
double b_106975 = ((num(({ const Value t253888 = L5_106928; ({ const Value t253889[] = {get(G.BIT_4571, NM(3445), SITE(163082)), x_106959, Value((0.4 + (0.3 * num(({ const Value t253890[] = {Value(i_106974)}; call(G.rand_5092, undefined, t253890, uint32_t(1)); }))))), Value(({ Value t253892 = get(m3_106930, NM(2862), SITE(163083)); (num(t253892) * (0.3 + (0.4 * num(({ const Value t253891[] = {Value((i_106974 + 2.0))}; call(G.rand_5092, undefined, t253891, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t253893[] = {Value((i_106974 + 4.0))}; call(G.rand_5092, undefined, t253893, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t253894[] = {Value((i_106974 + 6.0))}; call(G.rand_5092, undefined, t253894, uint32_t(1)); }))))), Value(0.06)}; invoke(t253888, NM(3448), SITE(163084), t253889, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t253896 = get(L5_106928, NM(867), SITE(163085)); ({ const Value t253895 = add(z_106958, Value((num(nz_106963) * 0.1))); put(t253896, Value(b_106975), t253895); t253895; }); });
(void)({ Value t253899 = get(L5_106928, NM(867), SITE(163086)); ({ const double t253898 = (num(nz_106963) * (1.0 + (2.0 * num(({ const Value t253897[] = {Value((i_106974 + 8.0))}; call(G.rand_5092, undefined, t253897, uint32_t(1)); }))))); put(t253899, Value((b_106975 + 1.0)), Value(t253898)); t253898; }); });
}
}
if ((i_106974 < 5.0)) {
(void)({ const Value t253900 = L5_106928; ({ const Value t253901[] = {Value(5.0), x_106959, Value(0.4), Value((num(get(m3_106930, NM(2862), SITE(163087))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t253900, NM(1018), SITE(163088), t253901, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// crush 154086
Value w18082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107073 = c[0]; 
Value f3_107074 = get(get(self, NM(124), SITE(163267)), NM(1990), SITE(163268));
if (truthy(({ const bool t254111 = less(f3_107074, Value(0.01), 0); t254111 ? Value(t254111) : get(sh4_107073, NM(212), SITE(163269)); }))) {
return null;
}
double nose2_107075 = ((-num(get(sh4_107073, NM(85), SITE(163270)))) / 2.0); double l_107076 = ({ double t254112 = (num(get(sh4_107073, NM(85), SITE(163271))) * 0.27); Jmax(t254112, (num(f3_107074) * 1.6)); }); Value o_107077 = ({ const Value t254114 = self; Value t254113 = get(t254114, NM(1761), SITE(163272)); if (!truthy(t254113)) { t254113 = made(SHAPE(1647), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t254114, NM(1761), t254113, SITE(163273)); } t254113; });
(void)({ const double t254115 = (nose2_107075 + l_107076); put(get(o_107077, NM(60), SITE(163274)), Value(0.0), Value(t254115)); t254115; });
(void)({ const Value t254116 = f3_107074; put(get(o_107077, NM(60), SITE(163275)), Value(1.0), t254116); t254116; });
(void)({ Value t254118 = get(o_107077, NM(60), SITE(163277)); ({ const double t254117 = (num(element(get(self, NM(492), SITE(163276)), 5.0)) * 9.0); put(t254118, Value(2.0), Value(t254117)); t254117; }); });
(void)({ Value t254120 = get(o_107077, NM(60), SITE(163279)); ({ const Value t254119 = get(self, NM(441), SITE(163278)); put(t254120, Value(3.0), t254119); t254119; }); });
(void)({ Value t254127 = get(o_107077, NM(129), SITE(163285)); ({ const Value t254126 = (truthy(({ Value t254124; t254124 = ({ const Value t254125 = get(sh4_107073, NM(236), SITE(163283)); if (t254125.none()) goto L254123; lengthOf(t254125, SITE(163284)); }); L254123: t254124; })) ? ({ const Value t254121 = global(NM(14), SITE(163280)); ({ Arr* t254122 = array(1); spread(t254122, get(sh4_107073, NM(236), SITE(163281))); const Value t254122r = invoke(t254121, NM(134), SITE(163282), t254122->a, uint32_t(t254122->n)); keep(t254122); t254122r; }); }) : Value((nose2_107075 + 0.8))); put(t254127, Value(0.0), t254126); t254126; }); });
(void)({ Value t254129 = get(o_107077, NM(129), SITE(163288)); ({ const Value t254128 = get(get(self, NM(186), SITE(163286)), NM(61), SITE(163287)); put(t254129, Value(1.0), t254128); t254128; }); });
(void)({ const double t254130 = nose2_107075; put(get(o_107077, NM(129), SITE(163289)), Value(2.0), Value(t254130)); t254130; });
(void)({ Value t254132 = get(o_107077, NM(129), SITE(163291)); ({ const Value t254131 = get(sh4_107073, NM(140), SITE(163290)); put(t254132, Value(3.0), t254131); t254131; }); });
return o_107077;
}
// foot 155233
Value w18177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107692 = c[0]; Value t_107693 = c[1]; Value w_107694 = c[2]; Value h4_107695 = c[3]; Value cab3_107696 = c[4]; Value shown3_107697 = c[5]; 
Value much2_107698 = get(G.HUD_71, NM(551), SITE(165165));
if (truthy(({ const Value t256022 = ({ const Value t256021 = ({ const Value t256020 = get(self, NM(1137), SITE(165166)); !truthy(t256020) ? t256020 : cab3_107696; }); !truthy(t256021) ? t256021 : much2_107698; }); !truthy(t256022) ? t256022 : get(G.HUD_71, NM(539), SITE(165167)); }))) {
{
Value i_107703 = get(self, NM(83), SITE(165168)); Value says_107704 = (equal(({ Value t256027; t256027 = ({ const Value t256028 = get(self, NM(2322), SITE(165171)); if (t256028.none()) goto L256026; get(t256028, NM(495), SITE(165172)); }); L256026: t256027; }), i_107703) ? get(self, NM(2322), SITE(165169)) : ({ const Value t256025 = ({ Obj* t256023 = object(2); t256023->put(NM(495), i_107703); copyInto(t256023, ({ const Value t256024[] = {i_107703}; call(G.saying_223, undefined, t256024, uint32_t(1)); })); Value{t256023}; }); set(self, NM(2322), t256025, SITE(165170)); t256025; })); Value R6_107705 = get(G.HUD_71, NM(617), SITE(165173)); Value f3_107706 = ({ const Value t256029 = self; invoke(t256029, NM(386), SITE(165174), nullptr, uint32_t(0)); }); Value run9_107707 = ({ const Value t256030[] = {get(self, NM(1137), SITE(165175)), t_107693, ({ const Value t256032 = self; Value t256031 = get(t256032, NM(780), SITE(165176)); if (!truthy(t256031)) { t256031 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256032, NM(780), t256031, SITE(165177)); } t256031; }), Value(1.0)}; call(G.raced_94, undefined, t256030, uint32_t(4)); }); Value dry6_107708 = (equal(element(({ const Value t256034 = run9_107707; ({ const Value t256035[] = {Value((-1.0))}; invoke(t256034, NM(81), SITE(165179), t256035, uint32_t(1)); }); }), 0.0), TX(5196)) ? listed({({ const Value t256033 = run9_107707; invoke(t256033, NM(79), SITE(165178), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t256037 = element(run9_107707, 0.0); ({ const Value t256036 = (truthy(get(R6_107705, NM(359), SITE(165180))) ? TX(5432) : TX(2846)); put(t256037, Value(0.0), t256036); t256036; }); });
Value shot2_107709 = ({ const Value t256039 = ({ const Value t256038 = get(R6_107705, NM(359), SITE(165181)); !truthy(t256038) ? t256038 : get(G.HUD_71, NM(2288), SITE(165182)); }); !truthy(t256039) ? t256039 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165183)))); });
if (truthy(shot2_107709)) {
(void)({ const Value t256041 = ({ const Value t256040[] = {t_107693}; call(G.nitrous_84, undefined, t256040, uint32_t(1)); }); put(run9_107707, Value(0.0), t256041); t256041; });
}
Value L5_107710 = (truthy(get(R6_107705, NM(359), SITE(165197))) ? ({ Arr* t256042 = array(4); t256042->push(listed({TX(5453), ({ Value t256043 = (truthy(get(R6_107705, NM(1499), SITE(165184))) ? TX(5093) : TX(2972)); add(t256043, get(R6_107705, NM(359), SITE(165185))); }), TX(295), (truthy(get(R6_107705, NM(1499), SITE(165187))) ? get(G.C_30, NM(32), SITE(165186)) : TX(12)), add(TX(2972), (less(lengthOf(get(R6_107705, NM(359), SITE(165189)), SITE(165190)), Value(4.0), 1) ? get(R6_107705, NM(359), SITE(165188)) : TX(5454)))})); t256042->push(listed({TX(5448), get(R6_107705, NM(502), SITE(165191)), TX(2), get(G.C_30, NM(39), SITE(165192)), TX(14096)})); spread(t256042, dry6_107708); spread(t256042, (equal(much2_107698, Value(1.0)) ? run9_107707 : (truthy(shot2_107709) ? listed({element(run9_107707, 0.0)}) : Value(array())))); Value{t256042}; }) : ({ Arr* t256044 = array(3); t256044->push(element(run9_107707, 0.0)); spread(t256044, dry6_107708); spread(t256044, (truthy(get(R6_107705, NM(432), SITE(165196))) ? listed({listed({TX(5455), get(R6_107705, NM(432), SITE(165193)), TX(2), get(G.C_30, NM(39), SITE(165194)), get(R6_107705, NM(432), SITE(165195))})}) : Value(array()))); Value{t256044}; }));
(void)({ const Value t256045[] = {x_107692, w_107694, Value(((num(h4_107695) - num(get(f3_107706, NM(434), SITE(165198)))) - 60.0)), h4_107695, Value(0.35)}; call(G.dusk_102, undefined, t256045, uint32_t(5)); });
if (!truthy(({ const Value t256048 = shown3_107697; !truthy(t256048) ? t256048 : ({ const Value t256046 = get(get(global(NM(5), SITE(165199)), NM(6), SITE(165200)), NM(18), SITE(165201)); ({ const Value t256047[] = {TX(3014)}; invoke(t256046, NM(2081), SITE(165202), t256047, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256049[] = {x_107692, t_107693, Value(14.0), Value((num(w_107694) - 14.0)), Value(((num(h4_107695) - num(get(f3_107706, NM(434), SITE(165203)))) - 10.0)), says_107704, L5_107710, Value(0.0), Value(0.0), Value(0.0), shown3_107697}; call(G.footing_99, undefined, t256049, uint32_t(11)); });
if (truthy(({ const Value t256050 = get(G.HUD_71, NM(147), SITE(165204)); !truthy(t256050) ? t256050 : Value(!truthy(shown3_107697)); }))) {
(void)({ const Value t256051[] = {x_107692, t_107693, Value(14.0), Value((num(w_107694) - 14.0)), Value(((num(h4_107695) - num(get(f3_107706, NM(434), SITE(165205)))) + 25.0)), get(self, NM(780), SITE(165206)), ({ Arr* t256052 = array(3); spread(t256052, get(says_107704, NM(112), SITE(165207))); t256052->push(TX(5431)); t256052->push(TX(3023)); Value{t256052}; })}; call(G.second_100, undefined, t256051, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t256058 = !truthy(get(self, NM(1137), SITE(165208))); t256058 ? Value(t256058) : (truthy(cab3_107696) ? ({ const bool t256056 = !truthy(much2_107698); t256056 ? Value(t256056) : ({ const Value t256055 = shown3_107697; !truthy(t256055) ? t256055 : ({ const Value t256053 = get(get(global(NM(5), SITE(165209)), NM(6), SITE(165210)), NM(18), SITE(165211)); ({ const Value t256054[] = {TX(3014)}; invoke(t256053, NM(2081), SITE(165212), t256054, uint32_t(1)); }); }); }); }) : ({ const Value t256057 = much2_107698; truthy(t256057) ? t256057 : shown3_107697; })); }))) {
return undefined;
}
double up6_107699 = ({ double t256059 = (truthy(get(self, NM(1849), SITE(165213))) ? 48.0 : 38.0); (t256059 + (34.0 * num(get(G.HUD_71, NM(1444), SITE(165214))))); }); Value q2_107700 = ({ const Value t256060 = x_107692; ({ const Value t256061[] = {Value(0.0), Value((num(h4_107695) - up6_107699)), Value(0.0), Value(({ double t256062 = (num(h4_107695) - 18.0); (t256062 - (16.0 * num(get(G.HUD_71, NM(1444), SITE(165215))))); }))}; invoke(t256060, NM(301), SITE(165216), t256061, uint32_t(4)); }); });
(void)({ const Value t256063 = q2_107700; ({ const Value t256064[] = {Value(0.0), TX(5441)}; invoke(t256063, NM(45), SITE(165217), t256064, uint32_t(2)); }); });
(void)({ const Value t256065 = q2_107700; ({ const Value t256066[] = {Value(1.0), TX(14097)}; invoke(t256065, NM(45), SITE(165218), t256066, uint32_t(2)); }); });
(void)({ const Value t256067 = q2_107700; set(x_107692, NM(27), t256067, SITE(165219)); t256067; });
(void)({ const Value t256068 = x_107692; ({ const Value t256069[] = {Value(0.0), Value((num(h4_107695) - up6_107699)), w_107694, Value(up6_107699)}; invoke(t256068, NM(46), SITE(165220), t256069, uint32_t(4)); }); });
Value X_107701 = add(({ const Value t256070[] = {x_107692, t_107693, Value(14.0), Value((num(h4_107695) - 9.0)), Value(less(w_107694, Value(400.0), 0)), cab3_107696}; call(G.bigSpeed_95, undefined, t256070, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_107697)) {
return undefined;
}
Value M7_107702 = ({ const Value t256074 = ({ const Value t256071[] = {get(self, NM(1137), SITE(165221)), t_107693, ({ const Value t256073 = self; Value t256072 = get(t256073, NM(780), SITE(165222)); if (!truthy(t256072)) { t256072 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256073, NM(780), t256072, SITE(165223)); } t256072; })}; call(G.raced_94, undefined, t256071, uint32_t(3)); }); ({ const Value t256075[] = {Value(function(w18178, "", 1, {cab3_107696}, 2))}; invoke(t256074, NM(70), SITE(165224), t256075, uint32_t(1)); }); });
(void)({ const Value t256076 = M7_107702; ({ const Value t256077[] = {Value(function(w18179, "", 2, {x_107692, X_107701, h4_107695}, 2))}; invoke(t256076, NM(21), SITE(165225), t256077, uint32_t(1)); }); });
return undefined;
}
// function 156008
Value w18283(const Call& c) { (void)c;   const Value done2_107986 = c.fn->held_()[0];  Value e_107988 = c[0]; 
if ((equal(get(e_107988, NM(221), SITE(166075)), TX(3327)) && !truthy(get(e_107988, NM(3889), SITE(166076))))) {
{
(void)({ const Value t256940 = e_107988; invoke(t256940, NM(2562), SITE(166077), nullptr, uint32_t(0)); });
(void)({ const Value t256941[] = {Value(true)}; call(done2_107986, undefined, t256941, uint32_t(1)); });
}
} else {
if (equal(get(e_107988, NM(221), SITE(166078)), TX(14248))) {
{
(void)({ const Value t256942 = e_107988; invoke(t256942, NM(3890), SITE(166079), nullptr, uint32_t(0)); });
(void)({ const Value t256943[] = {Value(false)}; call(done2_107986, undefined, t256943, uint32_t(1)); });
}
}
}
return undefined;
}
// clear 157855
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258709 = ({ const bool t258708 = false; set(self, NM(1892), Value(t258708), SITE(167755)); t258708; }); set(self, NM(1891), Value(t258709), SITE(167756)); t258709; });
(void)({ const Value t258710 = null; set(self, NM(2596), t258710, SITE(167757)); t258710; });
(void)({ const double t258711 = 0.0; set(self, NM(80), Value(t258711), SITE(167758)); t258711; });
(void)({ const Value t258712 = null; set(self, NM(142), t258712, SITE(167759)); t258712; });
(void)({ const Value t258713 = listed({Value(0.0), Value(0.0)}); set(self, NM(2424), t258713, SITE(167760)); t258713; });
(void)({ const bool t258714 = true; set(self, NM(3932), Value(t258714), SITE(167761)); t258714; });
(void)({ const Value t258715 = TX(2); set(self, NM(2237), t258715, SITE(167762)); t258715; });
(void)({ const Value t258716 = TX(2); set(self, NM(653), t258716, SITE(167763)); t258716; });
(void)({ const Value t258717 = TX(2); set(self, NM(91), t258717, SITE(167764)); t258717; });
return undefined;
}
// skyOf 158201
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108752 = c[0]; 
Value t_108753 = get(get(self, NM(60), SITE(168216)), NM(3843), SITE(168217)); double h4_108754 = num(({ const Value t259111 = n3_108752; ({ const Value t259112[] = {TX(14305)}; invoke(t259111, NM(3950), SITE(168218), t259112, uint32_t(1)); }); })); double w_108755 = num(({ const Value t259113 = n3_108752; ({ const Value t259114[] = {TX(14306)}; invoke(t259113, NM(3950), SITE(168219), t259114, uint32_t(1)); }); })); Value k_108756 = add(add(({ const Value t259115 = n3_108752; ({ const Value t259116[] = {TX(14305)}; invoke(t259115, NM(3950), SITE(168220), t259116, uint32_t(1)); }); }), TX(1)), Value(w_108755));
if ((((!truthy(({ const Value t259117 = n3_108752; ({ const Value t259118[] = {TX(14305)}; invoke(t259117, NM(3950), SITE(168221), t259118, uint32_t(1)); }); })) || !((h4_108754 >= 0.0) && (h4_108754 < 24.01))) || !((w_108755 >= 0.0) && (w_108755 < 18.0))) || (equal(({ Value t259120; t259120 = ({ const Value t259121 = get(self, NM(484), SITE(168222)); if (t259121.none()) goto L259119; get(t259121, NM(152), SITE(168223)); }); L259119: t259120; }), k_108756) && ({ Value t259122 = get(get(self, NM(484), SITE(168224)), NM(500), SITE(168225)); equal(t259122, get(t_108753, NM(500), SITE(168226))); })))) {
return undefined;
}
(void)({ const Value t259123 = t_108753; invoke(t259123, NM(137), SITE(168227), nullptr, uint32_t(0)); });
(void)({ const Value t259128 = made(SHAPE(2553), {k_108756, ({ const Value t259127 = ({ Value t259125; t259125 = ({ const Value t259126 = get(self, NM(484), SITE(168228)); if (t259126.none()) goto L259124; get(t259126, NM(140), SITE(168229)); }); L259124: t259125; }); !t259127.none() ? t259127 : get(t_108753, NM(488), SITE(168230)); }), get(t_108753, NM(500), SITE(168231))}); set(self, NM(484), t259128, SITE(168232)); t259128; });
(void)({ const double t259129 = h4_108754; set(t_108753, NM(488), Value(t259129), SITE(168233)); t259129; });
(void)({ const Value t259130 = null; set(t_108753, NM(1222), t259130, SITE(168234)); t259130; });
(void)({ const Value t259131 = get(t_108753, NM(2461), SITE(168235)); ({ const Value t259132[] = {Value(double(i32(w_108755) | i32(0.0))), Value(true)}; invoke(t259131, NM(716), SITE(168236), t259132, uint32_t(2)); }); });
return undefined;
}
// say6 158246
Value f18474(Value t_108798) { 
return glue({TX(14337), t_108798, TX(6831)});
}
// told 158375
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108846 = c[0]; 
return made(SHAPE(2557), {get(self, NM(425), SITE(168592)), get(n3_108846, NM(1891), SITE(168593)), get(n3_108846, NM(1892), SITE(168594)), get(n3_108846, NM(2219), SITE(168595)), get(n3_108846, NM(2291), SITE(168596)), get(n3_108846, NM(2292), SITE(168597)), listed({get(n3_108846, NM(3955), SITE(168598)), get(n3_108846, NM(3956), SITE(168599))})});
}
// function 159614
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109333 = c[0]; 
return Value((({ Value t261892 = ({ Value t261890 = ({ const Value t261886 = e_109333; ({ const Value t261887[] = {Value(700.0)}; invoke(t261886, NM(450), SITE(170574), t261887, uint32_t(1)); }); }); add(t261890, Value((0.4 * num(({ const Value t261888 = e_109333; ({ const Value t261889[] = {TX(492)}; invoke(t261888, NM(81), SITE(170575), t261889, uint32_t(1)); }); }))))); }); (num(t261892) * num(({ const Value t261891[] = {e_109333, Value(1.4), Value(3.0)}; call(G.airy_5327, undefined, t261891, uint32_t(3)); }))); }) * 0.5));
}
// function 159688
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109406 = c[0]; 
return ({ const Value t262367[] = {get(e_109406, NM(490), SITE(170802)), Value(2.0), Value(6.0)}; call(G.up3_5320, undefined, t262367, uint32_t(3)); });
}
// function 159792
Value w18847(const Call& c) { (void)c;     Value e_109458 = c[0]; 
return Value((({ double t262590 = ({ double t262587 = ({ Value t262584 = ({ const Value t262582 = e_109458; ({ const Value t262583[] = {TX(2054)}; invoke(t262582, NM(81), SITE(170893), t262583, uint32_t(1)); }); }); (num(t262584) * double((less(get(e_109458, NM(140), SITE(170894)), Value(1000.0), 1) && less(get(e_109458, NM(140), SITE(170895)), Value(2100.0), 0)))); }); (t262587 * num(({ const Value t262585 = e_109458; ({ const Value t262586[] = {Value(0.0), Value(5.0)}; invoke(t262585, NM(651), SITE(170896), t262586, uint32_t(2)); }); }))); }); (t262590 * num(add(Value(0.4), ({ const Value t262588 = e_109458; ({ const Value t262589[] = {Value(210.0), Value(310.0)}; invoke(t262588, NM(678), SITE(170897), t262589, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159793
Value w18848(const Call& c) { (void)c;     Value e_109459 = c[0]; 
return Value((({ Value t262601 = ({ Value t262598 = ({ Value t262595 = ({ const Value t262591 = e_109459; ({ const Value t262592[] = {TX(14435), TX(1966)}; invoke(t262591, NM(81), SITE(170898), t262592, uint32_t(2)); }); }); add(t262595, Value((0.5 * num(({ const Value t262593 = e_109459; ({ const Value t262594[] = {TX(636), TX(26), TX(14436)}; invoke(t262593, NM(81), SITE(170899), t262594, uint32_t(3)); }); }))))); }); add(t262598, Value((equal(get(e_109459, NM(104), SITE(170901)), TX(49)) ? (0.12 * num(({ const Value t262596 = e_109459; ({ const Value t262597[] = {TX(2054)}; invoke(t262596, NM(81), SITE(170900), t262597, uint32_t(1)); }); }))) : 0.0))); }); (num(t262601) * num(({ const Value t262599 = e_109459; ({ const Value t262600[] = {Value((-1.0)), Value(4.0)}; invoke(t262599, NM(651), SITE(170902), t262600, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159800
Value w18855(const Call& c) { (void)c;     Value e_109466 = c[0]; 
return Value(({ double t262664 = ({ double t262663 = ({ Value t262660 = ({ const Value t262656 = e_109466; ({ const Value t262657[] = {TX(265), TX(179), TX(14430)}; invoke(t262656, NM(81), SITE(170935), t262657, uint32_t(3)); }); }); (num(t262660) * num(({ const Value t262658 = e_109466; ({ const Value t262659[] = {Value(3.0), Value(8.0)}; invoke(t262658, NM(651), SITE(170936), t262659, uint32_t(2)); }); }))); }); (t262663 * num(({ const Value t262661 = e_109466; ({ const Value t262662[] = {Value(65.0), Value(310.0)}; invoke(t262661, NM(678), SITE(170937), t262662, uint32_t(2)); }); }))); }); (t262664 * (truthy(get(e_109466, NM(4063), SITE(170938))) ? 0.05 : 0.4)); }));
}
// function 159850
Value w18901(const Call& c) { (void)c;     Value e_109512 = c[0]; 
return Value(({ double t262962 = ({ Value t262961 = ({ const Value t262957 = e_109512; ({ const Value t262958[] = {TX(34), TX(628), TX(492), TX(3652), TX(496)}; invoke(t262957, NM(81), SITE(171105), t262958, uint32_t(5)); }); }); (num(t262961) * num(({ const Value t262959 = e_109512; ({ const Value t262960[] = {Value((-3.0)), Value(1.0)}; invoke(t262959, NM(651), SITE(171106), t262960, uint32_t(2)); }); }))); }); (t262962 * (truthy(get(e_109512, NM(1885), SITE(171107))) ? 0.5 : 1.4)); }));
}
// function 159895
Value w18941(const Call& c) { (void)c;     Value e_109552 = c[0]; 
return Value(({ double t263236 = ({ double t263235 = ({ Value t263232 = ({ const Value t263228 = e_109552; ({ const Value t263229[] = {Value(75.0), Value(195.0)}; invoke(t263228, NM(678), SITE(171259), t263229, uint32_t(2)); }); }); (num(t263232) * num(({ const Value t263230 = e_109552; ({ const Value t263231[] = {Value((-3.0)), Value(3.0)}; invoke(t263230, NM(651), SITE(171260), t263231, uint32_t(2)); }); }))); }); (t263235 * num(({ const Value t263233 = e_109552; ({ const Value t263234[] = {TX(2054), TX(179), TX(14430), TX(265)}; invoke(t263233, NM(81), SITE(171261), t263234, uint32_t(4)); }); }))); }); (t263236 * (truthy(get(e_109552, NM(1885), SITE(171262))) ? 0.5 : 1.0)); }));
}
// function 159899
Value w18955(const Call& c) { (void)c;     Value e_109566 = c[0]; 
return Value((({ Value t263350 = ({ Value t263347 = ({ double t263346 = (0.35 * num(get(e_109566, NM(576), SITE(171317)))); add(Value(t263346), get(e_109566, NM(426), SITE(171318))); }); add(t263347, get(e_109566, NM(607), SITE(171319))); }); (num(t263350) * num(({ const Value t263348 = e_109566; ({ const Value t263349[] = {TX(3652), TX(628), TX(34), TX(496), TX(492)}; invoke(t263348, NM(81), SITE(171320), t263349, uint32_t(5)); }); }))); }) * 0.9));
}
// function 159995
Value w18975(const Call& c) { (void)c;   const Value tags_109594 = c.fn->held_()[0];  Value q2_109606 = c[0]; 
return ({ const Value t263597 = tags_109594; ({ const Value t263598[] = {q2_109606}; invoke(t263597, NM(84), SITE(171502), t263598, uint32_t(1)); }); });
}
// vacuum 160412
Value w19034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109833 = c[0]; 
Value t_109834 = get(self, NM(174), SITE(172238));
if (truthy(({ const Value t264373 = ({ const bool t264372 = less(get(self, NM(780), SITE(172239)), Value(40.0), 0); t264372 ? Value(t264372) : get(o_109833, NM(2531), SITE(172240)); }); truthy(t264373) ? t264373 : Value(less(get(o_109833, NM(450), SITE(172241)), Value(0.0), 1)); }))) {
{
(void)({ const double t264375 = ({ Value t264374 = get(self, NM(660), SITE(172242)); Jmax(num(t264374), num(add(t_109834, Value(30.0)))); }); set(self, NM(660), Value(t264375), SITE(172243)); t264375; });
return undefined;
}
}
if (less(t_109834, get(self, NM(660), SITE(172244)), 0)) {
return undefined;
}
Value k_109835 = (less(({ const Value t264377 = self; invoke(t264377, NM(1383), SITE(172246), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14493) : (less(({ const Value t264376 = self; invoke(t264376, NM(1383), SITE(172245), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14494) : TX(14495))); Value L5_109836 = ({ const Value t264378 = self; ({ const Value t264379[] = {k_109835}; invoke(t264378, NM(4086), SITE(172247), t264379, uint32_t(1)); }); });
(void)({ const Value t264382 = ({ Value t264381 = add(t_109834, Value(75.0)); add(t264381, Value((150.0 * num(({ const Value t264380 = self; invoke(t264380, NM(1383), SITE(172248), nullptr, uint32_t(0)); }))))); }); set(self, NM(660), t264382, SITE(172249)); t264382; });
if (!truthy(lengthOf(L5_109836, SITE(172250)))) {
return undefined;
}
Value c2_109837 = element(L5_109836, double(i32(({ Value t264384 = ({ const Value t264383 = self; invoke(t264383, NM(1383), SITE(172251), nullptr, uint32_t(0)); }); (num(t264384) * num(lengthOf(L5_109836, SITE(172252)))); })) | i32(0.0)));
(void)({ Value t264386; t264386 = ({ const Value t264387 = get(self, NM(171), SITE(172253)); const Value t264388 = get(t264387, NM(4020), SITE(172254)); if (t264388.none()) goto L264385; ({ const Value t264389[] = {c2_109837, element(made(SHAPE(2600), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_109835), Value(!equal(k_109835, TX(14493)))}; call(t264388, t264387, t264389, uint32_t(3)); }); }); L264385: t264386; });
(void)({ Value t264391; t264391 = ({ const Value t264392 = self; const Value t264393 = get(t264392, NM(2088), SITE(172255)); if (t264393.none()) goto L264390; ({ const Value t264394[] = {made(SHAPE(2601), {t_109834, c2_109837})}; call(t264393, t264392, t264394, uint32_t(1)); }); }); L264390: t264391; });
return undefined;
}
// trains 160497
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109877 = c[0]; 
Value time_109878 = get(o_109877, NM(502), SITE(172413));
if ((looseEqual(time_109878, null) || !truthy(get(self, NM(721), SITE(172414))))) {
return undefined;
}
Value e_109879 = get(self, NM(549), SITE(172415)); Value now4_109880 = construct(global(NM(306), SITE(172416)), nullptr, uint32_t(0));
for (Walk t264558(get(self, NM(721), SITE(172417))); t264558.next();) { Value i_109881 = t264558.now();
{
if (truthy(({ const bool t264560 = equal(get(i_109881, NM(478), SITE(172418)), TX(14513)); !t264560 ? Value(t264560) : get(({ const Value t264559[] = {i_109881, time_109878}; call(G.gateAt_1105, undefined, t264559, uint32_t(2)); }), NM(220), SITE(172419)); }))) {
{
Value id2_109894 = add(TX(1990), Value(double(i32(num(get(i_109881, NM(103), SITE(172420)))) | i32(0.0))));
(void)({ const Value t264563 = ({ const Value t264561 = now4_109880; ({ const Value t264562[] = {add(id2_109894, TX(14416))}; invoke(t264561, NM(307), SITE(172421), t264562, uint32_t(1)); }); }); ({ const Value t264564[] = {id2_109894}; invoke(t264563, NM(307), SITE(172422), t264564, uint32_t(1)); }); });
(void)({ const Value t264567 = ({ const Value t264565[] = {({ const Value t264566 = get(self, NM(4064), SITE(172423)); invoke(t264566, NM(112), SITE(172424), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172425)), t264565, uint32_t(1)); }); set(self, NM(446), t264567, SITE(172426)); t264567; });
(void)({ const Value t264568 = self; ({ const Value t264569[] = {add(id2_109894, TX(14416)), TX(14514), get(i_109881, NM(103), SITE(172427)), Value((num(get(i_109881, NM(493), SITE(172428))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(303), {Value(3.0)})}; invoke(t264568, NM(4094), SITE(172429), t264569, uint32_t(7)); }); });
(void)({ const Value t264570 = self; ({ const Value t264571[] = {id2_109894, TX(14515), get(i_109881, NM(103), SITE(172430)), add(get(i_109881, NM(493), SITE(172431)), Value(7.0)), Value(100.0), ({ const Value t264572[] = {get(({ const Value t264573[] = {i_109881, time_109878}; call(G.gateAt_1105, undefined, t264573, uint32_t(2)); }), NM(174), SITE(172432)), Value(13.0), Value(18.0)}; call(G.up4_5342, undefined, t264572, uint32_t(3)); }), made(SHAPE(2606), {Value(3.0), Value(70.0)})}; invoke(t264570, NM(4094), SITE(172433), t264571, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t264574 = listed({TX(1990), TX(12611), TX(12389), TX(13825), TX(13824), TX(2389)}); ({ const Value t264575[] = {get(i_109881, NM(478), SITE(172434))}; invoke(t264574, NM(443), SITE(172435), t264575, uint32_t(1)); }); }))) {
continue;
}
Value T6_109882 = f422(i_109881, time_109878);
if (!truthy(T6_109882)) {
continue;
}
Value way4_109883 = get(T6_109882, NM(370), SITE(172436)); double tail4_109884 = ({ Value t264576 = get(T6_109882, NM(7), SITE(172437)); (num(t264576) - (num(way4_109883) * num(get(T6_109882, NM(85), SITE(172438))))); }); double a2_109885 = Jmin(num(get(T6_109882, NM(7), SITE(172439))), tail4_109884); double b_109886 = Jmax(num(get(T6_109882, NM(7), SITE(172440))), tail4_109884); Value near15_109887 = ({ const Value t264577[] = {get(self, NM(1911), SITE(172441)), Value(a2_109885), Value(b_109886)}; call(G.lim4_5341, undefined, t264577, uint32_t(3)); }); double out10_109888 = (1.0 - num(({ const Value t264578[] = {Value(std::fabs((num(near15_109887) - num(get(i_109881, NM(103), SITE(172442)))))), Value(((num(get(T6_109882, NM(527), SITE(172443))) / 2.0) - 460.0)), Value(((num(get(T6_109882, NM(527), SITE(172444))) / 2.0) - 60.0))}; call(G.up4_5342, undefined, t264578, uint32_t(3)); })));
if ((out10_109888 <= 0.0)) {
continue;
}
Value id_109889 = ({ Value t264579 = get(i_109881, NM(478), SITE(172445)); add(t264579, Value(double(i32(num(get(i_109881, NM(103), SITE(172446)))) | i32(0.0)))); }); Value L5_109890 = ({ Value t264580 = made(SHAPE(2607), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t264580, get(i_109881, NM(478), SITE(172447))); });
(void)({ const Value t264581 = now4_109880; ({ const Value t264582[] = {id_109889}; invoke(t264581, NM(307), SITE(172448), t264582, uint32_t(1)); }); });
(void)({ const Value t264585 = ({ const Value t264583[] = {({ const Value t264584 = get(self, NM(4064), SITE(172449)); invoke(t264584, NM(112), SITE(172450), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172451)), t264583, uint32_t(1)); }); set(self, NM(446), t264585, SITE(172452)); t264585; });
(void)({ const Value t264586 = self; ({ const Value t264587[] = {id_109889, ((equal(get(i_109881, NM(478), SITE(172453)), TX(12611)) || equal(get(i_109881, NM(478), SITE(172454)), TX(13825))) ? TX(12611) : TX(14515)), near15_109887, get(i_109881, NM(493), SITE(172455)), L5_109890, Value(out10_109888), made(SHAPE(2608), {(equal(near15_109887, get(T6_109882, NM(7), SITE(172457))) ? get(T6_109882, NM(296), SITE(172456)) : Value(0.0)), Value(Jmin(num(get(T6_109882, NM(85), SITE(172458))), 300.0)), Value(3.0)})}; invoke(t264586, NM(4094), SITE(172459), t264587, uint32_t(7)); }); });
if (equal(get(i_109881, NM(478), SITE(172460)), TX(12611))) {
(void)({ const Value t264588 = self; ({ const Value t264589[] = {add(id_109889, TX(14516)), TX(14516), Value(({ Value t264590 = get(T6_109882, NM(7), SITE(172461)); (num(t264590) - (num(way4_109883) * 25.0)); })), get(i_109881, NM(493), SITE(172462)), Value(107.0), Value(out10_109888), made(SHAPE(2608), {get(T6_109882, NM(296), SITE(172463)), Value(60.0), Value(4.0)})}; invoke(t264588, NM(4094), SITE(172464), t264589, uint32_t(7)); }); });
(void)({ const Value t264591 = now4_109880; ({ const Value t264592[] = {add(id_109889, TX(14516))}; invoke(t264591, NM(307), SITE(172465), t264592, uint32_t(1)); }); });
}
if (equal(get(i_109881, NM(478), SITE(172466)), TX(2389))) {
{
Value X_109895 = ({ const Value t264596 = ({ const Value t264593 = get(self, NM(721), SITE(172467)); ({ const Value t264594[] = {Value(function(w19045, "", 1, {i_109881, T6_109882}, 2))}; invoke(t264593, NM(208), SITE(172468), t264594, uint32_t(1)); }); }); truthy(t264596) ? t264596 : (less(({ const Value t264595[] = {get(i_109881, NM(492), SITE(172471)), Value(62.0)}; call(G.hash_268, undefined, t264595, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1959), {add(get(i_109881, NM(103), SITE(172469)), Value(60.0)), get(i_109881, NM(493), SITE(172470))}) : null); });
if (truthy(({ const Value t264598 = X_109895; !truthy(t264598) ? t264598 : Value((std::fabs(({ Value t264597 = get(T6_109882, NM(7), SITE(172472)); (num(t264597) - num(get(X_109895, NM(103), SITE(172473)))); })) < 420.0)); }))) {
(void)({ const Value t264599 = self; ({ const Value t264600[] = {add(id_109889, TX(14416)), TX(14514), get(X_109895, NM(103), SITE(172474)), get(X_109895, NM(493), SITE(172475)), Value(96.0), Value(out10_109888), made(SHAPE(303), {Value(3.0)})}; invoke(t264599, NM(4094), SITE(172476), t264600, uint32_t(7)); }); });
(void)({ const Value t264601 = now4_109880; ({ const Value t264602[] = {add(id_109889, TX(14416))}; invoke(t264601, NM(307), SITE(172477), t264602, uint32_t(1)); }); });
}
}
}
double gap3_109891 = (equal(get(i_109881, NM(478), SITE(172478)), TX(12611)) ? 1900.0 : 2900.0); double q2_109892 = std::floor((((num(get(T6_109882, NM(7), SITE(172479))) * num(way4_109883)) + 300.0) / gap3_109891)); Value key7_109893 = add(id_109889, TX(975));
if (({ Value t264603 = element(get(self, NM(2189), SITE(172480)), key7_109893); equal(t264603, ({ 0.0; undefined; })); })) {
(void)({ const double t264604 = q2_109892; put(get(self, NM(2189), SITE(172481)), key7_109893, Value(t264604)); t264604; });
} else {
if (!equal(Value(q2_109892), element(get(self, NM(2189), SITE(172482)), key7_109893))) {
{
(void)({ const double t264605 = q2_109892; put(get(self, NM(2189), SITE(172483)), key7_109893, Value(t264605)); t264605; });
Value name_109897 = (equal(get(i_109881, NM(478), SITE(172485)), TX(12611)) ? TX(14517) : (equal(get(i_109881, NM(478), SITE(172484)), TX(12389)) ? TX(14518) : null)); Value B14_109898 = (truthy(name_109897) ? ({ const Value t264606 = self; ({ const Value t264607[] = {name_109897}; invoke(t264606, NM(4086), SITE(172486), t264607, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t264608 = lengthOf(B14_109898, SITE(172487)); !truthy(t264608) ? t264608 : Value((out10_109888 > 0.5)); }))) {
{
Value k_109899 = element(B14_109898, ({ double t264611 = double(i32(({ Value t264610 = ({ const Value t264609[] = {get(i_109881, NM(492), SITE(172488)), Value(60.0)}; call(G.hash_268, undefined, t264609, uint32_t(2)); }); (num(t264610) * num(lengthOf(B14_109898, SITE(172489)))); })) | i32(0.0)); Jmod(t264611, num(lengthOf(B14_109898, SITE(172490)))); }));
(void)({ const Value t264612 = get(self, NM(171), SITE(172491)); ({ const Value t264613[] = {made(SHAPE(2609), {k_109899, name_109897, get(T6_109882, NM(7), SITE(172492)), get(i_109881, NM(493), SITE(172493)), Value(4.0), get(T6_109882, NM(296), SITE(172494)), ({ const Value t264614 = self; ({ const Value t264615[] = {Value((equal(name_109897, TX(14517)) ? 134.0 : 122.0)), get(T6_109882, NM(7), SITE(172495)), get(i_109881, NM(493), SITE(172496)), Value(4.0)}; invoke(t264614, NM(4085), SITE(172497), t264615, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t264616[] = {get(i_109881, NM(492), SITE(172498)), Value(61.0)}; call(G.hash_268, undefined, t264616, uint32_t(2)); }))))), Value(2.0)})}; invoke(t264612, NM(1103), SITE(172499), t264613, uint32_t(1)); }); });
(void)({ Value t264618; t264618 = ({ const Value t264619 = self; const Value t264620 = get(t264619, NM(2088), SITE(172500)); if (t264620.none()) goto L264617; ({ const Value t264621[] = {made(SHAPE(2610), {get(self, NM(174), SITE(172501)), k_109899, name_109897, ({ const Value t264622 = self; ({ const Value t264623[] = {Value(134.0), get(T6_109882, NM(7), SITE(172502)), get(i_109881, NM(493), SITE(172503)), Value(4.0)}; invoke(t264622, NM(4085), SITE(172504), t264623, uint32_t(4)); }); }), Value(({ Value t264624 = get(T6_109882, NM(7), SITE(172505)); (num(t264624) - num(get(self, NM(1911), SITE(172506)))); })), get(i_109881, NM(493), SITE(172507)), get(e_109879, NM(1991), SITE(172508))})}; call(t264620, t264619, t264621, uint32_t(1)); }); }); L264617: t264618; });
}
}
}
}
}
}
}
for (Walk t264625(({ Arr* t264626 = array(1); spread(t264626, ({ const Value t264627 = get(self, NM(4064), SITE(172509)); invoke(t264627, NM(112), SITE(172510), nullptr, uint32_t(0)); })); Value{t264626}; })); t264625.next();) { Value id_109900 = t264625.now();
if (truthy(({ const Value t264632 = ({ const Value t264628 = regex(TX(14496), ""); ({ const Value t264629[] = {id_109900}; invoke(t264628, NM(72), SITE(172511), t264629, uint32_t(1)); }); }); !truthy(t264632) ? t264632 : Value(!truthy(({ const Value t264630 = now4_109880; ({ const Value t264631[] = {id_109900}; invoke(t264630, NM(84), SITE(172512), t264631, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264633 = get(self, NM(4064), SITE(172513)); ({ const Value t264634[] = {id_109900}; invoke(t264633, NM(115), SITE(172514), t264634, uint32_t(1)); }); });
}
}
return undefined;
}
// credits 160674
Value w19063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t264752 = ({ const Value t264750 = global(NM(50), SITE(172619)); ({ const Value t264751[] = {get(self, NM(4100), SITE(172620))}; invoke(t264750, NM(1411), SITE(172621), t264751, uint32_t(1)); }); }); ({ const Value t264753[] = {Value(function(w19064, "", 1, {}, 2))}; invoke(t264752, NM(16), SITE(172622), t264753, uint32_t(1)); }); });
}
// set 161747
Value w19167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266412 = c[0]; if (t266412.undef()) t266412 = Value(object()); const Value t266413 = t266412; needObject(t266413); Value level2_110402 = get(t266413, NM(702), SITE(174209)); Value volume_110403 = get(t266413, NM(2538), SITE(174210)); Value mic_110404 = get(t266413, NM(956), SITE(174211)); 
if (!looseEqual(level2_110402, null)) {
(void)({ const Value t266415 = ({ const Value t266414[] = {Value(num(level2_110402)), Value(0.0), Value(1.6)}; call(G.lim6_5376, undefined, t266414, uint32_t(3)); }); set(self, NM(702), t266415, SITE(174212)); t266415; });
}
if (!looseEqual(volume_110403, null)) {
(void)({ const Value t266417 = ({ const Value t266416[] = {Value(num(volume_110403)), Value(0.0), Value(1.6)}; call(G.lim6_5376, undefined, t266416, uint32_t(3)); }); set(self, NM(2538), t266417, SITE(174213)); t266417; });
}
if (!looseEqual(mic_110404, null)) {
(void)({ const Value t266419 = ({ const Value t266418[] = {Value(double(i32(num(mic_110404)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5376, undefined, t266418, uint32_t(3)); }); set(self, NM(956), t266419, SITE(174214)); t266419; });
}
(void)({ const Value t266420 = self; invoke(t266420, NM(639), SITE(174215), nullptr, uint32_t(0)); });
return undefined;
}
// gain 161753
Value w19168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(174219))) ? ({ double t266423 = ({ double t266421 = Jpow(num(get(self, NM(702), SITE(174216))), 1.5); (t266421 * num(get(self, NM(2538), SITE(174217)))); }); (t266423 * num(element(({ Value t266422 = G.PLACE3_5373; element(t266422, get(self, NM(956), SITE(174218))); }), 0.0))); }) : 0.0));
}
// nm 162960
double f19340(Value kw_111021, Value r4_111022) { 
return (((num(kw_111021) * 30000.0) / M_PI) / num(r4_111022));
}
// desk 163362
Value w19363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111179 = c[0]; Value t_111180 = c[1]; 
const Value t268751 = get(self, NM(296), SITE(176132)); needObject(t268751); Value k_111181 = get(t268751, NM(152), SITE(176133)); Value X_111182 = get(t268751, NM(477), SITE(176134)); Value g_111183 = get(get(self, NM(296), SITE(176135)), NM(8), SITE(176136)); Value A3_111184 = ({ Value t268752 = G.ART2_708; element(t268752, get(self, NM(495), SITE(176137))); }); bool plane2_111185 = equal(get(get(self, NM(2201), SITE(176138)), NM(83), SITE(176139)), TX(558)); Value l_111186 = ({ Value t268754 = ({ const Value t268753[] = {get(A3_111184, NM(166), SITE(176140))}; call(X_111182, undefined, t268753, uint32_t(1)); }); add(t268754, Value(((plane2_111185 ? 0.7 : 1.62) * num(k_111181)))); }); double B14_111187 = (num(g_111183) - (0.07 * num(k_111181)));
(void)({ Value t268755 = add(l_111186, Value((0.3 * num(k_111181)))); double t268756 = (0.48 * num(k_111181)); double t268757 = Jmax(2.0, (0.07 * num(k_111181))); f2028(x_111179, t268755, Value(B14_111187), Value(t268756), Value(t268757), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t268758 = add(l_111186, Value((0.06 * num(k_111181)))); double t268759 = (B14_111187 - (0.84 * num(k_111181))); double t268760 = (0.5 * num(k_111181)); f19364(t268758, t268759, t268760, (0.84 * num(k_111181)), TX(23), MISSING, x_111179); });
(void)({ Value t268761 = add(l_111186, Value((0.11 * num(k_111181)))); double t268762 = (B14_111187 - (0.66 * num(k_111181))); double t268763 = (0.4 * num(k_111181)); f19364(t268761, t268762, t268763, (0.52 * num(k_111181)), TX(14607), 0.5, x_111179); });
(void)({ double t268764 = (B14_111187 - (0.9 * num(k_111181))); double t268765 = (0.64 * num(k_111181)); f19364(l_111186, t268764, t268765, (0.07 * num(k_111181)), TX(2783), MISSING, x_111179); });
(void)({ Value t268766 = add(l_111186, Value((0.27 * num(k_111181)))); double t268767 = (B14_111187 - (1.02 * num(k_111181))); double t268768 = (0.05 * num(k_111181)); double t268769 = (0.12 * num(k_111181)); f19364(t268766, t268767, t268768, t268769, G.DARK16_5404, 0.0, x_111179); });
(void)({ Value t268770 = add(l_111186, Value((0.06 * num(k_111181)))); double t268771 = (B14_111187 - (1.4 * num(k_111181))); double t268772 = (0.5 * num(k_111181)); f19364(t268770, t268771, t268772, (0.38 * num(k_111181)), TX(14608), 1.1, x_111179); });
(void)({ const Value t268773 = x_111179; invoke(t268773, NM(35), SITE(176141), nullptr, uint32_t(0)); });
(void)({ const Value t268774 = x_111179; invoke(t268774, NM(119), SITE(176142), nullptr, uint32_t(0)); });
(void)({ const Value t268775 = x_111179; ({ const Value t268776[] = {add(l_111186, Value((0.09 * num(k_111181)))), Value((B14_111187 - (1.37 * num(k_111181)))), Value((0.44 * num(k_111181))), Value((0.32 * num(k_111181)))}; invoke(t268775, NM(120), SITE(176143), t268776, uint32_t(4)); }); });
(void)({ const Value t268777 = x_111179; invoke(t268777, NM(121), SITE(176144), nullptr, uint32_t(0)); });
Value n3_111189 = ({ const Value t268778[] = {Value(({ Value t268781 = ({ const Value t268779 = get(t_111180, NM(0), SITE(176145)); truthy(t268779) ? t268779 : Value(0.0); }); (num(t268781) / num(({ const Value t268780 = get(t_111180, NM(2005), SITE(176146)); truthy(t268780) ? t268780 : Value(6000.0); }))); }))}; call(G.clamp26_5397, undefined, t268778, uint32_t(1)); });
(void)({ const Value t268782 = get(G.C_30, NM(1627), SITE(176147)); set(x_111179, NM(289), t268782, SITE(176148)); t268782; });
(void)({ const double t268783 = Jmax(1.0, (0.025 * num(k_111181))); set(x_111179, NM(290), Value(t268783), SITE(176149)); t268783; });
(void)({ const Value t268784 = x_111179; invoke(t268784, NM(119), SITE(176150), nullptr, uint32_t(0)); });
(void)({ const Value t268785 = x_111179; ({ const Value t268786[] = {add(l_111186, Value((0.1 * num(k_111181)))), Value((B14_111187 - (1.09 * num(k_111181))))}; invoke(t268785, NM(326), SITE(176151), t268786, uint32_t(2)); }); });
(void)({ const Value t268787 = x_111179; ({ const Value t268788[] = {add(l_111186, Value(((0.1 + (0.24 * num(n3_111189))) * num(k_111181)))), Value((B14_111187 - ((1.12 + (0.1 * num(n3_111189))) * num(k_111181)))), add(l_111186, Value(((0.1 + (0.42 * num(n3_111189))) * num(k_111181)))), Value((B14_111187 - ((1.09 + (0.24 * num(n3_111189))) * num(k_111181))))}; invoke(t268787, NM(327), SITE(176152), t268788, uint32_t(4)); }); });
(void)({ const Value t268789 = x_111179; invoke(t268789, NM(291), SITE(176153), nullptr, uint32_t(0)); });
(void)({ const Value t268790 = x_111179; invoke(t268790, NM(40), SITE(176154), nullptr, uint32_t(0)); });
(void)({ const Value t268791 = TX(4236); set(x_111179, NM(27), t268791, SITE(176155)); t268791; });
(void)({ const Value t268792 = x_111179; ({ const Value t268793[] = {add(l_111186, Value((0.5 * num(k_111181)))), Value((B14_111187 - (0.955 * num(k_111181)))), Value((0.1 * num(k_111181))), Value((0.055 * num(k_111181)))}; invoke(t268792, NM(46), SITE(176156), t268793, uint32_t(4)); }); });
(void)({ const Value t268794 = TX(14609); set(x_111179, NM(27), t268794, SITE(176157)); t268794; });
(void)({ const Value t268795 = x_111179; invoke(t268795, NM(119), SITE(176158), nullptr, uint32_t(0)); });
(void)({ const Value t268796 = x_111179; ({ const Value t268797[] = {add(l_111186, Value((0.55 * num(k_111181)))), Value((B14_111187 - (0.955 * num(k_111181)))), Value((0.042 * num(k_111181))), Value(M_PI), Value(G.TAU66_5398)}; invoke(t268796, NM(275), SITE(176159), t268797, uint32_t(5)); }); });
(void)({ const Value t268798 = x_111179; invoke(t268798, NM(204), SITE(176160), nullptr, uint32_t(0)); });
(void)({ const Value t268799 = (less(get(t_111180, NM(2531), SITE(176161)), Value(0.0), 1) ? TX(12224) : TX(14610)); set(x_111179, NM(27), t268799, SITE(176162)); t268799; });
(void)({ const Value t268800 = x_111179; invoke(t268800, NM(119), SITE(176163), nullptr, uint32_t(0)); });
(void)({ const Value t268801 = x_111179; ({ const Value t268802[] = {add(l_111186, Value((0.17 * num(k_111181)))), Value((B14_111187 - (0.75 * num(k_111181)))), Value(Jmax(1.0, (0.025 * num(k_111181)))), Value(0.0), Value(G.TAU66_5398)}; invoke(t268801, NM(275), SITE(176164), t268802, uint32_t(5)); }); });
(void)({ const Value t268803 = x_111179; invoke(t268803, NM(204), SITE(176165), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1778), SITE(176166)), NM(1963), SITE(176167)))) {
(void)({ const Value t268804 = self; ({ const Value t268805[] = {x_111179}; invoke(t268804, NM(2191), SITE(176168), t268805, uint32_t(1)); }); });
}
return undefined;
}
// open 163688
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111299 = c[0]; 
Value s2_111300 = get(self, NM(103), SITE(176582)); Value H7_111301 = ({ const Value t269261 = w_111299; ({ const Value t269262[] = {s2_111300}; invoke(t269261, NM(42), SITE(176583), t269262, uint32_t(1)); }); }); Value a2_111302 = ({ const Value t269263 = w_111299; ({ const Value t269264[] = {s2_111300}; invoke(t269263, NM(694), SITE(176584), t269264, uint32_t(1)); }); }); Value height_111303 = Value(function(w19395, "height", 1, {s2_111300, H7_111301, w_111299}, 2));
return ({ const Value t269265 = global(NM(50), SITE(176585)); ({ const Value t269266[] = {({ const Value t269267 = global(NM(50), SITE(176586)); ({ const Value t269268[] = {({ const Value t269269 = get(w_111299, NM(1188), SITE(176587)); truthy(t269269) ? t269269 : w_111299; })}; invoke(t269267, NM(1608), SITE(176588), t269268, uint32_t(1)); }); }), made(SHAPE(2679), {a2_111302, H7_111301, height_111303, Value(function(w19396, "heading", 0, {a2_111302}, 2)), Value(function(w19397, "lanes", 0, {}, 2)), Value(function(w19398, "blind", 0, {}, 2)), Value(function(w19399, "wires", 0, {}, 2)), null, null, Value(function(w19400, "list", 3, {w_111299}, 2)), Value(function(w19401, "at", 2, {w_111299, height_111303, a2_111302, s2_111300, H7_111301, self}, 2))})}; invoke(t269265, NM(55), SITE(176589), t269266, uint32_t(2)); }); });
}
// back 166019
Value w19625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112473 = get(self, NM(790), SITE(179289)); Value y_112474 = ({ const Value t272136[] = {({ const Value t272137 = self; invoke(t272137, NM(732), SITE(179290), nullptr, uint32_t(0)); }), get(T6_112473, NM(143), SITE(179291))}; call(G.oursAt_297, undefined, t272136, uint32_t(2)); }); double d_112475 = (num(y_112474) - num(get(get(self, NM(150), SITE(179292)), NM(8), SITE(179293))));
if (((std::fabs(d_112475) > 0.002) && (std::fabs(d_112475) < 3.0))) {
{
(void)({ const Value t272138 = get(self, NM(150), SITE(179294)); ({ const Value t272139[] = {Value(d_112475)}; invoke(t272138, NM(2047), SITE(179295), t272139, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(179296)), NM(850), SITE(179297))) * d_112475) < 0.0)) {
(void)({ const Value t272140 = get(self, NM(150), SITE(179298)); const Value t272142 = get(t272140, NM(850), SITE(179299)); const double t272143 = (num(t272142) * 0.3); set(t272140, NM(850), Value(t272143), SITE(179300)); t272143; });
}
}
}
(void)({ const Value t272144 = self; invoke(t272144, NM(716), SITE(179301), nullptr, uint32_t(0)); });
return undefined;
}
// clamp32 166250
Value w19635(const Call& c) { (void)c;     Value x_112572 = c[0]; Value t272614 = c[1]; if (t272614.undef()) t272614 = Value(0.0); Value a2_112573 = t272614; Value t272615 = c[2]; if (t272615.undef()) t272615 = Value(1.0); Value b_112574 = t272615; 
return (less(x_112572, a2_112573, 0) ? a2_112573 : (less(x_112572, b_112574, 1) ? b_112574 : x_112572));
}
// constructor 166359
Value w19647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272775 = construct(G.Spring_5532, nullptr, uint32_t(0)); set(self, NM(116), t272775, SITE(179843)); t272775; });
(void)({ const Value t272776 = construct(G.Spring_5532, nullptr, uint32_t(0)); set(self, NM(61), t272776, SITE(179844)); t272776; });
(void)({ const Value t272777 = construct(G.Spring_5532, nullptr, uint32_t(0)); set(self, NM(174), t272777, SITE(179845)); t272777; });
(void)({ const Value t272778 = self; invoke(t272778, NM(1390), SITE(179846), nullptr, uint32_t(0)); });
return self;
}
// level2 167702
Value w19777(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113044 = c.fn->held_()[0]; const Value FUEL0_113088 = c.fn->held_()[1]; const Value t_113043 = c.fn->held_()[2];  Value X_113212 = c[0]; Value Y_113213 = c[1]; 
Value W9_113214 = get(({ const Value t275260 = x_113044; ({ const Value t275261[] = {FUEL0_113088}; invoke(t275260, NM(28), SITE(182865), t275261, uint32_t(1)); }); }), NM(29), SITE(182866));
(void)({ const Value t275262 = TX(14759); set(x_113044, NM(27), t275262, SITE(182867)); t275262; });
(void)({ const Value t275263 = x_113044; ({ const Value t275264[] = {X_113212, add(Y_113213, Value(4.0)), W9_113214, Value(2.5)}; invoke(t275263, NM(46), SITE(182868), t275264, uint32_t(4)); }); });
(void)({ const Value t275265 = TX(12); set(x_113044, NM(27), t275265, SITE(182869)); t275265; });
(void)({ const Value t275266 = x_113044; ({ const Value t275267[] = {X_113212, add(Y_113213, Value(4.0)), Value((num(W9_113214) * num(({ const Value t275268[] = {Value(({ Value t275270 = get(t_113043, NM(2584), SITE(182870)); (num(t275270) / num(({ const Value t275269 = get(self, NM(775), SITE(182871)); truthy(t275269) ? t275269 : get(t_113043, NM(2584), SITE(182872)); }))); }))}; call(G.clamp35_5551, undefined, t275268, uint32_t(1)); })))), Value(2.5)}; invoke(t275266, NM(46), SITE(182873), t275267, uint32_t(4)); }); });
return undefined;
}
// down5 168358
Value w19847(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113487 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113504 = c[0]; 
if (truthy(f3_113487->v)) {
return undefined;
}
(void)(f3_113487->v = made(SHAPE(2766), {get(e_113504, NM(2563), SITE(183275)), get(e_113504, NM(2558), SITE(183276)), get(e_113504, NM(2559), SITE(183277)), get(self, NM(81), SITE(183278)), Value(false), Value(0.0), get(e_113504, NM(2558), SITE(183279)), ({ const Value t275810 = global(NM(218), SITE(183280)); invoke(t275810, NM(219), SITE(183281), nullptr, uint32_t(0)); })}));
(void)({ const bool t275811 = false; set(self, NM(4013), Value(t275811), SITE(183282)); t275811; });
return undefined;
}
// constructor 169168
Value w19933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_113834 = c[0]; 
(void)({ const Value t276768 = pad3_113834; set(self, NM(969), t276768, SITE(184163)); t276768; });
(void)({ const double t276769 = 1.0; set(self, NM(449), Value(t276769), SITE(184164)); t276769; });
(void)({ const Value t276770 = Value(array()); set(self, NM(1984), t276770, SITE(184165)); t276770; });
(void)({ const double t276771 = 0.0; set(self, NM(790), Value(t276771), SITE(184166)); t276771; });
(void)({ const double t276773 = ({ const double t276772 = 0.0; set(self, NM(4), Value(t276772), SITE(184167)); t276772; }); set(self, NM(103), Value(t276773), SITE(184168)); t276773; });
(void)({ const Value t276774 = listed({Value(0.0), Value(0.0)}); set(self, NM(2318), t276774, SITE(184169)); t276774; });
(void)({ const Value t276775 = null; set(self, NM(38), t276775, SITE(184170)); t276775; });
(void)({ const double t276776 = 0.0; set(self, NM(282), Value(t276776), SITE(184171)); t276776; });
(void)({ const double t276777 = 0.0; set(self, NM(152), Value(t276777), SITE(184172)); t276777; });
return self;
}
// function 169280
Value w19943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113872 = c[0]; 
return Value(({ Value t276905 = get(h4_113872, NM(129), SITE(184285)); less(t276905, get(self, NM(790), SITE(184286)), 1); }));
}
// function 169994
Value w19983(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114094 = c.fn->held_()[0];  Value p2_114110 = c[0]; 
return ({ const Value t277770[] = {p2_114110, X_114094, get(self, NM(702), SITE(185175)), get(self, NM(61), SITE(185176))}; construct(G.Rival_5274, t277770, uint32_t(4)); });
}
// act 171486
Value w20186(const Call& c) { (void)c;     Value x_114419 = c[0]; 
(void)({ const double t278368 = 1.0; set(get(x_114419, NM(116), SITE(185982)), NM(2217), Value(t278368), SITE(185983)); t278368; });
return undefined;
}
// lines 171661
Value w20224(const Call& c) { (void)c;      
return listed({listed({TX(2649), TX(15670), TX(15671)}), listed({TX(2), TX(15672)}), listed({TX(2649), TX(15673), TX(113)})});
}
// function 171852
Value w20281(const Call& c) { (void)c;     Value x_114516 = c[0]; 
return get(get(x_114516, NM(116), SITE(186163)), NM(100), SITE(186164));
}
// function 172676
Value w20380(const Call& c) { (void)c;   const Value f3_114668 = c.fn->held_()[0];  Value x_114669 = c[0]; 
return Value(equal(get(x_114669, NM(116), SITE(186319)), f3_114668));
}
// ok 173330
Value w20562(const Call& c) { (void)c;     Value s2_114928 = c[0]; 
return ({ const Value t279122 = get(s2_114928, NM(1508), SITE(186687)); ({ const Value t279123[] = {Value(function(w20563, "", 1, {s2_114928}, 2))}; invoke(t279122, NM(73), SITE(186688), t279123, uint32_t(1)); }); });
}
// function 173478
Value w20596(const Call& c) { (void)c;   const Value id_114969 = c.fn->held_()[0];  Value x_114971 = c[0]; 
return Value(({ Value t279219 = get(x_114971, NM(80), SITE(186759)); equal(t279219, Value(num(id_114969))); }));
}
// oneIn 174929
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value p_115325 = c[0]; 
double n3_115326 = Jmax(2.0, Jround((1.0 / num(p_115325))));
return glue({TX(16231), ({ const Value t280523 = element(G.WORD2_5934, n3_115326); truthy(t280523) ? t280523 : ((n3_115326 < 18.0) ? TX(16232) : ((n3_115326 < 30.0) ? TX(16233) : TX(3603))); })});
}
// hopeOf 175330
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115374 = c[0]; Value c2_115375 = c[1]; Value dist_115376 = c[2]; 
Value m3_115377 = ({ const Value t280629[] = {s2_115374, get(c2_115375, NM(495), SITE(187870)), dist_115376}; call(G.markOf_5954, undefined, t280629, uint32_t(3)); }); Value e_115378 = ({ const Value t280630[] = {c2_115375, dist_115376}; call(G.expected_5813, undefined, t280630, uint32_t(2)); });
return glue({TX(16258), ({ const Value t280631[] = {m3_115377}; call(G.sec5_5707, undefined, t280631, uint32_t(1)); }), TX(3792), (less(e_115378, m3_115377, 2) ? TX(16259) : (less(e_115378, Value((num(m3_115377) * 1.008)), 2) ? TX(16260) : glue({TX(16261), ({ const Value t280632[] = {Value((num(e_115378) - num(m3_115377)))}; call(G.sec5_5707, undefined, t280632, uint32_t(1)); }), TX(16262)}))), TX(67)});
}
// lose 175662
Value w20919(const Call& c) { (void)c;     Value s2_115696 = c[0]; Value n3_115697 = c[1]; 
(void)({ Value t282069 = get(s2_115696, NM(2196), SITE(189359)); ({ const Value t282068 = ({ const Value t282066 = ({ const Value t282065 = get(get(s2_115696, NM(2196), SITE(189356)), NM(1477), SITE(189357)); truthy(t282065) ? t282065 : Value(array()); }); ({ const Value t282067[] = {Value(function(w20920, "", 1, {n3_115697}, 2))}; invoke(t282066, NM(70), SITE(189358), t282067, uint32_t(1)); }); }); set(t282069, NM(1477), t282068, SITE(189360)); t282068; }); });
return undefined;
}
// function 175684
Value w20937(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282102 = self; invoke(t282102, NM(1307), SITE(189383), nullptr, uint32_t(0)); });
}
// function 177110
Value w21086(const Call& c) { (void)c;     Value c2_116141 = c[0]; 
return ({ const Value t283315 = get(c2_116141, NM(1613), SITE(190810)); ({ const Value t283316[] = {get(c2_116141, NM(7), SITE(190811))}; invoke(t283315, NM(2211), SITE(190812), t283316, uint32_t(1)); }); });
}
// kettle 177314
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6075;
}
// function 179740
Value w21478(const Call& c) { (void)c;     Value c2_116960 = c[0]; 
return ({ const Value t285470 = c2_116960; ({ const Value t285471[] = {TX(1534), Value(function(w21479, "", 1, {c2_116960}, 2))}; invoke(t285470, NM(2431), SITE(192411), t285471, uint32_t(2)); }); });
}
// weeks2 179780
Value w21488(const Call& c) { (void)c;     Value q2_116983 = c[0]; Value s2_116984 = c[1]; Value L5_116985 = c[2]; 
return made(SHAPE(2947), {Value(Jmod((std::floor((((num(({ const Value t285532 = get(q2_116983, NM(2120), SITE(192487)); truthy(t285532) ? t285532 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_116984), 4.0)), Value(!(Jmod(num(s2_116984), 3.0) == 1.0))});
}
// function 179943
Value w21508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117039 = c[0]; 
const Value t285690 = c2_117039; needObject(t285690); Value P15_117040 = get(t285690, NM(876), SITE(192597)); Value w_117041 = ({ const Value t285691[] = {TX(3153), get(P15_117040, NM(715), SITE(192598)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t285691, uint32_t(3)); }); double x_117042 = (num(get(P15_117040, NM(1717), SITE(192599))) - 0.62);
(void)({ const Value t285696 = ({ const Value t285694 = ({ const Value t285692 = w_117041; ({ const Value t285693[] = {TX(500), Value(3.0)}; invoke(t285692, NM(1131), SITE(192600), t285693, uint32_t(2)); }); }); ({ const Value t285695[] = {Value(x_117042), Value(1.3)}; invoke(t285694, NM(1127), SITE(192601), t285695, uint32_t(2)); }); }); ({ const Value t285697[] = {Value(1.0)}; invoke(t285696, NM(169), SITE(192602), t285697, uint32_t(1)); }); });
Value t0_117043 = get(w_117041, NM(174), SITE(192603));
(void)({ const Value t285706 = ({ const Value t285704 = ({ const Value t285702 = ({ const Value t285700 = ({ const Value t285698 = w_117041; ({ const Value t285699[] = {TX(1600), Value(2.4)}; invoke(t285698, NM(1131), SITE(192604), t285699, uint32_t(2)); }); }); ({ const Value t285701[] = {TX(1209), Value(1.8)}; invoke(t285700, NM(1131), SITE(192605), t285701, uint32_t(2)); }); }); ({ const Value t285703[] = {TX(925), Value(1.2)}; invoke(t285702, NM(1131), SITE(192606), t285703, uint32_t(2)); }); }); ({ const Value t285705[] = {get(P15_117040, NM(715), SITE(192607)), Value(1.1)}; invoke(t285704, NM(1127), SITE(192608), t285705, uint32_t(2)); }); }); invoke(t285706, NM(101), SITE(192609), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117041, NM(174), SITE(192610)), Value(array()), listed({listed({Value(0.0), TX(4490), Value(0.0), Value(0.85), add(t0_117043, Value(0.4))}), listed({add(t0_117043, Value(0.4)), TX(1438), Value((-3.0)), Value(0.85)})}), Value(function(w21509, "at", 1, {w_117041, t0_117043}, 2))});
}
// lift 180056
Value w21555(const Call& c) { (void)c;      
return undefined;
}
// half3 180164
Value w21560(const Call& c) { Globals& G = *now_; (void)c;     Value p_117134 = c[0]; Value t285980 = c[1]; if (t285980.undef()) t285980 = Value(0.5); Value w_117135 = t285980; 
(void)({ const Value t285981 = p_117134; ({ const Value t285982[] = {glue({TX(89), Value(((-num(w_117135)) / 2.0)), TX(12300), Value(((-num(w_117135)) / 2.0)), TX(67), Value((num(w_117135) * 0.5)), TX(17100), Value((num(w_117135) * 0.52)), TX(393), Value((num(w_117135) / 2.0)), TX(67), Value((num(w_117135) * 0.5)), TX(67), Value((num(w_117135) / 2.0)), TX(11854)}), TX(4759), G.INK14_6190, Value(0.01)}; invoke(t285981, NM(550), SITE(192791), t285982, uint32_t(4)); }); });
(void)({ const Value t285983 = p_117134; ({ const Value t285984[] = {glue({TX(89), Value(((-num(w_117135)) / 2.0)), TX(12300), Value(((-num(w_117135)) / 2.0)), TX(67), Value((num(w_117135) * 0.5)), TX(17100), Value((num(w_117135) * 0.52))}), Value(0.0), TX(4380), Value(0.02)}; invoke(t285983, NM(550), SITE(192792), t285984, uint32_t(4)); }); });
for (Walk t285985(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t285985.next();) { const Value t285986 = listOf(t285985.now()); Value a2_117136 = element(t285986, 0.0); Value b_117137 = element(t285986, 1.0); Value r4_117138 = element(t285986, 2.0);
(void)({ const Value t285987 = p_117134; ({ const Value t285988[] = {Value(((num(a2_117136) * num(w_117135)) * 2.0)), Value(((num(b_117137) * num(w_117135)) * 2.0)), r4_117138, Value((num(r4_117138) * 0.8)), TX(17101), Value(0.0)}; invoke(t285987, NM(549), SITE(192793), t285988, uint32_t(6)); }); });
}
return undefined;
}
// function 182452
Value w21843(const Call& c) { (void)c;      
return Value(1.0);
}
// due2 183013
Value w21909(const Call& c) { (void)c;      
return Value(0.0);
}
// VOICE3 183173
Value w21921(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118136 = c[0]; 
return (truthy(element(G.OWN9_6230, room9_118136)) ? ({ const Value t288529 = get(element(G.OWN9_6230, room9_118136), NM(1473), SITE(194716)); truthy(t288529) ? t288529 : get(element(G.OWN9_6230, room9_118136), NM(2414), SITE(194717)); }) : room9_118136);
}
// hear 183380
Value w21946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118205 = c[0]; 
(void)({ const Value t288894 = dt_118205; set(self, NM(4403), t288894, SITE(195093)); t288894; });
Value h4_118206 = get(self, NM(2414), SITE(195094)); Value cues_118207 = Value(function(w21947, "cues", 4, {dt_118205, h4_118206, self}, 2)); Value r4_118208 = get(self, NM(617), SITE(195095)); Value s2_118209 = get(self, NM(2342), SITE(195096));
if (truthy(r4_118208)) {
(void)({ const Value t288895[] = {r4_118208, Value(function(w21950, "", 0, {r4_118208, self}, 2)), get(r4_118208, NM(123), SITE(195097)), get(r4_118208, NM(428), SITE(195098))}; call(cues_118207, undefined, t288895, uint32_t(4)); });
} else {
if (truthy(s2_118209)) {
(void)({ const Value t288896[] = {s2_118209, Value(function(w21951, "", 0, {s2_118209, self}, 2)), Value(0.0), get(s2_118209, NM(85), SITE(195099))}; call(cues_118207, undefined, t288896, uint32_t(4)); });
}
}
if (truthy(({ const bool t288897 = equal(get(self, NM(673), SITE(195100)), TX(3157)); !t288897 ? Value(t288897) : get(self, NM(76), SITE(195101)); }))) {
(void)({ Value t288899; t288899 = ({ const Value t288900 = h4_118206; const Value t288901 = get(t288900, NM(761), SITE(195102)); if (t288901.none()) goto L288898; ({ const Value t288902[] = {TX(4495), ({ const bool t288904 = !!truthy(get(self, NM(2572), SITE(195103))); !t288904 ? Value(t288904) : ({ const Value t288903[] = {get(self, NM(174), SITE(195104)), get(self, NM(76), SITE(195105))}; call(G.pumping_6004, undefined, t288903, uint32_t(2)); }); }), ({ const Value t288905 = self; ({ const Value t288906[] = {(truthy(({ Value t288912; t288912 = get(({ const Value t288913 = get(self, NM(142), SITE(195114)); if (t288913.none()) goto L288911; get(t288913, NM(81), SITE(195115)); }), NM(4404), SITE(195116)); L288911: t288912; })) ? ({ const Value t288907[] = {Value(({ Value t288910 = ({ const Value t288908 = get(self, NM(789), SITE(195106)); ({ const Value t288909[] = {add(get(get(get(get(self, NM(142), SITE(195107)), NM(81), SITE(195108)), NM(4404), SITE(195109)), NM(7), SITE(195110)), Value(0.3))}; invoke(t288908, NM(477), SITE(195111), t288909, uint32_t(1)); }); }); (num(t288910) / num(get(get(self, NM(789), SITE(195112)), NM(4), SITE(195113)))); }))}; call(G.clamp53_6314, undefined, t288907, uint32_t(1)); }) : Value(0.8))}; invoke(t288905, NM(2221), SITE(195117), t288906, uint32_t(1)); }); })}; call(t288901, t288900, t288902, uint32_t(3)); }); }); L288898: t288899; });
} else {
(void)({ Value t288915; t288915 = ({ const Value t288916 = h4_118206; const Value t288917 = get(t288916, NM(761), SITE(195118)); if (t288917.none()) goto L288914; ({ const Value t288918[] = {TX(4495), null}; call(t288917, t288916, t288918, uint32_t(2)); }); }); L288914: t288915; });
}
(void)({ Value t288920; t288920 = ({ const Value t288921 = h4_118206; const Value t288922 = get(t288921, NM(1307), SITE(195119)); if (t288922.none()) goto L288919; ({ const Value t288923[] = {({ const Value t288924 = listed({r4_118208, s2_118209}); ({ const Value t288925[] = {global(NM(332), SITE(195120))}; invoke(t288924, NM(70), SITE(195121), t288925, uint32_t(1)); }); })}; call(t288922, t288921, t288923, uint32_t(1)); }); }); L288919: t288920; });
(void)({ const double t288926 = 0.0; set(self, NM(4403), Value(t288926), SITE(195122)); t288926; });
return undefined;
}
// sound 184634
Value w22171(const Call& c) { (void)c;   const Value snd_118815 = c.fn->held_()[0];  Value q2_118817 = restArgs(c, 0); 
return ({ Value t290614; t290614 = ({ const Value t290615 = snd_118815; if (t290615.none()) goto L290613; ({ Arr* t290616 = array(1); spread(t290616, q2_118817); const Value t290616r = invoke(t290615, NM(1103), SITE(196716), t290616->a, uint32_t(t290616->n)); keep(t290616); t290616r; }); }); L290613: t290614; });
}
// on 185207
Value w22256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119175 = c[0]; Value n3_119176 = c[1]; 
return Value(({ Value t291467 = ({ const Value t291465[] = {get(c2_119175, NM(174), SITE(197185)), element(G.LOTS3_6425, n3_119176), add(element(G.LOTS3_6425, n3_119176), Value(0.16))}; call(G.st3_6391, undefined, t291465, uint32_t(3)); }); (num(t291467) * (0.8 + (0.2 * num(({ const Value t291466[] = {get(c2_119175, NM(174), SITE(197186)), add(element(G.LOTS3_6425, n3_119176), Value(0.1)), add(element(G.LOTS3_6425, n3_119176), Value(1.3))}; call(G.st3_6391, undefined, t291466, uint32_t(3)); }))))); }));
}
// function 185253
Value w22267(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119195 = num(c.fn->held_()[0]);  Value p2_119216 = c[0]; 
(void)({ const Value t291559 = p2_119216; ({ const Value t291560[] = {Value((H7_119195 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17516), G.INK17_6387, Value(0.0), Value(0.02)}; invoke(t291559, NM(61), SITE(197237), t291560, uint32_t(8)); }); });
(void)({ const Value t291561 = p2_119216; ({ const Value t291562[] = {listed({listed({Value((H7_119195 + 1.05)), Value(1.5)}), listed({Value((H7_119195 + 1.05)), Value(2.22)})}), TX(17517), Value(0.045)}; invoke(t291561, NM(117), SITE(197238), t291562, uint32_t(3)); }); });
(void)({ const Value t291563 = p2_119216; ({ const Value t291564[] = {glue({TX(89), Value((H7_119195 + 0.46)), TX(17518), Value((H7_119195 + 0.47)), TX(17519), Value((H7_119195 + 0.68)), TX(17520), Value((H7_119195 + 0.89)), TX(17519), Value((H7_119195 + 0.9)), TX(17521)}), TX(17522), Value(0.0)}; invoke(t291563, NM(550), SITE(197239), t291564, uint32_t(3)); }); });
(void)({ const Value t291565 = p2_119216; ({ const Value t291566[] = {Value((H7_119195 + 0.68)), Value(1.89), Value(0.1), TX(17522), Value(0.0)}; invoke(t291565, NM(171), SITE(197240), t291566, uint32_t(5)); }); });
return undefined;
}
// rng8 185455
Value w22290(const Call& c) { (void)c;     Box* s2_119307 = box(c[0]); 
return Value(function(w22291, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119307), 0)}, 2));
}
// turning 185760
Value w22326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119390 = get(self, NM(174), SITE(197797));
return ({ const bool t292260 = (equal(get(self, NM(220), SITE(197798)), TX(3344)) && !truthy(get(self, NM(617), SITE(197799)))); !t292260 ? Value(t292260) : ({ const Value t292259 = ({ const Value t292257 = G.TRY2_6414; ({ const Value t292258[] = {Value(function(w22327, "", 1, {t_119390}, 2))}; invoke(t292257, NM(73), SITE(197800), t292258, uint32_t(1)); }); }); truthy(t292259) ? t292259 : Value(less(t_119390, Value(G.START5_6415), 3)); }); });
}
// mug 186232
Value w22365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293017 = self; needObject(t293017); Value x_119694 = get(t293017, NM(7), SITE(198544)); Value L5_119695 = get(t293017, NM(207), SITE(198545)); Value low9_119696 = get(t293017, NM(433), SITE(198546)); Value w_119697 = get(t293017, NM(4), SITE(198547)); Value T6_119698 = get(t293017, NM(790), SITE(198548)); Value X_119699 = (truthy(low9_119696) ? get(L5_119695, NM(2395), SITE(198549)) : Value((num(w_119697) * 0.125))); Value Y_119700 = ({ Value t293018 = get(L5_119695, NM(790), SITE(198550)); add(t293018, Value((truthy(low9_119696) ? 26.0 : 34.0))); }); double k_119701 = (num(get(L5_119695, NM(152), SITE(198551))) * 0.92); Value p_119702 = ({ const Value t293019[] = {x_119694, Value(k_119701)}; construct(G.Pen5_6441, t293019, uint32_t(2)); }); double H7_119703 = (truthy(low9_119696) ? 1.0 : (-1.0));
(void)({ Value t293020 = add(X_119699, Value(5.0)); Value t293021 = add(Y_119700, Value(2.0)); f2028(x_119694, t293020, t293021, Value((0.075 * k_119701)), Value((0.03 * k_119701)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t293022 = p_119702; ({ const Value t293023[] = {X_119699, Y_119700, Value(function(w22366, "", 1, {low9_119696, Value(H7_119703)}, 2))}; invoke(t293022, NM(81), SITE(198552), t293023, uint32_t(3)); }); });
{ double n3_119706 = 0.0;
for (; (n3_119706 < 5.0); (n3_119706 = (n3_119706 + 1.0))) {
{
Value u_119707 = f417(T6_119698, 0.16, n3_119706, Value(5.0), undefined);
(void)({ Value t293028 = ({ Value t293026 = add(X_119699, Value((4.0 * std::sin(({ double t293025 = (num(u_119707) * 5.0); (t293025 + n3_119706); }))))); add(t293026, Value((3.0 * num(u_119707)))); }); double t293029 = ({ double t293027 = (num(Y_119700) - (0.1 * k_119701)); (t293027 - (num(u_119707) * 34.0)); }); double t293030 = (3.0 + (8.0 * num(u_119707))); Value t293031 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t293032 = (0.15 * std::sin((num(u_119707) * M_PI))); f425(x_119694, t293028, Value(t293029), t293030, t293031, Value(t293032), Value(n3_119706)); });
}
} }
return undefined;
}
// function 186693
Value w22444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_119952 = c.fn->held_()[0]; const Value k_119951 = c.fn->held_()[1];  Value p2_119955 = c[0]; 
for (Walk t293606(listed({Value(0.16), Value(0.84)})); t293606.next();) { Value a2_119956 = t293606.now();
{
(void)({ const Value t293607 = p2_119955; ({ const Value t293608[] = {Value((num(a2_119956) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12113)}; invoke(t293607, NM(61), SITE(198949), t293608, uint32_t(5)); }); });
}
}
(void)({ const Value t293609 = p2_119955; ({ const Value t293610[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6475), Value(0.03), TX(17729), Value(0.0)}; invoke(t293609, NM(61), SITE(198950), t293610, uint32_t(6)); }); });
(void)({ const Value t293611 = self; ({ const Value t293612[] = {p2_119955}; invoke(t293611, NM(1867), SITE(198951), t293612, uint32_t(1)); }); });
for (Walk t293613(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17730), TX(17640)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17731), TX(17640)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17732), TX(17640)})})); t293613.next();) { const Value t293614 = listOf(t293613.now()); Value a2_119957 = element(t293614, 0.0); Value w_119958 = element(t293614, 1.0); Value h4_119959 = element(t293614, 2.0); Value c2_119960 = element(t293614, 3.0); Value e_119961 = element(t293614, 4.0);
(void)({ const Value t293615 = p2_119955; ({ const Value t293616[] = {a2_119957, Value(0.0), Value(function(w22445, "", 1, {w_119958, h4_119959, c2_119960, e_119961}, 2))}; invoke(t293615, NM(664), SITE(198952), t293616, uint32_t(3)); }); });
}
(void)({ const Value t293617 = self; ({ const Value t293618[] = {p2_119955}; invoke(t293617, NM(4436), SITE(198953), t293618, uint32_t(1)); }); });
(void)({ const Value t293619 = TX(225); set(x_119952, NM(325), t293619, SITE(198954)); t293619; });
(void)({ const Value t293620 = x_119952; invoke(t293620, NM(119), SITE(198955), nullptr, uint32_t(0)); });
{ double i_119963 = 0.0;
for (; (i_119963 <= 30.0); (i_119963 = (i_119963 + 1.0))) {
(void)({ const Value t293622 = x_119952; ({ const Value t293623[] = {Value(({ double t293624 = (i_119963 / 30.0); (t293624 * G.WIDE15_6475); })), ({ const Value t293625 = self; ({ const Value t293626[] = {Value((i_119963 / 30.0))}; invoke(t293625, NM(49), SITE(198956), t293626, uint32_t(1)); }); })}; invoke(t293622, NM(276), SITE(198957), t293623, uint32_t(2)); }); });
} }
(void)({ const Value t293627 = TX(17733); set(x_119952, NM(289), t293627, SITE(198958)); t293627; });
(void)({ const double t293628 = ((0.0036 * num(k_119951)) / num(k_119951)); set(x_119952, NM(290), Value(t293628), SITE(198959)); t293628; });
(void)({ const Value t293629 = x_119952; invoke(t293629, NM(291), SITE(198960), nullptr, uint32_t(0)); });
return undefined;
}
// outside 187078
Value w22496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120152 = c[0]; 
const Value t294175 = self; needObject(t294175); Value k_120153 = get(t294175, NM(152), SITE(199311)); Value g_120154 = get(t294175, NM(127), SITE(199312)); Value t_120155 = get(t294175, NM(174), SITE(199313)); Value P15_120156 = get(t294175, NM(876), SITE(199314)); const Value t294176 = listOf(G.PANE3_6499); Value a2_120157 = element(t294176, 0.0); Value y02_120158 = element(t294176, 1.0); Value pw_120159 = element(t294176, 2.0); Value ph_120160 = element(t294176, 3.0); double X_120161 = Jround((num(a2_120157) * num(k_120153))); double Y_120162 = Jround(({ Value t294177 = get(self, NM(368), SITE(199315)); (num(t294177) - (num(add(y02_120158, ph_120160)) * num(k_120153))); })); Value w_120163 = get(get(self, NM(294), SITE(199316)), NM(29), SITE(199317)); Value h4_120164 = get(get(self, NM(294), SITE(199318)), NM(42), SITE(199319)); Value fall3_120165 = (truthy(({ const Value t294179 = get(self, NM(780), SITE(199320)); truthy(t294179) ? t294179 : Value(!truthy(get(self, NM(1132), SITE(199321)))); })) ? Value(1.0) : ({ const Value t294178[] = {t_120155, Value(1.6), Value(7.6)}; call(G.st5_6473, undefined, t294178, uint32_t(3)); })); double X0_120166 = (X_120161 + (num(w_120163) / 2.0)); double Y0_120167 = ({ Value t294180 = add(Value(Y_120162), h4_120164); (num(t294180) - (G.DOWN3_6501 * num(g_120154))); }); Value live3_120168 = get(self, NM(1132), SITE(199322));
(void)({ const Value t294181 = x_120152; invoke(t294181, NM(35), SITE(199323), nullptr, uint32_t(0)); });
(void)({ const Value t294182 = x_120152; invoke(t294182, NM(119), SITE(199324), nullptr, uint32_t(0)); });
(void)({ const Value t294183 = x_120152; ({ const Value t294184[] = {Value(X_120161), Value(Y_120162), w_120163, h4_120164}; invoke(t294183, NM(120), SITE(199325), t294184, uint32_t(4)); }); });
(void)({ const Value t294185 = x_120152; invoke(t294185, NM(121), SITE(199326), nullptr, uint32_t(0)); });
(void)({ const Value t294186 = x_120152; ({ const Value t294187[] = {get(self, NM(294), SITE(199327)), Value(X_120161), Value(Y_120162)}; invoke(t294186, NM(47), SITE(199328), t294187, uint32_t(3)); }); });
(void)({ const Value t294188 = fall3_120165; set(x_120152, NM(30), t294188, SITE(199329)); t294188; });
(void)({ const Value t294189 = x_120152; ({ const Value t294190[] = {get(self, NM(561), SITE(199330)), Value(X_120161), Value(Y_120162)}; invoke(t294189, NM(47), SITE(199331), t294190, uint32_t(3)); }); });
(void)({ const double t294191 = 1.0; set(x_120152, NM(30), Value(t294191), SITE(199332)); t294191; });
double n3_120169 = 6.0; double W9_120170 = (std::ceil((num(w_120163) / n3_120169)) + 3.0); double H7_120171 = (std::ceil((num(h4_120164) / n3_120169)) + 3.0); Value m3_120172 = ({ const Value t294193 = self; Value t294192 = get(t294193, NM(65), SITE(199333)); if (!truthy(t294192)) { t294192 = ({ const Value t294194 = global(NM(5), SITE(199335)); ({ const Value t294195[] = {TX(19)}; invoke(t294194, NM(41), SITE(199336), t294195, uint32_t(1)); }); }); set(t294193, NM(65), t294192, SITE(199334)); } t294192; });
if ((!equal(get(m3_120172, NM(29), SITE(199337)), Value(W9_120170)) || !equal(get(m3_120172, NM(42), SITE(199338)), Value(H7_120171)))) {
{
(void)({ const double t294196 = W9_120170; set(m3_120172, NM(29), Value(t294196), SITE(199339)); t294196; });
(void)({ const double t294197 = H7_120171; set(m3_120172, NM(42), Value(t294197), SITE(199340)); t294197; });
}
}
Value y_120173 = ({ const Value t294198 = m3_120172; ({ const Value t294199[] = {TX(20)}; invoke(t294198, NM(43), SITE(199341), t294199, uint32_t(1)); }); }); Value e_120174 = (truthy(live3_120168) ? ({ const Value t294200[] = {t_120155, Value(0.2), Value(5.0)}; call(G.st5_6473, undefined, t294200, uint32_t(3)); }) : Value(1.0)); Value on14_120175 = (truthy(live3_120168) ? ({ const Value t294201[] = {t_120155, Value(2.2), Value(2.9)}; call(G.st5_6473, undefined, t294201, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t294202 = TX(524); set(y_120173, NM(517), t294202, SITE(199342)); t294202; });
(void)({ const Value t294205 = glue({TX(470), ({ const Value t294203 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t294204[] = {Value(function(w22497, "", 1, {e_120174}, 2))}; invoke(t294203, NM(16), SITE(199343), t294204, uint32_t(1)); }); }), TX(22)}); set(y_120173, NM(27), t294205, SITE(199344)); t294205; });
(void)({ const Value t294206 = y_120173; ({ const Value t294207[] = {Value(0.0), Value(0.0), Value(W9_120170), Value(H7_120171)}; invoke(t294206, NM(46), SITE(199345), t294207, uint32_t(4)); }); });
(void)({ const Value t294208 = TX(742); set(y_120173, NM(517), t294208, SITE(199346)); t294208; });

for (Walk t294209(({ const Value t294211 = get(G.PLACES8_6438, NM(3215), SITE(199347)); ({ const Value t294212[] = {Value(object())}; invoke(t294211, NM(197), SITE(199348), t294212, uint32_t(1)); }); })); t294209.next();) { const Value t294210 = listOf(t294209.now()); Value u_120187 = element(t294210, 0.0); Value v_120188 = element(t294210, 1.0); Value rx_120189 = element(t294210, 2.0); Value ry_120190 = element(t294210, 3.0); Value col_120191 = element(t294210, 4.0); Value al_120192 = element(t294210, 5.0);
(void)f22498(u_120187, v_120188, rx_120189, ry_120190, col_120191, ((num(al_120192) * num(on14_120175)) * 0.9), y_120173, X0_120166, g_120154, X_120161, n3_120169, Y0_120167, Y_120162);
}
Value fire4_120177 = (truthy(({ const Value t294217 = live3_120168; !truthy(t294217) ? t294217 : Value(!looseEqual(get(P15_120156, NM(1318), SITE(199351)), null)); })) ? ({ const Value t294215 = ({ const Value t294213 = G.FIRE_6512; ({ const Value t294214[] = {Value(function(w22499, "", 1, {t_120155, P15_120156}, 2))}; invoke(t294213, NM(16), SITE(199349), t294214, uint32_t(1)); }); }); ({ const Value t294216[] = {Value(function(w22500, "", 1, {}, 2))}; invoke(t294215, NM(70), SITE(199350), t294216, uint32_t(1)); }); }) : Value(array()));
for (Walk t294218(fire4_120177); t294218.next();) { const Value t294219 = listOf(t294218.now()); Value u_120195 = element(t294219, 0.0); const Value t294220 = listOf(element(t294219, 1.0)); Value fx2_120196 = element(t294220, 1.0); Value fy2_120197 = element(t294220, 2.0); Value r4_120198 = element(t294220, 3.0); Value col_120199 = element(t294220, 4.0);
{
double q2_120200 = ({ Value t294223 = ({ const Value t294221[] = {u_120195, Value(0.0), Value(0.14)}; call(G.st5_6473, undefined, t294221, uint32_t(3)); }); (num(t294223) * (1.0 - num(({ const Value t294222[] = {u_120195, Value(0.3), Value(2.1)}; call(G.st5_6473, undefined, t294222, uint32_t(3)); })))); });
(void)({ double t294224 = (3.4 * num(r4_120198)); f22498(fx2_120196, fy2_120197, Value(t294224), Value((3.0 * num(r4_120198))), col_120199, (0.4 * q2_120200), y_120173, X0_120166, g_120154, X_120161, n3_120169, Y0_120167, Y_120162); });
(void)f22498(fx2_120196, Value(0.0), Value((4.0 * num(r4_120198))), Value(0.9), col_120199, (0.3 * q2_120200), y_120173, X0_120166, g_120154, X_120161, n3_120169, Y0_120167, Y_120162);
}
}
(void)({ const Value t294225 = TX(2067); set(x_120152, NM(517), t294225, SITE(199352)); t294225; });
(void)({ const Value t294226 = x_120152; ({ const Value t294227[] = {m3_120172, Value(0.0), Value(0.0), Value(W9_120170), Value(H7_120171), Value((X_120161 - n3_120169)), Value((Y_120162 - n3_120169)), Value((W9_120170 * n3_120169)), Value((H7_120171 * n3_120169))}; invoke(t294226, NM(47), SITE(199353), t294227, uint32_t(9)); }); });
(void)({ const Value t294228 = TX(524); set(x_120152, NM(517), t294228, SITE(199354)); t294228; });
Value p_120178 = ({ const Value t294229[] = {x_120152, g_120154}; construct(G.Pen7_6492, t294229, uint32_t(2)); });
(void)({ const Value t294230 = p_120178; ({ const Value t294231[] = {Value(X0_120166), Value(Y0_120167), Value(function(w22501, "", 1, {on14_120175}, 2))}; invoke(t294230, NM(81), SITE(199355), t294231, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120177, SITE(199356)))) {
{
Value c2_120203 = ({ const Value t294233 = self; Value t294232 = get(t294233, NM(3656), SITE(199357)); if (!truthy(t294232)) { t294232 = ({ const Value t294234 = global(NM(5), SITE(199359)); ({ const Value t294235[] = {TX(19)}; invoke(t294234, NM(41), SITE(199360), t294235, uint32_t(1)); }); }); set(t294233, NM(3656), t294232, SITE(199358)); } t294232; });
if ((!equal(get(c2_120203, NM(29), SITE(199361)), w_120163) || !equal(get(c2_120203, NM(42), SITE(199362)), h4_120164))) {
{
(void)({ const Value t294236 = w_120163; set(c2_120203, NM(29), t294236, SITE(199363)); t294236; });
(void)({ const Value t294237 = h4_120164; set(c2_120203, NM(42), t294237, SITE(199364)); t294237; });
}
}
Value y2_120204 = ({ const Value t294238 = c2_120203; ({ const Value t294239[] = {TX(20)}; invoke(t294238, NM(43), SITE(199365), t294239, uint32_t(1)); }); });
(void)({ const Value t294240 = y2_120204; ({ const Value t294241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294240, NM(118), SITE(199366), t294241, uint32_t(6)); }); });
(void)({ const Value t294242 = TX(524); set(y2_120204, NM(517), t294242, SITE(199367)); t294242; });
(void)({ const Value t294243 = y2_120204; ({ const Value t294244[] = {Value(0.0), Value(0.0), w_120163, h4_120164}; invoke(t294243, NM(1927), SITE(199368), t294244, uint32_t(4)); }); });
(void)({ const Value t294246 = ({ const Value t294245[] = {y2_120204, g_120154}; construct(G.Pen7_6492, t294245, uint32_t(2)); }); ({ const Value t294247[] = {Value((num(w_120163) / 2.0)), Value((num(h4_120164) - (G.DOWN3_6501 * num(g_120154)))), Value(function(w22503, "", 1, {fire4_120177, self}, 2))}; invoke(t294246, NM(81), SITE(199369), t294247, uint32_t(3)); }); });
(void)({ const Value t294248 = y2_120204; ({ const Value t294249[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294248, NM(118), SITE(199370), t294249, uint32_t(6)); }); });
(void)({ const Value t294250 = TX(2616); set(y2_120204, NM(517), t294250, SITE(199371)); t294250; });
(void)({ const Value t294251 = y2_120204; ({ const Value t294252[] = {get(self, NM(149), SITE(199372)), Value(0.0), Value(0.0)}; invoke(t294251, NM(47), SITE(199373), t294252, uint32_t(3)); }); });
(void)({ const Value t294253 = x_120152; ({ const Value t294254[] = {c2_120203, Value(X_120161), Value(Y_120162)}; invoke(t294253, NM(47), SITE(199374), t294254, uint32_t(3)); }); });
}
}
if (truthy(live3_120168)) {
{
double many4_120208 = 74.0; double come_120209 = ({ Value t294257 = ({ const Value t294255[] = {t_120155, Value(1.1), Value(3.6)}; call(G.st5_6473, undefined, t294255, uint32_t(3)); }); (num(t294257) * (1.0 - num(({ const Value t294256[] = {t_120155, Value((num(get(P15_120156, NM(101), SITE(199375))) - 2.2)), Value((num(get(P15_120156, NM(101), SITE(199376))) - 0.2))}; call(G.st5_6473, undefined, t294256, uint32_t(3)); })))); });
(void)({ const Value t294258 = TX(17802); set(x_120152, NM(27), t294258, SITE(199377)); t294258; });
{ double j_120210 = 0.0;
for (; (j_120210 < many4_120208); (j_120210 = (j_120210 + 1.0))) {
{
bool near15_120211 = (Jmod(j_120210, 3.0) == 0.0); const Value t294260 = listOf(f418(t_120155, Value((near15_120211 ? 0.2 : 0.13)), Value(j_120210), Value(71.0))); Value u_120212 = element(t294260, 0.0); Value r4_120213 = element(t294260, 1.0); double size2_120214 = ((((near15_120211 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t294261[] = {Value(3.0)}; call(r4_120213, undefined, t294261, uint32_t(1)); }))))) * num(w_120163)) / 200.0); Value show4_120215 = ({ const Value t294262[] = {Value(((come_120209 * many4_120208) - Jmod((j_120210 * 29.0), many4_120208)))}; call(G.clamp60_6495, undefined, t294262, uint32_t(1)); });
if (less(show4_120215, Value(0.0), 2)) {
continue;
}
(void)({ const double t294264 = ({ double t294263 = ((near15_120211 ? 0.95 : 0.7) * num(show4_120215)); (t294263 * Jmin(1.0, ((1.0 - num(u_120212)) * 9.0))); }); set(x_120152, NM(30), Value(t294264), SITE(199378)); t294264; });
(void)({ const Value t294265 = x_120152; invoke(t294265, NM(119), SITE(199379), nullptr, uint32_t(0)); });
(void)({ const Value t294266 = x_120152; ({ const Value t294267[] = {Value(({ double t294273 = (X_120161 + (((num(({ const Value t294268[] = {Value(1.0)}; call(r4_120213, undefined, t294268, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120163))); (t294273 + ({ double t294272 = (((4.0 + (5.0 * num(({ const Value t294269[] = {Value(2.0)}; call(r4_120213, undefined, t294269, uint32_t(1)); })))) * num(w_120163)) / 200.0); (t294272 * std::sin(({ double t294271 = (num(t_120155) * num(add(Value(0.8), ({ const Value t294270[] = {Value(4.0)}; call(r4_120213, undefined, t294270, uint32_t(1)); })))); (t294271 + j_120210); }))); })); })), Value(((Y_120162 + (num(u_120212) * (num(h4_120164) * (near15_120211 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120214), Value(0.0), G.TAU86_6493}; invoke(t294266, NM(275), SITE(199380), t294267, uint32_t(5)); }); });
(void)({ const Value t294274 = x_120152; invoke(t294274, NM(204), SITE(199381), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294275 = 1.0; set(x_120152, NM(30), Value(t294275), SITE(199382)); t294275; });
}
}
(void)({ const Value t294276 = x_120152; invoke(t294276, NM(40), SITE(199383), nullptr, uint32_t(0)); });
return undefined;
}
// heardshop 187706
Value w22582(const Call& c) { (void)c;     Value q2_120537 = c[0]; 
return made(SHAPE(3087), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4712), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3138), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1139), Value((-3.0)), Value(0.3)})}), Value(function(w22583, "back", 3, {}, 2)), Value(function(w22586, "live", 2, {q2_120537}, 2))});
}
// function 187796
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120582 = c[0]; 
return ({ const Value t295132 = p3_120582; ({ const Value t295133[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17921), G.INK21_6516, Value(0.004), Value(0.008)}; invoke(t295132, NM(61), SITE(199772), t295133, uint32_t(8)); }); });
}
// function 188057
Value w22643(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120686 = c.fn->held_()[0];  Value p3_120693 = c[0]; 
return ({ const Value t295431[] = {p3_120693, made(SHAPE(3102), {t_120686, TX(1320), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2455, undefined, t295431, uint32_t(2)); });
}
// live 188286
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p_120785 = c[0]; Value t_120786 = c[1]; 
Value C7_120787 = listed({TX(17096), TX(4381), TX(17998), TX(17997), TX(1941), TX(17832), TX(17999), TX(18000)}); Value H7_120788 = listed({TX(18001), TX(6538), TX(4623), TX(4775), TX(18002), TX(17906)}); Value K2_120789 = listed({TX(4776), TX(18003), TX(4142), TX(18004), TX(18005)}); Value A3_120790 = listed({TX(1413), TX(1404), TX(925), TX(2385), TX(499), TX(1236), TX(1428), TX(497), TX(1442), TX(2385), TX(499), TX(1179)});
{ double r4_120791 = 1.0;
for (; (r4_120791 >= 0.0); (r4_120791 = (r4_120791 - 1.0))) {
{ double i_120792 = 0.0;
for (; (i_120792 < 12.0); (i_120792 = (i_120792 + 1.0))) {
{
double n3_120793 = ({ double t295752 = (r4_120791 * 12.0); (t295752 + i_120792); }); double a2_120794 = ({ double t295755 = ({ double t295753 = (2.35 + (i_120792 * 0.57)); (t295753 + (truthy(r4_120791) ? 0.28 : 0.0)); }); (t295755 + (0.1 * (num(({ const Value t295754[] = {Value(n3_120793), Value(1.0)}; call(G.hash_268, undefined, t295754, uint32_t(2)); })) - 0.5))); }); double z_120795 = std::floor(({ Value t295758 = add(t_120786, Value((9.0 * num(({ const Value t295756[] = {Value(n3_120793), Value(2.0)}; call(G.hash_268, undefined, t295756, uint32_t(2)); }))))); (num(t295758) / (1.6 + (1.5 * num(({ const Value t295757[] = {Value(n3_120793), Value(3.0)}; call(G.hash_268, undefined, t295757, uint32_t(2)); }))))); })); Value act5_120796 = element(A3_120790, double(i32(({ Value t295760 = ({ const Value t295759[] = {Value(n3_120793), Value(z_120795), Value(4.0)}; call(G.hash_268, undefined, t295759, uint32_t(3)); }); (num(t295760) * num(lengthOf(A3_120790, SITE(200010)))); })) | i32(0.0))); Value g_120797 = add(t_120786, Value((7.0 * num(({ const Value t295761[] = {Value(n3_120793), Value(5.0)}; call(G.hash_268, undefined, t295761, uint32_t(2)); }))))); bool girl_120798 = less(({ const Value t295762[] = {Value(n3_120793), Value(6.0)}; call(G.hash_268, undefined, t295762, uint32_t(2)); }), Value(0.5), 0);
Value o_120799 = (equal(act5_120796, TX(2385)) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t295763[] = {Value((num(g_120797) * 4.0))}; call(G.sin10_6521, undefined, t295763, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t295764[] = {Value((num(g_120797) * 4.0))}; call(G.sin10_6521, undefined, t295764, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(635), {act5_120796}));
(void)({ const Value t295765[] = {p_120785, Value(a2_120794), TX(1399), ({ Obj* t295766 = object(11); t295766->put(NM(174), g_120797); t295766->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t295767[] = {Value(n3_120793), Value(7.0)}; call(G.hash_268, undefined, t295767, uint32_t(2)); })))))); t295766->put(NM(370), Value((less(({ const Value t295768[] = {Value(n3_120793), Value(z_120795), Value(8.0)}; call(G.hash_268, undefined, t295768, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t295766->put(NM(460), element(C7_120787, double(i32((num(({ const Value t295769[] = {Value(n3_120793), Value(9.0)}; call(G.hash_268, undefined, t295769, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t295766->put(NM(258), (less(({ const Value t295770[] = {Value(n3_120793), Value(10.0)}; call(G.hash_268, undefined, t295770, uint32_t(2)); }), Value(0.5), 0) ? TX(18006) : TX(17892))); t295766->put(NM(283), element(H7_120788, double(i32((num(({ const Value t295771[] = {Value(n3_120793), Value(11.0)}; call(G.hash_268, undefined, t295771, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t295766->put(NM(284), element(K2_120789, double(i32((num(({ const Value t295772[] = {Value(n3_120793), Value(12.0)}; call(G.hash_268, undefined, t295772, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t295766->put(NM(394), Value(((girl_120798 && less(({ const Value t295773[] = {Value(n3_120793), Value(13.0)}; call(G.hash_268, undefined, t295773, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t295766->put(NM(514), Value((girl_120798 ? 1.0 : 0.0))); copyInto(t295766, o_120799); t295766->put(NM(239), Value(0.0)); Value{t295766}; }), Value((truthy(r4_120791) ? 0.17 : 0.0))}; call(G.man2_6526, undefined, t295765, uint32_t(5)); });
(void)({ const Value t295774 = p_120785; ({ const Value t295775[] = {Value(a2_120794), Value(0.2), Value(0.3), Value(0.03)}; invoke(t295774, NM(239), SITE(200011), t295775, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t295776[] = {p_120785, Value(1.72), TX(18007), ({ Obj* t295777 = object(4); t295777->put(NM(174), t_120786); t295777->put(NM(370), Value(((less(t_120786, Value(3.0), 1) && less(t_120786, Value(5.4), 0)) ? 1.0 : (-1.0)))); t295777->put(NM(361), TX(1396)); copyInto(t295777, (less(t_120786, Value(5.4), 1) ? made(SHAPE(1039), {made(SHAPE(1722), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t295777}; })}; call(G.man2_6526, undefined, t295776, uint32_t(4)); });
return undefined;
}
// function 189021
Value w22769(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121084 = c.fn->held_()[0];  Value p2_121085 = c[0]; 

(void)({ const Value t296440 = p2_121085; ({ const Value t296441[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22770(0.35, t_121084)))}), listed({Value(0.68), Value(((-0.05) + f22770(0.7, t_121084)))}), listed({Value(1.0), Value(((-0.12) + f22770(1.0, t_121084)))}), listed({Value(0.68), Value(((-0.2) + f22770(0.7, t_121084)))}), listed({Value(0.32), Value(((-0.27) + f22770(0.35, t_121084)))}), listed({Value(0.0), Value((-0.32))})}), TX(796), G.INK22_6571, Value(0.012)}; invoke(t296440, NM(124), SITE(200376), t296441, uint32_t(4)); }); });
return undefined;
}
// function 189171
Value w22797(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121207 = c[0]; 
return ({ const Value t296721[] = {p2_121207}; call(G.pegboard_2440, undefined, t296721, uint32_t(1)); });
}
// function 189937
Value w22934(const Call& c) { (void)c;     Value p2_121526 = c[0]; 
(void)({ const Value t297776 = p2_121526; ({ const Value t297777[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t297776, NM(239), SITE(200971), t297777, uint32_t(4)); }); });
(void)({ const Value t297778 = p2_121526; ({ const Value t297779[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12180)}; invoke(t297778, NM(61), SITE(200972), t297779, uint32_t(5)); }); });
for (Walk t297780(listed({Value(0.14), Value(0.28)})); t297780.next();) { Value y_121527 = t297780.now();
(void)({ const Value t297781 = p2_121526; ({ const Value t297782[] = {listed({listed({Value((-0.34)), y_121527}), listed({Value(0.34), y_121527})}), TX(18349), Value(0.012)}; invoke(t297781, NM(117), SITE(200973), t297782, uint32_t(3)); }); });
}
(void)({ const Value t297783 = p2_121526; ({ const Value t297784[] = {TX(18350), Value(0.0), Value(0.16), Value(0.12), TX(6649)}; invoke(t297783, NM(174), SITE(200974), t297784, uint32_t(5)); }); });
return undefined;
}
// slipOf 190292
Value w22983(const Call& c) { (void)c;     Value p_121672 = c[0]; Value a2_121673 = c[1]; Value b_121674 = c[2]; Value rot_121675 = c[3]; Value f3_121676 = c[4]; 
return ({ const Value t298174 = p_121672; ({ const Value t298175[] = {a2_121673, b_121674, Value(function(w22984, "", 1, {f3_121676}, 2)), rot_121675}; invoke(t298174, NM(664), SITE(201157), t298175, uint32_t(4)); }); });
}
// dotnear 190533
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121847 = c[0]; 
return ({ const Value t298608[] = {Value(1.7), Value(0.0), Value(function(w23038, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4707), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4896), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23039, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298608, uint32_t(4)); });
}
// what 190541
Value w23040(const Call& c) { (void)c;     Value p2_121854 = c[0]; Value h4_121855 = c[1]; 
return ({ const Value t298625 = p2_121854; ({ const Value t298626[] = {add(element(h4_121855, 0.0), Value(0.1)), Value((num(element(h4_121855, 1.0)) - 0.09)), Value(function(w23041, "", 1, {}, 2))}; invoke(t298625, NM(664), SITE(201365), t298626, uint32_t(3)); }); });
}
// live 191075
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122218 = c[0]; Value t_122219 = c[1]; Value q3_122220 = c[2]; 
Value y_122221 = get(q3_122220, NM(542), SITE(201756));
(void)({ Value t299449 = ({ const Value t299446[] = {q3_122220, Value(1.25)}; call(G.pit2_6619, undefined, t299446, uint32_t(2)); }); f6766(p_122218, TX(3050), 0.62, t299449, 1.25, made(SHAPE(3209), {t_122219, TX(4996), ({ const Value t299447 = q3_122220; ({ const Value t299448[] = {TX(3050), t_122219}; invoke(t299447, NM(2502), SITE(201757), t299448, uint32_t(2)); }); }), ((Jmod(num(t_122219), 6.0) < 3.4) ? TX(3001) : TX(2)), Value((-0.8)), (less(t_122219, Value(5.0), 1) ? TX(4956) : TX(2))})); });
{ double i_122222 = 0.0;
for (; (i_122222 < 14.0); (i_122222 = (i_122222 + 1.0))) {
{
double u_122223 = Jmod(num(({ double t299452 = (num(t_122219) * 0.04); add(Value(t299452), ({ const Value t299451[] = {Value(i_122222), Value(5.0)}; call(G.hash_268, undefined, t299451, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299453 = p_122218; ({ const Value t299454[] = {Value(({ double t299458 = (0.5 + (0.9 * num(({ const Value t299455[] = {Value(i_122222), Value(1.0)}; call(G.hash_268, undefined, t299455, uint32_t(2)); })))); (t299458 + (0.05 * num(({ const Value t299456[] = {Value(({ double t299457 = (num(t_122219) * 0.5); (t299457 + i_122222); }))}; call(G.sin12_6574, undefined, t299456, uint32_t(1)); })))); })), Value((num(y_122221) * u_122223)), Value(0.004), TX(18609), Value(0.0)}; invoke(t299453, NM(171), SITE(201758), t299454, uint32_t(5)); }); });
}
} }
return undefined;
}
// card 191330
Value w23190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122321 = c[0]; 
Value h4_122322 = get(self, NM(140), SITE(202100));
if (truthy(get(t_122321, NM(2161), SITE(202101)))) {
return glue({TX(18618), get(t_122321, NM(80), SITE(202102)), TX(18619), ({ const Value t299804[] = {get(t_122321, NM(107), SITE(202103))}; call(h4_122322, undefined, t299804, uint32_t(1)); }), TX(18620)});
}
return glue({TX(18621), get(t_122321, NM(80), SITE(202104)), TX(18619), ({ const Value t299805[] = {get(t_122321, NM(107), SITE(202105))}; call(h4_122322, undefined, t299805, uint32_t(1)); }), TX(14810), ({ const Value t299806[] = {get(t_122321, NM(2220), SITE(202106))}; call(h4_122322, undefined, t299806, uint32_t(1)); }), TX(18622), get(t_122321, NM(80), SITE(202107)), TX(18623)});
}
// function 191372
Value w23198(const Call& c) { (void)c;     Value p2_122335 = c[0]; 
return ({ const Value t299900 = get(p2_122335, NM(18), SITE(202208)); ({ const Value t299901[] = {TX(5281)}; invoke(t299900, NM(2581), SITE(202209), t299901, uint32_t(1)); }); });
}
// function 191552
Value w23227(const Call& c) { (void)c;     Value p_122398 = c[0]; 
return get(p_122398, NM(495), SITE(202437));
}
// function 191768
Value w23273(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122602 = c.fn->held_()[0];  Value p2_122603 = c[0]; 
(void)({ const Value t300575 = p2_122603; ({ const Value t300576[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18772), TX(18773), Value(0.014)}; invoke(t300575, NM(124), SITE(202807), t300576, uint32_t(4)); }); });
(void)({ const Value t300577 = p2_122603; ({ const Value t300578[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4995), Value(0.0)}; invoke(t300577, NM(124), SITE(202808), t300578, uint32_t(3)); }); });
(void)({ const Value t300579 = p2_122603; ({ const Value t300580[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18774), TX(18773), Value(0.012)}; invoke(t300579, NM(61), SITE(202809), t300580, uint32_t(7)); }); });
{ double i_122604 = 0.0;
for (; (i_122604 < 6.0); (i_122604 = (i_122604 + 1.0))) {
(void)({ const Value t300582 = p2_122603; ({ const Value t300583[] = {Value(((-0.8) + (i_122604 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18114), Value(0.0)}; invoke(t300582, NM(61), SITE(202810), t300583, uint32_t(6)); }); });
} }
(void)({ const Value t300584 = p2_122603; ({ const Value t300585[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18772), TX(18773), Value(0.012)}; invoke(t300584, NM(61), SITE(202811), t300585, uint32_t(7)); }); });
(void)({ const Value t300586 = p2_122603; ({ const Value t300587[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18114), Value(0.0)}; invoke(t300586, NM(61), SITE(202812), t300587, uint32_t(6)); }); });
(void)({ const Value t300588 = p2_122603; ({ const Value t300589[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18775), TX(18773), Value(0.012)}; invoke(t300588, NM(61), SITE(202813), t300589, uint32_t(7)); }); });
(void)({ const Value t300590 = p2_122603; ({ const Value t300591[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1840), Value(0.02)}; invoke(t300590, NM(117), SITE(202814), t300591, uint32_t(3)); }); });
(void)({ const Value t300592 = p2_122603; ({ const Value t300593[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t300594[] = {Value((num(t_122602) * 4.0))}; call(G.sin13_6657, undefined, t300594, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18759), Value(0.0)}; invoke(t300592, NM(124), SITE(202815), t300593, uint32_t(3)); }); });
return undefined;
}
// line8 191862
Value w23287(const Call& c) { Globals& G = *now_; (void)c;     Value p_122654 = c[0]; Value a2_122655 = c[1]; 
{ double i_122656 = 0.0;
for (; (i_122656 < 6.0); (i_122656 = (i_122656 + 1.0))) {
for (Walk t300710(listed({Value(0.0), Value(1.0)})); t300710.next();) { Value s2_122657 = t300710.now();
{
double b_122658 = ({ double t300711 = (G.FAR16_6660 - 0.03); (t300711 - (i_122656 * 0.15)); }); double x_122659 = ({ Value t300712 = add(a2_122655, Value((num(s2_122657) * 0.17))); (num(t300712) - (i_122656 * 0.02)); });
(void)({ const Value t300713 = p_122654; ({ const Value t300714[] = {listed({listed({Value(x_122659), Value(b_122658)}), listed({Value((x_122659 + 0.17)), Value(b_122658)}), listed({Value((x_122659 + 0.15)), Value((b_122658 - 0.15))}), listed({Value((x_122659 - 0.02)), Value((b_122658 - 0.15))})}), (truthy(Jmod(num(add(Value(i_122656), s2_122657)), 2.0)) ? TX(18815) : TX(18816)), Value(0.0)}; invoke(t300713, NM(124), SITE(202859), t300714, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// put 192277
Value w23369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122889 = c[0]; 
(void)({ const Value t301221 = get(self, NM(476), SITE(203068)); ({ const Value t301222[] = {TX(64), get(d_122889, NM(39), SITE(203069))}; invoke(t301221, NM(106), SITE(203070), t301222, uint32_t(2)); }); });
if (({ Value t301226 = ({ Value t301224; t301224 = ({ const Value t301225 = get(self, NM(550), SITE(203071)); if (t301225.none()) goto L301223; get(t301225, NM(221), SITE(203072)); }); L301223: t301224; }); equal(t301226, get(d_122889, NM(221), SITE(203073))); })) {
return undefined;
}
Value E2_122890 = ({ const Value t301230 = ({ const Value t301227 = G.SHOW3_6709; const Value t301228 = element(t301227, get(d_122889, NM(152), SITE(203074))); ({ const Value t301229[] = {d_122889}; call(t301228, t301227, t301229, uint32_t(1)); }); }); set(self, NM(704), t301230, SITE(203075)); t301230; });
(void)({ const Value t301236 = ({ Arr* t301231 = array(1); spread(t301231, ({ const Value t301232[] = {({ const Value t301234 = ({ const Value t301233 = get(E2_122890, NM(2344), SITE(203076)); truthy(t301233) ? t301233 : Value(array()); }); ({ const Value t301235[] = {Value(function(w23370, "", 1, {}, 2))}; invoke(t301234, NM(16), SITE(203077), t301235, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203078)), t301232, uint32_t(1)); })); Value{t301231}; }); set(self, NM(2115), t301236, SITE(203079)); t301236; });
(void)({ const Value t301237 = self; ({ const Value t301238[] = {d_122889, made(SHAPE(3114), {add(get(E2_122890, NM(101), SITE(203080)), Value(0.5)), ({ const Value t301240 = ({ const Value t301239 = get(E2_122890, NM(2344), SITE(203081)); truthy(t301239) ? t301239 : Value(array()); }); ({ const Value t301241[] = {Value(function(w23371, "", 1, {}, 2))}; invoke(t301240, NM(16), SITE(203082), t301241, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3153)})})}), Value(true)}; invoke(t301237, NM(1285), SITE(203083), t301238, uint32_t(3)); }); });
return undefined;
}
// function 192324
Value w23385(const Call& c) { Globals& G = *now_; (void)c;     Value __122925 = c[0]; Value n3_122926 = c[1]; 
return glue({Value(Jround(({ Value t301312 = ({ const Value t301311[] = {n3_122926}; call(G.num6_6715, undefined, t301311, uint32_t(1)); }); (num(t301312) * num(element(get(get(G.U_21, NM(806), SITE(203152)), NM(1110), SITE(203153)), 0.0))); }))), TX(18863)});
}
// function 192870
Value w23485(const Call& c) { Globals& G = *now_; (void)c;     Value x_123106 = c[0]; 
return glue({TX(18941), (truthy(get(x_123106, NM(1072), SITE(204121))) ? TX(2895) : (truthy(get(x_123106, NM(219), SITE(204120))) ? TX(5281) : TX(2))), TX(18942), (truthy(get(x_123106, NM(1072), SITE(204123))) ? TX(2895) : (truthy(get(x_123106, NM(219), SITE(204122))) ? TX(5218) : TX(18943))), TX(5095), (truthy(get(x_123106, NM(1072), SITE(204125))) ? TX(18944) : (truthy(get(x_123106, NM(219), SITE(204124))) ? TX(18945) : TX(18946))), TX(18932), ({ const Value t302180[] = {get(x_123106, NM(91), SITE(204126))}; call(G.h3_6718, undefined, t302180, uint32_t(1)); }), TX(17593), (truthy(get(x_123106, NM(1072), SITE(204128))) ? TX(2) : ({ const Value t302181[] = {get(x_123106, NM(595), SITE(204127))}; call(G.h3_6718, undefined, t302181, uint32_t(1)); })), TX(18947)});
}
// function 192953
Value w23528(const Call& c) { (void)c;   const Value m3_123199 = c.fn->held_()[0];  Value c2_123202 = c[0]; 
return Value(!equal(c2_123202, m3_123199));
}
// stands4 194342
Value w23723(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6759, NM(1221), SITE(205851)), TX(3061)) && !G.shut2_6774) && (std::fabs(num(({ const Value t303936 = get(get(G.host4_6740, NM(219), SITE(205852)), NM(1991), SITE(205853)); truthy(t303936) ? t303936 : Value(0.0); }))) < 1.0)));
}
// lampUp 194503
Value w23751(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t304099 = 0.0; set(G.lamps3_6897, NM(227), Value(t304099), SITE(205981)); t304099; });
return undefined;
}
// function 194696
Value w23785(const Call& c) { Globals& G = *now_; (void)c;     Value v_123600 = c[0]; 
(void)(G.byDown_6849 = (truthy(v_123600) ? 0.0 : 1.0));
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
return undefined;
}
// nameOf3 195232
Value f23893(Value k_123757) { Globals& G = *now_; 
return ({ const Value t304802 = ({ Value t304798; t304798 = ({ const Value t304801 = ({ const Value t304799 = get(element(G.OPT_6990, k_123757), NM(117), SITE(206622)); ({ const Value t304800[] = {Value(function(w23894, "", 1, {k_123757}, 2))}; invoke(t304799, NM(208), SITE(206623), t304800, uint32_t(1)); }); }); if (t304801.none()) goto L304797; element(t304801, 1.0); }); L304797: t304798; }); !t304802.none() ? t304802 : TX(2); });
}
// driver 195235
Value w23900(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19387), ({ const Value t304818 = ({ const Value t304816 = ({ const Value t304815 = G.drivers_5146; invoke(t304815, NM(100), SITE(206631), nullptr, uint32_t(0)); }); ({ const Value t304817[] = {Value(function(w23901, "", 1, {}, 2))}; invoke(t304816, NM(16), SITE(206632), t304817, uint32_t(1)); }); }); ({ const Value t304819[] = {TX(2)}; invoke(t304818, NM(17), SITE(206633), t304819, uint32_t(1)); }); }), TX(19388), (truthy(({ const Value t304822 = regex(TX(14335), ""); ({ const Value t304823[] = {get(get(G.drivers_5146, NM(219), SITE(206638)), NM(91), SITE(206639))}; invoke(t304822, NM(72), SITE(206640), t304823, uint32_t(1)); }); })) ? glue({TX(19389), ({ const Value t304820[] = {get(get(G.drivers_5146, NM(219), SITE(206634)), NM(91), SITE(206635))}; call(G.esc3_7018, undefined, t304820, uint32_t(1)); }), TX(18857)}) : glue({TX(19390), ({ const Value t304821[] = {get(get(G.drivers_5146, NM(219), SITE(206636)), NM(91), SITE(206637))}; call(G.esc3_7018, undefined, t304821, uint32_t(1)); }), TX(18857)})), TX(19391), (less(lengthOf(({ const Value t304824 = G.drivers_5146; invoke(t304824, NM(100), SITE(206641), nullptr, uint32_t(0)); }), SITE(206642)), Value(1.0), 1) ? glue({TX(19392), (truthy(G.sureD_7060) ? TX(19393) : TX(19394)), TX(5147)}) : TX(2)), TX(19395), (truthy(get(G.S43_6759, NM(680), SITE(206643))) ? TX(2) : glue({TX(19396), (truthy(G.sure2_7059) ? TX(19397) : TX(19398)), TX(19399)}))});
}
// function 195248
Value w23909(const Call& c) { (void)c;   const Value k_123775 = c.fn->held_()[0];  Value r4_123779 = c[0]; 
return Value(equal(element(r4_123779, 0.0), k_123775));
}
// function 195350
Value w23958(const Call& c) { Globals& G = *now_; (void)c;     Value e_123851 = c[0]; 
if ((!truthy(G.tagged_7042) || !truthy(({ const Value t305207 = G.tagged_7042; ({ const Value t305208[] = {get(e_123851, NM(3868), SITE(206973))}; invoke(t305207, NM(2081), SITE(206974), t305208, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7042 = null);
(void)({ const Value t305209 = e_123851; invoke(t305209, NM(2562), SITE(206975), nullptr, uint32_t(0)); });
(void)({ const Value t305210 = e_123851; invoke(t305210, NM(4496), SITE(206976), nullptr, uint32_t(0)); });
return undefined;
}
// footer 195437
Value w23993(const Call& c) { Globals& G = *now_; (void)c;     Value k_123881 = c[0]; 
return (truthy(({ const bool t305363 = (equal(k_123881, TX(4718)) || equal(k_123881, TX(5090))); t305363 ? Value(t305363) : ({ const Value t305362 = get(G.S43_6759, NM(680), SITE(207104)); !truthy(t305362) ? t305362 : element(G.INRACE_6996, k_123881); }); })) ? TX(2) : glue({TX(19692), k_123881, TX(14225), (truthy(({ const Value t305359 = G.isStd_7058; const Value t305360 = element(t305359, k_123881); call(t305360, t305359, nullptr, uint32_t(0)); })) ? TX(2956) : TX(2)), TX(5141), (equal(k_123881, TX(5126)) ? add(TX(19693), get(({ Value t305361 = G.LEVELS3_4795; element(t305361, get(G.S43_6759, NM(702), SITE(207102))); }), NM(91), SITE(207103))) : TX(19694)), TX(5144)}));
}
// function 196342
Value w24121(const Call& c) { Globals& G = *now_; (void)c;     Value e_124016 = c[0]; 
if (truthy(({ const Value t306048 = ({ const Value t306047 = ({ const Value t306046 = ({ Value t306042; t306042 = ({ const Value t306043 = get(e_124016, NM(3868), SITE(207706)); const Value t306044 = get(t306043, NM(2567), SITE(207707)); if (t306044.none()) goto L306041; ({ const Value t306045[] = {TX(5211)}; call(t306044, t306043, t306045, uint32_t(1)); }); }); L306041: t306042; }); truthy(t306046) ? t306046 : get(e_124016, NM(4505), SITE(207708)); }); truthy(t306047) ? t306047 : get(e_124016, NM(4506), SITE(207709)); }); truthy(t306048) ? t306048 : get(e_124016, NM(4507), SITE(207710)); }))) {
return undefined;
}
Value k_124017 = get(e_124016, NM(1371), SITE(207711));
if (truthy(({ const Value t306049 = listed({TX(19745), TX(19746), TX(14820), TX(14818), TX(19667)}); ({ const Value t306050[] = {k_124017}; invoke(t306049, NM(443), SITE(207712), t306050, uint32_t(1)); }); }))) {
(void)({ const Value t306051 = e_124016; invoke(t306051, NM(2562), SITE(207713), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t306052 = G.held5_7115; ({ const Value t306053[] = {k_124017}; invoke(t306052, NM(84), SITE(207714), t306053, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t306054 = G.held5_7115; ({ const Value t306055[] = {k_124017}; invoke(t306054, NM(307), SITE(207715), t306055, uint32_t(1)); }); });
if (truthy(G.hello_6980)) {
return ({ const Value t306056 = G.hello_6980; ({ const Value t306057[] = {k_124017}; invoke(t306056, NM(221), SITE(207716), t306057, uint32_t(1)); }); });
}
if (truthy(({ const bool t306058 = !truthy(get(G.S43_6759, NM(2546), SITE(207717))); t306058 ? Value(t306058) : call(G.away2_7074, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t306059[] = {k_124017}; call(G.wheelKey_7114, undefined, t306059, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124017, TX(19747)) || equal(k_124017, TX(19745)))) {
(void)({ const Value t306060[] = {Value(1.0)}; call(G.setGas_6827, undefined, t306060, uint32_t(1)); });
} else {
if ((equal(k_124017, TX(19748)) || equal(k_124017, TX(19746)))) {
(void)({ const Value t306061[] = {Value((truthy(get(e_124016, NM(4508), SITE(207718))) ? 1.0 : 0.8))}; call(G.setBrake_6828, undefined, t306061, uint32_t(1)); });
} else {
if ((equal(k_124017, TX(19749)) || equal(k_124017, TX(14818)))) {
(void)call(G.upDown_6853, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124017, TX(19750)) || equal(k_124017, TX(14820)))) {
(void)call(G.downDown_6932, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19667))) {
(void)call(G.aDown_6915, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19751))) {
{
(void)(G.byKey2_6851 = 1.0);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124017, TX(19752))) {
(void)({ const Value t306062 = G.host4_6740; ({ const Value t306063[] = {TX(3364)}; invoke(t306062, NM(2527), SITE(207719), t306063, uint32_t(1)); }); });
} else {
if (equal(k_124017, TX(19753))) {
(void)call(G.handDown_6873, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19754))) {
(void)({ const Value t306064[] = {Value(true)}; call(G.horn2_6885, undefined, t306064, uint32_t(1)); });
} else {
if ((equal(k_124017, TX(19755)) && equal(get(G.S43_6759, NM(603), SITE(207720)), TX(3061)))) {
(void)f6869();
} else {
if (equal(k_124017, TX(19756))) {
(void)call(G.lampDown_6899, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19757))) {
(void)call(G.togLights_6901, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19758))) {
(void)call(G.cycWipe_6895, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(14821))) {
(void)({ const Value t306065 = G.tour_7077; ({ const Value t306066[] = {Value((-1.0))}; invoke(t306065, NM(2612), SITE(207721), t306066, uint32_t(1)); }); });
} else {
if (equal(k_124017, TX(14819))) {
(void)({ const Value t306067 = G.tour_7077; ({ const Value t306068[] = {Value(1.0)}; invoke(t306067, NM(2612), SITE(207722), t306068, uint32_t(1)); }); });
} else {
if ((equal(k_124017, TX(19759)) && equal(get(G.S43_6759, NM(1221), SITE(207723)), TX(52)))) {
(void)f6838();
} else {
if (equal(k_124017, TX(19760))) {
(void)call(G.cycBox_6964, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19761))) {
(void)call(G.togTc_6965, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19762))) {
(void)call(G.togAbs_6966, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19763))) {
(void)({ const Value t306069[] = {Value(!less(get(get(G.host4_6740, NM(219), SITE(207724)), NM(449), SITE(207725)), Value(0.0), 1))}; call(G.power_6912, undefined, t306069, uint32_t(1)); });
} else {
if (equal(k_124017, TX(19764))) {
{
if (!less(get(get(G.host4_6740, NM(219), SITE(207726)), NM(449), SITE(207727)), Value(0.0), 1)) {
(void)({ const Value t306070[] = {Value(true)}; call(G.power_6912, undefined, t306070, uint32_t(1)); });
}
(void)({ const Value t306071[] = {Value(true)}; call(G.crank7_6920, undefined, t306071, uint32_t(1)); });
}
} else {
if (equal(k_124017, TX(19765))) {
(void)call(G.cycMic_6967, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19766))) {
(void)call(G.nextMuch_6958, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19767))) {
(void)call(G.togThree_6962, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t306073 = ({ const bool t306072 = equal(get(G.S43_6759, NM(603), SITE(207728)), TX(3061)); !t306072 ? Value(t306072) : get(G.tour_7077, NM(1849), SITE(207729)); }); !truthy(t306073) ? t306073 : Value((equal(k_124017, TX(14816)) || equal(k_124017, TX(14817)))); }))) {
(void)({ const Value t306074 = G.tour_7077; ({ const Value t306075[] = {Value((equal(k_124017, TX(14817)) ? 1.0 : (-1.0)))}; invoke(t306074, NM(2612), SITE(207730), t306075, uint32_t(1)); }); });
} else {
if ((equal(k_124017, TX(19768)) && !equal(get(G.S43_6759, NM(1221), SITE(207731)), TX(52)))) {
(void)call(G.togDemo_6968, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124017, TX(19769))) {
(void)({ const Value t306076[] = {Value(1.0)}; call(G.next2_6939, undefined, t306076, uint32_t(1)); });
} else {
if (equal(k_124017, TX(19770))) {
(void)({ const Value t306077[] = {Value((-1.0))}; call(G.next2_6939, undefined, t306077, uint32_t(1)); });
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
}
return undefined;
}
// function 196548
Value w24160(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124070 = c[0]; 
(void)(G.byPad_6850 = q2_124070);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
return undefined;
}
// spoken 196758
Value w24212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124100 = c[0]; 
for (Walk t306525(G.KEYS3_7151); t306525.next();) { const Value t306526 = listOf(t306525.now()); Value q2_124101 = element(t306526, 0.0); Value a2_124102 = element(t306526, 1.0); Value w_124103 = element(t306526, 2.0); Value t306527 = element(t306526, 3.0); if (t306527.undef()) t306527 = TX(2); Value z_124104 = t306527;
if (truthy(({ const Value t306528 = q2_124101; ({ const Value t306529[] = {s2_124100}; invoke(t306528, NM(72), SITE(207995), t306529, uint32_t(1)); }); }))) {
{
Value n3_124105 = ({ const Value t306530 = G.pad2_7148; ({ const Value t306531[] = {element(({ const Value t306532[] = {element(get(G.pad2_7148, NM(16), SITE(207996)), a2_124102)}; call(G.codes_5582, undefined, t306532, uint32_t(1)); }), 0.0)}; invoke(t306530, NM(91), SITE(207997), t306531, uint32_t(1)); }); });
return (truthy(n3_124105) ? ({ const Value t306533 = s2_124100; ({ const Value t306534[] = {q2_124101, add(add(w_124103, n3_124105), z_124104)}; invoke(t306533, NM(1654), SITE(207998), t306534, uint32_t(2)); }); }) : s2_124100);
}
}
}
return s2_124100;
}
// function 197666
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306720 = G.tour_7077; invoke(t306720, NM(766), SITE(208244), nullptr, uint32_t(0)); });
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)f62, "paint.js:109 picture"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)w459, "mould.js:34 beginPath"},
{(const void*)f709, "road.js:143 open_"},
{(const void*)w792, "road.js:192 function"},
{(const void*)w984, "figure.js:208 phone"},
{(const void*)w1007, "figure.js:211 skis"},
{(const void*)w1082, "fauna.js:189 function"},
{(const void*)w1155, "nature.js:22 function"},
{(const void*)f1205, "stationkinds.js:138 l"},
{(const void*)f1248, "roadstop.js:45 go4"}, {(const void*)w1248, "roadstop.js:45 go4"},
{(const void*)g1371, "stationlocal.js:73 function"}, {(const void*)w1371, "stationlocal.js:73 function"},
{(const void*)w1382, "stationlocal.js:81 function"},
{(const void*)w1416, "stationlocal.js:110 function"},
{(const void*)w1437, "stationlocal.js:123 function"},
{(const void*)w1442, "stationlocal.js:124 function"},
{(const void*)w1446, "stationlocal.js:125 function"},
{(const void*)w1472, "stationlocal.js:139 function"},
{(const void*)w1481, "stationlocal.js:143 n"},
{(const void*)w1532, "stationwild.js:17 function"},
{(const void*)g1655, "stationwild.js:63 function"}, {(const void*)w1655, "stationwild.js:63 function"},
{(const void*)g1727, "stationrest.js:65 function"}, {(const void*)w1727, "stationrest.js:65 function"},
{(const void*)g1763, "stationmoonrest.js:27 function"}, {(const void*)w1763, "stationmoonrest.js:27 function"},
{(const void*)g1882, "stationmoon.js:34 function"}, {(const void*)w1882, "stationmoon.js:34 function"},
{(const void*)w1937, "africabeasts.js:102 function"},
{(const void*)f2006, "clouds.js:318 deep4"},
{(const void*)f2126, "roadpaint.js:30 trace5"},
{(const void*)w2281, "roadview.js:301 function"},
{(const void*)f2296, "roadview.js:387 within5"},
{(const void*)w2400, "roadview.js:570 function"},
{(const void*)f2438, "roadview.js:633 little_"},
{(const void*)w2501, "roadview.js:759 function"},
{(const void*)w2573, "roadview.js:195 function"},
{(const void*)f2596, "roadview.js:218 sees3"},
{(const void*)w2683, "roadview.js:839 function"},
{(const void*)w2715, "roadview.js:953 function"},
{(const void*)f2792, "nevadaview.js:132 fill"},
{(const void*)w2913, "nevadacanyon.js:42 function"},
{(const void*)f2916, "nevadacanyon.js:46 f3"},
{(const void*)f2918, "nevadacanyon.js:47 r4"},
{(const void*)f2925, "nevadasights.js:168 haul2"},
{(const void*)w2977, "africahouses.js:31 front"},
{(const void*)f2989, "africalittles.js:104 weaver"},
{(const void*)f3012, "africaview.js:106 water2"},
{(const void*)w3043, "stalls.js:37 sunshade"},
{(const void*)w3063, "africamarket.js:66 function"},
{(const void*)f3073, "asiaview.js:98 paddies"},
{(const void*)f3146, "asiaview.js:437 r4"}, {(const void*)w3146, "asiaview.js:437 r4"},
{(const void*)f3233, "africaplaces.js:90 pick7"},
{(const void*)f3255, "africaplaces.js:199 blanketman"},
{(const void*)w3292, "floridaview.js:305 function"},
{(const void*)f3400, "moontown.js:139 col"}, {(const void*)w3400, "moontown.js:139 col"},
{(const void*)w3481, "mooncity.js:110 function"},
{(const void*)w3520, "mooncity.js:143 function"},
{(const void*)w3694, "dreamview.js:21 function"},
{(const void*)f3754, "japankit.js:141 hi"},
{(const void*)w3764, "japankit.js:157 function"},
{(const void*)f3808, "japantokyo.js:71 redtower"},
{(const void*)w3908, "japantokyo.js:233 function"},
{(const void*)f3929, "japantowns.js:31 posthouse"},
{(const void*)w3944, "japansights.js:37 function"},
{(const void*)w4222, "gorge.js:62 function"},
{(const void*)f4225, "gorge.js:65 card"},
{(const void*)f4227, "gorge.js:73 r4"},
{(const void*)w4307, "craters.js:10 function"},
{(const void*)f4378, "portal.js:49 slab4"},
{(const void*)w4407, "borewall.js:39 function"},
{(const void*)w4503, "mend.js:19 function"},
{(const void*)f4519, "canyon.js:12 a2"},
{(const void*)w4561, "stop.js:76 function"},
{(const void*)w4576, "form3.js:31 function"},
{(const void*)w4670, "form3.js:134 function"},
{(const void*)f4697, "form3.js:177 round14"},
{(const void*)f4742, "houses.js:32 at19"}, {(const void*)w4742, "houses.js:32 at19"},
{(const void*)f4769, "houses.js:56 T6"},
{(const void*)f4816, "meet.js:8 height"}, {(const void*)w4816, "meet.js:8 height"},
{(const void*)f4897, "gate.js:26 col"},
{(const void*)f4926, "lines.js:17 pt"},
{(const void*)f4935, "tokyo.js:15 B14"}, {(const void*)w4935, "tokyo.js:15 B14"},
{(const void*)w4996, "skin.js:9 seams"},
{(const void*)w5003, "skin.js:13 rear"},
{(const void*)w5028, "skin.js:26 function"},
{(const void*)w5036, "skin.js:32 function"},
{(const void*)f5299, "marks.js:12 rubber"},
{(const void*)w5318, "rear.js:31 function"},
{(const void*)f5322, "rear.js:53 band7"},
{(const void*)w5406, "ground.js:26 slowed"},
{(const void*)w5428, "together.js:19 function"},
{(const void*)f5440, "pace.js:45 planOf"},
{(const void*)w5710, "careerroad.js:21 function"},
{(const void*)w5852, "career.js:535 function"},
{(const void*)f6014, "shopyard.js:7 dim15"}, {(const void*)w6014, "shopyard.js:7 dim15"},
{(const void*)w6016, "shopyard.js:8 function"},
{(const void*)w6034, "shoprudy.js:31 function"},
{(const void*)w6057, "shoprudy.js:39 function"},
{(const void*)f6131, "shopunder.js:44 outBelow"},
{(const void*)f6132, "shopunder.js:46 at19"}, {(const void*)w6132, "shopunder.js:46 at19"},
{(const void*)w6238, "shopdrive.js:40 function"},
{(const void*)w6296, "shophome.js:64 function"},
{(const void*)w6308, "shophome.js:66 function"},
{(const void*)w6432, "shopshed.js:226 fx"},
{(const void*)f6441, "shopshed.js:236 loses"}, {(const void*)w6441, "shopshed.js:236 loses"},
{(const void*)f6521, "shoppaint.js:29 garage"},
{(const void*)f6635, "shopacts.js:174 build8"},
{(const void*)w6683, "shopdeal.js:84 function"},
{(const void*)w6767, "storynear.js:69 function"},
{(const void*)f6848, "main.js:343 tailed"},
{(const void*)f6850, "main.js:354 rulesChanged"},
{(const void*)f6856, "main.js:365 look6"}, {(const void*)w6856, "main.js:365 look6"},
{(const void*)f6921, "shim.js:2 el2"}, {(const void*)w6921, "shim.js:2 el2"},
{(const void*)w6960, "draw.js:16 finer"},
{(const void*)f7039, "draw.js:220 need3"},
{(const void*)w7176, "dials2.js:57 function"},
{(const void*)w7195, "dials2.js:110 live"},
{(const void*)w7228, "dials2.js:206 live"},
{(const void*)w7240, "dials2.js:234 max"},
{(const void*)w7242, "dials2.js:240 live"},
{(const void*)w7352, "dials.js:30 amp"},
{(const void*)w7532, "dials.js:382 pos"},
{(const void*)f7537, "dials.js:387 hole5"},
{(const void*)w7547, "dials.js:405 function"},
{(const void*)w7553, "dials.js:408 function"},
{(const void*)w7821, "report.js:37 function"},
{(const void*)w7924, "motion.js:117 near"},
{(const void*)w7938, "keysigns.js:3 letter"},
{(const void*)w7968, "paint.js:96 keeps"},
{(const void*)w8028, "threewheel.js:21 roof"},
{(const void*)w8053, "threewheel.js:54 function"},
{(const void*)w8089, "traffic.js:61 hole"},
{(const void*)w8118, "traffic.js:129 face"},
{(const void*)w8185, "traffic.js:263 back"},
{(const void*)w8188, "traffic.js:267 first"},
{(const void*)w8202, "traffic.js:283 face"},
{(const void*)w8212, "traffic.js:293 first"},
{(const void*)w8310, "traffic.js:474 lid"},
{(const void*)w8407, "traffic.js:645 lid"},
{(const void*)w8596, "dusk.js:31 end"},
{(const void*)w8643, "carart.js:1469 headOf"},
{(const void*)w8666, "carart.js:1495 function"},
{(const void*)w8734, "young.js:211 front"},
{(const void*)w8902, "street.js:505 function"},
{(const void*)w9075, "cars2.js:245 bonnet"},
{(const void*)w9162, "hoods.js:68 draw"},
{(const void*)w9291, "eight.js:48 door"},
{(const void*)w9530, "many.js:27 townAt"},
{(const void*)f9581, "germanyview.js:6 Y"}, {(const void*)w9581, "germanyview.js:6 Y"},
{(const void*)w9582, "germanyview.js:6 area"},
{(const void*)w9650, "germanchurches.js:34 draw"},
{(const void*)w9675, "germanydom.js:21 function"},
{(const void*)w9728, "pumproofs.js:20 h"},
{(const void*)w9756, "pumproofs.js:39 function"},
{(const void*)w9872, "alpsview.js:77 gondola"},
{(const void*)w9911, "alpsview.js:138 haydry"},
{(const void*)w9941, "alpsview.js:168 painter"},
{(const void*)w9996, "germanysights.js:102 bastion"},
{(const void*)w10060, "germanyland.js:42 terrace"},
{(const void*)w10072, "germanyland.js:56 function"},
{(const void*)w10255, "groves.js:16 function"},
{(const void*)w10326, "roadcars.js:68 rvtow"},
{(const void*)w10365, "roadhorn.js:65 horn"},
{(const void*)w10474, "roadknown.js:11 pay"},
{(const void*)w10517, "roadroom.js:54 edge"},
{(const void*)w10586, "roadhand.js:142 hits"},
{(const void*)w10695, "traffic.js:136 function"},
{(const void*)w10724, "massif.js:17 isMassif"},
{(const void*)w10756, "roadage.js:53 function"},
{(const void*)w10871, "figure.js:23 drink"},
{(const void*)w10885, "figure.js:37 kneel"},
{(const void*)w10979, "figure.js:133 trundle"},
{(const void*)w10991, "fauna.js:11 function"},
{(const void*)w11073, "roadside.js:61 runs"},
{(const void*)w11228, "roadstop.js:74 function"},
{(const void*)w11233, "roadstop.js:94 doorOf"},
{(const void*)w11360, "stationplays.js:20 wheel2"},
{(const void*)g11383, "stationplays.js:89 function"}, {(const void*)w11383, "stationplays.js:89 function"},
{(const void*)g11391, "stationplays.js:94 function"}, {(const void*)w11391, "stationplays.js:94 function"},
{(const void*)w11485, "stationlife.js:71 constructor"},
{(const void*)w11508, "stationlife.js:101 also"},
{(const void*)w11589, "stationlife.js:190 room_"},
{(const void*)w11590, "stationlife.js:190 function"},
{(const void*)w11606, "stationlife.js:210 function"},
{(const void*)w11666, "stationlife.js:263 can"},
{(const void*)w11671, "stationlife.js:263 bin"},
{(const void*)w11721, "roadsky.js:77 jet"},
{(const void*)w11727, "africabeasts.js:10 function"},
{(const void*)w11773, "shopwrecks.js:1 star"},
{(const void*)w11804, "shopthings.js:1 gears"},
{(const void*)w11829, "shopthings.js:1 torquecase"},
{(const void*)w11923, "clouds.js:133 byHand"},
{(const void*)w11953, "weather.js:72 due"},
{(const void*)w11999, "wild.js:8 when"},
{(const void*)w12133, "weatherview.js:119 function"},
{(const void*)w12183, "shopthings.js:48 caliper"},
{(const void*)w12366, "roaddust.js:73 function"},
{(const void*)w12459, "roadview.js:83 function"},
{(const void*)w12546, "alpssights.js:44 woodbridge"},
{(const void*)w12579, "alpssights.js:100 cliffabbey"},
{(const void*)w12685, "alpsland.js:70 function"},
{(const void*)w12703, "alpsregions.js:7 larchwood"},
{(const void*)w12706, "alpsregions.js:14 species"},
{(const void*)w12745, "alpslittles.js:40 applecrates"},
{(const void*)w12855, "nevadaview.js:46 pinyon"},
{(const void*)w12911, "nevadaview.js:255 cowboy"},
{(const void*)w13163, "nevadasights.js:64 needle"},
{(const void*)w13303, "nevadalittles.js:66 cairns"},
{(const void*)w13368, "nevadalittles.js:142 orecarts"},
{(const void*)w13375, "nevadalittles.js:153 petrilogs"},
{(const void*)w13432, "nevadacity.js:51 function"},
{(const void*)w13544, "africaplants.js:35 plantain"},
{(const void*)w13699, "africaview.js:30 function"},
{(const void*)w13775, "stalls.js:9 function"},
{(const void*)w13898, "asiaview.js:37 bloom"},
{(const void*)w13936, "asiaview.js:65 chir"},
{(const void*)f13968, "asiaview.js:241 soil"},
{(const void*)w14008, "asiaview.js:332 function"},
{(const void*)w14054, "asiaview.js:406 walkers"},
{(const void*)f14113, "asiaplaces.js:170 win3"},
{(const void*)w14218, "africaplaces.js:126 fishercots"},
{(const void*)w14230, "africaplaces.js:138 function"},
{(const void*)f14273, "africaplaces.js:184 folk4"},
{(const void*)f14296, "africaplaces.js:215 up6"},
{(const void*)w14343, "africa.js:56 function"},
{(const void*)w14358, "africa.js:107 species"},
{(const void*)f14379, "africa.js:193 to2"},
{(const void*)w14383, "asiabazaar.js:9 buyers2"},
{(const void*)w14433, "asiabazaar.js:57 function"},
{(const void*)w14452, "asiabazaar.js:82 function"},
{(const void*)w14612, "floridaview.js:213 function"},
{(const void*)w14634, "floridaview.js:241 shower"},
{(const void*)w14716, "floridaplaces.js:29 function"},
{(const void*)w14764, "floridaplaces.js:179 posthouses"},
{(const void*)f14794, "floridaplaces.js:209 D11"},
{(const void*)w14814, "floridaplaces.js:224 function"},
{(const void*)w14966, "florida.js:94 function"},
{(const void*)w14994, "moonlock.js:28 function"},
{(const void*)w15082, "moontown.js:14 win2"},
{(const void*)w15184, "mooncity.js:15 ground"},
{(const void*)w15203, "mooncity.js:86 KIOSK"},
{(const void*)w15269, "moonlockview.js:24 pumps"},
{(const void*)w15329, "moonsights.js:58 lonesuit"},
{(const void*)w15376, "dreamview.js:15 function"},
{(const void*)w15517, "japankit.js:96 function"},
{(const void*)w15572, "japantokyo.js:117 pencil"},
{(const void*)w15642, "japanplaces.js:31 drivingrange"},
{(const void*)w15666, "japanplaces.js:49 teafactory"},
{(const void*)w15675, "japanplaces.js:59 seatorii"},
{(const void*)w15775, "japanlittles.js:79 monkwalk"},
{(const void*)w15819, "japanlittles.js:120 squiddry"},
{(const void*)f15962, "track.js:69 ease_"},
{(const void*)w15967, "stamps.js:8 leftHand"},
{(const void*)f16095, "roofs.js:43 at19"},
{(const void*)f16119, "roofs.js:75 h4"},
{(const void*)w16140, "roofs.js:136 around"},
{(const void*)w16202, "portal.js:7 near10"},
{(const void*)f16306, "sites.js:138 cane2"},
{(const void*)w16370, "sites.js:251 build"},
{(const void*)f16404, "stop.js:14 up6"}, {(const void*)w16404, "stop.js:14 up6"},
{(const void*)w16472, "moon.js:28 over"},
{(const void*)w16513, "moon.js:74 function"},
{(const void*)f16577, "moon.js:130 sub3"},
{(const void*)f16581, "moon.js:130 add11"},
{(const void*)w16673, "moon.js:167 function"},
{(const void*)w16772, "houses.js:4 key2"},
{(const void*)w16838, "cast.js:7 one9"},
{(const void*)w16843, "cast.js:30 over"},
{(const void*)w16993, "scene.js:189 function"},
{(const void*)w17059, "scene.js:236 field"},
{(const void*)w17069, "scene.js:244 grove"},
{(const void*)w17079, "scene.js:263 below"},
{(const void*)w17129, "scene.js:304 plant"},
{(const void*)w17177, "scene.js:369 function"},
{(const void*)w17340, "out.js:15 tri"},
{(const void*)w17399, "maker.js:8 fill"},
{(const void*)w17522, "moonview.js:88 rooms"},
{(const void*)f17534, "folk.js:16 P15"},
{(const void*)w17561, "sunmap.js:22 function"},
{(const void*)w17573, "rubber.js:26 black"},
{(const void*)w17666, "view.js:18 function"},
{(const void*)w17734, "view.js:118 lights"},
{(const void*)w17783, "cab.js:26 squat"},
{(const void*)w17828, "glass.js:15 add"},
{(const void*)f18023, "scene.js:596 X"},
{(const void*)w18037, "scene.js:614 warm"},
{(const void*)w18041, "scene.js:619 climbs"},
{(const void*)w18075, "crash.js:52 slide"},
{(const void*)w18082, "crash.js:84 crush"},
{(const void*)w18177, "strip.js:83 foot"},
{(const void*)w18283, "garage.js:72 function"},
{(const void*)w18426, "eveningroad.js:9 clear"},
{(const void*)w18465, "evening.js:52 skyOf"},
{(const void*)f18474, "evening.js:74 say6"},
{(const void*)w18484, "evening.js:116 told"},
{(const void*)w18730, "surroundlife.js:146 function"},
{(const void*)w18800, "surroundlife.js:208 function"},
{(const void*)w18847, "surround.js:58 function"},
{(const void*)w18848, "surround.js:59 function"},
{(const void*)w18855, "surround.js:66 function"},
{(const void*)w18901, "surround.js:115 function"},
{(const void*)w18941, "surround.js:160 function"},
{(const void*)w18955, "surround.js:164 function"},
{(const void*)w18975, "surround.js:186 function"},
{(const void*)w19034, "surround.js:273 vacuum"},
{(const void*)w19044, "surround.js:290 trains"},
{(const void*)w19063, "station.js:47 credits"},
{(const void*)w19167, "radio.js:29 set"},
{(const void*)w19168, "radio.js:30 gain"},
{(const void*)f19340, "stage.js:117 nm"},
{(const void*)w19363, "stage.js:159 desk"},
{(const void*)w19394, "venue.js:52 open"},
{(const void*)w19625, "reins.js:25 back"},
{(const void*)w19635, "offroad.js:4 clamp32"},
{(const void*)w19647, "jolt.js:16 constructor"},
{(const void*)w19777, "tour.js:262 level2"},
{(const void*)w19847, "hello.js:33 down5"},
{(const void*)w19933, "rumble.js:7 constructor"},
{(const void*)w19943, "rumble.js:35 function"},
{(const void*)w19983, "heat.js:34 function"},
{(const void*)w20186, "story.js:306 act"},
{(const void*)w20224, "story.js:367 lines"},
{(const void*)w20281, "story.js:475 function"},
{(const void*)w20380, "career.js:204 function"},
{(const void*)w20562, "career.js:503 ok"},
{(const void*)w20596, "career.js:555 function"},
{(const void*)w20729, "career.js:820 oneIn"},
{(const void*)w20752, "career.js:922 hopeOf"},
{(const void*)w20919, "career.js:1074 lose"},
{(const void*)w20937, "careerrun.js:18 function"},
{(const void*)w21086, "shopmarta.js:34 function"},
{(const void*)w21148, "shopollie.js:1 kettle"},
{(const void*)w21478, "shophome.js:96 function"},
{(const void*)w21488, "shophome.js:102 weeks2"},
{(const void*)w21508, "shophome.js:132 function"},
{(const void*)w21555, "shopshed.js:5 lift"},
{(const void*)w21560, "shopshed.js:35 half3"},
{(const void*)w21843, "shoplife.js:57 function"},
{(const void*)w21909, "shopsound.js:45 due2"},
{(const void*)w21921, "shop.js:10 VOICE3"},
{(const void*)w21946, "shop.js:46 hear"},
{(const void*)w22171, "shopfilm.js:37 sound"},
{(const void*)w22256, "firstplaces.js:118 on"},
{(const void*)w22267, "firstplaces.js:124 function"},
{(const void*)w22290, "firstevening.js:7 rng8"},
{(const void*)w22326, "firstevening.js:77 turning"},
{(const void*)w22365, "firstevening.js:163 mug"},
{(const void*)w22444, "tin.js:77 function"},
{(const void*)w22496, "lastweek.js:62 outside"},
{(const void*)w22582, "weekcard.js:100 heardshop"},
{(const void*)w22601, "weekcard.js:112 function"},
{(const void*)w22643, "weekcard.js:138 function"},
{(const void*)w22681, "weekcard.js:165 live"},
{(const void*)w22769, "storyart.js:32 function"},
{(const void*)w22797, "storyart.js:60 function"},
{(const void*)w22934, "storyart.js:136 function"},
{(const void*)w22983, "storyart.js:168 slipOf"},
{(const void*)w23037, "storyart.js:191 dotnear"},
{(const void*)w23040, "storyart.js:191 what"},
{(const void*)w23159, "storyart.js:232 live"},
{(const void*)w23190, "storyview.js:35 card"},
{(const void*)w23198, "storyview.js:46 function"},
{(const void*)w23227, "roadpages.js:27 function"},
{(const void*)w23273, "roadcards.js:37 function"},
{(const void*)w23287, "roadcards.js:51 line8"},
{(const void*)w23369, "roadcards.js:111 put"},
{(const void*)w23385, "careerview.js:12 function"},
{(const void*)w23485, "careerview.js:170 function"},
{(const void*)w23528, "careerview.js:211 function"},
{(const void*)w23723, "main.js:273 stands4"},
{(const void*)w23751, "main.js:287 lampUp"},
{(const void*)w23785, "main.js:311 function"},
{(const void*)f23893, "main.js:418 nameOf3"},
{(const void*)w23900, "main.js:420 driver"},
{(const void*)w23909, "main.js:426 function"},
{(const void*)w23958, "main.js:461 function"},
{(const void*)w23993, "main.js:479 footer"},
{(const void*)w24121, "main.js:598 function"},
{(const void*)w24160, "main.js:637 function"},
{(const void*)w24212, "main.js:655 spoken"},
{(const void*)w24240, "main.js:826 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
