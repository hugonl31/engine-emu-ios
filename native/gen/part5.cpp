#include "game.hpp"
// Y 10388
double f128(Value b_7935, double y_7923, double m3_7920) { 
return (y_7923 - (num(b_7935) * m3_7920));
}
Value w128(const Call& c) { (void)c; const double y_7923 = num(c.fn->held_()[0]); const double m3_7920 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7923, m3_7920)); }
// shift 10396
Value w130(const Call& c) { (void)c;   Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7937 = c[0]; Value f3_7938 = c[1]; 
(void)(ox_7932->v = add(ox_7932->v, a2_7937));
(void)call(f3_7938, undefined, nullptr, uint32_t(0));
(void)(ox_7932->v = Value((num(ox_7932->v) - num(a2_7937))));
return undefined;
}
// function 12476
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8694 = c.fn->held_()[0]; const Value dom_8705 = c.fn->held_()[1]; const Value c2_8702 = c.fn->held_()[2];  Value a2_8718 = c[0]; Value b_8719 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_497; ({ const Value t2672[] = {a2_8718}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_497; ({ const Value t2674[] = {b_8719}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702))); }));
}
// form2 14065
Value f249(Value l_8994, Value q2_8995, Value c2_8936, Value at14_8988) { 
(void)({ const Value t3392 = c2_8936; invoke(t3392, NM(159), SITE(2162), nullptr, uint32_t(0)); });
for (Walk t3393(l_8994); t3393.next();) { Value p_8996 = t3393.now();
(void)({ const Value t3394 = c2_8936; ({ Arr* t3395 = array(1); spread(t3395, ({ Arr* t3396 = array(1); spread(t3396, p_8996); const Value t3396r = call(at14_8988, undefined, t3396->a, uint32_t(t3396->n)); keep(t3396); t3396r; })); const Value t3395r = invoke(t3394, NM(165), SITE(2163), t3395->a, uint32_t(t3395->n)); keep(t3395); t3395r; }); });
}
(void)({ const Value t3397 = c2_8936; invoke(t3397, NM(164), SITE(2164), nullptr, uint32_t(0)); });
(void)({ const Value t3398 = q2_8995; set(c2_8936, NM(25), t3398, SITE(2165)); t3398; });
(void)({ const Value t3399 = c2_8936; invoke(t3399, NM(161), SITE(2166), nullptr, uint32_t(0)); });
return undefined;
}
// function 19363
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value R3_9489 = c.fn->held_()[1];  Value q2_9746 = c[0]; Value i_9747 = c[1]; 
if (truthy(({ const Value t4937 = i_9747; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9490; ({ const Value t4936[] = {Value((num(get(R3_9489, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9746, G.GRAVEL_667}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// function 19043
Value w395(const Call& c) { (void)c;   const Value key7_9878 = c.fn->held_()[0];  Value q2_9880 = c[0]; 
return Value(equal(f392(element(q2_9880, 0.0)), key7_9878));
}
// height 19425
Value f407(Value s2_9905, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9906 = f405(s2_9905, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
return element(({ const Value t5152 = c2_9906; ({ const Value t5153[] = {Value((num(s2_9905) - num(get(c2_9906, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 25125
Value w531(const Call& c) { (void)c;     Value q2_10885 = c[0]; 
return element(q2_10885, 3.0);
}
// leg3 26286
Value f656(Value l_11193, Box* c2_11066) { 
(void)({ Value t8638 = c2_11066->v; Value t8639 = get(l_11193, NM(221), SITE(5610)); f652(t8638, t8639, get(l_11193, NM(4), SITE(5611))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11066)); }
// function 31452
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12860 = c[0]; 
Value o_12861 = ({ const Value t13977 = S37_12860; ({ const Value t13978[] = {({ const Value t13979 = S37_12860; ({ const Value t13980[] = {TX(39), TX(721), TX(671)}; invoke(t13979, NM(919), SITE(8872), t13980, uint32_t(3)); }); }), TX(12)}; invoke(t13977, NM(920), SITE(8873), t13978, uint32_t(2)); }); }); Value g_12862 = ({ const Value t13981 = S37_12860; ({ const Value t13982[] = {TX(696), o_12861, made(SHAPE(184), {Value(false)})}; invoke(t13981, NM(921), SITE(8874), t13982, uint32_t(3)); }); }); Value k_12863 = ({ const Value t13983 = listed({Value(0.0), Value(1.0)}); ({ const Value t13984[] = {Value(function(w899, "", 1, {S37_12860, o_12861}, 2))}; invoke(t13983, NM(16), SITE(8875), t13984, uint32_t(1)); }); });
(void)({ const bool t13985 = true; set(g_12862, NM(923), Value(t13985), SITE(8876)); t13985; });
(void)({ const double t13986 = (num(get(o_12861, NM(7), SITE(8877))) - 0.95); set(g_12862, NM(7), Value(t13986), SITE(8878)); t13986; });
(void)({ const Value t13987 = S37_12860; ({ const Value t13988[] = {TX(696), Value((-18.0)), g_12862}; invoke(t13987, NM(902), SITE(8879), t13988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13989 = S37_12860; ({ Arr* t13990 = array(3); t13990->push(({ const Value t13991 = o_12861; ({ const Value t13992[] = {Value((num(get(S37_12860, NM(7), SITE(8880))) - 2.6)), add(get(S37_12860, NM(108), SITE(8881)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13991, NM(918), SITE(8882), t13992, uint32_t(3)); }); })); t13990->push(({ const Value t13993 = g_12862; ({ const Value t13994[] = {Value((num(get(S37_12860, NM(7), SITE(8883))) - 0.9)), get(S37_12860, NM(108), SITE(8884)), made(SHAPE(181), {Value(0.8)})}; invoke(t13993, NM(918), SITE(8885), t13994, uint32_t(3)); }); })); spread(t13990, ({ const Value t13995 = k_12863; ({ const Value t13996[] = {Value(function(w900, "", 2, {S37_12860}, 2))}; invoke(t13995, NM(16), SITE(8886), t13996, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(270), SITE(8887), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)({ const double t13997 = 1.0; set(o_12861, NM(114), Value(t13997), SITE(8888)); t13997; });
(void)({ const Value t13998 = TX(762); set(o_12861, NM(458), t13998, SITE(8889)); t13998; });
(void)({ const Value t13999 = TX(762); set(o_12861, NM(113), t13999, SITE(8890)); t13999; });
(void)({ const double t14000 = 1.0; set(g_12862, NM(761), Value(t14000), SITE(8891)); t14000; });

(void)(co_await Each{({ const Value t14001 = S37_12860; ({ const Value t14002[] = {({ Value t14003 = element(k_12863, 0.0); f901(t14003, add(get(S37_12860, NM(7), SITE(8892)), Value(2.4)), S37_12860); }), ({ Value t14004 = element(k_12863, 1.0); f901(t14004, add(get(S37_12860, NM(7), SITE(8893)), Value(0.9)), S37_12860); }), ({ const Value t14005 = Value(function(w903, "", 0, {S37_12860, g_12862}, 0)); call(t14005, undefined, nullptr, uint32_t(0)); })}; invoke(t14001, NM(270), SITE(8894), t14002, uint32_t(3)); }); })});
(void)({ const double t14006 = 0.0; set(g_12862, NM(761), Value(t14006), SITE(8895)); t14006; });
(void)(co_await Each{({ const Value t14007 = o_12861; ({ const Value t14008[] = {TX(735), Value(1.4)}; invoke(t14007, NM(922), SITE(8896), t14008, uint32_t(2)); }); })});
(void)({ const double t14009 = 0.0; set(o_12861, NM(458), Value(t14009), SITE(8897)); t14009; });
(void)({ const Value t14010 = TX(61); set(o_12861, NM(113), t14010, SITE(8898)); t14010; });
(void)(co_await Each{({ const Value t14011 = S37_12860; ({ Arr* t14012 = array(2); t14012->push(({ const Value t14013 = o_12861; ({ const Value t14014[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14013, NM(924), SITE(8899), t14014, uint32_t(2)); }); })); spread(t14012, ({ const Value t14016 = ({ Arr* t14015 = array(2); t14015->push(g_12862); spread(t14015, k_12863); Value{t14015}; }); ({ const Value t14017[] = {Value(function(w904, "", 2, {S37_12860}, 2))}; invoke(t14016, NM(16), SITE(8900), t14017, uint32_t(1)); }); })); const Value t14012r = invoke(t14011, NM(270), SITE(8901), t14012->a, uint32_t(t14012->n)); keep(t14012); t14012r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31535
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12890 = c[0]; 
const Value t14173 = listOf(({ const Value t14172[] = {S37_12890, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1107, undefined, t14172, uint32_t(3)); })); Value a2_12891 = element(t14173, 0.0); Value b_12892 = element(t14173, 1.0);
(void)(co_await Each{({ const Value t14174 = S37_12890; ({ const Value t14175[] = {({ const Value t14176 = a2_12891; ({ const Value t14177[] = {add(get(S37_12890, NM(7), SITE(8997)), Value(0.5)), get(S37_12890, NM(108), SITE(8998))}; invoke(t14176, NM(918), SITE(8999), t14177, uint32_t(2)); }); }), ({ const Value t14178 = b_12892; ({ const Value t14179[] = {Value((num(get(S37_12890, NM(7), SITE(9000))) - 0.5)), get(S37_12890, NM(108), SITE(9001))}; invoke(t14178, NM(918), SITE(9002), t14179, uint32_t(2)); }); })}; invoke(t14174, NM(270), SITE(9003), t14175, uint32_t(2)); }); })});
(void)({ const double t14180 = (-1.0); set(a2_12891, NM(114), Value(t14180), SITE(9004)); t14180; });
(void)({ const double t14181 = 1.0; set(b_12892, NM(114), Value(t14181), SITE(9005)); t14181; });
(void)({ const Value t14182 = S37_12890; ({ const Value t14183[] = {TX(931), Value((-20.0)), a2_12891}; invoke(t14182, NM(902), SITE(9006), t14183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14184 = S37_12890; ({ const Value t14185[] = {({ const Value t14186 = a2_12891; ({ const Value t14187[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14186, NM(922), SITE(9007), t14187, uint32_t(3)); }); }), ({ const Value t14188 = b_12892; ({ const Value t14189[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14188, NM(922), SITE(9008), t14189, uint32_t(3)); }); })}; invoke(t14184, NM(270), SITE(9009), t14185, uint32_t(2)); }); })});
{ double i_12893 = 0.0;
for (; (i_12893 < 4.0); (i_12893 = (i_12893 + 1.0))) {
{
(void)(co_await Each{({ const Value t14191 = S37_12890; ({ const Value t14192[] = {({ const Value t14193 = a2_12891; ({ const Value t14194[] = {(truthy(double(i32(i_12893) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14195 = S37_12890; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9010), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(922), SITE(9011), t14194, uint32_t(3)); }); }), ({ const Value t14197 = b_12892; ({ const Value t14198[] = {(truthy(double(i32(i_12893) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14199 = S37_12890; ({ const Value t14200[] = {Value(3.0), Value(6.0)}; invoke(t14199, NM(115), SITE(9012), t14200, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14197, NM(922), SITE(9013), t14198, uint32_t(3)); }); })}; invoke(t14191, NM(270), SITE(9014), t14192, uint32_t(2)); }); })});
if (truthy(({ const Value t14201 = S37_12890; ({ const Value t14202[] = {Value(0.4)}; invoke(t14201, NM(221), SITE(9015), t14202, uint32_t(1)); }); }))) {
(void)({ const Value t14203 = S37_12890; ({ const Value t14204[] = {TX(732), Value((-20.0)), a2_12891}; invoke(t14203, NM(902), SITE(9016), t14204, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14205 = a2_12891; ({ const Value t14206[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14205, NM(922), SITE(9017), t14206, uint32_t(3)); }); })});
(void)({ const Value t14207 = S37_12890; ({ const Value t14208[] = {TX(936), Value((-20.0)), a2_12891}; invoke(t14207, NM(902), SITE(9018), t14208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14209 = S37_12890; ({ const Value t14210[] = {({ const Value t14211 = a2_12891; ({ const Value t14212[] = {Value(1.0)}; invoke(t14211, NM(924), SITE(9019), t14212, uint32_t(1)); }); }), ({ const Value t14213 = b_12892; ({ const Value t14214[] = {Value((-1.0))}; invoke(t14213, NM(924), SITE(9020), t14214, uint32_t(1)); }); })}; invoke(t14209, NM(270), SITE(9021), t14210, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31831
Value w973(const Call& c) { (void)c;     Value b_13012 = c[0]; 
return Value(({ const double t14852 = (-1.0); set(b_13012, NM(114), Value(t14852), SITE(9445)); t14852; }));
}
// function 32028
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13066 = c[0]; 
Value kind3_13067 = (equal(get(get(S37_13066, NM(939), SITE(9717)), NM(78), SITE(9718)), TX(33)) ? TX(1020) : (equal(get(get(S37_13066, NM(939), SITE(9715)), NM(78), SITE(9716)), TX(34)) ? TX(1021) : TX(1022))); Value t_13068 = ({ const Value t15233 = S37_13066; ({ const Value t15234[] = {kind3_13067, null, made(SHAPE(197), {Value((num(get(S37_13066, NM(7), SITE(9719))) - 1.2)), get(S37_13066, NM(108), SITE(9720))})}; invoke(t15233, NM(921), SITE(9721), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 1.0; set(t_13068, NM(114), Value(t15235), SITE(9722)); t15235; });
(void)({ const bool t15236 = true; set(t_13068, NM(470), Value(t15236), SITE(9723)); t15236; });
Value go4_13069 = ({ const Value t15237 = S37_13066; ({ const Value t15238[] = {({ const Value t15239 = t_13068; ({ const Value t15240[] = {add(get(S37_13066, NM(7), SITE(9724)), Value(0.6)), get(S37_13066, NM(108), SITE(9725)), made(SHAPE(181), {Value(0.1)})}; invoke(t15239, NM(918), SITE(9726), t15240, uint32_t(3)); }); })}; invoke(t15237, NM(317), SITE(9727), t15238, uint32_t(1)); }); });
Value a2_13070 = ({ const Value t15241 = S37_13066; ({ const Value t15242[] = {TX(684), TX(9)}; invoke(t15241, NM(920), SITE(9728), t15242, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15243 = a2_13070; ({ const Value t15244[] = {add(get(S37_13066, NM(7), SITE(9729)), Value(1.9)), get(S37_13066, NM(108), SITE(9730))}; invoke(t15243, NM(918), SITE(9731), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13070; ({ const Value t15246[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(922), SITE(9732), t15246, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_13070; ({ const Value t15248[] = {add(get(t_13068, NM(7), SITE(9733)), Value(0.6)), get(S37_13066, NM(108), SITE(9734))}; invoke(t15247, NM(918), SITE(9735), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = a2_13070; ({ const Value t15250[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15249, NM(922), SITE(9736), t15250, uint32_t(3)); }); })});
(void)({ const bool t15251 = true; set(go4_13069, NM(860), Value(t15251), SITE(9737)); t15251; });
(void)({ const Value t15252 = get(go4_13069, NM(942), SITE(9738)); invoke(t15252, NM(943), SITE(9739), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = t_13068; invoke(t15253, NM(523), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const double t15254 = 0.75; set(t_13068, NM(635), Value(t15254), SITE(9741)); t15254; });
(void)({ const double t15255 = (num(get(a2_13070, NM(7), SITE(9742))) - 0.3); set(t_13068, NM(7), Value(t15255), SITE(9743)); t15255; });
(void)({ const Value t15257 = ({ const Value t15256 = TX(919); set(a2_13070, NM(458), t15256, SITE(9744)); t15256; }); set(a2_13070, NM(113), t15257, SITE(9745)); t15257; });
Value carry_13071 = ({ const Value t15258 = S37_13066; ({ const Value t15259[] = {({ const Value t15260 = Value(function(w998, "", 0, {t_13068, a2_13070}, 0)); call(t15260, undefined, nullptr, uint32_t(0)); })}; invoke(t15258, NM(317), SITE(9746), t15259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15261 = a2_13070; ({ const Value t15262[] = {add(get(S37_13066, NM(7), SITE(9747)), Value(3.2)), get(S37_13066, NM(108), SITE(9748)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15261, NM(918), SITE(9749), t15262, uint32_t(3)); }); })});
(void)({ const double t15263 = 0.0; set(a2_13070, NM(458), Value(t15263), SITE(9750)); t15263; });
(void)({ const double t15264 = 0.0; set(t_13068, NM(635), Value(t15264), SITE(9751)); t15264; });
(void)({ carry_13071; undefined; });
(void)(co_await Each{({ const Value t15265 = a2_13070; ({ const Value t15266[] = {TX(789), Value(1.5)}; invoke(t15265, NM(922), SITE(9752), t15266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15267 = a2_13070; ({ const Value t15268[] = {TX(959), Value(2.0)}; invoke(t15267, NM(922), SITE(9753), t15268, uint32_t(2)); }); })});
(void)({ const Value t15269 = S37_13066; ({ const Value t15270[] = {({ const Value t15271 = a2_13070; ({ const Value t15272[] = {Value((-1.0))}; invoke(t15271, NM(924), SITE(9754), t15272, uint32_t(1)); }); })}; invoke(t15269, NM(317), SITE(9755), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15273 = t_13068; ({ const Value t15274[] = {add(element(get(S37_13066, NM(322), SITE(9756)), 1.0), Value(1.0)), get(S37_13066, NM(108), SITE(9757)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13066}, 2))})}; invoke(t15273, NM(918), SITE(9758), t15274, uint32_t(3)); }); })});
(void)({ const bool t15275 = true; set(t_13068, NM(928), Value(t15275), SITE(9759)); t15275; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32179
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13128 = c.fn->held_()[0]; const Value s2_13119 = c.fn->held_()[1]; const Value S37_13118 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15569 = c2_13128; ({ const Value t15570[] = {(less(s2_13119, Value(0.0), 1) ? add(element(get(S37_13118, NM(322), SITE(9960)), 1.0), Value(2.0)) : Value((num(element(get(S37_13118, NM(322), SITE(9961)), 0.0)) - 2.0))), get(c2_13128, NM(108), SITE(9962)), made(SHAPE(181), {Value((less(get(get(S37_13118, NM(939), SITE(9963)), NM(947), SITE(9964)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15569, NM(918), SITE(9965), t15570, uint32_t(3)); }); })});
(void)({ const bool t15571 = true; set(c2_13128, NM(928), Value(t15571), SITE(9966)); t15571; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32342
Value w1054(const Call& c) { (void)c;     Value S37_13180 = c[0]; 
return ({ const Value t15924 = S37_13180; ({ const Value t15925[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15924, NM(919), SITE(10215), t15925, uint32_t(3)); }); });
}
// function 32677
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13296 = c[0]; 
const Value t16702 = listOf(({ const Value t16701[] = {S37_13296, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1110, undefined, t16701, uint32_t(3)); })); Value w_13297 = element(t16702, 0.0); Value m3_13298 = element(t16702, 1.0);
(void)(co_await Each{({ const Value t16703 = S37_13296; ({ const Value t16704[] = {({ const Value t16705 = w_13297; ({ const Value t16706[] = {add(get(S37_13296, NM(7), SITE(10685)), Value(0.5)), get(S37_13296, NM(108), SITE(10686))}; invoke(t16705, NM(918), SITE(10687), t16706, uint32_t(2)); }); }), ({ const Value t16707 = m3_13298; ({ const Value t16708[] = {Value((num(get(S37_13296, NM(7), SITE(10688))) - 0.5)), get(S37_13296, NM(108), SITE(10689))}; invoke(t16707, NM(918), SITE(10690), t16708, uint32_t(2)); }); })}; invoke(t16703, NM(270), SITE(10691), t16704, uint32_t(2)); }); })});
(void)({ const double t16709 = (-1.0); set(w_13297, NM(114), Value(t16709), SITE(10692)); t16709; });
(void)({ const double t16710 = 1.0; set(m3_13298, NM(114), Value(t16710), SITE(10693)); t16710; });
(void)(co_await Each{({ const Value t16711 = m3_13298; ({ const Value t16712[] = {TX(988), Value(2.0)}; invoke(t16711, NM(922), SITE(10694), t16712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16713 = S37_13296; ({ const Value t16714[] = {({ const Value t16715 = m3_13298; ({ const Value t16716[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16715, NM(922), SITE(10695), t16716, uint32_t(3)); }); }), ({ const Value t16717 = w_13297; ({ const Value t16718[] = {TX(926), Value(5.0)}; invoke(t16717, NM(922), SITE(10696), t16718, uint32_t(2)); }); })}; invoke(t16713, NM(270), SITE(10697), t16714, uint32_t(2)); }); })});
if (truthy(({ const Value t16719 = S37_13296; ({ const Value t16720[] = {Value(0.8)}; invoke(t16719, NM(221), SITE(10698), t16720, uint32_t(1)); }); }))) {
{
(void)({ const Value t16721 = S37_13296; ({ const Value t16722[] = {TX(791), Value((-16.0)), w_13297}; invoke(t16721, NM(902), SITE(10699), t16722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16723 = S37_13296; ({ const Value t16724[] = {({ const Value t16725 = m3_13298; ({ const Value t16726[] = {TX(791), Value(2.0)}; invoke(t16725, NM(922), SITE(10700), t16726, uint32_t(2)); }); }), ({ const Value t16727 = w_13297; ({ const Value t16728[] = {TX(950), Value(2.0)}; invoke(t16727, NM(922), SITE(10701), t16728, uint32_t(2)); }); })}; invoke(t16723, NM(270), SITE(10702), t16724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16729 = w_13297; ({ const Value t16730[] = {Value((num(get(S37_13296, NM(7), SITE(10703))) - 0.1)), get(S37_13296, NM(108), SITE(10704)), made(SHAPE(191), {Value(true)})}; invoke(t16729, NM(918), SITE(10705), t16730, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16731 = S37_13296; ({ const Value t16732[] = {({ const Value t16733 = m3_13298; ({ const Value t16734[] = {TX(1116), Value(4.0)}; invoke(t16733, NM(922), SITE(10706), t16734, uint32_t(2)); }); }), ({ const Value t16735 = w_13297; ({ const Value t16736[] = {TX(1116), Value(4.0)}; invoke(t16735, NM(922), SITE(10707), t16736, uint32_t(2)); }); })}; invoke(t16731, NM(270), SITE(10708), t16732, uint32_t(2)); }); })});
(void)({ const Value t16737 = S37_13296; ({ const Value t16738[] = {TX(965), Value((-18.0)), m3_13298}; invoke(t16737, NM(902), SITE(10709), t16738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16739 = S37_13296; ({ const Value t16740[] = {({ const Value t16741 = w_13297; ({ const Value t16742[] = {Value(1.0)}; invoke(t16741, NM(924), SITE(10710), t16742, uint32_t(1)); }); }), ({ const Value t16743 = m3_13298; ({ const Value t16744[] = {Value(1.0)}; invoke(t16743, NM(924), SITE(10711), t16744, uint32_t(1)); }); })}; invoke(t16739, NM(270), SITE(10712), t16740, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16745 = w_13297; ({ const Value t16746[] = {TX(792), Value(2.4)}; invoke(t16745, NM(922), SITE(10713), t16746, uint32_t(2)); }); })});
(void)({ const Value t16747 = S37_13296; ({ const Value t16748[] = {({ const Value t16749 = w_13297; ({ const Value t16750[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16749, NM(924), SITE(10714), t16750, uint32_t(2)); }); })}; invoke(t16747, NM(317), SITE(10715), t16748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16751 = m3_13298; ({ const Value t16752[] = {TX(1115), Value(3.0)}; invoke(t16751, NM(922), SITE(10716), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13298; ({ const Value t16754[] = {TX(866), Value(0.1)}; invoke(t16753, NM(922), SITE(10717), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13298; ({ const Value t16756[] = {TX(1117), Value(4.0)}; invoke(t16755, NM(922), SITE(10718), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16757 = m3_13298; ({ const Value t16758[] = {TX(686), Value(2.0)}; invoke(t16757, NM(922), SITE(10719), t16758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16759 = m3_13298; ({ const Value t16760[] = {Value(12.0)}; invoke(t16759, NM(360), SITE(10720), t16760, uint32_t(1)); }); })});
(void)({ const Value t16761 = TX(694); set(m3_13298, NM(57), t16761, SITE(10721)); t16761; });
(void)(co_await Each{({ const Value t16762 = m3_13298; ({ const Value t16763[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16762, NM(922), SITE(10722), t16763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16764 = m3_13298; ({ const Value t16765[] = {Value((-1.0))}; invoke(t16764, NM(924), SITE(10723), t16765, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33085
Value w1164(const Call& c) { (void)c;   const Value S37_13403 = c.fn->held_()[0]; const Value D9_13405 = c.fn->held_()[1];  Value a2_13427 = c[0]; Value i_13428 = c[1]; 
return ({ const Value t17727 = Value(function(w1165, "", 0, {S37_13403, i_13428, a2_13427, D9_13405}, 0)); call(t17727, undefined, nullptr, uint32_t(0)); });
}
// function 33787
Value w1235(const Call& c) { (void)c;   const Value b_13572 = c.fn->held_()[0]; const Value S37_13566 = c.fn->held_()[1];  Value q2_13576 = c[0]; Value i_13577 = c[1]; 
return ({ const Value t19087 = q2_13576; ({ const Value t19088[] = {({ Value t19089 = add(get(b_13572, NM(7), SITE(12368)), Value(0.7)); add(t19089, Value((num(i_13577) * 0.8))); }), get(S37_13566, NM(108), SITE(12369))}; invoke(t19087, NM(918), SITE(12370), t19088, uint32_t(2)); }); });
}
// function 34103
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13666 = c[0]; 
Value l_13667 = ({ const Value t19589 = global(NM(154), SITE(12661)); ({ const Value t19590[] = {made(SHAPE(11), {({ const Value t19591 = S37_13666; ({ const Value t19592[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19591, NM(919), SITE(12662), t19592, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13666}, 2))}; invoke(t19589, NM(100), SITE(12663), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19593 = S37_13666; ({ Arr* t19594 = array(1); spread(t19594, ({ const Value t19595 = l_13667; ({ const Value t19596[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19595, NM(16), SITE(12664), t19596, uint32_t(1)); }); })); const Value t19594r = invoke(t19593, NM(270), SITE(12665), t19594->a, uint32_t(t19594->n)); keep(t19594); t19594r; }); })});
(void)({ const Value t19597 = l_13667; ({ const Value t19598[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19597, NM(21), SITE(12666), t19598, uint32_t(1)); }); });
{ double i_13674 = 0.0;
for (; (i_13674 < 3.0); (i_13674 = (i_13674 + 1.0))) {
{
(void)(co_await Each{({ const Value t19600 = S37_13666; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13667; ({ const Value t19603[] = {Value(function(w1270, "", 2, {S37_13666}, 2))}; invoke(t19602, NM(16), SITE(12667), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12668), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
}
} }
(void)(co_await Each{({ const Value t19604 = S37_13666; ({ Arr* t19605 = array(1); spread(t19605, ({ const Value t19606 = l_13667; ({ const Value t19607[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19606, NM(16), SITE(12669), t19607, uint32_t(1)); }); })); const Value t19605r = invoke(t19604, NM(270), SITE(12670), t19605->a, uint32_t(t19605->n)); keep(t19605); t19605r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34590
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13854 = c[0]; 
Value from3_13855 = ({ const Value t20651 = S37_13854; ({ const Value t20652[] = {TX(12), TX(9)}; invoke(t20651, NM(919), SITE(13347), t20652, uint32_t(2)); }); }); Value o_13856 = ({ const Value t20653 = S37_13854; ({ const Value t20654[] = {({ const Value t20655 = S37_13854; ({ const Value t20656[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20655, NM(919), SITE(13348), t20656, uint32_t(5)); }); }), from3_13855}; invoke(t20653, NM(920), SITE(13349), t20654, uint32_t(2)); }); }); Value d_13857 = ({ const Value t20657 = S37_13854; ({ const Value t20658[] = {({ const Value t20659 = S37_13854; ({ const Value t20660[] = {G.DOGS_1120}; invoke(t20659, NM(919), SITE(13350), t20660, uint32_t(1)); }); }), o_13856}; invoke(t20657, NM(921), SITE(13351), t20658, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(o_13856, NM(57), t20661, SITE(13352)); t20661; });
(void)(co_await Each{({ const Value t20662 = o_13856; ({ const Value t20663[] = {get(S37_13854, NM(7), SITE(13353)), get(S37_13854, NM(108), SITE(13354)), G.slow2_1119}; invoke(t20662, NM(918), SITE(13355), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = S37_13854; ({ const Value t20665[] = {({ const Value t20666[] = {S37_13854, d_13857, ({ const Value t20667 = S37_13854; ({ const Value t20668[] = {Value(2.0), Value(3.0)}; invoke(t20667, NM(919), SITE(13356), t20668, uint32_t(2)); }); })}; call(G.sniff_6067, undefined, t20666, uint32_t(3)); }), ({ const Value t20669 = o_13856; ({ const Value t20670[] = {({ const Value t20671 = S37_13854; ({ const Value t20672[] = {TX(59), TX(762), TX(60)}; invoke(t20671, NM(919), SITE(13357), t20672, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20669, NM(922), SITE(13358), t20670, uint32_t(3)); }); })}; invoke(t20664, NM(270), SITE(13359), t20665, uint32_t(2)); }); })});
if (truthy(({ const Value t20673 = S37_13854; ({ const Value t20674[] = {Value(0.5)}; invoke(t20673, NM(221), SITE(13360), t20674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20675 = o_13856; ({ const Value t20676[] = {({ Value t20677 = get(S37_13854, NM(7), SITE(13361)); add(t20677, Value((num(get(o_13856, NM(114), SITE(13362))) * 1.6))); }), get(S37_13854, NM(108), SITE(13363)), G.slow2_1119}; invoke(t20675, NM(918), SITE(13364), t20676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20678 = S37_13854; ({ const Value t20679[] = {({ const Value t20680[] = {S37_13854, d_13857, Value(2.0)}; call(G.sniff_6067, undefined, t20680, uint32_t(3)); }), ({ const Value t20681 = o_13856; ({ const Value t20682[] = {TX(682), Value(5.0)}; invoke(t20681, NM(922), SITE(13365), t20682, uint32_t(2)); }); })}; invoke(t20678, NM(270), SITE(13366), t20679, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20683 = S37_13854; ({ const Value t20684[] = {Value(0.4)}; invoke(t20683, NM(221), SITE(13367), t20684, uint32_t(1)); }); }))) {
{
(void)({ const bool t20685 = true; set(d_13857, NM(923), Value(t20685), SITE(13368)); t20685; });
(void)(co_await Each{({ const Value t20686 = o_13856; ({ const Value t20687[] = {TX(789), Value(3.0)}; invoke(t20686, NM(922), SITE(13369), t20687, uint32_t(2)); }); })});
(void)({ const bool t20688 = false; set(d_13857, NM(923), Value(t20688), SITE(13370)); t20688; });
}
}
(void)(co_await Each{({ const Value t20689 = o_13856; ({ const Value t20690[] = {Value((equal(from3_13855, TX(12)) ? 1.0 : (-1.0))), G.slow2_1119}; invoke(t20689, NM(924), SITE(13371), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36418
Value w1404(const Call& c) { (void)c;   const Value S37_14118 = c.fn->held_()[0];  Value a2_14125 = c[0]; Value i_14126 = c[1]; 
return listed({a2_14125, ({ Value t22433 = ({ Value t22432 = add(get(S37_14118, NM(7), SITE(14483)), Value(0.4)); add(t22432, ({ const Value t22430 = S37_14118; ({ const Value t22431[] = {Value(0.0), Value(2.4)}; invoke(t22430, NM(115), SITE(14484), t22431, uint32_t(2)); }); })); }); add(t22433, Value((num(i_14126) * 0.1))); })});
}
// function 36725
Value w1459(const Call& c) { (void)c;     Value a2_14246 = c[0]; Value i_14247 = c[1]; 
return ({ const Value t23159 = a2_14246; ({ const Value t23160[] = {(truthy(i_14247) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23159, NM(922), SITE(14974), t23160, uint32_t(2)); }); });
}
// function 52444
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value m3_17137 = c.fn->held_()[1]; const Value lit6_17264 = c.fn->held_()[2]; const Value dip2_17149 = c.fn->held_()[3]; const Value c2_17126 = c.fn->held_()[4]; const Value PX_17130 = c.fn->held_()[5]; const Value z_17136 = c.fn->held_()[6]; const Value PY_17131 = c.fn->held_()[7]; const Value world_17132 = c.fn->held_()[8];  Value X_17265 = c[0]; Value t_17266 = c[1]; Value i_17267 = c[2]; 
Value u_17268 = ({ const Value t29973[] = {sd_17147, Value(1022.0), i_17267}; call(G.hash_224, undefined, t29973, uint32_t(3)); }); Value g_17269 = ({ const Value t29974[] = {sd_17147, Value(1023.0), i_17267}; call(G.hash_224, undefined, t29974, uint32_t(3)); }); double l_17270 = (0.7 + (1.9 * num(g_17269))); const Value t29975 = listOf(f1808(X_17265, Value((num(t_17266) * (0.25 + (0.65 * num(u_17268))))), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17271 = element(t29975, 0.0); Value y_17272 = element(t29975, 1.0); double wd_17273 = ({ double t29976 = ((0.05 + (0.16 * num(u_17268))) * num(m3_17137)); (t29976 * (truthy(lit6_17264) ? (-0.8) : 1.0)); }); double lean5_17274 = ((({ double t29977 = (-num(dip2_17149)); (t29977 + ((num(g_17269) - 0.5) * 0.35)); }) * l_17270) * num(m3_17137));
(void)({ const Value t29978 = c2_17126; ({ const Value t29979[] = {x_17271, y_17272}; invoke(t29978, NM(166), SITE(19449), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17126; ({ const Value t29981[] = {add(add(x_17271, Value(wd_17273)), Value((lean5_17274 * 0.4))), add(y_17272, Value(((l_17270 * 0.42) * num(m3_17137))))}; invoke(t29980, NM(165), SITE(19450), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17126; ({ const Value t29983[] = {add(x_17271, Value(lean5_17274)), add(y_17272, Value((l_17270 * num(m3_17137))))}; invoke(t29982, NM(165), SITE(19451), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = c2_17126; ({ const Value t29985[] = {add(x_17271, Value((lean5_17274 * 0.4))), add(y_17272, Value(((l_17270 * 0.45) * num(m3_17137))))}; invoke(t29984, NM(165), SITE(19452), t29985, uint32_t(2)); }); });
(void)({ const Value t29986 = c2_17126; invoke(t29986, NM(164), SITE(19453), nullptr, uint32_t(0)); });
return undefined;
}
// put6 52945
Value f1842(Value x_17544, Value o_17545, Value PY_17518, Value H6_17526) { Globals& G = *now_; 
return ({ const Value t30417[] = {({ const Value t30418[] = {x_17544}; call(H6_17526, undefined, t30418, uint32_t(1)); }), add(Value(G.OURS_228), o_17545)}; call(PY_17518, undefined, t30417, uint32_t(2)); });
}
// ends4 53078
double f1863(Value X_17681, double w_17682, Value t_17649) { 
return Jmin(1.0, Jmax(0.0, (({ double t30610 = (num(X_17681) - num(get(t_17649, NM(95), SITE(19908)))); Jmin(t30610, (num(get(t_17649, NM(96), SITE(19909))) - num(X_17681))); }) / w_17682)));
}
// function 53224
Value w1901(const Call& c) { (void)c;   const Value mid5_17753 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value e_17844 = c.fn->held_()[2];  Value i_17845 = c[0]; 
return Value(({ double t30813 = f1894(element(Q2_17727, i_17845)); (t30813 + (num(e_17844) * Jmax(0.16, (num(get(element(Q2_17727, i_17845), NM(1308), SITE(20043))) * 0.36)))); }));
}
// function 53392
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17986 = truthy(c.fn->held_()[0]); const double X02_17991 = num(c.fn->held_()[1]); const double soft9_17982 = num(c.fn->held_()[2]); const double W8_17989 = num(c.fn->held_()[3]); const Value hx7_17987 = c.fn->held_()[4]; const double Y02_17992 = num(c.fn->held_()[5]); const double Hh_17990 = num(c.fn->held_()[6]); const Value css12_17955 = c.fn->held_()[7]; const Value mixc16_17956 = c.fn->held_()[8]; const Value BLACK22_17961 = c.fn->held_()[9]; const Value c2_17951 = c.fn->held_()[10]; const double r_17993 = num(c.fn->held_()[11]); const Value L3_17957 = c.fn->held_()[12]; const Value now4_17970 = c.fn->held_()[13];  Value k_17994 = c[0]; Value n3_17995 = c[1]; 
Value cx_17996 = (flat10_17986 ? Value(((X02_17991 + (soft9_17982 / 2.0)) + ((W8_17989 * num(add(n3_17995, Value(0.5)))) / 3.0))) : hx7_17987); double cy_17997 = (flat10_17986 ? (Y02_17992 + (Hh_17990 / 2.0)) : (Y02_17992 + ((Hh_17990 * num(add(n3_17995, Value(0.5)))) / 3.0))); bool on13_17998 = f1928(k_17994, now4_17970);
(void)({ const Value t30992 = (on13_17998 ? ({ const Value t30989[] = {element(G.LAMP3_1616, k_17994)}; call(css12_17955, undefined, t30989, uint32_t(1)); }) : ({ const Value t30990[] = {({ const Value t30991[] = {element(G.LAMP3_1616, k_17994), BLACK22_17961, Value(0.82)}; call(mixc16_17956, undefined, t30991, uint32_t(3)); })}; call(css12_17955, undefined, t30990, uint32_t(1)); })); set(c2_17951, NM(25), t30992, SITE(20189)); t30992; });
(void)({ const Value t30993 = c2_17951; invoke(t30993, NM(159), SITE(20190), nullptr, uint32_t(0)); });
(void)({ const Value t30994 = c2_17951; ({ const Value t30995[] = {cx_17996, Value(cy_17997), Value(r_17993), Value(0.0), Value(7.0)}; invoke(t30994, NM(175), SITE(20191), t30995, uint32_t(5)); }); });
(void)({ const Value t30996 = c2_17951; invoke(t30996, NM(161), SITE(20192), nullptr, uint32_t(0)); });
if (on13_17998) {
{
double R3_17999 = (r_17993 * (3.0 + (4.5 * num(get(L3_17957, NM(203), SITE(20193)))))); Value g_18000 = ({ const Value t30997 = c2_17951; ({ const Value t30998[] = {cx_17996, Value(cy_17997), Value(0.0), cx_17996, Value(cy_17997), Value(R3_17999)}; invoke(t30997, NM(42), SITE(20194), t30998, uint32_t(6)); }); });
(void)({ const Value t30999 = g_18000; ({ const Value t31000[] = {Value(0.0), ({ const Value t31001[] = {element(G.LAMP3_1616, k_17994), Value(0.55)}; call(css12_17955, undefined, t31001, uint32_t(2)); })}; invoke(t30999, NM(43), SITE(20195), t31000, uint32_t(2)); }); });
(void)({ const Value t31002 = g_18000; ({ const Value t31003[] = {Value(0.4), ({ const Value t31004[] = {element(G.LAMP3_1616, k_17994), Value(0.2)}; call(css12_17955, undefined, t31004, uint32_t(2)); })}; invoke(t31002, NM(43), SITE(20196), t31003, uint32_t(2)); }); });
(void)({ const Value t31005 = g_18000; ({ const Value t31006[] = {Value(1.0), ({ const Value t31007[] = {element(G.LAMP3_1616, k_17994), Value(0.0)}; call(css12_17955, undefined, t31007, uint32_t(2)); })}; invoke(t31005, NM(43), SITE(20197), t31006, uint32_t(2)); }); });
(void)({ const Value t31008 = g_18000; set(c2_17951, NM(25), t31008, SITE(20198)); t31008; });
(void)({ const Value t31009 = c2_17951; ({ const Value t31010[] = {Value((num(cx_17996) - R3_17999)), Value((cy_17997 - R3_17999)), Value((2.0 * R3_17999)), Value((2.0 * R3_17999))}; invoke(t31009, NM(44), SITE(20199), t31010, uint32_t(4)); }); });
}
}
return undefined;
}
// function 57773
Value w2119(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value i_20014 = c[0]; 
return Value(((equal(get(i_20014, NM(56), SITE(23500)), TX(52)) && less(Value(X_20013), get(i_20014, NM(77), SITE(23501)), 1)) && less(Value(X_20013), get(i_20014, NM(75), SITE(23502)), 0)));
}
// cutOf 57953
Value f2145(Value t_20122, Box* X02_18701, Box* X12_18702, Box* PX_18603, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double TZ2_20123 = 29.0; Value a2_20124 = get(t_20122, NM(77), SITE(23649)); Value b_20125 = get(t_20122, NM(75), SITE(23650)); double xa_20126 = Jmax(num(X02_18701->v), (num(a2_20124) - 8.0)); double xb_20127 = Jmin(num(X12_18702->v), num(add(b_20125, Value(8.0))));
if ((xb_20127 <= xa_20126)) {
return null;
}
double n3_20128 = Jmax(2.0, std::ceil(((xb_20127 - xa_20126) / 2.5))); Value top2_20129 = Value(array());
{ double i_20130 = 0.0;
for (; (i_20130 <= n3_20128); (i_20130 = (i_20130 + 1.0))) {
{
double X_20131 = (xa_20126 + (((xb_20127 - xa_20126) * i_20130) / n3_20128)); double q2_20132 = (less(Value(X_20131), a2_20124, 0) ? ((X_20131 - num(a2_20124)) + 8.0) : (less(Value(X_20131), b_20125, 1) ? (num(add(b_20125, Value(8.0))) - X_20131) : 0.0));
(void)({ const Value t36955 = top2_20129; ({ const Value t36956[] = {listed({f2216(Value(X_20131), Value(TZ2_20123), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ Value t36962 = ({ const Value t36957 = world_18569; ({ const Value t36958[] = {Value(X_20131)}; invoke(t36957, NM(40), SITE(23651), t36958, uint32_t(1)); }); }); add(t36962, Value(((less(Value(X_20131), a2_20124, 0) || less(Value(X_20131), b_20125, 1)) ? (q2_20132 * 0.95) : ({ double t36961 = (8.0 + (({ double t36959 = (X_20131 - num(a2_20124)); Jmin(t36959, (num(b_20125) - X_20131)); }) * 1.15)); (t36961 + (2.2 * num(({ const Value t36960[] = {get(world_18569, NM(106), SITE(23652)), Value(670.0), Value((X_20131 / 9.0))}; call(G.noise_225, undefined, t36960, uint32_t(3)); })))); })))); }), Value(TZ2_20123), yh_18600, H0_18597, f3_18588, dz_18580))})}; invoke(t36955, NM(2), SITE(23653), t36956, uint32_t(1)); }); });
}
} }
return top2_20129;
}
// wallY 58043
Value f2154(Value X_20184, Value world_18569) { 
return ({ const Value t37170 = world_18569; ({ const Value t37171[] = {X_20184}; invoke(t37170, NM(40), SITE(23776), t37171, uint32_t(1)); }); });
}
// function 58500
Value w2189(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20407 = c.fn->held_()[1]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20444 = c[0]; 
return f2216(X_20444, z_20407, carX_18598, s2_18590, f3_18588, dz_18580);
}
// function 59117
Value w2347(const Call& c) { (void)c;     Value q2_21306 = c[0]; 
return get(q2_21306, NM(64), SITE(25187));
}
// function 63953
Value w2454(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21970 = c.fn->held_()[0]; const double bare6_21967 = num(c.fn->held_()[1]);  Value v_21971 = c[0]; Value i_21972 = c[1]; 
return ({ const Value t40773[] = {v_21971, element(w_21970, i_21972), Value(bare6_21967)}; call(G.mix3_221, undefined, t40773, uint32_t(3)); });
}
// function 64145
Value w2476(const Call& c) { (void)c;   const Value d_22177 = c.fn->held_()[0];  Value i_22181 = c[0]; 
return Value(less(element(d_22177, i_22181), Value(0.03), 1));
}
// dark5 71603
bool f2625(Value c2_23140) { 
return less(({ Value t43315 = ({ Value t43314 = element(c2_23140, 0.0); add(t43314, element(c2_23140, 1.0)); }); add(t43315, element(c2_23140, 2.0)); }), Value(470.0), 0);
}
// seen2 73451
bool f2741(Value q2_24020, Value K_23977, double W8_23999) { 
return (({ Value t45088 = element(q2_24020, 0.0); less(t45088, Value((num(get(get(K_23977, NM(82), SITE(28738)), NM(7), SITE(28739))) - (W8_23999 * 1.5))), 1); }) && ({ Value t45089 = element(q2_24020, 0.0); less(t45089, add(get(K_23977, NM(300), SITE(28740)), Value((W8_23999 * 1.5))), 0); }));
}
// function 83514
Value w2939(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value __25901 = c[0]; Value e_25902 = c[1]; 
return Value(((a2_25884 - 0.5) + ((num(e_25902) * (w_25885 + 1.0)) / 4.0)));
}
// scene 88762
Value f3025(Value K_26681, Value Q2_26682, Value U2_26683, Value what_26684, double X_26685, double z_26686, Value r_26687, Value i_26688, Value kiosk2_26689) { Globals& G = *now_; 
double m3_26690 = ({ Value t50928 = get(K_26681, NM(181), SITE(32025)); (num(t50928) / num(add(Value(z_26686), get(K_26681, NM(285), SITE(32026))))); }); Value P14_26691 = ({ const Value t50929[] = {K_26681, ({ const Value t50930 = K_26681; ({ const Value t50931[] = {Value(X_26685), Value(z_26686)}; invoke(t50930, NM(296), SITE(32027), t50931, uint32_t(2)); }); }), ({ const Value t50932 = K_26681; ({ const Value t50933[] = {add(({ const Value t50934 = Q2_26682; ({ const Value t50935[] = {Value(X_26685)}; invoke(t50934, NM(364), SITE(32028), t50935, uint32_t(1)); }); }), Value(0.3)), Value(z_26686)}; invoke(t50932, NM(297), SITE(32029), t50933, uint32_t(2)); }); }), Value(m3_26690), ({ const Value t50936 = K_26681; ({ const Value t50937[] = {({ const Value t50938 = K_26681; ({ const Value t50939[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26681, NM(171), SITE(32030)), NM(203), SITE(32031))}; invoke(t50938, NM(234), SITE(32032), t50939, uint32_t(3)); }); }), Value(0.6)}; invoke(t50936, NM(233), SITE(32033), t50937, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50929, uint32_t(5)); });
(void)({ const double t50940 = 0.8; set(get(K_26681, NM(128), SITE(32034)), NM(162), Value(t50940), SITE(32035)); t50940; });
Value col_26693 = Value(function(w3027, "col", 1, {K_26681}, 2));
Value E2_26694 = made(SHAPE(462), {K_26681, Q2_26682, U2_26683, Value(X_26685), Value(z_26686), r_26687, i_26688, get(K_26681, NM(123), SITE(32036)), get(U2_26683, NM(923), SITE(32037)), Value((less(get(K_26681, NM(102), SITE(32038)), Value(6.8), 1) && less(get(K_26681, NM(102), SITE(32039)), Value(21.2), 0))), Value(m3_26690), P14_26691, col_26693, Value(function(w3029, "who", 2, {K_26681, Value(X_26685), Value(z_26686), Q2_26682, i_26688}, 2)), Value(function(w3030, "fig", 3, {K_26681, Value(z_26686), Q2_26682, i_26688}, 2)), Value(function(w3031, "put", 5, {U2_26683, Value(X_26685), Value(z_26686)}, 2)), Value(function(w3033, "tree", 5, {U2_26683, Value(X_26685), Value(z_26686)}, 2)), Value(function(w3034, "kiosk", 1, {U2_26683, Value(X_26685), Value(z_26686), kiosk2_26689}, 2))});
(void)({ const Value t50941 = G.ITEMS_2727; const Value t50942 = element(t50941, what_26684); ({ const Value t50943[] = {E2_26694}; call(t50942, t50941, t50943, uint32_t(1)); }); });
return undefined;
}
// function 88837
Value w3038(const Call& c) { (void)c;     Value v2_26769 = c[0]; 
return Value((num(v2_26769) * 0.7));
}
// function 90221
Value w3186(const Call& c) { (void)c;   const Value PX_27690 = c.fn->held_()[0]; const double TZ2_27698 = num(c.fn->held_()[1]); const Value PY_27691 = c.fn->held_()[2];  const Value t53440 = listOf(c[0]); Value X_27712 = element(t53440, 0.0); Value H6_27713 = element(t53440, 1.0); 
return listed({({ const Value t53441[] = {X_27712, Value(TZ2_27698)}; call(PX_27690, undefined, t53441, uint32_t(2)); }), ({ const Value t53442[] = {H6_27713, Value(TZ2_27698)}; call(PY_27691, undefined, t53442, uint32_t(2)); })});
}
// frame5 92537
Value f3314(double d_28652, double y_28653, double t_28654, Value x_28642, double r_28646) { 
return listed({listed({Value((num(x_28642) - d_28652)), Value(y_28653)}), listed({Value((num(x_28642) - d_28652)), Value((t_28654 - r_28646))}), listed({Value(((num(x_28642) - d_28652) + r_28646)), Value(t_28654)}), listed({Value((num(add(add(x_28642, Value(1.0)), Value(d_28652))) - r_28646)), Value(t_28654)}), listed({add(add(x_28642, Value(1.0)), Value(d_28652)), Value((t_28654 - r_28646))}), listed({add(add(x_28642, Value(1.0)), Value(d_28652)), Value(y_28653)})});
}
// rim4 94401
double f3378(Value r_29131, Value far7_29104) { Globals& G = *now_; 
return ({ double t56439 = ({ Value t56437 = ({ Value t56435 = ({ const Value t56434[] = {r_29131}; call(G.high2_3005, undefined, t56434, uint32_t(1)); }); add(t56435, Value(((less(r_29131, Value((-0.4)), 1) && less(r_29131, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29131) * 21.0))) - 60.0) : 0.0))); }); (num(t56437) - ({ double t56436 = ((less(r_29131, Value(1.9), 1) && less(r_29131, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29131) - 1.9) / 1.3) * M_PI))) : 0.0); (t56436 * (truthy(far7_29104) ? 0.0 : 1.0)); })); }); (t56439 + ((std::fabs(num(r_29131)) > 0.5) ? (26.0 * num(({ const Value t56438[] = {Value(5.0), Value(3.0), Value((num(r_29131) * 3.1))}; call(G.noise_225, undefined, t56438, uint32_t(3)); }))) : 0.0)); });
}
// function 94811
Value w3415(const Call& c) { (void)c;     Value q2_29470 = c[0]; 
return Value((equal(get(q2_29470, NM(56), SITE(35850)), TX(172)) && less(get(q2_29470, NM(108), SITE(35851)), Value(90.0), 0)));
}
// function 95871
Value w3521(const Call& c) { (void)c;   const double p_30223 = num(c.fn->held_()[0]); const Value q2_30224 = c.fn->held_()[1];  Value e_30225 = c[0]; 
return Value(((equal(get(e_30225, NM(56), SITE(36794)), TX(40)) || equal(get(e_30225, NM(56), SITE(36795)), TX(41))) ? (std::fabs((p_30223 - num(get(e_30225, NM(77), SITE(36788))))) < 110.0) : (((!equal(get(e_30225, NM(56), SITE(36789)), TX(172)) && !equal(get(e_30225, NM(56), SITE(36790)), TX(52))) && less(q2_30224, Value((num(get(e_30225, NM(77), SITE(36791))) - 6.0)), 1)) && less(Value(p_30223), add(({ const Value t59077 = get(e_30225, NM(75), SITE(36792)); !t59077.none() ? t59077 : get(e_30225, NM(77), SITE(36793)); }), Value(6.0)), 0))));
}
// function 95997
Value w3542(const Call& c) { (void)c;     Value q2_30331 = c[0]; 
return Value((num(({ const Value t59257 = ({ const Value t59256 = get(q2_30331, NM(1569), SITE(36938)); truthy(t59256) ? t59256 : get(q2_30331, NM(1638), SITE(36939)); }); truthy(t59257) ? t59257 : Value(0.0); })) * 0.7));
}
// lanterngate 96583
Value f3581(Value K_30628, Value i_30629, Value T4_30630) { Globals& G = *now_; 
Value P14_30631 = ({ const Value t60194[] = {K_30628, T4_30630}; call(G.at6_3069, undefined, t60194, uint32_t(2)); }); Value s2_30632 = get(i_30629, NM(106), SITE(37327));
(void)f3548(K_30628, P14_30631, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30632}));
for (Walk t60195(listed({Value((-1.0)), Value(1.0)})); t60195.next();) { Value d_30634 = t60195.now();
{
(void)({ const Value t60196[] = {K_30628, P14_30631, Value((num(d_30634) * 9.0)), Value(2.4)}; call(G.lantern_3063, undefined, t60196, uint32_t(4)); });
}
}
Value t_30633 = ({ const Value t60197[] = {K_30628}; call(G.hourOf_2951, undefined, t60197, uint32_t(1)); });
if ((less(t_30633, Value(6.0), 1) && less(t_30633, Value(22.0), 0))) {
{
{ double e_30635 = 0.0;
for (; (e_30635 < 5.0); (e_30635 = (e_30635 + 1.0))) {
(void)({ const Value t60199[] = {K_30628, get(i_30629, NM(77), SITE(37328)), Value(({ double t60200 = (num(get(i_30629, NM(108), SITE(37329))) - 0.7); (t60200 - (0.2 * Jmod(e_30635, 3.0))); })), Value(({ double t60201 = (num(s2_30632) * 5.0); (t60201 + e_30635); })), Value(24.0), Value((0.7 + (0.1 * e_30635))), ((Jmod(e_30635, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3073, undefined, t60199, uint32_t(7)); });
} }
(void)({ const Value t60202[] = {K_30628, add(get(i_30629, NM(77), SITE(37330)), Value(7.0)), Value((num(get(i_30629, NM(108), SITE(37331))) - 0.7)), Value(2.0), s2_30632, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t60202, uint32_t(7)); });
}
}
return undefined;
}
Value w3581(const Call& c) { (void)c;  return Value(f3581(c[0], c[1], c[2])); }
// ro 101336
Value f3698(Value p_31651) { 
return add(get(p_31651, NM(1677), SITE(38451)), Value(1.15));
}
Value w3698(const Call& c) { (void)c;  return Value(f3698(c[0])); }
// ringP 101875
Value f3723(double i_31804, Value k_31805, Value A3_31747, double am_31754, double half5_31753) { 
const Value t62718 = listOf(element(A3_31747, i_31804)); Value x_31806 = element(t62718, 0.0); Value y_31807 = element(t62718, 1.0); double dx_31808 = (num(x_31806) - am_31754); double dy_31809 = Jmax(0.0, (num(y_31807) - 2.75)); double n3_31810 = ({ const double t62719 = Jhypot((dx_31808 / half5_31753), (dy_31809 / 2.95)); truthy(t62719) ? t62719 : 1.0; }); double nx_31811 = ((dx_31808 / half5_31753) / n3_31810); double ny_31812 = ((dy_31809 / 2.95) / n3_31810); double g_31813 = ({ const double t62720 = Jhypot(nx_31811, ny_31812); truthy(t62720) ? t62720 : 1.0; });
return listed({add(x_31806, Value(((nx_31811 / g_31813) * num(k_31805)))), add(y_31807, Value(((ny_31812 / g_31813) * num(k_31805))))});
}
// p0 101914
Value f3725(Value e_31847, Value side7_31842, Value w_31736, Value C5_31738, Value sc_31730, Value m3_31734, Value dir_31735, Value out10_31732) { Globals& G = *now_; 
Value p_31848 = f3714(e_31847, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732); Value g_31849 = (less(side7_31842, Value(0.0), 0) ? get(p_31848, NM(1664), SITE(38573)) : get(p_31848, NM(1665), SITE(38574))); Value d_31850 = ({ const Value t62766[] = {e_31847}; call(G.wing_3256, undefined, t62766, uint32_t(1)); }); double h4_31851 = ({ double t62770 = Jmax((-0.1), ({ Value t62768 = ({ Value t62767 = get(p_31848, NM(77), SITE(38575)); f3709(w_31736, t62767, d_31850, get(p_31848, NM(200), SITE(38576)), side7_31842); }); (num(t62768) - num(get(p_31848, NM(200), SITE(38577)))); })); (t62770 + (0.3 * num(({ const Value t62769[] = {e_31847, Value((-G.RUN2_3247)), Value((-13.0))}; call(G.ease_223, undefined, t62769, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31848, Value((num(side7_31842) * num(add(g_31849, d_31850)))), Value(Jmin(h4_31851, (G.TOP5_3248 + 0.75)))});
}
// build4 101952
Value f3730(Value sc_31878, Value L3_31879, Value out10_31880, Value t_31881) { Globals& G = *now_; 
Value w_31882 = get(sc_31878, NM(4), SITE(38592)); double a2_31883 = ({ Value t62782 = get(t_31881, NM(77), SITE(38593)); Jmax(num(t62782), num(get(out10_31880, NM(77), SITE(38594)))); }); double b_31884 = ({ Value t62784 = get(t_31881, NM(75), SITE(38595)); Jmin(num(t62784), num(({ Value t62783 = get(out10_31880, NM(77), SITE(38596)); add(t62783, get(out10_31880, NM(58), SITE(38597))); }))); });
if (((b_31884 - a2_31883) < 0.05)) {
return undefined;
}
Value K_31885 = ({ const Value t62785[] = {w_31882, t_31881}; call(G.kitOf2_296, undefined, t62785, uint32_t(2)); }); Value C5_31886 = construct(global(NM(396), SITE(38598)), nullptr, uint32_t(0));
Value tint4_31890 = (({ Value t62786 = element(get(K_31885, NM(271), SITE(38599)), 0.0); less(t62786, add(element(get(K_31885, NM(271), SITE(38600)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31895 = f26(w_31882, t_31881, (a2_31883 - 4.0), (b_31884 + 4.0), K_31885); Value holes2_31896 = ({ const Value t62787 = list5_31895; ({ const Value t62788[] = {Value(function(w3738, "", 1, {}, 2))}; invoke(t62787, NM(52), SITE(38601), t62788, uint32_t(1)); }); });
Value cut3_31897 = ({ const Value t62789[] = {listed({Value(a2_31883), Value(b_31884)})}; construct(global(NM(454), SITE(38602)), t62789, uint32_t(1)); });
{ Value s2_31932 = ({ Value t62794 = get(t_31881, NM(77), SITE(38603)); add(t62794, Value((({ double t62793 = std::ceil(({ double t62792 = (a2_31883 - num(get(t_31881, NM(77), SITE(38604)))); (t62792 / (G.LAMPS2_297 / 2.0)); })); (t62793 * G.LAMPS2_297); }) / 2.0))); });
for (; less(s2_31932, Value(b_31884), 0); (void)(s2_31932 = ({ Value t62790 = s2_31932; add(t62790, Value((G.LAMPS2_297 / 2.0))); }))) {
if (less(s2_31932, Value(a2_31883), 1)) {
(void)({ const Value t62795 = cut3_31897; ({ const Value t62796[] = {s2_31932}; invoke(t62795, NM(232), SITE(38605), t62796, uint32_t(1)); }); });
}
} }
for (Walk t62797(holes2_31896); t62797.next();) { Value q2_31933 = t62797.now();
for (Walk t62798(listed({Value((-1.0)), Value(1.0)})); t62798.next();) { Value e_31934 = t62798.now();
{
Value s2_31935 = ({ Value t62800 = get(q2_31933, NM(83), SITE(38606)); add(t62800, Value((num(e_31934) * num(get(({ const Value t62799[] = {q2_31933}; call(G.niche_298, undefined, t62799, uint32_t(1)); }), NM(345), SITE(38607)))))); });
if ((less(s2_31935, Value(a2_31883), 1) && less(s2_31935, Value(b_31884), 0))) {
(void)({ const Value t62801 = cut3_31897; ({ const Value t62802[] = {s2_31935}; invoke(t62801, NM(232), SITE(38608), t62802, uint32_t(1)); }); });
}
}
}
}
Value S37_31898 = ({ const Value t62804 = ({ Arr* t62803 = array(1); spread(t62803, cut3_31897); Value{t62803}; }); ({ const Value t62805[] = {Value(function(w3739, "", 2, {}, 2))}; invoke(t62804, NM(67), SITE(38609), t62805, uint32_t(1)); }); });

Value coat3_31901 = (truthy(get(K_31885, NM(1021), SITE(38611))) ? f3734(({ const Value t62806[] = {get(K_31885, NM(1021), SITE(38610)), Value(0.5)}; call(G.dim4_3262, undefined, t62806, uint32_t(2)); }), tint4_31890) : f3734(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31890)); Value foot8_31902 = (truthy(get(K_31885, NM(1021), SITE(38613))) ? f3734(({ const Value t62807[] = {({ const Value t62808[] = {get(K_31885, NM(1021), SITE(38612)), Value(0.5)}; call(G.dim4_3262, undefined, t62808, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3263, undefined, t62807, uint32_t(3)); }), tint4_31890) : f3734(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31890)); Value roof4_31903 = f3734(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31890);
{ double i_31960 = 0.0;
for (; ({ double t62810 = (i_31960 + 1.0); less(Value(t62810), lengthOf(S37_31898, SITE(38614)), 0); }); (i_31960 = (i_31960 + 1.0))) {
{
Value s0_31961 = element(S37_31898, i_31960); Value s1_31962 = element(S37_31898, (i_31960 + 1.0)); double m3_31963 = (num(add(s0_31961, s1_31962)) / 2.0); double l0_31964 = ({ double t62811 = f3735(s0_31961, t_31881); (t62811 * f3737(m3_31963, t_31881, K_31885)); }); double l1_31965 = ({ double t62812 = f3735(s1_31962, t_31881); (t62812 * f3737(m3_31963, t_31881, K_31885)); }); Value p_31966 = f3731(s0_31961, C5_31886, sc_31878, out10_31880); Value q2_31967 = f3731(s1_31962, C5_31886, sc_31878, out10_31880);
(void)({ p_31966; undefined; });
(void)({ q2_31967; undefined; });
for (Walk t62813(listed({Value((-1.0)), Value(1.0)})); t62813.next();) { Value e_31968 = t62813.now();
{
Value hole5_31969 = ({ const Value t62814 = holes2_31896; ({ const Value t62815[] = {Value(function(w3742, "", 1, {e_31968, Value(m3_31963)}, 2))}; invoke(t62814, NM(355), SITE(38615), t62815, uint32_t(1)); }); }); Value H6_31970 = (truthy(hole5_31969) ? get(({ const Value t62816[] = {hole5_31969}; call(G.niche_298, undefined, t62816, uint32_t(1)); }), NM(428), SITE(38616)) : Value(0.0));
if (!truthy(hole5_31969)) {
{
(void)({ double t62819 = G.FOOT_3268; Value t62820 = ({ const Value t62817[] = {foot8_31902, Value((l0_31964 * 0.72))}; call(G.dim4_3262, undefined, t62817, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(0.0), Value(t62819), 0.0, 0.0, t62820, ({ const Value t62818[] = {foot8_31902, Value((l1_31965 * 0.72))}; call(G.dim4_3262, undefined, t62818, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t62823 = G.FOOT_3268; double t62824 = G.PANEL3_3267; Value t62825 = ({ const Value t62821[] = {coat3_31901, Value(l0_31964)}; call(G.dim4_3262, undefined, t62821, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(t62823), Value(t62824), 0.0, 0.0, t62825, ({ const Value t62822[] = {coat3_31901, Value(l1_31965)}; call(G.dim4_3262, undefined, t62822, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
if (less(H6_31970, Value(G.PANEL3_3267), 0)) {
(void)({ double t62828 = G.PANEL3_3267; Value t62829 = ({ const Value t62826[] = {coat3_31901, Value(l0_31964)}; call(G.dim4_3262, undefined, t62826, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, H6_31970, Value(t62828), 0.0, 0.0, t62829, ({ const Value t62827[] = {coat3_31901, Value(l1_31965)}; call(G.dim4_3262, undefined, t62827, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
(void)({ double t62832 = G.PANEL3_3267; Value t62833 = ({ const Value t62830[] = {roof4_31903, Value((0.7 * l0_31964))}; call(G.dim4_3262, undefined, t62830, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(t62832), Value(2.75), 0.0, 0.0, t62833, ({ const Value t62831[] = {roof4_31903, Value((0.7 * l1_31965))}; call(G.dim4_3262, undefined, t62831, uint32_t(2)); }), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t62836 = (G.PANEL3_3267 - 0.04); double t62837 = (G.PANEL3_3267 + 0.08); Value t62838 = f3734(({ const Value t62834[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62834, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(t62836), Value(t62837), 0.05, 0.05, t62838, f3734(({ const Value t62835[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62835, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (truthy(({ const Value t62839 = get(K_31885, NM(48), SITE(38617)); !truthy(t62839) ? t62839 : Value(!truthy(hole5_31969)); }))) {
(void)({ double t62842 = G.FOOT_3268; double t62843 = (G.FOOT_3268 + 0.16); Value t62844 = f3734(({ const Value t62840[] = {get(K_31885, NM(48), SITE(38618)), Value((0.55 * l0_31964))}; call(G.dim4_3262, undefined, t62840, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(t62842), Value(t62843), 0.03, 0.03, t62844, f3734(({ const Value t62841[] = {get(K_31885, NM(48), SITE(38619)), Value((0.55 * l1_31965))}; call(G.dim4_3262, undefined, t62841, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
(void)({ double t62847 = G.KERB3_3269; Value t62848 = f3734(({ const Value t62845[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62845, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(0.17), Value(0.17), 0.0, t62847, t62848, f3734(({ const Value t62846[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62846, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (!truthy(get(K_31885, NM(1463), SITE(38620)))) {
(void)({ double t62851 = G.KERB3_3269; double t62852 = G.KERB3_3269; Value t62853 = f3734(({ const Value t62849[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62849, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value((-0.12)), Value(0.17), t62851, t62852, t62853, f3734(({ const Value t62850[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62850, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
if (truthy(get(K_31885, NM(1463), SITE(38621)))) {
{ double n3_31972 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38622)))) / 2.5));
for (; less(({ Value t62855 = get(t_31881, NM(77), SITE(38623)); add(t62855, Value((n3_31972 * 2.5))); }), Value((b_31884 - 0.01)), 0); (n3_31972 = (n3_31972 + 1.0))) {
{
double s2_31973 = Jmax(a2_31883, num(({ Value t62856 = get(t_31881, NM(77), SITE(38624)); add(t62856, Value((n3_31972 * 2.5))); }))); double s1_31974 = Jmin(b_31884, num(add(({ Value t62857 = get(t_31881, NM(77), SITE(38625)); add(t62857, Value((n3_31972 * 2.5))); }), Value(2.5)))); double l_31975 = f3735(Value((s2_31973 + 1.2)), t_31881);
for (Walk t62858(listed({Value((-1.0)), Value(1.0)})); t62858.next();) { Value e_31976 = t62858.now();
(void)({ double t62863 = G.KERB3_3269; double t62864 = G.KERB3_3269; Value t62865 = f3734(({ const Value t62859[] = {({ Value t62860 = get(K_31885, NM(1463), SITE(38626)); element(t62860, double(i32(n3_31972) & i32(1.0))); }), Value((0.62 * l_31975))}; call(G.dim4_3262, undefined, t62859, uint32_t(2)); }), tint4_31890); f3741(e_31976, Value(s2_31973), Value(s1_31974), Value((-0.12)), Value(0.17), t62863, t62864, t62865, f3734(({ const Value t62861[] = {({ Value t62862 = get(K_31885, NM(1463), SITE(38627)); element(t62862, double(i32(n3_31972) & i32(1.0))); }), Value((0.62 * l_31975))}; call(G.dim4_3262, undefined, t62861, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
} }
}
for (Walk t62866(listed({listed({get(t_31881, NM(77), SITE(38628)), Value(equal(Value(a2_31883), get(t_31881, NM(77), SITE(38629))))}), listed({get(t_31881, NM(75), SITE(38630)), Value(equal(Value(b_31884), get(t_31881, NM(75), SITE(38631))))})})); t62866.next();) { const Value t62867 = listOf(t62866.now()); Value s2_31977 = element(t62867, 0.0); Value on13_31978 = element(t62867, 1.0);
if (truthy(on13_31978)) {
{
Value p_31979 = f3731(s2_31977, C5_31886, sc_31878, out10_31880);
for (Walk t62868(listed({Value((-1.0)), Value(1.0)})); t62868.next();) { Value e_31980 = t62868.now();
{
Value o0_31981 = f3733(p_31979, e_31980); double o1_31982 = (num(o0_31981) - (num(e_31980) * G.KERB3_3269));
(void)({ const Value t62869 = L3_31879; ({ const Value t62870[] = {f3732(p_31979, o0_31981, Value((-0.5)), out10_31880), f3732(p_31979, Value(o1_31982), Value((-0.5)), out10_31880), f3732(p_31979, Value(o1_31982), Value(0.17), out10_31880), f3732(p_31979, o0_31981, Value(0.17), out10_31880), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62869, NM(1625), SITE(38632), t62870, uint32_t(6)); }); });
}
}
}
}
}
double N8_31904 = 26.0; Value SN_31907 = Value(array()); Value CS_31908 = Value(array());
{ double j_31985 = 0.0;
for (; (j_31985 <= N8_31904); (j_31985 = (j_31985 + 1.0))) {
{
(void)({ double t62873 = j_31985; ({ const double t62872 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31985) / N8_31904))), 0.92); put(SN_31907, Value(t62873), Value(t62872)); t62872; }); });
(void)({ double t62875 = j_31985; ({ const double t62874 = (-std::cos(((M_PI * j_31985) / N8_31904))); put(CS_31908, Value(t62875), Value(t62874)); t62874; }); });
}
} }


Value rowsOf2_31912 = (truthy(get(K_31885, NM(30), SITE(38633))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32011 = listed({Value(a2_31883)});
{ Value s2_32013 = ({ Value t62880 = get(t_31881, NM(77), SITE(38634)); add(t62880, Value((({ double t62879 = (std::floor(({ double t62878 = (a2_31883 - num(get(t_31881, NM(77), SITE(38635)))); (t62878 / (G.LAMPS2_297 / 4.0)); })) + 1.0); (t62879 * G.LAMPS2_297); }) / 4.0))); });
for (; less(s2_32013, Value((b_31884 - 0.05)), 0); (void)(s2_32013 = ({ Value t62876 = s2_32013; add(t62876, Value((G.LAMPS2_297 / 4.0))); }))) {
if (less(s2_32013, Value((a2_31883 + 0.05)), 1)) {
(void)({ const Value t62881 = cuts2_32011; ({ const Value t62882[] = {s2_32013}; invoke(t62881, NM(2), SITE(38636), t62882, uint32_t(1)); }); });
}
} }
(void)({ const Value t62883 = cuts2_32011; ({ const Value t62884[] = {Value(b_31884)}; invoke(t62883, NM(2), SITE(38637), t62884, uint32_t(1)); }); });
Value was_32012 = null;
for (Walk t62885(cuts2_32011); t62885.next();) { Value s2_32014 = t62885.now();
{
Value p_32015 = f3731(s2_32014, C5_31886, sc_31878, out10_31880); double r_32016 = f3744(p_32015); double g2_32017 = f3746(p_32015); Value P14_32018 = Value(array()); Value c2_32019 = Value(array()); Value w2_32020 = Value(array()); double x_32021 = f3740(s2_32014, t_31881, K_31885);
{ double j_32022 = 0.0;
for (; (j_32022 <= N8_31904); (j_32022 = (j_32022 + 1.0))) {
{
double o_32023 = (num(element(CS_31908, j_32022)) * r_32016); double h4_32024 = (2.75 + (2.95 * num(element(SN_31907, j_32022)))); Value up6_32025 = ({ const Value t62887[] = {Value(((h4_32024 - 2.75) / 2.95))}; call(G.clamp4_220, undefined, t62887, uint32_t(1)); }); double soot_32026 = (1.0 - ({ double t62890 = (0.16 * num(({ const Value t62888[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38638)))) | i32(0.0))), Value((1245.0 + Jmod(j_32022, 5.0))), Value(std::floor(((num(s2_32014) - num(get(t_31881, NM(77), SITE(38639)))) / 9.0)))}; call(G.hash_224, undefined, t62888, uint32_t(3)); }))); (t62890 * num(({ const Value t62889[] = {up6_32025, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t62889, uint32_t(3)); }))); }));
(void)({ const Value t62891 = P14_32018; ({ const Value t62892[] = {f3732(p_32015, Value((f3743(p_32015) + o_32023)), Value(h4_32024), out10_31880)}; invoke(t62891, NM(2), SITE(38640), t62892, uint32_t(1)); }); });
(void)({ const Value t62893 = c2_32019; ({ const Value t62894[] = {({ const Value t62895[] = {roof4_31903, Value((({ double t62897 = ({ double t62896 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32025)), 1.5))); (t62896 + (0.16 * f3735(s2_32014, t_31881))); }); (t62897 + (1.15 * f3748(o_32023, h4_32024, s2_32014, t_31881, rowsOf2_31912))); }) * soot_32026))}; call(G.dim4_3262, undefined, t62895, uint32_t(2)); })}; invoke(t62893, NM(2), SITE(38641), t62894, uint32_t(1)); }); });
double f3_32027 = (j_32022 / N8_31904);
(void)({ const Value t62898 = w2_32020; ({ const Value t62899[] = {listed({Value(x_32021), ((f3_32027 < 0.5) ? ({ const Value t62900[] = {Value(2.75), Value(g2_32017), Value((f3_32027 * 2.0))}; call(G.mix3_221, undefined, t62900, uint32_t(3)); }) : add(({ const Value t62901[] = {Value(g2_32017), Value(2.75), Value(((f3_32027 * 2.0) - 1.0))}; call(G.mix3_221, undefined, t62901, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62898, NM(2), SITE(38642), t62899, uint32_t(1)); }); });
}
} }
if (truthy(was_32012)) {
{ double j_32028 = 0.0;
for (; (j_32028 < N8_31904); (j_32028 = (j_32028 + 1.0))) {
{
Value A3_32029 = was_32012;
(void)({ const Value t62903 = L3_31879; ({ Arr* t62904 = array(4); t62904->push(({ Value t62905 = get(A3_32029, NM(633), SITE(38643)); element(t62905, j_32028); })); t62904->push(({ Value t62906 = get(A3_32029, NM(128), SITE(38644)); element(t62906, j_32028); })); t62904->push(Value(18.0)); spread(t62904, ({ Value t62907 = get(A3_32029, NM(4), SITE(38645)); element(t62907, j_32028); })); const Value t62904r = invoke(t62903, NM(448), SITE(38646), t62904->a, uint32_t(t62904->n)); keep(t62904); t62904r; }); });
(void)({ const Value t62908 = L3_31879; ({ Arr* t62909 = array(4); t62909->push(element(P14_32018, j_32028)); t62909->push(element(c2_32019, j_32028)); t62909->push(Value(18.0)); spread(t62909, element(w2_32020, j_32028)); const Value t62909r = invoke(t62908, NM(448), SITE(38647), t62909->a, uint32_t(t62909->n)); keep(t62909); t62909r; }); });
(void)({ const Value t62910 = L3_31879; ({ Arr* t62911 = array(4); t62911->push(element(P14_32018, (j_32028 + 1.0))); t62911->push(element(c2_32019, (j_32028 + 1.0))); t62911->push(Value(18.0)); spread(t62911, element(w2_32020, (j_32028 + 1.0))); const Value t62911r = invoke(t62910, NM(448), SITE(38648), t62911->a, uint32_t(t62911->n)); keep(t62911); t62911r; }); });
(void)({ const Value t62912 = L3_31879; ({ Arr* t62913 = array(4); t62913->push(({ Value t62914 = get(A3_32029, NM(633), SITE(38649)); element(t62914, j_32028); })); t62913->push(({ Value t62915 = get(A3_32029, NM(128), SITE(38650)); element(t62915, j_32028); })); t62913->push(Value(18.0)); spread(t62913, ({ Value t62916 = get(A3_32029, NM(4), SITE(38651)); element(t62916, j_32028); })); const Value t62913r = invoke(t62912, NM(448), SITE(38652), t62913->a, uint32_t(t62913->n)); keep(t62913); t62913r; }); });
(void)({ const Value t62917 = L3_31879; ({ Arr* t62918 = array(4); t62918->push(element(P14_32018, (j_32028 + 1.0))); t62918->push(element(c2_32019, (j_32028 + 1.0))); t62918->push(Value(18.0)); spread(t62918, element(w2_32020, (j_32028 + 1.0))); const Value t62918r = invoke(t62917, NM(448), SITE(38653), t62918->a, uint32_t(t62918->n)); keep(t62918); t62918r; }); });
(void)({ const Value t62919 = L3_31879; ({ Arr* t62920 = array(4); t62920->push(({ Value t62921 = get(A3_32029, NM(633), SITE(38654)); element(t62921, (j_32028 + 1.0)); })); t62920->push(({ Value t62922 = get(A3_32029, NM(128), SITE(38655)); element(t62922, (j_32028 + 1.0)); })); t62920->push(Value(18.0)); spread(t62920, ({ Value t62923 = get(A3_32029, NM(4), SITE(38656)); element(t62923, (j_32028 + 1.0)); })); const Value t62920r = invoke(t62919, NM(448), SITE(38657), t62920->a, uint32_t(t62920->n)); keep(t62920); t62920r; }); });
}
} }
}
(void)(was_32012 = made(SHAPE(575), {P14_32018, c2_32019, w2_32020}));
}
}
}
if (truthy(get(K_31885, NM(65), SITE(38658)))) {
{ double n3_32030 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38659)))) / 4.0));
for (; less(({ Value t62925 = get(t_31881, NM(77), SITE(38660)); add(t62925, Value((n3_32030 * 4.0))); }), Value((b_31884 - 0.3)), 0); (n3_32030 = (n3_32030 + 1.0))) {
{
Value s2_32031 = ({ Value t62926 = get(t_31881, NM(77), SITE(38661)); add(t62926, Value((n3_32030 * 4.0))); }); double l_32032 = f3735(s2_32031, t_31881);
if (((n3_32030 < 1.0) || less(s2_32031, Value(a2_31883), 0))) {
continue;
}
(void)({ Value t62928 = add(s2_32031, Value(0.16)); f3747(s2_32031, t62928, 0.13, f3734(({ const Value t62927[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62927, uint32_t(2)); }), tint4_31890), Value(0.0), MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
Value p_32033 = f3731(s2_32031, C5_31886, sc_31878, out10_31880);
{ double j_32034 = 0.0;
for (; (j_32034 < N8_31904); (j_32034 = (j_32034 + 1.0))) {
(void)({ const Value t62930 = L3_31879; ({ const Value t62931[] = {f3745(p_32033, Value((j_32034 / N8_31904)), Value(0.0), out10_31880), f3745(p_32033, Value(((j_32034 + 1.0) / N8_31904)), Value(0.0), out10_31880), f3745(p_32033, Value(((j_32034 + 1.0) / N8_31904)), Value(0.13), out10_31880), f3745(p_32033, Value((j_32034 / N8_31904)), Value(0.13), out10_31880), f3734(({ const Value t62932[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62932, uint32_t(2)); }), tint4_31890), Value(18.0)}; invoke(t62930, NM(1625), SITE(38662), t62931, uint32_t(6)); }); });
} }
for (Walk t62933(listed({Value((-1.0)), Value(1.0)})); t62933.next();) { Value e_32035 = t62933.now();
(void)({ Value t62936 = add(s2_32031, Value(0.16)); Value t62937 = f3734(({ const Value t62934[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62934, uint32_t(2)); }), tint4_31890); f3741(e_32035, s2_32031, t62936, Value(0.17), Value(2.75), 0.13, 0.13, t62937, f3734(({ const Value t62935[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62935, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
} }
}
double U0_31914 = 0.165; double U1_31915 = (U0_31914 + (0.4 / ((M_PI * (f3744(f3731(Value(a2_31883), C5_31886, sc_31878, out10_31880)) + 2.95)) / 2.0)));
{ double n3_32036 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38663)))) / 6.0));
for (; less(({ Value t62939 = get(t_31881, NM(77), SITE(38664)); add(t62939, Value((n3_32036 * 6.0))); }), Value((b_31884 - 0.01)), 0); (n3_32036 = (n3_32036 + 1.0))) {
{
double s0_32037 = Jmax(a2_31883, num(({ Value t62940 = get(t_31881, NM(77), SITE(38665)); add(t62940, Value((n3_32036 * 6.0))); }))); double s1_32038 = Jmin(b_31884, num(add(({ Value t62941 = get(t_31881, NM(77), SITE(38666)); add(t62941, Value((n3_32036 * 6.0))); }), Value(6.0))));
if (((s1_32038 - s0_32037) < 0.05)) {
continue;
}
Value p_32039 = f3731(Value(s0_32037), C5_31886, sc_31878, out10_31880); Value q2_32040 = f3731(Value(s1_32038), C5_31886, sc_31878, out10_31880); double l0_32041 = f3735(Value(s0_32037), t_31881); double l1_32042 = f3735(Value(s1_32038), t_31881);
for (Walk t62942(listed({Value(function(w3749, "", 1, {}, 2)), Value(function(w3750, "", 1, {}, 2))})); t62942.next();) { Value f3_32045 = t62942.now();
{
for (Walk t62943(listed({listed({Value(U0_31914), Value(0.24), Value(U1_31915), Value(0.24), Value(0.5)}), listed({Value(U0_31914), Value(0.24), Value(U0_31914), Value(0.17), Value(0.74)}), listed({Value(U1_31915), Value(0.24), Value(U1_31915), Value(0.17), Value(0.4)})})); t62943.next();) { const Value t62944 = listOf(t62943.now()); Value u0_32046 = element(t62944, 0.0); Value d0_32047 = element(t62944, 1.0); Value u1_32048 = element(t62944, 2.0); Value d1_32049 = element(t62944, 3.0); Value k_32050 = element(t62944, 4.0);
{
Value c0_32051 = f3734(({ const Value t62945[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32050) * l0_32041))}; call(G.dim4_3262, undefined, t62945, uint32_t(2)); }), tint4_31890); Value c1_32052 = f3734(({ const Value t62946[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32050) * l1_32042))}; call(G.dim4_3262, undefined, t62946, uint32_t(2)); }), tint4_31890); Value A3_32053 = f3745(p_32039, ({ const Value t62947[] = {u0_32046}; call(f3_32045, undefined, t62947, uint32_t(1)); }), d0_32047, out10_31880); Value B12_32054 = f3745(q2_32040, ({ const Value t62948[] = {u0_32046}; call(f3_32045, undefined, t62948, uint32_t(1)); }), d0_32047, out10_31880); Value D9_32055 = f3745(q2_32040, ({ const Value t62949[] = {u1_32048}; call(f3_32045, undefined, t62949, uint32_t(1)); }), d1_32049, out10_31880); Value E2_32056 = f3745(p_32039, ({ const Value t62950[] = {u1_32048}; call(f3_32045, undefined, t62950, uint32_t(1)); }), d1_32049, out10_31880);
(void)({ const Value t62951 = L3_31879; ({ const Value t62952[] = {A3_32053, c0_32051, Value(18.0)}; invoke(t62951, NM(448), SITE(38667), t62952, uint32_t(3)); }); });
(void)({ const Value t62953 = L3_31879; ({ const Value t62954[] = {B12_32054, c1_32052, Value(18.0)}; invoke(t62953, NM(448), SITE(38668), t62954, uint32_t(3)); }); });
(void)({ const Value t62955 = L3_31879; ({ const Value t62956[] = {D9_32055, c1_32052, Value(18.0)}; invoke(t62955, NM(448), SITE(38669), t62956, uint32_t(3)); }); });
(void)({ const Value t62957 = L3_31879; ({ const Value t62958[] = {A3_32053, c0_32051, Value(18.0)}; invoke(t62957, NM(448), SITE(38670), t62958, uint32_t(3)); }); });
(void)({ const Value t62959 = L3_31879; ({ const Value t62960[] = {D9_32055, c1_32052, Value(18.0)}; invoke(t62959, NM(448), SITE(38671), t62960, uint32_t(3)); }); });
(void)({ const Value t62961 = L3_31879; ({ const Value t62962[] = {E2_32056, c0_32051, Value(18.0)}; invoke(t62961, NM(448), SITE(38672), t62962, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32057 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38673)))) / 3.0));
for (; less(({ Value t62964 = get(t_31881, NM(77), SITE(38674)); add(t62964, Value((n3_32057 * 3.0))); }), Value((b_31884 - 0.2)), 0); (n3_32057 = (n3_32057 + 1.0))) {
{
Value s2_32058 = ({ Value t62965 = get(t_31881, NM(77), SITE(38675)); add(t62965, Value((n3_32057 * 3.0))); });
if (((n3_32057 < 1.0) || less(s2_32058, Value(a2_31883), 0))) {
continue;
}
Value p_32059 = f3731(s2_32058, C5_31886, sc_31878, out10_31880); Value q2_32060 = f3731(add(s2_32058, Value(0.07)), C5_31886, sc_31878, out10_31880); Value c2_32061 = f3734(({ const Value t62966[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62966, uint32_t(2)); }), tint4_31890);
for (Walk t62967(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62967.next();) { Value f3_32064 = t62967.now();
{
for (Walk t62968(listed({Value((U0_31914 - 0.004)), Value((U1_31915 + 0.004))})); t62968.next();) { Value u_32065 = t62968.now();
(void)({ const Value t62969 = L3_31879; ({ const Value t62970[] = {f3745(p_32059, ({ const Value t62971[] = {u_32065}; call(f3_32064, undefined, t62971, uint32_t(1)); }), Value(0.0), out10_31880), f3745(p_32059, ({ const Value t62972[] = {add(u_32065, Value(0.004))}; call(f3_32064, undefined, t62972, uint32_t(1)); }), Value(0.0), out10_31880), f3745(p_32059, ({ const Value t62973[] = {add(u_32065, Value(0.004))}; call(f3_32064, undefined, t62973, uint32_t(1)); }), Value(0.26), out10_31880), f3745(p_32059, ({ const Value t62974[] = {u_32065}; call(f3_32064, undefined, t62974, uint32_t(1)); }), Value(0.26), out10_31880), c2_32061, Value(18.0)}; invoke(t62969, NM(1625), SITE(38676), t62970, uint32_t(6)); }); });
}
(void)({ const Value t62975 = L3_31879; ({ const Value t62976[] = {f3745(p_32059, ({ const Value t62977[] = {Value((U0_31914 - 0.004))}; call(f3_32064, undefined, t62977, uint32_t(1)); }), Value(0.26), out10_31880), f3745(p_32059, ({ const Value t62978[] = {Value((U1_31915 + 0.008))}; call(f3_32064, undefined, t62978, uint32_t(1)); }), Value(0.26), out10_31880), f3745(q2_32060, ({ const Value t62979[] = {Value((U1_31915 + 0.008))}; call(f3_32064, undefined, t62979, uint32_t(1)); }), Value(0.26), out10_31880), f3745(q2_32060, ({ const Value t62980[] = {Value((U0_31914 - 0.004))}; call(f3_32064, undefined, t62980, uint32_t(1)); }), Value(0.26), out10_31880), c2_32061, Value(18.0)}; invoke(t62975, NM(1625), SITE(38677), t62976, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32057, 4.0) == 0.0)) {
{
Value g_32066 = f3734(({ const Value t62981[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62981, uint32_t(2)); }), tint4_31890);
for (Walk t62982(rowsOf2_31912); t62982.next();) { Value r_32067 = t62982.now();
{
double e_32068 = (less(r_32067, Value(0.0), 0) ? 0.0 : 1.0); double u1_32069 = (std::acos(num(({ const Value t62983[] = {Value(({ double t62984 = (-num(r_32067)); (t62984 / f3744(p_32059)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t62983, uint32_t(3)); }))) / M_PI);
(void)({ Value t62985 = add(s2_32058, Value(0.8)); f3747(t62985, add(s2_32058, Value(0.87)), 0.06, g_32066, Value(0.0), (truthy(e_32068) ? u1_32069 : U1_31915), (truthy(e_32068) ? (1.0 - U1_31915) : u1_32069), 9.0, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
}
}
}
}
if ((Jmod(n3_32057, 16.0) == 7.0)) {
for (Walk t62986(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62986.next();) { Value f3_32072 = t62986.now();
{
Value z_32073 = f3731(add(s2_32058, Value(0.5)), C5_31886, sc_31878, out10_31880); Value c1_32074 = f3734(({ const Value t62987[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62987, uint32_t(2)); }), tint4_31890); double u0_32075 = 0.225; double u1_32076 = 0.25;
(void)({ const Value t62988 = L3_31879; ({ const Value t62989[] = {f3745(p_32059, ({ const Value t62990[] = {Value(u0_32075)}; call(f3_32072, undefined, t62990, uint32_t(1)); }), Value(0.05), out10_31880), f3745(p_32059, ({ const Value t62991[] = {Value(u1_32076)}; call(f3_32072, undefined, t62991, uint32_t(1)); }), Value(0.05), out10_31880), f3745(p_32059, ({ const Value t62992[] = {Value(u1_32076)}; call(f3_32072, undefined, t62992, uint32_t(1)); }), Value(0.42), out10_31880), f3745(p_32059, ({ const Value t62993[] = {Value(u0_32075)}; call(f3_32072, undefined, t62993, uint32_t(1)); }), Value(0.42), out10_31880), ({ const Value t62994[] = {c1_32074, Value(0.8)}; call(G.dim4_3262, undefined, t62994, uint32_t(2)); }), Value(18.0)}; invoke(t62988, NM(1625), SITE(38678), t62989, uint32_t(6)); }); });
(void)({ const Value t62995 = L3_31879; ({ const Value t62996[] = {f3745(p_32059, ({ const Value t62997[] = {Value(u0_32075)}; call(f3_32072, undefined, t62997, uint32_t(1)); }), Value(0.42), out10_31880), f3745(p_32059, ({ const Value t62998[] = {Value(u1_32076)}; call(f3_32072, undefined, t62998, uint32_t(1)); }), Value(0.42), out10_31880), f3745(z_32073, ({ const Value t62999[] = {Value(u1_32076)}; call(f3_32072, undefined, t62999, uint32_t(1)); }), Value(0.42), out10_31880), f3745(z_32073, ({ const Value t63000[] = {Value(u0_32075)}; call(f3_32072, undefined, t63000, uint32_t(1)); }), Value(0.42), out10_31880), ({ const Value t63001[] = {c1_32074, Value(0.45)}; call(G.dim4_3262, undefined, t63001, uint32_t(2)); }), Value(18.0)}; invoke(t62995, NM(1625), SITE(38679), t62996, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32077 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38680)))) / 7.0));
for (; less(({ Value t63003 = get(t_31881, NM(77), SITE(38681)); add(t63003, Value((n3_32077 * 7.0))); }), Value((b_31884 - 4.0)), 0); (n3_32077 = (n3_32077 + 1.0))) {
{
Value s2_32078 = ({ Value t63004 = get(t_31881, NM(77), SITE(38682)); add(t63004, Value((n3_32077 * 7.0))); }); Value h1_32079 = ({ const Value t63005[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38683)))) | i32(0.0))), Value(1247.0), Value(n3_32077)}; call(G.hash_224, undefined, t63005, uint32_t(3)); }); Value h22_32080 = ({ const Value t63006[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38684)))) | i32(0.0))), Value(1248.0), Value(n3_32077)}; call(G.hash_224, undefined, t63006, uint32_t(3)); }); Value h32_32081 = ({ const Value t63007[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38685)))) | i32(0.0))), Value(1249.0), Value(n3_32077)}; call(G.hash_224, undefined, t63007, uint32_t(3)); });
if ((((n3_32077 < 1.0) || less(s2_32078, Value(a2_31883), 0)) || less(h1_32079, Value(0.5), 1))) {
continue;
}
double u0_32082 = (0.06 + (0.8 * num(h22_32080))); bool lime_32083 = less(h32_32081, Value(0.35), 0); double l_32084 = (0.95 * f3735(s2_32078, t_31881)); Value c2_32085 = ({ const Value t63008[] = {roof4_31903, Value(((lime_32083 ? 1.26 : 0.78) * l_32084))}; call(G.dim4_3262, undefined, t63008, uint32_t(2)); });
if (less(h1_32079, Value(0.13), 0)) {
(void)({ Value t63011 = ({ Value t63009 = add(s2_32078, Value(1.2)); add(t63009, Value((2.0 * num(h32_32081)))); }); f3747(s2_32078, t63011, 0.015, ({ const Value t63010[] = {roof4_31903, Value((0.84 * l_32084))}; call(G.dim4_3262, undefined, t63010, uint32_t(2)); }), Value(0.0), u0_32082, Jmin(0.95, (u0_32082 + 0.12)), MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
} else {
{
double w0_32086 = (0.25 + (1.1 * num(h32_32081))); bool up6_32087 = (u0_32082 < 0.5);
{ double k_32088 = 0.0;
for (; (k_32088 < 5.0); (k_32088 = (k_32088 + 1.0))) {
{
double y02_32089 = (up6_32087 ? (u0_32082 - (0.034 * k_32088)) : (u0_32082 + (0.034 * k_32088))); double y12_32090 = (up6_32087 ? (y02_32089 - 0.034) : (y02_32089 + 0.034));
if (((y12_32090 < 0.003) || (y12_32090 > 0.997))) {
break;
}
Value q0_32092 = f3731(Value(({ Value t63013 = add(s2_32078, Value(0.8)); (num(t63013) - f3755(k_32088, 1.0, w0_32086)); })), C5_31886, sc_31878, out10_31880); Value q1_32093 = f3731(({ Value t63014 = add(s2_32078, Value(0.8)); add(t63014, Value(f3755(k_32088, 1.0, w0_32086))); }), C5_31886, sc_31878, out10_31880); Value z0_32094 = f3731(Value(({ Value t63015 = add(s2_32078, Value(0.8)); (num(t63015) - f3755((k_32088 + 1.0), 1.0, w0_32086)); })), C5_31886, sc_31878, out10_31880); Value z1_32095 = f3731(({ Value t63016 = add(s2_32078, Value(0.8)); add(t63016, Value(f3755((k_32088 + 1.0), 1.0, w0_32086))); }), C5_31886, sc_31878, out10_31880); Value ca_32096 = ({ const Value t63017[] = {c2_32085, ({ const Value t63018[] = {roof4_31903, Value(l_32084)}; call(G.dim4_3262, undefined, t63018, uint32_t(2)); }), Value((k_32088 / 5.0))}; call(G.mixc7_3263, undefined, t63017, uint32_t(3)); }); Value cb_32097 = ({ const Value t63019[] = {c2_32085, ({ const Value t63020[] = {roof4_31903, Value(l_32084)}; call(G.dim4_3262, undefined, t63020, uint32_t(2)); }), Value(((k_32088 + 1.0) / 5.0))}; call(G.mixc7_3263, undefined, t63019, uint32_t(3)); }); Value A3_32098 = f3745(q0_32092, Value(y02_32089), Value(0.015), out10_31880); Value B12_32099 = f3745(q1_32093, Value(y02_32089), Value(0.015), out10_31880); Value D9_32100 = f3745(z1_32095, Value(y12_32090), Value(0.015), out10_31880); Value E2_32101 = f3745(z0_32094, Value(y12_32090), Value(0.015), out10_31880);
(void)({ const Value t63021 = L3_31879; ({ const Value t63022[] = {A3_32098, ca_32096, Value(18.0)}; invoke(t63021, NM(448), SITE(38686), t63022, uint32_t(3)); }); });
(void)({ const Value t63023 = L3_31879; ({ const Value t63024[] = {B12_32099, ca_32096, Value(18.0)}; invoke(t63023, NM(448), SITE(38687), t63024, uint32_t(3)); }); });
(void)({ const Value t63025 = L3_31879; ({ const Value t63026[] = {D9_32100, cb_32097, Value(18.0)}; invoke(t63025, NM(448), SITE(38688), t63026, uint32_t(3)); }); });
(void)({ const Value t63027 = L3_31879; ({ const Value t63028[] = {A3_32098, ca_32096, Value(18.0)}; invoke(t63027, NM(448), SITE(38689), t63028, uint32_t(3)); }); });
(void)({ const Value t63029 = L3_31879; ({ const Value t63030[] = {D9_32100, cb_32097, Value(18.0)}; invoke(t63029, NM(448), SITE(38690), t63030, uint32_t(3)); }); });
(void)({ const Value t63031 = L3_31879; ({ const Value t63032[] = {E2_32101, cb_32097, Value(18.0)}; invoke(t63031, NM(448), SITE(38691), t63032, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32104 = std::ceil(({ double t63034 = (a2_31883 - num(get(t_31881, NM(77), SITE(38692)))); (t63034 / num(get(K_31885, NM(293), SITE(38693)))); }));
for (; less(({ Value t63036 = get(t_31881, NM(77), SITE(38694)); add(t63036, Value(({ double t63035 = n3_32104; (t63035 * num(get(K_31885, NM(293), SITE(38695)))); }))); }), Value((b_31884 - 0.2)), 0); (n3_32104 = (n3_32104 + 1.0))) {
{
Value s2_32105 = ({ Value t63038 = get(t_31881, NM(77), SITE(38696)); add(t63038, Value(({ double t63037 = n3_32104; (t63037 * num(get(K_31885, NM(293), SITE(38697)))); }))); });
if (((n3_32104 < 1.0) || less(s2_32105, Value(a2_31883), 0))) {
continue;
}
Value c2_32106 = f3734(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31890);
(void)f3747(s2_32105, add(s2_32105, Value(0.11)), 0.03, c2_32106, c2_32106, MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880);
(void)({ Value t63041 = add(s2_32105, Value(0.11)); Value t63042 = add(s2_32105, Value(0.17)); Value t63043 = ({ const Value t63039[] = {roof4_31903, Value((1.25 * f3735(s2_32105, t_31881)))}; call(G.dim4_3262, undefined, t63039, uint32_t(2)); }); f3747(t63041, t63042, 0.03, t63043, ({ const Value t63040[] = {roof4_31903, Value((1.25 * f3735(s2_32105, t_31881)))}; call(G.dim4_3262, undefined, t63040, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
for (Walk t63044(listed({Value((-1.0)), Value(1.0)})); t63044.next();) { Value e_32107 = t63044.now();
{
if (truthy(({ const Value t63045 = holes2_31896; ({ const Value t63046[] = {Value(function(w3756, "", 1, {e_32107, s2_32105}, 2))}; invoke(t63045, NM(55), SITE(38698), t63046, uint32_t(1)); }); }))) {
continue;
}
(void)f3741(e_32107, s2_32105, add(s2_32105, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32106, c2_32106, MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
Value r_32108 = ({ const Value t63047[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38699)))) | i32(0.0))), add(Value(1243.0), e_32107), Value(n3_32104)}; call(G.hash_224, undefined, t63047, uint32_t(3)); });
if ((less(r_32108, Value(0.34), 0) && less(add(s2_32105, Value(1.3)), Value(b_31884), 0))) {
{
Value f3_32110 = ({ const Value t63048[] = {coat3_31901, Value(0.56)}; call(G.dim4_3262, undefined, t63048, uint32_t(2)); }); double wd_32111 = (0.3 + (1.7 * num(r_32108)));
(void)({ Value t63050 = add(s2_32105, Value(0.11)); Value t63051 = add(add(s2_32105, Value(0.11)), Value((wd_32111 * 0.5))); double t63052 = (1.1 + (2.0 * num(r_32108))); double t63053 = (G.PANEL3_3267 - 0.05); f3741(e_32107, t63050, t63051, Value(t63052), Value(t63053), 0.02, 0.02, f3_32110, ({ const Value t63049[] = {coat3_31901, Value(0.8)}; call(G.dim4_3262, undefined, t63049, uint32_t(2)); }), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
if (((less(r_32108, Value(0.86), 1) && !truthy(get(K_31885, NM(65), SITE(38700)))) && less(add(s2_32105, Value(4.0)), Value(b_31884), 0))) {
{
Value c1_32112 = ({ const Value t63054[] = {coat3_31901, Value((1.07 * f3735(add(s2_32105, Value(2.0)), t_31881)))}; call(G.dim4_3262, undefined, t63054, uint32_t(2)); });
(void)({ Value t63055 = add(s2_32105, Value(1.0)); f3741(e_32107, t63055, add(s2_32105, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32112, c1_32112, 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
}
}
} }
if (truthy(get(K_31885, NM(1651), SITE(38701)))) {
{ double n3_32113 = std::ceil(({ double t63057 = (a2_31883 - num(get(t_31881, NM(77), SITE(38702)))); (t63057 / num(get(K_31885, NM(1651), SITE(38703)))); }));
for (; less(({ Value t63059 = get(t_31881, NM(77), SITE(38704)); add(t63059, Value(({ double t63058 = n3_32113; (t63058 * num(get(K_31885, NM(1651), SITE(38705)))); }))); }), Value((b_31884 - 0.1)), 0); (n3_32113 = (n3_32113 + 1.0))) {
{
Value s2_32114 = ({ Value t63061 = get(t_31881, NM(77), SITE(38706)); add(t63061, Value(({ double t63060 = n3_32113; (t63060 * num(get(K_31885, NM(1651), SITE(38707)))); }))); });
for (Walk t63062(listed({Value((-1.0)), Value(1.0)})); t63062.next();) { Value e_32115 = t63062.now();
if (!truthy(({ const Value t63063 = holes2_31896; ({ const Value t63064[] = {Value(function(w3757, "", 1, {e_32115, s2_32114}, 2))}; invoke(t63063, NM(55), SITE(38708), t63064, uint32_t(1)); }); }))) {
{
Value c2_32117 = ({ const Value t63065[] = {coat3_31901, Value((0.74 * f3735(s2_32114, t_31881)))}; call(G.dim4_3262, undefined, t63065, uint32_t(2)); });
(void)({ Value t63066 = add(s2_32114, Value(0.06)); double t63067 = (G.FOOT_3268 + 0.16); f3741(e_32115, s2_32114, t63066, Value(t63067), Value((G.PANEL3_3267 - 0.04)), 0.02, 0.02, c2_32117, c2_32117, MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
}
if (truthy(({ const Value t63070 = get(K_31885, NM(30), SITE(38709)); !truthy(t63070) ? t63070 : Value(less(get(({ const Value t63068 = w_31882; ({ const Value t63069[] = {Value(a2_31883)}; invoke(t63068, NM(116), SITE(38710), t63069, uint32_t(1)); }); }), NM(505), SITE(38711)), Value(0.5), 1)); }))) {
{ double n3_32118 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38712)))) / 6.0));
for (; ; (n3_32118 = (n3_32118 + 1.0))) {
{
Value s2_32119 = ({ Value t63072 = get(t_31881, NM(77), SITE(38713)); add(t63072, Value((n3_32118 * 6.0))); });
if (less(s2_32119, Value((b_31884 - 0.1)), 3)) {
break;
}
double s1_32120 = Jmin(b_31884, num(add(s2_32119, Value(5.94)))); Value p_32121 = f3731(s2_32119, C5_31886, sc_31878, out10_31880); Value q2_32122 = f3731(Value(s1_32120), C5_31886, sc_31878, out10_31880); double k0_32124 = f3735(s2_32119, t_31881); double k1_32125 = f3735(Value(s1_32120), t_31881);
for (Walk t63073(listed({Value((-1.0)), Value(1.0)})); t63073.next();) { Value e_32128 = t63073.now();
for (Walk t63074(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63074.next();) { const Value t63075 = listOf(t63074.now()); Value o0_32129 = element(t63075, 0.0); Value h0_32130 = element(t63075, 1.0); Value o1_32131 = element(t63075, 2.0); Value h1_32132 = element(t63075, 3.0); Value c2_32133 = element(t63075, 4.0);
{
Value A3_32134 = f3732(p_32121, Value(({ double t63076 = f3758(p_32121, w_31882); (t63076 + (num(e_32128) * num(o0_32129))); })), h0_32130, out10_31880); Value B12_32135 = f3732(q2_32122, Value(({ double t63077 = f3758(q2_32122, w_31882); (t63077 + (num(e_32128) * num(o0_32129))); })), h0_32130, out10_31880); Value D9_32136 = f3732(q2_32122, Value(({ double t63078 = f3758(q2_32122, w_31882); (t63078 + (num(e_32128) * num(o1_32131))); })), h1_32132, out10_31880); Value E2_32137 = f3732(p_32121, Value(({ double t63079 = f3758(p_32121, w_31882); (t63079 + (num(e_32128) * num(o1_32131))); })), h1_32132, out10_31880); Value c0_32138 = f3734(({ const Value t63080[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32133) * k0_32124) * 0.62))}; call(G.dim4_3262, undefined, t63080, uint32_t(2)); }), tint4_31890); Value c1_32139 = f3734(({ const Value t63081[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32133) * k1_32125) * 0.62))}; call(G.dim4_3262, undefined, t63081, uint32_t(2)); }), tint4_31890);
(void)({ const Value t63082 = L3_31879; ({ const Value t63083[] = {A3_32134, c0_32138, Value(18.0)}; invoke(t63082, NM(448), SITE(38714), t63083, uint32_t(3)); }); });
(void)({ const Value t63084 = L3_31879; ({ const Value t63085[] = {B12_32135, c1_32139, Value(18.0)}; invoke(t63084, NM(448), SITE(38715), t63085, uint32_t(3)); }); });
(void)({ const Value t63086 = L3_31879; ({ const Value t63087[] = {D9_32136, c1_32139, Value(18.0)}; invoke(t63086, NM(448), SITE(38716), t63087, uint32_t(3)); }); });
(void)({ const Value t63088 = L3_31879; ({ const Value t63089[] = {A3_32134, c0_32138, Value(18.0)}; invoke(t63088, NM(448), SITE(38717), t63089, uint32_t(3)); }); });
(void)({ const Value t63090 = L3_31879; ({ const Value t63091[] = {D9_32136, c1_32139, Value(18.0)}; invoke(t63090, NM(448), SITE(38718), t63091, uint32_t(3)); }); });
(void)({ const Value t63092 = L3_31879; ({ const Value t63093[] = {E2_32137, c0_32138, Value(18.0)}; invoke(t63092, NM(448), SITE(38719), t63093, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63094 = L3_31879; ({ const Value t63095[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.1)), Value(0.84), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.1)), Value(0.84), out10_31880), f3732(q2_32122, Value((f3758(q2_32122, w_31882) + 0.1)), Value(0.84), out10_31880), f3732(q2_32122, Value((f3758(q2_32122, w_31882) - 0.1)), Value(0.84), out10_31880), f3734(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31890), Value(18.0)}; invoke(t63094, NM(1625), SITE(38720), t63095, uint32_t(6)); }); });
for (Walk t63096(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63096.next();) { const Value t63097 = listOf(t63096.now()); Value h0_32140 = element(t63097, 0.0); Value h1_32141 = element(t63097, 1.0); Value k_32142 = element(t63097, 2.0);
(void)({ const Value t63098 = L3_31879; ({ const Value t63099[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - num(k_32142))), h0_32140, out10_31880), f3732(p_32121, add(Value(f3758(p_32121, w_31882)), k_32142), h0_32140, out10_31880), f3732(p_32121, ({ double t63100 = f3758(p_32121, w_31882); add(Value(t63100), (truthy(h0_32140) ? k_32142 : Value(0.16))); }), h1_32141, out10_31880), f3732(p_32121, Value(({ double t63101 = f3758(p_32121, w_31882); (t63101 - num((truthy(h0_32140) ? k_32142 : Value(0.16)))); })), h1_32141, out10_31880), f3734(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31890), Value(18.0)}; invoke(t63098, NM(1625), SITE(38721), t63099, uint32_t(6)); }); });
}
if ((Jmod(n3_32118, 4.0) == 0.0)) {
(void)({ const Value t63102 = L3_31879; ({ const Value t63103[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.07)), Value(0.86), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.07)), Value(0.86), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.07)), Value(0.98), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.07)), Value(0.98), out10_31880), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63102, NM(1625), SITE(38722), t63103, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31917 = (truthy(get(K_31885, NM(30), SITE(38723))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32144 = std::ceil(({ double t63105 = (a2_31883 - num(get(t_31881, NM(77), SITE(38724)))); (t63105 / G.LAMPS2_297); }));
for (; less(({ Value t63107 = get(t_31881, NM(77), SITE(38725)); add(t63107, Value(({ double t63106 = n3_32144; (t63106 * G.LAMPS2_297); }))); }), Value((b_31884 - 1.7)), 0); (n3_32144 = (n3_32144 + 1.0))) {
{
Value s2_32145 = ({ Value t63109 = get(t_31881, NM(77), SITE(38726)); add(t63109, Value(({ double t63108 = n3_32144; (t63108 * G.LAMPS2_297); }))); });
if (less(s2_32145, add(get(t_31881, NM(77), SITE(38727)), Value(2.0)), 0)) {
continue;
}
Value p_32146 = f3731(s2_32145, C5_31886, sc_31878, out10_31880); Value q2_32147 = f3731(add(s2_32145, Value(1.7)), C5_31886, sc_31878, out10_31880); Value g_32148 = ({ const Value t63110[] = {get(K_31885, NM(271), SITE(38728)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3263, undefined, t63110, uint32_t(3)); });
for (Walk t63111(rows3_31917); t63111.next();) { Value r_32149 = t63111.now();
{
Value o_32150 = add(Value(f3759(p_32146)), r_32149); Value o1_32151 = add(Value(f3759(q2_32147)), r_32149);
(void)({ const Value t63112 = L3_31879; ({ const Value t63113[] = {({ double t63114 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63114), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63115 = add(o_32150, Value(0.24)); f3732(p_32146, t63115, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63116 = add(o1_32151, Value(0.24)); f3732(q2_32147, t63116, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ double t63117 = (num(o1_32151) - 0.24); f3732(q2_32147, Value(t63117), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), g_32148, Value(2.0)}; invoke(t63112, NM(1625), SITE(38729), t63113, uint32_t(6)); }); });
(void)({ const Value t63118 = L3_31879; ({ const Value t63119[] = {({ double t63120 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63120), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63121 = add(o_32150, Value(0.24)); f3732(p_32146, t63121, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63122 = add(o_32150, Value(0.24)); f3732(p_32146, t63122, Value((G.ROOF5_3266 + 0.1)), out10_31880); }), ({ double t63123 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63123), Value((G.ROOF5_3266 + 0.1)), out10_31880); }), ({ const Value t63124[] = {g_32148, Value(0.6)}; call(G.dim4_3262, undefined, t63124, uint32_t(2)); }), Value(2.0)}; invoke(t63118, NM(1625), SITE(38730), t63119, uint32_t(6)); }); });
(void)({ const Value t63125 = get(out10_31880, NM(258), SITE(38731)); ({ const Value t63126[] = {made(SHAPE(576), {f3732(p_32146, o_32150, Value((G.ROOF5_3266 - 0.1)), out10_31880), Value(2.6), ({ const Value t63127 = get(K_31885, NM(271), SITE(38732)); ({ const Value t63128[] = {Value(function(w3760, "", 1, {}, 2))}; invoke(t63127, NM(16), SITE(38733), t63128, uint32_t(1)); }); }), Value((truthy(get(K_31885, NM(30), SITE(38734))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63125, NM(2), SITE(38735), t63126, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31885, NM(1452), SITE(38736)))) {
{ double n3_32153 = std::ceil(({ double t63130 = (a2_31883 - num(get(t_31881, NM(77), SITE(38737)))); (t63130 / num(get(K_31885, NM(1452), SITE(38738)))); }));
for (; less(({ Value t63132 = get(t_31881, NM(77), SITE(38739)); add(t63132, Value(({ double t63131 = n3_32153; (t63131 * num(get(K_31885, NM(1452), SITE(38740)))); }))); }), Value((b_31884 - 0.3)), 0); (n3_32153 = (n3_32153 + 1.0))) {
{
Value s2_32154 = ({ Value t63134 = get(t_31881, NM(77), SITE(38741)); add(t63134, Value(({ double t63133 = n3_32153; (t63133 * num(get(K_31885, NM(1452), SITE(38742)))); }))); });
if ((n3_32153 < 1.0)) {
continue;
}
for (Walk t63135(listed({Value((-1.0)), Value(1.0)})); t63135.next();) { Value e_32155 = t63135.now();
{
Value p_32156 = f3731(s2_32154, C5_31886, sc_31878, out10_31880);
(void)({ Value t63136 = add(s2_32154, Value(0.22)); double t63137 = (G.KERB3_3269 - 0.02); double t63138 = (G.KERB3_3269 - 0.02); Value t63139 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3741(e_32155, s2_32154, t63136, Value(0.2), Value(0.32), t63137, t63138, t63139, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
double o_32157 = ({ Value t63140 = f3733(p_32156, e_32155); (num(t63140) - (num(e_32155) * (G.KERB3_3269 - 0.01))); });
(void)({ const Value t63141 = L3_31879; ({ const Value t63142[] = {f3732(p_32156, Value((o_32157 - 0.07)), Value(0.19), out10_31880), f3732(p_32156, Value((o_32157 + 0.07)), Value(0.19), out10_31880), f3732(p_32156, Value((o_32157 + 0.07)), Value(0.33), out10_31880), f3732(p_32156, Value((o_32157 - 0.07)), Value(0.33), out10_31880), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63141, NM(1625), SITE(38743), t63142, uint32_t(6)); }); });
(void)({ const Value t63143 = get(out10_31880, NM(258), SITE(38744)); ({ const Value t63144[] = {made(SHAPE(576), {f3732(p_32156, Value(o_32157), Value(0.27), out10_31880), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63143, NM(2), SITE(38745), t63144, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31885, NM(573), SITE(38746)))) {
{ double n3_32161 = std::ceil((({ double t63146 = (a2_31883 - num(get(t_31881, NM(77), SITE(38747)))); (t63146 / num(get(K_31885, NM(573), SITE(38748)))); }) - 0.5));
for (; less(({ Value t63148 = get(t_31881, NM(77), SITE(38749)); add(t63148, Value(({ double t63147 = (n3_32161 + 0.5); (t63147 * num(get(K_31885, NM(573), SITE(38750)))); }))); }), Value((b_31884 - 0.8)), 0); (n3_32161 = (n3_32161 + 1.0))) {
{
Value s2_32162 = ({ Value t63150 = get(t_31881, NM(77), SITE(38751)); add(t63150, Value(({ double t63149 = (n3_32161 + 0.5); (t63149 * num(get(K_31885, NM(573), SITE(38752)))); }))); });
if (less(s2_32162, Value(a2_31883), 0)) {
continue;
}
for (Walk t63151(listed({Value((-1.0)), Value(1.0)})); t63151.next();) { Value e_32163 = t63151.now();
if (f3761(e_32163, s2_32162, list5_31895)) {
{
(void)({ double t63154 = (num(s2_32162) - 0.34); Value t63155 = add(s2_32162, Value(0.34)); Value t63156 = ({ const Value t63152[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63152, uint32_t(2)); }); f3741(e_32163, Value(t63154), t63155, Value(1.02), Value(1.36), 0.04, 0.04, t63156, ({ const Value t63153[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63153, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63159 = (num(s2_32162) - 0.24); Value t63160 = add(s2_32162, Value(0.02)); Value t63161 = ({ const Value t63157[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63157, uint32_t(2)); }); f3741(e_32163, Value(t63159), t63160, Value(1.1), Value(1.28), 0.05, 0.05, t63161, ({ const Value t63158[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63158, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63164 = add(s2_32162, Value(0.1)); Value t63165 = add(s2_32162, Value(0.26)); Value t63166 = ({ const Value t63162[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63162, uint32_t(2)); }); f3741(e_32163, t63164, t63165, Value(1.16), Value(1.22), 0.05, 0.05, t63166, ({ const Value t63163[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63163, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
}

for (Walk t63167(list5_31895); t63167.next();) { Value q2_32196 = t63167.now();
{
if ((((less(get(q2_32196, NM(83), SITE(38753)), Value(a2_31883), 0) || less(get(q2_32196, NM(83), SITE(38754)), Value(b_31884), 3)) || ({ double t63168 = (num(get(q2_32196, NM(83), SITE(38755))) - 2.0); less(Value(t63168), get(t_31881, NM(77), SITE(38756)), 0); })) || ({ Value t63169 = add(get(q2_32196, NM(83), SITE(38757)), Value(2.0)); less(t63169, get(t_31881, NM(75), SITE(38758)), 1); }))) {
continue;
}
Value e_32197 = get(q2_32196, NM(84), SITE(38759)); Value N9_32198 = ({ const Value t63170[] = {q2_32196}; call(G.niche_298, undefined, t63170, uint32_t(1)); }); Value p_32199 = f3731(get(q2_32196, NM(83), SITE(38760)), C5_31886, sc_31878, out10_31880);
if (truthy(N9_32198)) {
{
double x02_32200 = ({ Value t63171 = get(q2_32196, NM(83), SITE(38761)); (num(t63171) - num(get(N9_32198, NM(345), SITE(38762)))); }); Value x12_32201 = ({ Value t63172 = get(q2_32196, NM(83), SITE(38763)); add(t63172, get(N9_32198, NM(345), SITE(38764))); }); double D9_32202 = (-num(get(N9_32198, NM(127), SITE(38765)))); bool green4_32203 = equal(get(q2_32196, NM(85), SITE(38766)), TX(49)); Value back5_32204 = (green4_32203 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32205 = ({ const Value t63173[] = {back5_32204, Value(0.7)}; call(G.dim4_3262, undefined, t63173, uint32_t(2)); }); Value p0_32206 = f3731(Value(x02_32200), C5_31886, sc_31878, out10_31880); Value p1_32207 = f3731(x12_32201, C5_31886, sc_31878, out10_31880);
(void)f3741(e_32197, Value(x02_32200), x12_32201, Value(0.0), get(N9_32198, NM(428), SITE(38767)), D9_32202, D9_32202, back5_32204, back5_32204, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
(void)({ Value t63176 = get(N9_32198, NM(428), SITE(38768)); Value t63177 = get(N9_32198, NM(428), SITE(38769)); Value t63178 = ({ const Value t63174[] = {back5_32204, Value(1.12)}; call(G.dim4_3262, undefined, t63174, uint32_t(2)); }); f3741(e_32197, Value(x02_32200), x12_32201, t63176, t63177, D9_32202, 0.0, t63178, ({ const Value t63175[] = {back5_32204, Value(1.12)}; call(G.dim4_3262, undefined, t63175, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63181 = ({ const Value t63179[] = {back5_32204, Value(0.45)}; call(G.dim4_3262, undefined, t63179, uint32_t(2)); }); f3741(e_32197, Value(x02_32200), x12_32201, Value(0.17), Value(0.17), 0.0, D9_32202, t63181, ({ const Value t63180[] = {back5_32204, Value(0.45)}; call(G.dim4_3262, undefined, t63180, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63182(listed({listed({p0_32206, Value(0.62)}), listed({p1_32207, Value(0.84)})})); t63182.next();) { const Value t63183 = listOf(t63182.now()); Value f3_32209 = element(t63183, 0.0); Value k_32210 = element(t63183, 1.0);
(void)({ const Value t63184 = L3_31879; ({ const Value t63185[] = {f3732(f3_32209, f3733(f3_32209, e_32197), Value(0.0), out10_31880), f3732(f3_32209, ({ Value t63186 = f3733(f3_32209, e_32197); add(t63186, Value((num(e_32197) * num(get(N9_32198, NM(127), SITE(38770)))))); }), Value(0.0), out10_31880), ({ Value t63188 = ({ Value t63187 = f3733(f3_32209, e_32197); add(t63187, Value((num(e_32197) * num(get(N9_32198, NM(127), SITE(38771)))))); }); f3732(f3_32209, t63188, get(N9_32198, NM(428), SITE(38772)), out10_31880); }), ({ Value t63189 = f3733(f3_32209, e_32197); f3732(f3_32209, t63189, get(N9_32198, NM(428), SITE(38773)), out10_31880); }), ({ const Value t63190[] = {side__32205, Value((num(k_32210) / 0.7))}; call(G.dim4_3262, undefined, t63190, uint32_t(2)); }), Value(2.0)}; invoke(t63184, NM(1625), SITE(38774), t63185, uint32_t(6)); }); });
}
Value rim4_32208 = (green4_32203 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3741(e_32197, Value((x02_32200 - 0.1)), Value(x02_32200), Value(0.17), add(get(N9_32198, NM(428), SITE(38775)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
(void)({ Value t63191 = add(x12_32201, Value(0.1)); f3741(e_32197, x12_32201, t63191, Value(0.17), add(get(N9_32198, NM(428), SITE(38776)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63192 = add(x12_32201, Value(0.1)); Value t63193 = get(N9_32198, NM(428), SITE(38777)); f3741(e_32197, Value((x02_32200 - 0.1)), t63192, t63193, add(get(N9_32198, NM(428), SITE(38778)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (green4_32203) {
{
(void)({ double t63194 = (num(get(q2_32196, NM(83), SITE(38779))) - 0.62); Value t63195 = add(get(q2_32196, NM(83), SITE(38780)), Value(0.62)); Value t63196 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3741(e_32197, Value(t63194), t63195, Value(0.17), Value(2.2), (D9_32202 + 0.04), (D9_32202 + 0.04), t63196, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63197 = (num(get(q2_32196, NM(83), SITE(38781))) - 0.52); Value t63198 = add(get(q2_32196, NM(83), SITE(38782)), Value(0.52)); Value t63199 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3741(e_32197, Value(t63197), t63198, Value(0.2), Value(2.1), (D9_32202 + 0.06), (D9_32202 + 0.06), t63199, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63200 = (num(get(q2_32196, NM(83), SITE(38783))) - 0.4); Value t63201 = add(get(q2_32196, NM(83), SITE(38784)), Value(0.4)); Value t63202 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3741(e_32197, Value(t63200), t63201, Value(1.02), Value(1.1), (D9_32202 + 0.1), (D9_32202 + 0.1), t63202, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
{
(void)({ double t63203 = (num(get(q2_32196, NM(83), SITE(38785))) - 0.95); double t63204 = (num(get(q2_32196, NM(83), SITE(38786))) - 0.05); Value t63205 = get(K_31885, NM(1450), SITE(38787)); f3741(e_32197, Value(t63203), Value(t63204), Value(0.9), Value(1.95), (D9_32202 + 0.16), (D9_32202 + 0.16), t63205, get(K_31885, NM(1450), SITE(38788)), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63206 = (num(get(q2_32196, NM(83), SITE(38789))) - 0.72); double t63207 = (num(get(q2_32196, NM(83), SITE(38790))) - 0.28); Value t63208 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3741(e_32197, Value(t63206), Value(t63207), Value(1.25), Value(1.72), (D9_32202 + 0.18), (D9_32202 + 0.18), t63208, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63209(listed({Value(0.35), Value(0.75)})); t63209.next();) { Value o_32211 = t63209.now();
(void)({ double t63210 = (num(add(get(q2_32196, NM(83), SITE(38791)), o_32211)) - 0.1); Value t63211 = add(add(get(q2_32196, NM(83), SITE(38792)), o_32211), Value(0.1)); Value t63212 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3741(e_32197, Value(t63210), t63211, Value(0.55), Value(1.2), (D9_32202 + 0.16), (D9_32202 + 0.16), t63212, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
(void)({ Value t63213 = (green4_32203 ? get(K_31885, NM(379), SITE(38793)) : get(K_31885, NM(1451), SITE(38794))); Value t63214 = (green4_32203 ? G.GREEN4_3264 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3763(q2_32196, 2.66, (green4_32203 ? 0.62 : 0.5), t63213, t63214, G.WHITE25_3265, L3_31879, C5_31886, sc_31878, out10_31880); });
(void)({ const Value t63215 = get(out10_31880, NM(258), SITE(38795)); ({ const Value t63216[] = {made(SHAPE(576), {f3732(p_32199, Value(({ Value t63217 = f3733(p_32199, e_32197); (num(t63217) - (num(e_32197) * 0.35)); })), Value(2.5), out10_31880), Value((green4_32203 ? 2.4 : 1.9)), (green4_32203 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63215, NM(2), SITE(38796), t63216, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63218 = (num(get(q2_32196, NM(83), SITE(38797))) - 0.5); Value t63219 = add(get(q2_32196, NM(83), SITE(38798)), Value(0.5)); Value t63220 = f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31890); f3741(e_32197, Value(t63218), t63219, Value(0.75), Value(1.75), 0.14, 0.14, t63220, f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63221 = (num(get(q2_32196, NM(83), SITE(38799))) - 0.4); Value t63222 = add(get(q2_32196, NM(83), SITE(38800)), Value(0.4)); Value t63223 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3741(e_32197, Value(t63221), t63222, Value(1.22), Value(1.32), 0.16, 0.16, t63223, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63224(listed({f3731(Value((num(get(q2_32196, NM(83), SITE(38801))) - 0.5)), C5_31886, sc_31878, out10_31880), f3731(add(get(q2_32196, NM(83), SITE(38802)), Value(0.5)), C5_31886, sc_31878, out10_31880)})); t63224.next();) { Value f3_32212 = t63224.now();
(void)({ const Value t63225 = L3_31879; ({ const Value t63226[] = {f3732(f3_32212, f3733(f3_32212, e_32197), Value(0.75), out10_31880), f3732(f3_32212, Value(({ Value t63227 = f3733(f3_32212, e_32197); (num(t63227) - (num(e_32197) * 0.14)); })), Value(0.75), out10_31880), f3732(f3_32212, Value(({ Value t63228 = f3733(f3_32212, e_32197); (num(t63228) - (num(e_32197) * 0.14)); })), Value(1.75), out10_31880), f3732(f3_32212, f3733(f3_32212, e_32197), Value(1.75), out10_31880), f3734(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31890), Value(18.0)}; invoke(t63225, NM(1625), SITE(38803), t63226, uint32_t(6)); }); });
}
if (truthy(get(K_31885, NM(257), SITE(38804)))) {
{
(void)({ double t63229 = (num(get(q2_32196, NM(83), SITE(38805))) - 0.09); Value t63230 = add(get(q2_32196, NM(83), SITE(38806)), Value(0.09)); Value t63231 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3741(e_32197, Value(t63229), t63230, Value(1.86), Value(2.04), 0.2, 0.2, t63231, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
Value f3_32213 = f3731(Value((num(get(q2_32196, NM(83), SITE(38807))) - 0.1)), C5_31886, sc_31878, out10_31880); double o_32214 = ({ Value t63232 = f3733(f3_32213, e_32197); (num(t63232) - (num(e_32197) * 0.12)); });
(void)({ const Value t63233 = L3_31879; ({ const Value t63234[] = {f3732(f3_32213, Value((o_32214 - 0.09)), Value(1.86), out10_31880), f3732(f3_32213, Value((o_32214 + 0.09)), Value(1.86), out10_31880), f3732(f3_32213, Value((o_32214 + 0.09)), Value(2.04), out10_31880), f3732(f3_32213, Value((o_32214 - 0.09)), Value(2.04), out10_31880), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63233, NM(1625), SITE(38808), t63234, uint32_t(6)); }); });
(void)({ const Value t63235 = get(out10_31880, NM(258), SITE(38809)); ({ const Value t63236[] = {made(SHAPE(576), {f3732(p_32199, Value(({ Value t63237 = f3733(p_32199, e_32197); (num(t63237) - (num(e_32197) * 0.22)); })), Value(1.95), out10_31880), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63235, NM(2), SITE(38810), t63236, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31885, NM(1453), SITE(38811)))) {
{ double n3_32215 = std::ceil((({ double t63239 = (a2_31883 - num(get(t_31881, NM(77), SITE(38812)))); (t63239 / num(get(K_31885, NM(1453), SITE(38813)))); }) - 0.5));
for (; less(add(({ Value t63241 = get(t_31881, NM(77), SITE(38814)); add(t63241, Value(({ double t63240 = (n3_32215 + 0.5); (t63240 * num(get(K_31885, NM(1453), SITE(38815)))); }))); }), Value(4.0)), Value(b_31884), 0); (n3_32215 = (n3_32215 + 1.0))) {
{
Value s2_32216 = ({ Value t63243 = get(t_31881, NM(77), SITE(38816)); add(t63243, Value(({ double t63242 = (n3_32215 + 0.5); (t63242 * num(get(K_31885, NM(1453), SITE(38817)))); }))); });
if ((less(s2_32216, Value(a2_31883), 0) || ({ Value t63244 = add(s2_32216, Value(40.0)); less(t63244, get(t_31881, NM(75), SITE(38818)), 1); }))) {
continue;
}
Value p_32217 = f3731(s2_32216, C5_31886, sc_31878, out10_31880); Value q2_32218 = f3731(add(s2_32216, Value(3.8)), C5_31886, sc_31878, out10_31880); double y_32219 = 4.88; double R3_32220 = 0.44; double E2_32221 = 14.0;
for (Walk t63245((truthy(get(K_31885, NM(30), SITE(38819))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63245.next();) { Value r_32227 = t63245.now();
{
Value o_32228 = add(Value(f3759(p_32217)), r_32227); Value o1_32229 = add(Value(f3759(q2_32218)), r_32227);
{ double i_32230 = 0.0;
for (; (i_32230 < E2_32221); (i_32230 = (i_32230 + 1.0))) {
{
double up6_32231 = (0.5 + (0.5 * (-std::sin(((((i_32230 + 0.5) / E2_32221) * 2.0) * M_PI))))); Value c2_32232 = f3734(({ const Value t63247[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32231)))}; call(G.dim4_3262, undefined, t63247, uint32_t(2)); }), tint4_31890);
(void)({ const Value t63248 = L3_31879; ({ const Value t63249[] = {f3766(p_32217, o_32228, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(q2_32218, o1_32229, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(q2_32218, o1_32229, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), f3766(p_32217, o_32228, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), c2_32232, Value(18.0)}; invoke(t63248, NM(1625), SITE(38820), t63249, uint32_t(6)); }); });
for (Walk t63250(listed({listed({p_32217, o_32228}), listed({q2_32218, o1_32229})})); t63250.next();) { const Value t63251 = listOf(t63250.now()); Value f3_32233 = element(t63251, 0.0); Value x_32234 = element(t63251, 1.0);
{
(void)({ const Value t63252 = L3_31879; ({ const Value t63253[] = {f3766(f3_32233, x_32234, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, i_32230, (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3734(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31890), Value(18.0)}; invoke(t63252, NM(1625), SITE(38821), t63253, uint32_t(6)); }); });
(void)({ const Value t63254 = L3_31879; ({ const Value t63255[] = {f3766(f3_32233, x_32234, i_32230, (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3732(f3_32233, x_32234, Value(y_32219), out10_31880), f3732(f3_32233, x_32234, Value(y_32219), out10_31880), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63254, NM(1625), SITE(38822), t63255, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// function 102085
Value w3752(const Call& c) { (void)c;     Value u_32063 = c[0]; 
return Value((1.0 - num(u_32063)));
}
// marks3 102299
Value f3768(Value w_32242, Value a2_32243, Value b_32244) { Globals& G = *now_; 
Value l_32245 = Value(array());
for (Walk t63341((truthy(get(w_32242, NM(92), SITE(38882))) ? G.NONE4_3272 : ({ const Value t63342 = w_32242; ({ const Value t63343[] = {Value((num(a2_32243) - 90.0)), add(b_32244, Value(90.0)), TX(56)}; invoke(t63342, NM(74), SITE(38881), t63343, uint32_t(3)); }); }))); t63341.next();) { Value q2_32246 = t63341.now();
{
for (Walk t63344(listed({listed({get(q2_32246, NM(77), SITE(38883)), Value(1.0)}), listed({get(q2_32246, NM(75), SITE(38884)), Value((-1.0))})})); t63344.next();) { const Value t63345 = listOf(t63344.now()); Value m3_32247 = element(t63345, 0.0); Value dir_32248 = element(t63345, 1.0);
for (Walk t63346(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63346.next();) { Value e_32249 = t63346.now();
(void)({ const Value t63347 = l_32245; ({ const Value t63348[] = {add(m3_32247, Value((num(dir_32248) * num(e_32249))))}; invoke(t63347, NM(2), SITE(38885), t63348, uint32_t(1)); }); });
}
}
if ((({ Value t63349 = get(q2_32246, NM(75), SITE(38886)); (num(t63349) - num(get(q2_32246, NM(77), SITE(38887)))); }) < 160.0)) {
{ Value X_32250 = add(get(q2_32246, NM(77), SITE(38888)), Value(10.0));
for (; ({ Value t63351 = X_32250; less(t63351, Value((num(get(q2_32246, NM(75), SITE(38889))) - 5.0)), 0); }); (void)(X_32250 = add(X_32250, Value(5.0)))) {
(void)({ const Value t63352 = l_32245; ({ const Value t63353[] = {X_32250}; invoke(t63352, NM(2), SITE(38890), t63353, uint32_t(1)); }); });
} }
}
}
}
return l_32245;
}
// P14 102401
Value f3792(Value t_32410, double h4_32411, Value out10_32370) { 
return listed({get(t_32410, NM(7), SITE(39012)), Value((h4_32411 - num(get(out10_32370, NM(8), SITE(39013))))), get(t_32410, NM(108), SITE(39014))});
}
// tone3 102485
Value w3799(const Call& c) { (void)c;     Value q2_32456 = c[0]; 
return q2_32456;
}
// atCut 107525
Value f3958(Value a2_33575, Value b_33576, Value cut3_33562, Value c0_33563, Value c1_33564) { Globals& G = *now_; 
return ({ const Value t65898 = cut3_33562; !truthy(t65898) ? t65898 : Value((((!truthy(element(cut3_33562, 2.0)) && less(({ const Value t65894[] = {Value((num(element(a2_33575, 0.0)) - num(c0_33563)))}; call(G.abs10_3401, undefined, t65894, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65895[] = {Value((num(element(b_33576, 0.0)) - num(c0_33563)))}; call(G.abs10_3401, undefined, t65895, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33562, 3.0)) && less(({ const Value t65896[] = {Value((num(element(a2_33575, 0.0)) - num(c1_33564)))}; call(G.abs10_3401, undefined, t65896, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65897[] = {Value((num(element(b_33576, 0.0)) - num(c1_33564)))}; call(G.abs10_3401, undefined, t65897, uint32_t(1)); }), Value(0.001), 0)))); });
}
// at 108145
Value w4077(const Call& c) { (void)c;   const double y02_34241 = num(c.fn->held_()[0]); const Value X_34193 = c.fn->held_()[1]; const Value ex_34199 = c.fn->held_()[2]; const Value eb_34200 = c.fn->held_()[3]; const Value Z6_34194 = c.fn->held_()[4];  Value x_34242 = c[0]; Value y_34243 = c[1]; Value b_34244 = c[2]; 
Value q3_34245 = f4074(x_34242, b_34244, X_34193, ex_34199, eb_34200, Z6_34194);
return listed({element(q3_34245, 0.0), add(Value(y02_34241), y_34243), element(q3_34245, 1.0)});
}
// at14 108173
Value f4085(Value x_34298, Value b_34299, Value off3_34278, Value sg_34282, Value cols_34284, Value sc_34274, Value M7_34283, Value out10_34276) { Globals& G = *now_; 
Value p_34300 = f4084(x_34298, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); Value o_34301 = ({ const Value t66739[] = {p_34300, ({ Value t66741 = ({ const Value t66740[] = {p_34300}; call(off3_34278, undefined, t66740, uint32_t(1)); }); add(t66741, Value((num(sg_34282) * num(b_34299)))); })}; call(G.bow2_3190, undefined, t66739, uint32_t(2)); });
return listed({({ Value t66742 = get(p_34300, NM(7), SITE(41279)); add(t66742, Value((num(get(p_34300, NM(128), SITE(41280))) * num(o_34301)))); }), ({ Value t66743 = get(p_34300, NM(108), SITE(41281)); add(t66743, Value((num(get(p_34300, NM(115), SITE(41282))) * num(o_34301)))); })});
}
Value w4085(const Call& c) { (void)c; const Value off3_34278 = c.fn->held_()[0]; const Value sg_34282 = c.fn->held_()[1]; const Value cols_34284 = c.fn->held_()[2]; const Value sc_34274 = c.fn->held_()[3]; const Value M7_34283 = c.fn->held_()[4]; const Value out10_34276 = c.fn->held_()[5]; return Value(f4085(c[0], c[1], off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276)); }
// turn3 108944
Value f4130(Value K_34589, Value i0_34590, Value X_34591, Value d_34592, double a2_34593) { 
double u_34594 = std::cos(a2_34593); double v_34595 = std::sin(a2_34593);
{ Value i_34596 = i0_34590;
for (; ({ Value t67273 = i_34596; less(t67273, lengthOf(get(K_34589, NM(181), SITE(41679)), SITE(41680)), 0); }); (i_34596 = Value((num(i_34596) + 1.0)))) {
{
Value f3_34597 = ({ Value t67274 = get(K_34589, NM(181), SITE(41681)); element(t67274, i_34596); });
(void)({ const Value t67277 = ({ const Value t67275 = get(f3_34597, NM(221), SITE(41682)); ({ const Value t67276[] = {Value(function(w4131, "", 1, {X_34591, Value(u_34594), d_34592, Value(v_34595)}, 2))}; invoke(t67275, NM(16), SITE(41683), t67276, uint32_t(1)); }); }); set(f3_34597, NM(221), t67277, SITE(41684)); t67277; });
(void)({ const double t67281 = ({ Value t67278 = element(element(get(f3_34597, NM(221), SITE(41685)), 0.0), 2.0); Value t67279 = element(element(get(f3_34597, NM(221), SITE(41686)), 1.0), 2.0); Value t67280 = element(element(get(f3_34597, NM(221), SITE(41687)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67278), num(t67279)), num(t67280)), num(element(element(get(f3_34597, NM(221), SITE(41688)), 3.0), 2.0))); }); set(f3_34597, NM(217), Value(t67281), SITE(41689)); t67281; });
}
} }
return undefined;
}
// meet 109336
Value f4153(Value w_34732, Value m3_34733) { Globals& G = *now_; 
Value o_34734 = ({ const Value t67617 = global(NM(50), SITE(41944)); ({ const Value t67618[] = {w_34732}; invoke(t67617, NM(1487), SITE(41945), t67618, uint32_t(1)); }); }); Value WAY5_34735 = (equal(({ Value t67620; t67620 = ({ const Value t67624 = ({ Value t67623 = G.SITES_3319; element(t67623, ({ const Value t67622 = get(m3_34733, NM(1745), SITE(41946)); truthy(t67622) ? t67622 : ({ const Value t67621[] = {w_34732}; call(G.idOf2_3329, undefined, t67621, uint32_t(1)); }); })); }); if (t67624.none()) goto L67619; get(t67624, NM(483), SITE(41947)); }); L67619: t67620; }), TX(458)) ? G.LANE3_3505 : G.STRIP2_3504); Value H0_34736 = ({ const Value t67625 = w_34732; ({ const Value t67626[] = {get(m3_34733, NM(77), SITE(41948))}; invoke(t67625, NM(40), SITE(41949), t67626, uint32_t(1)); }); }); Value a0_34737 = ({ const Value t67627 = w_34732; ({ const Value t67628[] = {get(m3_34733, NM(77), SITE(41950))}; invoke(t67627, NM(411), SITE(41951), t67628, uint32_t(1)); }); }); Value height_34739 = Value(function(w4155, "height", 1, {H0_34736, w_34732, m3_34733}, 2));
(void)({ const Value t67630 = m3_34733; Value t67629 = get(t67630, NM(1745), SITE(41952)); if (!truthy(t67629)) { t67629 = ({ const Value t67631[] = {w_34732}; call(G.idOf2_3329, undefined, t67631, uint32_t(1)); }); set(t67630, NM(1745), t67629, SITE(41953)); } t67629; });
return ({ const Value t67632 = global(NM(50), SITE(41954)); ({ const Value t67633[] = {o_34734, made(SHAPE(617), {m3_34733, ({ Value t67634 = G.SITES_3319; element(t67634, get(m3_34733, NM(1745), SITE(41955))); }), a0_34737, height_34739, Value(function(w4156, "heading", 0, {a0_34737}, 2)), Value(function(w4157, "sky", 1, {w_34732, a0_34737}, 2)), Value(function(w4158, "across", 0, {WAY5_34735}, 2)), Value(function(w4159, "z", 2, {WAY5_34735}, 2)), Value(function(w4160, "lanes", 0, {}, 2)), Value(function(w4161, "lanesEach", 0, {}, 2)), Value(function(w4162, "blind", 0, {}, 2)), Value(function(w4163, "made", 0, {}, 2)), Value(function(w4164, "wires", 0, {}, 2)), Value(function(w4165, "list", 3, {w_34732}, 2)), null, null, Value(function(w4166, "at", 2, {w_34732, height_34739, a0_34737, H0_34736, m3_34733}, 0))})}; invoke(t67632, NM(427), SITE(41956), t67633, uint32_t(2)); }); });
}
Value w4153(const Call& c) { (void)c;  return Value(f4153(c[0], c[1])); }
// tokyo 110014
Value f4246(Value sc_35303, Value L3_35304, Value at14_35305, Value out10_35306) { Globals& G = *now_; 
Value w_35307 = get(sc_35303, NM(4), SITE(42581)); Value S03_35308 = get(out10_35306, NM(77), SITE(42582)); Value S110_35309 = add(S03_35308, get(out10_35306, NM(58), SITE(42583))); Value V3_35310 = Value(array());
for (Walk t68692(f30(w_35307, S03_35308, S110_35309)); t68692.next();) { Value q2_35311 = t68692.now();
{
if (equal(get(q2_35311, NM(91), SITE(42584)), TX(2207))) {
(void)f4247(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311, V3_35310);
} else {
if (equal(get(q2_35311, NM(91), SITE(42585)), TX(314))) {
(void)f4254(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311);
} else {
if (truthy(({ const Value t68693 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68694[] = {get(q2_35311, NM(91), SITE(42586))}; invoke(t68693, NM(277), SITE(42587), t68694, uint32_t(1)); }); }))) {
(void)f4265(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311, V3_35310);
}
}
}
}
}
(void)({ const Value t68695[] = {sc_35303, out10_35306, V3_35310}; call(G.hang_3535, undefined, t68695, uint32_t(3)); });
return undefined;
}
// function 110181
Value w4270(const Call& c) { (void)c;     const Value t68925 = listOf(c[0]); Value s3_35467 = element(t68925, 0.0); Value z_35468 = element(t68925, 1.0); Value size2_35469 = element(t68925, 2.0); Value paint4_35470 = element(t68925, 3.0); Value H6_35471 = element(t68925, 4.0); 
return made(SHAPE(627), {s3_35467, z_35468, size2_35469, paint4_35470, H6_35471});
}
// function 113241
Value w4412(const Call& c) { (void)c;   const double n3_36241 = num(c.fn->held_()[0]); Box* a2_36242 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36261 = c[0]; Value i_36262 = c[1]; 
double r_36263 = Jmin(Jmin(9.0, num(i_36262)), (n3_36241 - num(i_36262)));
double s2_36264 = 0.0; double g_36265 = 0.0;
{ double e_36266 = (-r_36263);
for (; (e_36266 <= r_36263); (e_36266 = (e_36266 + 1.0))) {
{
double q2_36267 = ((r_36263 + 1.0) - std::fabs(e_36266));
(void)(s2_36264 = ({ double t70621 = s2_36264; (t70621 + (q2_36267 * num(({ Value t70620 = a2_36242->v; element(t70620, add(i_36262, Value(e_36266))); })))); }));
(void)(g_36265 = (g_36265 + q2_36267));
}
} }
return Value(({ double t70622 = s2_36264; (t70622 / g_36265); }));
}
// function 113313
Value w4427(const Call& c) { (void)c;   const Value u_36382 = c.fn->held_()[0];  Value v_36383 = c[0]; 
return Value((std::fabs((num(v_36383) - num(u_36382))) > 0.003));
}
// wide 113488
Value w4475(const Call& c) { (void)c;   const Value X__36358 = c.fn->held_()[0]; const Value skin3_36359 = c.fn->held_()[1]; const Value W8_36334 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3]; const Value len2_36103 = c.fn->held_()[4];  Value y_36554 = c[0]; 
return f4450(y_36554, ({ const Value t70933 = skin3_36359; ({ const Value t70934[] = {y_36554}; invoke(t70933, NM(555), SITE(43838), t70934, uint32_t(1)); }); }), W8_36334, E2_36091, len2_36103);
}
// function 113520
Value w4481(const Call& c) { (void)c;     Value p_36590 = c[0]; 
return p_36590;
}
// quad2 113568
Value f4494(Value q2_36680, Value f3_36681, double k_36682, double md_36683, Value n4_36684, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t70993(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70993.next();) { Value i_36685 = t70993.now();
(void)({ Value t70995 = element(q2_36680, i_36685); f4420(t70995, ({ const Value t70994[] = {element(q2_36680, i_36685)}; call(f3_36681, undefined, t70994, uint32_t(1)); }), Value(k_36682), Value(md_36683), n4_36684, V3_36141, len2_36103); });
}
return undefined;
}
// function 113842
Value w4544(const Call& c) { (void)c;     Value a2_37053 = c[0]; Value b_37054 = c[1]; 
return (({ double t71138 = ({ double t71136 = std::fabs(num(get(b_37054, NM(7), SITE(43921)))); (t71136 * num(get(b_37054, NM(126), SITE(43922)))); }); (t71138 > ({ double t71137 = std::fabs(num(get(a2_37053, NM(7), SITE(43923)))); (t71137 * num(get(a2_37053, NM(126), SITE(43924)))); })); }) ? b_37054 : a2_37053);
}
// draw 136563
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37799 = c.fn->held_()[0]; const Value far7_37800 = c.fn->held_()[1]; const Value q2_37797 = c.fn->held_()[2]; const Value P14_37795 = c.fn->held_()[3];  Value tall2_37814 = c[0]; 
(void)({ const Value t73065 = tall2_37814; set(near13_37799, NM(276), t73065, SITE(44974)); t73065; });
if (truthy(far7_37800)) {
(void)({ const Value t73066 = tall2_37814; set(far7_37800, NM(276), t73066, SITE(44975)); t73066; });
}
(void)({ Value t73068; t73068 = ({ const Value t73069 = q2_37797; const Value t73070 = get(t73069, NM(317), SITE(44976)); if (t73070.none()) goto L73067; ({ const Value t73071[] = {P14_37795, near13_37799, far7_37800}; call(t73070, t73069, t73071, uint32_t(3)); }); }); L73067: t73068; });
if (truthy(far7_37800)) {
(void)({ const Value t73072[] = {far7_37800, q2_37797, P14_37795, Value(true)}; call(G.wall3_4147, undefined, t73072, uint32_t(4)); });
}
(void)({ const Value t73073[] = {near13_37799, q2_37797, P14_37795, Value(false)}; call(G.wall3_4147, undefined, t73073, uint32_t(4)); });
return undefined;
}
// limb5 138056
Value f4707(Value c2_37983, double w_37984, Value x02_37985, Value y02_37986, Value x12_37987, Value y12_37988, Value x2_37989, Value y2_37990, Value tint4_37991, Value fill_37992) { Globals& G = *now_; 
bool thin2_37993 = less(G.Fk_4251, Value(14.0), 0);
(void)({ const Value t73347 = c2_37983; invoke(t73347, NM(159), SITE(45107), nullptr, uint32_t(0)); });
(void)({ const Value t73348 = c2_37983; ({ const Value t73349[] = {x02_37985, y02_37986}; invoke(t73348, NM(166), SITE(45108), t73349, uint32_t(2)); }); });
(void)({ const Value t73350 = c2_37983; ({ const Value t73351[] = {x12_37987, y12_37988}; invoke(t73350, NM(165), SITE(45109), t73351, uint32_t(2)); }); });
(void)({ const Value t73352 = c2_37983; ({ const Value t73353[] = {x2_37989, y2_37990}; invoke(t73352, NM(165), SITE(45110), t73353, uint32_t(2)); }); });
(void)({ const double t73354 = (less(G.Fk_4251, Value(11.0), 0) ? Jmax(1.1, ((w_37984 * num(G.Fk_4251)) + 0.5)) : Jmax((thin2_37993 ? 2.2 : 3.0), ((w_37984 * num(G.Fk_4251)) + 1.7))); set(c2_37983, NM(162), Value(t73354), SITE(45111)); t73354; });
(void)({ const Value t73355 = (less(G.Fk_4251, Value(11.0), 0) ? fill_37992 : tint4_37991); set(c2_37983, NM(158), t73355, SITE(45112)); t73355; });
(void)({ const Value t73356 = c2_37983; invoke(t73356, NM(163), SITE(45113), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73357 = Jmax((thin2_37993 ? 0.7 : 1.0), (w_37984 * num(G.Fk_4251))); set(c2_37983, NM(162), Value(t73357), SITE(45114)); t73357; });
(void)({ const Value t73358 = fill_37992; set(c2_37983, NM(158), t73358, SITE(45115)); t73358; });
(void)({ const Value t73359 = c2_37983; invoke(t73359, NM(163), SITE(45116), nullptr, uint32_t(0)); });
return undefined;
}
// function 141863
Value w4741(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38253 = c[0]; 
return glue({TX(2707), ({ const Value t74000[] = {f3_38253}; call(G.esc_4311, undefined, t74000, uint32_t(1)); }), TX(2649)});
}
// moment 150321
Value f4800(Value t_38534) { Globals& G = *now_; 
(void)(t_38534 = Value(({ Value t74547 = t_38534; Jmod(num(t74547), G.ROUND_4541); })));
double turn5_38535 = (21.0 * num(({ double t74554 = ({ double t74552 = ({ Value t74550 = ({ const Value t74548[] = {Value(0.7), Value(1.25), t_38534}; call(G.ease12_4539, undefined, t74548, uint32_t(3)); }); (num(t74550) - num(({ const Value t74549[] = {Value(2.0), Value(2.5), t_38534}; call(G.ease12_4539, undefined, t74549, uint32_t(3)); }))); }); (t74552 - num(({ const Value t74551[] = {Value(4.2), Value(4.75), t_38534}; call(G.ease12_4539, undefined, t74551, uint32_t(3)); }))); }); add(Value(t74554), ({ const Value t74553[] = {Value(5.5), Value(6.0), t_38534}; call(G.ease12_4539, undefined, t74553, uint32_t(3)); })); }))); double lane3_38536 = ({ Value t74557 = ({ const Value t74555[] = {Value(1.15), Value(2.05), t_38534}; call(G.ease12_4539, undefined, t74555, uint32_t(3)); }); (num(t74557) - num(({ const Value t74556[] = {Value(4.65), Value(5.55), t_38534}; call(G.ease12_4539, undefined, t74556, uint32_t(3)); }))); });
return made(SHAPE(687), {Value(turn5_38535), Value(lane3_38536), Value(((less(t_38534, Value(0.7), 1) && less(t_38534, Value(2.2), 0)) ? 1.0 : ((less(t_38534, Value(4.2), 1) && less(t_38534, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// rnd4 152587
double f4967(Value s2_39116) { 
(void)({ const double t75812 = double(i32(num(add(get(s2_39116, NM(126), SITE(47226)), Value(1831565813.0)))) | i32(0.0)); set(s2_39116, NM(126), Value(t75812), SITE(47227)); t75812; });
double t_39117 = ({ double t75814 = ({ Value t75813 = get(s2_39116, NM(126), SITE(47228)); double(i32(num(t75813)) ^ i32(double(u32(num(get(s2_39116, NM(126), SITE(47229)))) >> (u32(15.0) & 31)))); }); Jimul(t75814, double(i32(1.0) | i32(num(get(s2_39116, NM(126), SITE(47230)))))); });
(void)(t_39117 = ({ double t75818 = ({ double t75817 = t_39117; (t75817 + ({ double t75816 = ({ double t75815 = t_39117; double(i32(t75815) ^ i32(double(u32(t_39117) >> (u32(7.0) & 31)))); }); Jimul(t75816, double(i32(61.0) | i32(t_39117))); })); }); double(i32(t75818) ^ i32(t_39117)); }));
return (double(u32(({ double t75819 = t_39117; double(i32(t75819) ^ i32(double(u32(t_39117) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 152686
Value w4974(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39136 = c[0]; 
return ({ const Value t75879[] = {get(c2_39136, NM(110), SITE(47297))}; call(G.kitOf_92, undefined, t75879, uint32_t(1)); });
}
// function 153384
Value w5039(const Call& c) { (void)c;   const Value now4_39377 = c.fn->held_()[0];  Value l_39383 = c[0]; 
return Value(less(get(l_39383, NM(871), SITE(48012)), now4_39377, 3));
}
// function 154681
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39553 = c.fn->held_()[0]; const bool low__39571 = truthy(c.fn->held_()[1]);  Value id_39575 = c[0]; 
return Value((({ Value t77448 = get(element(get(s2_39553, NM(1950), SITE(48655)), id_39575), NM(924), SITE(48656)); less(t77448, ({ const Value t77447[] = {s2_39553}; call(G.stamp2_4713, undefined, t77447, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77451 = low__39571; !t77451 ? Value(t77451) : ({ const Value t77450 = ({ const Value t77449[] = {get(element(G.RIVALS_4663, id_39575), NM(110), SITE(48657))}; call(G.noRoof_4817, undefined, t77449, uint32_t(1)); }); truthy(t77450) ? t77450 : Value(equal(id_39575, TX(2453))); }); }))));
}
// story 155282
Value f5146(Value s2_39788, Value e_39789, Value car3_39790, Value got_39791) { Globals& G = *now_; 
Value beat3_39792 = ({ const Value t78400 = ({ const Value t78398 = get(e_39789, NM(820), SITE(49716)); ({ const Value t78399[] = {Value(function(w5147, "", 1, {}, 2))}; invoke(t78398, NM(52), SITE(49717), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5148, "", 1, {s2_39788}, 2))}; invoke(t78400, NM(16), SITE(49718), t78401, uint32_t(1)); }); }); Value who4_39793 = (truthy(lengthOf(beat3_39792, SITE(49724))) ? glue({TX(3504), (less(lengthOf(beat3_39792, SITE(49723)), Value(2.0), 1) ? ({ Value t78408 = add(({ const Value t78404 = ({ const Value t78402 = beat3_39792; ({ const Value t78403[] = {Value(0.0), Value((-1.0))}; invoke(t78402, NM(211), SITE(49719), t78403, uint32_t(2)); }); }); ({ const Value t78405[] = {TX(2680)}; invoke(t78404, NM(17), SITE(49720), t78405, uint32_t(1)); }); }), TX(3505)); add(t78408, ({ const Value t78406 = beat3_39792; ({ const Value t78407[] = {Value((-1.0))}; invoke(t78406, NM(53), SITE(49721), t78407, uint32_t(1)); }); })); }) : ({ const Value t78409 = beat3_39792; ({ const Value t78410[] = {TX(3505)}; invoke(t78409, NM(17), SITE(49722), t78410, uint32_t(1)); }); }))}) : TX(2)); Value o_39794 = get(e_39789, NM(1201), SITE(49725)); Value opp_39795 = ({ const Value t78412 = get(e_39789, NM(2099), SITE(49726)); !truthy(t78412) ? t78412 : ({ const Value t78411[] = {s2_39788, get(e_39789, NM(2099), SITE(49727))}; call(G.nameOf_4719, undefined, t78411, uint32_t(2)); }); }); Value t_39796 = ({ const Value t78415 = ({ const Value t78413 = get(e_39789, NM(1912), SITE(49728)); ({ const Value t78414[] = {Value((-1.0))}; invoke(t78413, NM(53), SITE(49729), t78414, uint32_t(1)); }); }); truthy(t78415) ? t78415 : Value(object()); }); Value whose2_39797 = (truthy(get(e_39789, NM(60), SITE(49739))) ? glue({TX(3474), get(({ Value t78416 = G.RIVALS_4663; element(t78416, get(e_39789, NM(957), SITE(49730))); }), NM(115), SITE(49731)), TX(3081), ({ const Value t78417[] = {get(car3_39790, NM(110), SITE(49732))}; call(G.carName_4616, undefined, t78417, uint32_t(1)); })}) : (truthy(get(car3_39790, NM(1951), SITE(49738))) ? glue({TX(3506), ({ const Value t78418[] = {get(car3_39790, NM(110), SITE(49733))}; call(G.carName_4616, undefined, t78418, uint32_t(1)); })}) : (({ Value t78421 = get(get(s2_39788, NM(1925), SITE(49735)), NM(2150), SITE(49736)); !equal(t78421, get(car3_39790, NM(49), SITE(49737))); }) ? glue({TX(3474), ({ const Value t78419[] = {get(car3_39790, NM(110), SITE(49734)), ({ const Value t78420[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78420, uint32_t(2)); })}; call(G.the_4620, undefined, t78419, uint32_t(2)); })}) : TX(2)))); Value title_39798 = add((equal(get(e_39789, NM(56), SITE(49750)), TX(528)) ? glue({get(({ Value t78422 = G.CLASSES_4646; element(t78422, get(e_39789, NM(2057), SITE(49740))); }), NM(64), SITE(49741)), TX(3507), Value((num(get(s2_39788, NM(1900), SITE(49742))) / 2.0))}) : (equal(get(e_39789, NM(56), SITE(49749)), TX(3256)) ? get(e_39789, NM(64), SITE(49743)) : (equal(get(e_39789, NM(56), SITE(49748)), TX(3026)) ? get(e_39789, NM(64), SITE(49744)) : glue({TX(3243), ({ const Value t78424 = get(({ Value t78423 = G.GROUPS2_4648; element(t78423, get(e_39789, NM(2092), SITE(49745))); }), NM(64), SITE(49746)); invoke(t78424, NM(1979), SITE(49747), nullptr, uint32_t(0)); })})))), whose2_39797);
if (!truthy(get(car3_39790, NM(1951), SITE(49751)))) {
(void)({ Value t78426 = get(s2_39788, NM(1925), SITE(49753)); ({ const Value t78425 = get(car3_39790, NM(49), SITE(49752)); set(t78426, NM(2150), t78425, SITE(49754)); t78425; }); });
}
Value first3_39799 = (truthy(get(e_39789, NM(2119), SITE(49756))) ? glue({TX(3508), get(e_39789, NM(2119), SITE(49755)), TX(3509), ({ const Value t78427[] = {who4_39793}; call(G.low6_4674, undefined, t78427, uint32_t(1)); })}) : who4_39793);
Value m3_39800 = (truthy(({ const Value t78429[] = {get(e_39789, NM(2099), SITE(49759))}; call(G.isRival_4717, undefined, t78429, uint32_t(1)); })) ? ({ Value t78428 = get(s2_39788, NM(1950), SITE(49757)); element(t78428, get(e_39789, NM(2099), SITE(49758))); }) : null); Value bent2_39801 = (truthy(({ Value t78435; t78435 = ({ const Value t78436 = get(e_39789, NM(1981), SITE(49763)); if (t78436.none()) goto L78434; get(t78436, NM(1307), SITE(49764)); }); L78434: t78435; })) ? (truthy(get(e_39789, NM(928), SITE(49762))) ? glue({TX(3510), ({ const Value t78430[] = {get(car3_39790, NM(110), SITE(49760)), ({ const Value t78431[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78431, uint32_t(2)); })}; call(G.The_4621, undefined, t78430, uint32_t(2)); }), TX(3511)}) : glue({TX(3512), ({ const Value t78432[] = {get(car3_39790, NM(110), SITE(49761)), ({ const Value t78433[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78433, uint32_t(2)); })}; call(G.The_4621, undefined, t78432, uint32_t(2)); }), TX(3513)})) : TX(2)); Value again3_39802 = (truthy(({ const Value t78442 = ({ const Value t78441 = m3_39800; !truthy(t78441) ? t78441 : Value(!truthy(get(e_39789, NM(2122), SITE(49767)))); }); !truthy(t78442) ? t78442 : Value(less(get(m3_39800, NM(336), SITE(49768)), Value((-3.0)), 2)); })) ? glue({TX(3514), ({ const Value t78438 = ({ Value t78437 = G.WORD2_4828; element(t78437, (-num(get(m3_39800, NM(336), SITE(49765))))); }); truthy(t78438) ? t78438 : TX(3515); }), TX(3516), ({ const Value t78439[] = {({ Value t78440 = G.RIVALS_4663; element(t78440, get(e_39789, NM(2099), SITE(49766))); })}; call(G.him_4670, undefined, t78439, uint32_t(1)); }), TX(2801)}) : TX(2));
if (truthy(get(e_39789, NM(2122), SITE(49769)))) {
{
Value end2_39809 = ({ const Value t78443[] = {s2_39788, TX(1403), listed({TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4608, undefined, t78443, uint32_t(3)); }); Value last4_39810 = ({ const Value t78444[] = {s2_39788, TX(3521), listed({({ const Value t78445[] = {get(car3_39790, NM(110), SITE(49770)), TX(3522), TX(3523)}; call(G.by2_4627, undefined, t78445, uint32_t(3)); }), TX(3524), TX(3525), TX(3526), TX(3527)})}; call(G.say2_4608, undefined, t78444, uint32_t(3)); });
return glue({title_39798, TX(2762), first3_39799, TX(2762), (truthy(bent2_39801) ? TX(3517) : end2_39809), TX(197), ({ const Value t78446[] = {got_39791}; call(G.money_4599, undefined, t78446, uint32_t(1)); }), (truthy(get(e_39789, NM(60), SITE(49771))) ? TX(3528) : TX(2)), TX(2762), ({ const Value t78447 = bent2_39801; truthy(t78447) ? t78447 : last4_39810; })});
}
}
Value end_39803 = (!truthy(o_39794) ? (truthy(get(e_39789, NM(2146), SITE(49778))) ? TX(3529) : (truthy(get(e_39789, NM(1930), SITE(49777))) ? (truthy(get(e_39789, NM(1439), SITE(49776))) ? glue({TX(3530), ({ const Value t78448[] = {get(car3_39790, NM(110), SITE(49772))}; call(G.ride4_4625, undefined, t78448, uint32_t(1)); }), TX(3531)}) : (truthy(({ const Value t78451 = get(e_39789, NM(2038), SITE(49774)); ({ const Value t78452[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78451, NM(55), SITE(49775), t78452, uint32_t(1)); }); })) ? TX(3532) : glue({({ const Value t78449[] = {get(car3_39790, NM(110), SITE(49773)), ({ const Value t78450[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78450, uint32_t(2)); })}; call(G.The_4621, undefined, t78449, uint32_t(2)); }), TX(3533)}))) : TX(2))) : (truthy(get(o_39794, NM(269), SITE(49794))) ? (truthy(get(e_39789, NM(1981), SITE(49781))) ? TX(3534) : (truthy(({ const Value t78453 = get(e_39789, NM(1930), SITE(49779)); truthy(t78453) ? t78453 : Value(equal(get(e_39789, NM(1755), SITE(49780)), TX(3344))); })) ? TX(3535) : TX(3536))) : ({ Value t78465 = made(SHAPE(814), {glue({TX(3537), opp_39795, TX(3538), ({ const Value t78454[] = {get(o_39794, NM(2055), SITE(49782)), Value(3.0)}; call(G.sec5_4601, undefined, t78454, uint32_t(2)); })}), glue({opp_39795, TX(3539)}), glue({({ const Value t78455[] = {get(car3_39790, NM(110), SITE(49783)), ({ const Value t78456[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78456, uint32_t(2)); })}; call(G.the_4620, undefined, t78455, uint32_t(2)); }), TX(3540), opp_39795}), glue({TX(3541), ({ const Value t78457[] = {({ const Value t78458 = get(t_39796, NM(2051), SITE(49784)); !t78458.none() ? t78458 : Value(0.0); })}; call(G.sec5_4601, undefined, t78457, uint32_t(1)); }), TX(3412), ({ const Value t78459[] = {get(t_39796, NM(2053), SITE(49785))}; call(G.an_4602, undefined, t78459, uint32_t(1)); }), TX(3542), opp_39795, TX(3543), ({ const Value t78460[] = {get(o_39794, NM(2055), SITE(49786)), Value(3.0)}; call(G.sec5_4601, undefined, t78460, uint32_t(2)); })}), glue({TX(3544), opp_39795}), (less(get(o_39794, NM(2055), SITE(49792)), Value(0.02), 0) ? glue({TX(3545), opp_39795, TX(3546), ({ const Value t78461[] = {get(o_39794, NM(2055), SITE(49787)), Value(3.0)}; call(G.sec5_4601, undefined, t78461, uint32_t(2)); }), TX(2680), ({ const Value t78462[] = {get(o_39794, NM(2055), SITE(49788)), t_39796, e_39789}; call(G.gapText_4829, undefined, t78462, uint32_t(3)); })}) : (less(get(o_39794, NM(2055), SITE(49791)), Value(0.1), 0) ? glue({TX(3545), opp_39795, TX(3546), ({ const Value t78463[] = {get(o_39794, NM(2055), SITE(49789))}; call(G.sec5_4601, undefined, t78463, uint32_t(1)); })}) : glue({opp_39795, TX(3547), ({ const Value t78464[] = {get(o_39794, NM(2055), SITE(49790))}; call(G.sec5_4601, undefined, t78464, uint32_t(1)); }), TX(3548)})))}); element(t78465, get(o_39794, NM(2054), SITE(49793))); })));
Value wall4_39804 = (truthy(({ const Value t78467 = ({ const Value t78466 = get(e_39789, NM(1981), SITE(49796)); !truthy(t78466) ? t78466 : o_39794; }); !truthy(t78467) ? t78467 : Value(!truthy(get(o_39794, NM(269), SITE(49797)))); })) ? glue({TX(3549), (truthy(get(e_39789, NM(928), SITE(49795))) ? TX(3550) : TX(2))}) : TX(2)); Value tail3_39805 = (truthy(got_39791) ? glue({TX(197), ({ const Value t78468[] = {got_39791}; call(G.money_4599, undefined, t78468, uint32_t(1)); }), (truthy(get(e_39789, NM(60), SITE(49798))) ? TX(3528) : TX(2)), TX(2801)}) : TX(2));
if (truthy(({ const bool t78469 = !truthy(o_39794); t78469 ? Value(t78469) : get(o_39794, NM(269), SITE(49799)); }))) {
return glue({title_39798, TX(2762), (truthy(first3_39799) ? add(first3_39799, TX(2762)) : TX(2)), end_39803, tail3_39805});
}
Value after_39806 = ((!truthy(who4_39793) && !truthy(get(e_39789, NM(2119), SITE(49806)))) ? ({ const Value t78470[] = {s2_39788, TX(2743), (equal(get(e_39789, NM(1745), SITE(49805)), TX(192)) ? listed({TX(2), TX(3551), TX(3552)}) : listed({TX(2), (truthy(({ Value t78472; t78472 = ({ const Value t78473 = get(e_39789, NM(321), SITE(49800)); if (t78473.none()) goto L78471; get(t78473, NM(103), SITE(49801)); }); L78471: t78472; })) ? TX(2) : TX(3553)), TX(3554), (equal(get(e_39789, NM(962), SITE(49804)), Value(4.0)) ? (less(({ const Value t78477 = ({ Value t78475; t78475 = ({ const Value t78476 = get(e_39789, NM(321), SITE(49802)); if (t78476.none()) goto L78474; get(t78476, NM(182), SITE(49803)); }); L78474: t78475; }); !t78477.none() ? t78477 : Value(9.0); }), Value(13.0), 0) ? TX(3555) : TX(3556)) : TX(3557)), TX(2)}))}; call(G.say2_4608, undefined, t78470, uint32_t(3)); }) : TX(2));
return glue({title_39798, TX(2762), (truthy(get(e_39789, NM(2119), SITE(49810))) ? ({ Value t78480 = ({ const Value t78478[] = {s2_39788, TX(3558), listed({glue({TX(3559), get(e_39789, NM(2119), SITE(49807)), TX(3560)}), glue({get(e_39789, NM(2119), SITE(49808)), TX(3561)}), glue({TX(3508), get(e_39789, NM(2119), SITE(49809)), TX(3562)})})}; call(G.say2_4608, undefined, t78478, uint32_t(3)); }); add(t78480, (truthy(who4_39793) ? glue({TX(2680), ({ const Value t78479[] = {who4_39793}; call(G.low6_4674, undefined, t78479, uint32_t(1)); }), TX(3563), end_39803}) : glue({TX(3564), end_39803}))); }) : (truthy(who4_39793) ? glue({who4_39793, TX(3563), end_39803}) : ({ const Value t78481[] = {end_39803}; call(G.cap3_4673, undefined, t78481, uint32_t(1)); }))), TX(2801), tail3_39805, again3_39802, ({ const Value t78482 = wall4_39804; truthy(t78482) ? t78482 : after_39806; })});
}
// function 155569
Value w5210(const Call& c) { (void)c;   const Value q2_39943 = c.fn->held_()[0];  Value c3_39946 = c[0]; 
return ({ Value t79057; t79057 = ({ const Value t79059 = ({ const Value t79058 = q2_39943; if (t79058.none()) goto L79056; get(t79058, NM(1391), SITE(50344)); }); if (t79059.none()) goto L79056; ({ const Value t79060[] = {get(c3_39946, NM(110), SITE(50345))}; invoke(t79059, NM(277), SITE(50346), t79060, uint32_t(1)); }); }); L79056: t79057; });
}
// moveLine 155804
Value f5214(Value s2_39954) { Globals& G = *now_; 
if (truthy(({ const bool t79083 = !truthy(get(s2_39954, NM(1983), SITE(50367))); t79083 ? Value(t79083) : get(get(s2_39954, NM(1983), SITE(50368)), NM(48), SITE(50369)); }))) {
return undefined;
}
(void)({ Value t79086 = get(s2_39954, NM(1983), SITE(50370)); ({ const Value t79085 = ({ const Value t79084[] = {s2_39954}; call(G.stamp2_4713, undefined, t79084, uint32_t(1)); }); set(t79086, NM(48), t79085, SITE(50371)); t79085; }); });

for (Walk t79087(({ Arr* t79088 = array(3); spread(t79088, get(s2_39954, NM(1391), SITE(50372))); t79088->push(get(s2_39954, NM(2026), SITE(50373))); spread(t79088, ({ const Value t79089 = get(s2_39954, NM(1729), SITE(50374)); ({ const Value t79090[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t79089, NM(16), SITE(50375), t79090, uint32_t(1)); }); })); Value{t79088}; })); t79087.next();) { Value c2_39958 = t79087.now();
if (truthy(c2_39958)) {
{
(void)({ const double t79091 = 1.0; set(c2_39958, NM(151), Value(t79091), SITE(50376)); t79091; });
for (Walk t79092(get(c2_39958, NM(1912), SITE(50377))); t79092.next();) { Value l_39959 = t79092.now();
if (equal(get(l_39959, NM(217), SITE(50378)), Value(2.0))) {
{
if (equal(get(l_39959, NM(236), SITE(50379)), TX(3680))) {
(void)eraseName(l_39959, NM(236));
} else {
if (!truthy(get(l_39959, NM(236), SITE(50380)))) {
(void)({ const Value t79095 = ({ const Value t79093[] = {({ Value t79094 = get(l_39959, NM(2051), SITE(50381)); add(t79094, Value(f5215(get(c2_39958, NM(110), SITE(50382))))); })}; call(G.r3_4597, undefined, t79093, uint32_t(1)); }); set(l_39959, NM(2051), t79095, SITE(50383)); t79095; });
}
}
}
}
}
}
}
}
for (Keys t79096(get(s2_39954, NM(329), SITE(50384))); t79096.next();) { Value i_39960 = t79096.now();
(void)({ Value t79100 = get(s2_39954, NM(329), SITE(50386)); ({ const Value t79099 = ({ const Value t79097[] = {({ Value t79098 = element(get(s2_39954, NM(329), SITE(50385)), i_39960); add(t79098, Value(f5215(i_39960))); })}; call(G.r3_4597, undefined, t79097, uint32_t(1)); }); put(t79100, i_39960, t79099); t79099; }); });
}
(void)({ Value t79103 = get(s2_39954, NM(1912), SITE(50389)); ({ const Value t79102 = ({ Obj* t79101 = object(1); copyInto(t79101, get(get(s2_39954, NM(1912), SITE(50387)), NM(2006), SITE(50388))); Value{t79101}; }); set(t79103, NM(1068), t79102, SITE(50390)); t79102; }); });
(void)({ Value t79105 = get(s2_39954, NM(1912), SITE(50391)); ({ const Value t79104 = Value(object()); set(t79105, NM(2006), t79104, SITE(50392)); t79104; }); });
return undefined;
}
Value w5214(const Call& c) { (void)c;  return Value(f5214(c[0])); }
// function 156429
Value w5234(const Call& c) { (void)c;     Value p2_40078 = c[0]; 
return ({ const Value t79415 = p2_40078; ({ const Value t79416[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3777), Value(0.0)}; invoke(t79415, NM(126), SITE(50564), t79416, uint32_t(6)); }); });
}
// function 157551
Value w5347(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40465 = c[0]; 
return ({ const Value t80192[] = {p2_40465, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1517, undefined, t80192, uint32_t(2)); });
}
// function 158980
Value w5474(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40920 = c[0]; 
(void)({ const Value t81488 = p2_40920; ({ const Value t81489[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81488, NM(315), SITE(51727), t81489, uint32_t(3)); }); });
(void)({ const Value t81490 = p2_40920; ({ const Value t81491[] = {TX(4172), ({ const Value t81492[] = {TX(4173)}; call(dim12_40810, undefined, t81492, uint32_t(1)); })}; invoke(t81490, NM(217), SITE(51728), t81491, uint32_t(2)); }); });
(void)({ const Value t81493 = p2_40920; ({ const Value t81494[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81495[] = {TX(4174)}; call(dim12_40810, undefined, t81495, uint32_t(1)); })}; invoke(t81493, NM(112), SITE(51729), t81494, uint32_t(4)); }); });
(void)({ const Value t81496 = p2_40920; ({ const Value t81497[] = {TX(4175), ({ const Value t81498[] = {TX(3686)}; call(dim12_40810, undefined, t81498, uint32_t(1)); })}; invoke(t81496, NM(217), SITE(51730), t81497, uint32_t(2)); }); });
(void)({ const Value t81499 = p2_40920; ({ const Value t81500[] = {TX(4176), ({ const Value t81501[] = {TX(4177)}; call(dim12_40810, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(217), SITE(51731), t81500, uint32_t(2)); }); });
(void)({ const Value t81502 = p2_40920; ({ const Value t81503[] = {Value(0.22), Value(0.08), Value(function(w5475, "", 1, {dim12_40810}, 2)), Value(0.3)}; invoke(t81502, NM(431), SITE(51732), t81503, uint32_t(4)); }); });
return undefined;
}
// function 159494
Value w5486(const Call& c) { (void)c;     Value p3_40994 = c[0]; 
(void)({ const Value t81769 = p3_40994; ({ const Value t81770[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81769, NM(126), SITE(51895), t81770, uint32_t(7)); }); });
for (Walk t81771(listed({Value(0.1), Value(0.36)})); t81771.next();) { Value a2_40995 = t81771.now();
(void)({ const Value t81772 = p3_40994; ({ const Value t81773[] = {a2_40995, Value(0.0), Value(0.04), Value(0.36), TX(4226), Value(0.0)}; invoke(t81772, NM(126), SITE(51896), t81773, uint32_t(6)); }); });
}
(void)({ const Value t81774 = p3_40994; ({ const Value t81775[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4226), Value(0.02)}; invoke(t81774, NM(175), SITE(51897), t81775, uint32_t(7)); }); });
(void)({ const Value t81776 = p3_40994; ({ const Value t81777[] = {TX(4227), Value(0.25), Value(0.2), Value(0.05), TX(4228)}; invoke(t81776, NM(122), SITE(51898), t81777, uint32_t(5)); }); });
(void)({ const Value t81778 = p3_40994; ({ const Value t81779[] = {TX(4229), Value(0.25), Value(0.13), Value(0.038), TX(4228)}; invoke(t81778, NM(122), SITE(51899), t81779, uint32_t(5)); }); });
return undefined;
}
// at14 159570
Value f5492(Value id_41008, Value P14_40958) { 
return element(get(P14_40958, NM(53), SITE(51912)), id_41008);
}
// function 159666
Value w5519(const Call& c) { (void)c;     Value p3_41049 = c[0]; 
(void)({ const Value t81960 = p3_41049; ({ const Value t81961[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4045), Value(1.0), Value(0.008)}; invoke(t81960, NM(126), SITE(51989), t81961, uint32_t(7)); }); });
(void)({ const Value t81962 = p3_41049; ({ const Value t81963[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81962, NM(126), SITE(51990), t81963, uint32_t(7)); }); });
return undefined;
}
// fx 160945
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41328 = truthy(c.fn->held_()[0]); const Value G16_41319 = c.fn->held_()[1]; const Value d_41317 = c.fn->held_()[2]; const Value t_41327 = c.fn->held_()[3]; const double t1_41322 = num(c.fn->held_()[4]);  Value x_41334 = c[0]; Value V3_41335 = c[1]; Value X__41336 = c[2]; 
if (run9_41328) {
(void)({ const Value t82703[] = {x_41334, V3_41335, G16_41319, get(d_41317, NM(110), SITE(52388)), t_41327, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5099, undefined, t82703, uint32_t(8)); });
}
if (truthy(({ const Value t82704[] = {t_41327, Value(t1_41322), Value((t1_41322 + 0.5))}; call(G.on6_5084, undefined, t82704, uint32_t(3)); }))) {
(void)({ const Value t82705[] = {x_41334, ({ const Value t82706 = V3_41335; ({ const Value t82707[] = {Value((num(get(G16_41319, NM(532), SITE(52389))) - 0.3))}; invoke(t82706, NM(83), SITE(52390), t82707, uint32_t(1)); }); }), Value(({ Value t82708 = get(V3_41335, NM(8), SITE(52391)); (num(t82708) - (0.06 * num(get(V3_41335, NM(135), SITE(52392))))); })), get(V3_41335, NM(135), SITE(52393)), t_41327, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82705, uint32_t(7)); });
}
if (truthy(({ const Value t82709[] = {t_41327, Value((t1_41322 - 0.1)), Value((t1_41322 + 1.2))}; call(G.on6_5084, undefined, t82709, uint32_t(3)); }))) {
{
double u_41337 = (((num(t_41327) - t1_41322) + 0.1) / 1.3);
(void)({ Value t82713 = ({ const Value t82710 = V3_41335; ({ const Value t82711[] = {Value((num(get(G16_41319, NM(532), SITE(52394))) - 0.4))}; invoke(t82710, NM(83), SITE(52395), t82711, uint32_t(1)); }); }); double t82714 = ({ Value t82712 = get(V3_41335, NM(8), SITE(52396)); (num(t82712) - (0.1 * num(get(V3_41335, NM(135), SITE(52397))))); }); double t82715 = ((0.5 + u_41337) * num(get(V3_41335, NM(135), SITE(52398)))); double t82716 = ((0.12 + (0.2 * u_41337)) * num(get(V3_41335, NM(135), SITE(52399)))); f1760(x_41334, t82713, Value(t82714), Value(t82715), Value(t82716), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41337)))); });
}
}
return undefined;
}
// view 160966
Value w5626(const Call& c) { (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value G16_41348 = c.fn->held_()[1]; const Value P14_41347 = c.fn->held_()[2];  Value t_41357 = c[0]; 
return ((v_41349 && less(t_41357, Value(7.0), 1)) ? listed({Value((num(get(G16_41348, NM(1915), SITE(52417))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41347, NM(128), SITE(52418)), Value(1.15), Value(1.35)}));
}
// function 161129
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41527 = c.fn->held_()[0]; const Value up6_41531 = c.fn->held_()[1]; const bool off3_41532 = truthy(c.fn->held_()[2]);  Value p2_41539 = c[0]; 
return ({ const Value t83020[] = {p2_41539, t_41527, up6_41531, Value(off3_41532), Value(function(w5687, "", 1, {}, 2))}; call(G.loader_5097, undefined, t83020, uint32_t(5)); });
}
// function 161527
Value w5764(const Call& c) { (void)c;     Value p2_41860 = c[0]; 
return ({ const Value t83633 = p2_41860; ({ const Value t83634[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83633, NM(315), SITE(53036), t83634, uint32_t(3)); }); });
}
// function 161694
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42012 = c.fn->held_()[0]; const Value hx7_42019 = c.fn->held_()[1]; const Value hy2_42018 = c.fn->held_()[2];  Value p_42020 = c[0]; 
if (truthy(({ const Value t83906[] = {t_42012, Value(0.75), Value(3.12)}; call(G.on8_5142, undefined, t83906, uint32_t(3)); }))) {
(void)({ const Value t83907 = p_42020; ({ const Value t83908[] = {Value((num(hx7_42019) - 0.02)), Value((num(hy2_42018) - 0.05)), Value(function(w5812, "", 1, {t_42012}, 2)), Value((less(t_42012, Value(2.1), 0) ? ({ double t83910 = (0.14 * std::sin((num(t_42012) * 16.0))); (t83910 * num(({ const Value t83909[] = {t_42012, Value(1.2), Value(1.4)}; call(G.S21_5141, undefined, t83909, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83911[] = {t_42012, Value(2.05), Value(2.3)}; call(G.on8_5142, undefined, t83911, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42012) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83907, NM(431), SITE(53180), t83908, uint32_t(6)); }); });
}
return undefined;
}
// function 167067
Value w5981(const Call& c) { (void)c;   const Value P14_42723 = c.fn->held_()[0]; Box* t_42725 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85191 = listOf(c[0]); Value a2_42733 = element(t85191, 0.0); Value x_42734 = element(t85191, 1.0); Value i_42735 = c[1]; 
return ({ const Value t85192 = get(P14_42723, NM(2115), SITE(54122)); ({ const Value t85193[] = {listed({add(t_42725->v, a2_42733), TX(984), Value((1.0 - (Jmod(num(i_42735), 2.0) * 2.0))), Value((0.3 + (num(x_42734) * 0.05))), Value(0.9)})}; invoke(t85192, NM(2), SITE(54123), t85193, uint32_t(1)); }); });
}
// back 4857
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45685 = c[0]; Value S37_45686 = c[1]; Value D9_45687 = c[2]; 
Value x_45688 = get(p_45685, NM(7), SITE(60460));
(void)({ const Value t93253 = p_45685; ({ const Value t93254[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5488), Value(1.4)}; invoke(t93253, NM(82), SITE(60461), t93254, uint32_t(8)); }); });
(void)({ const Value t93255 = p_45685; ({ const Value t93256[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5908)}; invoke(t93255, NM(2519), SITE(60462), t93256, uint32_t(5)); }); });
for (Walk t93257(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93257.next();) { const Value t93258 = listOf(t93257.now()); Value a2_45689 = element(t93258, 0.0); Value b_45690 = element(t93258, 1.0);
(void)({ const Value t93259 = p_45685; ({ const Value t93260[] = {a2_45689, b_45690, Value(4.6), Value((num(a2_45689) * num(b_45690)))}; invoke(t93259, NM(2523), SITE(60463), t93260, uint32_t(4)); }); });
}
for (Walk t93261(listed({listed({Value((-101.0)), Value((-48.0)), TX(5909), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5127), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93263[] = {D9_45687}; call(G.two_120, undefined, t93263, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5135), Value(0.0)})})); t93261.next();) { const Value t93262 = listOf(t93261.now()); Value px3_45691 = element(t93262, 0.0); Value py2_45692 = element(t93262, 1.0); Value name_45693 = element(t93262, 2.0); Value yel_45694 = element(t93262, 3.0);
{
(void)({ const Value t93264 = p_45685; ({ const Value t93265[] = {px3_45691, py2_45692, Value(26.0), TX(5366)}; invoke(t93264, NM(231), SITE(60464), t93265, uint32_t(4)); }); });
(void)({ const Value t93266 = p_45685; ({ const Value t93267[] = {px3_45691, py2_45692, Value(25.4), Value(1.4), TX(5910)}; invoke(t93266, NM(47), SITE(60465), t93267, uint32_t(5)); }); });
(void)({ const Value t93268 = p_45685; ({ const Value t93269[] = {px3_45691, py2_45692, Value(23.4), TX(5911)}; invoke(t93268, NM(231), SITE(60466), t93269, uint32_t(4)); }); });
if (truthy(yel_45694)) {
{
(void)({ const Value t93270 = TX(5912); set(x_45688, NM(25), t93270, SITE(60467)); t93270; });
(void)({ const Value t93271 = x_45688; invoke(t93271, NM(159), SITE(60468), nullptr, uint32_t(0)); });
(void)({ const Value t93272 = x_45688; ({ const Value t93273[] = {px3_45691, py2_45692, Value(23.4), ({ const Value t93274[] = {Value(118.0)}; call(G.clk_97, undefined, t93274, uint32_t(1)); }), ({ const Value t93275[] = {Value(242.0)}; call(G.clk_97, undefined, t93275, uint32_t(1)); })}; invoke(t93272, NM(175), SITE(60469), t93273, uint32_t(5)); }); });
(void)({ const Value t93276 = x_45688; invoke(t93276, NM(161), SITE(60470), nullptr, uint32_t(0)); });
}
}
{ double i_45695 = 0.0;
for (; (i_45695 <= 6.0); (i_45695 = (i_45695 + 1.0))) {
{
Value a2_45696 = ({ const Value t93278[] = {Value(((-116.0) + (i_45695 * 38.7)))}; call(G.clk_97, undefined, t93278, uint32_t(1)); }); double c2_45697 = std::cos(num(a2_45696)); double s2_45698 = std::sin(num(a2_45696));
(void)({ const Value t93279 = p_45685; ({ const Value t93280[] = {TX(5187), Value((truthy(Jmod(i_45695, 2.0)) ? 1.2 : 2.2)), add(px3_45691, Value((c2_45697 * 22.0))), add(py2_45692, Value((s2_45698 * 22.0))), add(px3_45691, Value((c2_45697 * 16.5))), add(py2_45692, Value((s2_45698 * 16.5)))}; invoke(t93279, NM(48), SITE(60471), t93280, uint32_t(6)); }); });
}
} }
(void)({ const Value t93281 = p_45685; ({ const Value t93282[] = {name_45693, px3_45691, add(py2_45692, Value(15.5)), Value(7.0), (truthy(yel_45694) ? TX(537) : TX(5913)), made(SHAPE(1162), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93281, NM(596), SITE(60472), t93282, uint32_t(6)); }); });
}
}
(void)({ const Value t93283 = p_45685; ({ const Value t93284[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4548)}; invoke(t93283, NM(231), SITE(60473), t93284, uint32_t(4)); }); });
(void)({ const Value t93285 = p_45685; ({ const Value t93286[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5914)}; invoke(t93285, NM(47), SITE(60474), t93286, uint32_t(5)); }); });
(void)({ const Value t93287 = p_45685; ({ const Value t93288[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5915), TX(5916)}; invoke(t93287, NM(683), SITE(60475), t93288, uint32_t(5)); }); });
(void)({ const Value t93289 = p_45685; ({ const Value t93290[] = {S37_45686, Value(78.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5321), TX(5321), TX(5917)}), TX(5918)})}; invoke(t93289, NM(2508), SITE(60476), t93290, uint32_t(3)); }); });
(void)({ const Value t93291 = p_45685; ({ const Value t93292[] = {S37_45686, get(S37_45686, NM(1097), SITE(60477)), get(S37_45686, NM(288), SITE(60478)), Value(79.4), Value(3.4), TX(5918)}; invoke(t93291, NM(901), SITE(60479), t93292, uint32_t(6)); }); });
(void)({ const Value t93293 = p_45685; ({ const Value t93294[] = {S37_45686, Value(56.0), Value(14.5), TX(5321), made(SHAPE(1112), {G.WERKS_125, TX(5918)})}; invoke(t93293, NM(2509), SITE(60480), t93294, uint32_t(5)); }); });
(void)({ const Value t93295 = p_45685; ({ const Value t93296[] = {add(add(TX(5175), get(S37_45686, NM(2510), SITE(60481))), TX(5919)), Value(0.0), Value(21.0), Value(7.6), TX(5542), made(SHAPE(1155), {TX(5618), Value(700.0), Value(60.0)})}; invoke(t93295, NM(37), SITE(60482), t93296, uint32_t(6)); }); });
(void)({ const Value t93297 = p_45685; ({ const Value t93298[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5920), TX(5921), Value(1.4)}; invoke(t93297, NM(269), SITE(60483), t93298, uint32_t(8)); }); });
return undefined;
}
// function 5933
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46144 = c.fn->held_()[0]; const Value S37_46145 = c.fn->held_()[1];  Value i_46150 = c[0]; Value f3_46151 = c[1]; 
(void)({ const Value t94873 = self; ({ const Value t94874[] = {p_46144, Value((-1.0)), f3_46151, (({ double t94875 = (num(f3_46151) * num(get(S37_46145, NM(288), SITE(61474)))); less(Value(t94875), get(S37_46145, NM(1097), SITE(61475)), 3); }) ? TX(6207) : TX(6208))}; invoke(t94873, NM(1601), SITE(61476), t94874, uint32_t(4)); }); });
return undefined;
}
// function 6255
Value w6700(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46309 = c.fn->held_()[0]; const double x_46318 = num(c.fn->held_()[1]); const Value g_46314 = c.fn->held_()[2]; const Value G16_46313 = c.fn->held_()[3];  const Value t95354 = listOf(c[0]); Value n3_46320 = element(t95354, 0.0); Value s2_46321 = element(t95354, 1.0); Value q2_46322 = element(t95354, 2.0); Value i_46323 = c[1]; 
double y_46324 = ((-51.0) + (num(i_46323) * 32.5));
(void)({ const Value t95355 = p_46309; ({ const Value t95356[] = {n3_46320, Value((x_46318 - 27.0)), Value(y_46324), Value(7.6), g_46314, made(SHAPE(1187), {TX(5618), TX(12), Value(500.0), Value(29.0)})}; invoke(t95355, NM(37), SITE(61813), t95356, uint32_t(6)); }); });
(void)({ const Value t95357 = p_46309; ({ const Value t95358[] = {s2_46321, Value((x_46318 + 27.0)), Value(y_46324), Value(8.4), G16_46313, made(SHAPE(1187), {TX(5618), TX(9), Value(700.0), Value(22.0)})}; invoke(t95357, NM(37), SITE(61814), t95358, uint32_t(6)); }); });
(void)({ const Value t95359 = p_46309; ({ const Value t95360[] = {Value((x_46318 - 27.0)), Value((y_46324 + 8.0)), Value(54.0), Value(5.0), TX(6292)}; invoke(t95359, NM(214), SITE(61815), t95360, uint32_t(5)); }); });
(void)({ const Value t95361 = p_46309; ({ const Value t95362[] = {Value((x_46318 - 27.0)), Value((y_46324 + 8.0)), Value((54.0 * num(({ const Value t95363[] = {q2_46322}; call(G.clamp2_96, undefined, t95363, uint32_t(1)); })))), Value(5.0), G16_46313}; invoke(t95361, NM(214), SITE(61816), t95362, uint32_t(5)); }); });
return undefined;
}
// state 6798
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46586 = c[0]; Value t_46587 = c[1]; Value L3_46588 = c[2]; 
Value s2_46589 = (!truthy(get(t_46587, NM(1394), SITE(62553))) ? null : (truthy(get(t_46587, NM(2392), SITE(62552))) ? listed({TX(6326), get(G.C_30, NM(36), SITE(62529))}) : (!truthy(get(t_46587, NM(2321), SITE(62551))) ? listed({TX(6327), get(G.C_30, NM(36), SITE(62530))}) : (truthy(get(t_46587, NM(2070), SITE(62550))) ? listed({TX(6328), get(G.C_30, NM(1097), SITE(62531))}) : (truthy(get(t_46587, NM(1920), SITE(62549))) ? listed({TX(6329), get(G.C_30, NM(1097), SITE(62532))}) : (truthy(get(t_46587, NM(2399), SITE(62548))) ? listed({TX(6330), get(G.C_30, NM(36), SITE(62533))}) : (truthy(get(t_46587, NM(2345), SITE(62547))) ? listed({TX(6331), TX(6332)}) : (truthy(get(t_46587, NM(1845), SITE(62546))) ? listed({TX(6333), get(G.C_30, NM(1097), SITE(62534))}) : ((less(get(t_46587, NM(1993), SITE(62544)), Value(0.3), 1) && less(get(t_46587, NM(2550), SITE(62545)), Value(6.0), 1)) ? listed({TX(6334), get(G.C_30, NM(36), SITE(62535))}) : ((less(get(t_46587, NM(1993), SITE(62542)), Value((-0.3)), 0) && less(get(t_46587, NM(1829), SITE(62543)), Value(5.0), 1)) ? listed({TX(6335), get(G.C_30, NM(36), SITE(62536))}) : (truthy(get(t_46587, NM(2540), SITE(62541))) ? listed({TX(6336), get(G.C_30, NM(857), SITE(62537))}) : ((less(get(t_46587, NM(552), SITE(62539)), Value(0.05), 1) && less(get(t_46587, NM(1829), SITE(62540)), Value(3.0), 1)) ? listed({TX(6337), get(G.C_30, NM(1097), SITE(62538))}) : null))))))))))));
if (!truthy(s2_46589)) {
return undefined;
}
double room8_46590 = (({ Value t96079 = get(self, NM(2475), SITE(62554)); (num(t96079) - num(get(self, NM(2474), SITE(62555)))); }) - 12.0);
double q2_46592 = f6746(element(s2_46589, 0.0), x_46586, room8_46590);
if ((q2_46592 < 9.9)) {
{
Value k_46594 = ({ Value t96080 = G.SHORT2_139; element(t96080, element(s2_46589, 0.0)); });
if ((!truthy(k_46594) || ((q2_46592 = f6746(k_46594, x_46586, room8_46590)) < 9.9))) {
return undefined;
}
(void)({ const Value t96081 = k_46594; put(s2_46589, Value(0.0), t96081); t96081; });
}
}
(void)({ const Value t96083 = ({ const Value t96082[] = {Value(q2_46592), Value(600.0)}; call(G.F_31, undefined, t96082, uint32_t(2)); }); set(x_46586, NM(24), t96083, SITE(62556)); t96083; });
(void)({ const Value t96084 = TX(11); set(x_46586, NM(28), t96084, SITE(62557)); t96084; });
(void)({ const Value t96085 = TX(2431); set(x_46586, NM(1738), t96085, SITE(62558)); t96085; });
(void)({ const Value t96086 = element(s2_46589, 1.0); set(x_46586, NM(25), t96086, SITE(62559)); t96086; });
(void)({ const Value t96087 = x_46586; ({ const Value t96088[] = {element(s2_46589, 0.0), Value((num(({ Value t96089 = get(self, NM(2474), SITE(62560)); add(t96089, get(self, NM(2475), SITE(62561))); })) / 2.0)), Value((num(get(L3_46588, NM(1869), SITE(62562))) - 3.0))}; invoke(t96087, NM(29), SITE(62563), t96088, uint32_t(3)); }); });
(void)({ const Value t96090 = TX(12); set(x_46586, NM(28), t96090, SITE(62564)); t96090; });
return undefined;
}
// on 7050
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46744 = c[0]; Value v_46745 = c[1]; 
(void)f8(p_46744, 0.0, 0.0, 5.0, ({ Value t96308 = get(v_46745, NM(899), SITE(62728)); (num(t96308) / num(get(v_46745, NM(2552), SITE(62729)))); }), TX(265), TX(6354));
(void)({ const Value t96309 = p_46744; ({ const Value t96310[] = {get(v_46745, NM(899), SITE(62730)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96309, NM(2439), SITE(62731), t96310, uint32_t(5)); }); });
(void)({ const Value t96311 = p_46744; ({ const Value t96312[] = {get(G.U_21, NM(115), SITE(62732)), Value(0.0), Value(2.7), Value(1.05), TX(5859)}; invoke(t96311, NM(2553), SITE(62733), t96312, uint32_t(5)); }); });
return undefined;
}
// core 7407
Value w6814(const Call& c) { Globals& G = *now_; (void)c;     Value i_46860 = c[0]; Value C5_46861 = c[1]; Value wide4_46862 = c[2]; 
Value D9_46863 = ({ const Value t96535[] = {i_46860, C5_46861}; call(G.chief_192, undefined, t96535, uint32_t(2)); }); Value l_46864 = ({ const Value t96539 = ({ const Value t96537 = ({ const Value t96536[] = {i_46860}; call(G.norm_181, undefined, t96536, uint32_t(1)); }); ({ const Value t96538[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96537, NM(52), SITE(62921), t96538, uint32_t(1)); }); }); ({ const Value t96540[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96539, NM(16), SITE(62922), t96540, uint32_t(1)); }); }); Value a2_46866 = f6817(l_46864, D9_46863);
return (less(Value(({ Value t96543 = element(a2_46866, 1.0); (num(t96543) - num(element(a2_46866, 0.0))); })), wide4_46862, 2) ? a2_46866 : f6817(({ const Value t96541 = l_46864; ({ const Value t96542[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t96541, NM(52), SITE(62923), t96542, uint32_t(1)); }); }), D9_46863));
}
// units 7505
Value w6837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96694 = get(self, NM(853), SITE(63101)); equal(t96694, ({ Value t96693 = get(G.U_21, NM(115), SITE(63102)); add(t96693, get(self, NM(193), SITE(63103))); })); })) {
return undefined;
}
(void)({ const Value t96696 = ({ Value t96695 = get(G.U_21, NM(115), SITE(63104)); add(t96695, get(self, NM(193), SITE(63105))); }); set(self, NM(853), t96696, SITE(63106)); t96696; });
bool mi_46940 = less(get(G.U_21, NM(135), SITE(63107)), Value(1.0), 0);
for (Walk t96697(get(self, NM(171), SITE(63108))); t96697.next();) { Value c2_46942 = t96697.now();
if (equal(get(c2_46942, NM(135), SITE(63109)), TX(5104))) {
{
const Value t96698 = listOf(get(c2_46942, NM(2552), SITE(63110))); Value a2_46943 = element(t96698, 0.0); Value b_46944 = element(t96698, 1.0); Value d_46945 = element(t96698, 2.0); Value e_46946 = element(t96698, 3.0);
(void)({ const Value t96699 = global(NM(50), SITE(63111)); ({ const Value t96700[] = {c2_46942, made(SHAPE(1201), {(mi_46940 ? d_46945 : a2_46943), (mi_46940 ? e_46946 : b_46944), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46940 ? (equal(e_46946, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46944, Value(40.0)) ? 4.0 : (truthy(get(c2_46942, NM(2556), SITE(63112))) ? 2.0 : 4.0))))})}; invoke(t96699, NM(427), SITE(63113), t96700, uint32_t(2)); }); });
}
}
}
Value s2_46941 = ({ const Value t96701 = get(self, NM(171), SITE(63114)); ({ const Value t96702[] = {Value(function(w6838, "", 1, {}, 2))}; invoke(t96701, NM(355), SITE(63115), t96702, uint32_t(1)); }); });
(void)({ const double t96703 = (mi_46940 ? 220.0 : 350.0); set(self, NM(1194), Value(t96703), SITE(63116)); t96703; });
if (truthy(s2_46941)) {
(void)({ const Value t96704 = get(s2_46941, NM(624), SITE(63117)); set(self, NM(1194), t96704, SITE(63118)); t96704; });
}
return undefined;
}
// function 8044
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97594 = self; ({ const Value t97595[] = {TX(6443)}; invoke(t97594, NM(2034), SITE(63970), t97595, uint32_t(1)); }); });
}
// fault 8077
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47279 = c[0]; Value t_47280 = c[1]; 
(void)(t_47280 = ({ const Value t97615 = Value(toStr(t_47280)); ({ const Value t97616[] = {Value(0.0), Value(900.0)}; invoke(t97615, NM(211), SITE(63990), t97616, uint32_t(2)); }); }));
Value id_47281 = ({ const Value t97617 = t_47280; ({ const Value t97618[] = {Value(0.0), Value(120.0)}; invoke(t97617, NM(211), SITE(63991), t97618, uint32_t(2)); }); }); Value n3_47282 = add(({ const Value t97621 = ({ const Value t97619 = get(self, NM(2341), SITE(63992)); ({ const Value t97620[] = {id_47281}; invoke(t97619, NM(176), SITE(63993), t97620, uint32_t(1)); }); }); truthy(t97621) ? t97621 : Value(0.0); }), Value(1.0));
(void)({ const Value t97622 = get(self, NM(2341), SITE(63994)); ({ const Value t97623[] = {id_47281, n3_47282}; invoke(t97622, NM(179), SITE(63995), t97623, uint32_t(2)); }); });
if ((((equal(n3_47282, Value(1.0)) || equal(n3_47282, Value(10.0))) || equal(n3_47282, Value(100.0))) || equal(n3_47282, Value(1000.0)))) {
(void)({ const Value t97624 = self; ({ const Value t97625[] = {k_47279, made(SHAPE(1205), {n3_47282, t_47280})}; invoke(t97624, NM(2034), SITE(63996), t97625, uint32_t(2)); }); });
}
return undefined;
}
// hash 8418
Value w6956(const Call& c) { (void)c;     Value a2_47428 = c[0]; Value t98086 = c[1]; if (t98086.undef()) t98086 = Value(0.0); Value b_47429 = t98086; Value t98087 = c[2]; if (t98087.undef()) t98087 = Value(0.0); Value c2_47430 = t98087; Value t98088 = c[3]; if (t98088.undef()) t98088 = Value(0.0); Value d_47431 = t98088; 
double h4_47432 = ({ double t98091 = ({ double t98090 = ({ double t98089 = Jimul(double(i32(num(a2_47428)) | i32(0.0)), 2654435761.0); double(i32(t98089) ^ i32(Jimul((double(i32(num(b_47429)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98090) ^ i32(Jimul((double(i32(num(c2_47430)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98091) ^ i32(Jimul((double(i32(num(d_47431)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47432 = Jimul(({ double t98092 = h4_47432; double(i32(t98092) ^ i32(double(u32(h4_47432) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47432 = Jimul(({ double t98093 = h4_47432; double(i32(t98093) ^ i32(double(u32(h4_47432) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47432 = Jimul(({ double t98094 = h4_47432; double(i32(t98094) ^ i32(double(u32(h4_47432) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98095 = h4_47432; double(i32(t98095) ^ i32(double(u32(h4_47432) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// oursAt 8468
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47458 = c[0]; Value out10_47459 = c[1]; 
return Value((less(out10_47459, Value(0.0), 0) ? (2.4 * num(out10_47459)) : ({ double t98117 = (G.LANE_227 * num(out10_47459)); (t98117 + ({ Value t98116 = get(q2_47458, NM(1308), SITE(64431)); (num(t98116) * Jmax(0.0, Jmin(1.0, ((num(out10_47459) - num(get(q2_47458, NM(115), SITE(64432)))) + 1.0)))); })); })));
}
// Y 11605
double f7145(Value b_48370, Value y_48362, Value m3_48363) { 
return (num(y_48362) - (num(b_48370) * num(m3_48363)));
}
Value w7145(const Call& c) { (void)c; const Value y_48362 = c.fn->held_()[0]; const Value m3_48363 = c.fn->held_()[1]; return Value(f7145(c[0], y_48362, m3_48363)); }
// draw 12332
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48821 = c[0]; Value r_48822 = c[1]; Value s2_48823 = c[2]; 
(void)({ const Value t100807 = P14_48821; ({ const Value t100808[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_480}; invoke(t100807, NM(82), SITE(66425), t100808, uint32_t(5)); }); });
(void)({ const Value t100809 = P14_48821; ({ const Value t100810[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100811 = P14_48821; ({ const Value t100812[] = {G.SLATE2_485}; invoke(t100811, NM(249), SITE(66426), t100812, uint32_t(1)); }); })}; invoke(t100809, NM(245), SITE(66427), t100810, uint32_t(2)); }); });
{ double e_48824 = 0.0;
for (; (e_48824 < 3.0); (e_48824 = (e_48824 + 1.0))) {
{
double a2_48825 = (13.0 + (e_48824 * 11.0));
(void)({ const Value t100814 = P14_48821; ({ const Value t100815[] = {listed({listed({Value(a2_48825), Value((-2.0))}), listed({Value(a2_48825), Value(13.0)}), listed({Value((a2_48825 + 4.6)), Value(21.5)}), listed({Value((a2_48825 + 9.2)), Value(13.0)}), listed({Value((a2_48825 + 9.2)), Value((-2.0))})}), G.RED3_480}; invoke(t100814, NM(245), SITE(66428), t100815, uint32_t(2)); }); });
(void)({ const Value t100816 = P14_48821; ({ const Value t100817[] = {listed({listed({listed({Value(a2_48825), Value(13.0)}), listed({Value((a2_48825 + 4.6)), Value(21.5)}), listed({Value((a2_48825 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48821, NM(235), SITE(66429))))))}; invoke(t100816, NM(246), SITE(66430), t100817, uint32_t(3)); }); });
(void)({ const Value t100818[] = {P14_48821, listed({listed({Value((a2_48825 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100818, uint32_t(3)); });
(void)({ const Value t100819[] = {P14_48821, Value((a2_48825 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48823, Value(e_48824)), Value(0.3)}; call(G.win_489, undefined, t100819, uint32_t(9)); });
}
} }
(void)({ const Value t100820 = P14_48821; ({ const Value t100821[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_480}; invoke(t100820, NM(82), SITE(66431), t100821, uint32_t(5)); }); });
for (Walk t100822(listed({Value(12.0), Value(24.0), Value(35.0)})); t100822.next();) { Value b_48826 = t100822.now();
(void)({ const Value t100823 = P14_48821; ({ const Value t100824[] = {listed({listed({listed({Value(0.0), b_48826}), listed({Value(10.0), b_48826})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48821, NM(235), SITE(66432))))))}; invoke(t100823, NM(246), SITE(66433), t100824, uint32_t(3)); }); });
}
(void)({ const Value t100825[] = {P14_48821, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100825, uint32_t(3)); });
(void)({ const Value t100826[] = {P14_48821, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_491, undefined, t100826, uint32_t(4)); });
(void)({ const Value t100827 = P14_48821; ({ const Value t100828[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100829 = P14_48821; ({ const Value t100830[] = {G.COPPER_484}; invoke(t100829, NM(249), SITE(66434), t100830, uint32_t(1)); }); })}; invoke(t100827, NM(245), SITE(66435), t100828, uint32_t(2)); }); });
for (Walk t100831(listed({Value((-0.4)), Value(8.2)})); t100831.next();) { Value a2_48827 = t100831.now();
{
(void)({ const Value t100832 = P14_48821; ({ const Value t100833[] = {a2_48827, Value(33.0), Value(2.2), Value(5.0), G.RED3_480}; invoke(t100832, NM(82), SITE(66436), t100833, uint32_t(5)); }); });
(void)({ const Value t100834[] = {P14_48821, a2_48827, Value(38.0), Value(2.2), Value(6.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100834, uint32_t(7)); });
}
}
(void)({ const Value t100835[] = {P14_48821, Value(5.0), Value(63.0)}; call(G.cross_490, undefined, t100835, uint32_t(3)); });
return undefined;
}
// anglers 14867
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_50009 = c[0]; Value q2_50010 = c[1]; Value T4_50011 = c[2]; 
const Value t104292 = K_50009; needObject(t104292); Value c2_50012 = get(t104292, NM(128), SITE(68888)); Value css12_50013 = get(t104292, NM(233), SITE(68889)); Value L3_50014 = get(t104292, NM(171), SITE(68890)); const Value t104293 = T4_50011; needObject(t104293); Value m3_50015 = get(t104293, NM(235), SITE(68891));
{
const Value t104296 = listOf(({ const Value t104294 = T4_50011; ({ const Value t104295[] = {add(get(q2_50010, NM(77), SITE(68892)), Value(6.0))}; invoke(t104294, NM(53), SITE(68893), t104295, uint32_t(1)); }); })); Value x_50016 = element(t104296, 0.0); Value y_50017 = element(t104296, 1.0);
(void)({ const Value t104297 = c2_50012; invoke(t104297, NM(159), SITE(68894), nullptr, uint32_t(0)); });
(void)({ const Value t104298 = c2_50012; ({ const Value t104299[] = {x_50016, add(y_50017, Value((0.25 * num(m3_50015)))), Value((9.0 * num(m3_50015))), Value((1.15 * num(m3_50015))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104298, NM(160), SITE(68895), t104299, uint32_t(7)); }); });
(void)({ const Value t104305 = ({ const Value t104300[] = {({ const Value t104301 = K_50009; ({ const Value t104302[] = {get(L3_50014, NM(274), SITE(68896)), ({ const Value t104303 = L3_50014; ({ const Value t104304[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104303, NM(267), SITE(68897), t104304, uint32_t(1)); }); }), Value(0.5)}; invoke(t104301, NM(234), SITE(68898), t104302, uint32_t(3)); }); })}; call(css12_50013, undefined, t104300, uint32_t(1)); }); set(c2_50012, NM(25), t104305, SITE(68899)); t104305; });
(void)({ const Value t104306 = c2_50012; invoke(t104306, NM(161), SITE(68900), nullptr, uint32_t(0)); });
(void)({ const Value t104310 = ({ const Value t104307[] = {({ const Value t104308 = K_50009; ({ const Value t104309[] = {get(L3_50014, NM(274), SITE(68901)), G.WHITE5_538, Value(0.3)}; invoke(t104308, NM(234), SITE(68902), t104309, uint32_t(3)); }); }), Value(0.5)}; call(css12_50013, undefined, t104307, uint32_t(2)); }); set(c2_50012, NM(158), t104310, SITE(68903)); t104310; });
(void)({ const double t104311 = 0.8; set(c2_50012, NM(162), Value(t104311), SITE(68904)); t104311; });
(void)({ const Value t104312 = c2_50012; invoke(t104312, NM(163), SITE(68905), nullptr, uint32_t(0)); });
}
for (Walk t104313(listed({Value(0.0), Value(5.0)})); t104313.next();) { Value e_50018 = t104313.now();
{
const Value t104316 = listOf(({ const Value t104314 = T4_50011; ({ const Value t104315[] = {add(get(q2_50010, NM(77), SITE(68906)), e_50018)}; invoke(t104314, NM(53), SITE(68907), t104315, uint32_t(1)); }); })); Value x_50019 = element(t104316, 0.0); Value y_50020 = element(t104316, 1.0);
(void)({ const Value t104317 = K_50009; ({ const Value t104318[] = {add(get(q2_50010, NM(77), SITE(68908)), e_50018), get(q2_50010, NM(108), SITE(68909)), ({ Obj* t104319 = object(5); copyInto(t104319, ({ const Value t104320 = K_50009; ({ const Value t104321[] = {add(get(q2_50010, NM(110), SITE(68910)), e_50018)}; invoke(t104320, NM(353), SITE(68911), t104321, uint32_t(1)); }); })); t104319->put(NM(113), TX(866)); t104319->put(NM(538), TX(1044)); t104319->put(NM(143), Value(2.0)); t104319->put(NM(144), TX(6570)); Value{t104319}; })}; invoke(t104317, NM(125), SITE(68912), t104318, uint32_t(3)); }); });
(void)({ const Value t104322 = get(T4_50011, NM(239), SITE(68913)); set(c2_50012, NM(158), t104322, SITE(68914)); t104322; });
(void)({ const double t104323 = 0.8; set(c2_50012, NM(162), Value(t104323), SITE(68915)); t104323; });
(void)({ const Value t104324 = c2_50012; invoke(t104324, NM(159), SITE(68916), nullptr, uint32_t(0)); });
(void)({ const Value t104325 = c2_50012; ({ const Value t104326[] = {add(x_50019, Value((0.4 * num(m3_50015)))), Value((num(y_50020) - (0.8 * num(m3_50015))))}; invoke(t104325, NM(166), SITE(68917), t104326, uint32_t(2)); }); });
(void)({ const Value t104327 = c2_50012; ({ const Value t104328[] = {add(x_50019, Value((2.0 * num(m3_50015)))), Value((num(y_50020) - (2.2 * num(m3_50015)))), add(x_50019, Value((3.4 * num(m3_50015)))), Value((num(y_50020) - (2.0 * num(m3_50015))))}; invoke(t104327, NM(212), SITE(68918), t104328, uint32_t(4)); }); });
(void)({ const Value t104329 = c2_50012; ({ const Value t104330[] = {add(x_50019, Value((3.5 * num(m3_50015)))), y_50020}; invoke(t104329, NM(165), SITE(68919), t104330, uint32_t(2)); }); });
(void)({ const Value t104331 = c2_50012; invoke(t104331, NM(163), SITE(68920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bavfarm 15659
Value w7429(const Call& c) { (void)c;     Value K_50339 = c[0]; Value i_50340 = c[1]; Value T4_50341 = c[2]; 
Value P14_50342 = f126(K_50339, T4_50341, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105234 = T4_50341; ({ const Value t105235[] = {Value(1.0)}; invoke(t105234, NM(126), SITE(69474), t105235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50343 = ({ Value t105238 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105238, double(i32((num(({ const Value t105236 = T4_50341; ({ const Value t105237[] = {Value(2.0)}; invoke(t105236, NM(126), SITE(69475), t105237, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50344 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105239 = P14_50342; ({ const Value t105240[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50344, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105239, NM(151), SITE(69476), t105240, uint32_t(9)); }); });
(void)({ const Value t105241 = P14_50342; ({ const Value t105242[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50343}; invoke(t105241, NM(82), SITE(69477), t105242, uint32_t(5)); }); });
(void)({ const Value t105243 = P14_50342; ({ const Value t105244[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105243, NM(82), SITE(69478), t105244, uint32_t(5)); }); });
(void)({ const Value t105245 = P14_50342; ({ const Value t105246[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50344}; invoke(t105245, NM(245), SITE(69479), t105246, uint32_t(2)); }); });
(void)({ const Value t105247 = P14_50342; ({ const Value t105248[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50343}; invoke(t105247, NM(245), SITE(69480), t105248, uint32_t(2)); }); });
(void)({ const Value t105249 = P14_50342; ({ const Value t105250[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50340, NM(106), SITE(69481)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105249, NM(254), SITE(69482), t105250, uint32_t(10)); }); });
(void)({ const Value t105251 = P14_50342; ({ const Value t105252[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50343}; invoke(t105251, NM(82), SITE(69483), t105252, uint32_t(5)); }); });
if ((less(get(get(K_50339, NM(171), SITE(69484)), NM(263), SITE(69485)), Value(0.1), 1) && less(get(K_50339, NM(332), SITE(69486)), Value(0.3), 0))) {
(void)({ const Value t105253 = P14_50342; ({ const Value t105254[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105257 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105257, double(i32((num(({ const Value t105255 = T4_50341; ({ const Value t105256[] = {Value(4.0)}; invoke(t105255, NM(126), SITE(69487), t105256, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105253, NM(82), SITE(69488), t105254, uint32_t(6)); }); });
}
(void)({ const Value t105258 = P14_50342; ({ const Value t105259[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105260 = P14_50342; ({ const Value t105261[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105260, NM(249), SITE(69489), t105261, uint32_t(1)); }); })}; invoke(t105258, NM(245), SITE(69490), t105259, uint32_t(2)); }); });
(void)({ const Value t105262 = P14_50342; ({ const Value t105263[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105262, NM(82), SITE(69491), t105263, uint32_t(5)); }); });
(void)({ const Value t105264 = P14_50342; ({ const Value t105265[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105264, NM(245), SITE(69492), t105265, uint32_t(2)); }); });
(void)({ const Value t105266 = P14_50342; ({ const Value t105267[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50340, NM(106), SITE(69493))), 6.0))}; invoke(t105266, NM(261), SITE(69494), t105267, uint32_t(5)); }); });
if (less(({ const Value t105268 = T4_50341; ({ const Value t105269[] = {Value(5.0)}; invoke(t105268, NM(126), SITE(69495), t105269, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50345 = 0.0;
for (; (e_50345 < 5.0); (e_50345 = (e_50345 + 1.0))) {
(void)({ const Value t105271 = P14_50342; ({ const Value t105272[] = {Value((43.0 + (e_50345 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105271, NM(82), SITE(69496), t105272, uint32_t(5)); }); });
} }
}
return undefined;
}
// sandstone 16435
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50794 = c[0]; Value X_50795 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106753[] = {sd_50794, Value(1424.0), Value((num(X_50795) / 1800.0))}; call(G.noise_225, undefined, t106753, uint32_t(3)); })))));
}
// blossom 17308
Value w7565(const Call& c) { (void)c;     Value e_51254 = c[0]; 
return Value(less(get(e_51254, NM(1359), SITE(70934)), Value(0.3), 1));
}
// day 17308
Value w7570(const Call& c) { (void)c;     Value e_51259 = c[0]; 
return Value(less(get(e_51259, NM(323), SITE(70941)), Value((-4.0)), 1));
}
// glazed 19828
Value w7699(const Call& c) { (void)c;     Value q2_51858 = c[0]; 
return ({ const Value t109127 = ({ const Value t109125 = get(q2_51858, NM(96), SITE(71835)); !truthy(t109125) ? t109125 : Value(!truthy(get(q2_51858, NM(276), SITE(71836)))); }); !truthy(t109127) ? t109127 : ({ const Value t109126 = get(q2_51858, NM(236), SITE(71837)); truthy(t109126) ? t109126 : get(q2_51858, NM(541), SITE(71838)); }); });
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52054 = truthy(c.fn->held_()[0]); const Value A3_52040 = c.fn->held_()[1];  Value q2_52057 = c[0]; 
return ({ const Value t109642 = self; ({ const Value t109643[] = {q2_52057, (truthy(({ const bool t109647 = truck3_52054; !t109647 ? Value(t109647) : get(A3_52040, NM(490), SITE(72283)); })) ? Value((less(({ const Value t109644 = self; invoke(t109644, NM(1269), SITE(72280), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_749 : G.DOUBLE_750)) : ({ const Value t109645[] = {get(A3_52040, NM(2687), SITE(72281)), ({ const Value t109646 = self; invoke(t109646, NM(1269), SITE(72282), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109645, uint32_t(2)); })), TX(6657)}; invoke(t109642, NM(2683), SITE(72284), t109643, uint32_t(3)); }); });
}
// function 21977
Value w7852(const Call& c) { (void)c;   const Value w_52482 = c.fn->held_()[0]; const Value T4_52481 = c.fn->held_()[1];  Value s2_52483 = c[0]; 
Value i_52484 = element(({ const Value t110811 = w_52482; ({ const Value t110812[] = {Value((num(s2_52483) - 150.0)), add(s2_52483, Value(150.0)), TX(196)}; invoke(t110811, NM(74), SITE(73544), t110812, uint32_t(3)); }); }), 0.0);
return (truthy(i_52484) ? ({ const Value t110816 = ({ Value t110815 = made(SHAPE(1333), {Value(0.0), Value(1.0)}); element(t110815, element(({ Value t110814 = ({ const Value t110813 = get(T4_52481, NM(123), SITE(73545)); truthy(t110813) ? t110813 : Value(0.0); }); f23(i_52484, t110814, get(w_52482, NM(78), SITE(73546))); }), 0.0)); }); !t110816.none() ? t110816 : Value(2.0); }) : Value(0.0));
}
// headon 22452
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52723 = c[0]; Value z_52724 = c[1]; Value mid5_52725 = c[2]; 
Value T4_52726 = get(self, NM(830), SITE(74046));
if ((!equal(get(self, NM(295), SITE(74047)), o_52723) || ({ Value t111323 = add(z_52724, ({ const Value t111322[] = {o_52723}; call(G.halfOf_798, undefined, t111322, uint32_t(1)); })); less(t111323, add(mid5_52725, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52727 = add(({ double t111333 = Jmin(12.0, ({ double t111328 = Jmax(0.0, ({ double t111326 = ({ Value t111324 = get(o_52723, NM(77), SITE(74048)); (num(t111324) - num(get(T4_52726, NM(77), SITE(74049)))); }); (t111326 + (num(({ Value t111325 = get(o_52723, NM(58), SITE(74050)); add(t111325, get(T4_52726, NM(58), SITE(74051))); })) / 2.0)); })); (t111328 / Jmax(1.0, ({ Value t111327 = get(T4_52726, NM(167), SITE(74052)); (num(t111327) - num(get(o_52723, NM(167), SITE(74053)))); }))); })); add(Value(t111333), ({ const Value t111329 = self; ({ const Value t111330[] = {o_52723, Value((num(z_52724) - num(({ const Value t111331 = self; ({ const Value t111332[] = {o_52723}; invoke(t111331, NM(108), SITE(74054), t111332, uint32_t(1)); }); }))))}; invoke(t111329, NM(2520), SITE(74055), t111330, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111334 = get(T4_52726, NM(183), SITE(74056)); ({ const Value t111335[] = {Value(function(w7895, "", 1, {o_52723, back5_52727}, 2))}; invoke(t111334, NM(55), SITE(74057), t111335, uint32_t(1)); }); });
}
// out 22592
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52814 = c[0]; Value t111538 = c[1]; if (t111538.undef()) t111538 = get(get(self, NM(830), SITE(74231)), NM(467), SITE(74232)); Value q2_52815 = t111538; 
double e_52816 = ({ Value t111539 = get(q2_52815, NM(1308), SITE(74233)); (num(t111539) / G.LANE_227); }); double n3_52817 = (num(get(q2_52815, NM(115), SITE(74234))) - 1.0);
return (less(y_52814, Value(n3_52817), 2) ? y_52814 : Value((less(y_52814, Value(((n3_52817 + 1.0) + e_52816)), 3) ? (num(y_52814) - e_52816) : (num(add(y_52814, Value((e_52816 * n3_52817)))) / (1.0 + e_52816)))));
}
// ahead 22621
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52829 = c[0]; Value t111567 = c[1]; if (t111567.undef()) t111567 = Value(1.0); Value secs_52830 = t111567; 
return Value((Jmax(110.0, (std::fabs(num(v_52829)) * 6.5)) * num(secs_52830)));
}
// band 22742
Value w7928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52881 = c[0]; 
Value w_52882 = ({ const Value t111692 = self; ({ const Value t111693[] = {o_52881}; invoke(t111692, NM(907), SITE(74400), t111693, uint32_t(1)); }); });
return (truthy(({ const Value t111697 = w_52882; !truthy(t111697) ? t111697 : Value(less(element(w_52882, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111694 = object(4); t111694->put(NM(554), get(self, NM(830), SITE(74401))); copyInto(t111694, ({ const Value t111695 = self; ({ const Value t111696[] = {element(w_52882, 0.0), element(w_52882, 1.0)}; invoke(t111695, NM(1169), SITE(74402), t111696, uint32_t(2)); }); })); t111694->put(NM(1138), element(w_52882, 0.0)); t111694->put(NM(1139), element(w_52882, 1.0)); Value{t111694}; }) : null);
}
// sitsip 24893
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
Value u_53745 = ({ const Value t114567[] = {t_53744, Value(5.0), Value(2.4)}; call(G.tog_855, undefined, t114567, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.03), ({ const Value t114568[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53745}; call(G.mid2_856, undefined, t114568, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53745)))});
}
// leads 29223
Value w8254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54281 = c[0]; 
return ({ const Value t115501 = ({ const Value t115499 = G.TRACKS_987; ({ const Value t115500[] = {name_54281}; invoke(t115499, NM(57), SITE(78105), t115500, uint32_t(1)); }); }); !truthy(t115501) ? t115501 : Value(!(equal(name_54281, TX(6708)) && !equal(get(get(get(self, NM(4), SITE(78106)), NM(78), SITE(78107)), NM(49), SITE(78108)), TX(53)))); });
}
// wc 33934
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54988 = c[0]; 
return made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(80230)), get(G.Z_1125, NM(341), SITE(80231))});
}
// function 35536
Value w8495(const Call& c) { (void)c;   const Value buy2_55074 = c.fn->held_()[0];   
return get(buy2_55074, NM(860), SITE(80607));
}
// function 35797
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55125 = c[0]; 
Value l_55126 = listed({({ const Value t119024 = S37_55125; ({ const Value t119025[] = {TX(684), TX(12)}; invoke(t119024, NM(920), SITE(80950), t119025, uint32_t(2)); }); }), ({ const Value t119026 = S37_55125; ({ const Value t119027[] = {TX(684), TX(12)}; invoke(t119026, NM(920), SITE(80951), t119027, uint32_t(2)); }); })});
(void)({ const Value t119028 = element(l_55126, 1.0); const Value t119030 = get(t119028, NM(7), SITE(80952)); const double t119031 = (num(t119030) - 1.2); set(t119028, NM(7), Value(t119031), SITE(80953)); t119031; });
(void)(co_await Each{({ const Value t119032 = S37_55125; ({ Arr* t119033 = array(1); spread(t119033, ({ const Value t119034 = l_55126; ({ const Value t119035[] = {Value(function(w8512, "", 2, {S37_55125}, 2))}; invoke(t119034, NM(16), SITE(80954), t119035, uint32_t(1)); }); })); const Value t119033r = invoke(t119032, NM(270), SITE(80955), t119033->a, uint32_t(t119033->n)); keep(t119033); t119033r; }); })});
for (Walk t119036(listed({TX(730), TX(1054), ({ const Value t119037 = S37_55125; ({ const Value t119038[] = {TX(1040), TX(1035)}; invoke(t119037, NM(919), SITE(80956), t119038, uint32_t(2)); }); }), TX(730)})); t119036.next();) { Value p_55129 = t119036.now();
(void)(co_await Each{({ const Value t119039 = S37_55125; ({ Arr* t119040 = array(1); spread(t119040, ({ const Value t119041 = l_55126; ({ const Value t119042[] = {Value(function(w8513, "", 1, {p_55129}, 2))}; invoke(t119041, NM(16), SITE(80957), t119042, uint32_t(1)); }); })); const Value t119040r = invoke(t119039, NM(270), SITE(80958), t119040->a, uint32_t(t119040->n)); keep(t119040); t119040r; }); })});
}
(void)(co_await Each{({ const Value t119043 = S37_55125; ({ Arr* t119044 = array(1); spread(t119044, ({ const Value t119045 = l_55126; ({ const Value t119046[] = {Value(function(w8514, "", 1, {}, 2))}; invoke(t119045, NM(16), SITE(80959), t119046, uint32_t(1)); }); })); const Value t119044r = invoke(t119043, NM(270), SITE(80960), t119044->a, uint32_t(t119044->n)); keep(t119044); t119044r; }); })});
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37861
Value w8700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55709 = c[0]; 
return Value(((!truthy(get(t_55709, NM(1505), SITE(82989))) && ({ Value t121514 = get(t_55709, NM(7), SITE(82990)); less(t121514, Value((num(element(get(self, NM(322), SITE(82991)), 0.0)) - 1.0)), 1); })) && ({ Value t121515 = get(t_55709, NM(7), SITE(82992)); less(t121515, add(element(get(self, NM(322), SITE(82993)), 1.0), Value(1.0)), 0); })));
}
// function 38139
Value w8753(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value x_55863 = c.fn->held_()[3]; const Value m3_55865 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  const Value t121906 = listOf(c[0]); Value u_55893 = element(t121906, 0.0); Value v_55894 = element(t121906, 1.0); Value i_55895 = c[1]; 
return ({ const Value t121907 = c2_55867; const Value t121908 = element(t121907, (truthy(i_55895) ? TX(102) : TX(103))); ({ const Value t121909[] = {f8746(u_55893, x_55863, m3_55865, d_55868), Value(f8747(v_55894, y_55864, m3_55865))}; call(t121908, t121907, t121909, uint32_t(2)); }); });
}
// saucer 38523
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56383 = c[0]; Value a2_56384 = c[1]; Value x_56385 = c[2]; Value y_56386 = c[3]; Value m3_56387 = c[4]; 
Value P14_56388 = ({ const Value t122573[] = {K_56383, a2_56384, x_56385, y_56386, m3_56387}; call(G.pen2_1184, undefined, t122573, uint32_t(5)); });
(void)({ const Value t122574 = P14_56388; ({ const Value t122575[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122576 = K_56383; ({ const Value t122577[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122576, NM(233), SITE(83645), t122577, uint32_t(2)); }); })}; invoke(t122574, NM(248), SITE(83646), t122575, uint32_t(5)); }); });
(void)({ const Value t122578 = P14_56388; ({ const Value t122579[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122580 = K_56383; ({ const Value t122581[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122580, NM(233), SITE(83647), t122581, uint32_t(2)); }); })}; invoke(t122578, NM(248), SITE(83648), t122579, uint32_t(5)); }); });
{ double i_56389 = 0.0;
for (; (i_56389 < 6.0); (i_56389 = (i_56389 + 1.0))) {
(void)({ const Value t122583 = P14_56388; ({ const Value t122584[] = {Value(((-1.7) + (i_56389 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122585 = K_56383; ({ const Value t122586[] = {(({ double t122587 = Jmod(std::floor((num(get(K_56383, NM(123), SITE(83649))) * 6.0)), 6.0); (t122587 == i_56389); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122585, NM(233), SITE(83650), t122586, uint32_t(2)); }); })}; invoke(t122583, NM(248), SITE(83651), t122584, uint32_t(5)); }); });
} }
return undefined;
}
// draw 41421
Value w8914(const Call& c) { (void)c;     Value x_56915 = c[0]; Value w_56916 = c[1]; Value h4_56917 = c[2]; 
Value g_56918 = ({ const Value t123915 = x_56915; ({ const Value t123916[] = {Value(0.0), Value(0.0), Value(0.0), h4_56917}; invoke(t123915, NM(265), SITE(84683), t123916, uint32_t(4)); }); });
(void)({ const Value t123917 = g_56918; ({ const Value t123918[] = {Value(0.0), TX(6899)}; invoke(t123917, NM(43), SITE(84684), t123918, uint32_t(2)); }); });
(void)({ const Value t123919 = g_56918; ({ const Value t123920[] = {Value(1.0), TX(6900)}; invoke(t123919, NM(43), SITE(84685), t123920, uint32_t(2)); }); });
(void)({ const Value t123921 = g_56918; set(x_56915, NM(25), t123921, SITE(84686)); t123921; });
(void)({ const Value t123922 = x_56915; ({ const Value t123923[] = {Value(0.0), Value(0.0), w_56916, h4_56917}; invoke(t123922, NM(44), SITE(84687), t123923, uint32_t(4)); }); });
(void)({ const double t123924 = 1.6; set(x_56915, NM(162), Value(t123924), SITE(84688)); t123924; });
(void)({ const Value t123925 = TX(6901); set(x_56915, NM(158), t123925, SITE(84689)); t123925; });
(void)({ const Value t123926 = x_56915; invoke(t123926, NM(159), SITE(84690), nullptr, uint32_t(0)); });
{ double i_56919 = (-14.0);
for (; (i_56919 <= 28.0); (i_56919 = (i_56919 + 1.0))) {
{
(void)({ const Value t123928 = x_56915; ({ const Value t123929[] = {Value(({ double t123930 = (num(w_56916) * 0.5); (t123930 + (((i_56919 - 7.0) * num(w_56916)) * 0.03)); })), Value((num(h4_56917) * 0.5))}; invoke(t123928, NM(166), SITE(84691), t123929, uint32_t(2)); }); });
(void)({ const Value t123931 = x_56915; ({ const Value t123932[] = {Value(({ double t123933 = (num(w_56916) * 0.5); (t123933 + (((i_56919 - 7.0) * num(w_56916)) * 0.13)); })), h4_56917}; invoke(t123931, NM(165), SITE(84692), t123932, uint32_t(2)); }); });
}
} }
{ double i_56920 = 0.0;
for (; (i_56920 < 9.0); (i_56920 = (i_56920 + 1.0))) {
{
double y_56921 = (num(h4_56917) * (0.5 + (0.5 * Jpow((i_56920 / 8.0), 1.8))));
(void)({ const Value t123935 = x_56915; ({ const Value t123936[] = {Value(0.0), Value(y_56921)}; invoke(t123935, NM(166), SITE(84693), t123936, uint32_t(2)); }); });
(void)({ const Value t123937 = x_56915; ({ const Value t123938[] = {w_56916, Value(y_56921)}; invoke(t123937, NM(165), SITE(84694), t123938, uint32_t(2)); }); });
}
} }
(void)({ const Value t123939 = x_56915; invoke(t123939, NM(163), SITE(84695), nullptr, uint32_t(0)); });
(void)({ const Value t123940 = TX(6902); set(x_56915, NM(158), t123940, SITE(84696)); t123940; });
(void)({ const double t123941 = 2.4; set(x_56915, NM(162), Value(t123941), SITE(84697)); t123941; });
(void)({ const Value t123942 = x_56915; invoke(t123942, NM(159), SITE(84698), nullptr, uint32_t(0)); });
(void)({ const Value t123943 = x_56915; ({ const Value t123944[] = {Value(0.0), Value((num(h4_56917) * 0.5))}; invoke(t123943, NM(166), SITE(84699), t123944, uint32_t(2)); }); });
(void)({ const Value t123945 = x_56915; ({ const Value t123946[] = {w_56916, Value((num(h4_56917) * 0.5))}; invoke(t123945, NM(165), SITE(84700), t123946, uint32_t(2)); }); });
(void)({ const Value t123947 = x_56915; invoke(t123947, NM(163), SITE(84701), nullptr, uint32_t(0)); });
return undefined;
}
// function 41556
Value w8929(const Call& c) { (void)c;     Value q2_56969 = c[0]; 
return ({ const Value t124029 = q2_56969; invoke(t124029, NM(1056), SITE(84730), nullptr, uint32_t(0)); });
}
// closePath 44522
Value w8950(const Call& c) { (void)c;   const Value p_57041 = c.fn->held_()[0];   
(void)({ const Value t124239 = p_57041; invoke(t124239, NM(164), SITE(84822), nullptr, uint32_t(0)); });
return undefined;
}
// VISOR 44584
Value w8955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124271 = G.visor_1303; if (t124271.none()) { t124271 = ({ const Value t124272[] = {TX(6918)}; call(G.make3_1296, undefined, t124272, uint32_t(1)); }); G.visor_1303 = t124271; } t124271; });
}
// function 44780
Value w9011(const Call& c) { (void)c;   const Value open11_57197 = c.fn->held_()[0]; const Value t_57195 = c.fn->held_()[1]; const Value e_57190 = c.fn->held_()[2]; const double ux_57193 = num(c.fn->held_()[3]); const double uy_57194 = num(c.fn->held_()[4]);  Value k_57213 = c[0]; 
return f1608(glue({f9010(5.0, (num(k_57213) * 2.6), 1.7, t_57195, e_57190, ux_57193, uy_57194), TX(197), ({ double t124577 = (5.0 + (9.0 * num(open11_57197))); f9010(t124577, (num(k_57213) * 4.4), 1.5, t_57195, e_57190, ux_57193, uy_57194); })}));
}
// function 46285
Value w9109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57269 = c.fn->held_()[0]; const Value side7_57268 = c.fn->held_()[1];   
double x_57271 = ({ double t124666 = (num(n3_57269) * G.STEP5_1339); (t124666 + (G.STEP5_1339 / 2.0)); }); Value w_57272 = get(self, NM(4), SITE(85095)); double q2_57273 = (less(side7_57268, Value(0.0), 0) ? 370.0 : 0.0); Value i_57274 = ({ const Value t124667 = self; ({ const Value t124668[] = {Value((x_57271 + q2_57273))}; invoke(t124667, NM(2641), SITE(85096), t124668, uint32_t(1)); }); }); Value h4_57275 = Value(function(w9110, "h4", 1, {side7_57268, i_57274, self}, 2)); Value N8_57276 = ({ const Value t124669 = self; ({ const Value t124670[] = {Value(x_57271)}; invoke(t124669, NM(1361), SITE(85097), t124670, uint32_t(1)); }); }); Value over21_57277 = ({ const Value t124671 = get(N8_57276, NM(1780), SITE(85098)); ({ const Value t124672[] = {Value(function(w9111, "", 1, {Value(x_57271)}, 2))}; invoke(t124671, NM(355), SITE(85099), t124672, uint32_t(1)); }); }); Value bri_57278 = ({ const bool t124675 = !truthy(over21_57277); !t124675 ? Value(t124675) : ({ const Value t124673 = get(N8_57276, NM(2858), SITE(85100)); ({ const Value t124674[] = {Value(function(w9112, "", 1, {Value(x_57271)}, 2))}; invoke(t124673, NM(355), SITE(85101), t124674, uint32_t(1)); }); }); }); Value t0_57279 = ({ const Value t124676 = w_57272; ({ const Value t124677[] = {Value(x_57271)}; invoke(t124676, NM(66), SITE(85102), t124677, uint32_t(1)); }); }); Value made4_57280 = (truthy(over21_57277) ? TX(29) : t0_57279);
Value kind3_57281 = undefined;
Value key7_57282 = ({ Value t124682 = add(add((truthy(over21_57277) ? add(TX(6925), ({ const Value t124678[] = {get(over21_57277, NM(77), SITE(85103))}; call(G.round5_1343, undefined, t124678, uint32_t(1)); })) : (truthy(bri_57278) ? add(TX(572), ({ const Value t124679[] = {get(bri_57278, NM(77), SITE(85104))}; call(G.round5_1343, undefined, t124679, uint32_t(1)); })) : i_57274)), made4_57280), side7_57268); add(t124682, ((equal(made4_57280, TX(28)) || equal(made4_57280, TX(194))) ? get(({ const Value t124680 = w_57272; ({ const Value t124681[] = {Value(x_57271)}; invoke(t124680, NM(406), SITE(85105), t124681, uint32_t(1)); }); }), NM(64), SITE(85106)) : TX(2))); }); Value was_57283 = get(self, NM(1271), SITE(85107));
if (equal(({ Value t124684; t124684 = ({ const Value t124685 = was_57283; if (t124685.none()) goto L124683; get(t124685, NM(193), SITE(85108)); }); L124683: t124684; }), key7_57282)) {
return was_57283;
}
if (truthy(over21_57277)) {
(void)(kind3_57281 = TX(2114));
} else {
if ((equal(made4_57280, TX(28)) || equal(made4_57280, TX(194)))) {
(void)(kind3_57281 = made4_57280);
} else {
if (truthy(bri_57278)) {
(void)(kind3_57281 = TX(1601));
} else {
if (equal(made4_57280, TX(32))) {
(void)(kind3_57281 = TX(32));
} else {
if (equal(made4_57280, TX(30))) {
(void)(kind3_57281 = TX(1751));
} else {
{
Value u_57291 = ({ const Value t124686[] = {Value(2.0)}; call(h4_57275, undefined, t124686, uint32_t(1)); });
(void)(kind3_57281 = TX(1421));
for (Walk t124687(({ const Value t124689 = global(NM(50), SITE(85109)); ({ const Value t124690[] = {({ const Value t124691 = element(G.LEAN2_1352, made4_57280); truthy(t124691) ? t124691 : get(get(self, NM(988), SITE(85110)), NM(588), SITE(85111)); })}; invoke(t124689, NM(51), SITE(85112), t124690, uint32_t(1)); }); })); t124687.next();) { const Value t124688 = listOf(t124687.now()); Value a2_57292 = element(t124688, 0.0); Value p_57293 = element(t124688, 1.0);
if (less((u_57291 = Value((num(u_57291) - num(p_57293)))), Value(0.0), 0)) {
{
(void)(kind3_57281 = a2_57292);
break;
}
}
}
}
}
}
}
}
}
Value H6_57284 = ({ Value t124692 = G.HOW3_1351; element(t124692, kind3_57281); }); Value C5_57285 = ({ const Value t124694 = ({ Value t124693 = G.CONC_1349; element(t124693, get(self, NM(49), SITE(85113))); }); truthy(t124694) ? t124694 : get(G.CONC_1349, NM(536), SITE(85114)); }); Value tone3_57286 = ((equal(kind3_57281, TX(28)) || equal(kind3_57281, TX(194))) ? ({ const Value t124695[] = {({ const Value t124696[] = {get(w_57272, NM(78), SITE(85115)), ({ const Value t124697 = w_57272; ({ const Value t124698[] = {Value(x_57271)}; invoke(t124697, NM(406), SITE(85116), t124698, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t124696, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t124699[] = {Value(3.0)}; call(h4_57275, undefined, t124699, uint32_t(1)); })))))}; call(G.times_1354, undefined, t124695, uint32_t(2)); }) : ((equal(kind3_57281, TX(32)) || equal(kind3_57281, TX(1751))) ? ({ const Value t124700[] = {C5_57285, ({ const Value t124701[] = {Value(3.0)}; call(h4_57275, undefined, t124701, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124700, uint32_t(2)); }) : ({ const Value t124702[] = {({ const Value t124707 = ({ Value t124706 = get(self, NM(830), SITE(85117)); element(t124706, ({ const Value t124705 = ({ Value t124704 = made(SHAPE(1506), {TX(6926), TX(6926), TX(1421), (less(({ const Value t124703[] = {Value(9.0)}; call(h4_57275, undefined, t124703, uint32_t(1)); }), Value(0.4), 0) ? TX(4928) : TX(1421))}); element(t124704, kind3_57281); }); truthy(t124705) ? t124705 : kind3_57281; })); }); truthy(t124707) ? t124707 : get(get(self, NM(830), SITE(85118)), NM(464), SITE(85119)); }), ({ const Value t124708[] = {Value(3.0)}; call(h4_57275, undefined, t124708, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124702, uint32_t(2)); }))); double k0_57287 = (equal(kind3_57281, TX(2114)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t124709[] = {Value(4.0)}; call(h4_57275, undefined, t124709, uint32_t(1)); })))));
return ({ const Value t124717 = made(SHAPE(1507), {key7_57282, i_57274, made4_57280, kind3_57281, ({ const Value t124710[] = {tone3_57286, Value(k0_57287)}; call(G.times_1354, undefined, t124710, uint32_t(2)); }), ({ const Value t124711[] = {({ Value t124713 = get(H6_57284, NM(267), SITE(85120)); add(t124713, Value(((num(({ const Value t124712[] = {Value(5.0)}; call(h4_57275, undefined, t124712, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124711, uint32_t(3)); }), Value(({ Value t124715 = get(H6_57284, NM(539), SITE(85121)); (num(t124715) * (0.8 + (0.4 * num(({ const Value t124714[] = {Value(6.0)}; call(h4_57275, undefined, t124714, uint32_t(1)); }))))); })), get(H6_57284, NM(1589), SITE(85122)), Value((truthy(get(get(self, NM(988), SITE(85123)), NM(189), SITE(85124))) ? (0.5 + (0.5 * num(({ const Value t124716[] = {Value(7.0)}; call(h4_57275, undefined, t124716, uint32_t(1)); })))) : 0.0))}); set(self, NM(1271), t124717, SITE(85125)); t124717; });
}
// constructor 48529
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126759 = c[0]; if (t126759.undef()) t126759 = Value(object()); const Value t126760 = t126759; needObject(t126760); Value world_58472 = get(t126760, NM(119), SITE(86032)); Value t126761 = get(t126760, NM(2883), SITE(86033)); if (t126761.undef()) t126761 = Value(0.0); Value choice_58473 = t126761; Value t126762 = get(t126760, NM(1269), SITE(86034)); if (t126762.undef()) t126762 = get(global(NM(14), SITE(86035)), NM(1270), SITE(86036)); Value rnd5_58474 = t126762; Value t126763 = get(t126760, NM(790), SITE(86037)); if (t126763.undef()) t126763 = null; Value live3_58475 = t126763; Value t126764 = get(t126760, NM(2884), SITE(86038)); if (t126764.undef()) t126764 = Value(true); Value instant_58476 = t126764; Value t126765 = get(t126760, NM(94), SITE(86039)); if (t126765.undef()) t126765 = null; Value own8_58477 = t126765; 
(void)({ const Value t126767 = ({ Obj* t126766 = object(2); copyInto(t126766, G.OWN4_1444); copyInto(t126766, own8_58477); Value{t126766}; }); set(self, NM(94), t126767, SITE(86040)); t126767; });
(void)({ const Value t126769 = ({ Obj* t126768 = object(1); copyInto(t126768, get(self, NM(94), SITE(86041))); Value{t126768}; }); set(self, NM(2875), t126769, SITE(86042)); t126769; });
(void)({ const Value t126770 = listed({Value(0.0), Value(0.0)}); set(self, NM(2885), t126770, SITE(86043)); t126770; });
(void)({ const Value t126771 = world_58472; set(self, NM(119), t126771, SITE(86044)); t126771; });
(void)({ const Value t126772 = get(world_58472, NM(78), SITE(86045)); set(self, NM(78), t126772, SITE(86046)); t126772; });
(void)({ const Value t126773 = get(world_58472, NM(106), SITE(86047)); set(self, NM(106), t126773, SITE(86048)); t126773; });
(void)({ const Value t126774 = rnd5_58474; set(self, NM(1269), t126774, SITE(86049)); t126774; });
{
Value q2_58478 = get(get(self, NM(78), SITE(86050)), NM(929), SITE(86051));
(void)({ const Value t126777 = (truthy(q2_58478) ? made(SHAPE(1546), {get(q2_58478, NM(64), SITE(86052)), get(q2_58478, NM(394), SITE(86053)), get(q2_58478, NM(1209), SITE(86054)), get(q2_58478, NM(901), SITE(86055))}) : ({ const Value t126776 = ({ Value t126775 = G.PLACES3_1450; element(t126775, get(get(self, NM(78), SITE(86056)), NM(49), SITE(86057))); }); truthy(t126776) ? t126776 : get(G.PLACES3_1450, NM(536), SITE(86058)); })); set(self, NM(929), t126777, SITE(86059)); t126777; });
}
(void)({ const Value t126778 = live3_58475; set(self, NM(790), t126778, SITE(86060)); t126778; });
(void)({ const bool t126779 = !!truthy(get(get(self, NM(78), SITE(86061)), NM(2887), SITE(86062))); set(self, NM(276), Value(t126779), SITE(86063)); t126779; });
(void)({ const Value t126780 = TX(3223); set(self, NM(939), t126780, SITE(86064)); t126780; });
(void)({ const Value t126781 = null; set(self, NM(1200), t126781, SITE(86065)); t126781; });
(void)({ const double t126782 = 1.0; set(self, NM(853), Value(t126782), SITE(86066)); t126782; });
(void)({ const double t126783 = 1.0; set(self, NM(168), Value(t126783), SITE(86067)); t126783; });
(void)({ const double t126784 = 0.0; set(self, NM(123), Value(t126784), SITE(86068)); t126784; });
(void)({ const double t126785 = 0.0; set(self, NM(494), Value(t126785), SITE(86069)); t126785; });
(void)({ const double t126786 = 0.0; set(self, NM(77), Value(t126786), SITE(86070)); t126786; });
(void)({ const double t126787 = 12.0; set(self, NM(122), Value(t126787), SITE(86071)); t126787; });
(void)({ const double t126788 = 0.0; set(self, NM(1136), Value(t126788), SITE(86072)); t126788; });
(void)({ const double t126789 = 0.0; set(self, NM(949), Value(t126789), SITE(86073)); t126789; });
(void)({ const double t126790 = 0.0; set(self, NM(236), Value(t126790), SITE(86074)); t126790; });
(void)({ const double t126791 = 0.0; set(self, NM(2755), Value(t126791), SITE(86075)); t126791; });
(void)({ const double t126792 = 0.0; set(self, NM(2888), Value(t126792), SITE(86076)); t126792; });
(void)({ const bool t126793 = true; set(self, NM(2889), Value(t126793), SITE(86077)); t126793; });
(void)({ const double t126794 = 0.0; set(self, NM(2890), Value(t126794), SITE(86078)); t126794; });
(void)({ const double t126795 = 0.0; set(self, NM(2891), Value(t126795), SITE(86079)); t126795; });
(void)({ const Value t126796 = null; set(self, NM(2892), t126796, SITE(86080)); t126796; });
(void)({ const double t126797 = 4.0; set(self, NM(2893), Value(t126797), SITE(86081)); t126797; });
(void)({ const double t126798 = 0.0; set(self, NM(480), Value(t126798), SITE(86082)); t126798; });
(void)({ const double t126799 = 100000.0; set(self, NM(876), Value(t126799), SITE(86083)); t126799; });
(void)({ const Value t126800 = Value(array()); set(self, NM(2894), t126800, SITE(86084)); t126800; });
(void)({ const Value t126801 = made(SHAPE(1547), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126801, SITE(86085)); t126801; });
(void)({ const Value t126802 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(1385), t126802, SITE(86086)); t126802; });
(void)({ const Value t126803 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(799), t126803, SITE(86087)); t126803; });
(void)({ const Value t126804 = construct(global(NM(396), SITE(86088)), nullptr, uint32_t(0)); set(self, NM(2896), t126804, SITE(86089)); t126804; });
(void)({ const Value t126805 = construct(global(NM(396), SITE(86090)), nullptr, uint32_t(0)); set(self, NM(2897), t126805, SITE(86091)); t126805; });
(void)({ const bool t126806 = true; set(self, NM(2898), Value(t126806), SITE(86092)); t126806; });
(void)({ const Value t126807 = self; set(world_58472, NM(410), t126807, SITE(86093)); t126807; });
if (!truthy(get(self, NM(276), SITE(86094)))) {
(void)({ const Value t126808 = Value(function(w9291, "", 3, {self}, 2)); set(world_58472, NM(490), t126808, SITE(86095)); t126808; });
}
(void)({ const Value t126809 = instant_58476; set(self, NM(1273), t126809, SITE(86096)); t126809; });
(void)({ const Value t126810 = self; ({ const Value t126811[] = {choice_58473, instant_58476}; invoke(t126810, NM(448), SITE(86097), t126811, uint32_t(2)); }); });
return self;
}
// function 48651
Value w9302(const Call& c) { (void)c;     Value e_58508 = c[0]; 
return Value(less(element(e_58508, 1.0), Value(0.0), 1));
}
// washing 49329
Value w9354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58776 = c[0]; Value e_58777 = c[1]; Value c2_58778 = c[2]; Value P14_58779 = c[3]; Value t_58780 = c[4]; 
double f3_58781 = std::sin(num(({ double t127922 = (num(t_58780) * 9.0); add(Value(t127922), get(e_58777, NM(49), SITE(87104))); }))); double g_58782 = std::sin((num(t_58780) * 6.3));
(void)({ const Value t127923 = c2_58778; ({ const Value t127924[] = {Value(({ double t127925 = (0.5 * std::sin((num(t_58780) * 2.1))); (t127925 + ((num(t_58780) * num(get(e_58777, NM(530), SITE(87105)))) * 0.25)); }))}; invoke(t127923, NM(556), SITE(87106), t127924, uint32_t(1)); }); });
(void)({ const Value t127926 = self; ({ const Value t127927[] = {c2_58778, P14_58779, Value(double(i32((num(get(e_58777, NM(990), SITE(87107))) * 5.0)) | i32(0.0))), Value(f3_58781), Value(g_58782)}; invoke(t127926, NM(2922), SITE(87108), t127927, uint32_t(5)); }); });
return undefined;
}
// hex2 51878
Value w9591(const Call& c) { (void)c;     Value r_60374 = c[0]; Value t131665 = c[1]; if (t131665.undef()) t131665 = Value(6.0); Value n3_60375 = t131665; 
return ({ const Value t131666 = global(NM(154), SITE(89891)); ({ const Value t131667[] = {made(SHAPE(11), {n3_60375}), Value(function(w9592, "", 2, {n3_60375, r_60374}, 2))}; invoke(t131666, NM(100), SITE(89892), t131667, uint32_t(2)); }); });
}
// turn5 52042
Value f9602(Value f3_60408, Value p_60399, Value hx7_60404, Value hy2_60405, Value G16_60400, double a2_60406) { 
return ({ const Value t131718 = p_60399; ({ const Value t131719[] = {hx7_60404, Value((num(hy2_60405) - num(get(G16_60400, NM(126), SITE(89914))))), Value(function(w9603, "", 1, {hx7_60404, G16_60400, hy2_60405, f3_60408}, 2)), Value(a2_60406)}; invoke(t131718, NM(431), SITE(89915), t131719, uint32_t(4)); }); });
}
// kept4 54095
Value w9724(const Call& c) { (void)c;     Value K_60929 = c[0]; Value key7_60930 = c[1]; Value x_60931 = c[2]; Value y_60932 = c[3]; Value m3_60933 = c[4]; Value box10_60934 = c[5]; Value paint4_60935 = c[6]; Value mk_60936 = c[7]; 
return (truthy(get(K_60929, NM(638), SITE(90518))) ? ({ const Value t132709 = K_60929; ({ const Value t132710[] = {key7_60930, x_60931, y_60932, m3_60933, box10_60934, paint4_60935, mk_60936}; invoke(t132709, NM(638), SITE(90517), t132710, uint32_t(7)); }); }) : ({ const Value t132711[] = {K_60929, ({ const Value t132712[] = {K_60929}; call(mk_60936, undefined, t132712, uint32_t(1)); })}; call(paint4_60935, undefined, t132711, uint32_t(2)); }));
}
// function 54494
Value w9742(const Call& c) { (void)c;     Value i_61020 = c[0]; 
return Value(equal(get(i_61020, NM(85), SITE(90734)), TX(181)));
}
// afloat2 59260
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K_61362 = c[0]; Value i_61363 = c[1]; Value T4_61364 = c[2]; Value v_61365 = c[3]; Value way3_61366 = c[4]; Value t133612 = c[5]; if (t133612.undef()) t133612 = get(i_61363, NM(108), SITE(91130)); Value z_61367 = t133612; 
Value R3_61368 = ({ const Value t133613[] = {K_61362}; call(G.river3_1760, undefined, t133613, uint32_t(1)); });
if (!truthy(R3_61368)) {
return null;
}
double dir_61369 = (less(({ const Value t133614 = T4_61364; ({ const Value t133615[] = {Value(2.0)}; invoke(t133614, NM(126), SITE(91131), t133615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61370 = ({ Value t133619 = get(i_61363, NM(77), SITE(91132)); add(t133619, (truthy(v_61365) ? ({ const Value t133616[] = {K_61362, way3_61366, v_61365, ({ const Value t133617 = T4_61364; ({ const Value t133618[] = {Value(3.0)}; invoke(t133617, NM(126), SITE(91133), t133618, uint32_t(1)); }); }), Value(dir_61369)}; call(G.run_398, undefined, t133616, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61371 = ({ const Value t133620[] = {Value(({ Value t133623 = get(R3_61368, NM(422), SITE(91134)); (num(t133623) - num(({ const Value t133621 = get(K_61362, NM(78), SITE(91135)); ({ const Value t133622[] = {x_61370, z_61367}; invoke(t133621, NM(53), SITE(91136), t133622, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t133620, uint32_t(3)); }); double m3_61372 = ({ Value t133624 = get(K_61362, NM(181), SITE(91137)); (num(t133624) / num(add(z_61367, get(K_61362, NM(285), SITE(91138))))); }); Value X_61373 = ({ const Value t133625 = K_61362; ({ const Value t133626[] = {x_61370, z_61367}; invoke(t133625, NM(296), SITE(91139), t133626, uint32_t(2)); }); });
if (less(deep4_61371, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133627 = get(K_61362, NM(128), SITE(91140)); const Value t133629 = get(t133627, NM(45), SITE(91141)); const double t133630 = (num(t133629) * num(deep4_61371)); set(t133627, NM(45), Value(t133630), SITE(91142)); t133630; });
return made(SHAPE(1580), {Value(dir_61369), X_61373, Value(m3_61372), ({ Obj* t133631 = object(4); copyInto(t133631, T4_61364); t133631->put(NM(83), X_61373); t133631->put(NM(8), ({ const Value t133632 = K_61362; ({ const Value t133633[] = {get(R3_61368, NM(422), SITE(91143)), z_61367}; invoke(t133632, NM(297), SITE(91144), t133633, uint32_t(2)); }); })); t133631->put(NM(235), Value(m3_61372)); Value{t133631}; })});
}
// X 60208
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62038 = c.fn->held_()[0]; const double d_62039 = num(c.fn->held_()[1]); const Value sd_62040 = c.fn->held_()[2];  Value z_62041 = c[0]; 
return ({ Value t135397 = ({ Value t135393 = get(i_62038, NM(77), SITE(92219)); add(t135393, Value(((d_62039 * (num(z_62041) - 70.0)) * 0.1))); }); add(t135397, Value(({ double t135396 = (34.0 * std::sin(({ double t135394 = ((num(z_62041) - 70.0) / 150.0); (t135394 + Jmod(num(sd_62040), 6.0)); }))); (t135396 * num(({ const Value t135395[] = {Value(((num(z_62041) - 70.0) / 260.0))}; call(G.clamp4_220, undefined, t135395, uint32_t(1)); }))); }))); });
}
// glacier 60529
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value X_62207 = c[0]; Value z_62208 = c[1]; Value base10_62209 = c[2]; Value k_62210 = c[3]; Value sd_62211 = c[4]; 
double off3_62212 = Jmax(0.0, (num(z_62208) - 36.0)); Value R3_62213 = ({ const Value t135850[] = {sd_62211, add(Value(1430.0), k_62210), Value((num(X_62207) / ((num(z_62208) * 0.8) + 260.0)))}; call(G.noise_225, undefined, t135850, uint32_t(3)); }); Value q2_62214 = ({ const Value t135851[] = {sd_62211, add(Value(1440.0), k_62210), Value((num(X_62207) / ((num(z_62208) * 0.12) + 40.0)))}; call(G.noise_225, undefined, t135851, uint32_t(3)); });
if (less(z_62208, Value(620.0), 0)) {
return Value(({ Value t135854 = ({ Value t135852 = add(base10_62209, Value((off3_62212 * (0.02 + (0.05 * num(R3_62213)))))); add(t135852, Value(((1.0 + (off3_62212 * 0.012)) * num(q2_62214)))); }); (num(t135854) - (2.0 * num(({ const Value t135853[] = {Value(off3_62212), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135853, uint32_t(3)); })))); }));
}
return ({ Value t135855 = add(base10_62209, Value((less(z_62208, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62213))) : (96.0 + (84.0 * num(R3_62213)))))); add(t135855, Value((9.0 * num(q2_62214)))); });
}
// engadin 60737
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_62348 = c[0]; Value x_62349 = c[1]; Value y_62350 = c[2]; Value m3_62351 = c[3]; Value o_62352 = c[4]; 
Value r_62353 = Value(function(w9960, "r", 1, {o_62352}, 2)); Value P14_62354 = f126(K_62348, made(SHAPE(33), {x_62349, y_62350, m3_62351, ({ const Value t136117[] = {K_62348}; call(G.near_462, undefined, t136117, uint32_t(1)); }), get(K_62348, NM(239), SITE(92652)), r_62353}), undefined); Value w_62355 = get(o_62352, NM(4), SITE(92653)); double H6_62356 = (8.6 + (2.4 * num(f9960(Value(1.0), o_62352)))); Value wall4_62357 = ({ Value t136118 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136118, double(i32((num(f9960(Value(2.0), o_62352)) * 4.0)) | i32(0.0))); }); Value dark5_62358 = ({ const Value t136119 = wall4_62357; ({ const Value t136120[] = {Value(function(w9961, "", 1, {}, 2))}; invoke(t136119, NM(16), SITE(92654), t136120, uint32_t(1)); }); }); double rise_62359 = (num(w_62355) * 0.2);
(void)({ const Value t136121 = P14_62354; ({ const Value t136122[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62356)}), listed({Value((num(w_62355) / 2.0)), Value((H6_62356 + rise_62359))}), listed({w_62355, Value(H6_62356)}), listed({w_62355, Value((-0.3))})}), wall4_62357}; invoke(t136121, NM(245), SITE(92655), t136122, uint32_t(2)); }); });
if (less(m3_62351, Value(3.0), 1)) {
{
Value l_62365 = Value(array());
for (Walk t136123(listed({Value(0.35), Value((num(w_62355) - 1.25))})); t136123.next();) { Value a3_62366 = t136123.now();
{ double e_62367 = 0.0;
for (; (e_62367 < ((H6_62356 / 0.9) - 1.0)); (e_62367 = (e_62367 + 1.0))) {
{
(void)({ const Value t136125 = l_62365; ({ const Value t136126[] = {listed({listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((1.2 + (e_62367 * 0.9)))}), listed({a3_62366, Value((1.2 + (e_62367 * 0.9)))}), listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))})}), listed({listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((1.2 + (e_62367 * 0.9)))})})}; invoke(t136125, NM(2), SITE(92656), t136126, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136127 = P14_62354; ({ const Value t136128[] = {l_62365, dark5_62358, Value(0.8)}; invoke(t136127, NM(246), SITE(92657), t136128, uint32_t(3)); }); });
(void)({ const Value t136129 = P14_62354; ({ const Value t136130[] = {listed({({ const Value t136131 = global(NM(154), SITE(92658)); ({ const Value t136132[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9962, "", 2, {w_62355, Value(H6_62356)}, 2))}; invoke(t136131, NM(100), SITE(92659), t136132, uint32_t(2)); }); })}), dark5_62358, Value(0.9)}; invoke(t136129, NM(246), SITE(92660), t136130, uint32_t(3)); }); });
(void)({ const Value t136133 = P14_62354; ({ const Value t136134[] = {Value((num(w_62355) / 2.0)), Value((H6_62356 + (rise_62359 * 0.3))), Value(0.75), null}; invoke(t136133, NM(231), SITE(92661), t136134, uint32_t(4)); }); });
(void)({ const Value t136135 = P14_62354; ({ const Value t136136[] = {({ const Value t136137 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136138[] = {Value(function(w9963, "", 1, {w_62355, Value(H6_62356), Value(rise_62359)}, 2))}; invoke(t136137, NM(16), SITE(92662), t136138, uint32_t(1)); }); }), dark5_62358, Value(0.8)}; invoke(t136135, NM(246), SITE(92663), t136136, uint32_t(3)); }); });
}
}
double nx_62360 = Jmax(3.0, Jround((num(w_62355) / 3.2))); double d_62361 = ((num(w_62355) - 3.0) / nx_62360);
{ double f3_62371 = 0.0;
for (; (f3_62371 < 3.0); (f3_62371 = (f3_62371 + 1.0))) {
{ double e_62372 = 0.0;
for (; (e_62372 < nx_62360); (e_62372 = (e_62372 + 1.0))) {
{
if (truthy(({ const bool t136143 = !truthy(f3_62371); !t136143 ? Value(t136143) : ({ const bool t136142 = (e_62372 == 1.0); t136142 ? Value(t136142) : ({ const bool t136141 = (e_62372 == (nx_62360 - 1.0)); !t136141 ? Value(t136141) : get(o_62352, NM(360), SITE(92664)); }); }); }))) {
continue;
}
double a3_62373 = (1.5 + (d_62361 * (e_62372 + 0.5))); double b_62374 = (1.1 + (f3_62371 * 2.75));
(void)({ const Value t136144 = P14_62354; ({ const Value t136145[] = {listed({listed({Value((a3_62373 - 0.85)), Value((b_62374 - 0.3))}), listed({Value((a3_62373 - 0.85)), Value((b_62374 + 1.35))}), listed({Value((a3_62373 + 0.85)), Value((b_62374 + 1.35))}), listed({Value((a3_62373 + 0.85)), Value((b_62374 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62351, Value(3.0), 1))}; invoke(t136144, NM(245), SITE(92665), t136145, uint32_t(3)); }); });
(void)({ const Value t136146 = P14_62354; ({ const Value t136147[] = {listed({listed({Value((a3_62373 - 0.85)), Value((b_62374 - 0.3))}), listed({Value((a3_62373 - 0.48)), Value(b_62374)}), listed({Value((a3_62373 - 0.48)), Value((b_62374 + 1.05))}), listed({Value((a3_62373 - 0.85)), Value((b_62374 + 1.35))})}), dark5_62358, Value(false)}; invoke(t136146, NM(245), SITE(92666), t136147, uint32_t(3)); }); });
(void)({ const Value t136148 = P14_62354; ({ const Value t136149[] = {Value((a3_62373 - 0.48)), Value(b_62374), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136151 = ({ Value t136150 = get(o_62352, NM(106), SITE(92667)); add(t136150, Value((f3_62371 * 9.0))); }); add(t136151, Value(e_62372)); })}; invoke(t136148, NM(254), SITE(92668), t136149, uint32_t(9)); }); });
if (truthy(({ const Value t136155 = ({ const Value t136153 = ({ const double t136152 = f3_62371; !truthy(t136152) ? Value(t136152) : Value(less(get(K_62348, NM(332), SITE(92669)), Value(0.3), 0)); }); !truthy(t136153) ? t136153 : Value(less(get(get(K_62348, NM(171), SITE(92670)), NM(263), SITE(92671)), Value(0.1), 1)); }); !truthy(t136155) ? t136155 : Value(less(f9960(Value(({ double t136154 = (20.0 + e_62372); (t136154 + (f3_62371 * 9.0)); })), o_62352), Value(0.5), 0)); }))) {
(void)({ const Value t136156 = P14_62354; ({ const Value t136157[] = {Value((a3_62373 - 0.6)), Value((b_62374 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136156, NM(82), SITE(92672), t136157, uint32_t(6)); }); });
}
}
} }
} }
double a2_62362 = (1.5 + (d_62361 * 1.5));
(void)({ const Value t136158 = P14_62354; ({ const Value t136159[] = {listed({listed({Value((a2_62362 - 1.3)), Value(0.0)}), listed({Value((a2_62362 - 1.3)), Value(2.1)}), listed({Value((a2_62362 - 0.8)), Value(2.9)}), listed({Value(a2_62362), Value(3.2)}), listed({Value((a2_62362 + 0.8)), Value(2.9)}), listed({Value((a2_62362 + 1.3)), Value(2.1)}), listed({Value((a2_62362 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136158, NM(245), SITE(92673), t136159, uint32_t(2)); }); });
(void)({ const Value t136160 = P14_62354; ({ const Value t136161[] = {listed({listed({listed({Value(a2_62362), Value(0.0)}), listed({Value(a2_62362), Value(3.2)})})}), get(P14_62354, NM(239), SITE(92674)), Value(0.9)}; invoke(t136160, NM(246), SITE(92675), t136161, uint32_t(3)); }); });
(void)({ const Value t136162 = P14_62354; ({ const Value t136163[] = {listed({listed({Value((-1.0)), Value((H6_62356 - (1.0 * 0.4)))}), listed({Value((num(w_62355) / 2.0)), Value(((H6_62356 + rise_62359) + 0.1))}), listed({add(w_62355, Value(1.0)), Value((H6_62356 - 0.4))}), listed({add(w_62355, Value(1.0)), Value(H6_62356)}), listed({Value((num(w_62355) / 2.0)), Value(((H6_62356 + rise_62359) + 0.6))}), listed({Value((-1.0)), Value(H6_62356)})}), ({ const Value t136164 = P14_62354; ({ const Value t136165[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136164, NM(249), SITE(92676), t136165, uint32_t(1)); }); })}; invoke(t136162, NM(245), SITE(92677), t136163, uint32_t(2)); }); });
if (less(f9960(Value(5.0), o_62352), Value(0.7), 0)) {
(void)({ const Value t136166 = P14_62354; ({ const Value t136167[] = {Value((num(w_62355) * 0.68)), Value((H6_62356 + (rise_62359 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136166, NM(82), SITE(92678), t136167, uint32_t(5)); }); });
}
if (truthy(get(o_62352, NM(360), SITE(92679)))) {
(void)({ const Value t136168[] = {K_62348, P14_62354, ({ Value t136169 = get(get(G.DIALECT_611, NM(1510), SITE(92680)), NM(2977), SITE(92681)); element(t136169, Jmod((Jmod(num(get(o_62352, NM(379), SITE(92682))), 7.0) + 7.0), 7.0)); }), w_62355, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1829, undefined, t136168, uint32_t(6)); });
}
return undefined;
}
// set3 62139
Value w10102(const Call& c) { (void)c;     Value n3_62917 = c[0]; Value f3_62918 = c[1]; 
return ({ const Value t137287 = global(NM(154), SITE(93399)); ({ const Value t137288[] = {made(SHAPE(11), {n3_62917}), Value(function(w10103, "", 2, {f3_62918}, 2))}; invoke(t137287, NM(100), SITE(93400), t137288, uint32_t(2)); }); });
}
// trunk 62149
Value w10107(const Call& c) { (void)c;     Value x_62933 = c[0]; Value y02_62934 = c[1]; Value y12_62935 = c[2]; Value w_62936 = c[3]; 
Value l_62937 = listed({listed({Value((num(x_62933) - num(w_62936))), y02_62934})});
{ double i_62938 = 0.0;
for (; (i_62938 <= 5.0); (i_62938 = (i_62938 + 1.0))) {
{
double a2_62939 = (M_PI * (1.0 - (i_62938 / 5.0)));
(void)({ const Value t137297 = l_62937; ({ const Value t137298[] = {listed({add(x_62933, Value((std::cos(a2_62939) * num(w_62936)))), Value(({ double t137299 = (num(y12_62935) - num(w_62936)); (t137299 + (std::sin(a2_62939) * num(w_62936))); }))})}; invoke(t137297, NM(2), SITE(93404), t137298, uint32_t(1)); }); });
}
} }
(void)({ const Value t137300 = l_62937; ({ const Value t137301[] = {listed({add(x_62933, w_62936), y02_62934})}; invoke(t137300, NM(2), SITE(93405), t137301, uint32_t(1)); }); });
return l_62937;
}
// cone3 63829
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63753 = c[0]; Value k_63754 = c[1]; Value X_63755 = c[2]; Value w_63756 = c[3]; 
double u_63757 = (num(X_63755) / num(w_63756)); double i_63758 = std::floor(u_63757);
double h4_63759 = 0.0;
{ double e_63760 = (i_63758 - 1.0);
for (; (e_63760 <= (i_63758 + 1.0)); (e_63760 = (e_63760 + 1.0))) {
{
double c2_63761 = ({ double t139794 = (e_63760 + 0.5); (t139794 + (0.5 * (num(({ const Value t139793[] = {sd_63753, k_63754, Value(e_63760)}; call(G.hash_224, undefined, t139793, uint32_t(3)); })) - 0.5))); }); double r_63762 = (0.55 + (0.4 * num(({ const Value t139795[] = {sd_63753, add(k_63754, Value(1.0)), Value(e_63760)}; call(G.hash_224, undefined, t139795, uint32_t(3)); })))); double d_63763 = (std::fabs((u_63757 - c2_63761)) / r_63762);
if ((d_63763 < 1.0)) {
(void)(h4_63759 = ({ double t139797 = h4_63759; Jmax(t139797, ((0.35 + (0.65 * num(({ const Value t139796[] = {sd_63753, add(k_63754, Value(2.0)), Value(e_63760)}; call(G.hash_224, undefined, t139796, uint32_t(3)); })))) * Jpow((1.0 - d_63763), 0.82))); }));
}
}
} }
return Value(h4_63759);
}
// hue2 64283
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value K_63922 = c[0]; Value k_63923 = c[1]; Value t139980 = c[2]; if (t139980.undef()) t139980 = Value(26.0); Value slow5_63924 = t139980; 
double u_63925 = ({ double t139981 = (num(get(K_63922, NM(123), SITE(95008))) / num(slow5_63924)); (t139981 + (num(k_63923) * 3.7)); }); double i_63926 = std::floor(u_63925); Value t_63927 = ({ const Value t139982[] = {Value((u_63925 - i_63926)), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t139982, uint32_t(3)); });
return ({ const Value t139983 = K_63922; ({ const Value t139984[] = {({ Value t139985 = G.HUES2_1972; element(t139985, Jmod((Jmod(num(add(Value((i_63926 * 3.0)), k_63923)), 7.0) + 7.0), 7.0)); }), ({ Value t139986 = G.HUES2_1972; element(t139986, Jmod((Jmod(num(add(Value(((i_63926 + 1.0) * 3.0)), k_63923)), 7.0) + 7.0), 7.0)); }), t_63927}; invoke(t139983, NM(234), SITE(95009), t139984, uint32_t(3)); }); });
}
// warm8 64721
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value e_64046 = c[0]; 
return ({ const Value t140188 = ({ const Value t140187[] = {e_64046}; call(G.dry_2000, undefined, t140187, uint32_t(1)); }); !truthy(t140188) ? t140188 : Value(less(get(get(e_64046, NM(120), SITE(95177)), NM(104), SITE(95178)), Value(14.0), 1)); });
}
// function 64764
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64063 = c[0]; 
return ({ const Value t140219 = ({ const Value t140218[] = {e_64063}; call(G.dry_2000, undefined, t140218, uint32_t(1)); }); !truthy(t140219) ? t140219 : Value(less(get(get(e_64063, NM(120), SITE(95211)), NM(104), SITE(95212)), Value(17.0), 1)); });
}
// function 65739
Value w10383(const Call& c) { (void)c;     Value p_64246 = c[0]; 
return element(p_64246, 1.0);
}
// speedboats 66429
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64671 = c[0]; Value i_64672 = c[1]; Value T4_64673 = c[2]; 
Value o_64674 = ({ const Value t141677[] = {K_64671, i_64672, T4_64673, Value(11.0), Value(760.0)}; call(G.afloat2_1767, undefined, t141677, uint32_t(5)); });
if (!truthy(o_64674)) {
return undefined;
}
Value P14_64675 = ({ const Value t141678[] = {K_64671, get(o_64674, NM(830), SITE(96053)), made(SHAPE(1583), {get(o_64674, NM(114), SITE(96054)), Value(Jmax(1.0, (2.0 / num(get(o_64674, NM(235), SITE(96055))))))})}; call(G.kit3_2039, undefined, t141678, uint32_t(3)); });
(void)({ const Value t141679 = P14_64675; ({ const Value t141680[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141681 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141681, Jmod(num(get(i_64672, NM(106), SITE(96056))), 3.0)); })}; invoke(t141679, NM(245), SITE(96057), t141680, uint32_t(2)); }); });
(void)({ const Value t141682 = P14_64675; ({ const Value t141683[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141682, NM(245), SITE(96058), t141683, uint32_t(2)); }); });
if (truthy(({ const Value t141684[] = {K_64671}; call(G.day6_2040, undefined, t141684, uint32_t(1)); }))) {
{
(void)({ const Value t141685 = P14_64675; ({ const Value t141686[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141685, NM(245), SITE(96059), t141686, uint32_t(2)); }); });
(void)({ const Value t141687 = P14_64675; ({ const Value t141688[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64675, NM(235), SITE(96060))))))}; invoke(t141687, NM(246), SITE(96061), t141688, uint32_t(3)); }); });
(void)({ const Value t141689 = P14_64675; ({ const Value t141690[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141689, NM(231), SITE(96062), t141690, uint32_t(4)); }); });
(void)({ const Value t141691 = P14_64675; ({ const Value t141692[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141691, NM(245), SITE(96063), t141692, uint32_t(3)); }); });
(void)({ const Value t141693 = P14_64675; ({ const Value t141694[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141693, NM(246), SITE(96064), t141694, uint32_t(3)); }); });
(void)({ const Value t141695 = P14_64675; ({ const Value t141696[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64675, NM(235), SITE(96065))))))}; invoke(t141695, NM(246), SITE(96066), t141696, uint32_t(3)); }); });
(void)({ const Value t141697 = P14_64675; ({ const Value t141698[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141697, NM(231), SITE(96067), t141698, uint32_t(5)); }); });
}
}
(void)({ const Value t141699 = P14_64675; ({ const Value t141700[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141701 = K_64671; ({ const Value t141702[] = {({ const Value t141703 = K_64671; ({ const Value t141704[] = {get(get(K_64671, NM(171), SITE(96068)), NM(78), SITE(96069)), G.WHITE2_391, Value((0.3 + (0.5 * num(get(get(K_64671, NM(171), SITE(96070)), NM(263), SITE(96071))))))}; invoke(t141703, NM(234), SITE(96072), t141704, uint32_t(3)); }); }), Value(0.6)}; invoke(t141701, NM(233), SITE(96073), t141702, uint32_t(2)); }); }), Value(1.6)}; invoke(t141699, NM(246), SITE(96074), t141700, uint32_t(3)); }); });
(void)({ const double t141705 = 1.0; set(get(K_64671, NM(128), SITE(96075)), NM(45), Value(t141705), SITE(96076)); t141705; });
return undefined;
}
// function 66472
Value w10451(const Call& c) { (void)c;   const Value K_64676 = c.fn->held_()[0]; const Value P14_64679 = c.fn->held_()[1];  const Value t141759 = listOf(c[0]); Value a2_64695 = element(t141759, 0.0); Value b_64696 = element(t141759, 1.0); Value e_64697 = c[1]; 
return ({ const Value t141760 = get(K_64676, NM(128), SITE(96112)); const Value t141761 = element(t141760, (truthy(e_64697) ? TX(102) : TX(103))); ({ const Value t141762[] = {({ const Value t141763 = P14_64679; ({ const Value t141764[] = {a2_64695}; invoke(t141763, NM(83), SITE(96113), t141764, uint32_t(1)); }); }), ({ const Value t141765 = P14_64679; ({ const Value t141766[] = {b_64696}; invoke(t141765, NM(241), SITE(96114), t141766, uint32_t(1)); }); })}; call(t141761, t141760, t141762, uint32_t(2)); }); });
}
// one4 67190
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_65133 = c[0]; Value q2_65134 = c[1]; Value d_65135 = c[2]; Value o_65136 = c[3]; Value t143028 = c[4]; if (t143028.undef()) t143028 = Value(0.0); Value i_65137 = t143028; 
if (equal(get(o_65136, NM(113), SITE(96867)), TX(866))) {
(void)({ const Value t143029[] = {K_65133, add(get(q2_65134, NM(77), SITE(96868)), d_65135), get(q2_65134, NM(108), SITE(96869)), ({ const Value t143030 = get(o_65136, NM(114), SITE(96870)); truthy(t143030) ? t143030 : Value(1.0); }), add(get(q2_65134, NM(110), SITE(96871)), i_65137)}; call(G.chair_2059, undefined, t143029, uint32_t(5)); });
}
(void)({ const Value t143031 = K_65133; ({ const Value t143032[] = {add(get(q2_65134, NM(77), SITE(96872)), d_65135), get(q2_65134, NM(108), SITE(96873)), ({ Obj* t143033 = object(2); copyInto(t143033, ({ const Value t143034 = K_65133; ({ const Value t143035[] = {add(Value((num(get(q2_65134, NM(110), SITE(96874))) * 3.0)), i_65137)}; invoke(t143034, NM(353), SITE(96875), t143035, uint32_t(1)); }); })); copyInto(t143033, o_65136); Value{t143033}; })}; invoke(t143031, NM(125), SITE(96876), t143032, uint32_t(3)); }); });
return undefined;
}
// golfcart 67727
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65508 = c[0]; Value q2_65509 = c[1]; Value T4_65510 = c[2]; 
Value g_65511 = ({ const Value t143846[] = {K_65508, Value(60.0), Value(4.2), Value((num(({ const Value t143847 = T4_65510; ({ const Value t143848[] = {Value(1.0)}; invoke(t143847, NM(126), SITE(97415), t143848, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143846, uint32_t(4)); }); const Value t143852 = listOf(({ const Value t143849 = T4_65510; ({ const Value t143850[] = {({ Value t143851 = get(q2_65509, NM(77), SITE(97416)); add(t143851, get(g_65511, NM(7), SITE(97417))); })}; invoke(t143849, NM(53), SITE(97418), t143850, uint32_t(1)); }); })); Value x_65512 = element(t143852, 0.0); Value y_65513 = element(t143852, 1.0); Value P14_65514 = ({ Value t143854 = ({ Obj* t143853 = object(3); copyInto(t143853, T4_65510); t143853->put(NM(7), x_65512); t143853->put(NM(8), y_65513); Value{t143853}; }); f126(K_65508, t143854, made(SHAPE(183), {get(g_65511, NM(114), SITE(97419))})); });
(void)({ const Value t143855 = T4_65510; ({ const Value t143856[] = {x_65512, y_65513, Value(1.4)}; invoke(t143855, NM(315), SITE(97420), t143856, uint32_t(3)); }); });
(void)({ const Value t143857 = P14_65514; ({ const Value t143858[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143857, NM(82), SITE(97421), t143858, uint32_t(5)); }); });
(void)({ const Value t143859[] = {K_65508, get(q2_65509, NM(108), SITE(97422)), ({ const Value t143860 = P14_65514; ({ const Value t143861[] = {Value((-0.3))}; invoke(t143860, NM(83), SITE(97423), t143861, uint32_t(1)); }); }), ({ const Value t143862 = P14_65514; ({ const Value t143863[] = {Value(0.36)}; invoke(t143862, NM(241), SITE(97424), t143863, uint32_t(1)); }); }), get(q2_65509, NM(110), SITE(97425)), made(SHAPE(1291), {TX(2201), ({ const Value t143864 = get(g_65511, NM(114), SITE(97426)); truthy(t143864) ? t143864 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2066, undefined, t143859, uint32_t(6)); });
(void)({ const Value t143865 = P14_65514; ({ const Value t143866[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65514, NM(239), SITE(97427)), Value(1.0)}; invoke(t143865, NM(246), SITE(97428), t143866, uint32_t(3)); }); });
(void)({ const Value t143867 = P14_65514; ({ const Value t143868[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143867, NM(245), SITE(97429), t143868, uint32_t(2)); }); });
(void)({ const Value t143869 = P14_65514; ({ const Value t143870[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65514, NM(239), SITE(97430)), Value(1.0)}; invoke(t143869, NM(246), SITE(97431), t143870, uint32_t(3)); }); });
(void)({ const Value t143871 = P14_65514; ({ const Value t143872[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143871, NM(82), SITE(97432), t143872, uint32_t(5)); }); });
for (Walk t143873(listed({Value((-0.8)), Value(0.85)})); t143873.next();) { Value a2_65515 = t143873.now();
(void)({ const Value t143874 = P14_65514; ({ const Value t143875[] = {a2_65515, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143874, NM(231), SITE(97433), t143875, uint32_t(4)); }); });
}
return undefined;
}
// bison 68192
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65789 = c[0]; Value q2_65790 = c[1]; Value T4_65791 = c[2]; 
(void)({ const Value t144562[] = {K_65789, q2_65790, TX(476), Value((5.0 + double(i32((num(({ const Value t144563 = T4_65791; ({ const Value t144564[] = {Value(1.0)}; invoke(t144563, NM(126), SITE(97846), t144564, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1701), {listed({TX(7871), TX(7872)}), TX(7873)})}; call(G.flock_2075, undefined, t144562, uint32_t(6)); });
return undefined;
}
// sh3 68522
Value f10688(Value q2_66087, double al_66088, Value K_66034, Value i_66035, Value L3_66042, Value d_66041) { if (missing(al_66088)) al_66088 = 1.0; 
return ({ const Value t145332 = K_66034; ({ const Value t145333[] = {({ const Value t145334 = K_66034; ({ const Value t145335[] = {({ const Value t145336 = K_66034; ({ const Value t145337[] = {({ const Value t145338 = K_66034; ({ const Value t145339[] = {get(i_66035, NM(108), SITE(98332)), ({ const Value t145340 = L3_66042; ({ const Value t145341[] = {q2_66087}; invoke(t145340, NM(267), SITE(98333), t145341, uint32_t(1)); }); })}; invoke(t145338, NM(284), SITE(98334), t145339, uint32_t(2)); }); }), get(L3_66042, NM(78), SITE(98335)), Value(0.1)}; invoke(t145336, NM(234), SITE(98336), t145337, uint32_t(3)); }); }), q2_66087, Value((0.35 + (0.65 * num(d_66041))))}; invoke(t145334, NM(234), SITE(98337), t145335, uint32_t(3)); }); }), Value(al_66088)}; invoke(t145332, NM(233), SITE(98338), t145333, uint32_t(2)); }); });
}
// cushion 69734
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66445 = c[0]; Value x_66446 = c[1]; Value y_66447 = c[2]; Value rx_66448 = c[3]; Value ry_66449 = c[4]; Value t146220 = c[5]; if (t146220.undef()) t146220 = Value(9.0); Value n3_66450 = t146220; 
Value l_66451 = listed({listed({Value((num(x_66446) - num(rx_66448))), y_66447})});
{ double e_66452 = 0.0;
for (; less(Value(e_66452), n3_66450, 2); (e_66452 = (e_66452 + 1.0))) {
{
double u_66453 = (e_66452 / num(n3_66450)); double a2_66454 = (M_PI * (1.0 - u_66453));
(void)({ const Value t146222 = l_66451; ({ const Value t146223[] = {listed({add(x_66446, Value(({ double t146225 = (std::cos(a2_66454) * num(rx_66448)); (t146225 * (0.94 + (0.1 * num(({ const Value t146224[] = {s2_66445, Value(e_66452)}; call(G.hash_224, undefined, t146224, uint32_t(2)); }))))); }))), add(y_66447, Value(({ double t146227 = (Jpow(std::sin(a2_66454), 0.7) * num(ry_66449)); (t146227 * (0.8 + (0.34 * num(({ const Value t146226[] = {s2_66445, Value(e_66452), Value(2.0)}; call(G.hash_224, undefined, t146226, uint32_t(3)); }))))); })))})}; invoke(t146222, NM(2), SITE(98869), t146223, uint32_t(1)); }); });
}
} }
(void)({ const Value t146228 = l_66451; ({ const Value t146229[] = {listed({add(x_66446, rx_66448), y_66447})}; invoke(t146228, NM(2), SITE(98870), t146229, uint32_t(1)); }); });
{ double e_66455 = 1.0;
for (; (e_66455 < 6.0); (e_66455 = (e_66455 + 1.0))) {
(void)({ const Value t146231 = l_66451; ({ const Value t146232[] = {listed({Value(({ Value t146234 = add(x_66446, rx_66448); (num(t146234) - (({ double t146233 = (2.0 * num(rx_66448)); (t146233 * e_66455); }) / 6.0)); })), Value((num(y_66447) - ({ double t146236 = (num(ry_66449) * 0.22); (t146236 * num(({ const Value t146235[] = {s2_66445, Value(e_66455), Value(3.0)}; call(G.hash_224, undefined, t146235, uint32_t(3)); }))); })))})}; invoke(t146231, NM(2), SITE(98871), t146232, uint32_t(1)); }); });
} }
return l_66451;
}
// impala 70302
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value K_66838 = c[0]; Value q2_66839 = c[1]; Value T4_66840 = c[2]; 
(void)({ Value t146741 = ({ const Value t146740[] = {T4_66840, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146740, uint32_t(4)); }); f2607(K_66838, q2_66839, T4_66840, TX(1349), t146741, 22.0, made(SHAPE(1713), {Value(function(w10854, "each", 2, {}, 2))})); });
return undefined;
}
// function 70434
Value w10885(const Call& c) { (void)c;   const Value c2_66966 = c.fn->held_()[0];  const Value t146994 = listOf(c[0]); Value x_66975 = element(t146994, 0.0); Value y_66976 = element(t146994, 1.0); Value j_66977 = c[1]; 
return ({ const Value t146995 = c2_66966; const Value t146996 = element(t146995, (truthy(j_66977) ? TX(102) : TX(103))); ({ const Value t146997[] = {x_66975, y_66976}; call(t146996, t146995, t146997, uint32_t(2)); }); });
}
// fireside 70564
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_67071 = c[0]; Value q2_67072 = c[1]; Value T4_67073 = c[2]; 
Value P14_67074 = ({ const Value t147322[] = {K_67071, q2_67072, T4_67073}; call(G.straight2_2158, undefined, t147322, uint32_t(3)); });
(void)({ const Value t147323[] = {K_67071, P14_67074, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2154, undefined, t147323, uint32_t(6)); });
{ double j_67075 = 0.0;
for (; (j_67075 < 3.0); (j_67075 = (j_67075 + 1.0))) {
(void)({ const Value t147325 = K_67071; ({ const Value t147326[] = {({ Value t147328 = get(q2_67072, NM(77), SITE(99407)); add(t147328, ({ Value t147327 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147327, j_67075); })); }), ({ Value t147330 = get(q2_67072, NM(108), SITE(99408)); add(t147330, ({ Value t147329 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147329, j_67075); })); }), ({ Obj* t147331 = object(4); copyInto(t147331, ({ const Value t147332 = K_67071; ({ const Value t147333[] = {({ Value t147334 = get(q2_67072, NM(110), SITE(99409)); add(t147334, Value(j_67075)); })}; invoke(t147332, NM(353), SITE(99410), t147333, uint32_t(1)); }); })); t147331->put(NM(113), TX(866)); t147331->put(NM(538), TX(1976)); t147331->put(NM(114), Value((truthy(j_67075) ? (-1.0) : 1.0))); Value{t147331}; })}; invoke(t147325, NM(125), SITE(99411), t147326, uint32_t(3)); }); });
} }
(void)f2605(K_67071, P14_67074, 0.0, 1.0);
(void)({ const Value t147335 = P14_67074; ({ const Value t147336[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147337 = K_67071; ({ const Value t147338[] = {G.BLACK9_2148, Value(0.85)}; invoke(t147337, NM(233), SITE(99412), t147338, uint32_t(2)); }); })}; invoke(t147335, NM(245), SITE(99413), t147336, uint32_t(2)); }); });
if (less(({ const Value t147339 = T4_67073; ({ const Value t147340[] = {Value(3.0)}; invoke(t147339, NM(126), SITE(99414), t147340, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147341 = K_67071; ({ const Value t147342[] = {Value((num(get(q2_67072, NM(77), SITE(99415))) - 2.9)), add(get(q2_67072, NM(108), SITE(99416)), Value(0.3)), ({ Obj* t147343 = object(2); copyInto(t147343, ({ const Value t147344 = K_67071; ({ const Value t147345[] = {add(get(q2_67072, NM(110), SITE(99417)), Value(6.0))}; invoke(t147344, NM(353), SITE(99418), t147345, uint32_t(1)); }); })); t147343->put(NM(113), TX(959)); Value{t147343}; })}; invoke(t147341, NM(125), SITE(99419), t147342, uint32_t(3)); }); });
}
return undefined;
}
// weddingtaxi 70625
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67116 = c[0]; Value q2_67117 = c[1]; Value T4_67118 = c[2]; 
Value P14_67119 = ({ const Value t147487[] = {K_67116, q2_67117, T4_67118}; call(G.straight2_2158, undefined, t147487, uint32_t(3)); });
(void)({ const Value t147488[] = {K_67116, q2_67117, made(SHAPE(1744), {TX(1051), get(q2_67117, NM(77), SITE(99511)), Value(4.9), TX(7977), TX(7978)})}; call(G.van_2172, undefined, t147488, uint32_t(3)); });
{ double e_67120 = 0.0;
for (; (e_67120 < 9.0); (e_67120 = (e_67120 + 1.0))) {
(void)({ const Value t147490 = P14_67119; ({ const Value t147491[] = {Value(((-2.2) + (e_67120 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67120) & i32(1.0))))), Value(0.13), ({ const Value t147492 = T4_67118; ({ const Value t147493[] = {({ Value t147494 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147494, Jmod(e_67120, 3.0)); })}; invoke(t147492, NM(161), SITE(99512), t147493, uint32_t(1)); }); }), Value(true)}; invoke(t147490, NM(231), SITE(99513), t147491, uint32_t(5)); }); });
} }
{ double j_67121 = 0.0;
for (; (j_67121 < 7.0); (j_67121 = (j_67121 + 1.0))) {
{
Value X_67122 = ({ Value t147496 = add(get(q2_67117, NM(77), SITE(99514)), Value(3.4)); add(t147496, Value((j_67121 * 0.9))); }); double t_67123 = ({ double t147497 = (num(get(K_67116, NM(123), SITE(99515))) * 4.4); (t147497 + j_67121); });
if (truthy(double(i32(j_67121) & i32(1.0)))) { (void)({ const Value t147498 = K_67116; ({ const Value t147499[] = {X_67122, get(q2_67117, NM(108), SITE(99516)), ({ Obj* t147500 = object(4); copyInto(t147500, ({ const Value t147501 = K_67116; ({ const Value t147502[] = {({ Value t147503 = get(q2_67117, NM(110), SITE(99517)); add(t147503, Value(j_67121)); })}; invoke(t147501, NM(353), SITE(99518), t147502, uint32_t(1)); }); })); t147500->put(NM(113), TX(959)); t147500->put(NM(111), ({ 0.0; undefined; })); t147500->put(NM(114), Value(((std::sin((t_67123 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147500}; })}; invoke(t147498, NM(125), SITE(99519), t147499, uint32_t(3)); }); });
 } else { (void)({ Value t147505 = get(q2_67117, NM(108), SITE(99520)); Value t147506 = ({ Value t147504 = get(q2_67117, NM(110), SITE(99521)); add(t147504, Value(j_67121)); }); f2610(K_67116, X_67122, t147505, t147506, made(SHAPE(1257), {Value(t_67123), Value((truthy(Jmod(j_67121, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// up6 72123
Value f11049(Value K2_67874, Value X_67875, Value z_67876, Value go4_67877) { 
const Value t149845 = K2_67874; needObject(t149845); Value c2_67878 = get(t149845, NM(128), SITE(101124)); double d_67879 = (less(z_67876, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149854 = ({ const Value t149846 = K2_67874; ({ const Value t149847[] = {({ const Value t149848 = get(K2_67874, NM(119), SITE(101125)); ({ const Value t149849[] = {X_67875}; invoke(t149848, NM(40), SITE(101126), t149849, uint32_t(1)); }); }), z_67876}; invoke(t149846, NM(297), SITE(101127), t149847, uint32_t(2)); }); }); (num(t149854) - num(({ const Value t149850 = K2_67874; ({ const Value t149851[] = {({ const Value t149852 = get(K2_67874, NM(78), SITE(101128)); ({ const Value t149853[] = {X_67875, z_67876}; invoke(t149852, NM(53), SITE(101129), t149853, uint32_t(2)); }); }), z_67876}; invoke(t149850, NM(297), SITE(101130), t149851, uint32_t(2)); }); }))); })));
if ((d_67879 > (-1.0))) {
return call(go4_67877, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149855 = c2_67878; invoke(t149855, NM(31), SITE(101131), nullptr, uint32_t(0)); });
(void)({ const Value t149856 = c2_67878; ({ const Value t149857[] = {Value(0.0), Value(d_67879)}; invoke(t149856, NM(180), SITE(101132), t149857, uint32_t(2)); }); });
(void)call(go4_67877, undefined, nullptr, uint32_t(0));
(void)({ const Value t149858 = c2_67878; invoke(t149858, NM(38), SITE(101133), nullptr, uint32_t(0)); });
return undefined;
}
// shrinerock 74290
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68813 = c[0]; Value i_68814 = c[1]; Value T4_68815 = c[2]; 
Value P14_68816 = ({ const Value t152397[] = {K_68813, get(T4_68815, NM(83), SITE(102657)), add(get(T4_68815, NM(8), SITE(102658)), Value(2.0)), get(T4_68815, NM(235), SITE(102659)), get(T4_68815, NM(48), SITE(102660))}; call(G.pen5_2238, undefined, t152397, uint32_t(5)); }); const Value t152398 = T4_68815; needObject(t152398); Value r_68817 = get(t152398, NM(126), SITE(102661)); const Value t152399 = K_68813; needObject(t152399); Value c2_68818 = get(t152399, NM(128), SITE(102662));
(void)({ const double t152400 = 0.9; set(c2_68818, NM(162), Value(t152400), SITE(102663)); t152400; });
(void)({ const Value t152401 = P14_68816; ({ const Value t152402[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152403 = T4_68815; ({ const Value t152404[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152403, NM(240), SITE(102664), t152404, uint32_t(1)); }); })}; invoke(t152401, NM(245), SITE(102665), t152402, uint32_t(2)); }); });
(void)({ const Value t152405 = P14_68816; ({ const Value t152406[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152407 = K_68813; ({ const Value t152408[] = {G.BLACK11_2230, Value(0.3)}; invoke(t152407, NM(233), SITE(102666), t152408, uint32_t(2)); }); }), Value(0.9)}; invoke(t152405, NM(246), SITE(102667), t152406, uint32_t(3)); }); });
Value Q2_68819 = ({ const Value t152409[] = {K_68813, ({ const Value t152410 = P14_68816; ({ const Value t152411[] = {Value((-1.0))}; invoke(t152410, NM(83), SITE(102668), t152411, uint32_t(1)); }); }), ({ const Value t152412 = P14_68816; ({ const Value t152413[] = {Value(5.2)}; invoke(t152412, NM(241), SITE(102669), t152413, uint32_t(1)); }); }), get(T4_68815, NM(235), SITE(102670)), get(T4_68815, NM(48), SITE(102671))}; call(G.pen5_2238, undefined, t152409, uint32_t(5)); });
(void)({ const Value t152414 = Q2_68819; ({ const Value t152415[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152416 = T4_68815; ({ const Value t152417[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152416, NM(240), SITE(102672), t152417, uint32_t(1)); }); })}; invoke(t152414, NM(82), SITE(102673), t152415, uint32_t(5)); }); });
(void)({ const Value t152418 = Q2_68819; ({ const Value t152419[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152420[] = {K_68813, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152420, uint32_t(3)); })}; invoke(t152418, NM(82), SITE(102674), t152419, uint32_t(5)); }); });
(void)({ const Value t152421 = Q2_68819; ({ const Value t152422[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152423 = T4_68815; ({ const Value t152424[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152423, NM(240), SITE(102675), t152424, uint32_t(1)); }); })}; invoke(t152421, NM(481), SITE(102676), t152422, uint32_t(2)); }); });
(void)({ const Value t152425[] = {K_68813, Q2_68819, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2233, NM(1097), SITE(102677)), Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152425, uint32_t(6)); });
(void)({ const Value t152426 = Q2_68819; ({ const Value t152427[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68815, NM(48), SITE(102678)), Value(0.8)}; invoke(t152426, NM(246), SITE(102679), t152427, uint32_t(3)); }); });
for (Walk t152428(listed({Value((-2.9)), Value(2.9)})); t152428.next();) { Value d_68820 = t152428.now();
(void)({ const Value t152429 = Q2_68819; ({ const Value t152430[] = {d_68820, Value(1.6), Value(0.24), ({ const Value t152431 = T4_68815; ({ const Value t152432[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152431, NM(240), SITE(102680), t152432, uint32_t(1)); }); })}; invoke(t152429, NM(231), SITE(102681), t152430, uint32_t(4)); }); });
}
{ double e_68821 = 0.0;
for (; (e_68821 < 4.0); (e_68821 = (e_68821 + 1.0))) {
{
Value u_68822 = ({ Value t152434 = get(K_68813, NM(123), SITE(102682)); f58(t152434, 0.16, e_68821, Value(4.0), undefined); });
(void)({ Value t152443 = ({ const Value t152435 = Q2_68819; ({ const Value t152436[] = {Value((0.6 + (std::sin(({ double t152437 = (num(u_68822) * 7.0); (t152437 + e_68821); })) * 0.4)))}; invoke(t152435, NM(83), SITE(102683), t152436, uint32_t(1)); }); }); Value t152444 = ({ const Value t152438 = Q2_68819; ({ const Value t152439[] = {Value((0.8 + (num(u_68822) * 5.0)))}; invoke(t152438, NM(241), SITE(102684), t152439, uint32_t(1)); }); }); double t152445 = ({ double t152440 = (0.12 + (num(u_68822) * 0.6)); (t152440 * num(get(T4_68815, NM(235), SITE(102685)))); }); Value t152446 = ({ const Value t152441 = K_68813; ({ const Value t152442[] = {get(get(K_68813, NM(171), SITE(102686)), NM(274), SITE(102687)), G.WHITE12_2228, Value(0.3)}; invoke(t152441, NM(234), SITE(102688), t152442, uint32_t(3)); }); }); double t152447 = (0.38 * (1.0 - num(u_68822))); f66(c2_68818, t152443, t152444, t152445, t152446, Value(t152447), Value(e_68821)); });
}
} }
(void)({ const Value t152448 = P14_68816; ({ const Value t152449[] = {({ const Value t152450[] = {get(i_68814, NM(106), SITE(102689)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152450, uint32_t(7)); }), ({ const Value t152451 = T4_68815; ({ const Value t152452[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152451, NM(240), SITE(102690), t152452, uint32_t(1)); }); })}; invoke(t152448, NM(245), SITE(102691), t152449, uint32_t(2)); }); });
(void)({ const Value t152453 = P14_68816; ({ const Value t152454[] = {({ const Value t152455[] = {add(get(i_68814, NM(106), SITE(102692)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152455, uint32_t(7)); }), ({ const Value t152456 = T4_68815; ({ const Value t152457[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152456, NM(240), SITE(102693), t152457, uint32_t(1)); }); })}; invoke(t152453, NM(245), SITE(102694), t152454, uint32_t(2)); }); });
(void)({ r_68817; undefined; });
return undefined;
}
// shade 75297
Value w11299(const Call& c) { (void)c;      
return undefined;
}
// function 75456
Value w11316(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69472 = c.fn->held_()[0];  Value j_69475 = c[0]; 
return listed({Value((num(({ Value t154300 = add(j_69475, Value(0.5)); add(t154300, Value((0.3 * (num(({ const Value t154299[] = {sd_69472, Value(2300.0), j_69475}; call(G.hash_224, undefined, t154299, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154301[] = {sd_69472, Value(2301.0), j_69475}; call(G.hash_224, undefined, t154301, uint32_t(3)); })))))});
}
// function 77001
Value w11404(const Call& c) { (void)c;     Value a2_70230 = c[0]; 
return listed({listed({a2_70230, Value(0.0)}), listed({a2_70230, Value(2.0)})});
}
// species 79446
Value w11591(const Call& c) { (void)c;     Value r_71311 = c[0]; 
return (less(r_71311, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71311, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71311, Value(0.88), 0) ? listed({TX(7997), Value(9.0), Value(15.0)}) : listed({TX(8006), Value(6.0), Value(10.0)}))));
}
// function 80033
Value w11624(const Call& c) { (void)c;   const Value P14_71379 = c.fn->held_()[0]; const Value mat5_71380 = c.fn->held_()[1]; const Value S37_71378 = c.fn->held_()[2]; const Value K_71381 = c.fn->held_()[3];   
{ double e_71382 = 0.0;
for (; (e_71382 < 4.0); (e_71382 = (e_71382 + 1.0))) {
{
double x_71383 = ((-1.5) + e_71382);
(void)({ const Value t159503 = P14_71379; ({ const Value t159504[] = {listed({listed({Value((x_71383 - 0.38)), Value(0.0)}), listed({Value((x_71383 - 0.46)), Value(0.26)}), listed({Value((x_71383 + 0.46)), Value(0.26)}), listed({Value((x_71383 + 0.38)), Value(0.0)})}), ({ const Value t159505[] = {({ Value t159507 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159507, Jmod(num(({ double t159506 = e_71382; add(Value(t159506), get(S37_71378, NM(110), SITE(107019))); })), 3.0)); })}; call(mat5_71380, undefined, t159505, uint32_t(1)); })}; invoke(t159503, NM(245), SITE(107020), t159504, uint32_t(2)); }); });
(void)({ const Value t159508 = P14_71379; ({ const Value t159509[] = {Value((x_71383 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159510 = K_71381; ({ const Value t159511[] = {({ const Value t159512 = K_71381; ({ const Value t159513[] = {get(get(K_71381, NM(171), SITE(107021)), NM(274), SITE(107022)), ({ const Value t159514 = get(K_71381, NM(171), SITE(107023)); ({ const Value t159515[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159514, NM(267), SITE(107024), t159515, uint32_t(1)); }); }), Value(0.5)}; invoke(t159512, NM(234), SITE(107025), t159513, uint32_t(3)); }); })}; invoke(t159510, NM(233), SITE(107026), t159511, uint32_t(1)); }); }), Value(false)}; invoke(t159508, NM(82), SITE(107027), t159509, uint32_t(6)); }); });
{ double k_71384 = 0.0;
for (; (k_71384 < 3.0); (k_71384 = (k_71384 + 1.0))) {
{
double a2_71385 = ({ double t159519 = ((x_71383 - 0.22) + (k_71384 * 0.2)); (t159519 + (0.03 * std::sin(({ double t159518 = ({ double t159517 = (num(get(K_71381, NM(123), SITE(107028))) * 2.0); (t159517 + k_71384); }); (t159518 + e_71382); })))); }); double y_71386 = 0.27;
(void)({ const Value t159520 = P14_71379; ({ const Value t159521[] = {listed({listed({Value((a2_71385 - 0.1)), Value(y_71386)}), listed({Value(a2_71385), Value((y_71386 + 0.07))}), listed({Value((a2_71385 + 0.1)), Value((y_71386 + 0.01))}), listed({Value((a2_71385 + 0.15)), Value((y_71386 + 0.07))}), listed({Value((a2_71385 + 0.15)), Value((y_71386 - 0.02))})}), ({ const Value t159522[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71380, undefined, t159522, uint32_t(1)); }), Value(false)}; invoke(t159520, NM(245), SITE(107029), t159521, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 80161
Value w11643(const Call& c) { (void)c;   const Value S37_71435 = c.fn->held_()[0]; const double d_71438 = num(c.fn->held_()[1]);   
(void)f2672(S37_71435, (d_71438 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71435, NM(110), SITE(107153)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159729 = S37_71435; ({ const Value t159730[] = {Value((d_71438 * 2.9)), made(SHAPE(1761), {Value((-0.2)), Value((-d_71438)), TX(59)})}; invoke(t159729, NM(125), SITE(107154), t159730, uint32_t(2)); }); });
return undefined;
}
// function 80268
Value w11658(const Call& c) { (void)c;     const Value t159823 = listOf(c[0]); Value k_71485 = element(t159823, 0.0); Value f3_71486 = element(t159823, 1.0); 
return listed({k_71485, Value(function(w11659, "", 1, {f3_71486}, 2))});
}
// species 81203
Value w11719(const Call& c) { (void)c;     Value r_71695 = c[0]; 
return (less(r_71695, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : listed({TX(8153), Value(7.0), Value(12.0)}));
}
// function 82152
Value w11792(const Call& c) { (void)c;   const Value x_72122 = c.fn->held_()[0]; const Value w_72123 = c.fn->held_()[1];  Value __72128 = c[0]; Value v_72129 = c[1]; 
return listed({listed({x_72122, Value((5.0 + (num(v_72129) * 6.0)))}), listed({add(x_72122, w_72123), Value((5.0 + (num(v_72129) * 6.0)))})});
}
// function 82249
Value w11801(const Call& c) { (void)c;     Value x_72196 = c[0]; 
return listed({listed({listed({x_72196, Value(2.3)}), listed({Value((num(x_72196) - 1.2)), Value(1.7)}), listed({Value((num(x_72196) - 1.0)), Value(0.6)})}), listed({listed({add(x_72196, Value(0.4)), Value(2.3)}), listed({add(x_72196, Value(1.0)), Value(1.5)}), listed({add(x_72196, Value(1.4)), Value(0.6)})})});
}
// function 82688
Value w11837(const Call& c) { (void)c;   const Value K_72468 = c.fn->held_()[0]; const Value i_72469 = c.fn->held_()[1];  Value X_72484 = c[0]; 
return ({ const Value t162606 = get(K_72468, NM(78), SITE(108781)); ({ const Value t162607[] = {X_72484, Value((num(get(i_72469, NM(108), SITE(108782))) - 3.0))}; invoke(t162606, NM(53), SITE(108783), t162607, uint32_t(2)); }); });
}
// shower 82922
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72648 = c[0]; Value q2_72649 = c[1]; Value T4_72650 = c[2]; 
Value P14_72651 = ({ const Value t163006[] = {K_72648, T4_72650}; call(G.small6_2477, undefined, t163006, uint32_t(2)); });
(void)({ const Value t163007 = P14_72651; ({ const Value t163008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163009 = T4_72650; ({ const Value t163010[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163009, NM(161), SITE(109045), t163010, uint32_t(1)); }); }), Value(1.6)}; invoke(t163007, NM(246), SITE(109046), t163008, uint32_t(3)); }); });
(void)({ const Value t163011 = P14_72651; ({ const Value t163012[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163013 = T4_72650; ({ const Value t163014[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163013, NM(161), SITE(109047), t163014, uint32_t(1)); }); })}; invoke(t163011, NM(82), SITE(109048), t163012, uint32_t(5)); }); });
if ((less(get(get(K_72648, NM(171), SITE(109049)), NM(203), SITE(109050)), Value(0.5), 0) && less(get(get(K_72648, NM(120), SITE(109051)), NM(104), SITE(109052)), Value(20.0), 1))) {
{
(void)({ const Value t163015[] = {K_72648, add(get(q2_72649, NM(77), SITE(109053)), Value(0.3)), get(q2_72649, NM(108), SITE(109054)), get(q2_72649, NM(110), SITE(109055)), made(SHAPE(1814), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72648, NM(123), SITE(109056))) * 6.0)))))})})}; call(G.swim_2483, undefined, t163015, uint32_t(5)); });
(void)({ const Value t163016 = P14_72651; ({ const Value t163017[] = {({ const Value t163018 = global(NM(154), SITE(109057)); ({ const Value t163019[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11857, "", 2, {K_72648, q2_72649}, 2))}; invoke(t163018, NM(100), SITE(109058), t163019, uint32_t(2)); }); }), ({ const Value t163020 = K_72648; ({ const Value t163021[] = {G.WHITE15_2465, Value(0.5)}; invoke(t163020, NM(233), SITE(109059), t163021, uint32_t(2)); }); }), Value(0.8)}; invoke(t163016, NM(246), SITE(109060), t163017, uint32_t(3)); }); });
}
}
return undefined;
}
// gatorswim 83116
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72790 = c[0]; Value q2_72791 = c[1]; Value T4_72792 = c[2]; 
Value lev_72793 = ({ const Value t163452[] = {K_72790, get(q2_72791, NM(77), SITE(109352))}; call(G.lev__2516, undefined, t163452, uint32_t(2)); }); Value z_72794 = get(q2_72791, NM(108), SITE(109353)); double m3_72795 = ({ Value t163453 = get(K_72790, NM(181), SITE(109354)); (num(t163453) / num(add(z_72794, get(K_72790, NM(285), SITE(109355))))); }); const Value t163458 = listOf(({ const Value t163454[] = {({ Value t163457 = get(K_72790, NM(123), SITE(109356)); add(t163457, Value((num(({ const Value t163455 = T4_72792; ({ const Value t163456[] = {Value(2.0)}; invoke(t163455, NM(126), SITE(109357), t163456, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2509, undefined, t163454, uint32_t(3)); })); Value at14_72796 = element(t163458, 0.0); Value dir_72797 = element(t163458, 1.0); Value P14_72798 = ({ const Value t163459[] = {K_72790, ({ const Value t163460 = K_72790; ({ const Value t163461[] = {add(get(q2_72791, NM(77), SITE(109358)), at14_72796), z_72794}; invoke(t163460, NM(296), SITE(109359), t163461, uint32_t(2)); }); }), ({ const Value t163462 = K_72790; ({ const Value t163463[] = {lev_72793, z_72794}; invoke(t163462, NM(297), SITE(109360), t163463, uint32_t(2)); }); }), Value(m3_72795), get(T4_72792, NM(239), SITE(109361)), dir_72797}; call(G.pen5_2238, undefined, t163459, uint32_t(6)); });
(void)({ const Value t163464 = P14_72798; ({ const Value t163465[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163466 = T4_72792; ({ const Value t163467[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163466, NM(161), SITE(109362), t163467, uint32_t(1)); }); })}; invoke(t163464, NM(245), SITE(109363), t163465, uint32_t(2)); }); });
(void)({ const Value t163468 = P14_72798; ({ const Value t163469[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163470 = K_72790; ({ const Value t163471[] = {({ const Value t163472 = K_72790; ({ const Value t163473[] = {get(get(K_72790, NM(171), SITE(109364)), NM(274), SITE(109365)), G.WHITE15_2465, Value(0.3)}; invoke(t163472, NM(234), SITE(109366), t163473, uint32_t(3)); }); }), Value(0.5)}; invoke(t163470, NM(233), SITE(109367), t163471, uint32_t(2)); }); }), Value(0.8)}; invoke(t163468, NM(246), SITE(109368), t163469, uint32_t(3)); }); });
return undefined;
}
// cropduster 83249
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72921 = c[0]; Value q2_72922 = c[1]; Value T4_72923 = c[2]; 
const Value t163806 = K_72921; needObject(t163806); Value c2_72924 = get(t163806, NM(128), SITE(109599)); Value D9_72925 = ({ const Value t163807[] = {({ Value t163810 = get(K_72921, NM(123), SITE(109600)); add(t163810, Value((num(({ const Value t163808 = T4_72923; ({ const Value t163809[] = {Value(1.0)}; invoke(t163808, NM(126), SITE(109601), t163809, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t163807, uint32_t(1)); }); Value z_72926 = ({ Value t163811 = get(q2_72922, NM(108), SITE(109602)); add(t163811, get(D9_72925, NM(854), SITE(109603))); }); double m3_72927 = ({ Value t163812 = get(K_72921, NM(181), SITE(109604)); (num(t163812) / num(add(z_72926, get(K_72921, NM(285), SITE(109605))))); }); Value x_72928 = ({ const Value t163813 = K_72921; ({ const Value t163814[] = {({ Value t163815 = get(q2_72922, NM(77), SITE(109606)); add(t163815, get(D9_72925, NM(7), SITE(109607))); }), z_72926}; invoke(t163813, NM(296), SITE(109608), t163814, uint32_t(2)); }); }); Value y_72929 = ({ const Value t163816 = K_72921; ({ const Value t163817[] = {({ Value t163819 = ({ const Value t163818[] = {K_72921, get(q2_72922, NM(77), SITE(109609)), z_72926}; call(G.floorOf_2037, undefined, t163818, uint32_t(3)); }); add(t163819, get(D9_72925, NM(635), SITE(109610))); }), z_72926}; invoke(t163816, NM(297), SITE(109611), t163817, uint32_t(2)); }); }); Value k_72930 = ({ const Value t163820[] = {get(D9_72925, NM(182), SITE(109612)), Value(0.3)}; call(G.broad_2035, undefined, t163820, uint32_t(2)); }); Value g0_72931 = get(c2_72924, NM(45), SITE(109613));
if ((less(x_72928, Value((num(get(get(K_72921, NM(82), SITE(109614)), NM(7), SITE(109615))) - (60.0 * m3_72927))), 0) || less(x_72928, add(get(K_72921, NM(300), SITE(109616)), Value((60.0 * m3_72927))), 1))) {
return undefined;
}
if (less(get(D9_72925, NM(1189), SITE(109617)), Value(0.02), 1)) {
{
Value P15_72933 = ({ const Value t163821[] = {K_72921, x_72928, y_72929, Value((m3_72927 * 1.3)), get(T4_72923, NM(239), SITE(109618)), k_72930}; call(G.pen5_2238, undefined, t163821, uint32_t(6)); }); Value g_72934 = ({ const Value t163822 = c2_72924; ({ const Value t163823[] = {x_72928, Value(0.0), ({ const Value t163824 = P15_72933; ({ const Value t163825[] = {Value((-46.0))}; invoke(t163824, NM(83), SITE(109619), t163825, uint32_t(1)); }); }), Value(0.0)}; invoke(t163822, NM(265), SITE(109620), t163823, uint32_t(4)); }); });
(void)({ const Value t163826 = g_72934; ({ const Value t163827[] = {Value(0.0), ({ const Value t163828 = K_72921; ({ const Value t163829[] = {({ const Value t163830 = K_72921; ({ const Value t163831[] = {get(get(K_72921, NM(171), SITE(109621)), NM(274), SITE(109622)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72921, NM(171), SITE(109623)), NM(263), SITE(109624)))))}; invoke(t163830, NM(234), SITE(109625), t163831, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72925, NM(1189), SITE(109626)))))}; invoke(t163828, NM(233), SITE(109627), t163829, uint32_t(2)); }); })}; invoke(t163826, NM(43), SITE(109628), t163827, uint32_t(2)); }); });
(void)({ const Value t163832 = g_72934; ({ const Value t163833[] = {Value(1.0), ({ const Value t163834 = K_72921; ({ const Value t163835[] = {get(get(K_72921, NM(171), SITE(109629)), NM(274), SITE(109630)), Value(0.0)}; invoke(t163834, NM(233), SITE(109631), t163835, uint32_t(2)); }); })}; invoke(t163832, NM(43), SITE(109632), t163833, uint32_t(2)); }); });
(void)({ const Value t163836 = g_72934; set(c2_72924, NM(25), t163836, SITE(109633)); t163836; });
(void)({ const Value t163837 = c2_72924; invoke(t163837, NM(159), SITE(109634), nullptr, uint32_t(0)); });
(void)({ const Value t163838 = c2_72924; ({ const Value t163839[] = {({ const Value t163840 = P15_72933; ({ const Value t163841[] = {Value((-3.0))}; invoke(t163840, NM(83), SITE(109635), t163841, uint32_t(1)); }); }), ({ const Value t163842 = P15_72933; ({ const Value t163843[] = {Value(0.0)}; invoke(t163842, NM(241), SITE(109636), t163843, uint32_t(1)); }); })}; invoke(t163838, NM(166), SITE(109637), t163839, uint32_t(2)); }); });
(void)({ const Value t163844 = c2_72924; ({ const Value t163845[] = {({ const Value t163846 = P15_72933; ({ const Value t163847[] = {Value((-46.0))}; invoke(t163846, NM(83), SITE(109638), t163847, uint32_t(1)); }); }), ({ const Value t163848 = P15_72933; ({ const Value t163849[] = {Value((-1.0))}; invoke(t163848, NM(241), SITE(109639), t163849, uint32_t(1)); }); })}; invoke(t163844, NM(165), SITE(109640), t163845, uint32_t(2)); }); });
(void)({ const Value t163850 = c2_72924; ({ const Value t163851[] = {({ const Value t163852 = P15_72933; ({ const Value t163853[] = {Value((-46.0))}; invoke(t163852, NM(83), SITE(109641), t163853, uint32_t(1)); }); }), ({ const Value t163854 = P15_72933; ({ const Value t163855[] = {Value((-4.0))}; invoke(t163854, NM(241), SITE(109642), t163855, uint32_t(1)); }); })}; invoke(t163850, NM(165), SITE(109643), t163851, uint32_t(2)); }); });
(void)({ const Value t163856 = c2_72924; invoke(t163856, NM(164), SITE(109644), nullptr, uint32_t(0)); });
(void)({ const Value t163857 = c2_72924; invoke(t163857, NM(161), SITE(109645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163858 = c2_72924; invoke(t163858, NM(31), SITE(109646), nullptr, uint32_t(0)); });
(void)({ const Value t163859 = c2_72924; ({ const Value t163860[] = {x_72928, y_72929}; invoke(t163859, NM(180), SITE(109647), t163860, uint32_t(2)); }); });
(void)({ const Value t163861 = c2_72924; ({ const Value t163862[] = {Value(({ double t163863 = (less(k_72930, Value(0.0), 0) ? 1.0 : (-1.0)); (t163863 * num(get(D9_72925, NM(3010), SITE(109648)))); }))}; invoke(t163861, NM(556), SITE(109649), t163862, uint32_t(1)); }); });
Value P14_72932 = ({ const Value t163864[] = {K_72921, Value(0.0), Value(0.0), Value((m3_72927 * 1.3)), get(T4_72923, NM(239), SITE(109650)), k_72930}; call(G.pen5_2238, undefined, t163864, uint32_t(6)); });
(void)({ const double t163865 = 0.9; set(c2_72924, NM(162), Value(t163865), SITE(109651)); t163865; });
(void)({ const Value t163866 = P14_72932; ({ const Value t163867[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163868 = T4_72923; ({ const Value t163869[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163868, NM(161), SITE(109652), t163869, uint32_t(1)); }); })}; invoke(t163866, NM(481), SITE(109653), t163867, uint32_t(2)); }); });
(void)({ const Value t163870 = P14_72932; ({ const Value t163871[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163872 = T4_72923; ({ const Value t163873[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163872, NM(161), SITE(109654), t163873, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72927)))}; invoke(t163870, NM(246), SITE(109655), t163871, uint32_t(3)); }); });
(void)({ const Value t163874 = P14_72932; ({ const Value t163875[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72923, NM(239), SITE(109656))}; invoke(t163874, NM(246), SITE(109657), t163875, uint32_t(2)); }); });
(void)({ const Value t163876 = c2_72924; invoke(t163876, NM(38), SITE(109658), nullptr, uint32_t(0)); });
return undefined;
}
// dominopark 84534
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_73324 = c[0]; Value i_73325 = c[1]; Value T4_73326 = c[2]; 
Value P14_73327 = ({ const Value t164838[] = {K_73324, i_73325, T4_73326}; call(G.PT3_2541, undefined, t164838, uint32_t(3)); }); Value mat5_73328 = ({ const Value t164839[] = {K_73324}; call(G.near6_2235, undefined, t164839, uint32_t(1)); }); Value post2_73329 = ({ const Value t164840[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73328, undefined, t164840, uint32_t(1)); }); Value tile_73330 = ({ const Value t164841[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73328, undefined, t164841, uint32_t(1)); });
(void)({ const Value t164842 = P14_73327; ({ const Value t164843[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t164844[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73328, undefined, t164844, uint32_t(1)); })}; invoke(t164842, NM(82), SITE(110223), t164843, uint32_t(5)); }); });
(void)({ const Value t164845 = P14_73327; ({ const Value t164846[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t164847[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73328, undefined, t164847, uint32_t(1)); })}; invoke(t164845, NM(82), SITE(110224), t164846, uint32_t(5)); }); });
(void)({ const Value t164848 = P14_73327; ({ const Value t164849[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t164850[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73328, undefined, t164850, uint32_t(1)); }), Value(false)}; invoke(t164848, NM(231), SITE(110225), t164849, uint32_t(5)); }); });
(void)({ const Value t164851 = P14_73327; ({ const Value t164852[] = {({ const Value t164853 = global(NM(154), SITE(110226)); ({ const Value t164854[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w11971, "", 2, {}, 2))}; invoke(t164853, NM(100), SITE(110227), t164854, uint32_t(2)); }); }), ({ const Value t164855[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73328, undefined, t164855, uint32_t(1)); }), Value(1.4)}; invoke(t164851, NM(246), SITE(110228), t164852, uint32_t(3)); }); });
(void)({ const Value t164856 = P14_73327; ({ const Value t164857[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t164858[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73328, undefined, t164858, uint32_t(1)); })}; invoke(t164856, NM(481), SITE(110229), t164857, uint32_t(2)); }); });
(void)({ const Value t164859 = P14_73327; ({ const Value t164860[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t164861[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73328, undefined, t164861, uint32_t(1)); }), Value(2.4)}; invoke(t164859, NM(246), SITE(110230), t164860, uint32_t(3)); }); });
{ double e_73336 = 0.0;
for (; (e_73336 < 6.0); (e_73336 = (e_73336 + 1.0))) {
(void)({ const Value t164863 = P14_73327; ({ const Value t164864[] = {listed({listed({Value((2.0 + (e_73336 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73336 * 2.4))), Value((2.2 + double(i32(e_73336) & i32(1.0)))), Value((4.4 + (e_73336 * 2.4))), Value(0.5)})}), ({ const Value t164865[] = {({ Value t164866 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t164866, double(i32(e_73336) & i32(1.0))); })}; call(mat5_73328, undefined, t164865, uint32_t(1)); }), Value(false)}; invoke(t164863, NM(481), SITE(110231), t164864, uint32_t(3)); }); });
} }
for (Walk t164867(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t164867.next();) { Value a2_73337 = t164867.now();
(void)({ const Value t164868 = P14_73327; ({ const Value t164869[] = {listed({listed({listed({a2_73337, Value(0.3)}), listed({a2_73337, Value(4.0)})})}), post2_73329, Value(Jmax(1.6, (0.34 * num(get(P14_73327, NM(235), SITE(110232))))))}; invoke(t164868, NM(246), SITE(110233), t164869, uint32_t(3)); }); });
}
(void)({ const Value t164870 = P14_73327; ({ const Value t164871[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73330}; invoke(t164870, NM(245), SITE(110234), t164871, uint32_t(2)); }); });
if (less(get(P14_73327, NM(235), SITE(110235)), Value(3.0), 1)) {
(void)({ const Value t164872 = P14_73327; ({ const Value t164873[] = {({ const Value t164874 = global(NM(154), SITE(110236)); ({ const Value t164875[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164874, NM(100), SITE(110237), t164875, uint32_t(2)); }); }), ({ const Value t164876[] = {K_73324, Value(0.14)}; call(G.dark2_2542, undefined, t164876, uint32_t(2)); }), Value(0.8)}; invoke(t164872, NM(246), SITE(110238), t164873, uint32_t(3)); }); });
}
double H6_73331 = 58.4; bool on13_73332 = ((less(get(get(K_73324, NM(121), SITE(110239)), NM(122), SITE(110240)), Value(8.0), 1) && less(get(get(K_73324, NM(121), SITE(110241)), NM(122), SITE(110242)), Value(21.0), 0)) && less(get(get(K_73324, NM(120), SITE(110243)), NM(103), SITE(110244)), Value(0.4), 0));
{ double e_73340 = 0.0;
for (; (e_73340 < 5.0); (e_73340 = (e_73340 + 1.0))) {
{
double a2_73341 = ((-16.0) + (e_73340 * 8.0));
(void)({ const Value t164878 = P14_73327; ({ const Value t164879[] = {Value((a2_73341 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t164880[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73328, undefined, t164880, uint32_t(1)); })}; invoke(t164878, NM(82), SITE(110245), t164879, uint32_t(5)); }); });
(void)({ const Value t164881 = P14_73327; ({ const Value t164882[] = {listed({listed({listed({Value(a2_73341), Value(0.2)}), listed({Value(a2_73341), Value(0.9)})})}), post2_73329, Value(2.0)}; invoke(t164881, NM(246), SITE(110246), t164882, uint32_t(3)); }); });
if (on13_73332) {
{
(void)({ const Value t164883[] = {K_73324, P14_73327, Value((num(add(get(i_73325, NM(77), SITE(110247)), Value(a2_73341))) - 1.15)), Value(H6_73331), ({ Obj* t164884 = object(6); copyInto(t164884, ({ const Value t164885 = K_73324; ({ const Value t164886[] = {({ Value t164887 = get(i_73325, NM(106), SITE(110248)); add(t164887, Value((e_73340 * 4.0))); })}; invoke(t164885, NM(353), SITE(110249), t164886, uint32_t(1)); }); })); t164884->put(NM(113), TX(866)); t164884->put(NM(538), TX(928)); t164884->put(NM(114), Value(1.0)); t164884->put(NM(143), Value(double(i32(e_73340) & i32(1.0)))); t164884->put(NM(144), TX(8342)); Value{t164884}; })}; call(G.folkAt_2547, undefined, t164883, uint32_t(5)); });
(void)({ const Value t164888[] = {K_73324, P14_73327, add(add(get(i_73325, NM(77), SITE(110250)), Value(a2_73341)), Value(1.15)), Value(H6_73331), ({ Obj* t164889 = object(6); copyInto(t164889, ({ const Value t164890 = K_73324; ({ const Value t164891[] = {add(({ Value t164892 = get(i_73325, NM(106), SITE(110251)); add(t164892, Value((e_73340 * 4.0))); }), Value(1.0))}; invoke(t164890, NM(353), SITE(110252), t164891, uint32_t(1)); }); })); t164889->put(NM(113), TX(866)); t164889->put(NM(538), TX(928)); t164889->put(NM(114), Value((-1.0))); t164889->put(NM(143), Value(1.0)); t164889->put(NM(144), TX(7807)); Value{t164889}; })}; call(G.folkAt_2547, undefined, t164888, uint32_t(5)); });
if (truthy(Jmod(e_73340, 2.0))) {
(void)({ const Value t164893[] = {K_73324, P14_73327, add(add(get(i_73325, NM(77), SITE(110253)), Value(a2_73341)), Value(2.6)), Value((H6_73331 + 0.4)), ({ Obj* t164894 = object(2); copyInto(t164894, ({ const Value t164895 = K_73324; ({ const Value t164896[] = {add(({ Value t164897 = get(i_73325, NM(106), SITE(110254)); add(t164897, Value((e_73340 * 4.0))); }), Value(2.0))}; invoke(t164895, NM(353), SITE(110255), t164896, uint32_t(1)); }); })); t164894->put(NM(114), Value((-1.0))); Value{t164894}; })}; call(G.folkAt_2547, undefined, t164893, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t164898 = P14_73327; ({ const Value t164899[] = {TX(8343), Value(0.0), Value(4.5), Value(0.8), ({ const Value t164900 = K_73324; ({ const Value t164901[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t164900, NM(233), SITE(110256), t164901, uint32_t(2)); }); })}; invoke(t164898, NM(37), SITE(110257), t164899, uint32_t(5)); }); });
(void)({ const Value t164902[] = {K_73324, P14_73327, ({ const Value t164903 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t164904[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164903, NM(16), SITE(110258), t164904, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t164902, uint32_t(6)); });
return undefined;
}
// oakgate 84889
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_73539 = c[0]; Value i_73540 = c[1]; Value T4_73541 = c[2]; 
Value P14_73542 = ({ const Value t165618[] = {K_73539, T4_73541}; call(G.P04_2540, undefined, t165618, uint32_t(2)); }); Value mat5_73543 = get(T4_73541, NM(240), SITE(110610)); Value br_73544 = ({ const Value t165619[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73543, undefined, t165619, uint32_t(1)); }); Value w_73545 = ({ const Value t165620[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73543, undefined, t165620, uint32_t(1)); });
for (Walk t165621(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165621.next();) { const Value t165622 = listOf(t165621.now()); Value x_73546 = element(t165622, 0.0); Value z_73547 = element(t165622, 1.0); Value h4_73548 = element(t165622, 2.0);
{
Value zz_73549 = add(get(i_73540, NM(108), SITE(110611)), z_73547); Value Q2_73550 = ({ const Value t165623[] = {K_73539, ({ const Value t165624 = K_73539; ({ const Value t165625[] = {add(get(i_73540, NM(77), SITE(110612)), x_73546), zz_73549}; invoke(t165624, NM(296), SITE(110613), t165625, uint32_t(2)); }); }), add(({ const Value t165626 = K_73539; ({ const Value t165627[] = {({ const Value t165628 = get(K_73539, NM(78), SITE(110614)); ({ const Value t165629[] = {add(get(i_73540, NM(77), SITE(110615)), x_73546), zz_73549}; invoke(t165628, NM(53), SITE(110616), t165629, uint32_t(2)); }); }), zz_73549}; invoke(t165626, NM(297), SITE(110617), t165627, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165630 = get(K_73539, NM(181), SITE(110618)); (num(t165630) / num(add(zz_73549, get(K_73539, NM(285), SITE(110619))))); })), get(T4_73541, NM(48), SITE(110620))}; call(G.pen5_2238, undefined, t165623, uint32_t(5)); });
(void)({ double t165640 = double(i32(num(({ Value t165631 = get(i_73540, NM(106), SITE(110621)); add(t165631, Value((num(x_73546) * 3.0))); }))) | i32(0.0)); f2910(K_73539, Q2_73550, Value(0.0), h4_73548, Value(t165640), ({ const Value t165632 = K_73539; ({ const Value t165633[] = {({ const Value t165634 = K_73539; ({ const Value t165635[] = {({ const Value t165636 = K_73539; ({ const Value t165637[] = {zz_73549, ({ const Value t165638 = get(K_73539, NM(171), SITE(110622)); ({ const Value t165639[] = {G.OAK_2537}; invoke(t165638, NM(267), SITE(110623), t165639, uint32_t(1)); }); })}; invoke(t165636, NM(284), SITE(110624), t165637, uint32_t(2)); }); }), get(get(K_73539, NM(171), SITE(110625)), NM(78), SITE(110626)), Value((0.3 * (1.0 - num(get(get(K_73539, NM(171), SITE(110627)), NM(263), SITE(110628))))))}; invoke(t165634, NM(234), SITE(110629), t165635, uint32_t(3)); }); })}; invoke(t165632, NM(233), SITE(110630), t165633, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165641 = P14_73542; ({ const Value t165642[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165643[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73543, undefined, t165643, uint32_t(1)); }), Value(false)}; invoke(t165641, NM(245), SITE(110631), t165642, uint32_t(3)); }); });
for (Walk t165644(listed({Value((-1.0)), Value(1.0)})); t165644.next();) { Value d_73551 = t165644.now();
{
(void)({ const Value t165645 = P14_73542; ({ const Value t165646[] = {listed({listed({Value((num(d_73551) * 4.6)), Value(0.0)}), listed({Value((num(d_73551) * 4.6)), Value(1.8)}), listed({Value((num(d_73551) * 9.0)), Value(1.7), Value((num(d_73551) * 13.0)), Value(1.0)}), listed({Value((num(d_73551) * 13.0)), Value(0.0)})}), br_73544}; invoke(t165645, NM(481), SITE(110632), t165646, uint32_t(2)); }); });
(void)({ const Value t165647 = P14_73542; ({ const Value t165648[] = {Value(((num(d_73551) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73544}; invoke(t165647, NM(82), SITE(110633), t165648, uint32_t(5)); }); });
(void)({ const Value t165649 = P14_73542; ({ const Value t165650[] = {Value(((num(d_73551) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73545}; invoke(t165649, NM(82), SITE(110634), t165650, uint32_t(5)); }); });
(void)({ const Value t165651 = P14_73542; ({ const Value t165652[] = {Value((num(d_73551) * 5.0)), Value(4.0), Value(0.42), w_73545}; invoke(t165651, NM(231), SITE(110635), t165652, uint32_t(4)); }); });
(void)({ const Value t165653 = P14_73542; ({ const Value t165654[] = {({ Arr* t165655 = array(4); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(0.2)}), listed({Value((num(d_73551) * 4.1)), Value(2.6)})})); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(2.6)}), listed({Value((num(d_73551) * 1.2)), Value(3.0)})})); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(0.4)}), listed({Value((num(d_73551) * 1.2)), Value(0.4)})})); spread(t165655, ({ const Value t165656 = global(NM(154), SITE(110636)); ({ const Value t165657[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11998, "", 2, {d_73551}, 2))}; invoke(t165656, NM(100), SITE(110637), t165657, uint32_t(2)); }); })); Value{t165655}; }), ({ const Value t165658[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73543, undefined, t165658, uint32_t(1)); }), Value(1.1)}; invoke(t165653, NM(246), SITE(110638), t165654, uint32_t(3)); }); });
}
}
(void)({ const Value t165659 = P14_73542; ({ const Value t165660[] = {({ Value t165661 = listed({TX(8353), TX(8354), TX(8355), TX(8356)}); element(t165661, Jmod(num(get(i_73540, NM(106), SITE(110639))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73545}; invoke(t165659, NM(37), SITE(110640), t165660, uint32_t(5)); }); });
(void)({ const Value t165662[] = {K_73539, P14_73542, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165662, uint32_t(6)); });
return undefined;
}
// function 85534
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74023 = c.fn->held_()[0]; const double dir_74028 = num(c.fn->held_()[1]); const Value u_74026 = c.fn->held_()[2]; const Value K_74022 = c.fn->held_()[3]; const Value T4_74024 = c.fn->held_()[4]; const Value f3_74025 = c.fn->held_()[5];   
{ double e_74029 = 0.0;
for (; (e_74029 < 2.0); (e_74029 = (e_74029 + 1.0))) {
{
Value X_74030 = ({ Value t167208 = get(q2_74023, NM(77), SITE(111463)); add(t167208, Value((dir_74028 * (num(u_74026) - (e_74029 * 7.0))))); }); Value P14_74031 = ({ const Value t167209[] = {K_74022, T4_74024, X_74030, Value(({ Value t167210 = add(get(q2_74023, NM(108), SITE(111464)), Value(2.0)); (num(t167210) - (e_74029 * 2.0)); })), Value(dir_74028)}; call(G.afloat3_2585, undefined, t167209, uint32_t(5)); }); double s2_74032 = std::sin(({ double t167211 = (num(get(K_74022, NM(123), SITE(111465))) * 2.0); (t167211 + e_74029); }));
(void)({ const Value t167212 = P14_74031; ({ const Value t167213[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167214[] = {(truthy(e_74029) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74025, undefined, t167214, uint32_t(1)); })}; invoke(t167212, NM(481), SITE(111466), t167213, uint32_t(2)); }); });
for (Walk t167215(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167215.next();) { const Value t167216 = listOf(t167215.now()); Value x_74033 = element(t167216, 0.0); Value k_74034 = element(t167216, 1.0);
{
(void)({ const Value t167217[] = {K_74022, P14_74031, x_74033, Value(0.2), ({ const Value t167218[] = {({ Value t167220 = G.SHADE_2472; element(t167220, Jmod(double(i32(num(add(({ Value t167219 = get(q2_74023, NM(110), SITE(111467)); add(t167219, Value((e_74029 * 2.0))); }), k_74034))) & i32(1023.0)), 6.0)); })}; call(f3_74025, undefined, t167218, uint32_t(1)); }), ({ const Value t167221[] = {(truthy(k_74034) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74025, undefined, t167221, uint32_t(1)); })}; call(G.body_2550, undefined, t167217, uint32_t(6)); });
(void)({ const Value t167222 = P14_74031; ({ const Value t167223[] = {listed({listed({listed({add(add(x_74033, Value(0.5)), Value((0.2 * s2_74032))), Value(1.3)}), listed({Value((num(add(x_74033, Value(0.2))) - (0.2 * s2_74032))), Value((-0.1))})})}), ({ const Value t167224[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74025, undefined, t167224, uint32_t(1)); }), Value(1.3)}; invoke(t167222, NM(246), SITE(111468), t167223, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// S10 85847
Value w12103(const Call& c) { (void)c;     Value w_74261 = c[0]; Value d_74262 = c[1]; Value h4_74263 = c[2]; Value m3_74264 = restArgs(c, 3); 
return made(SHAPE(1786), {listed({w_74261, d_74262, h4_74263}), Value(1.0), m3_74264});
}
// function 86235
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value e_74429 = c[0]; 
return ({ const Value t168226 = ({ const Value t168225[] = {e_74429}; call(G.night6_2616, undefined, t168225, uint32_t(1)); }); !truthy(t168226) ? t168226 : Value(less(get(get(e_74429, NM(120), SITE(112036)), NM(103), SITE(112037)), Value(0.05), 0)); });
}
// function 87769
Value w12268(const Call& c) { (void)c;     Value v_74773 = c[0]; Value i_74774 = c[1]; 
return (truthy(double(i32(num(i_74774)) & i32(1.0))) ? v_74773 : Value((-num(v_74773))));
}
// beds 88447
Value w12353(const Call& c) { (void)c;     Value E2_75248 = c[0]; 
for (Walk t169737(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t169737.next();) { const Value t169738 = listOf(t169737.now()); Value e_75249 = element(t169738, 0.0); Value dz_75250 = element(t169738, 1.0);
(void)({ const Value t169739 = E2_75248; ({ const Value t169740[] = {TX(8480), e_75249, dz_75250, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_75248, NM(110), SITE(112841))) * 3.0)), e_75249), Value(9.0)))) & i32(3.0)))}; invoke(t169739, NM(448), SITE(112842), t169740, uint32_t(6)); }); });
}
if (less(get(E2_75248, NM(923), SITE(112843)), Value(0.3), 1)) {
{
(void)({ const Value t169741 = E2_75248; ({ const Value t169742[] = {Value(1.0), Value((-1.2)), made(SHAPE(1839), {(truthy(double(i32(num(get(E2_75248, NM(110), SITE(112844)))) & i32(1.0))) ? TX(789) : TX(6746)), Value(2.0), TX(750), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t169741, NM(909), SITE(112845), t169742, uint32_t(4)); }); });
if (less(({ const Value t169743 = E2_75248; ({ const Value t169744[] = {Value(3.0)}; invoke(t169743, NM(126), SITE(112846), t169744, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169745 = E2_75248; ({ const Value t169746[] = {Value(2.0), Value(3.6), made(SHAPE(1840), {TX(762), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t169745, NM(909), SITE(112847), t169746, uint32_t(4)); }); });
}
}
}
return undefined;
}
// s 90523
Value w12454(const Call& c) { (void)c;     Value X_75570 = c[0]; 
return X_75570;
}
// r 91177
Value f12495(double n3_75707, Value sd_75700, Box* i_75701) { Globals& G = *now_; 
return ({ const Value t170775[] = {sd_75700, add(Value(20.0), i_75701->v), Value(n3_75707)}; call(G.hash_224, undefined, t170775, uint32_t(3)); });
}
// function 92478
Value w12575(const Call& c) { (void)c;   const Value T4_76193 = c.fn->held_()[0];  Value q2_76197 = c[0]; 
return ({ const Value t172247 = T4_76193; ({ const Value t172248[] = {q2_76197}; invoke(t172247, NM(633), SITE(114373), t172248, uint32_t(1)); }); });
}
// observatory 93228
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_76433 = c[0]; Value i_76434 = c[1]; Value T4_76435 = c[2]; 
Value P14_76436 = ({ const Value t172821[] = {K_76433, i_76434, T4_76435}; call(G.begin2_2897, undefined, t172821, uint32_t(3)); }); Value mat5_76437 = ({ const Value t172822[] = {K_76433, T4_76435}; call(G.matOf_2914, undefined, t172822, uint32_t(2)); }); const Value t172823 = K_76433; needObject(t172823); Value L3_76438 = get(t172823, NM(171), SITE(114736)); Value c2_76439 = get(t172823, NM(128), SITE(114737)); double a2_76440 = (0.75 + (0.15 * std::sin(num(({ double t172824 = (num(get(K_76433, NM(123), SITE(114738))) * 0.02); add(Value(t172824), get(i_76434, NM(106), SITE(114739))); })))));
(void)({ const Value t172825 = P14_76436; ({ const Value t172826[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172827[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76437, undefined, t172827, uint32_t(1)); })}; invoke(t172825, NM(82), SITE(114740), t172826, uint32_t(5)); }); });
(void)({ const Value t172828 = P14_76436; ({ const Value t172829[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172830[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76437, undefined, t172830, uint32_t(1)); })}; invoke(t172828, NM(481), SITE(114741), t172829, uint32_t(2)); }); });
(void)({ const Value t172831 = P14_76436; ({ const Value t172832[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172833[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76437, undefined, t172833, uint32_t(1)); })}; invoke(t172831, NM(245), SITE(114742), t172832, uint32_t(2)); }); });
double u_76441 = std::cos(a2_76440); double v_76442 = std::sin(a2_76440);
(void)({ const Value t172834 = P14_76436; ({ const Value t172835[] = {listed({f12625((-2.0), (-1.4), u_76441, v_76442), f12625(13.0, (-1.4), u_76441, v_76442), f12625(13.0, 1.4, u_76441, v_76442), f12625((-2.0), 1.4, u_76441, v_76442)}), ({ const Value t172836[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76437, undefined, t172836, uint32_t(1)); })}; invoke(t172834, NM(245), SITE(114743), t172835, uint32_t(2)); }); });
(void)({ const Value t172837 = P14_76436; ({ const Value t172838[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172839[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76437, undefined, t172839, uint32_t(1)); })}; invoke(t172837, NM(82), SITE(114744), t172838, uint32_t(5)); }); });
{ double e_76446 = 0.0;
for (; (e_76446 < 5.0); (e_76446 = (e_76446 + 1.0))) {
{
(void)({ const Value t172843 = ({ const Value t172841[] = {K_76433, ({ const Value t172842[] = {get(i_76434, NM(106), SITE(114745)), Value(e_76446)}; call(G.hash_224, undefined, t172842, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2237, undefined, t172841, uint32_t(3)); }); set(c2_76439, NM(25), t172843, SITE(114746)); t172843; });
(void)({ const Value t172844 = c2_76439; ({ const Value t172845[] = {({ const Value t172846 = P14_76436; ({ const Value t172847[] = {Value(((-13.0) + (e_76446 * 5.4)))}; invoke(t172846, NM(83), SITE(114747), t172847, uint32_t(1)); }); }), ({ const Value t172848 = P14_76436; ({ const Value t172849[] = {Value(6.4)}; invoke(t172848, NM(241), SITE(114748), t172849, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76436, NM(235), SITE(114749))))), Value((2.0 * num(get(P14_76436, NM(235), SITE(114750)))))}; invoke(t172844, NM(44), SITE(114751), t172845, uint32_t(4)); }); });
}
} }
(void)({ const Value t172850 = P14_76436; ({ const Value t172851[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172850, NM(246), SITE(114752), t172851, uint32_t(3)); }); });
(void)({ Value t172854 = ({ const Value t172852[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76437, undefined, t172852, uint32_t(1)); }); f3351(K_76433, P14_76436, 40.0, Value(9.0), Value(5.0), Value(1.1), t172854, ({ const Value t172853[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76437, undefined, t172853, uint32_t(1)); })); });
(void)({ L3_76438; undefined; });
return undefined;
}
// relay 93244
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76447 = c[0]; Value i_76448 = c[1]; Value T4_76449 = c[2]; 
Value P14_76450 = ({ const Value t172855[] = {K_76447, i_76448, T4_76449}; call(G.begin2_2897, undefined, t172855, uint32_t(3)); }); Value mat5_76451 = ({ const Value t172856[] = {K_76447, T4_76449}; call(G.matOf_2914, undefined, t172856, uint32_t(2)); });
(void)({ const Value t172857 = P14_76450; ({ const Value t172858[] = {f3353(P14_76450, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172857, NM(246), SITE(114753), t172858, uint32_t(3)); }); });
for (Walk t172859(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172859.next();) { const Value t172860 = listOf(t172859.now()); Value y_76452 = element(t172860, 0.0); Value a2_76453 = element(t172860, 1.0); Value R3_76454 = element(t172860, 2.0);
(void)({ double t172862 = (less(a2_76453, Value(1.0), 0) ? 2.0 : (-2.0)); f3351(K_76447, P14_76450, t172862, y_76452, R3_76454, a2_76453, ({ const Value t172861[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76451, undefined, t172861, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172863[] = {K_76447, P14_76450, Value(0.0), Value(53.0)}; call(G.blinker_2915, undefined, t172863, uint32_t(4)); });
(void)({ const Value t172864 = P14_76450; ({ const Value t172865[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172866[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76451, undefined, t172866, uint32_t(1)); })}; invoke(t172864, NM(82), SITE(114754), t172865, uint32_t(5)); }); });
(void)({ const Value t172867 = P14_76450; ({ const Value t172868[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172869[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76451, undefined, t172869, uint32_t(1)); })}; invoke(t172867, NM(82), SITE(114755), t172868, uint32_t(5)); }); });
return undefined;
}
// drillhole 93304
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76508 = c[0]; Value i_76509 = c[1]; Value T4_76510 = c[2]; 
Value P14_76511 = ({ const Value t172969[] = {K_76508, i_76509, T4_76510}; call(G.begin2_2897, undefined, t172969, uint32_t(3)); }); Value mat5_76512 = ({ const Value t172970[] = {K_76508, T4_76510}; call(G.matOf_2914, undefined, t172970, uint32_t(2)); }); const Value t172971 = K_76508; needObject(t172971); Value c2_76513 = get(t172971, NM(128), SITE(114806)); Value L3_76514 = get(t172971, NM(171), SITE(114807)); Value time_76515 = get(t172971, NM(123), SITE(114808));
(void)({ const Value t172972 = P14_76511; ({ const Value t172973[] = {f3353(P14_76511, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t172972, NM(246), SITE(114809), t172973, uint32_t(3)); }); });
(void)({ const Value t172974 = P14_76511; ({ const Value t172975[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t172976[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76512, undefined, t172976, uint32_t(1)); })}; invoke(t172974, NM(82), SITE(114810), t172975, uint32_t(5)); }); });
(void)({ const Value t172981 = ({ const Value t172977 = K_76508; ({ const Value t172978[] = {({ const Value t172979 = K_76508; ({ const Value t172980[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76514, NM(203), SITE(114811)))))}; invoke(t172979, NM(234), SITE(114812), t172980, uint32_t(3)); }); })}; invoke(t172977, NM(233), SITE(114813), t172978, uint32_t(1)); }); }); set(c2_76513, NM(25), t172981, SITE(114814)); t172981; });
(void)({ const Value t172982 = c2_76513; invoke(t172982, NM(159), SITE(114815), nullptr, uint32_t(0)); });
(void)({ const Value t172983 = c2_76513; ({ const Value t172984[] = {({ const Value t172985 = P14_76511; ({ const Value t172986[] = {Value(0.0)}; invoke(t172985, NM(83), SITE(114816), t172986, uint32_t(1)); }); }), ({ const Value t172987 = P14_76511; ({ const Value t172988[] = {Value((-0.1))}; invoke(t172987, NM(241), SITE(114817), t172988, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76511, NM(235), SITE(114818))))), Value((0.9 * num(get(P14_76511, NM(235), SITE(114819))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172983, NM(160), SITE(114820), t172984, uint32_t(7)); }); });
(void)({ const Value t172989 = c2_76513; invoke(t172989, NM(161), SITE(114821), nullptr, uint32_t(0)); });
(void)({ const Value t172990 = c2_76513; invoke(t172990, NM(163), SITE(114822), nullptr, uint32_t(0)); });
const Value t172992 = listOf(({ const Value t172991[] = {add(time_76515, Value(Jmod(num(get(i_76509, NM(106), SITE(114823))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2900, undefined, t172991, uint32_t(3)); })); Value y_76516 = element(t172992, 0.0); Value b_76517 = add(Value(9.0), y_76516);
(void)({ const Value t172993 = P14_76511; ({ const Value t172994[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76517, Value(2.0))})})}), null, Value(1.0)}; invoke(t172993, NM(246), SITE(114824), t172994, uint32_t(3)); }); });
(void)({ const Value t172995 = P14_76511; ({ const Value t172996[] = {listed({listed({Value((-1.4)), Value((num(b_76517) - 2.6))}), listed({Value((-1.6)), add(b_76517, Value(1.0))}), listed({Value((-1.4)), add(b_76517, Value(2.2)), Value(0.0), add(b_76517, Value(2.2))}), listed({Value(1.4), add(b_76517, Value(2.2)), Value(1.6), add(b_76517, Value(1.0))}), listed({Value(1.4), Value((num(b_76517) - 2.6))})}), ({ const Value t172997[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76512, undefined, t172997, uint32_t(1)); })}; invoke(t172995, NM(481), SITE(114825), t172996, uint32_t(2)); }); });
(void)({ const Value t172998 = P14_76511; ({ const Value t172999[] = {Value(0.0), add(b_76517, Value(0.4)), Value(0.7), ({ const Value t173000[] = {K_76508, Value(0.3), G.CYAN2_2889}; call(G.pane3_2237, undefined, t173000, uint32_t(3)); }), Value(true)}; invoke(t172998, NM(231), SITE(114826), t172999, uint32_t(5)); }); });
(void)({ const Value t173001 = P14_76511; ({ const Value t173002[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t173003[] = {element(G.HULL4_2894, 1.0)}; call(mat5_76512, undefined, t173003, uint32_t(1)); })}; invoke(t173001, NM(82), SITE(114827), t173002, uint32_t(5)); }); });
(void)({ const Value t173004 = P14_76511; ({ const Value t173005[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t173006[] = {K_76508, Value(0.5)}; call(G.pane3_2237, undefined, t173006, uint32_t(2)); })}; invoke(t173004, NM(82), SITE(114828), t173005, uint32_t(5)); }); });
(void)({ const Value t173007 = P14_76511; ({ const Value t173008[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173009[] = {K_76508, Value(0.6)}; call(G.pane3_2237, undefined, t173009, uint32_t(2)); })}; invoke(t173007, NM(82), SITE(114829), t173008, uint32_t(5)); }); });
(void)({ Value t173012 = ({ const Value t173010[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76512, undefined, t173010, uint32_t(1)); }); f3351(K_76508, P14_76511, 28.0, Value(5.0), Value(2.4), Value(0.8), t173012, ({ const Value t173011[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76512, undefined, t173011, uint32_t(1)); })); });
(void)({ const Value t173013[] = {K_76508, Value((num(get(i_76509, NM(77), SITE(114830))) - 9.0)), Value((num(get(i_76509, NM(108), SITE(114831))) - 2.0)), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.who_2907, undefined, t173013, uint32_t(4)); });
return undefined;
}
// roof2 94074
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76880 = c[0]; Value P14_76881 = c[1]; Value x_76882 = c[2]; Value w_76883 = c[3]; Value y_76884 = c[4]; Value h4_76885 = c[5]; Value col_76886 = c[6]; Value t173747 = c[7]; if (t173747.undef()) t173747 = Value(object()); Value o_76887 = t173747; 
const Value t173748 = K_76880; needObject(t173748); Value c2_76888 = get(t173748, NM(128), SITE(115276)); Value kind3_76889 = ({ const Value t173749 = get(o_76887, NM(56), SITE(115277)); truthy(t173749) ? t173749 : TX(2291); }); Value e_76890 = ({ const Value t173750 = get(o_76887, NM(924), SITE(115278)); !t173750.none() ? t173750 : Value(1.4); }); Value W8_76891 = add(Value((num(w_76883) / 2.0)), e_76890); Value up6_76892 = ({ const Value t173751 = get(o_76887, NM(635), SITE(115279)); !t173751.none() ? t173751 : Value((0.05 * num(W8_76891))); }); Value R3_76893 = (equal(kind3_76889, TX(158)) ? ({ double t173753 = (num(w_76883) / 2.0); add(Value(t173753), ({ const Value t173752 = get(o_76887, NM(1291), SITE(115280)); !t173752.none() ? t173752 : Value(0.5); })); }) : Value((equal(kind3_76889, TX(163)) ? Jmax(0.6, ({ double t173754 = (num(w_76883) / 2.0); (t173754 - (num(h4_76885) * 1.05)); })) : Jmax(1.0, (num(w_76883) * 0.36))))); double k_76894 = (equal(kind3_76889, TX(158)) ? 1.0 : 0.46); Value t_76895 = ({ const Value t173755 = get(o_76887, NM(1000), SITE(115281)); !t173755.none() ? t173755 : Value(Jmax(0.16, (num(h4_76885) * 0.07))); }); Value l_76896 = Value(array()); double n3_76897 = 7.0;
if (equal(kind3_76889, TX(158))) {
{
(void)({ const Value t173756 = l_76896; ({ const Value t173757[] = {listed({Value((num(x_76882) - num(R3_76893))), y_76884}), listed({Value(((num(x_76882) - num(R3_76893)) + 0.12)), add(y_76884, h4_76885)})}; invoke(t173756, NM(2), SITE(115282), t173757, uint32_t(2)); }); });
(void)({ const Value t173758 = l_76896; ({ const Value t173759[] = {listed({Value((num(add(x_76882, R3_76893)) - 0.12)), add(y_76884, h4_76885)}), listed({add(x_76882, R3_76893), y_76884})}; invoke(t173758, NM(2), SITE(115283), t173759, uint32_t(2)); }); });
(void)({ const Value t173760 = P14_76881; ({ const Value t173761[] = {l_76896, col_76886}; invoke(t173760, NM(245), SITE(115284), t173761, uint32_t(2)); }); });
}
} else {
{
{ double i_76901 = 0.0;
for (; (i_76901 <= n3_76897); (i_76901 = (i_76901 + 1.0))) {
{
double u_76902 = (i_76901 / n3_76897); double v_76903 = (((u_76902 * u_76902) * 0.4) + (u_76902 * 0.6));
(void)({ const Value t173763 = l_76896; ({ const Value t173764[] = {listed({Value((num(x_76882) - num(({ const Value t173765[] = {W8_76891, Value((num(R3_76893) * 1.04)), Value(u_76902)}; call(G.mix3_221, undefined, t173765, uint32_t(3)); })))), ({ Value t173766 = add(y_76884, Value((num(up6_76892) * Jpow((1.0 - u_76902), 3.0)))); add(t173766, Value(((num(h4_76885) * k_76894) * v_76903))); })})}; invoke(t173763, NM(2), SITE(115285), t173764, uint32_t(1)); }); });
}
} }
if (equal(kind3_76889, TX(2291))) {
(void)({ const Value t173767 = l_76896; ({ const Value t173768[] = {listed({Value((num(x_76882) - num(R3_76893))), add(add(y_76884, Value((num(h4_76885) * k_76894))), Value(0.02))}), listed({Value((num(x_76882) - (num(R3_76893) * 0.985))), add(y_76884, h4_76885)})}; invoke(t173767, NM(2), SITE(115286), t173768, uint32_t(2)); }); });
} else {
(void)({ const Value t173769 = l_76896; ({ const Value t173770[] = {listed({Value((num(x_76882) - (num(R3_76893) * 0.96))), add(y_76884, h4_76885)})}; invoke(t173769, NM(2), SITE(115287), t173770, uint32_t(1)); }); });
}
Value m3_76900 = lengthOf(l_76896, SITE(115288));
{ double i_76904 = (num(m3_76900) - 1.0);
for (; (i_76904 >= 0.0); (i_76904 = (i_76904 - 1.0))) {
(void)({ const Value t173772 = l_76896; ({ const Value t173773[] = {listed({Value(({ double t173774 = (2.0 * num(x_76882)); (t173774 - num(element(element(l_76896, i_76904), 0.0))); })), element(element(l_76896, i_76904), 1.0)})}; invoke(t173772, NM(2), SITE(115289), t173773, uint32_t(1)); }); });
} }
{ double i_76905 = n3_76897;
for (; (i_76905 >= (-n3_76897)); (i_76905 = (i_76905 - 1.0))) {
{
double u_76906 = (i_76905 / n3_76897);
(void)({ const Value t173776 = l_76896; ({ const Value t173777[] = {listed({add(x_76882, Value((u_76906 * num(W8_76891)))), add(y_76884, Value((num(up6_76892) * Jpow(std::fabs(u_76906), 4.0))))})}; invoke(t173776, NM(2), SITE(115290), t173777, uint32_t(1)); }); });
}
} }
(void)({ const Value t173778 = P14_76881; ({ const Value t173779[] = {l_76896, col_76886}; invoke(t173778, NM(245), SITE(115291), t173779, uint32_t(2)); }); });
}
}
if ((less(get(P14_76881, NM(235), SITE(115292)), Value(2.4), 1) && !truthy(get(o_76887, NM(107), SITE(115293))))) {
{
Value g_76907 = Value(array()); double s2_76908 = ({ Value t173781 = ({ const Value t173780 = get(o_76887, NM(169), SITE(115294)); truthy(t173780) ? t173780 : Value(0.46); }); Jmax(num(t173781), (3.0 / num(get(P14_76881, NM(235), SITE(115295))))); }); Value a2_76909 = (equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891);
{ double q3_76910 = ((-num(a2_76909)) + s2_76908);
for (; less(Value(q3_76910), a2_76909, 0); (void)(q3_76910 = (q3_76910 + s2_76908))) {
{
double u_76911 = (q3_76910 / num(a2_76909)); Value top2_76912 = (less(Value(std::fabs(q3_76910)), R3_76893, 0) ? h4_76885 : Value(({ double t173785 = (num(h4_76885) * k_76894); (t173785 * Jpow(num(({ const Value t173783[] = {Value(({ double t173784 = (num(a2_76909) - std::fabs(q3_76910)); (t173784 / (num(a2_76909) - num(R3_76893))); }))}; call(G.clamp4_220, undefined, t173783, uint32_t(1)); })), 1.25)); })));
if (less(top2_76912, Value((num(h4_76885) * 0.12)), 1)) {
(void)({ const Value t173786 = g_76907; ({ const Value t173787[] = {listed({listed({add(x_76882, Value(q3_76910)), add(add(y_76884, Value((num(up6_76892) * Jpow(std::fabs(u_76911), 4.0)))), t_76895)}), listed({add(x_76882, Value(({ double t173789 = q3_76910; (t173789 * num((equal(kind3_76889, TX(158)) ? Value(1.0) : ({ const Value t173788[] = {Value(1.0), Value((num(R3_76893) / num(a2_76909))), Value((num(top2_76912) / num(h4_76885)))}; call(G.mix3_221, undefined, t173788, uint32_t(3)); })))); }))), Value(({ Value t173790 = add(y_76884, top2_76912); (num(t173790) - (0.05 * num(h4_76885))); }))})})}; invoke(t173786, NM(2), SITE(115296), t173787, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173791 = P14_76881; ({ const Value t173792[] = {g_76907, ({ const Value t173793[] = {K_76880, Value(0.13)}; call(G.shade7_2970, undefined, t173793, uint32_t(2)); }), Value(0.7)}; invoke(t173791, NM(246), SITE(115297), t173792, uint32_t(3)); }); });
}
}
if (truthy(get(o_76887, NM(1541), SITE(115298)))) {
{
(void)({ const Value t173794 = P14_76881; ({ const Value t173795[] = {({ const Value t173796 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173797[] = {Value(function(w12718, "", 1, {x_76882, W8_76891, R3_76893, y_76884, h4_76885}, 2))}; invoke(t173796, NM(16), SITE(115299), t173797, uint32_t(1)); }); }), ({ const Value t173798[] = {K_76880, Value(0.08)}; call(G.shade7_2970, undefined, t173798, uint32_t(2)); }), Value(0.8)}; invoke(t173794, NM(246), SITE(115300), t173795, uint32_t(3)); }); });
}
}
(void)({ const Value t173799 = P14_76881; ({ const Value t173800[] = {listed({listed({Value((num(x_76882) - num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)))), add(y_76884, (equal(kind3_76889, TX(158)) ? Value(0.0) : up6_76892))}), listed({Value((num(x_76882) - (num(W8_76891) * 0.5))), y_76884, x_76882, y_76884}), listed({add(x_76882, Value((num(W8_76891) * 0.5))), y_76884, add(x_76882, (equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)), add(y_76884, (equal(kind3_76889, TX(158)) ? Value(0.0) : up6_76892))}), listed({add(x_76882, Value((num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)) * 0.98))), Value(({ double t173801 = (num(y_76884) - num(t_76895)); (t173801 + (equal(kind3_76889, TX(158)) ? 0.0 : (num(up6_76892) * 0.8))); }))}), listed({add(x_76882, Value((num(W8_76891) * 0.5))), Value((num(y_76884) - num(t_76895))), x_76882, Value((num(y_76884) - num(t_76895)))}), listed({Value((num(x_76882) - (num(W8_76891) * 0.5))), Value((num(y_76884) - num(t_76895))), Value((num(x_76882) - (num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)) * 0.98))), Value(({ double t173802 = (num(y_76884) - num(t_76895)); (t173802 + (equal(kind3_76889, TX(158)) ? 0.0 : (num(up6_76892) * 0.8))); }))})}), ({ const Value t173803 = K_76880; ({ const Value t173804[] = {({ const Value t173805 = K_76880; ({ const Value t173806[] = {({ const Value t173807 = get(K_76880, NM(171), SITE(115301)); ({ const Value t173808[] = {({ const Value t173809 = get(o_76887, NM(1290), SITE(115302)); truthy(t173809) ? t173809 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173807, NM(267), SITE(115303), t173808, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.25)}; invoke(t173805, NM(234), SITE(115304), t173806, uint32_t(3)); }); })}; invoke(t173803, NM(233), SITE(115305), t173804, uint32_t(1)); }); }), Value(false)}; invoke(t173799, NM(481), SITE(115306), t173800, uint32_t(3)); }); });
Value rr2_76898 = (equal(kind3_76889, TX(158)) ? Value((num(R3_76893) - 0.1)) : R3_76893); Value q2_76899 = ({ const Value t173810 = get(o_76887, NM(1066), SITE(115307)); truthy(t173810) ? t173810 : col_76886; });
(void)({ const Value t173811 = P14_76881; ({ const Value t173812[] = {Value((num(x_76882) - num(rr2_76898))), Value((num(add(y_76884, h4_76885)) - 0.02)), Value((num(rr2_76898) * 2.0)), Value(Jmax(0.16, (num(h4_76885) * 0.085))), q2_76899}; invoke(t173811, NM(82), SITE(115308), t173812, uint32_t(5)); }); });
if ((!equal(get(o_76887, NM(503), SITE(115309)), Value(false)) && less(get(P14_76881, NM(235), SITE(115310)), Value(2.0), 1))) {
for (Walk t173813(listed({Value((-1.0)), Value(1.0)})); t173813.next();) { Value d_76914 = t173813.now();
(void)({ const Value t173814 = P14_76881; ({ const Value t173815[] = {listed({listed({add(x_76882, Value((num(d_76914) * num(rr2_76898)))), Value((num(add(y_76884, h4_76885)) - 0.05))}), listed({add(x_76882, Value((num(d_76914) * num(add(rr2_76898, Value(0.1)))))), ({ Value t173816 = add(y_76884, h4_76885); add(t173816, Value((num(h4_76885) * 0.2))); })}), listed({add(x_76882, Value((num(d_76914) * (num(rr2_76898) - 0.16)))), ({ Value t173817 = add(y_76884, h4_76885); add(t173817, Value((num(h4_76885) * 0.085))); })})}), q2_76899}; invoke(t173814, NM(245), SITE(115311), t173815, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94194
Value w12734(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77013 = c.fn->held_()[0]; const Value n3_77011 = c.fn->held_()[1]; const Value wide4_77012 = c.fn->held_()[2]; const Value lay3_77017 = c.fn->held_()[3]; const Value high4_77014 = c.fn->held_()[4]; const Value rx_77015 = c.fn->held_()[5]; const Value ry_77016 = c.fn->held_()[6];  Value s2_77018 = c[0]; 
Value fork2_77019 = add(low9_77013, Value(0.06)); Value m3_77020 = listed({({ const Value t173992[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77019, Value(0.03), Value(0.022)}; call(G.stick3_2249, undefined, t173992, uint32_t(6)); })}); Value bark2_77021 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77019}), listed({Value((-0.008)), add(fork2_77019, Value(0.1))}), listed({Value(0.008), add(fork2_77019, Value(0.1))}), listed({Value(0.022), fork2_77019}), listed({Value(0.034), Value(0.0)})});
{ double i_77024 = 0.0;
for (; less(Value(i_77024), n3_77011, 0); (i_77024 = (i_77024 + 1.0))) {
{
Value a2_77025 = add(Value((i_77024 * 2.4)), s2_77018); double q2_77026 = std::sqrt(((i_77024 + 0.5) / num(n3_77011))); double x_77027 = ({ double t173994 = ((std::cos(num(a2_77025)) * num(wide4_77012)) * q2_77026); (t173994 * (truthy(lay3_77017) ? 1.0 : 0.92)); }); Value y_77028 = ({ const Value t173995[] = {add(low9_77013, Value(0.1)), high4_77014, Value((0.5 + ((0.5 * std::sin(num(a2_77025))) * q2_77026)))}; call(G.mix3_221, undefined, t173995, uint32_t(3)); });
(void)({ const Value t173996 = m3_77020; ({ const Value t173997[] = {({ const Value t173998[] = {Value(({ double t173999 = (num(s2_77018) * 13.0); (t173999 + i_77024); })), Value(x_77027), y_77028, Value((num(rx_77015) * (0.8 + (0.5 * num(({ const Value t174000[] = {s2_77018, Value(i_77024)}; call(G.hash_224, undefined, t174000, uint32_t(2)); })))))), Value((num(ry_77016) * (0.8 + (0.5 * num(({ const Value t174001[] = {s2_77018, Value(i_77024), Value(2.0)}; call(G.hash_224, undefined, t174001, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2252, undefined, t173998, uint32_t(7)); })}; invoke(t173996, NM(2), SITE(115385), t173997, uint32_t(1)); }); });
}
} }
{ double i_77029 = 0.0;
for (; (i_77029 < 5.0); (i_77029 = (i_77029 + 1.0))) {
{
double x_77030 = (((((i_77029 / 4.0) * 2.0) - 1.0) * num(wide4_77012)) * 0.62);
(void)({ const Value t174003 = m3_77020; ({ const Value t174004[] = {({ const Value t174005[] = {Value(0.0), Value((num(low9_77013) * 0.8)), Value(x_77030), ({ const Value t174006[] = {low9_77013, high4_77014, Value(0.5)}; call(G.mix3_221, undefined, t174006, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2249, undefined, t174005, uint32_t(6)); })}; invoke(t174003, NM(2), SITE(115386), t174004, uint32_t(1)); }); });
}
} }
Value g_77022 = ({ const Value t174007[] = {m3_77020}; call(G.many3_2248, undefined, t174007, uint32_t(1)); }); Value f3_77023 = Value(array());
{ double i_77031 = 0.0;
for (; (i_77031 <= 14.0); (i_77031 = (i_77031 + 1.0))) {
{
double a2_77032 = ((-0.25) + (((M_PI + 0.5) * i_77031) / 14.0));
(void)({ const Value t174009 = f3_77023; ({ const Value t174010[] = {listed({Value(({ double t174012 = (std::cos(a2_77032) * num(add(wide4_77012, Value((num(rx_77015) * 0.6))))); (t174012 * (1.0 - (0.1 * num(({ const Value t174011[] = {s2_77018, Value(i_77031), Value(5.0)}; call(G.hash_224, undefined, t174011, uint32_t(3)); }))))); })), Value(({ double t174015 = (num(add(low9_77013, high4_77014)) / 2.0); (t174015 + ({ double t174014 = (std::sin(a2_77032) * num(add(Value(((num(high4_77014) - num(low9_77013)) / 2.0)), ry_77016))); (t174014 * (1.0 - (0.08 * num(({ const Value t174013[] = {s2_77018, Value(i_77031), Value(6.0)}; call(G.hash_224, undefined, t174013, uint32_t(3)); }))))); })); }))})}; invoke(t174009, NM(2), SITE(115387), t174010, uint32_t(1)); }); });
}
} }
(void)({ const Value t174016 = bark2_77021; set(g_77022, NM(209), t174016, SITE(115388)); t174016; });
(void)({ const double t174017 = 22.0; set(g_77022, NM(1419), Value(t174017), SITE(115389)); t174017; });
(void)({ const Value t174019 = ({ Arr* t174018 = array(5); t174018->push(listed({Value(0.025), Value(0.0)})); t174018->push(listed({Value(0.02), low9_77013})); spread(t174018, f3_77023); t174018->push(listed({Value((-0.02)), low9_77013})); t174018->push(listed({Value((-0.025)), Value(0.0)})); Value{t174018}; }); set(g_77022, NM(337), t174019, SITE(115390)); t174019; });
return g_77022;
}
// function 97204
Value w12861(const Call& c) { (void)c;   Box* q2_77747 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77750 = c[0]; Value e_77751 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77751)) / 12.0))), Value(f12860((num(e_77751) / 12.0), q2_77747))});
}
// schoolkids 98354
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78506 = c[0]; Value q2_78507 = c[1]; Value T4_78508 = c[2]; 
bool small11_78509 = less(({ const Value t177545 = T4_78508; ({ const Value t177546[] = {Value(5.0)}; invoke(t177545, NM(126), SITE(117179), t177546, uint32_t(1)); }); }), Value(0.45), 0); double n3_78510 = (2.0 + double(i32((num(({ const Value t177547 = T4_78508; ({ const Value t177548[] = {Value(3.0)}; invoke(t177547, NM(126), SITE(117180), t177548, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177549[] = {K_78506, q2_78507, T4_78508, Value(n3_78510), Value(60.0), Value((small11_78509 ? 0.95 : 1.25)), Value(function(w12973, "", 4, {K_78506, q2_78507, Value(small11_78509)}, 2))}; call(G.walkers3_3112, undefined, t177549, uint32_t(7)); });
return undefined;
}
// potplants 98726
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value K_78791 = c[0]; Value q2_78792 = c[1]; Value T4_78793 = c[2]; 
Value P14_78794 = ({ const Value t178426[] = {K_78791, T4_78793}; call(G.at7_3108, undefined, t178426, uint32_t(2)); }); Value f3_78795 = ({ const Value t178427[] = {K_78791}; call(G.near6_2235, undefined, t178427, uint32_t(1)); }); double n3_78796 = 6.0; Value d_78797 = ({ const Value t178428[] = {K_78791}; call(G.dayOf2_2950, undefined, t178428, uint32_t(1)); });
(void)({ const Value t178429 = T4_78793; ({ const Value t178430[] = {get(T4_78793, NM(7), SITE(117683)), get(T4_78793, NM(8), SITE(117684)), Value(1.7)}; invoke(t178429, NM(315), SITE(117685), t178430, uint32_t(3)); }); });
{ double e_78798 = 0.0;
for (; (e_78798 < n3_78796); (e_78798 = (e_78798 + 1.0))) {
{
double a2_78799 = ((e_78798 - ((n3_78796 - 1.0) / 2.0)) * 0.55); double h4_78800 = (0.5 + (0.6 * num(({ const Value t178432[] = {get(q2_78792, NM(110), SITE(117686)), Value(e_78798)}; call(G.hash_224, undefined, t178432, uint32_t(2)); }))));
(void)({ const Value t178433 = P14_78794; ({ const Value t178434[] = {Value((a2_78799 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178435[] = {({ Value t178438 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178438, ({ const Value t178436[] = {({ Value t178437 = get(q2_78792, NM(110), SITE(117687)); add(t178437, Value(e_78798)); }), Value(3.0)}; call(G.mod2_3016, undefined, t178436, uint32_t(2)); })); })}; call(f3_78795, undefined, t178435, uint32_t(1)); })}; invoke(t178433, NM(82), SITE(117688), t178434, uint32_t(5)); }); });
(void)({ const Value t178439 = P14_78794; ({ const Value t178440[] = {({ const Value t178441[] = {({ Value t178442 = get(q2_78792, NM(110), SITE(117689)); add(t178442, Value(e_78798)); }), Value(a2_78799), Value((0.28 + (h4_78800 * 0.5))), Value(0.26), Value((h4_78800 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2252, undefined, t178441, uint32_t(7)); }), ({ const Value t178443[] = {({ Value t178444 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178444, Jmod(e_78798, 3.0)); })}; call(f3_78795, undefined, t178443, uint32_t(1)); }), Value(less(get(P14_78794, NM(235), SITE(117690)), Value(12.0), 1))}; invoke(t178439, NM(245), SITE(117691), t178440, uint32_t(3)); }); });
if ((less(({ const Value t178445[] = {get(q2_78792, NM(110), SITE(117692)), Value(e_78798), Value(4.0)}; call(G.hash_224, undefined, t178445, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78791, NM(332), SITE(117693)), Value(0.3), 0))) {
{ double k_78801 = 0.0;
for (; (k_78801 < 4.0); (k_78801 = (k_78801 + 1.0))) {
(void)({ const Value t178447 = P14_78794; ({ const Value t178448[] = {Value((a2_78799 + (0.28 * (num(({ const Value t178449[] = {get(q2_78792, NM(110), SITE(117694)), Value(e_78798), Value((k_78801 + 5.0))}; call(G.hash_224, undefined, t178449, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78800 * (0.25 + (0.5 * num(({ const Value t178450[] = {get(q2_78792, NM(110), SITE(117695)), Value(e_78798), Value((k_78801 + 9.0))}; call(G.hash_224, undefined, t178450, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178451[] = {((less(d_78797, Value(154.0), 1) && less(d_78797, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78797, Value(200.0), 1) && less(d_78797, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178452 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178452, Jmod(k_78801, 3.0)); })))}; call(f3_78795, undefined, t178451, uint32_t(1)); }), Value(false)}; invoke(t178447, NM(231), SITE(117696), t178448, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// squiddry 98931
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78937 = c[0]; Value q2_78938 = c[1]; Value T4_78939 = c[2]; 
Value P14_78940 = ({ const Value t178883[] = {K_78937, T4_78939}; call(G.at7_3108, undefined, t178883, uint32_t(2)); }); Value f3_78941 = ({ const Value t178884[] = {K_78937}; call(G.near6_2235, undefined, t178884, uint32_t(1)); });
for (Walk t178885(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178885.next();) { Value a2_78942 = t178885.now();
(void)({ const Value t178886 = P14_78940; ({ const Value t178887[] = {listed({listed({listed({a2_78942, Value(0.0)}), listed({a2_78942, Value(1.9)})})}), ({ const Value t178888[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78941, undefined, t178888, uint32_t(1)); }), Value(1.4)}; invoke(t178886, NM(246), SITE(117993), t178887, uint32_t(3)); }); });
}
(void)({ const Value t178889 = P14_78940; ({ const Value t178890[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78939, NM(239), SITE(117994)), Value(0.8)}; invoke(t178889, NM(246), SITE(117995), t178890, uint32_t(3)); }); });
{ double e_78943 = 0.0;
for (; (e_78943 < 26.0); (e_78943 = (e_78943 + 1.0))) {
{
double a2_78944 = ((-2.9) + (Jmod(e_78943, 13.0) * 0.47)); double y_78945 = ((e_78943 < 13.0) ? 1.8 : 1.1); double sw_78946 = (0.05 * std::sin(({ double t178892 = (num(get(K_78937, NM(123), SITE(117996))) * 2.2); (t178892 + e_78943); })));
(void)({ const Value t178893 = P14_78940; ({ const Value t178894[] = {listed({listed({Value((a2_78944 - 0.1)), Value(y_78945)}), listed({Value((a2_78944 + 0.1)), Value(y_78945)}), listed({Value(((a2_78944 + 0.16) + sw_78946)), Value((y_78945 - 0.14))}), listed({Value(((a2_78944 + 0.07) + sw_78946)), Value((y_78945 - 0.42))}), listed({Value(((a2_78944 - 0.05) + sw_78946)), Value((y_78945 - 0.42))}), listed({Value(((a2_78944 - 0.14) + sw_78946)), Value((y_78945 - 0.14))})}), ({ const Value t178895[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78941, undefined, t178895, uint32_t(1)); }), Value(false)}; invoke(t178893, NM(245), SITE(117997), t178894, uint32_t(3)); }); });
}
} }
return undefined;
}
// lorry 102896
Value w13306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80252 = c[0]; Value d_80253 = c[1]; Value c2_80254 = c[2]; Value t181100 = c[3]; if (t181100.undef()) t181100 = Value(6.0); Value people9_80255 = t181100; 
(void)({ const Value t181101 = self; ({ const Value t181102[] = {add(X_80252, Value(3.0)), d_80253}; invoke(t181101, NM(53), SITE(119378), t181102, uint32_t(2)); }); });
Value D9_80256 = add(d_80253, Value(2.2)); Value hue3_80257 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181103 = self; ({ const Value t181104[] = {X_80252, add(X_80252, Value(5.0)), d_80253, D9_80256, Value(0.95), Value(1.15), get(G.C2_3305, NM(621), SITE(119379))}; invoke(t181103, NM(82), SITE(119380), t181104, uint32_t(7)); }); });
(void)({ const Value t181105 = self; ({ const Value t181106[] = {X_80252, add(X_80252, Value(5.0)), Value(1.15), Value(1.95), d_80253, c2_80254}; invoke(t181105, NM(341), SITE(119381), t181106, uint32_t(6)); }); });
(void)({ const Value t181107 = self; ({ const Value t181108[] = {X_80252, add(X_80252, Value(5.0)), Value(1.15), Value(1.95), D9_80256, ({ const Value t181109[] = {c2_80254, Value(0.7)}; call(G.dim6_3304, undefined, t181109, uint32_t(2)); })}; invoke(t181107, NM(341), SITE(119382), t181108, uint32_t(6)); }); });
(void)({ const Value t181110 = self; ({ const Value t181111[] = {X_80252, d_80253, D9_80256, Value(1.15), Value(1.95), ({ const Value t181112[] = {c2_80254, Value(0.8)}; call(G.dim6_3304, undefined, t181112, uint32_t(2)); })}; invoke(t181110, NM(84), SITE(119383), t181111, uint32_t(6)); }); });
{ double i_80258 = 0.0;
for (; (i_80258 < 5.0); (i_80258 = (i_80258 + 1.0))) {
{
(void)({ const Value t181114 = self; ({ const Value t181115[] = {({ Value t181116 = add(X_80252, Value(0.12)); add(t181116, Value(i_80258)); }), ({ Value t181117 = add(X_80252, Value(0.88)); add(t181117, Value(i_80258)); }), Value(1.28), Value(1.8), Value((num(d_80253) - 0.012)), element(hue3_80257, Jmod(i_80258, 3.0))}; invoke(t181114, NM(341), SITE(119384), t181115, uint32_t(6)); }); });
(void)({ const Value t181118 = self; ({ const Value t181119[] = {({ Value t181120 = add(X_80252, Value(0.5)); add(t181120, Value(i_80258)); }), Value(1.54), Value(0.18), Value((num(d_80253) - 0.02)), (truthy(double(i32(i_80258) & i32(1.0))) ? c2_80254 : ({ const Value t181121[] = {c2_80254, Value(1.25)}; call(G.dim6_3304, undefined, t181121, uint32_t(2)); }))}; invoke(t181118, NM(231), SITE(119385), t181119, uint32_t(5)); }); });
}
} }
(void)({ const Value t181122 = self; ({ const Value t181123[] = {add(X_80252, Value(5.15)), add(X_80252, Value(6.9)), d_80253, D9_80256, Value(0.6), Value(2.5), ({ const Value t181124[] = {c2_80254, Value(1.04)}; call(G.dim6_3304, undefined, t181124, uint32_t(2)); })}; invoke(t181122, NM(82), SITE(119386), t181123, uint32_t(7)); }); });
(void)({ const Value t181125 = self; ({ const Value t181126[] = {add(X_80252, Value(5.5)), add(X_80252, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80253) - 0.015)), get(G.C2_3305, NM(266), SITE(119387))}; invoke(t181125, NM(341), SITE(119388), t181126, uint32_t(6)); }); });
(void)({ const Value t181127 = self; ({ const Value t181128[] = {add(X_80252, Value(5.15)), add(X_80252, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80253) - 0.1)), element(hue3_80257, 0.0)}; invoke(t181127, NM(341), SITE(119389), t181128, uint32_t(6)); }); });
{ double i_80259 = 0.0;
for (; (i_80259 < 6.0); (i_80259 = (i_80259 + 1.0))) {
(void)({ const Value t181130 = self; ({ const Value t181131[] = {({ Value t181132 = add(X_80252, Value(5.3)); add(t181132, Value((i_80259 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80253) - 0.12)), (truthy(double(i32(i_80259) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3305, NM(332), SITE(119390)))}; invoke(t181130, NM(231), SITE(119391), t181131, uint32_t(5)); }); });
} }
(void)({ const Value t181133 = self; ({ const Value t181134[] = {add(X_80252, Value(6.9)), add(d_80253, Value(0.1)), Value((num(D9_80256) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3305, NM(266), SITE(119392))}; invoke(t181133, NM(84), SITE(119393), t181134, uint32_t(6)); }); });
(void)({ const Value t181135 = self; ({ const Value t181136[] = {listed({add(X_80252, Value(1.1)), add(X_80252, Value(5.9))}), Value((num(d_80253) - 0.03)), Value(0.5)}; invoke(t181135, NM(1431), SITE(119394), t181136, uint32_t(3)); }); });
{ double i_80260 = 0.0;
for (; less(Value(i_80260), people9_80255, 0); (i_80260 = (i_80260 + 1.0))) {
(void)({ const Value t181138 = self; ({ const Value t181139[] = {({ Value t181140 = add(X_80252, Value(0.35)); add(t181140, Value((Jmod(i_80260, 6.0) * 0.82))); }), ({ Value t181141 = add(d_80253, Value(0.45)); add(t181141, Value(((i_80260 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181138, NM(1658), SITE(119395), t181139, uint32_t(3)); }); });
} }
return undefined;
}
// ARC 105955
Value w13555(const Call& c) { (void)c;     Value f3_81703 = c[0]; Value u_81704 = c[1]; Value t184519 = c[2]; if (t184519.undef()) t184519 = Value(0.0); Value d_81705 = t184519; 
double a2_81706 = (-8.3); Value b_81707 = add(get(f3_81703, NM(1677), SITE(121295)), Value(1.4)); double r_81708 = ((num(b_81707) - a2_81706) / 2.0); double t_81709 = (M_PI * num(u_81704));
return listed({Value(({ double t184520 = (num(add(Value(a2_81706), b_81707)) / 2.0); (t184520 - ((r_81708 - num(d_81705)) * std::cos(t_81709))); })), Value((3.2 + ((3.7 - num(d_81705)) * Jpow(Jmax(0.0, std::sin(t_81709)), 0.92))))});
}
// function 105994
Value w13566(const Call& c) { (void)c;     Value f3_81759 = c[0]; 
return Value(((-num(get(f3_81759, NM(1664), SITE(121350)))) - 0.5));
}
// function 106268
Value w13627(const Call& c) { (void)c;     Value q3_82136 = c[0]; 
return listed({Value((num(get(q3_82136, NM(95), SITE(121594))) - 0.3)), get(q3_82136, NM(95), SITE(121595)), get(q3_82136, NM(96), SITE(121596)), add(get(q3_82136, NM(96), SITE(121597)), Value(0.3))});
}
// U2 106324
Value f13646(Value v_82227) { 
return listed({element(v_82227, 0.0), add(element(v_82227, 1.0), Value(1.4)), element(v_82227, 2.0)});
}
// o 106423
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82346 = c.fn->held_()[0]; const Value z_82348 = c.fn->held_()[1];  Value f3_82362 = c[0]; 
return ({ const Value t185498 = self; ({ const Value t185499[] = {get(Q2_82346, NM(84), SITE(121787)), f3_82362, z_82348}; invoke(t185498, NM(394), SITE(121788), t185499, uint32_t(3)); }); });
}
// put 106833
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82743 = c[0]; 
const Value t186040 = get(self, NM(1302), SITE(122279)); needObject(t186040); Value c2_82744 = get(t186040, NM(128), SITE(122280)); Value c22_82745 = get(t186040, NM(3101), SITE(122281)); Value gl_82746 = get(t186040, NM(312), SITE(122282));
Value n3_82748 = (equal(get(d_82743, NM(262), SITE(122284)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122283)));
if (less(n3_82748, Value(0.99), 1)) {
(void)f13760(c2_82744, 1.0, d_82743);
} else {
{
(void)f13760(c2_82744, 0.0, d_82743);
if (less(n3_82748, Value(0.01), 1)) {
{
(void)f13760(c22_82745, 1.0, d_82743);
(void)({ const Value t186041 = c2_82744; ({ const Value t186042[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186041, NM(1039), SITE(122285), t186042, uint32_t(6)); }); });
(void)({ const Value t186043 = n3_82748; set(c2_82744, NM(45), t186043, SITE(122286)); t186043; });
(void)({ const Value t186044 = c2_82744; ({ const Value t186045[] = {get(c22_82745, NM(1497), SITE(122287)), Value(0.0), Value(0.0)}; invoke(t186044, NM(46), SITE(122288), t186045, uint32_t(3)); }); });
(void)({ const double t186046 = 1.0; set(c2_82744, NM(45), Value(t186046), SITE(122289)); t186046; });
}
}
}
}
if (truthy(({ const Value t186047 = G.GLOWS_3393; ({ const Value t186048[] = {get(d_82743, NM(193), SITE(122290))}; invoke(t186047, NM(210), SITE(122291), t186048, uint32_t(1)); }); }))) {
{
double e_82751 = ({ double t186049 = (4.0 * num(get(d_82743, NM(554), SITE(122292)))); Jmin(t186049, (num(get(d_82743, NM(770), SITE(122293))) * 0.2)); }); double f3_82752 = ({ double t186050 = (4.0 * num(get(d_82743, NM(554), SITE(122294)))); Jmin(t186050, (num(get(d_82743, NM(200), SITE(122295))) * 0.3)); });
(void)({ const Value t186051 = c2_82744; ({ const Value t186052[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186051, NM(1039), SITE(122296), t186052, uint32_t(6)); }); });
(void)({ const Value t186053 = TX(1869); set(c2_82744, NM(220), t186053, SITE(122297)); t186053; });
Value g_82753 = ({ const Value t186054 = c2_82744; ({ const Value t186055[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122298)), Value(0.0)}; invoke(t186054, NM(265), SITE(122299), t186055, uint32_t(4)); }); });
for (Walk t186056(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82751 / num(get(d_82743, NM(770), SITE(122300))))), Value(1.0)}), listed({Value((1.0 - (e_82751 / num(get(d_82743, NM(770), SITE(122301)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186056.next();) { const Value t186057 = listOf(t186056.now()); Value u_82755 = element(t186057, 0.0); Value v_82756 = element(t186057, 1.0);
(void)({ const Value t186058 = g_82753; ({ const Value t186059[] = {u_82755, glue({TX(5099), v_82756, TX(21)})}; invoke(t186058, NM(43), SITE(122302), t186059, uint32_t(2)); }); });
}
(void)({ const Value t186060 = g_82753; set(c2_82744, NM(25), t186060, SITE(122303)); t186060; });
(void)({ const Value t186061 = c2_82744; ({ const Value t186062[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122304)), get(d_82743, NM(200), SITE(122305))}; invoke(t186061, NM(44), SITE(122306), t186062, uint32_t(4)); }); });
bool up6_82754 = !equal(get(d_82743, NM(56), SITE(122307)), TX(2146));
(void)(g_82753 = ({ const Value t186063 = c2_82744; ({ const Value t186064[] = {Value(0.0), (up6_82754 ? Value(0.0) : get(d_82743, NM(200), SITE(122308))), Value(0.0), (up6_82754 ? get(d_82743, NM(200), SITE(122309)) : Value(0.0))}; invoke(t186063, NM(265), SITE(122310), t186064, uint32_t(4)); }); }));
for (Walk t186065(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82752 / num(get(d_82743, NM(200), SITE(122311))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186065.next();) { const Value t186066 = listOf(t186065.now()); Value u_82757 = element(t186066, 0.0); Value v_82758 = element(t186066, 1.0);
(void)({ const Value t186067 = g_82753; ({ const Value t186068[] = {u_82757, glue({TX(5099), v_82758, TX(21)})}; invoke(t186067, NM(43), SITE(122312), t186068, uint32_t(2)); }); });
}
(void)({ const Value t186069 = g_82753; set(c2_82744, NM(25), t186069, SITE(122313)); t186069; });
(void)({ const Value t186070 = c2_82744; ({ const Value t186071[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122314)), get(d_82743, NM(200), SITE(122315))}; invoke(t186070, NM(44), SITE(122316), t186071, uint32_t(4)); }); });
}
}
(void)({ const Value t186072 = gl_82746; ({ const Value t186073[] = {get(self, NM(122), SITE(122317)), get(c2_82744, NM(1497), SITE(122318)), get(d_82743, NM(7), SITE(122319)), get(d_82743, NM(8), SITE(122320)), Value(false)}; invoke(t186072, NM(161), SITE(122321), t186073, uint32_t(5)); }); });
return undefined;
}
// taper2 107211
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value r_82969 = c[0]; 
Value g_82970 = ({ const Value t186322[] = {get(r_82969, NM(221), SITE(122539)), ({ Value t186323 = get(r_82969, NM(224), SITE(122540)); add(t186323, Value((0.3 * num(get(r_82969, NM(182), SITE(122541)))))); })}; call(G.span5_3403, undefined, t186322, uint32_t(2)); });
return ({ const Value t186326 = g_82970; !truthy(t186326) ? t186326 : Value(({ double t186325 = ({ Value t186324 = element(g_82970, 1.0); (num(t186324) - num(element(g_82970, 0.0))); }); (t186325 < (0.96 * num(get(r_82969, NM(4), SITE(122542))))); })); });
}
// function 108495
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83106 = c.fn->held_()[0]; const Value Q2_83105 = c.fn->held_()[1]; const Value dt_83100 = c.fn->held_()[2];  Value i_83114 = c[0]; 
return ({ const Value t186600[] = {element(get(P14_83106, NM(182), SITE(122748)), i_83114), element(get(Q2_83105, NM(182), SITE(122749)), i_83114), Value(f13866(11.0, dt_83100))}; call(G.mix8_3442, undefined, t186600, uint32_t(3)); });
}
// now 110473
Value w13943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83400 = c[0]; 
return (equal(Value(kindOf(q2_83400)), TX(111)) ? ({ const Value t187397[] = {get(self, NM(333), SITE(123333))}; call(q2_83400, undefined, t187397, uint32_t(1)); }) : q2_83400);
}
// lowOf 110532
Value w13955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83439 = c[0]; 
Value M7_83440 = ({ const Value t187491 = self; Value t187490 = get(t187491, NM(1253), SITE(123393)); if (t187490.none()) { t187490 = construct(global(NM(396), SITE(123395)), nullptr, uint32_t(0)); set(t187491, NM(1253), t187490, SITE(123394)); } t187490; });
Value v_83441 = ({ const Value t187492 = M7_83440; ({ const Value t187493[] = {s2_83439}; invoke(t187492, NM(176), SITE(123396), t187493, uint32_t(1)); }); });
if (({ Value t187494 = v_83441; equal(t187494, ({ 0.0; undefined; })); })) {
{
(void)(v_83441 = Value(1000000000.0));
{ double e_83442 = (-2400.0);
for (; (e_83442 <= 6400.0); (void)(e_83442 = (e_83442 + 400.0))) {
(void)(v_83441 = Value(({ Value t187498 = v_83441; Jmin(num(t187498), num(({ const Value t187496 = get(self, NM(4), SITE(123397)); ({ const Value t187497[] = {add(s2_83439, Value(e_83442))}; invoke(t187496, NM(40), SITE(123398), t187497, uint32_t(1)); }); }))); })));
} }
(void)(v_83441 = Value((num(v_83441) - 40.0)));
if (less(get(M7_83440, NM(177), SITE(123399)), Value(600.0), 1)) {
(void)({ const Value t187499 = M7_83440; invoke(t187499, NM(178), SITE(123400), nullptr, uint32_t(0)); });
}
(void)({ const Value t187500 = M7_83440; ({ const Value t187501[] = {s2_83439, v_83441}; invoke(t187500, NM(179), SITE(123401), t187501, uint32_t(2)); }); });
}
}
return v_83441;
}
// floor 110640
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83534 = c[0]; Value x_83535 = c[1]; Value z_83536 = c[2]; Value s2_83537 = c[3]; 
const Value t187654 = listOf(({ const Value t187652 = get(self, NM(122), SITE(123535)); ({ const Value t187653[] = {add(x_83535, get(out10_83534, NM(7), SITE(123536))), add(z_83536, get(out10_83534, NM(108), SITE(123537))), s2_83537}; invoke(t187652, NM(2315), SITE(123538), t187653, uint32_t(3)); }); })); Value X_83538 = element(t187654, 0.0); Value l_83539 = element(t187654, 1.0); Value p_83540 = ({ const Value t187655 = self; ({ const Value t187656[] = {X_83538, out10_83534}; invoke(t187655, NM(173), SITE(123539), t187656, uint32_t(2)); }); }); Value o_83541 = ({ const Value t187657[] = {p_83540, l_83539}; call(G.unbow_3192, undefined, t187657, uint32_t(2)); }); double side7_83542 = (less(o_83541, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83541))), add(((side7_83542 < 0.0) ? get(p_83540, NM(1664), SITE(123542)) : get(p_83540, NM(1665), SITE(123543))), Value(0.1)), 0) ? get(p_83540, NM(200), SITE(123540)) : ({ const Value t187658 = self; ({ const Value t187659[] = {p_83540, Value(side7_83542), Value(std::fabs(num(o_83541))), X_83538}; invoke(t187658, NM(1166), SITE(123541), t187659, uint32_t(4)); }); }));
}
// cut3 110799
Value f14001(Value q3_83751, Value r_83752, Value p_83753, double u_83742, double w0_83741, Value at14_83649, Value side7_83687, Value oy_83629) { Globals& G = *now_; 
Value h4_83754 = ({ const Value t188287[] = {get(q3_83751, NM(182), SITE(124139)), get(r_83752, NM(182), SITE(124140)), Value(u_83742)}; call(G.mix3_221, undefined, t188287, uint32_t(3)); });
return ({ Obj* t188288 = object(4); copyInto(t188288, q3_83751); t188288->put(NM(217), Value(w0_83741)); t188288->put(NM(182), h4_83754); t188288->put(NM(221), f13994(p_83753, Value((num(side7_83687) * num(add((less(side7_83687, Value(0.0), 0) ? get(p_83753, NM(1664), SITE(124141)) : get(p_83753, NM(1665), SITE(124142))), Value(w0_83741))))), h4_83754, oy_83629)); Value{t188288}; });
}
// post 111054
Value w14065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83952 = c[0]; Value p_83953 = c[1]; Value at14_83954 = c[2]; Value o_83955 = c[3]; Value w_83956 = c[4]; Box* h4_83957 = box(c[5]); Value d_83958 = c[6]; Value col_83959 = c[7]; Value t188484 = c[8]; if (t188484.undef()) t188484 = Value(0.0); Value up6_83960 = t188484; Value t188485 = c[9]; if (t188485.undef()) t188485 = Value(3.0); Value kind3_83961 = t188485; 
if (less(up6_83960, Value(0.0), 2)) {
{
double u_83970 = ({ Value t188488 = up6_83960; Jmin(Jmin(num(t188488), (-0.3)), (num(({ const Value t188486 = self; ({ const Value t188487[] = {p_83953, o_83955}; invoke(t188486, NM(2168), SITE(124396), t188487, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83957->v = ({ Value t188489 = h4_83957->v; add(t188489, Value((num(up6_83960) - u_83970))); }));
(void)(up6_83960 = Value(u_83970));
}
}
Value y_83962 = ({ Value t188490 = get(p_83953, NM(200), SITE(124397)); add(t188490, up6_83960); }); Value a2_83963 = ({ const Value t188491[] = {p_83953, Value((num(o_83955) - (num(w_83956) / 2.0))), y_83962}; call(at14_83954, undefined, t188491, uint32_t(3)); }); Value b_83964 = ({ const Value t188492[] = {p_83953, add(o_83955, Value((num(w_83956) / 2.0))), y_83962}; call(at14_83954, undefined, t188492, uint32_t(3)); }); double dx_83965 = (num(get(p_83953, NM(115), SITE(124398))) * num(d_83958)); double dz_83966 = ((-num(get(p_83953, NM(128), SITE(124399)))) * num(d_83958));
(void)({ const Value t188493 = L3_83952; ({ const Value t188494[] = {a2_83963, b_83964, f14066(b_83964, h4_83957), f14066(a2_83963, h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.86)), kind3_83961}; invoke(t188493, NM(1625), SITE(124400), t188494, uint32_t(6)); }); });
if (less(o_83955, Value(0.0), 1)) {
(void)({ const Value t188495 = L3_83952; ({ const Value t188496[] = {f14067(a2_83963, dx_83965, dz_83966), a2_83963, f14066(a2_83963, h4_83957), f14066(f14067(a2_83963, dx_83965, dz_83966), h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.72)), kind3_83961}; invoke(t188495, NM(1625), SITE(124401), t188496, uint32_t(6)); }); });
} else {
(void)({ const Value t188497 = L3_83952; ({ const Value t188498[] = {b_83964, f14067(b_83964, dx_83965, dz_83966), f14066(f14067(b_83964, dx_83965, dz_83966), h4_83957), f14066(b_83964, h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.72)), kind3_83961}; invoke(t188497, NM(1625), SITE(124402), t188498, uint32_t(6)); }); });
}
(void)({ const Value t188499 = L3_83952; ({ const Value t188500[] = {f14066(a2_83963, h4_83957), f14066(b_83964, h4_83957), f14066(f14067(b_83964, dx_83965, dz_83966), h4_83957), f14066(f14067(a2_83963, dx_83965, dz_83966), h4_83957), f14068(col_83959, 1.06), kind3_83961}; invoke(t188499, NM(1625), SITE(124403), t188500, uint32_t(6)); }); });
if (less(up6_83960, Value(0.0), 1)) {
(void)({ const Value t188501 = L3_83952; ({ const Value t188502[] = {f14067(a2_83963, dx_83965, dz_83966), f14067(b_83964, dx_83965, dz_83966), b_83964, a2_83963, f14068(col_83959, 0.5), kind3_83961}; invoke(t188501, NM(1625), SITE(124404), t188502, uint32_t(6)); }); });
}
return undefined;
}
// back 111185
Value w14085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84093 = c[0]; Value m3_84094 = c[1]; 
return ({ Obj* t188797 = object(3); copyInto(t188797, p_84093); t188797->put(NM(7), Value(({ Value t188798 = get(p_84093, NM(7), SITE(124580)); (num(t188798) - (num(get(p_84093, NM(115), SITE(124581))) * num(m3_84094))); }))); t188797->put(NM(108), ({ Value t188799 = get(p_84093, NM(108), SITE(124582)); add(t188799, Value((num(get(p_84093, NM(128), SITE(124583))) * num(m3_84094)))); })); Value{t188797}; });
}
// fence 111193
Value w14088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84101 = c[0]; Value at14_84102 = c[1]; Value out10_84103 = c[2]; 
Value a2_84104 = get(out10_84103, NM(77), SITE(124607)); Value b_84105 = add(a2_84104, get(out10_84103, NM(58), SITE(124608))); Value E2_84106 = get(self, NM(84), SITE(124609)); Value WALL6_84107 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84109 = construct(global(NM(396), SITE(124610)), nullptr, uint32_t(0)); Value C5_84110 = Value(function(w14091, "C5", 1, {cols_84109, out10_84103, self}, 2));
for (Walk t188821(listed({Value((-1.0)), Value(1.0)})); t188821.next();) { Value side7_84122 = t188821.now();
{
Value runs5_84123 = ({ Arr* t188822 = array(1); spread(t188822, ({ const Value t188823 = E2_84106; ({ const Value t188824[] = {Value((num(a2_84104) - 32.0)), add(b_84105, Value(32.0)), side7_84122}; invoke(t188823, NM(1449), SITE(124611), t188824, uint32_t(3)); }); })); Value{t188822}; }); Value bri_84124 = ({ const Value t188825 = get(out10_84103, NM(74), SITE(124612)); ({ const Value t188826[] = {Value(function(w14093, "", 1, {}, 2))}; invoke(t188825, NM(52), SITE(124613), t188826, uint32_t(1)); }); }); Value steel_84125 = ({ const Value t188827 = runs5_84123; ({ const Value t188828[] = {Value(function(w14094, "", 1, {}, 2))}; invoke(t188827, NM(52), SITE(124614), t188828, uint32_t(1)); }); });
for (Walk t188829(bri_84124); t188829.next();) { Value i_84128 = t188829.now();
for (Walk t188830(listed({listed({get(i_84128, NM(77), SITE(124615)), Value((-1.0))}), listed({get(i_84128, NM(75), SITE(124616)), Value(1.0)})})); t188830.next();) { const Value t188831 = listOf(t188830.now()); Value s2_84129 = element(t188831, 0.0); Value d_84130 = element(t188831, 1.0);
{
Value f3_84131 = add(s2_84129, Value((num(d_84130) * 16.0)));
if (((!truthy(({ const Value t188832 = steel_84125; ({ const Value t188833[] = {Value(function(w14095, "", 1, {d_84130, s2_84129}, 2))}; invoke(t188832, NM(55), SITE(124617), t188833, uint32_t(1)); }); })) && !truthy(({ const Value t188834 = bri_84124; ({ const Value t188835[] = {Value(function(w14096, "", 1, {i_84128, s2_84129, f3_84131}, 2))}; invoke(t188834, NM(55), SITE(124618), t188835, uint32_t(1)); }); }))) && !truthy(({ const Value t188836 = get(out10_84103, NM(74), SITE(124619)); ({ const Value t188837[] = {Value(function(w14097, "", 1, {s2_84129, f3_84131}, 2))}; invoke(t188836, NM(55), SITE(124620), t188837, uint32_t(1)); }); })))) {
(void)({ const Value t188838 = runs5_84123; ({ const Value t188839[] = {made(SHAPE(2014), {Value(Jmin(num(s2_84129), num(f3_84131))), Value(Jmax(num(s2_84129), num(f3_84131))), Value(0.0), Value(1.0), Value(function(w14098, "up", 1, {s2_84129}, 2))})}; invoke(t188838, NM(2), SITE(124621), t188839, uint32_t(1)); }); });
}
}
}
}
for (Walk t188840(runs5_84123); t188840.next();) { Value g_84136 = t188840.now();
{
Box* ga_84137 = box(get(g_84136, NM(95), SITE(124622))); Box* gb_84138 = box(get(g_84136, NM(96), SITE(124623)));
Value to_84139 = (equal(get(g_84136, NM(56), SITE(124626)), Value(2.0)) ? Value(array()) : ({ const Value t188841 = get(out10_84103, NM(74), SITE(124624)); ({ const Value t188842[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188841, NM(52), SITE(124625), t188842, uint32_t(1)); }); }));
for (Walk t188843(to_84139); t188843.next();) { Value i_84148 = t188843.now();
{
if ((({ Value t188844 = get(i_84148, NM(77), SITE(124627)); less(t188844, Value((num(gb_84138->v) - 1.0)), 3); }) && ({ Value t188845 = get(i_84148, NM(77), SITE(124628)); less(t188845, add(gb_84138->v, Value(32.0)), 0); }))) {
(void)(gb_84138->v = get(i_84148, NM(77), SITE(124629)));
}
if ((({ Value t188846 = get(i_84148, NM(75), SITE(124630)); less(t188846, add(ga_84137->v, Value(1.0)), 2); }) && ({ Value t188847 = get(i_84148, NM(75), SITE(124631)); less(t188847, Value((num(ga_84137->v) - 32.0)), 1); }))) {
(void)(ga_84137->v = get(i_84148, NM(75), SITE(124632)));
}
}
}
double x02_84140 = Jmax(num(ga_84137->v), num(a2_84104)); double x12_84141 = Jmin(num(gb_84138->v), num(b_84105));
if (((x12_84141 - x02_84140) < 0.5)) {
continue;
}
Value o_84143 = Value(function(w14101, "o", 1, {to_84139, side7_84122, self}, 2)); Value l_84146 = f14092(x02_84140, x12_84141, 10.0);
if (equal(get(g_84136, NM(56), SITE(124633)), Value(2.0))) {
{
{ Box* X_84161 = box(Value((std::ceil(((x02_84140 + 0.9) / 5.0)) * 5.0)));
for (bool t188848 = false;; t188848 = true) { if (t188848) { X_84161 = box(X_84161->v); (void)(X_84161->v = add(X_84161->v, Value(5.0)));
 } if (!less(X_84161->v, Value(x12_84141), 0)) break;
if (((({ Value t188849 = add(X_84161->v, Value(1.7)); less(t188849, get(g_84136, NM(96), SITE(124634)), 0); }) && !truthy(({ const Value t188850 = bri_84124; ({ const Value t188851[] = {Value(function(w14104, "", 1, {Value(reinterpret_cast<uint64_t>(X_84161), 0)}, 2))}; invoke(t188850, NM(55), SITE(124635), t188851, uint32_t(1)); }); }))) && !truthy(({ const Value t188852 = runs5_84123; ({ const Value t188853[] = {Value(function(w14105, "", 1, {Value(reinterpret_cast<uint64_t>(X_84161), 0)}, 2))}; invoke(t188852, NM(55), SITE(124636), t188853, uint32_t(1)); }); })))) {
{
Value p_84164 = ({ const Value t188854[] = {X_84161->v}; call(C5_84110, undefined, t188854, uint32_t(1)); });
(void)({ const Value t188855 = self; ({ const Value t188856[] = {L3_84101, p_84164, at14_84102, ({ const Value t188857[] = {p_84164}; call(o_84143, undefined, t188857, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188858 = self; ({ const Value t188859[] = {WALL6_84107, Value(0.6)}; invoke(t188858, NM(281), SITE(124637), t188859, uint32_t(2)); }); })}; invoke(t188855, NM(882), SITE(124638), t188856, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84165 = 0.0;
for (; ({ double t188861 = (i_84165 + 1.0); less(Value(t188861), lengthOf(l_84146, SITE(124639)), 0); }); (i_84165 = (i_84165 + 1.0))) {
{
Value A3_84166 = element(l_84146, i_84165); Value B12_84167 = element(l_84146, (i_84165 + 1.0));
if (equal(get(g_84136, NM(56), SITE(124640)), Value(1.0))) {
{
Value f3_84174 = Value(function(w14107, "f3", 1, {C5_84110, o_84143, self}, 2)); Value fa_84175 = ({ const Value t188862[] = {A3_84166}; call(f3_84174, undefined, t188862, uint32_t(1)); }); Value fb2_84176 = ({ const Value t188863[] = {B12_84167}; call(f3_84174, undefined, t188863, uint32_t(1)); });
if ((Jmin(num(fa_84175), num(fb2_84176)) < (-0.2))) {
(void)({ const Value t188864 = L3_84101; ({ const Value t188865[] = {f14103(A3_84166, 0.0, fa_84175, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, 0.0, fb2_84176, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, 0.0, Value((-0.1)), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(A3_84166, 0.0, Value((-0.1)), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14089(WALL6_84107, 0.86), Value(3.0)}; invoke(t188864, NM(1625), SITE(124641), t188865, uint32_t(6)); }); });
}
(void)f14106((-0.1), 0.78, f14089(WALL6_84107, 0.92), MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.78, 0.78, ({ const Value t188866 = self; ({ const Value t188867[] = {f14089(WALL6_84107, 1.06), Value(0.9)}; invoke(t188866, NM(281), SITE(124642), t188867, uint32_t(2)); }); }), 0.0, 0.42, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.78, (-0.6), f14089(WALL6_84107, 0.7), 0.42, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
}
} else {
{
(void)f14106(0.44, 0.74, G.STEEL8_3573, MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.74, 0.77, G.WHITE28_3575, MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
}
}
}
} }
if (!truthy(get(g_84136, NM(56), SITE(124643)))) {
{ double X_84179 = (std::ceil((x02_84140 / 5.0)) * 5.0);
for (; (X_84179 < x12_84141); (void)(X_84179 = (X_84179 + 5.0))) {
{
Value p_84180 = ({ const Value t188869[] = {Value(X_84179)}; call(C5_84110, undefined, t188869, uint32_t(1)); }); Value u_84181 = f14100(Value(X_84179), gb_84138, g_84136, ga_84137);
if (less(u_84181, Value(0.15), 1)) {
{
double b2_84182 = Jmin((-0.5), (num(({ const Value t188870 = self; ({ const Value t188871[] = {p_84180, ({ Value t188873 = ({ const Value t188872[] = {p_84180}; call(o_84143, undefined, t188872, uint32_t(1)); }); add(t188873, Value((num(side7_84122) * 0.06))); })}; invoke(t188870, NM(2168), SITE(124644), t188871, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188874 = self; ({ const Value t188875[] = {L3_84101, p_84180, at14_84102, ({ Value t188877 = ({ const Value t188876[] = {p_84180}; call(o_84143, undefined, t188876, uint32_t(1)); }); add(t188877, Value((num(side7_84122) * 0.06))); }), Value(0.1), Value((((0.5 + f14102(Value(X_84179), g_84136, to_84139)) * num(u_84181)) - b2_84182)), Value(0.1), G.POLE4_3574, Value(b2_84182)}; invoke(t188874, NM(882), SITE(124645), t188875, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188878 = E2_84106; ({ const Value t188879[] = {add(a2_84104, Value(1.0))}; invoke(t188878, NM(1494), SITE(124646), t188879, uint32_t(1)); }); }))) {
{
Value ch2_84183 = ({ const Value t188880 = get(self, NM(4), SITE(124647)); ({ const Value t188881[] = {add(a2_84104, Value(1.0))}; invoke(t188880, NM(87), SITE(124648), t188881, uint32_t(1)); }); }); Value m3_84184 = (less(side7_84122, Value(0.0), 1) ? ({ Value t188882 = get(ch2_84183, NM(98), SITE(124649)); add(t188882, get(ch2_84183, NM(75), SITE(124650))); }) : Value(0.0)); Value l_84185 = (less(side7_84122, Value(0.0), 0) ? ({ const Value t188883 = get(self, NM(121), SITE(124651)); ({ const Value t188884[] = {a2_84104, b_84105}; invoke(t188883, NM(3189), SITE(124652), t188884, uint32_t(2)); }); }) : ({ const Value t188885 = get(self, NM(121), SITE(124653)); ({ const Value t188886[] = {Value((num(m3_84184) - num(b_84105))), Value((num(m3_84184) - num(a2_84104)))}; invoke(t188885, NM(3189), SITE(124654), t188886, uint32_t(2)); }); }));
for (Walk t188887(l_84185); t188887.next();) { Value q2_84186 = t188887.now();
{
Value X_84187 = (less(side7_84122, Value(0.0), 0) ? get(q2_84186, NM(77), SITE(124655)) : Value((num(m3_84184) - num(get(q2_84186, NM(77), SITE(124656))))));
if (truthy(({ const Value t188896 = ({ const Value t188893 = ({ const Value t188892 = ({ const Value t188891 = ({ const Value t188888 = get(q2_84186, NM(1384), SITE(124657)); truthy(t188888) ? t188888 : Value(less(get(q2_84186, NM(108), SITE(124658)), Value(46.0), 0)); }); truthy(t188891) ? t188891 : Value(!truthy(({ const Value t188889 = E2_84106; ({ const Value t188890[] = {get(q2_84186, NM(64), SITE(124659))}; invoke(t188889, NM(1389), SITE(124660), t188890, uint32_t(1)); }); }))); }); truthy(t188892) ? t188892 : Value(less(X_84187, a2_84104, 0)); }); truthy(t188893) ? t188893 : Value(less(X_84187, b_84105, 3)); }); truthy(t188896) ? t188896 : Value(!truthy(({ const Value t188894 = E2_84106; ({ const Value t188895[] = {X_84187, get(q2_84186, NM(108), SITE(124661)), side7_84122}; invoke(t188894, NM(1432), SITE(124662), t188895, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84188 = ({ const Value t188897 = self; ({ const Value t188898[] = {X_84187, out10_84103}; invoke(t188897, NM(173), SITE(124663), t188898, uint32_t(2)); }); }); Value e_84189 = (less(side7_84122, Value(0.0), 0) ? get(p_84188, NM(1664), SITE(124664)) : get(p_84188, NM(1677), SITE(124665))); double o1_84190 = (less(side7_84122, Value(0.0), 0) ? ((num(get(q2_84186, NM(108), SITE(124666))) - 30.0) + 2.0) : ((num(({ Value t188899 = get(p_84188, NM(1665), SITE(124667)); add(t188899, get(q2_84186, NM(108), SITE(124668))); })) - 35.6) + 2.0)); Value col_84191 = ({ const Value t188900 = self; ({ const Value t188901[] = {({ const Value t188902[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188903 = self; ({ const Value t188904[] = {X_84187, Value(56.0), Value(0.0), side7_84122}; invoke(t188903, NM(1705), SITE(124669), t188904, uint32_t(4)); }); }), NM(128), SITE(124670)), Value(0.4)}; call(G.mixc10_3572, undefined, t188902, uint32_t(3)); }), Value(0.6)}; invoke(t188900, NM(281), SITE(124671), t188901, uint32_t(2)); }); }); Value P14_84192 = Value(function(w14108, "P14", 2, {e_84189, X_84187, out10_84103, at14_84102, side7_84122, self}, 2));
{ double o_84197 = (num(e_84189) - 0.05);
for (; (o_84197 < o1_84190); (void)(o_84197 = (o_84197 + 2.5))) {
{
double u_84198 = Jmin(o1_84190, (o_84197 + 2.5));
for (Walk t188906(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188906.next();) { const Value t188907 = listOf(t188906.now()); Value d0_84199 = element(t188907, 0.0); Value d1_84200 = element(t188907, 1.0);
{
Value s0_84201 = (less(side7_84122, Value(0.0), 0) ? d1_84200 : d0_84199); Value s1_84202 = (less(side7_84122, Value(0.0), 0) ? d0_84199 : d1_84200);
(void)({ const Value t188908 = L3_84101; ({ const Value t188909[] = {({ const Value t188910[] = {Value(o_84197), s0_84201}; call(P14_84192, undefined, t188910, uint32_t(2)); }), ({ const Value t188911[] = {Value(o_84197), s1_84202}; call(P14_84192, undefined, t188911, uint32_t(2)); }), ({ const Value t188912[] = {Value(u_84198), s1_84202}; call(P14_84192, undefined, t188912, uint32_t(2)); }), ({ const Value t188913[] = {Value(u_84198), s0_84201}; call(P14_84192, undefined, t188913, uint32_t(2)); }), col_84191, Value(0.0), listed({add(X_84187, d0_84199), Value(o_84197)}), listed({add(X_84187, d1_84200), Value(o_84197)}), listed({add(X_84187, d1_84200), Value(u_84198)}), listed({add(X_84187, d0_84199), Value(u_84198)})}; invoke(t188908, NM(1625), SITE(124672), t188909, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188914(({ const Value t188915 = E2_84106; ({ const Value t188916[] = {a2_84104, b_84105, side7_84122}; invoke(t188915, NM(1429), SITE(124673), t188916, uint32_t(3)); }); })); t188914.next();) { Value q2_84203 = t188914.now();
if (!truthy(get(q2_84203, NM(99), SITE(124674)))) {
{
Value l_84204 = ({ double t188917 = Jmax(num(a2_84104), num(get(q2_84203, NM(95), SITE(124675)))); f14092(t188917, Jmin(num(b_84105), num(get(q2_84203, NM(96), SITE(124676)))), 2.5); }); Value tar5_84207 = ({ const Value t188921 = get(({ const Value t188919 = ({ const Value t188918[] = {get(self, NM(4), SITE(124677))}; call(G.ageOf_1363, undefined, t188918, uint32_t(1)); }); ({ const Value t188920[] = {get(q2_84203, NM(77), SITE(124678))}; invoke(t188919, NM(91), SITE(124679), t188920, uint32_t(1)); }); }), NM(291), SITE(124680)); ({ const Value t188922[] = {Value(function(w14111, "", 1, {}, 2))}; invoke(t188921, NM(16), SITE(124681), t188922, uint32_t(1)); }); }); Value col_84208 = ({ const Value t188923 = self; ({ const Value t188924[] = {(truthy(get(q2_84203, NM(1387), SITE(124685))) ? tar5_84207 : ({ const Value t188925[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188926 = self; ({ const Value t188927[] = {get(q2_84203, NM(77), SITE(124682)), Value(46.0), Value(0.0), side7_84122}; invoke(t188926, NM(1705), SITE(124683), t188927, uint32_t(4)); }); }), NM(128), SITE(124684)), Value(0.3)}; call(G.mixc10_3572, undefined, t188925, uint32_t(3)); })), Value(0.95)}; invoke(t188923, NM(281), SITE(124686), t188924, uint32_t(2)); }); });
{ double i_84212 = 0.0;
for (; ({ double t188929 = (i_84212 + 1.0); less(Value(t188929), lengthOf(l_84204, SITE(124687)), 0); }); (i_84212 = (i_84212 + 1.0))) {
{
Value A3_84213 = element(l_84204, i_84212); Value B12_84214 = element(l_84204, (i_84212 + 1.0)); bool j_84217 = less(side7_84122, Value(0.0), 0); double k0_84218 = double(j_84217); double k1_84219 = (1.0 - k0_84218);
(void)({ const Value t188930 = L3_84101; ({ const Value t188931[] = {(j_84217 ? f14112(A3_84213, 1.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(A3_84213, 0.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(A3_84213, 0.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(A3_84213, 1.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(B12_84214, 0.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(B12_84214, 1.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(B12_84214, 1.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(B12_84214, 0.0, C5_84110, at14_84102, side7_84122, q2_84203)), col_84208, Value(0.0), f14113(A3_84213, k0_84218, side7_84122), f14113(A3_84213, k1_84219, side7_84122), f14113(B12_84214, k1_84219, side7_84122), f14113(B12_84214, k0_84218, side7_84122)}; invoke(t188930, NM(1625), SITE(124688), t188931, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 111568
Value w14160(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];   
return Value(({ Value t189899 = get(i_84491, NM(84), SITE(125789)); (num(t189899) * (num(get(i_84491, NM(108), SITE(125790))) - 30.0)); }));
}
// lat2 111961
Value f14204(Value e_84937, Value i_84924, Value off3_84931) { 
return (less(get(i_84924, NM(84), SITE(126386)), Value(0.0), 0) ? Value(((-num(get(e_84937, NM(1664), SITE(126384)))) - num(off3_84931))) : add(get(e_84937, NM(1665), SITE(126385)), off3_84931));
}
// hi 112460
double f14247(Value e_85186) { 
return ({ Value t191242 = get(e_85186, NM(612), SITE(127240)); (num(t191242) / num(get(e_85186, NM(200), SITE(127241)))); });
}
// css 112555
Value w14261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85234 = c[0]; Value t191308 = c[1]; if (t191308.undef()) t191308 = Value(1.0); Value a2_85235 = t191308; 
Value w_85236 = (equal(Value(kindOf(q2_85234)), TX(100)) ? element(get(self, NM(135), SITE(127290)), q2_85234) : q2_85234);
if (!truthy(w_85236)) {
throw Thrown{({ const Value t191309[] = {add(TX(8812), q2_85234)}; call(global(NM(1490), SITE(127291)), undefined, t191309, uint32_t(1)); })};
}
Value v_85237 = (truthy(({ const Value t191314 = ({ const Value t191313 = ({ const Value t191312 = get(get(self, NM(112), SITE(127296)), NM(534), SITE(127297)); !truthy(t191312) ? t191312 : Value(!truthy(get(self, NM(314), SITE(127298)))); }); !truthy(t191313) ? t191313 : Value(!equal(w_85236, get(get(self, NM(135), SITE(127299)), NM(6), SITE(127300)))); }); !truthy(t191314) ? t191314 : Value(!((equal(Value(kindOf(q2_85234)), TX(100)) && !equal(q2_85234, TX(45))) && !equal(q2_85234, TX(8813)))); })) ? ({ const Value t191310[] = {w_85236, ({ const Value t191311 = get(get(self, NM(112), SITE(127292)), NM(6), SITE(127293)); truthy(t191311) ? t191311 : get(get(self, NM(135), SITE(127294)), NM(6), SITE(127295)); })}; call(G.ruby_1273, undefined, t191310, uint32_t(2)); }) : w_85236);
return glue({TX(85), ({ const Value t191315 = v_85237; ({ const Value t191316[] = {Value(function(w14262, "", 1, {}, 2))}; invoke(t191315, NM(16), SITE(127301), t191316, uint32_t(1)); }); }), TX(1), a2_85235, TX(21)});
}
// pan2 113889
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85429 = c[0]; Value w0_85430 = c[1]; Value y12_85431 = c[2]; Value w1_85432 = c[3]; Value t191620 = c[4]; if (t191620.undef()) t191620 = Value(4.0); Value r_85433 = t191620; Value t191621 = c[5]; if (t191621.undef()) t191621 = Value(0.0); Value b0_85434 = t191621; Value t191622 = c[6]; if (t191622.undef()) t191622 = Value(0.0); Value b1_85435 = t191622; 
double l_85436 = ({ double t191623 = (num(w1_85432) - num(w0_85430)); Jhypot(t191623, (num(y12_85431) - num(y02_85429))); }); double k_85437 = (Jmin(num(r_85433), (l_85436 / 2.0)) / l_85436); Value X_85439 = f14313(w0_85430, w1_85432, k_85437); Value Y_85440 = f14313(y02_85429, y12_85431, k_85437); Value U2_85441 = f14313(w1_85432, w0_85430, k_85437); Value V3_85442 = f14313(y12_85431, y02_85429, k_85437); Value p_85443 = ({ const Value t191624[] = {Value((num(w0_85430) - num(r_85433)))}; call(G.N4_3622, undefined, t191624, uint32_t(1)); }); Value q2_85444 = ({ const Value t191625[] = {Value((num(w1_85432) - num(r_85433)))}; call(G.N4_3622, undefined, t191625, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85443))), TX(1), y02_85429, TX(2528), ({ const Value t191626[] = {add(y02_85429, Value((2.0 * num(b0_85434))))}; call(G.N4_3622, undefined, t191626, uint32_t(1)); }), TX(197), p_85443, TX(1), y02_85429, TX(8817), w0_85430, TX(1), y02_85429, TX(197), X_85439, TX(1), Y_85440, TX(2502), U2_85441, TX(1), V3_85442, TX(8817), w1_85432, TX(1), y12_85431, TX(197), q2_85444, TX(1), y12_85431, TX(2528), ({ const Value t191627[] = {add(y12_85431, Value((2.0 * num(b1_85435))))}; call(G.N4_3622, undefined, t191627, uint32_t(1)); }), TX(197), Value((-num(q2_85444))), TX(1), y12_85431, TX(8817), Value((-num(w1_85432))), TX(1), y12_85431, TX(197), Value((-num(U2_85441))), TX(1), V3_85442, TX(2502), Value((-num(X_85439))), TX(1), Y_85440, TX(8817), Value((-num(w0_85430))), TX(1), y02_85429, TX(197), Value((-num(p_85443))), TX(1), y02_85429, TX(2503)});
}
// first 116237
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85876 = c[0]; 
(void)({ const Value t194014[] = {P14_85876, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194014, uint32_t(3)); });
return undefined;
}
// lid 117368
Value w14578(const Call& c) { (void)c;     Value P14_86088 = c[0]; 
(void)({ const Value t195126 = P14_86088; ({ const Value t195127[] = {TX(9037), TX(2562), Value(0.92)}; invoke(t195126, NM(181), SITE(128485), t195127, uint32_t(3)); }); });
(void)({ const Value t195128 = P14_86088; ({ const Value t195129[] = {TX(9038), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195128, NM(181), SITE(128486), t195129, uint32_t(3)); }); });
return undefined;
}
// nose 117475
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86108 = c[0]; 
(void)({ const Value t195290 = P14_86108; ({ const Value t195291[] = {({ const Value t195292[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195292, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195290, NM(181), SITE(128539), t195291, uint32_t(2)); }); });
(void)({ const Value t195293 = P14_86108; ({ const Value t195294[] = {({ const Value t195295[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3624, undefined, t195295, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195293, NM(181), SITE(128540), t195294, uint32_t(3)); }); });
(void)({ const Value t195296 = P14_86108; ({ const Value t195297[] = {({ const Value t195298[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3624, undefined, t195298, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195296, NM(1805), SITE(128541), t195297, uint32_t(4)); }); });
(void)({ const Value t195299 = P14_86108; ({ const Value t195300[] = {({ const Value t195301[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3625, undefined, t195301, uint32_t(5)); }), TX(2549)}; invoke(t195299, NM(181), SITE(128542), t195300, uint32_t(2)); }); });
(void)({ const Value t195302 = P14_86108; ({ const Value t195303[] = {({ const Value t195304[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195304, uint32_t(5)); }), TX(2510)}; invoke(t195302, NM(181), SITE(128543), t195303, uint32_t(2)); }); });
(void)({ const Value t195305 = P14_86108; ({ const Value t195306[] = {TX(9049), Value(2.2), TX(2549), Value(1.0)}; invoke(t195305, NM(183), SITE(128544), t195306, uint32_t(4)); }); });
(void)({ const Value t195307 = P14_86108; ({ const Value t195308[] = {({ const Value t195309[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3625, undefined, t195309, uint32_t(5)); }), TX(1426)}; invoke(t195307, NM(96), SITE(128545), t195308, uint32_t(2)); }); });
(void)({ const Value t195310[] = {P14_86108, Value(46.0), Value(40.0)}; call(G.drawbar_3721, undefined, t195310, uint32_t(3)); });
return undefined;
}
// rear 117795
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86182 = c[0]; 
(void)({ const Value t195738[] = {P14_86182, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195738, uint32_t(4)); });
(void)({ const Value t195739[] = {P14_86182, Value(31.4), Value(113.0)}; call(G.mirrorglass_3736, undefined, t195739, uint32_t(3)); });
(void)({ const Value t195740[] = {P14_86182, Value(22.0), Value(12.0)}; call(G.tyre_3726, undefined, t195740, uint32_t(3)); });
Value sk_86183 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195741[] = {P14_86182, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86183, Value(7.4), sk_86183}; call(G.arm_3730, undefined, t195741, uint32_t(7)); });
(void)({ const Value t195742[] = {P14_86182, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195742, uint32_t(6)); });
(void)({ const Value t195743[] = {P14_86182, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2562)}; call(G.trunk2_3731, undefined, t195743, uint32_t(6)); });
(void)({ const Value t195744 = P14_86182; ({ const Value t195745[] = {TX(9087), Value(10.4), TX(2562), Value(1.0)}; invoke(t195744, NM(1804), SITE(128701), t195745, uint32_t(4)); }); });
(void)({ const Value t195746 = P14_86182; ({ const Value t195747[] = {({ const Value t195748[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3626, undefined, t195748, uint32_t(3)); }), TX(2531)}; invoke(t195746, NM(181), SITE(128702), t195747, uint32_t(2)); }); });
(void)({ const Value t195749 = P14_86182; ({ const Value t195750[] = {({ const Value t195751[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3626, undefined, t195751, uint32_t(3)); }), TX(1424)}; invoke(t195749, NM(181), SITE(128703), t195750, uint32_t(2)); }); });
Value b_86184 = ({ const Value t195752[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3624, undefined, t195752, uint32_t(6)); });
(void)({ const Value t195753 = P14_86182; ({ const Value t195754[] = {b_86184, TX(1446)}; invoke(t195753, NM(181), SITE(128704), t195754, uint32_t(2)); }); });
(void)({ const Value t195755 = P14_86182; ({ const Value t195756[] = {b_86184, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195755, NM(236), SITE(128705), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_86182; ({ const Value t195758[] = {b_86184, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195757, NM(1803), SITE(128706), t195758, uint32_t(4)); }); });
(void)({ const Value t195759 = P14_86182; ({ const Value t195760[] = {b_86184, Value(0.6), TX(2505), Value(0.7)}; invoke(t195759, NM(183), SITE(128707), t195760, uint32_t(4)); }); });
(void)({ const Value t195761 = P14_86182; ({ const Value t195762[] = {({ const Value t195763[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3624, undefined, t195763, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195761, NM(181), SITE(128708), t195762, uint32_t(2)); }); });
(void)({ const Value t195764 = P14_86182; ({ const Value t195765[] = {TX(9088), Value(1.8), TX(1423), Value(1.0)}; invoke(t195764, NM(1804), SITE(128709), t195765, uint32_t(4)); }); });
(void)({ const Value t195766 = P14_86182; ({ const Value t195767[] = {TX(1421), ({ const Value t195768[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3624, undefined, t195768, uint32_t(4)); })}; invoke(t195766, NM(257), SITE(128710), t195767, uint32_t(2)); }); });
(void)({ const Value t195769 = P14_86182; ({ const Value t195770[] = {TX(1857), ({ const Value t195771[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3626, undefined, t195771, uint32_t(4)); })}; invoke(t195769, NM(257), SITE(128711), t195770, uint32_t(2)); }); });
(void)({ const Value t195772 = P14_86182; ({ const Value t195773[] = {({ const Value t195774[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3624, undefined, t195774, uint32_t(4)); }), TX(2510)}; invoke(t195772, NM(181), SITE(128712), t195773, uint32_t(2)); }); });
(void)({ const Value t195775 = P14_86182; ({ const Value t195776[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195775, NM(573), SITE(128713), t195776, uint32_t(4)); }); });
(void)({ const Value t195777[] = {P14_86182, Value(145.0), Value(0.0), sk_86183, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195777, uint32_t(5)); });
return undefined;
}
// mooncar 118031
Value w14615(const Call& c) { (void)c;     Value q2_86228 = c[0]; 
return f4577(({ Obj* t196092 = object(4); t196092->put(NM(135), Value(0.7)); t196092->put(NM(655), Value(100.0)); copyInto(t196092, q2_86228); t196092->put(NM(1614), ({ Obj* t196093 = object(2); t196093->put(NM(1034), listed({TX(7983), TX(9115)})); copyInto(t196093, ({ const Value t196094 = get(q2_86228, NM(1614), SITE(128821)); truthy(t196094) ? t196094 : Value(object()); })); Value{t196093}; })); Value{t196092}; }));
}
// rear 118265
Value w14634(const Call& c) { (void)c;     Value P14_86263 = c[0]; 
(void)f4615(P14_86263, 0.0);
return undefined;
}
// front 118267
Value w14635(const Call& c) { (void)c;     Value P14_86264 = c[0]; 
(void)f4615(P14_86264, 1.0);
return undefined;
}
// pts2 118896
Value w14695(const Call& c) { (void)c;     Value t_86385 = c[0]; 
return ({ const Value t196946 = ({ const Value t196944 = ({ const Value t196943 = t_86385; invoke(t196943, NM(1056), SITE(129071), nullptr, uint32_t(0)); }); ({ const Value t196945[] = {regex(TX(1388), "")}; invoke(t196944, NM(20), SITE(129072), t196945, uint32_t(1)); }); }); ({ const Value t196947[] = {Value(function(w14696, "", 1, {}, 2))}; invoke(t196946, NM(16), SITE(129073), t196947, uint32_t(1)); }); });
}
// front 119989
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86664 = c[0]; 
(void)({ const Value t199230 = P14_86664; ({ const Value t199231[] = {({ const Value t199232[] = {TX(9668)}; call(G.s_3754, undefined, t199232, uint32_t(1)); }), TX(1416)}; invoke(t199230, NM(96), SITE(129857), t199231, uint32_t(2)); }); });
(void)({ const Value t199233 = P14_86664; ({ const Value t199234[] = {({ const Value t199235[] = {TX(9669)}; call(G.m_3755, undefined, t199235, uint32_t(1)); }), TX(1416)}; invoke(t199233, NM(181), SITE(129858), t199234, uint32_t(2)); }); });
Value B12_86665 = ({ const Value t199236[] = {G.S72_3765, TX(9670)}; call(G.hull4_3756, undefined, t199236, uint32_t(2)); });
(void)({ const Value t199237 = P14_86664; ({ const Value t199238[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199237, NM(539), SITE(129859), t199238, uint32_t(3)); }); });
(void)({ const Value t199239 = P14_86664; ({ const Value t199240[] = {({ const Value t199241[] = {TX(9671)}; call(G.m_3755, undefined, t199241, uint32_t(1)); }), TX(1424)}; invoke(t199239, NM(181), SITE(129860), t199240, uint32_t(2)); }); });
(void)({ const Value t199242 = P14_86664; ({ const Value t199243[] = {B12_86665}; invoke(t199242, NM(181), SITE(129861), t199243, uint32_t(1)); }); });
(void)({ const Value t199244[] = {P14_86664, B12_86665, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3759, undefined, t199244, uint32_t(6)); });
(void)({ const Value t199245 = P14_86664; ({ const Value t199246[] = {({ const Value t199247[] = {TX(9672)}; call(G.m_3755, undefined, t199247, uint32_t(1)); }), TX(1424)}; invoke(t199245, NM(181), SITE(129862), t199246, uint32_t(2)); }); });
(void)({ const Value t199248 = P14_86664; ({ const Value t199249[] = {({ const Value t199250[] = {TX(9673)}; call(G.m_3755, undefined, t199250, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199248, NM(236), SITE(129863), t199249, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_86664; ({ const Value t199252[] = {({ const Value t199253[] = {TX(9674)}; call(G.s_3754, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199251, NM(1804), SITE(129864), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_86664; ({ const Value t199255[] = {({ const Value t199256[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3758, undefined, t199256, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199254, NM(181), SITE(129865), t199255, uint32_t(3)); }); });
(void)({ const Value t199257 = P14_86664; ({ const Value t199258[] = {({ const Value t199259[] = {TX(9675)}; call(G.s_3754, undefined, t199259, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199257, NM(183), SITE(129866), t199258, uint32_t(4)); }); });
(void)({ const Value t199260 = P14_86664; ({ const Value t199261[] = {({ const Value t199262[] = {TX(9676)}; call(G.s_3754, undefined, t199262, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199260, NM(183), SITE(129867), t199261, uint32_t(4)); }); });
Value K_86666 = ({ const Value t199263[] = {TX(9677)}; call(G.m_3755, undefined, t199263, uint32_t(1)); });
(void)({ const Value t199264 = P14_86664; ({ const Value t199265[] = {K_86666, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199264, NM(236), SITE(129868), t199265, uint32_t(4)); }); });
(void)({ const Value t199266 = P14_86664; ({ const Value t199267[] = {({ const Value t199268[] = {TX(9678)}; call(G.s_3754, undefined, t199268, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199266, NM(1805), SITE(129869), t199267, uint32_t(4)); }); });
(void)({ const Value t199269 = P14_86664; ({ const Value t199270[] = {({ const Value t199271[] = {TX(9679)}; call(G.s_3754, undefined, t199271, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t199269, NM(1804), SITE(129870), t199270, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_86664; ({ const Value t199273[] = {TX(9680), Value(0.5), TX(2505), Value(0.85)}; invoke(t199272, NM(183), SITE(129871), t199273, uint32_t(4)); }); });
(void)({ const Value t199274 = P14_86664; ({ const Value t199275[] = {({ const Value t199276[] = {TX(9681)}; call(G.s_3754, undefined, t199276, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199274, NM(1805), SITE(129872), t199275, uint32_t(4)); }); });
Value L3_86667 = ({ const Value t199277[] = {TX(9682)}; call(G.s_3754, undefined, t199277, uint32_t(1)); });
(void)({ const Value t199278 = P14_86664; ({ const Value t199279[] = {L3_86667, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199278, NM(96), SITE(129873), t199279, uint32_t(2)); }); });
(void)({ const Value t199280 = P14_86664; ({ const Value t199281[] = {L3_86667, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199280, NM(1805), SITE(129874), t199281, uint32_t(4)); }); });
(void)({ const Value t199282 = P14_86664; ({ const Value t199283[] = {L3_86667, Value(0.8), TX(1424), Value(0.95)}; invoke(t199282, NM(1804), SITE(129875), t199283, uint32_t(4)); }); });
{ double x_86671 = 38.0;
for (; (x_86671 < 64.0); (void)(x_86671 = (x_86671 + 2.2))) {
(void)({ const Value t199285 = P14_86664; ({ const Value t199286[] = {glue({TX(1643), Value(x_86671), TX(9683), Value((x_86671 + 0.3)), TX(9684)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199285, NM(1804), SITE(129876), t199286, uint32_t(4)); }); });
} }
(void)({ const Value t199287 = P14_86664; ({ const Value t199288[] = {({ const Value t199289[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3757, undefined, t199289, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199287, NM(96), SITE(129877), t199288, uint32_t(2)); }); });
(void)({ const Value t199290 = P14_86664; ({ const Value t199291[] = {({ const Value t199292[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3757, undefined, t199292, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199290, NM(1804), SITE(129878), t199291, uint32_t(4)); }); });
(void)({ const Value t199293 = P14_86664; ({ const Value t199294[] = {TX(8815), ({ const Value t199295[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3757, undefined, t199295, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199293, NM(257), SITE(129879), t199294, uint32_t(3)); }); });
{ double x_86672 = 38.0;
for (; (x_86672 < 49.0); (void)(x_86672 = (x_86672 + 1.6))) {
{
double h4_86673 = std::sqrt((46.0 - Jpow((x_86672 - 43.0), 2.0)));
(void)({ const Value t199297 = P14_86664; ({ const Value t199298[] = {glue({TX(1643), Value(x_86672), TX(1), Value((58.8 - h4_86673)), TX(9581), Value((58.8 + h4_86673))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199297, NM(1804), SITE(129880), t199298, uint32_t(4)); }); });
}
} }
(void)({ const Value t199299 = P14_86664; ({ const Value t199300[] = {({ const Value t199301[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3757, undefined, t199301, uint32_t(3)); }), TX(1424)}; invoke(t199299, NM(96), SITE(129881), t199300, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_86664; ({ const Value t199303[] = {TX(180), ({ const Value t199304[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3757, undefined, t199304, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199302, NM(257), SITE(129882), t199303, uint32_t(3)); }); });
(void)({ const Value t199305 = P14_86664; ({ const Value t199306[] = {({ const Value t199307[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3757, undefined, t199307, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199305, NM(1804), SITE(129883), t199306, uint32_t(4)); }); });
(void)({ const Value t199308 = P14_86664; ({ const Value t199309[] = {({ const Value t199310[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3757, undefined, t199310, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199308, NM(96), SITE(129884), t199309, uint32_t(2)); }); });
(void)({ const Value t199311 = P14_86664; ({ const Value t199312[] = {({ const Value t199313[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3757, undefined, t199313, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199311, NM(1804), SITE(129885), t199312, uint32_t(4)); }); });
(void)({ const Value t199314 = P14_86664; ({ const Value t199315[] = {TX(180), ({ const Value t199316[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3757, undefined, t199316, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199314, NM(257), SITE(129886), t199315, uint32_t(3)); }); });
(void)({ const Value t199317 = P14_86664; ({ const Value t199318[] = {({ const Value t199319[] = {TX(9685)}; call(G.s_3754, undefined, t199319, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t199317, NM(1804), SITE(129887), t199318, uint32_t(4)); }); });
(void)({ const Value t199320[] = {P14_86664, B12_86665, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t199320, uint32_t(6)); });
Value U2_86668 = ({ const Value t199321[] = {TX(9686)}; call(G.s_3754, undefined, t199321, uint32_t(1)); });
(void)({ const Value t199322 = P14_86664; ({ const Value t199323[] = {U2_86668, TX(1424)}; invoke(t199322, NM(96), SITE(129888), t199323, uint32_t(2)); }); });
(void)({ const Value t199324 = P14_86664; ({ const Value t199325[] = {U2_86668, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199324, NM(1805), SITE(129889), t199325, uint32_t(4)); }); });
(void)({ const Value t199326 = P14_86664; ({ const Value t199327[] = {U2_86668, Value(0.4), TX(2505), Value(0.7)}; invoke(t199326, NM(1804), SITE(129890), t199327, uint32_t(4)); }); });
(void)({ const Value t199328 = P14_86664; ({ const Value t199329[] = {({ const Value t199330[] = {TX(9687)}; call(G.s_3754, undefined, t199330, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199328, NM(96), SITE(129891), t199329, uint32_t(2)); }); });
(void)({ const Value t199331 = P14_86664; ({ const Value t199332[] = {TX(1857), ({ const Value t199333[] = {TX(9688)}; call(G.s_3754, undefined, t199333, uint32_t(1)); })}; invoke(t199331, NM(257), SITE(129892), t199332, uint32_t(2)); }); });
{ double i_86674 = 0.0;
for (; (i_86674 < 5.0); (i_86674 = (i_86674 + 1.0))) {
(void)({ const Value t199335 = P14_86664; ({ const Value t199336[] = {glue({TX(1643), Value((62.4 + (i_86674 * 1.5))), TX(9689)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199335, NM(1804), SITE(129893), t199336, uint32_t(4)); }); });
} }
(void)({ const Value t199337 = P14_86664; ({ const Value t199338[] = {({ const Value t199339[] = {TX(9687)}; call(G.s_3754, undefined, t199339, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199337, NM(1804), SITE(129894), t199338, uint32_t(4)); }); });
Value M7_86669 = ({ const Value t199340[] = {TX(9690)}; call(G.m_3755, undefined, t199340, uint32_t(1)); });
(void)({ const Value t199341 = P14_86664; ({ const Value t199342[] = {M7_86669, TX(1424)}; invoke(t199341, NM(181), SITE(129895), t199342, uint32_t(2)); }); });
(void)({ const Value t199343 = P14_86664; ({ const Value t199344[] = {({ const Value t199345[] = {TX(9691)}; call(G.s_3754, undefined, t199345, uint32_t(1)); })}; invoke(t199343, NM(96), SITE(129896), t199344, uint32_t(1)); }); });
(void)({ const Value t199346 = P14_86664; ({ const Value t199347[] = {({ const Value t199348[] = {TX(9691)}; call(G.s_3754, undefined, t199348, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199346, NM(1805), SITE(129897), t199347, uint32_t(4)); }); });
(void)({ const Value t199349 = P14_86664; ({ const Value t199350[] = {({ const Value t199351[] = {TX(9692)}; call(G.m_3755, undefined, t199351, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199349, NM(236), SITE(129898), t199350, uint32_t(4)); }); });
{ double y_86675 = 28.2;
for (; (y_86675 < 36.4); (void)(y_86675 = (y_86675 + 1.3))) {
(void)({ const Value t199353 = P14_86664; ({ const Value t199354[] = {glue({TX(9693), Value(y_86675), TX(9694)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199353, NM(183), SITE(129899), t199354, uint32_t(4)); }); });
} }
(void)({ const Value t199355 = P14_86664; ({ const Value t199356[] = {M7_86669, Value(0.4), TX(2505), Value(0.8)}; invoke(t199355, NM(183), SITE(129900), t199356, uint32_t(4)); }); });
(void)({ const Value t199357[] = {P14_86664, B12_86665, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t199357, uint32_t(6)); });
(void)({ const Value t199358 = P14_86664; ({ const Value t199359[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199358, NM(573), SITE(129901), t199359, uint32_t(4)); }); });
Value E2_86670 = ({ const Value t199360[] = {TX(9695)}; call(G.m_3755, undefined, t199360, uint32_t(1)); });
(void)({ const Value t199361 = P14_86664; ({ const Value t199362[] = {E2_86670, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199361, NM(181), SITE(129902), t199362, uint32_t(2)); }); });
(void)({ const Value t199363 = P14_86664; ({ const Value t199364[] = {E2_86670, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199363, NM(236), SITE(129903), t199364, uint32_t(4)); }); });
(void)({ const Value t199365 = P14_86664; ({ const Value t199366[] = {({ const Value t199367[] = {TX(9696)}; call(G.s_3754, undefined, t199367, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t199365, NM(183), SITE(129904), t199366, uint32_t(4)); }); });
return undefined;
}
// bonnet 121656
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87201 = c[0]; 
Value b_87202 = ({ const Value t202571[] = {TX(10248)}; call(G.shut_3781, undefined, t202571, uint32_t(1)); });
(void)({ const Value t202572 = P14_87201; ({ const Value t202573[] = {b_87202, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202572, NM(236), SITE(131014), t202573, uint32_t(4)); }); });
(void)({ const Value t202574 = P14_87201; ({ const Value t202575[] = {({ const Value t202576[] = {TX(10249)}; call(G.run4_3782, undefined, t202576, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202574, NM(183), SITE(131015), t202575, uint32_t(4)); }); });
(void)({ const Value t202577 = P14_87201; ({ const Value t202578[] = {({ const Value t202579[] = {TX(10250)}; call(G.run4_3782, undefined, t202579, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202577, NM(183), SITE(131016), t202578, uint32_t(4)); }); });
(void)({ const Value t202580 = P14_87201; ({ const Value t202581[] = {({ const Value t202582[] = {TX(10251)}; call(G.run4_3782, undefined, t202582, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202580, NM(183), SITE(131017), t202581, uint32_t(4)); }); });
for (Walk t202583(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202583.next();) { Value y_87203 = t202583.now();
(void)({ const Value t202584 = P14_87201; ({ const Value t202585[] = {glue({TX(10252), y_87203, TX(10253)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202584, NM(183), SITE(131018), t202585, uint32_t(4)); }); });
}
return undefined;
}
// sec2 123492
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value d_87507 = c[0]; Value n3_87508 = c[1]; 
Value s2_87509 = ({ const Value t206284[] = {d_87507}; call(G.cut2_3829, undefined, t206284, uint32_t(1)); }); Value out10_87510 = Value(array());
{ Value i_87511 = n3_87508;
for (; ({ Value t206286 = i_87511; less(t206286, lengthOf(s2_87509, SITE(132242)), 0); }); (i_87511 = Value((num(i_87511) + 1.0)))) {
{
Value p_87512 = ({ Arr* t206287 = array(2); spread(t206287, ({ const Value t206288 = element(element(s2_87509, (num(i_87511) - 1.0)), 1.0); ({ const Value t206289[] = {Value((-2.0))}; invoke(t206288, NM(211), SITE(132243), t206289, uint32_t(1)); }); })); spread(t206287, element(element(s2_87509, i_87511), 1.0)); Value{t206287}; }); Value c2_87513 = element(element(s2_87509, i_87511), 0.0); double N8_87514 = (equal(c2_87513, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87510, SITE(132244)))) {
(void)({ const Value t206290 = out10_87510; ({ const Value t206291[] = {listed({element(p_87512, 0.0), element(p_87512, 1.0)})}; invoke(t206290, NM(2), SITE(132245), t206291, uint32_t(1)); }); });
}
{ double k_87515 = 1.0;
for (; (k_87515 <= N8_87514); (k_87515 = (k_87515 + 1.0))) {
{
double t_87516 = (k_87515 / N8_87514); double u_87517 = (1.0 - t_87516); Value w_87518 = (equal(c2_87513, TX(1894)) ? listed({Value(u_87517), Value(t_87516)}) : (equal(c2_87513, TX(1525)) ? listed({Value((u_87517 * u_87517)), Value(((2.0 * u_87517) * t_87516)), Value((t_87516 * t_87516))}) : listed({Value(((u_87517 * u_87517) * u_87517)), Value((((3.0 * u_87517) * u_87517) * t_87516)), Value((((3.0 * u_87517) * t_87516) * t_87516)), Value(((t_87516 * t_87516) * t_87516))})));
(void)({ const Value t206293 = out10_87510; ({ const Value t206294[] = {({ const Value t206295 = listed({Value(0.0), Value(1.0)}); ({ const Value t206296[] = {Value(function(w14887, "", 1, {w_87518, p_87512}, 2))}; invoke(t206295, NM(16), SITE(132246), t206296, uint32_t(1)); }); })}; invoke(t206293, NM(2), SITE(132247), t206294, uint32_t(1)); }); });
}
} }
}
} }
return out10_87510;
}
// front 124437
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87746 = c[0]; 
Value D9_87747 = ({ const Value t207831[] = {G.F35_3851}; call(G.sym_3830, undefined, t207831, uint32_t(1)); });
(void)({ const Value t207832 = P14_87746; ({ const Value t207833[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207832, NM(539), SITE(132862), t207833, uint32_t(3)); }); });
(void)({ const Value t207834 = P14_87746; ({ const Value t207835[] = {D9_87747}; invoke(t207834, NM(181), SITE(132863), t207835, uint32_t(1)); }); });
(void)({ const Value t207836[] = {P14_87746, D9_87747, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3834, undefined, t207836, uint32_t(5)); });
(void)({ const Value t207837[] = {P14_87746, D9_87747, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t207837, uint32_t(7)); });
Value W8_87748 = TX(11285);
(void)({ const Value t207838[] = {P14_87746, W8_87748, TX(11286), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t207838, uint32_t(6)); });
(void)({ const Value t207839 = P14_87746; ({ const Value t207840[] = {({ const Value t207841[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3833, undefined, t207841, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207839, NM(181), SITE(132864), t207840, uint32_t(3)); }); });
(void)({ const Value t207842 = P14_87746; ({ const Value t207843[] = {TX(11287), Value(0.9), TX(1424), Value(1.0)}; invoke(t207842, NM(183), SITE(132865), t207843, uint32_t(4)); }); });
(void)({ const Value t207844 = P14_87746; ({ const Value t207845[] = {TX(11288), Value(0.9), TX(1424), Value(1.0)}; invoke(t207844, NM(183), SITE(132866), t207845, uint32_t(4)); }); });
Value N8_87749 = TX(11289);
(void)({ const Value t207846 = P14_87746; ({ const Value t207847[] = {N8_87749, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207846, NM(236), SITE(132867), t207847, uint32_t(4)); }); });
(void)({ const Value t207848 = P14_87746; ({ const Value t207849[] = {TX(11290), Value(0.5), TX(2505), Value(0.8)}; invoke(t207848, NM(1804), SITE(132868), t207849, uint32_t(4)); }); });
(void)({ const Value t207850 = P14_87746; ({ const Value t207851[] = {TX(11291), Value(1.5), TX(1416), Value(0.28)}; invoke(t207850, NM(1804), SITE(132869), t207851, uint32_t(4)); }); });
(void)({ const Value t207852 = P14_87746; ({ const Value t207853[] = {({ const Value t207854[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3832, undefined, t207854, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207852, NM(96), SITE(132870), t207853, uint32_t(3)); }); });
Value G16_87750 = TX(11292);
(void)({ const Value t207855 = P14_87746; ({ const Value t207856[] = {G16_87750, TX(2549)}; invoke(t207855, NM(181), SITE(132871), t207856, uint32_t(2)); }); });
(void)({ const Value t207857 = P14_87746; ({ const Value t207858[] = {G16_87750, Value(0.4), TX(2505), Value(0.8)}; invoke(t207857, NM(183), SITE(132872), t207858, uint32_t(4)); }); });
(void)({ const Value t207859 = P14_87746; ({ const Value t207860[] = {TX(11293), TX(1424)}; invoke(t207859, NM(181), SITE(132873), t207860, uint32_t(2)); }); });
for (Walk t207861(listed({Value(67.2), Value(70.8)})); t207861.next();) { Value y_87754 = t207861.now();
(void)({ const Value t207862 = P14_87746; ({ const Value t207863[] = {glue({TX(11294), y_87754, TX(11295), add(y_87754, Value(0.5)), TX(11296), add(y_87754, Value(0.5)), TX(11297), y_87754}), Value(1.1), TX(2532), Value(0.8)}; invoke(t207862, NM(183), SITE(132874), t207863, uint32_t(4)); }); });
}
Value L3_87751 = TX(11298);
(void)({ const Value t207864 = P14_87746; ({ const Value t207865[] = {L3_87751, TX(1424)}; invoke(t207864, NM(96), SITE(132875), t207865, uint32_t(2)); }); });
(void)({ const Value t207866 = P14_87746; ({ const Value t207867[] = {TX(11299), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207866, NM(96), SITE(132876), t207867, uint32_t(2)); }); });
(void)({ const Value t207868 = P14_87746; ({ const Value t207869[] = {({ const Value t207870[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3832, undefined, t207870, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207868, NM(96), SITE(132877), t207869, uint32_t(2)); }); });
(void)({ const Value t207871 = P14_87746; ({ const Value t207872[] = {TX(180), ({ const Value t207873[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3832, undefined, t207873, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207871, NM(257), SITE(132878), t207872, uint32_t(3)); }); });
(void)({ const Value t207874 = P14_87746; ({ const Value t207875[] = {TX(11300), Value(0.35), TX(2532), Value(0.7)}; invoke(t207874, NM(1804), SITE(132879), t207875, uint32_t(4)); }); });
(void)({ const Value t207876 = P14_87746; ({ const Value t207877[] = {TX(1857), TX(11301), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207876, NM(257), SITE(132880), t207877, uint32_t(3)); }); });
{ double x_87755 = 66.0;
for (; (x_87755 < 79.0); (void)(x_87755 = (x_87755 + 1.7))) {
(void)({ const Value t207879 = P14_87746; ({ const Value t207880[] = {glue({TX(1643), Value(x_87755), TX(11302), Value(x_87755), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87755 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2532), Value(0.55)}; invoke(t207879, NM(1804), SITE(132881), t207880, uint32_t(4)); }); });
} }
(void)({ const Value t207881 = P14_87746; ({ const Value t207882[] = {L3_87751, Value(0.45), TX(2505), Value(0.8)}; invoke(t207881, NM(1804), SITE(132882), t207882, uint32_t(4)); }); });
(void)({ const Value t207883 = P14_87746; ({ const Value t207884[] = {TX(11303), Value(0.4), TX(2505), Value(0.6)}; invoke(t207883, NM(1804), SITE(132883), t207884, uint32_t(4)); }); });
(void)({ const Value t207885 = P14_87746; ({ const Value t207886[] = {TX(11304), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207885, NM(236), SITE(132884), t207886, uint32_t(4)); }); });
Value K_87752 = TX(11305);
(void)({ const Value t207887 = P14_87746; ({ const Value t207888[] = {K_87752, TX(2510)}; invoke(t207887, NM(96), SITE(132885), t207888, uint32_t(2)); }); });
(void)({ const Value t207889 = P14_87746; ({ const Value t207890[] = {K_87752, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207889, NM(1805), SITE(132886), t207890, uint32_t(4)); }); });
(void)({ const Value t207891 = P14_87746; ({ const Value t207892[] = {K_87752, Value(0.4), TX(2505), Value(0.7)}; invoke(t207891, NM(1804), SITE(132887), t207892, uint32_t(4)); }); });
Value M7_87753 = TX(11306);
(void)({ const Value t207893 = P14_87746; ({ const Value t207894[] = {M7_87753, TX(1424)}; invoke(t207893, NM(181), SITE(132888), t207894, uint32_t(2)); }); });
for (Walk t207895(listed({Value(31.6), Value(35.0)})); t207895.next();) { Value y_87756 = t207895.now();
(void)({ const Value t207896 = P14_87746; ({ const Value t207897[] = {glue({TX(11307), y_87756, TX(11308), y_87756}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207896, NM(183), SITE(132889), t207897, uint32_t(4)); }); });
}
(void)({ const Value t207898 = P14_87746; ({ const Value t207899[] = {M7_87753, Value(0.45), TX(2505), Value(0.7)}; invoke(t207898, NM(183), SITE(132890), t207899, uint32_t(4)); }); });
(void)({ const Value t207900 = P14_87746; ({ const Value t207901[] = {({ const Value t207902[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t207902, uint32_t(5)); }), TX(1424)}; invoke(t207900, NM(181), SITE(132891), t207901, uint32_t(2)); }); });
(void)({ const Value t207903 = P14_87746; ({ const Value t207904[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207903, NM(573), SITE(132892), t207904, uint32_t(4)); }); });
return undefined;
}
// t 125041
Value f14954(Value q2_87906, Value r_87907, Value s3_87908, double z_87909) { 
if ((!truthy(q2_87906) || !truthy(s3_87908))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87910 = ({ const double t208872 = ({ double t208871 = ({ Value t208869 = element(r_87907, 0.0); (num(t208869) - num(element(q2_87906, 0.0))); }); Jhypot(t208871, ({ Value t208870 = element(r_87907, 1.0); (num(t208870) - num(element(q2_87906, 1.0))); })); }); truthy(t208872) ? t208872 : 1.0; }); double l2_87911 = ({ const double t208876 = ({ double t208875 = ({ Value t208873 = element(s3_87908, 0.0); (num(t208873) - num(element(r_87907, 0.0))); }); Jhypot(t208875, ({ Value t208874 = element(s3_87908, 1.0); (num(t208874) - num(element(r_87907, 1.0))); })); }); truthy(t208876) ? t208876 : 1.0; }); double k_87912 = ((z_87909 / 3.0) / (l1_87910 + l2_87911));
return listed({Value((({ Value t208877 = element(s3_87908, 0.0); (num(t208877) - num(element(q2_87906, 0.0))); }) * k_87912)), Value((({ Value t208878 = element(s3_87908, 1.0); (num(t208878) - num(element(q2_87906, 1.0))); }) * k_87912))});
}
// p 125141
Value f14977(Value q2_88016, Value t_88017, Value x_88007, Value y_88008) { 
return glue({({ const Value t209059 = add(x_88007, Value((std::cos(((num(t_88017) * M_PI) / 180.0)) * num(q2_88016)))); ({ const Value t209060[] = {Value(2.0)}; invoke(t209059, NM(174), SITE(133353), t209060, uint32_t(1)); }); }), TX(1), ({ const Value t209061 = add(y_88008, Value((std::sin(((num(t_88017) * M_PI) / 180.0)) * num(q2_88016)))); ({ const Value t209062[] = {Value(2.0)}; invoke(t209061, NM(174), SITE(133354), t209062, uint32_t(1)); }); })});
}
// p 125735
Value f14997(double r_88110, double o_88111, double c2_88106, double s2_88107) { 
return glue({Value(((r_88110 * c2_88106) - (o_88111 * s2_88107))), TX(1), Value(((r_88110 * s2_88107) + (o_88111 * c2_88106)))});
}
// draw 130376
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89278 = c[0]; 
Value c2_89279 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218470(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218470.next();) { Value q2_89280 = t218470.now();
{
(void)({ const Value t218471[] = {P14_89278, q2_89280, Value(5.0), Value(4.0), c2_89279}; call(G.spoke2_3791, undefined, t218471, uint32_t(5)); });
const Value t218472 = listOf(q2_89280); const Value t218473 = listOf(element(t218472, 0.0)); Value a2_89281 = element(t218473, 0.0); Value b_89282 = element(t218473, 1.0); const Value t218474 = listOf(element(t218472, 1.0)); Value d_89283 = element(t218474, 0.0); Value e_89284 = element(t218474, 1.0);
(void)({ const Value t218475 = P14_89278; ({ const Value t218476[] = {glue({TX(1643), Value((num(a2_89281) * 1.8)), TX(1), Value(({ double t218477 = (num(b_89282) * 1.8); (t218477 + (truthy(a2_89281) ? 0.4 : 0.0)); })), TX(2502), Value((num(d_89283) * 0.86)), TX(1), Value(({ double t218478 = (num(e_89284) * 0.86); (t218478 + (truthy(a2_89281) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218475, NM(183), SITE(136869), t218476, uint32_t(4)); }); });
}
}
(void)({ const Value t218479[] = {P14_89278, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3790, undefined, t218479, uint32_t(4)); });
(void)({ const Value t218480 = P14_89278; ({ const Value t218481[] = {({ const Value t218482[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218482, uint32_t(3)); }), c2_89279}; invoke(t218480, NM(181), SITE(136870), t218481, uint32_t(2)); }); });
(void)({ const Value t218483 = P14_89278; ({ const Value t218484[] = {({ const Value t218485[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218485, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218483, NM(236), SITE(136871), t218484, uint32_t(4)); }); });
(void)({ const Value t218486 = P14_89278; ({ const Value t218487[] = {({ const Value t218488[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218488, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218486, NM(183), SITE(136872), t218487, uint32_t(4)); }); });
{ double i_89285 = 0.0;
for (; (i_89285 < 6.0); (i_89285 = (i_89285 + 1.0))) {
{
double t_89286 = ((i_89285 * M_PI) / 3.0);
(void)({ const Value t218490 = P14_89278; ({ const Value t218491[] = {({ const Value t218492[] = {Value((std::cos(t_89286) * 3.8)), Value((std::sin(t_89286) * 3.8)), Value(0.4)}; call(G.ov2_3783, undefined, t218492, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218490, NM(181), SITE(136873), t218491, uint32_t(2)); }); });
}
} }
(void)({ const Value t218493 = P14_89278; ({ const Value t218494[] = {({ const Value t218495[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t218495, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218493, NM(181), SITE(136874), t218494, uint32_t(2)); }); });
(void)({ const Value t218496 = P14_89278; ({ const Value t218497[] = {({ const Value t218498[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3783, undefined, t218498, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218496, NM(181), SITE(136875), t218497, uint32_t(2)); }); });
return undefined;
}
// draw 130548
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89449 = c[0]; Value L3_89450 = c[1]; Value X_89451 = c[2]; 
const Value t218814 = listOf(({ const Value t218813[] = {P14_89449, L3_89450, X_89451, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218813, uint32_t(4)); })); Value x_89452 = element(t218814, 0.0); Value y_89453 = element(t218814, 1.0);
for (Walk t218815(listed({Value(1.0), Value((-1.0))})); t218815.next();) { Value s2_89454 = t218815.now();
(void)({ const Value t218816[] = {P14_89449, listed({listed({Value((num(s2_89454) * 15.6)), Value((num(y_89453) * 0.56))}), listed({Value((num(s2_89454) * 26.0)), Value((num(y_89453) * 0.84))}), listed({Value((num(s2_89454) * 5.0)), Value((num(y_89453) * 0.84))}), listed({Value((num(s2_89454) * 13.6)), Value((num(y_89453) * 0.56))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218816, uint32_t(3)); });
}
(void)({ const Value t218817[] = {P14_89449, listed({listed({Value((-7.0)), Value((num(y_89453) * 0.52))}), listed({Value(7.0), Value((num(y_89453) * 0.52))}), listed({Value(1.0), Value((num(y_89453) * 0.74))}), listed({Value((-1.0)), Value((num(y_89453) * 0.74))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218817, uint32_t(3)); });
(void)({ const Value t218818[] = {P14_89449, listed({listed({Value(15.0), Value((num(y_89453) * 0.08))}), listed({Value(42.0), Value((num(y_89453) * 0.08))}), listed({Value(42.0), Value((num(y_89453) * 0.19))}), listed({Value(15.0), Value((num(y_89453) * 0.19))})}), made(SHAPE(2091), {Value(1.7)})}; call(G.hole3_3957, undefined, t218818, uint32_t(3)); });
(void)({ const Value t218819[] = {P14_89449, listed({listed({Value(42.0), Value((num(y_89453) * 0.905))}), listed({Value(66.0), Value((num(y_89453) * 0.905))}), listed({Value(66.0), Value((num(y_89453) * 0.955))}), listed({Value(42.0), Value((num(y_89453) * 0.955))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218819, uint32_t(3)); });
(void)({ const Value t218820[] = {P14_89449, Value((num(x_89452) * 0.55)), Value((num(y_89453) * 0.34)), Value((num(y_89453) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3958, undefined, t218820, uint32_t(8)); });
for (Walk t218821(listed({Value(0.8)})); t218821.next();) { Value e_89455 = t218821.now();
{
(void)({ const Value t218822 = P14_89449; ({ const Value t218823[] = {({ const Value t218824[] = {Value(((num(x_89452) * num(e_89455)) - 2.0)), Value((num(y_89453) - 9.0)), Value(((num(x_89452) * num(e_89455)) + 2.0)), Value((num(y_89453) - 5.0)), Value(1.9)}; call(G.box8_3959, undefined, t218824, uint32_t(5)); }), TX(1423)}; invoke(t218822, NM(96), SITE(136965), t218823, uint32_t(2)); }); });
(void)({ const Value t218825 = P14_89449; ({ const Value t218826[] = {glue({TX(1643), ({ const Value t218827[] = {Value(((num(x_89452) * num(e_89455)) - 1.4))}; call(G.N5_3949, undefined, t218827, uint32_t(1)); }), TX(1), ({ const Value t218828[] = {Value((num(y_89453) - 7.0))}; call(G.N5_3949, undefined, t218828, uint32_t(1)); }), TX(13360)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218825, NM(1804), SITE(136966), t218826, uint32_t(4)); }); });
}
}
(void)({ const Value t218829[] = {P14_89449, ({ const Value t218830[] = {Value((num(x_89452) * 0.8)), Value(0.0), Value((num(x_89452) * 0.78)), Value((num(y_89453) - 12.0))}; call(G.two5_3962, undefined, t218830, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218829, uint32_t(3)); });
return undefined;
}
// function 131136
Value w15297(const Call& c) { (void)c;   const double r_89912 = num(c.fn->held_()[0]);  Value t_89916 = c[0]; 
return Value((num(t_89916) * r_89912));
}
// get 131541
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90069 = c[0]; 
return ({ const Value t220116 = get(self, NM(112), SITE(137621)); ({ const Value t220117[] = {id_90069}; invoke(t220116, NM(176), SITE(137622), t220117, uint32_t(1)); }); });
}
// tunnel 132184
Value w15421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90406 = c[0]; 
Value w_90407 = get(self, NM(4), SITE(138330));
for (Walk t220916(listed({s2_90406, add(s2_90406, Value(700.0)), add(s2_90406, Value(1800.0)), add(s2_90406, Value(3200.0))})); t220916.next();) { Value q2_90408 = t220916.now();
{
Value t_90409 = get(({ const Value t220917 = w_90407; ({ const Value t220918[] = {q2_90408}; invoke(t220917, NM(87), SITE(138331), t220918, uint32_t(1)); }); }), NM(1290), SITE(138332));
if (truthy(({ const Value t220922 = ({ const Value t220920 = t_90409; !truthy(t220920) ? t220920 : Value(({ Value t220919 = get(t_90409, NM(75), SITE(138333)); less(t220919, Value((num(s2_90406) - 60.0)), 1); })); }); !truthy(t220922) ? t220922 : Value(({ Value t220921 = get(t_90409, NM(77), SITE(138334)); less(t220921, add(s2_90406, Value(6400.0)), 0); })); }))) {
return t_90409;
}
}
}
return null;
}
// M42 132953
Value w15470(const Call& c) { (void)c;      
return ({ const Value t221929[] = {Value(16.0)}; construct(global(NM(510), SITE(139145)), t221929, uint32_t(1)); });
}
// look 134064
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91423 = c[0]; Value cock_91424 = c[1]; Value hood_91425 = c[2]; Value back5_91426 = c[3]; Value off3_91427 = c[4]; Value up6_91428 = c[5]; 
Value W8_91429 = get(st4_91423, NM(1439), SITE(140459));
if (!truthy(W8_91429)) {
return null;
}
Value e_91430 = (truthy(({ const Value t223470 = cock_91424; truthy(t223470) ? t223470 : hood_91425; })) ? listed({off3_91427, up6_91428, Value((-num(back5_91426)))}) : listed({Value(0.0), up6_91428, Value((-num(back5_91426)))})); Value q2_91431 = Value(object());
Value J4_91432 = ({ const Value t223471 = W8_91429; ({ const Value t223472[] = {(truthy(cock_91424) ? TX(13439) : (truthy(hood_91425) ? TX(2395) : TX(311))), e_91430, q2_91431}; invoke(t223471, NM(91), SITE(140460), t223472, uint32_t(3)); }); });
if (!truthy(J4_91432)) {
return null;
}
if (truthy(({ const Value t223473 = cock_91424; !truthy(t223473) ? t223473 : Value(equal(get(get(W8_91429, NM(128), SITE(140461)), NM(56), SITE(140462)), TX(1226))); }))) {
(void)(J4_91432 = ({ const Value t223474 = W8_91429; ({ const Value t223475[] = {J4_91432, e_91430, Value(({ Value t223476 = get(get(W8_91429, NM(509), SITE(140463)), NM(222), SITE(140464)); (num(t223476) - num(get(get(W8_91429, NM(128), SITE(140465)), NM(555), SITE(140466)))); }))}; invoke(t223474, NM(3319), SITE(140467), t223475, uint32_t(3)); }); }));
}
Value a2_91433 = get(({ const Value t223477 = get(self, NM(1432), SITE(140468)); ({ const Value t223478[] = {get(st4_91423, NM(77), SITE(140469)), Value(object())}; invoke(t223477, NM(53), SITE(140470), t223478, uint32_t(2)); }); }), NM(95), SITE(140471)); double c2_91434 = std::cos(num(a2_91433)); double s2_91435 = std::sin(num(a2_91433)); Value E2_91436 = get(self, NM(805), SITE(140472));
(void)({ const Value t223479 = E2_91436; const Value t223480 = Value(0.0); const Value t223481 = element(t223479, t223480); const Value t223482 = add(t223481, Value(({ double t223483 = (c2_91434 * num(get(J4_91432, NM(126), SITE(140473)))); (t223483 + (s2_91435 * num(get(J4_91432, NM(181), SITE(140474))))); }))); put(t223479, t223480, t223482); t223482; });
(void)({ const Value t223484 = E2_91436; const Value t223485 = Value(1.0); const Value t223486 = element(t223484, t223485); const Value t223487 = add(t223486, get(J4_91432, NM(853), SITE(140475))); put(t223484, t223485, t223487); t223487; });
(void)({ const Value t223488 = E2_91436; const Value t223489 = Value(2.0); const Value t223490 = element(t223488, t223489); const Value t223491 = add(t223490, Value(({ double t223492 = (s2_91435 * num(get(J4_91432, NM(126), SITE(140476)))); (t223492 - (c2_91434 * num(get(J4_91432, NM(181), SITE(140477))))); }))); put(t223488, t223489, t223491); t223491; });
return J4_91432;
}
// far_ 134728
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91793 = c[0]; Value st4_91794 = c[1]; Value dt_91795 = c[2]; Value all6_91796 = c[3]; 
double v_91797 = std::fabs(num(({ const Value t224772 = get(st4_91794, NM(167), SITE(141710)); truthy(t224772) ? t224772 : Value(0.0); }))); Value met_91798 = ({ const Value t224773 = all6_91796; ({ const Value t224774[] = {Value(function(w15631, "", 1, {}, 2))}; invoke(t224773, NM(55), SITE(141711), t224774, uint32_t(1)); }); }); double to_91799 = ({ double t224777 = ({ Value t224776 = get(K_91793, NM(1314), SITE(141712)); (num(t224776) * num(({ const Value t224775[] = {Value(v_91797), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t224775, uint32_t(3)); }))); }); (t224777 * (truthy(met_91798) ? 0.5 : 1.0)); }); Value wide4_91800 = add(Value(1.0), ({ const Value t224778[] = {Value(v_91797), Value(30.0), Value(90.0)}; call(G.ease_223, undefined, t224778, uint32_t(3)); }));
(void)({ const Value t224783 = (truthy(({ const Value t224782 = get(st4_91794, NM(523), SITE(141715)); truthy(t224782) ? t224782 : Value(({ Value t224781 = get(self, NM(3367), SITE(141716)); equal(t224781, ({ 0.0; undefined; })); })); })) ? Value(to_91799) : ({ Value t224780 = get(self, NM(3367), SITE(141713)); add(t224780, Value(({ double t224779 = (to_91799 - num(get(self, NM(3367), SITE(141714)))); (t224779 * Jmin(1.0, (num(dt_91795) * 2.5))); }))); })); set(self, NM(3367), t224783, SITE(141717)); t224783; });
return (less(get(self, NM(3367), SITE(141720)), Value(0.98), 1) ? wide4_91800 : Value(({ Value t224785 = get(self, NM(3367), SITE(141718)); (num(t224785) * (1.0 + ({ double t224784 = (num(wide4_91800) - 1.0); (t224784 * num(get(self, NM(3367), SITE(141719)))); }))); })));
}
// mix11 134858
Value w15647(const Call& c) { (void)c;     Value a2_91908 = c[0]; Value b_91909 = c[1]; Value t_91910 = c[2]; 
return add(a2_91908, Value(((num(b_91909) - num(a2_91908)) * num(t_91910))));
}
// door 136152
Value w15764(const Call& c) { (void)c;     Value D9_92375 = c[0]; 
(void)({ const Value t226789 = D9_92375; ({ const Value t226790[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t226789, NM(183), SITE(142787), t226790, uint32_t(4)); }); });
Value I2_92376 = TX(13640);
(void)({ const Value t226791 = D9_92375; ({ const Value t226792[] = {I2_92376, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226791, NM(181), SITE(142788), t226792, uint32_t(2)); }); });
(void)({ const Value t226793 = D9_92375; ({ const Value t226794[] = {I2_92376, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226793, NM(236), SITE(142789), t226794, uint32_t(2)); }); });
(void)({ const Value t226795 = D9_92375; ({ const Value t226796[] = {I2_92376, Value(0.35), TX(1424), Value(0.6)}; invoke(t226795, NM(47), SITE(142790), t226796, uint32_t(4)); }); });
(void)({ const Value t226797 = D9_92375; ({ const Value t226798[] = {({ const Value t226799 = D9_92375; ({ const Value t226800[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226799, NM(82), SITE(142791), t226800, uint32_t(5)); }); }), TX(1424)}; invoke(t226797, NM(181), SITE(142792), t226798, uint32_t(2)); }); });
(void)({ const Value t226801 = D9_92375; ({ const Value t226802[] = {({ const Value t226803 = D9_92375; ({ const Value t226804[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226803, NM(82), SITE(142793), t226804, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t226801, NM(181), SITE(142794), t226802, uint32_t(4)); }); });
(void)({ const Value t226805 = D9_92375; ({ const Value t226806[] = {TX(13641), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226805, NM(181), SITE(142795), t226806, uint32_t(4)); }); });
(void)({ const Value t226807 = D9_92375; ({ const Value t226808[] = {TX(13642), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226807, NM(183), SITE(142796), t226808, uint32_t(5)); }); });
(void)({ const Value t226809 = D9_92375; ({ const Value t226810[] = {TX(13643), TX(1424), Value(0.9), Value(5.6)}; invoke(t226809, NM(181), SITE(142797), t226810, uint32_t(4)); }); });
(void)({ const Value t226811 = D9_92375; ({ const Value t226812[] = {({ const Value t226813 = D9_92375; ({ const Value t226814[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226813, NM(15), SITE(142798), t226814, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226811, NM(181), SITE(142799), t226812, uint32_t(2)); }); });
(void)({ const Value t226815 = D9_92375; ({ const Value t226816[] = {({ const Value t226817 = D9_92375; ({ const Value t226818[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226817, NM(15), SITE(142800), t226818, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226815, NM(47), SITE(142801), t226816, uint32_t(4)); }); });
{ double k_92377 = (-3.0);
for (; (k_92377 < 4.0); (k_92377 = (k_92377 + 1.0))) {
(void)({ const Value t226820 = D9_92375; ({ const Value t226821[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92377 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92377 * 1.3)))})}), Value(0.3), TX(2532), Value(0.35)}; invoke(t226820, NM(183), SITE(142802), t226821, uint32_t(4)); }); });
} }
return undefined;
}
// step 137022
Value w15843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92689 = c[0]; 
const Value t227954 = self; needObject(t227954); Value D9_92690 = get(t227954, NM(862), SITE(143712)); double dt_92691 = Jmin(0.1, num(get(q2_92689, NM(2414), SITE(143713)))); double v_92692 = std::fabs(num(({ const Value t227955 = get(q2_92689, NM(167), SITE(143714)); truthy(t227955) ? t227955 : Value(0.0); }))); Value fall3_92693 = ({ const Value t227956[] = {({ Value t227959 = ({ const Value t227957 = get(q2_92689, NM(103), SITE(143715)); truthy(t227957) ? t227957 : Value(0.0); }); add(t227959, Value((0.55 * num(({ const Value t227958 = get(q2_92689, NM(243), SITE(143716)); truthy(t227958) ? t227958 : Value(0.0); }))))); })}; call(G.clamp15_4170, undefined, t227956, uint32_t(1)); }); double much2_92694 = (num(fall3_92693) * (0.45 + (v_92692 / 24.0)));
(void)({ const Value t227960 = self; const Value t227962 = get(t227960, NM(488), SITE(143717)); const Value t227963 = add(t227962, Value(({ double t227964 = (num(fall3_92693) - num(get(self, NM(488), SITE(143718)))); (t227964 * (1.0 - std::exp(((-dt_92691) / (less(fall3_92693, get(self, NM(488), SITE(143719)), 1) ? 0.8 : 2.5))))); }))); set(t227960, NM(488), t227963, SITE(143720)); t227963; });
(void)({ const Value t227965 = self; const Value t227967 = get(t227965, NM(2710), SITE(143721)); const Value t227968 = add(t227967, Value(((dt_92691 * much2_92694) * 420.0))); set(t227965, NM(2710), t227968, SITE(143722)); t227968; });
while (less(get(self, NM(2710), SITE(143723)), Value(1.0), 3)) {
{
({ const Value t227969 = self; const Value t227971 = get(t227969, NM(2710), SITE(143724)); const double t227972 = (num(t227971) - 1.0); set(t227969, NM(2710), Value(t227972), SITE(143725)); t227972; });
double i_92697 = (num(get(self, NM(115), SITE(143726))) * 6.0);
(void)({ const double t227974 = ({ Value t227973 = add(get(self, NM(115), SITE(143727)), Value(1.0)); Jmod(num(t227973), G.N6_4172); }); set(self, NM(115), Value(t227974), SITE(143728)); t227974; });
double r_92698 = chance();
(void)({ const double t227978 = ({ double t227977 = G.X0_4173; (t227977 + ({ double t227976 = chance(); (t227976 * ({ double t227975 = G.X1_4174; (t227975 - G.X0_4173); })); })); }); put(D9_92690, Value(i_92697), Value(t227978)); t227978; });
(void)({ const double t227982 = ({ double t227981 = G.Y0_4175; (t227981 + ({ double t227980 = chance(); (t227980 * ({ double t227979 = G.Y1_4176; (t227979 - G.Y0_4175); })); })); }); put(D9_92690, Value((i_92697 + 1.0)), Value(t227982)); t227982; });
(void)({ const double t227983 = ((0.19 + ((((0.4 * r_92698) * r_92698) * r_92698) * r_92698)) + (0.15 * chance())); put(D9_92690, Value((i_92697 + 2.0)), Value(t227983)); t227983; });
(void)({ const double t227984 = chance(); put(D9_92690, Value((i_92697 + 3.0)), Value(t227984)); t227984; });
(void)({ const double t227985 = 0.001; put(D9_92690, Value((i_92697 + 4.0)), Value(t227985)); t227985; });
(void)({ const double t227986 = 0.0; put(D9_92690, Value((i_92697 + 5.0)), Value(t227986)); t227986; });
}
}
if (less(get(self, NM(2710), SITE(143729)), Value(40.0), 1)) {
(void)({ const double t227987 = 0.0; set(self, NM(2710), Value(t227987), SITE(143730)); t227987; });
}
double up6_92695 = ((30.0 * Jpow((v_92692 / 25.0), 2.0)) - 9.0);
{ double i_92699 = 0.0;
for (; ({ double t227989 = i_92699; (t227989 < (G.N6_4172 * 6.0)); }); (void)(i_92699 = (i_92699 + 6.0))) {
if (less(element(D9_92690, (i_92699 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t227990 = D9_92690; const Value t227991 = Value((i_92699 + 4.0)); const Value t227992 = element(t227990, t227991); const Value t227993 = add(t227992, Value(dt_92691)); put(t227990, t227991, t227993); t227993; });
Value r_92700 = element(D9_92690, (i_92699 + 2.0)); Value loose3_92701 = ({ const Value t227994[] = {Value((num(r_92700) * (1.0 + (std::fabs(up6_92695) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4171, undefined, t227994, uint32_t(3)); });
if (less(loose3_92701, Value(0.0), 1)) {
{
double w_92702 = ({ double t227996 = (({ double t227995 = (up6_92695 * num(loose3_92701)); (t227995 * (1.0 + (0.7 * num(element(D9_92690, (i_92699 + 3.0)))))); }) * dt_92691); (t227996 * (1.0 + (2.2 * num(r_92700)))); });
(void)({ const Value t227997 = D9_92690; const Value t227998 = Value((i_92699 + 1.0)); const Value t227999 = element(t227997, t227998); const Value t228000 = add(t227999, Value(w_92702)); put(t227997, t227998, t228000); t228000; });
(void)({ const Value t228001 = D9_92690; const Value t228002 = Value(i_92699); const Value t228003 = element(t228001, t228002); const Value t228004 = add(t228003, Value(({ double t228006 = ((std::sin(({ double t228005 = (num(element(D9_92690, (i_92699 + 1.0))) * 1.3); (t228005 + (num(element(D9_92690, (i_92699 + 3.0))) * 40.0)); })) * std::fabs(w_92702)) * 0.22); (t228006 + ((num(element(D9_92690, i_92699)) * 0.006) * Jmax(0.0, w_92702))); }))); put(t228001, t228002, t228004); t228004; });
(void)({ double t228009 = (i_92699 + 5.0); ({ const Value t228008 = ({ const Value t228007[] = {Value(((w_92702 / Jmax(dt_92691, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4170, undefined, t228007, uint32_t(3)); }); put(D9_92690, Value(t228009), t228008); t228008; }); });
(void)({ const Value t228010 = D9_92690; const Value t228011 = Value((i_92699 + 2.0)); const Value t228012 = element(t228010, t228011); const double t228013 = (num(t228012) - (std::fabs(w_92702) * 0.0035)); put(t228010, t228011, Value(t228013)); t228013; });
}
} else {
(void)({ const double t228014 = 0.0; put(D9_92690, Value((i_92699 + 5.0)), Value(t228014)); t228014; });
}
if ((((({ Value t228015 = element(D9_92690, (i_92699 + 1.0)); less(t228015, Value((G.Y1_4176 + 2.0)), 1); }) || ({ Value t228016 = element(D9_92690, (i_92699 + 1.0)); less(t228016, Value((G.Y0_4175 - 3.0)), 0); })) || less(element(D9_92690, (i_92699 + 4.0)), Value(26.0), 1)) || (less(element(D9_92690, (i_92699 + 2.0)), Value(0.1), 0) && less(element(D9_92690, (i_92699 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t228017 = 0.0; put(D9_92690, Value((i_92699 + 2.0)), Value(t228017)); t228017; });
}
}
}
} }
if (!truthy(get(self, NM(918), SITE(143731)))) {
{
(void)({ const Value t228018 = self; const Value t228020 = get(t228018, NM(458), SITE(143732)); const double t228021 = (num(t228020) - dt_92691); set(t228018, NM(458), Value(t228021), SITE(143733)); t228021; });
if ((less(get(self, NM(488), SITE(143734)), Value(0.03), 1) && less(get(self, NM(458), SITE(143735)), Value(0.0), 2))) {
(void)({ const double t228022 = 1.0; set(self, NM(918), Value(t228022), SITE(143736)); t228022; });
}
}
}
Value was_92696 = get(self, NM(53), SITE(143737));
if (truthy(get(self, NM(918), SITE(143738)))) {
{
double T4_92703 = (less(get(self, NM(488), SITE(143739)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t228024 = add(({ const Value t228023 = get(self, NM(122), SITE(143740)); truthy(t228023) ? t228023 : Value(0.0); }), Value((dt_92691 / T4_92703))); set(self, NM(122), t228024, SITE(143741)); t228024; });
if (less(get(self, NM(122), SITE(143742)), Value(1.0), 3)) {
{
(void)({ const double t228025 = 0.0; set(self, NM(122), Value(t228025), SITE(143743)); t228025; });
(void)({ const double t228026 = 0.0; set(self, NM(53), Value(t228026), SITE(143744)); t228026; });
(void)({ const double t228027 = 0.0; set(self, NM(918), Value(t228027), SITE(143745)); t228027; });
(void)({ const double t228028 = (less(get(self, NM(488), SITE(143747)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143746))))))); set(self, NM(458), Value(t228028), SITE(143748)); t228028; });
}
} else {
(void)({ const double t228030 = (0.5 - (0.5 * std::cos(({ Value t228029 = get(self, NM(122), SITE(143749)); (num(t228029) * G.TAU60_4177); })))); set(self, NM(53), Value(t228030), SITE(143750)); t228030; });
}
}
}
if (!equal(get(self, NM(53), SITE(143751)), was_92696)) {
{
double a2_92704 = (Jmin(num(get(self, NM(53), SITE(143752))), num(was_92696)) - 0.004); double b_92705 = (Jmax(num(get(self, NM(53), SITE(143753))), num(was_92696)) + 0.004);
for (Walk t228031(({ const Value t228033 = self; ({ const Value t228034[] = {get(q2_92689, NM(84), SITE(143754))}; invoke(t228033, NM(1105), SITE(143755), t228034, uint32_t(1)); }); })); t228031.next();) { const Value t228032 = listOf(t228031.now()); Value fx2_92706 = element(t228032, 0.0); Value fy2_92707 = element(t228032, 1.0); Value r0_92708 = element(t228032, 2.0); Value r12_92709 = element(t228032, 3.0); Value dir_92710 = element(t228032, 4.0); Value u0_92711 = element(t228032, 5.0); Value u1_92712 = element(t228032, 6.0);
{
double lo_92713 = ({ Value t228035 = add(u0_92711, Value(((num(u1_92712) - num(u0_92711)) * a2_92704))); (num(t228035) * G.RAD9_4178); }); double hi_92714 = ({ Value t228036 = add(u0_92711, Value(((num(u1_92712) - num(u0_92711)) * b_92705))); (num(t228036) * G.RAD9_4178); });
{ double i_92715 = 0.0;
for (; ({ double t228038 = i_92715; (t228038 < (G.N6_4172 * 6.0)); }); (void)(i_92715 = (i_92715 + 6.0))) {
if (less(element(D9_92690, (i_92715 + 2.0)), Value(0.0), 1)) {
{
double x_92716 = ((num(element(D9_92690, i_92715)) - num(fx2_92706)) * num(dir_92710)); double y_92717 = (num(element(D9_92690, (i_92715 + 1.0))) - num(fy2_92707)); double d_92718 = Jhypot(x_92716, y_92717);
if ((less(Value(d_92718), r0_92708, 0) || less(Value(d_92718), r12_92709, 1))) {
continue;
}
double w_92719 = std::atan2(y_92717, x_92716);
if (((w_92719 >= lo_92713) && (w_92719 <= hi_92714))) {
(void)({ const double t228039 = 0.0; put(D9_92690, Value((i_92715 + 2.0)), Value(t228039)); t228039; });
}
}
}
} }
}
}
}
}
return undefined;
}
// noise2 137371
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value u_92774 = c[0]; Value s2_92775 = c[1]; 
double i_92776 = std::floor(num(u_92774)); double f3_92777 = (num(u_92774) - i_92776); Value a2_92778 = ({ const Value t228143[] = {add(Value((i_92776 * 7919.0)), s2_92775)}; call(G.grain_4191, undefined, t228143, uint32_t(1)); }); Value b_92779 = ({ const Value t228144[] = {add(Value(((i_92776 + 1.0) * 7919.0)), s2_92775)}; call(G.grain_4191, undefined, t228144, uint32_t(1)); });
return add(a2_92778, Value(((((num(b_92779) - num(a2_92778)) * f3_92777) * f3_92777) * (3.0 - (2.0 * f3_92777)))));
}
// ownPane 137577
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value i_92905 = c[0]; Value x_92906 = c[1]; 
return ({ const Value t228335 = G.PANE2_4211; const Value t228336 = i_92905; Value t228334 = element(t228335, t228336); if (t228334.none()) { t228334 = ({ const Value t228337 = Value(function(w15884, "", 0, {i_92905, x_92906}, 2)); call(t228337, undefined, nullptr, uint32_t(0)); }); put(t228335, t228336, t228334); } t228334; });
}
// run5 138322
Value w15935(const Call& c) { (void)c;     Value x_93086 = c[0]; Value t228823 = c[1]; if (t228823.undef()) t228823 = Value(3.6); Value v_93087 = t228823; 
return made(SHAPE(2189), {TX(62), x_93086, Value(true), v_93087});
}
// fold 139508
Value w16015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93641 = c[0]; Value ox_93642 = c[1]; Value y_93643 = c[2]; Value k_93644 = c[3]; Value c2_93645 = c[4]; Value o_93646 = c[5]; 
Value g_93647 = get(self, NM(3158), SITE(146006)); Value f3_93648 = get(c2_93645, NM(181), SITE(146007)); Value s2_93649 = get(c2_93645, NM(106), SITE(146008)); bool bus_93650 = equal(get(self, NM(56), SITE(146009)), TX(2977)); double split4_93651 = (bus_93650 ? 0.01 : ((num(get(g_93647, NM(3162), SITE(146010))) * 2.0) + 0.03)); Value H6_93652 = add(get(g_93647, NM(428), SITE(146011)), Value(1.2)); double wA_93653 = (({ Value t230895 = get(g_93647, NM(359), SITE(146012)); (num(t230895) - num(get(g_93647, NM(3162), SITE(146013)))); }) - 0.05); double wB_93654 = ({ Value t230897 = get(g_93647, NM(532), SITE(146014)); Jmin(num(t230897), num(add(({ Value t230896 = get(g_93647, NM(359), SITE(146015)); add(t230896, get(g_93647, NM(3162), SITE(146016))); }), Value(0.05)))); }); double cowl_93655 = (bus_93650 ? (num(get(g_93647, NM(532), SITE(146017))) - 0.75) : Jmax((wA_93653 - 0.4), ({ double t230898 = (num(get(g_93647, NM(532), SITE(146018))) - 1.9); (t230898 - (num(f3_93648) * 0.3)); }))); Value sev_93656 = ({ const Value t230899[] = {Value((num(f3_93648) / 0.8))}; call(G.clamp18_4203, undefined, t230899, uint32_t(1)); }); double room8_93657 = (num(get(g_93647, NM(532), SITE(146019))) - cowl_93655);
(void)({ const Value t230900 = x_93641; invoke(t230900, NM(31), SITE(146020), nullptr, uint32_t(0)); });
(void)({ const Value t230901 = x_93641; invoke(t230901, NM(159), SITE(146021), nullptr, uint32_t(0)); });
(void)({ const Value t230902 = x_93641; ({ const Value t230903[] = {add(ox_93642, Value(((num(get(g_93647, NM(534), SITE(146022))) - 1.0) * num(k_93644)))), Value((num(y_93643) - (num(H6_93652) * num(k_93644)))), Value(((((cowl_93655 - num(get(g_93647, NM(534), SITE(146023)))) + 1.0) * num(k_93644)) + 0.6)), Value(((num(H6_93652) * num(k_93644)) + 6.0))}; invoke(t230902, NM(214), SITE(146024), t230903, uint32_t(4)); }); });
(void)({ const Value t230904 = x_93641; invoke(t230904, NM(290), SITE(146025), nullptr, uint32_t(0)); });
(void)f1633(x_93641, get(self, NM(110), SITE(146026)), ox_93642, y_93643, k_93644, o_93646);
(void)({ const Value t230905 = x_93641; invoke(t230905, NM(38), SITE(146027), nullptr, uint32_t(0)); });
double W8_93658 = (room8_93657 / 4.0); double sum5_93659 = (4.0 + (0.35 * num(({ Value t230908 = ({ Value t230907 = ({ Value t230906 = element(s2_93649, 0.0); add(t230906, element(s2_93649, 1.0)); }); add(t230907, element(s2_93649, 2.0)); }); add(t230908, element(s2_93649, 3.0)); })))); double rise_93660 = (bus_93650 ? 0.3 : 1.0);
double a2_93661 = cowl_93655; double h0_93662 = 0.0;
{ double i_93668 = 0.0;
for (; (i_93668 < 4.0); (i_93668 = (i_93668 + 1.0))) {
{
double h1_93669 = ((((i_93668 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93649, 4.0))))) : ((i_93668 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93649, 5.0))))) : ((i_93668 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93656)) * rise_93660); double b2_93670 = ((i_93668 == 3.0) ? (num(get(g_93647, NM(532), SITE(146028))) - num(f3_93648)) : ({ double t230910 = a2_93661; (t230910 + Jmax((0.08 * W8_93658), (W8_93658 - ((num(f3_93648) * (1.0 + (0.35 * num(element(s2_93649, i_93668))))) / sum5_93659)))); }));
(void)({ const Value t230911 = self; ({ const Value t230912[] = {x_93641, ox_93642, y_93643, k_93644, o_93646, Value((cowl_93655 + (i_93668 * W8_93658))), Value((cowl_93655 + ((i_93668 + 1.0) * W8_93658))), Value(a2_93661), Value(Jmax((a2_93661 + 0.02), b2_93670)), Value(split4_93651), H6_93652, Value(h0_93662), Value(h1_93669)}; invoke(t230911, NM(3205), SITE(146029), t230912, uint32_t(13)); }); });
(void)(a2_93661 = Jmax((a2_93661 + 0.02), b2_93670));
(void)(h0_93662 = h1_93669);
}
} }
if (bus_93650) {
return undefined;
}
double over21_93663 = Jmax(0.0, (num(get(g_93647, NM(532), SITE(146030))) - wB_93654)); double t1_93664 = Jmin(num(f3_93648), (over21_93663 * 0.72)); double t2_93665 = (num(f3_93648) - t1_93664); double A3_93666 = Jmax((cowl_93655 + 0.02), (wA_93653 - t2_93665)); double B12_93667 = (A3_93666 + ((wB_93654 - wA_93653) * 0.97));
(void)({ const Value t230913 = self; ({ const Value t230914[] = {x_93641, ox_93642, y_93643, k_93644, o_93646, Value(cowl_93655), Value(wA_93653), Value(cowl_93655), Value(A3_93666), Value(0.0), Value(split4_93651), Value(0.0), Value((0.02 * num(sev_93656)))}; invoke(t230913, NM(3205), SITE(146031), t230914, uint32_t(13)); }); });
(void)({ const Value t230915 = self; ({ const Value t230916[] = {x_93641, ox_93642, y_93643, k_93644, o_93646, Value(wB_93654), get(g_93647, NM(532), SITE(146032)), Value(B12_93667), Value(Jmax((B12_93667 + 0.03), (num(get(g_93647, NM(532), SITE(146033))) - num(f3_93648)))), Value(0.0), Value(split4_93651), Value(0.0), Value(((-0.05) * num(sev_93656)))}; invoke(t230915, NM(3205), SITE(146034), t230916, uint32_t(13)); }); });
(void)({ const Value t230917 = self; ({ const Value t230918[] = {x_93641, ox_93642, y_93643, k_93644, o_93646, Value(wA_93653), Value(wB_93654), Value(A3_93666), Value(B12_93667), Value(0.0), Value(split4_93651), Value(0.0), Value(0.0)}; invoke(t230917, NM(3205), SITE(146035), t230918, uint32_t(13)); }); });
return undefined;
}
// ahead 141219
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94595 = c[0]; Value FIN_94596 = c[1]; Value end_94597 = c[2]; 
(void)({ const bool t233308 = !!truthy(ve_94595); set(self, NM(2158), Value(t233308), SITE(148234)); t233308; });
if ((!truthy(get(self, NM(1700), SITE(148235))) || !truthy(ve_94595))) {
{
if (truthy(({ const Value t233312 = get(self, NM(1474), SITE(148236)); !truthy(t233312) ? t233312 : Value(!truthy(({ const Value t233311 = ve_94595; !truthy(t233311) ? t233311 : ({ const Value t233309 = get(self, NM(1474), SITE(148237)); ({ const Value t233310[] = {Value((1.0 / 60.0))}; invoke(t233309, NM(458), SITE(148238), t233310, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233313 = self; invoke(t233313, NM(2374), SITE(148239), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1474), SITE(148240)))) {
{
if (!truthy(get(self, NM(2696), SITE(148241)))) {
(void)({ const Value t233324 = ({ const Value t233322 = ({ const Value t233314 = global(NM(2949), SITE(148242)); ({ const Value t233315[] = {listed({({ const Value t233316 = global(NM(2949), SITE(148243)); ({ const Value t233317[] = {G.ride_exports_4014}; invoke(t233316, NM(2950), SITE(148244), t233317, uint32_t(1)); }); }), ({ const Value t233318 = global(NM(2949), SITE(148245)); ({ const Value t233319[] = {G.meet_exports_3440}; invoke(t233318, NM(2950), SITE(148246), t233319, uint32_t(1)); }); }), ({ const Value t233320 = global(NM(2949), SITE(148247)); ({ const Value t233321[] = {G.crash_exports_4186}; invoke(t233320, NM(2950), SITE(148248), t233321, uint32_t(1)); }); })})}; invoke(t233314, NM(270), SITE(148249), t233315, uint32_t(1)); }); }); ({ const Value t233323[] = {Value(function(w16160, "", 1, {self}, 2)), Value(function(w16161, "", 1, {self}, 2))}; invoke(t233322, NM(1219), SITE(148250), t233323, uint32_t(2)); }); }); set(self, NM(2696), t233324, SITE(148251)); t233324; });
}
return null;
}
}
Value R3_94598 = get(self, NM(90), SITE(148252)); double s2_94599 = (Jround((num(get(ve_94595, NM(77), SITE(148253))) / 100.0)) * 100.0);
if (((((({ Value t233325 = get(R3_94598, NM(88), SITE(148254)); !equal(t233325, get(ve_94595, NM(1125), SITE(148255))); }) || !equal(get(R3_94598, NM(77), SITE(148256)), Value(s2_94599))) || !equal(get(R3_94598, NM(1631), SITE(148257)), FIN_94596)) || !equal(get(R3_94598, NM(75), SITE(148258)), end_94597)) || ({ Value t233326 = get(R3_94598, NM(909), SITE(148259)); !equal(t233326, get(ve_94595, NM(909), SITE(148260))); }))) {
{
(void)({ const Value t233327 = global(NM(50), SITE(148261)); ({ const Value t233328[] = {R3_94598, made(SHAPE(2234), {get(ve_94595, NM(1125), SITE(148262)), Value(s2_94599), FIN_94596, end_94597, get(ve_94595, NM(909), SITE(148263))})}; invoke(t233327, NM(427), SITE(148264), t233328, uint32_t(2)); }); });
Value w_94604 = ({ const Value t233332 = ({ const Value t233329 = self; ({ const Value t233330[] = {get(ve_94595, NM(1125), SITE(148265)), made(SHAPE(2235), {Value(s2_94599), FIN_94596, end_94597, ({ const Value t233331 = get(ve_94595, NM(909), SITE(148266)); truthy(t233331) ? t233331 : TX(2); })})}; invoke(t233329, NM(92), SITE(148267), t233330, uint32_t(2)); }); }); set(R3_94598, NM(119), t233332, SITE(148268)); t233332; });
(void)({ const Value t233333 = Value(function(w16162, "", 1, {ve_94595}, 2)); set(w_94604, NM(490), t233333, SITE(148269)); t233333; });
}
}
return get(self, NM(1474), SITE(148270));
}
// function 142094
Value w16244(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94933 = c.fn->held_()[0]; const Value cars6_94932 = c.fn->held_()[1];  Value e_94936 = c[0]; 
Value d_94937 = get(e_94936, NM(629), SITE(149422));
if ((({ Value t234521 = get(d_94937, NM(110), SITE(149423)); !equal(t234521, get(self, NM(110), SITE(149424))); }) || ({ Value t234522 = get(d_94937, NM(193), SITE(149425)); !equal(t234522, get(self, NM(193), SITE(149426))); }))) {
return undefined;
}
if (truthy(get(d_94937, NM(860), SITE(149427)))) {
{
(void)({ const Value t234523 = store5_94933; ({ const Value t234524[] = {add(TX(13839), get(d_94937, NM(110), SITE(149428))), made(SHAPE(2258), {get(d_94937, NM(193), SITE(149429)), get(d_94937, NM(1922), SITE(149430))})}; invoke(t234523, NM(179), SITE(149431), t234524, uint32_t(2)); }); });
(void)({ const Value t234525 = null; set(self, NM(790), t234525, SITE(149432)); t234525; });
(void)({ const Value t234526 = get(self, NM(3526), SITE(149433)); invoke(t234526, NM(3552), SITE(149434), nullptr, uint32_t(0)); });
(void)({ const Value t234527 = self; invoke(t234527, NM(3551), SITE(149435), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94937, NM(1922), SITE(149436)), NM(0), SITE(149437)), SITE(149438)), Value(1.0), 1)) {
{
(void)({ const Value t234528 = get(d_94937, NM(1922), SITE(149439)); set(self, NM(790), t234528, SITE(149440)); t234528; });
(void)({ const Value t234529 = get(self, NM(481), SITE(149441)); ({ const Value t234530[] = {({ const Value t234531 = self; invoke(t234531, NM(930), SITE(149442), nullptr, uint32_t(0)); }), get(element(cars6_94932, get(d_94937, NM(110), SITE(149443))), NM(1922), SITE(149444)), get(d_94937, NM(1922), SITE(149445))}; invoke(t234529, NM(179), SITE(149446), t234530, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 142165
Value w16254(const Call& c) { (void)c;   Box* id_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_94954 = c.fn->held_()[1]; Box* x02_94939 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94940 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94946 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94941 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94944 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94943 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94948 = c.fn->held_()[9]; Box* W8_94945 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94947 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_94973 = c[0]; 
if (truthy(({ const Value t234591 = ({ const bool t234588 = !equal(id_94938->v, null); t234588 ? Value(t234588) : get(e_94973, NM(2453), SITE(149491)); }); truthy(t234591) ? t234591 : Value(!truthy(({ const Value t234589 = get(e_94973, NM(3548), SITE(149492)); ({ const Value t234590[] = {TX(13841)}; invoke(t234589, NM(3549), SITE(149493), t234590, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16251(land_94947);
(void)(id_94938->v = get(e_94973, NM(2359), SITE(149494)));
(void)(x02_94939->v = get(e_94973, NM(2353), SITE(149495)));
(void)(y02_94940->v = get(e_94973, NM(2354), SITE(149496)));
(void)(dx_94941->v = (vx_94942->v = (way3_94946->v = Value(0.0))));
(void)(on13_94944->v = Value(false));
(void)(last4_94943->v = get(e_94973, NM(2448), SITE(149497)));
(void)(W8_94945->v = ({ const Value t234592 = get(call(at14_94948, undefined, nullptr, uint32_t(0)), NM(3515), SITE(149498)); truthy(t234592) ? t234592 : Value(1.0); }));
return undefined;
}
// function 142276
Value w16275(const Call& c) { (void)c;   const Value k_95019 = c.fn->held_()[0];  Value b2_95024 = c[0]; 
return ({ const Value t234849 = get(b2_95024, NM(18), SITE(149755)); ({ const Value t234850[] = {TX(2415), Value(equal(get(get(b2_95024, NM(2363), SITE(149756)), NM(122), SITE(149757)), k_95019))}; invoke(t234849, NM(19), SITE(149758), t234850, uint32_t(2)); }); });
}
// add 142537
Value w16301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95104 = c[0]; Value v_95105 = c[1]; Value most_95106 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(149953)), SITE(149954)), most_95106, 0) && less(t_95104, Value(({ Value t235026 = lengthOf(get(self, NM(183), SITE(149955)), SITE(149956)); (num(t235026) / num(get(self, NM(1504), SITE(149957)))); })), 3))) {
{
double w_95107 = ({ Value t235027 = lengthOf(get(self, NM(183), SITE(149958)), SITE(149959)); (num(t235027) / num(get(self, NM(1504), SITE(149960)))); }); double f3_95108 = (((equal(get(self, NM(122), SITE(149963)), null) || less(t_95104, get(self, NM(122), SITE(149964)), 2)) || less(get(self, NM(122), SITE(149965)), Value(w_95107), 1)) ? 1.0 : ({ double t235028 = (w_95107 - num(get(self, NM(122), SITE(149961)))); (t235028 / (num(t_95104) - num(get(self, NM(122), SITE(149962))))); }));
(void)({ const Value t235029 = get(self, NM(183), SITE(149966)); ({ const Value t235030[] = {Value(num(({ const Value t235032 = (equal(get(self, NM(122), SITE(149969)), null) ? v_95105 : ({ Value t235031 = get(self, NM(167), SITE(149967)); add(t235031, Value(((num(v_95105) - num(get(self, NM(167), SITE(149968)))) * f3_95108))); })); ({ const Value t235033[] = {get(self, NM(2539), SITE(149970))}; invoke(t235032, NM(174), SITE(149971), t235033, uint32_t(1)); }); })))}; invoke(t235029, NM(2), SITE(149972), t235030, uint32_t(1)); }); });
}
}
(void)({ const Value t235034 = t_95104; set(self, NM(122), t235034, SITE(149973)); t235034; });
(void)({ const Value t235035 = v_95105; set(self, NM(167), t235035, SITE(149974)); t235035; });
return undefined;
}
// at12 143670
Value w16411(const Call& c) { (void)c;     Value e_95443 = c[0]; Value r_95444 = restArgs(c, 1); 
return Value((truthy(({ const Value t236562 = r_95444; ({ const Value t236563[] = {get(e_95443, NM(376), SITE(151435))}; invoke(t236562, NM(277), SITE(151436), t236563, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143704
Value w16442(const Call& c) { (void)c;     Value e_95480 = c[0]; 
return Value((({ double t236816 = ({ double t236813 = ({ Value t236810 = ({ const Value t236806 = e_95480; ({ const Value t236807[] = {TX(1799), TX(205), TX(14000)}; invoke(t236806, NM(53), SITE(151560), t236807, uint32_t(3)); }); }); (num(t236810) * (truthy(({ const Value t236808 = e_95480; ({ const Value t236809[] = {TX(155)}; invoke(t236808, NM(53), SITE(151561), t236809, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236813 * num(({ const Value t236811 = e_95480; ({ const Value t236812[] = {Value(6.0), Value(14.0)}; invoke(t236811, NM(377), SITE(151562), t236812, uint32_t(2)); }); }))); }); (t236816 * num(({ const Value t236814 = e_95480; ({ const Value t236815[] = {Value(55.0), Value(230.0)}; invoke(t236814, NM(395), SITE(151563), t236815, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143728
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95503 = c[0]; 
return Value(({ double t236990 = (equal(get(e_95503, NM(78), SITE(151648)), TX(34)) ? (num(({ const Value t236985[] = {e_95503, TX(14014), TX(14015), TX(14016)}; call(G.at12_4388, undefined, t236985, uint32_t(4)); })) * 0.5) : (num(({ const Value t236986 = e_95503; ({ const Value t236987[] = {TX(182)}; invoke(t236986, NM(53), SITE(151647), t236987, uint32_t(1)); }); })) * 0.5)); (t236990 * num(({ Value t236989 = ({ Value t236988 = get(e_95503, NM(263), SITE(151649)); add(t236988, get(e_95503, NM(3664), SITE(151650))); }); add(t236989, Value((0.3 * num(get(e_95503, NM(326), SITE(151651)))))); }))); }));
}
// function 143770
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95541 = c[0]; 
return Value(({ double t237232 = ({ double t237229 = ({ Value t237227 = ({ const Value t237225[] = {e_95541, TX(14022), TX(1903), TX(7988), TX(14023), TX(14029)}; call(G.at12_4388, undefined, t237225, uint32_t(6)); }); (num(t237227) * (truthy(({ const Value t237226 = get(e_95541, NM(1328), SITE(151762)); truthy(t237226) ? t237226 : Value(less(get(e_95541, NM(103), SITE(151763)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237229 * num(({ Value t237228 = get(e_95541, NM(326), SITE(151764)); add(t237228, Value((0.9 * num(get(e_95541, NM(3664), SITE(151765)))))); }))); }); (t237232 * num((equal(get(e_95541, NM(376), SITE(151767)), TX(14023)) ? Value(1.0) : ({ const Value t237230 = e_95541; ({ const Value t237231[] = {Value(270.0), Value(95.0)}; invoke(t237230, NM(395), SITE(151766), t237231, uint32_t(2)); }); })))); }));
}
// function 143903
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95661 = c[0]; 
return Value(({ Value t238013 = get(e_95661, NM(847), SITE(152131)); (num(t238013) * num(({ const Value t238011 = ({ const Value t238010[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t238010, uint32_t(2)); }); ({ const Value t238012[] = {e_95661}; call(t238011, undefined, t238012, uint32_t(1)); }); }))); }));
}
// function 143905
Value w16622(const Call& c) { (void)c;     Value e_95663 = c[0]; 
return Value(1.0);
}
// function 143977
Value w16645(const Call& c) { (void)c;     Value e_95691 = c[0]; 
return Value((({ double t238095 = ({ double t238092 = ({ Value t238089 = ({ const Value t238087 = e_95691; ({ const Value t238088[] = {TX(1854)}; invoke(t238087, NM(53), SITE(152158), t238088, uint32_t(1)); }); }); (num(t238089) * (equal(get(e_95691, NM(78), SITE(152159)), TX(42)) ? 1.0 : 0.3)); }); (t238092 * num(({ const Value t238090 = e_95691; ({ const Value t238091[] = {Value((-2.0)), Value(3.0)}; invoke(t238090, NM(377), SITE(152160), t238091, uint32_t(2)); }); }))); }); (t238095 * num(add(({ const Value t238093 = e_95691; ({ const Value t238094[] = {Value(30.0), Value(190.0)}; invoke(t238093, NM(395), SITE(152161), t238094, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 143985
Value w16653(const Call& c) { (void)c;     Value e_95699 = c[0]; 
return Value((({ double t238161 = ({ Value t238159 = ({ const Value t238155 = e_95699; ({ const Value t238156[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238155, NM(395), SITE(152188), t238156, uint32_t(3)); }); }); (num(t238159) * num(({ const Value t238157 = e_95699; ({ const Value t238158[] = {TX(205), TX(14004), TX(1799)}; invoke(t238157, NM(53), SITE(152189), t238158, uint32_t(3)); }); }))); }); (t238161 * num(({ Value t238160 = get(e_95699, NM(263), SITE(152190)); add(t238160, get(e_95699, NM(3664), SITE(152191))); }))); }) * 0.7));
}
// function 144098
Value w16760(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value((({ double t238904 = ({ double t238903 = ({ Value t238900 = ({ const Value t238896 = e_95806; ({ const Value t238897[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238896, NM(395), SITE(152602), t238897, uint32_t(3)); }); }); (num(t238900) * num(add(({ const Value t238898 = e_95806; ({ const Value t238899[] = {Value((-5.0)), Value(1.0)}; invoke(t238898, NM(377), SITE(152603), t238899, uint32_t(2)); }); }), Value(0.1)))); }); (t238903 * num(({ const Value t238901 = e_95806; ({ const Value t238902[] = {TX(14006)}; invoke(t238901, NM(53), SITE(152604), t238902, uint32_t(1)); }); }))); }); (t238904 * double((less(get(e_95806, NM(182), SITE(152605)), Value(2300.0), 0) && less(get(e_95806, NM(182), SITE(152606)), Value(900.0), 1)))); }) * 0.9));
}
// function 144104
Value w16781(const Call& c) { (void)c;     Value e_95827 = c[0]; 
return Value((equal(get(e_95827, NM(419), SITE(152690)), TX(181)) ? 1.0 : (equal(get(e_95827, NM(419), SITE(152689)), TX(156)) ? 0.5 : 0.0)));
}
// sense 144155
Value w16787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95836 = c[0]; 
const Value t239102 = o_95836; needObject(t239102); Value land_95837 = get(t239102, NM(78), SITE(152741)); Value t239103 = get(t239102, NM(490), SITE(152742)); if (t239103.undef()) t239103 = Value(object()); Value a2_95838 = t239103; Value t239104 = get(t239102, NM(102), SITE(152743)); if (t239104.undef()) t239104 = Value(12.0); Value hour_95839 = t239104; Value t239105 = get(t239102, NM(263), SITE(152744)); if (t239105.undef()) t239105 = Value(160.0); Value day17_95840 = t239105; Value t239106 = get(t239102, NM(395), SITE(152745)); if (t239106.undef()) t239106 = Value(2026.0); Value year_95841 = t239106; Value region2_95842 = (truthy(({ const Value t239111 = get(a2_95838, NM(376), SITE(152747)); !truthy(t239111) ? t239111 : Value(({ Value t239110 = ({ Value t239108; t239108 = ({ const Value t239109 = element(G.TAG_4410, land_95837); if (t239109.none()) goto L239107; element(t239109, get(a2_95838, NM(376), SITE(152748))); }); L239107: t239108; }); !equal(t239110, ({ 0.0; undefined; })); })); })) ? get(a2_95838, NM(376), SITE(152746)) : element(G.HOME5_4411, land_95837)); Value h4_95843 = ({ const Value t239112 = get(a2_95838, NM(40), SITE(152749)); !t239112.none() ? t239112 : Value(300.0); }); Value tags_95844 = ({ const Value t239113[] = {({ const Value t239118 = ({ const Value t239117 = ({ Value t239115; t239115 = ({ const Value t239116 = element(G.TAG_4410, land_95837); if (t239116.none()) goto L239114; element(t239116, region2_95842); }); L239114: t239115; }); truthy(t239117) ? t239117 : TX(2); }); ({ const Value t239119[] = {TX(197)}; invoke(t239118, NM(20), SITE(152750), t239119, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152751)), t239113, uint32_t(1)); });
if ((equal(land_95837, TX(42)) || (equal(region2_95842, TX(175)) && equal(land_95837, TX(35))))) {
{
if (less(h4_95843, Value(1950.0), 1)) {
(void)({ const Value t239120 = tags_95844; ({ const Value t239121[] = {TX(1854)}; invoke(t239120, NM(496), SITE(152752), t239121, uint32_t(1)); }); });
}
if (less(h4_95843, Value(1300.0), 0)) {
(void)({ const Value t239122 = tags_95844; ({ const Value t239123[] = {TX(14006)}; invoke(t239122, NM(496), SITE(152753), t239123, uint32_t(1)); }); });
}
if (less(h4_95843, Value(2300.0), 1)) {
(void)({ const Value t239124 = tags_95844; ({ const Value t239125[] = {TX(1799)}; invoke(t239124, NM(496), SITE(152754), t239125, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239128 = get(a2_95838, NM(99), SITE(152755)); !truthy(t239128) ? t239128 : Value(!truthy(({ const Value t239126 = tags_95844; ({ const Value t239127[] = {TX(52)}; invoke(t239126, NM(57), SITE(152756), t239127, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239129 = tags_95844; ({ const Value t239130[] = {TX(52)}; invoke(t239129, NM(232), SITE(152757), t239130, uint32_t(1)); }); });
}
double doy_95845 = (Jmod((Jmod((num(add(day17_95840, Value(std::floor((num(hour_95839) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95846 = Jmod((Jmod(num(hour_95839), 24.0) + 24.0), 24.0); Value sun_95847 = ({ const Value t239137 = get(o_95836, NM(262), SITE(152758)); !t239137.none() ? t239137 : Value((truthy(({ Value t239135; t239135 = ({ const Value t239136 = get(o_95836, NM(119), SITE(152764)); if (t239136.none()) goto L239134; get(t239136, NM(321), SITE(152765)); }); L239134: t239135; })) ? ({ Value t239133 = get(get(({ const Value t239131 = get(o_95836, NM(119), SITE(152759)); ({ const Value t239132[] = {hour_95839}; invoke(t239131, NM(321), SITE(152760), t239132, uint32_t(1)); }); }), NM(262), SITE(152761)), NM(324), SITE(152762)); (num(t239133) * G.DEG2_4409); }) : (less(get(o_95836, NM(203), SITE(152763)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95848 = (truthy(get(o_95836, NM(282), SITE(152766))) ? (hr_95846 < 12.5) : (hr_95846 < 12.8)); Value rain2_95849 = ({ const Value t239138[] = {((({ Value t239142 = get(a2_95838, NM(491), SITE(152770)); !equal(t239142, ({ 0.0; undefined; })); }) && !truthy(get(a2_95838, NM(453), SITE(152771)))) ? ({ const Value t239139 = get(a2_95838, NM(103), SITE(152767)); !t239139.none() ? t239139 : Value(0.0); }) : ({ const Value t239141 = ({ const Value t239140 = get(a2_95838, NM(103), SITE(152768)); !t239140.none() ? t239140 : get(o_95836, NM(103), SITE(152769)); }); !t239141.none() ? t239141 : Value(0.0); }))}; call(G.lim4_4407, undefined, t239138, uint32_t(1)); });
if (less(rain2_95849, Value(0.08), 1)) {
{
(void)({ const Value t239143 = get(self, NM(122), SITE(152772)); set(self, NM(3669), t239143, SITE(152773)); t239143; });
(void)({ const bool t239144 = true; set(self, NM(3670), Value(t239144), SITE(152774)); t239144; });
}
}
Value S37_95850 = self; Value dayly_95851 = ({ const Value t239145[] = {sun_95847, Value((-3.0)), Value(6.0)}; call(G.up4_4408, undefined, t239145, uint32_t(3)); }); Value E2_95852 = made(SHAPE(2287), {land_95837, region2_95842, tags_95844, Value(doy_95845), Value(hr_95846), sun_95847, Value((am_95848 ? 1.0 : 0.0)), Value((less(sun_95847, Value(38.0), 1) || (((hr_95846 > 11.0) && (hr_95846 < 15.5)) && less(sun_95847, Value(12.0), 1)))), h4_95843, ({ const Value t239147 = ({ const Value t239146 = get(a2_95838, NM(104), SITE(152775)); !t239146.none() ? t239146 : get(o_95836, NM(104), SITE(152776)); }); !t239147.none() ? t239147 : Value(15.0); }), (less(get(a2_95838, NM(889), SITE(152777)), Value(0.5), 1) ? Value(0.0) : rain2_95849), (less(get(a2_95838, NM(889), SITE(152778)), Value(0.5), 1) ? rain2_95849 : Value(0.0)), ({ const Value t239152 = ({ const Value t239150 = ({ const Value t239148 = get(self, NM(3670), SITE(152779)); !truthy(t239148) ? t239148 : Value(less(rain2_95849, Value(0.06), 0)); }); !truthy(t239150) ? t239150 : Value((({ Value t239149 = get(self, NM(122), SITE(152780)); (num(t239149) - num(get(self, NM(3669), SITE(152781)))); }) < 600.0)); }); !truthy(t239152) ? t239152 : Value((({ Value t239151 = get(self, NM(122), SITE(152782)); (num(t239151) - num(get(self, NM(3669), SITE(152783)))); }) > 4.0)); }), ({ const Value t239153[] = {({ const Value t239154 = get(a2_95838, NM(847), SITE(152784)); !t239154.none() ? t239154 : Value(0.0); })}; call(G.lim4_4407, undefined, t239153, uint32_t(1)); }), ({ const Value t239155 = get(a2_95838, NM(319), SITE(152785)); !t239155.none() ? t239155 : Value(3.0); }), ({ const Value t239156[] = {({ const Value t239157 = get(a2_95838, NM(1181), SITE(152786)); !t239157.none() ? t239157 : Value(0.0); })}; call(G.lim4_4407, undefined, t239156, uint32_t(1)); }), ({ const Value t239158[] = {({ const Value t239159 = get(a2_95838, NM(189), SITE(152787)); !t239159.none() ? t239159 : Value(0.0); })}; call(G.lim4_4407, undefined, t239158, uint32_t(1)); }), ({ const Value t239160 = get(a2_95838, NM(1147), SITE(152788)); !t239160.none() ? t239160 : Value(0.0); }), Value((!!truthy(get(a2_95838, NM(453), SITE(152789))) && !(equal(land_95837, TX(1577)) && !equal(({ Value t239162; t239162 = ({ const Value t239164 = ({ const Value t239163 = get(o_95836, NM(119), SITE(152790)); if (t239163.none()) goto L239161; get(t239163, NM(78), SITE(152791)); }); if (t239164.none()) goto L239161; const Value t239165 = get(t239164, NM(1866), SITE(152792)); if (t239165.none()) goto L239161; ({ const Value t239166[] = {get(o_95836, NM(119), SITE(152793)), get(self, NM(1754), SITE(152794))}; call(t239165, t239164, t239166, uint32_t(2)); }); }); L239161: t239162; }), TX(655))))), (equal(land_95837, TX(1577)) ? ({ const Value t239173 = ({ Value t239168; t239168 = ({ const Value t239170 = ({ const Value t239169 = get(o_95836, NM(119), SITE(152795)); if (t239169.none()) goto L239167; get(t239169, NM(78), SITE(152796)); }); if (t239170.none()) goto L239167; const Value t239171 = get(t239170, NM(1866), SITE(152797)); if (t239171.none()) goto L239167; ({ const Value t239172[] = {get(o_95836, NM(119), SITE(152798)), get(self, NM(1754), SITE(152799))}; call(t239171, t239170, t239172, uint32_t(2)); }); }); L239167: t239168; }); truthy(t239173) ? t239173 : TX(2); }) : TX(2)), dayly_95851, ({ const Value t239174[] = {Value((-num(sun_95847))), Value(5.0), Value(11.0)}; call(G.up4_4408, undefined, t239174, uint32_t(3)); }), Value((am_95848 ? 0.0 : ({ Value t239177 = ({ const Value t239175[] = {sun_95847, Value((-10.0)), Value((-3.0))}; call(G.up4_4408, undefined, t239175, uint32_t(3)); }); (num(t239177) * (1.0 - num(({ const Value t239176[] = {sun_95847, Value(5.0), Value(12.0)}; call(G.up4_4408, undefined, t239176, uint32_t(3)); })))); }))), Value((am_95848 ? ({ Value t239180 = ({ const Value t239178[] = {sun_95847, Value((-11.0)), Value((-4.0))}; call(G.up4_4408, undefined, t239178, uint32_t(3)); }); (num(t239180) * (1.0 - num(({ const Value t239179[] = {sun_95847, Value(8.0), Value(18.0)}; call(G.up4_4408, undefined, t239179, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239184 = ({ const Value t239181[] = {({ const Value t239182 = global(NM(511), SITE(152800)); ({ const Value t239183[] = {year_95841, Value(0.0), Value(doy_95845)}; invoke(t239182, NM(512), SITE(152801), t239183, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152802)), t239181, uint32_t(1)); }); invoke(t239184, NM(3675), SITE(152803), nullptr, uint32_t(0)); }), Value(function(w16788, "sees", 2, {S37_95850}, 2)), Value(equal(({ const Value t239188 = ({ const Value t239185[] = {({ const Value t239186 = global(NM(511), SITE(152804)); ({ const Value t239187[] = {year_95841, Value(0.0), Value(doy_95845)}; invoke(t239186, NM(512), SITE(152805), t239187, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152806)), t239185, uint32_t(1)); }); invoke(t239188, NM(3675), SITE(152807), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239189 = S37_95850; ({ const Value t239190[] = {TX(181), Value(900.0)}; invoke(t239189, NM(3676), SITE(152808), t239190, uint32_t(2)); }); }), Value(function(w16789, "at", 0, {tags_95844}, 2)), Value(function(w16791, "sun_", 2, {sun_95847}, 2)), Value(function(w16792, "year", 2, {Value(doy_95845)}, 2)), Value(function(w16793, "near", 1, {S37_95850}, 2)), Value(function(w16794, "wave", 1, {S37_95850}, 2))});
(void)({ const double t239198 = (truthy(({ const Value t239196 = E2_95852; ({ const Value t239197[] = {TX(2410), TX(1743)}; invoke(t239196, NM(53), SITE(152811), t239197, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239195 = ({ const Value t239191 = E2_95852; ({ const Value t239192[] = {TX(191), TX(1746)}; invoke(t239191, NM(53), SITE(152809), t239192, uint32_t(2)); }); }); !truthy(t239195) ? t239195 : Value(!truthy(({ const Value t239193 = E2_95852; ({ const Value t239194[] = {TX(52)}; invoke(t239193, NM(53), SITE(152810), t239194, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95852, NM(540), Value(t239198), SITE(152812)); t239198; });
(void)({ const bool t239199 = less(get(E2_95852, NM(847), SITE(152813)), Value(0.5), 1); set(E2_95852, NM(3677), Value(t239199), SITE(152814)); t239199; });
(void)({ const Value t239222 = (truthy(({ const Value t239220 = tags_95844; ({ const Value t239221[] = {TX(2972)}; invoke(t239220, NM(57), SITE(152823), t239221, uint32_t(1)); }); })) ? TX(2972) : (truthy(({ const Value t239218 = tags_95844; ({ const Value t239219[] = {TX(316)}; invoke(t239218, NM(57), SITE(152822), t239219, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239216 = tags_95844; ({ const Value t239217[] = {TX(52)}; invoke(t239216, NM(57), SITE(152821), t239217, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239215 = (equal(land_95837, TX(42)) || (equal(region2_95842, TX(175)) && equal(land_95837, TX(35)))); t239215 ? Value(t239215) : ({ const Value t239213 = tags_95844; ({ const Value t239214[] = {TX(14000)}; invoke(t239213, NM(57), SITE(152820), t239214, uint32_t(1)); }); }); })) ? TX(14013) : (truthy(({ const Value t239211 = tags_95844; ({ const Value t239212[] = {TX(1761)}; invoke(t239211, NM(57), SITE(152819), t239212, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239210 = ({ const Value t239207 = ({ const Value t239204 = ({ const Value t239200 = tags_95844; ({ const Value t239201[] = {TX(1854)}; invoke(t239200, NM(57), SITE(152815), t239201, uint32_t(1)); }); }); !truthy(t239204) ? t239204 : Value(!truthy(({ const Value t239202 = tags_95844; ({ const Value t239203[] = {TX(205)}; invoke(t239202, NM(57), SITE(152816), t239203, uint32_t(1)); }); }))); }); truthy(t239207) ? t239207 : ({ const Value t239205 = tags_95844; ({ const Value t239206[] = {TX(8153)}; invoke(t239205, NM(57), SITE(152817), t239206, uint32_t(1)); }); }); }); truthy(t239210) ? t239210 : ({ const Value t239208 = tags_95844; ({ const Value t239209[] = {TX(2047)}; invoke(t239208, NM(57), SITE(152818), t239209, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95852, NM(3678), t239222, SITE(152824)); t239222; });
return E2_95852;
}
// function 144197
Value w16790(const Call& c) { (void)c;   const Value tags_95844 = c.fn->held_()[0];  Value q2_95856 = c[0]; 
return ({ const Value t239227 = tags_95844; ({ const Value t239228[] = {q2_95856}; invoke(t239227, NM(57), SITE(152827), t239228, uint32_t(1)); }); });
}
// clock 144498
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96013 = c[0]; 
Value e_96014 = get(self, NM(216), SITE(153389)); Value h4_96015 = get(o_96013, NM(102), SITE(153390));
if ((looseEqual(h4_96015, null) || !(equal(get(e_96014, NM(78), SITE(153391)), TX(35)) || equal(get(e_96014, NM(78), SITE(153392)), TX(42))))) {
return undefined;
}
double q2_96016 = std::floor(((num(h4_96015) * 4.0) + 0.000001));
if ((equal(get(self, NM(1646), SITE(153393)), null) || (std::fabs((q2_96016 - num(get(self, NM(1646), SITE(153394))))) > 1.0))) {
{
(void)({ const double t239808 = q2_96016; set(self, NM(1646), Value(t239808), SITE(153395)); t239808; });
return undefined;
}
}
if (equal(Value(q2_96016), get(self, NM(1646), SITE(153396)))) {
return undefined;
}
(void)({ const double t239809 = q2_96016; set(self, NM(1646), Value(t239809), SITE(153397)); t239809; });
if (truthy(({ const Value t239814 = ({ const bool t239811 = ({ Value t239810 = get(self, NM(122), SITE(153398)); less(t239810, get(self, NM(1338), SITE(153399)), 0); }); t239811 ? Value(t239811) : get(e_96014, NM(453), SITE(153400)); }); truthy(t239814) ? t239814 : Value(!truthy(lengthOf(({ const Value t239812 = self; ({ const Value t239813[] = {TX(4629)}; invoke(t239812, NM(3692), SITE(153401), t239813, uint32_t(1)); }); }), SITE(153402)))); }))) {
return undefined;
}
Value C5_96017 = element(({ const Value t239817 = ({ const Value t239815 = get(self, NM(86), SITE(153403)); ({ const Value t239816[] = {Value(function(w16837, "", 1, {self}, 2))}; invoke(t239815, NM(52), SITE(153404), t239816, uint32_t(1)); }); }); ({ const Value t239818[] = {Value(function(w16838, "", 2, {self}, 2))}; invoke(t239817, NM(67), SITE(153405), t239818, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96017)) {
return undefined;
}
double H6_96018 = Jmod((Jmod(std::floor((q2_96016 / 4.0)), 24.0) + 24.0), 24.0); double n3_96019 = Jmod((Jmod(q2_96016, 4.0) + 4.0), 4.0); bool sleep_96020 = (((H6_96018 >= 22.0) || (H6_96018 < 6.0)) && less(({ const Value t239819[] = {get(C5_96017, NM(106), SITE(153406)), Value(41.0)}; call(G.hash_224, undefined, t239819, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96020) {
return undefined;
}
double pitch_96021 = (0.86 + (0.3 * num(({ const Value t239820[] = {get(C5_96017, NM(106), SITE(153407)), Value(40.0)}; call(G.hash_224, undefined, t239820, uint32_t(2)); })))); double hour_96022 = (truthy(n3_96019) ? 0.0 : ({ const double t239821 = Jmod(H6_96018, 12.0); truthy(t239821) ? t239821 : 12.0; })); double small11_96023 = ({ const double t239823 = n3_96019; truthy(t239823) ? t239823 : (less(({ const Value t239822[] = {get(C5_96017, NM(106), SITE(153408)), Value(42.0)}; call(G.hash_224, undefined, t239822, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96024 = Value(function(w16839, "ring6", 4, {C5_96017, self}, 2)); Value own8_96025 = Value(function(w16841, "own8", 2, {C5_96017, self}, 2)); Value low9_96026 = ({ const Value t239824[] = {TX(4629), Value(46.0)}; call(own8_96025, undefined, t239824, uint32_t(2)); }); Value high4_96027 = ({ const Value t239826 = ({ const Value t239825[] = {TX(14068), Value(47.0)}; call(own8_96025, undefined, t239825, uint32_t(2)); }); truthy(t239826) ? t239826 : low9_96026; });
double w_96028 = 0.4;
{ double i_96042 = 0.0;
for (; (i_96042 < small11_96023); (i_96042 = (i_96042 + 1.0)), (void)(w_96028 = (w_96028 + 1.55))) {
(void)({ const Value t239828[] = {high4_96027, Value(w_96028), Value((pitch_96021 * 1.12)), Value(106.0)}; call(ring6_96024, undefined, t239828, uint32_t(4)); });
} }
if (truthy(small11_96023)) {
(void)(w_96028 = (w_96028 + 1.3));
}
double beat3_96029 = (2.1 + (0.7 * num(({ const Value t239829[] = {get(C5_96017, NM(106), SITE(153409)), Value(43.0)}; call(G.hash_224, undefined, t239829, uint32_t(2)); }))));
{ double i_96043 = 0.0;
for (; (i_96043 < hour_96022); (i_96043 = (i_96043 + 1.0)), (void)(w_96028 = ({ double t239831 = w_96028; (t239831 + (beat3_96029 + (0.02 * num(({ const Value t239830 = self; invoke(t239830, NM(1269), SITE(153410), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239833[] = {low9_96026, Value(w_96028), Value(pitch_96021), Value(111.0)}; call(ring6_96024, undefined, t239833, uint32_t(4)); });
} }
(void)({ Value t239835; t239835 = ({ const Value t239836 = self; const Value t239837 = get(t239836, NM(1912), SITE(153411)); if (t239837.none()) goto L239834; ({ const Value t239838[] = {made(SHAPE(2296), {get(self, NM(122), SITE(153412)), Value(hour_96022), Value(small11_96023), h4_96015})}; call(t239837, t239836, t239838, uint32_t(1)); }); }); L239834: t239835; });
Value P14_96030 = ({ const Value t239839 = self; ({ const Value t239840[] = {TX(14069)}; invoke(t239839, NM(3692), SITE(153413), t239840, uint32_t(1)); }); }); Value feast_96031 = ({ const bool t239844 = !truthy(n3_96019); !t239844 ? Value(t239844) : ({ const bool t239843 = (((H6_96018 == 18.0) || (H6_96018 == 12.0)) && less(({ const Value t239841[] = {get(C5_96017, NM(106), SITE(153414)), Value(44.0)}; call(G.hash_224, undefined, t239841, uint32_t(2)); }), Value(0.75), 0)); t239843 ? Value(t239843) : ({ const Value t239842 = get(e_96014, NM(3666), SITE(153415)); !truthy(t239842) ? t239842 : Value((H6_96018 == 10.0)); }); }); });
if (truthy(({ const Value t239845 = lengthOf(P14_96030, SITE(153416)); !truthy(t239845) ? t239845 : feast_96031; }))) {
{
(void)(w_96028 = (w_96028 + 4.0));
{ double i_96044 = 0.0;
for (; (i_96044 < 3.0); (i_96044 = (i_96044 + 1.0))) {
{
Value k_96045 = element(P14_96030, ({ double t239849 = double(i32(({ Value t239848 = ({ const Value t239847[] = {get(C5_96017, NM(106), SITE(153417)), Value(45.0)}; call(G.hash_224, undefined, t239847, uint32_t(2)); }); (num(t239848) * num(lengthOf(P14_96030, SITE(153418)))); })) | i32(0.0)); Jmod(t239849, num(lengthOf(P14_96030, SITE(153419)))); }));
(void)({ const Value t239850[] = {k_96045, Value(w_96028), Value(pitch_96021), Value(108.0)}; call(ring6_96024, undefined, t239850, uint32_t(4)); });
(void)(w_96028 = ({ double t239853 = w_96028; (t239853 + ((num(({ const Value t239851 = get(self, NM(112), SITE(153420)); ({ const Value t239852[] = {k_96045}; invoke(t239851, NM(151), SITE(153421), t239852, uint32_t(1)); }); })) / pitch_96021) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239855 = add(({ Value t239854 = get(self, NM(122), SITE(153422)); add(t239854, Value(w_96028)); }), Value(45.0)); set(self, NM(1338), t239855, SITE(153423)); t239855; });
return undefined;
}
// function 145359
Value w16935(const Call& c) { (void)c;      
return null;
}
// sound 145493
static Sleeper g16947(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96436 = c[0]; 
if (!truthy(({ const Value t241382 = self; invoke(t241382, NM(790), SITE(154942), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241383 = self; invoke(t241383, NM(3449), SITE(154943), nullptr, uint32_t(0)); });
Value c2_96437 = get(self, NM(1991), SITE(154944)); Value p_96438 = get(v_96436, NM(221), SITE(154945)); Value t0_96439 = get(self, NM(122), SITE(154946)); Value buf2_96440 = (co_await Wait{({ const Value t241384 = self; ({ const Value t241385[] = {get(v_96436, NM(135), SITE(154947))}; invoke(t241384, NM(3647), SITE(154948), t241385, uint32_t(1)); }); })});
if (truthy(({ const Value t241389 = ({ const Value t241387 = ({ const bool t241386 = (!truthy(buf2_96440) || !equal(c2_96437, get(self, NM(1991), SITE(154949)))); t241386 ? Value(t241386) : get(v_96436, NM(2131), SITE(154950)); }); truthy(t241387) ? t241387 : Value(((num(get(self, NM(122), SITE(154951))) - num(t0_96439)) > 0.8)); }); truthy(t241389) ? t241389 : Value(!truthy(({ const Value t241388 = self; invoke(t241388, NM(790), SITE(154952), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96441 = ({ const Value t241390 = c2_96437; invoke(t241390, NM(3648), SITE(154953), nullptr, uint32_t(0)); }); Value f3_96442 = ({ const Value t241391 = c2_96437; invoke(t241391, NM(3644), SITE(154954), nullptr, uint32_t(0)); }); Value g_96443 = ({ const Value t241392 = c2_96437; invoke(t241392, NM(3643), SITE(154955), nullptr, uint32_t(0)); }); Value a2_96444 = add(get(c2_96437, NM(3625), SITE(154956)), Value(0.005));
(void)({ const Value t241393 = buf2_96440; set(s2_96441, NM(1661), t241393, SITE(154957)); t241393; });
(void)({ const Value t241394 = TX(13996); set(f3_96442, NM(89), t241394, SITE(154958)); t241394; });
(void)({ const Value t241395 = s2_96441; ({ const Value t241396[] = {f3_96442}; invoke(t241395, NM(3635), SITE(154959), t241396, uint32_t(1)); }); });
(void)({ const Value t241397 = s2_96441; set(v_96436, NM(845), t241397, SITE(154960)); t241397; });
(void)({ const Value t241398 = g_96443; set(v_96436, NM(627), t241398, SITE(154961)); t241398; });
Value last4_96445 = f3_96442; Box* extra2_96446 = box(Value(array()));
if (truthy(get(p_96438, NM(53), SITE(154962)))) {
{
Value w_96447 = ({ const Value t241399 = self; ({ const Value t241400[] = {v_96436}; invoke(t241399, NM(3741), SITE(154963), t241400, uint32_t(1)); }); }); Value f22_96448 = ({ const Value t241401 = c2_96437; invoke(t241401, NM(3644), SITE(154964), nullptr, uint32_t(0)); }); Value n3_96449 = ({ Value t241403; t241403 = ({ const Value t241404 = c2_96437; const Value t241405 = get(t241404, NM(3653), SITE(154965)); if (t241405.none()) goto L241402; call(t241405, t241404, nullptr, uint32_t(0)); }); L241402: t241403; }); Value e_96450 = ({ const Value t241406 = c2_96437; invoke(t241406, NM(3643), SITE(154966), nullptr, uint32_t(0)); }); Value i_96451 = ({ const Value t241407 = get(p_96438, NM(467), SITE(154967)); truthy(t241407) ? t241407 : Value(0.004); }); Value gr_96452 = ({ const Value t241408 = c2_96437; invoke(t241408, NM(3644), SITE(154968), nullptr, uint32_t(0)); });
(void)({ const Value t241409 = TX(13996); set(f22_96448, NM(89), t241409, SITE(154969)); t241409; });
(void)({ const Value t241410 = TX(14116); set(gr_96452, NM(89), t241410, SITE(154970)); t241410; });
(void)({ Value t241415 = get(gr_96452, NM(3645), SITE(154974)); ({ const double t241414 = (truthy(({ Value t241412; t241412 = ({ const Value t241413 = get(get(self, NM(3711), SITE(154971)), NM(216), SITE(154972)); if (t241413.none()) goto L241411; get(t241413, NM(3677), SITE(154973)); }); L241411: t241412; })) ? 260.0 : 420.0); set(t241415, NM(495), Value(t241414), SITE(154975)); t241414; }); });
(void)({ const double t241416 = 0.8; set(get(gr_96452, NM(1154), SITE(154976)), NM(495), Value(t241416), SITE(154977)); t241416; });
(void)({ Value t241418 = get(gr_96452, NM(627), SITE(154979)); ({ const Value t241417 = get(w_96447, NM(3738), SITE(154978)); set(t241418, NM(495), t241417, SITE(154980)); t241417; }); });
(void)({ Value t241421 = get(f3_96442, NM(1154), SITE(154983)); ({ const double t241420 = ({ const double t241419 = (-6.02); set(get(f22_96448, NM(1154), SITE(154981)), NM(495), Value(t241419), SITE(154982)); t241419; }); set(t241421, NM(495), Value(t241420), SITE(154984)); t241420; }); });
(void)({ Value t241425 = get(f3_96442, NM(3645), SITE(154988)); ({ const Value t241424 = ({ Value t241423 = get(f22_96448, NM(3645), SITE(154986)); ({ const Value t241422 = get(w_96447, NM(181), SITE(154985)); set(t241423, NM(495), t241422, SITE(154987)); t241422; }); }); set(t241425, NM(495), t241424, SITE(154989)); t241424; }); });
(void)({ const Value t241426 = f3_96442; ({ const Value t241427[] = {f22_96448}; invoke(t241426, NM(3635), SITE(154990), t241427, uint32_t(1)); }); });
(void)({ const Value t241428 = f22_96448; ({ const Value t241429[] = {gr_96452}; invoke(t241428, NM(3635), SITE(154991), t241429, uint32_t(1)); }); });
(void)({ const Value t241430 = gr_96452; ({ const Value t241431[] = {g_96443}; invoke(t241430, NM(3635), SITE(154992), t241431, uint32_t(1)); }); });
(void)({ Value t241433 = get(s2_96441, NM(3649), SITE(154994)); ({ const Value t241432 = get(w_96447, NM(1589), SITE(154993)); set(t241433, NM(495), t241432, SITE(154995)); t241432; }); });
(void)({ const Value t241434 = get(g_96443, NM(627), SITE(154996)); ({ const Value t241435[] = {Value(0.0), a2_96444}; invoke(t241434, NM(3650), SITE(154997), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = get(g_96443, NM(627), SITE(154998)); ({ const Value t241437[] = {({ const Value t241438[] = {get(w_96447, NM(903), SITE(154999))}; call(G.db2_4421, undefined, t241438, uint32_t(1)); }), add(a2_96444, i_96451)}; invoke(t241436, NM(3651), SITE(155000), t241437, uint32_t(2)); }); });
if (truthy(get(p_96438, NM(467), SITE(155001)))) {
{
Value end_96453 = add(a2_96444, Value(({ Value t241439 = get(buf2_96440, NM(3652), SITE(155002)); (num(t241439) / num(get(w_96447, NM(1589), SITE(155003)))); })));
(void)({ const Value t241440 = get(g_96443, NM(627), SITE(155004)); ({ const Value t241441[] = {Value(0.0), Value((num(end_96453) - num(i_96451))), Value((num(i_96451) / 3.0))}; invoke(t241440, NM(3627), SITE(155005), t241441, uint32_t(3)); }); });
(void)({ const double t241442 = (num(end_96453) - num(i_96451)); set(v_96436, NM(3742), Value(t241442), SITE(155006)); t241442; });
}
}
if (truthy(n3_96449)) {
(void)({ Value t241444 = get(n3_96449, NM(741), SITE(155008)); ({ const Value t241443 = get(w_96447, NM(741), SITE(155007)); set(t241444, NM(495), t241443, SITE(155009)); t241443; }); });
}
(void)({ Value t241447 = get(e_96450, NM(627), SITE(155011)); ({ const Value t241446 = ({ const Value t241445[] = {get(w_96447, NM(488), SITE(155010))}; call(G.db2_4421, undefined, t241445, uint32_t(1)); }); set(t241447, NM(495), t241446, SITE(155012)); t241446; }); });
if (truthy(n3_96449)) {
(void)({ const Value t241448 = g_96443; ({ const Value t241449[] = {n3_96449}; invoke(t241448, NM(3635), SITE(155013), t241449, uint32_t(1)); }); });
}
(void)({ const Value t241451 = ({ const Value t241450 = n3_96449; truthy(t241450) ? t241450 : g_96443; }); ({ const Value t241452[] = {get(self, NM(2151), SITE(155014))}; invoke(t241451, NM(3635), SITE(155015), t241452, uint32_t(1)); }); });
(void)({ const Value t241453 = g_96443; ({ const Value t241454[] = {e_96450}; invoke(t241453, NM(3635), SITE(155016), t241454, uint32_t(1)); }); });
(void)({ const Value t241455 = e_96450; ({ const Value t241456[] = {({ const Value t241457 = self; invoke(t241457, NM(1583), SITE(155017), nullptr, uint32_t(0)); })}; invoke(t241455, NM(3635), SITE(155018), t241456, uint32_t(1)); }); });
(void)({ const Value t241458 = made(SHAPE(2342), {f3_96442, f22_96448, n3_96449, e_96450}); set(v_96436, NM(3744), t241458, SITE(155019)); t241458; });
(void)({ const Value t241459 = add(add(get(self, NM(122), SITE(155020)), i_96451), Value(0.05)); set(v_96436, NM(1878), t241459, SITE(155021)); t241459; });
(void)(extra2_96446->v = listed({f22_96448, gr_96452, n3_96449, e_96450}));
}
} else {
{
(void)({ Value t241461 = get(s2_96441, NM(3649), SITE(155023)); ({ const Value t241460 = get(p_96438, NM(1589), SITE(155022)); set(t241461, NM(495), t241460, SITE(155024)); t241460; }); });
if (truthy(get(p_96438, NM(438), SITE(155025)))) {
{
(void)({ const Value t241462 = get(s2_96441, NM(3649), SITE(155026)); ({ const Value t241463[] = {Value((num(get(p_96438, NM(1589), SITE(155027))) * 1.12)), a2_96444}; invoke(t241462, NM(3650), SITE(155028), t241463, uint32_t(2)); }); });
(void)({ const Value t241464 = get(s2_96441, NM(3649), SITE(155029)); ({ const Value t241465[] = {Value((num(get(p_96438, NM(1589), SITE(155030))) * 0.84)), add(a2_96444, Value((num(get(buf2_96440, NM(3652), SITE(155031))) * 0.8)))}; invoke(t241464, NM(3651), SITE(155032), t241465, uint32_t(2)); }); });
}
}
(void)({ Value t241468 = get(f3_96442, NM(3645), SITE(155039)); ({ const double t241467 = (truthy(get(self, NM(917), SITE(155038))) ? (truthy(({ const Value t241466 = get(p_96438, NM(2332), SITE(155033)); truthy(t241466) ? t241466 : Value(equal(get(p_96438, NM(135), SITE(155034)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96438, NM(217), SITE(155037))) ? f4781(get(p_96438, NM(217), SITE(155035)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96438, NM(337), SITE(155036)))), 1.7)) + 900.0))); set(t241468, NM(495), Value(t241467), SITE(155040)); t241467; }); });
(void)({ const Value t241469 = get(g_96443, NM(627), SITE(155041)); ({ const Value t241470[] = {Value(0.0), a2_96444}; invoke(t241469, NM(3650), SITE(155042), t241470, uint32_t(2)); }); });
(void)({ const Value t241471 = get(g_96443, NM(627), SITE(155043)); ({ const Value t241472[] = {({ const Value t241473[] = {get(p_96438, NM(903), SITE(155044))}; call(G.db2_4421, undefined, t241473, uint32_t(1)); }), add(a2_96444, Value(0.004))}; invoke(t241471, NM(3651), SITE(155045), t241472, uint32_t(2)); }); });
(void)({ const Value t241474 = f3_96442; ({ const Value t241475[] = {g_96443}; invoke(t241474, NM(3635), SITE(155046), t241475, uint32_t(1)); }); });
Value end_96454 = g_96443;
if (truthy(({ const Value t241476 = get(c2_96437, NM(3653), SITE(155047)); !truthy(t241476) ? t241476 : Value((std::fabs(num(get(p_96438, NM(741), SITE(155048)))) > 0.04)); }))) {
{
(void)(end_96454 = ({ const Value t241477 = c2_96437; invoke(t241477, NM(3653), SITE(155049), nullptr, uint32_t(0)); }));
(void)({ Value t241479 = get(end_96454, NM(741), SITE(155051)); ({ const Value t241478 = get(p_96438, NM(741), SITE(155050)); set(t241479, NM(495), t241478, SITE(155052)); t241478; }); });
(void)({ const Value t241480 = g_96443; ({ const Value t241481[] = {end_96454}; invoke(t241480, NM(3635), SITE(155053), t241481, uint32_t(1)); }); });
(void)(extra2_96446->v = listed({end_96454}));
}
}
(void)({ const Value t241482 = end_96454; ({ const Value t241483[] = {get(self, NM(2151), SITE(155054))}; invoke(t241482, NM(3635), SITE(155055), t241483, uint32_t(1)); }); });
Value hall5_96455 = ({ const Value t241484 = regex(TX(14118), ""); ({ const Value t241485[] = {({ Value t241487; t241487 = ({ const Value t241488 = get(get(self, NM(3711), SITE(155056)), NM(216), SITE(155057)); if (t241488.none()) goto L241486; get(t241488, NM(3678), SITE(155058)); }); L241486: t241487; })}; invoke(t241484, NM(210), SITE(155059), t241485, uint32_t(1)); }); });
if (truthy(({ const Value t241490 = ({ const bool t241489 = less(get(p_96438, NM(217), SITE(155060)), Value(40.0), 1); t241489 ? Value(t241489) : hall5_96455; }); !truthy(t241490) ? t241490 : Value(!truthy(get(self, NM(917), SITE(155061)))); }))) {
{
Value e_96456 = ({ const Value t241491 = c2_96437; invoke(t241491, NM(3643), SITE(155062), nullptr, uint32_t(0)); });
(void)({ Value t241501 = get(e_96456, NM(627), SITE(155068)); ({ const Value t241500 = ({ const Value t241492[] = {({ Value t241499 = get(({ Value t241497 = G.ECHO_4412; element(t241497, ({ const Value t241496 = ({ Value t241494; t241494 = ({ const Value t241495 = get(get(self, NM(3711), SITE(155063)), NM(216), SITE(155064)); if (t241495.none()) goto L241493; get(t241495, NM(3678), SITE(155065)); }); L241493: t241494; }); truthy(t241496) ? t241496 : TX(205); })); }), NM(488), SITE(155066)); add(t241499, Value((7.0 * std::log10((({ double t241498 = (truthy(hall5_96455) ? 14.0 : 1.0); Jmax(t241498, num(get(p_96438, NM(217), SITE(155067)))); }) / 300.0))))); })}; call(G.db2_4421, undefined, t241492, uint32_t(1)); }); set(t241501, NM(495), t241500, SITE(155069)); t241500; }); });
(void)({ const Value t241502 = g_96443; ({ const Value t241503[] = {e_96456}; invoke(t241502, NM(3635), SITE(155070), t241503, uint32_t(1)); }); });
(void)({ const Value t241504 = e_96456; ({ const Value t241505[] = {({ const Value t241506 = self; invoke(t241506, NM(1583), SITE(155071), nullptr, uint32_t(0)); })}; invoke(t241504, NM(3635), SITE(155072), t241505, uint32_t(1)); }); });
(void)({ const Value t241507 = extra2_96446->v; ({ const Value t241508[] = {e_96456}; invoke(t241507, NM(2), SITE(155073), t241508, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241509 = Value(function(w16948, "", 0, {s2_96441, f3_96442, g_96443, Value(reinterpret_cast<uint64_t>(extra2_96446), 0)}, 2)); set(s2_96441, NM(3655), t241509, SITE(155074)); t241509; });
(void)({ const Value t241510 = s2_96441; ({ const Value t241511[] = {a2_96444}; invoke(t241510, NM(932), SITE(155075), t241511, uint32_t(1)); }); });
co_return undefined;
}
Value w16947(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16947(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146840
Value w17141(const Call& c) { (void)c;   const Value l_97115 = c.fn->held_()[0];  Value n3_97121 = c[0]; 
return ({ const Value t243437 = l_97115; ({ const Value t243438[] = {Value(function(w17142, "", 3, {n3_97121}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243437, NM(498), SITE(156803), t243438, uint32_t(2)); }); });
}
// screen 147150
Value w17153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97243 = c[0]; Value t_97244 = c[1]; Value X02_97245 = c[2]; Value Y02_97246 = c[3]; Value w_97247 = c[4]; Value h4_97248 = c[5]; 
(void)({ const Value t243852 = TX(14156); set(x_97243, NM(25), t243852, SITE(157045)); t243852; });
(void)({ const Value t243853 = G.INK7_4466; set(x_97243, NM(158), t243853, SITE(157046)); t243853; });
(void)({ const double t243854 = 2.0; set(x_97243, NM(162), Value(t243854), SITE(157047)); t243854; });
(void)({ const Value t243855 = x_97243; invoke(t243855, NM(159), SITE(157048), nullptr, uint32_t(0)); });
(void)({ const Value t243856 = x_97243; ({ const Value t243857[] = {X02_97245, Y02_97246, w_97247, h4_97248}; invoke(t243856, NM(214), SITE(157049), t243857, uint32_t(4)); }); });
(void)({ const Value t243858 = x_97243; invoke(t243858, NM(161), SITE(157050), nullptr, uint32_t(0)); });
(void)({ const Value t243859 = x_97243; invoke(t243859, NM(163), SITE(157051), nullptr, uint32_t(0)); });
(void)({ const Value t243860 = TX(14161); set(x_97243, NM(158), t243860, SITE(157052)); t243860; });
(void)({ const double t243861 = 0.8; set(x_97243, NM(162), Value(t243861), SITE(157053)); t243861; });
(void)({ const Value t243862 = x_97243; ({ const Value t243863[] = {add(X02_97245, Value(1.5)), add(Y02_97246, Value(1.5)), Value((num(w_97247) - 3.0)), Value((num(h4_97248) - 3.0))}; invoke(t243862, NM(361), SITE(157054), t243863, uint32_t(4)); }); });
if (!truthy(get(self, NM(2097), SITE(157055)))) {
return undefined;
}
Value a2_97249 = ({ const Value t243864 = G.U_21; ({ const Value t243865[] = {TX(2669), element(get(self, NM(13), SITE(157056)), 0.0)}; invoke(t243864, NM(302), SITE(157057), t243865, uint32_t(2)); }); }); Value b_97250 = ({ const Value t243866 = G.U_21; ({ const Value t243867[] = {TX(2672), element(get(self, NM(13), SITE(157058)), 1.0)}; invoke(t243866, NM(302), SITE(157059), t243867, uint32_t(2)); }); }); double one8_97251 = Jmax(num(a2_97249), num(b_97250)); Value tops2_97252 = (((one8_97251 / Jmin(num(a2_97249), num(b_97250))) < 2.2) ? listed({Value(one8_97251), Value(one8_97251)}) : listed({a2_97249, b_97250})); double max12_97253 = ({ Value t243871 = ({ const Value t243868 = get(get(self, NM(2097), SITE(157060)), NM(0), SITE(157061)); ({ const Value t243869[] = {Value((-1.0))}; invoke(t243868, NM(53), SITE(157062), t243869, uint32_t(1)); }); }); Jmax(num(t243871), num(({ const Value t243870 = get(get(self, NM(930), SITE(157063)), NM(1844), SITE(157064)); truthy(t243870) ? t243870 : Value(0.0); }))); }); double axis_97254 = (less(h4_97248, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97255 = add(X02_97245, Value(6.0)); double y12_97256 = (num(add(Y02_97246, h4_97248)) - axis_97254); double H6_97257 = ((num(h4_97248) - (less(h4_97248, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97254); Value P14_97258 = Value(function(w17154, "P14", 3, {x02_97255, w_97247, Value(max12_97253), Value(y12_97256), Value(H6_97257), tops2_97252}, 2));
double step4_97260 = ((max12_97253 > 9000.0) ? 3000.0 : ((max12_97253 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243872 = TX(11); set(x_97243, NM(28), t243872, SITE(157065)); t243872; });
(void)({ const Value t243874 = ({ const Value t243873[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243873, uint32_t(2)); }); set(x_97243, NM(24), t243874, SITE(157066)); t243874; });
{ double r_97273 = step4_97260;
for (; (r_97273 < (max12_97253 * 0.97)); (void)(r_97273 = (r_97273 + step4_97260))) {
{
Value q2_97274 = element(({ const Value t243876[] = {Value(r_97273), Value(0.0), Value(0.0)}; call(P14_97258, undefined, t243876, uint32_t(3)); }), 0.0);
(void)({ const Value t243877 = TX(14162); set(x_97243, NM(25), t243877, SITE(157067)); t243877; });
(void)({ const Value t243878 = x_97243; ({ const Value t243879[] = {q2_97274, Value((y12_97256 - H6_97257)), Value(1.0), Value(H6_97257)}; invoke(t243878, NM(44), SITE(157068), t243879, uint32_t(4)); }); });
if ((axis_97254 > 5.0)) {
{
(void)({ const Value t243880 = get(G.C_30, NM(250), SITE(157069)); set(x_97243, NM(25), t243880, SITE(157070)); t243880; });
(void)({ const Value t243881 = x_97243; ({ const Value t243882[] = {add(Value((r_97273 / 1000.0)), TX(2383)), q2_97274, Value((y12_97256 + 9.0))}; invoke(t243881, NM(29), SITE(157071), t243882, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243883 = TX(14163); set(x_97243, NM(25), t243883, SITE(157072)); t243883; });
(void)({ const Value t243884 = x_97243; ({ const Value t243885[] = {x02_97255, Value(y12_97256), Value((num(w_97247) - 12.0)), Value(1.0)}; invoke(t243884, NM(44), SITE(157073), t243885, uint32_t(4)); }); });
Value now4_97263 = f17157(get(self, NM(2193), SITE(157074))); Value was_97264 = (truthy(lengthOf(get(self, NM(1271), SITE(157076)), SITE(157077))) ? f17157(get(self, NM(1271), SITE(157075))) : Value(array()));
for (Walk t243886(listed({Value(1.0), Value(0.0)})); t243886.next();) { Value n3_97287 = t243886.now();
{
(void)f17156(({ const Value t243889 = ({ const Value t243887 = get(get(self, NM(2097), SITE(157078)), NM(0), SITE(157079)); ({ const Value t243888[] = {Value(function(w17160, "", 2, {self}, 2))}; invoke(t243887, NM(16), SITE(157080), t243888, uint32_t(1)); }); }); ({ const Value t243890[] = {Value(function(w17161, "", 1, {}, 2))}; invoke(t243889, NM(52), SITE(157081), t243890, uint32_t(1)); }); }), n3_97287, TX(14164), 1.0, x_97243, P14_97258);
if (truthy(lengthOf(was_97264, SITE(157082)))) {
(void)f17156(was_97264, n3_97287, (truthy(n3_97287) ? TX(14165) : TX(14166)), 1.0, x_97243, P14_97258);
}
(void)f17156(now4_97263, n3_97287, (truthy(n3_97287) ? get(G.C_30, NM(899), SITE(157083)) : get(G.C_30, NM(1508), SITE(157084))), 1.8, x_97243, P14_97258);
}
}
Value live3_97265 = ({ const Value t243891 = get(self, NM(524), SITE(157085)); truthy(t243891) ? t243891 : Value(less(lengthOf(now4_97263, SITE(157086)), Value(4.0), 0)); }); Value best2_97266 = ({ const Value t243895 = ({ const bool t243892 = !truthy(live3_97265); !t243892 ? Value(t243892) : get(self, NM(2006), SITE(157087)); }); truthy(t243895) ? t243895 : ({ const Value t243893 = listed({Value(0.0), Value(1.0)}); ({ const Value t243894[] = {Value(function(w17162, "", 1, {now4_97263}, 2))}; invoke(t243893, NM(16), SITE(157088), t243894, uint32_t(1)); }); }); }); Value say5_97267 = Value(function(w17164, "say5", 2, {live3_97265, t_97244, tops2_97252, best2_97266, x_97243, Y02_97246, self}, 2));
(void)({ const Value t243896[] = {Value(1.0), add(({ const Value t243897[] = {Value(0.0), add(X02_97245, Value(7.0))}; call(say5_97267, undefined, t243897, uint32_t(2)); }), Value(7.0))}; call(say5_97267, undefined, t243896, uint32_t(2)); });
(void)({ const Value t243898 = TX(9); set(x_97243, NM(28), t243898, SITE(157089)); t243898; });
(void)({ const Value t243899 = get(G.C_30, NM(250), SITE(157090)); set(x_97243, NM(25), t243899, SITE(157091)); t243899; });
(void)({ const Value t243901 = ({ const Value t243900[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243900, uint32_t(2)); }); set(x_97243, NM(24), t243901, SITE(157092)); t243901; });
(void)({ const Value t243902 = x_97243; ({ const Value t243903[] = {(!truthy(live3_97265) ? TX(14167) : (equal(get(get(self, NM(1988), SITE(157095)), NM(56), SITE(157096)), TX(8795)) ? TX(2) : (less(get(t_97244, NM(35), SITE(157094)), Value(0.0), 1) ? glue({TX(14168), get(t_97244, NM(35), SITE(157093))}) : TX(13990)))), Value((num(add(X02_97245, w_97247)) - 7.0)), add(Y02_97246, Value(15.0))}; invoke(t243902, NM(29), SITE(157097), t243903, uint32_t(3)); }); });
if (!truthy(live3_97265)) {
for (Walk t243904(listed({Value(1.0), Value(0.0)})); t243904.next();) { Value n3_97301 = t243904.now();
{
Value p_97302 = ({ Arr* t243905 = array(2); spread(t243905, element(best2_97266, n3_97301)); t243905->push(n3_97301); const Value t243905r = call(P14_97258, undefined, t243905->a, uint32_t(t243905->n)); keep(t243905); t243905r; });
(void)({ const Value t243906 = get(G.C_30, NM(37), SITE(157098)); set(x_97243, NM(25), t243906, SITE(157099)); t243906; });
(void)({ const Value t243907 = x_97243; invoke(t243907, NM(159), SITE(157100), nullptr, uint32_t(0)); });
(void)({ const Value t243908 = x_97243; ({ Arr* t243909 = array(4); spread(t243909, p_97302); t243909->push(Value(2.1)); t243909->push(Value(0.0)); t243909->push(Value(G.TAU65_4464)); const Value t243909r = invoke(t243908, NM(175), SITE(157101), t243909->a, uint32_t(t243909->n)); keep(t243909); t243909r; }); });
(void)({ const Value t243910 = x_97243; invoke(t243910, NM(161), SITE(157102), nullptr, uint32_t(0)); });
if ((H6_97257 > 26.0)) {
{
(void)({ const Value t243912 = ({ const Value t243911[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243911, uint32_t(2)); }); set(x_97243, NM(24), t243912, SITE(157103)); t243912; });
(void)({ const Value t243913 = TX(11); set(x_97243, NM(28), t243913, SITE(157104)); t243913; });
(void)({ const Value t243914 = x_97243; ({ const Value t243915[] = {Value(toStr(element(element(best2_97266, n3_97301), 0.0))), Value(({ Value t243916 = element(p_97302, 0.0); Jmin(num(t243916), (num(add(X02_97245, w_97247)) - 16.0)); })), ({ Value t243921 = element(p_97302, 1.0); add(t243921, Value(((({ Value t243918 = element(p_97302, 1.0); less(t243918, element(({ Arr* t243917 = array(2); spread(t243917, element(best2_97266, (1.0 - num(n3_97301)))); t243917->push(Value((1.0 - num(n3_97301)))); const Value t243917r = call(P14_97258, undefined, t243917->a, uint32_t(t243917->n)); keep(t243917); t243917r; }), 1.0), 1); }) || (!truthy(n3_97301) && ({ Value t243920 = element(p_97302, 1.0); equal(t243920, element(({ Arr* t243919 = array(2); spread(t243919, element(best2_97266, 1.0)); t243919->push(Value(1.0)); const Value t243919r = call(P14_97258, undefined, t243919->a, uint32_t(t243919->n)); keep(t243919); t243919r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t243914, NM(29), SITE(157105), t243915, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97244, NM(0), SITE(157106)), Value(200.0), 1) && less(get(t_97244, NM(1841), SITE(157107)), Value(0.0), 1))) {
{
(void)({ const Value t243922 = get(G.C_30, NM(37), SITE(157108)); set(x_97243, NM(25), t243922, SITE(157109)); t243922; });
for (Walk t243923(listed({Value(1.0), Value(0.0)})); t243923.next();) { Value n3_97303 = t243923.now();
{
(void)({ const Value t243924 = x_97243; invoke(t243924, NM(159), SITE(157110), nullptr, uint32_t(0)); });
(void)({ const Value t243925 = x_97243; ({ Arr* t243926 = array(4); spread(t243926, ({ const Value t243927[] = {get(t_97244, NM(0), SITE(157111)), (truthy(n3_97303) ? get(t_97244, NM(1), SITE(157112)) : get(t_97244, NM(1841), SITE(157113))), n3_97303}; call(P14_97258, undefined, t243927, uint32_t(3)); })); t243926->push(Value(2.0)); t243926->push(Value(0.0)); t243926->push(Value(G.TAU65_4464)); const Value t243926r = invoke(t243925, NM(175), SITE(157114), t243926->a, uint32_t(t243926->n)); keep(t243926); t243926r; }); });
(void)({ const Value t243928 = x_97243; invoke(t243928, NM(161), SITE(157115), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t243929 = TX(12); set(x_97243, NM(28), t243929, SITE(157116)); t243929; });
return undefined;
}
// say5 147198
Value w17164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97265 = c.fn->held_()[0]; const Value t_97244 = c.fn->held_()[1]; const Value tops2_97252 = c.fn->held_()[2]; const Value best2_97266 = c.fn->held_()[3]; const Value x_97243 = c.fn->held_()[4]; const Value Y02_97246 = c.fn->held_()[5];  Value n3_97295 = c[0]; Value at14_97296 = c[1]; 
Value kind3_97297 = (truthy(n3_97295) ? TX(2672) : TX(2669)); Value v_97298 = (truthy(live3_97265) ? ({ const Value t243957 = get(self, NM(760), SITE(157129)); ({ const Value t243958[] = {kind3_97297, Value(Jmax(0.0, num(({ const Value t243959 = G.U_21; ({ const Value t243960[] = {kind3_97297, ({ const Value t243961 = (less(get(t_97244, NM(2321), SITE(157132)), Value(0.0), 1) ? (truthy(n3_97295) ? get(t_97244, NM(1), SITE(157130)) : get(t_97244, NM(1841), SITE(157131))) : Value(0.0)); truthy(t243961) ? t243961 : Value(0.0); })}; invoke(t243959, NM(302), SITE(157133), t243960, uint32_t(2)); }); })))), element(tops2_97252, n3_97295), Value(0.0)}; invoke(t243957, NM(53), SITE(157134), t243958, uint32_t(4)); }); }) : ({ const Value t243962 = G.U_21; ({ const Value t243963[] = {kind3_97297, element(element(best2_97266, n3_97295), 1.0)}; invoke(t243962, NM(302), SITE(157135), t243963, uint32_t(2)); }); }));
(void)({ const Value t243964 = TX(12); set(x_97243, NM(28), t243964, SITE(157136)); t243964; });
(void)({ const Value t243965 = (truthy(n3_97295) ? TX(421) : TX(14169)); set(x_97243, NM(25), t243965, SITE(157137)); t243965; });
(void)({ const Value t243967 = ({ const Value t243966[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t243966, uint32_t(2)); }); set(x_97243, NM(24), t243967, SITE(157138)); t243967; });
Value s2_97299 = ({ const Value t243968 = v_97298; ({ const Value t243969[] = {Value(0.0)}; invoke(t243968, NM(174), SITE(157139), t243969, uint32_t(1)); }); }); double room8_97300 = ({ Value t243972 = get(({ const Value t243970 = x_97243; ({ const Value t243971[] = {TX(10)}; invoke(t243970, NM(26), SITE(157140), t243971, uint32_t(1)); }); }), NM(27), SITE(157141)); (num(t243972) * Jmax(3.0, num(lengthOf(s2_97299, SITE(157142))))); });
(void)({ const Value t243973 = TX(9); set(x_97243, NM(28), t243973, SITE(157143)); t243973; });
(void)({ const Value t243974 = x_97243; ({ const Value t243975[] = {s2_97299, add(at14_97296, Value(room8_97300)), add(Y02_97246, Value(15.0))}; invoke(t243974, NM(29), SITE(157144), t243975, uint32_t(3)); }); });
(void)({ const Value t243976 = TX(12); set(x_97243, NM(28), t243976, SITE(157145)); t243976; });
(void)({ const Value t243977 = get(G.C_30, NM(250), SITE(157146)); set(x_97243, NM(25), t243977, SITE(157147)); t243977; });
(void)({ const Value t243979 = ({ const Value t243978[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243978, uint32_t(2)); }); set(x_97243, NM(24), t243979, SITE(157148)); t243979; });
(void)({ const Value t243980 = x_97243; ({ const Value t243981[] = {({ const Value t243982 = G.U_21; ({ const Value t243983[] = {kind3_97297}; invoke(t243982, NM(64), SITE(157149), t243983, uint32_t(1)); }); }), add(add(at14_97296, Value(room8_97300)), Value(3.0)), add(Y02_97246, Value(15.0))}; invoke(t243980, NM(29), SITE(157150), t243981, uint32_t(3)); }); });
return ({ Value t243988 = add(add(at14_97296, Value(room8_97300)), Value(6.0)); add(t243988, get(({ const Value t243984 = x_97243; ({ const Value t243985[] = {({ const Value t243986 = G.U_21; ({ const Value t243987[] = {kind3_97297}; invoke(t243986, NM(64), SITE(157151), t243987, uint32_t(1)); }); })}; invoke(t243984, NM(26), SITE(157152), t243985, uint32_t(1)); }); }), NM(27), SITE(157153))); });
}
// clouds 148032
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97666 = c[0]; 
const Value t245180 = K_97666; needObject(t245180); Value c2_97667 = get(t245180, NM(128), SITE(158184)); Value box10_97668 = get(t245180, NM(82), SITE(158185)); Value right_97669 = get(t245180, NM(300), SITE(158186)); Value L3_97670 = get(t245180, NM(171), SITE(158187)); Value yh_97671 = get(t245180, NM(612), SITE(158188)); Value here3_97672 = get(t245180, NM(120), SITE(158189)); double H6_97673 = (num(yh_97671) - num(get(box10_97668, NM(8), SITE(158190)))); double n3_97674 = 9.0; Value body3_97675 = ({ const Value t245181[] = {({ const Value t245182[] = {get(L3_97670, NM(274), SITE(158191)), get(L3_97670, NM(13), SITE(158192)), Value(0.35)}; call(G.mixc2_1626, undefined, t245182, uint32_t(3)); }), G.WHITE30_4478, Value((0.3 * num(get(L3_97670, NM(263), SITE(158193)))))}; call(G.mixc2_1626, undefined, t245181, uint32_t(3)); }); double a2_97676 = ({ double t245185 = (0.55 * num(({ const Value t245183[] = {get(here3_97672, NM(186), SITE(158194)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t245183, uint32_t(3)); }))); (t245185 * (1.0 - (0.6 * num(({ const Value t245184[] = {get(here3_97672, NM(186), SITE(158195)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245184, uint32_t(3)); }))))); });
if ((a2_97676 < 0.02)) {
return undefined;
}
{ double i_97677 = 0.0;
for (; (i_97677 < n3_97674); (i_97677 = (i_97677 + 1.0))) {
{
if (({ Value t245188 = ({ const Value t245187[] = {Value(5.0), Value(31.0), Value(i_97677)}; call(G.hash_224, undefined, t245187, uint32_t(3)); }); less(t245188, add(Value(0.25), get(here3_97672, NM(186), SITE(158196))), 1); })) {
continue;
}
double G16_97678 = (num(get(box10_97668, NM(4), SITE(158197))) * 1.9); double sp_97679 = (0.4 + (0.6 * num(({ const Value t245189[] = {Value(5.0), Value(32.0), Value(i_97677)}; call(G.hash_224, undefined, t245189, uint32_t(3)); })))); Value x_97680 = ({ double t245198 = ({ double t245197 = Jmod((Jmod(({ double t245196 = ({ double t245195 = (num(({ const Value t245190[] = {Value(5.0), Value(33.0), Value(i_97677)}; call(G.hash_224, undefined, t245190, uint32_t(3)); })) * G16_97678); (t245195 + (num(({ const Value t245193 = ({ const Value t245192 = self; Value t245191 = get(t245192, NM(928), SITE(158198)); if (!truthy(t245191)) { t245191 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t245192, NM(928), t245191, SITE(158199)); } t245191; }); ({ const Value t245194[] = {TX(1268), Value((num(get(here3_97672, NM(319), SITE(158200))) * 0.5))}; invoke(t245193, NM(363), SITE(158201), t245194, uint32_t(2)); }); })) * sp_97679)); }); (t245196 - ((num(get(K_97666, NM(77), SITE(158202))) * 0.02) * sp_97679)); }), G16_97678) + G16_97678), G16_97678); (t245197 - (num(get(box10_97668, NM(4), SITE(158203))) * 0.45)); }); add(Value(t245198), get(box10_97668, NM(7), SITE(158204))); }); Value y_97681 = ({ Value t245200 = get(box10_97668, NM(8), SITE(158205)); add(t245200, Value((H6_97673 * (0.12 + (0.6 * num(({ const Value t245199[] = {Value(5.0), Value(34.0), Value(i_97677)}; call(G.hash_224, undefined, t245199, uint32_t(3)); }))))))); }); double r_97682 = ({ Value t245202 = get(box10_97668, NM(4), SITE(158206)); (num(t245202) * (0.09 + (0.13 * num(({ const Value t245201[] = {Value(5.0), Value(35.0), Value(i_97677)}; call(G.hash_224, undefined, t245201, uint32_t(3)); }))))); });
{ double e_97683 = 0.0;
for (; (e_97683 < 5.0); (e_97683 = (e_97683 + 1.0))) {
{
Value q2_97684 = ({ const Value t245204[] = {Value(i_97677), Value(36.0), Value(e_97683)}; call(G.hash_224, undefined, t245204, uint32_t(3)); });
(void)({ Value t245205 = add(x_97680, Value((((e_97683 - 2.0) * r_97682) * 0.5))); double t245206 = (num(y_97681) - ((r_97682 * 0.1) * num(q2_97684))); double t245207 = (r_97682 * (0.45 + (0.4 * num(q2_97684)))); double t245208 = (r_97682 * (0.1 + (0.1 * num(q2_97684)))); f1760(c2_97667, t245205, Value(t245206), Value(t245207), Value(t245208), body3_97675, Value((a2_97676 * (0.5 + (0.4 * num(q2_97684)))))); });
}
} }
}
} }
(void)({ right_97669; undefined; });
return undefined;
}
// id 149284
Value w17358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t246979 = G.LANDS_3184; element(t246979, get(get(self, NM(179), SITE(159805)), NM(78), SITE(159806))); }), NM(49), SITE(159807));
}
// rnd 149372
Value w17367(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98434 = c.fn->held_()[0]; Box* n3_98437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247096[] = {get(o_98434, NM(916), SITE(159983)), Value(77.0), (n3_98437->v = Value((num(n3_98437->v) + 1.0)))}; call(G.hash_224, undefined, t247096, uint32_t(3)); });
}
// function 150341
Value w17475(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98848 = c.fn->held_()[0]; const Value done2_98850 = c.fn->held_()[1];   
(void)({ const bool t248564 = true; set(self, NM(479), Value(t248564), SITE(161784)); t248564; });
(void)({ const bool t248565 = true; set(el2_98848, NM(952), Value(t248565), SITE(161785)); t248565; });
(void)({ const Value t248566 = TX(2); set(el2_98848, NM(2352), t248566, SITE(161786)); t248566; });
(void)({ Value t248568; t248568 = ({ const Value t248569 = done2_98850; if (t248569.none()) goto L248567; call(t248569, undefined, nullptr, uint32_t(0)); }); L248567: t248568; });
return undefined;
}
// then 151556
Value w17569(const Call& c) { (void)c;     Value x_99069 = c[0]; Value k_99070 = c[1]; 
return (equal(k_99070, TX(1229)) ? listed({listed({TX(1392), TX(8500)}), listed({TX(2960), TX(14456), TX(14457)}), listed({TX(2451), TX(14458), TX(3950)}), listed({TX(2), TX(14459)})}) : listed({listed({TX(1392), TX(8500)}), listed({TX(2), TX(14460)}), listed({TX(2960), TX(14461), TX(14462)}), listed({TX(2451), TX(14463), TX(14447)})}));
}
// tease 151565
Value w17573(const Call& c) { (void)c;      
return TX(14467);
}
// lines 151766
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value x_99131 = c[0]; 
return ({ Arr* t249236 = array(13); t249236->push(listed({TX(2), TX(14727)})); t249236->push(listed({TX(14359), TX(14728), TX(13736)})); t249236->push(listed({TX(1392), TX(14729)})); t249236->push(listed({TX(2452), TX(14730), TX(14731)})); spread(t249236, (truthy(({ const Value t249237[] = {x_99131}; call(G.told2_4574, undefined, t249237, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14732), TX(180)})}) : (equal(get(get(x_99131, NM(181), SITE(162380)), NM(1981), SITE(162381)), TX(2958)) ? listed({listed({TX(2452), TX(14733), TX(180)})}) : (truthy(get(get(x_99131, NM(181), SITE(162378)), NM(1981), SITE(162379))) ? listed({listed({TX(2452), TX(14734), TX(180)})}) : Value(array()))))); t249236->push(listed({TX(14359), TX(14735), TX(4532)})); spread(t249236, (truthy(get(get(x_99131, NM(181), SITE(162382)), NM(3864), SITE(162383))) ? listed({listed({TX(2), TX(14736)}), listed({TX(2452), TX(14737), TX(14738)}), listed({TX(2), TX(14739)}), listed({TX(2452), TX(14740), TX(14741)})}) : listed({listed({TX(1392), TX(14742)}), listed({TX(2), TX(14743)}), listed({TX(2452), TX(14744), TX(14741)}), listed({TX(2452), TX(14745), TX(14741)}), listed({TX(2452), TX(14746), TX(6407)}), listed({TX(2452), TX(14747), TX(6407)})}))); t249236->push(listed({TX(1392), TX(14748)})); t249236->push(listed({TX(2452), TX(14749), TX(180)})); t249236->push(listed({TX(2452), TX(14750), TX(180)})); t249236->push(listed({TX(1392), TX(14751)})); t249236->push(listed({TX(2), TX(14752)})); t249236->push(listed({TX(2452), TX(14753), TX(180)})); Value{t249236}; });
}
// then 151887
Value w17674(const Call& c) { (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
return (equal(k_99160, TX(2957)) ? listed({listed({TX(1392), TX(14806)}), listed({TX(2), TX(14795)}), listed({TX(2453), TX(14718), TX(14536)}), listed({TX(2453), TX(14796), TX(14536)})}) : listed({listed({TX(2453), TX(14857), TX(6407)}), listed({TX(2), TX(14858)})}));
}
// function 153532
Value w18045(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99670 = c.fn->held_()[0];  Value c2_99671 = c[0]; 
return ({ const Value t250007[] = {s2_99670, c2_99671}; call(G.fit_4778, undefined, t250007, uint32_t(2)); });
}
// ok 153533
Value w18049(const Call& c) { (void)c;     Value s2_99674 = c[0]; 
return ({ const Value t250015 = get(s2_99674, NM(1391), SITE(163099)); ({ const Value t250016[] = {Value(function(w18050, "", 1, {s2_99674}, 2))}; invoke(t250015, NM(55), SITE(163100), t250016, uint32_t(1)); }); });
}
// ok 153539
Value w18076(const Call& c) { (void)c;     Value s2_99690 = c[0]; 
return ({ const bool t250051 = ((!truthy(get(s2_99690, NM(2024), SITE(163135))) && !truthy(get(s2_99690, NM(2025), SITE(163136)))) && less(get(s2_99690, NM(1957), SITE(163137)), Value(0.0), 1)); !t250051 ? Value(t250051) : ({ const Value t250049 = get(s2_99690, NM(1391), SITE(163138)); ({ const Value t250050[] = {Value(function(w18077, "", 1, {s2_99690}, 2))}; invoke(t250049, NM(55), SITE(163139), t250050, uint32_t(1)); }); }); });
}
// tyrePrice 154453
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value i_99990 = c[0]; Value k_99991 = c[1]; Value wide4_99992 = c[2]; 
return ({ const Value t251260[] = {Value(({ double t251264 = ({ double t251263 = ({ Value t251261 = get(element(G.CARS4_4610, i_99990), NM(750), SITE(164050)); (num(t251261) * num(get(element(G.TYRES2_4629, k_99991), NM(477), SITE(164051)))); }); (t251263 / num(get(({ Value t251262 = G.TYRES2_4629; element(t251262, get(element(G.CARS4_4610, i_99990), NM(94), SITE(164052))); }), NM(477), SITE(164053)))); }); (t251264 * (truthy(wide4_99992) ? 1.2 : 1.0)); }))}; call(G.round52_4600, undefined, t251260, uint32_t(1)); });
}
// function 155666
Value w18293(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100214 = c.fn->held_()[0];  Value q2_100225 = c[0]; 
return Value(Jpow((num(q2_100225) - ({ Value t252047 = ({ const Value t252046[] = {l_100214}; call(G.sum3_4598, undefined, t252046, uint32_t(1)); }); (num(t252047) / num(lengthOf(l_100214, SITE(164881)))); })), 2.0));
}
// function 155730
Value w18352(const Call& c) { (void)c;   const Value c2_100290 = c.fn->held_()[0]; const Value gone2_100294 = c.fn->held_()[1];  Value f3_100331 = c[0]; 
return ({ const Value t252591 = listed({TX(2880), TX(2886)}); ({ const Value t252592[] = {Value(function(w18353, "", 1, {c2_100290, f3_100331, gone2_100294}, 2))}; invoke(t252591, NM(16), SITE(165383), t252592, uint32_t(1)); }); });
}
// add10 156003
bool f18447(Value k_100525, bool yes_100526, double need3_100527, Value n3_100518, double q2_100519) { 
(void)({ const Value t253266 = (yes_100526 ? add(({ const Value t253265 = element(n3_100518, k_100525); truthy(t253265) ? t253265 : Value(0.0); }), Value(q2_100519)) : Value(0.0)); put(n3_100518, k_100525, t253266); t253266; });
return less(element(n3_100518, k_100525), Value(need3_100527), 3);
}
// tune 156066
Value w18453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100538 = c[0]; 
Value r_100539 = get(get(get(self, NM(3526), SITE(166195)), NM(601), SITE(166196)), NM(1783), SITE(166197)); Value c2_100540 = get(r_100539, NM(930), SITE(166198)); Value s2_100541 = ({ const Value t253309 = get(c2_100540, NM(179), SITE(166199)); truthy(t253309) ? t253309 : Value(object()); }); Value x_100542 = get(c2_100540, NM(2116), SITE(166200));
return ({ Obj* t253310 = object(7); copyInto(t253310, fresh4_100538); t253310->put(NM(1913), ({ const Value t253311 = get(s2_100541, NM(1913), SITE(166201)); !t253311.none() ? t253311 : Value(1.0); })); t253310->put(NM(2050), ({ const Value t253312 = get(s2_100541, NM(2050), SITE(166202)); !t253312.none() ? t253312 : Value(0.0); })); t253310->put(NM(2136), element(get(x_100542, NM(2136), SITE(166203)), 0.0)); t253310->put(NM(750), get(c2_100540, NM(750), SITE(166204))); t253310->put(NM(299), get(c2_100540, NM(299), SITE(166205))); copyInto(t253310, (truthy(({ const Value t253315 = get(r_100539, NM(412), SITE(166207)); !truthy(t253315) ? t253315 : Value(!truthy(get(r_100539, NM(1964), SITE(166208)))); })) ? made(SHAPE(2422), {({ const Value t253313 = self; ({ const Value t253314[] = {r_100539}; invoke(t253313, NM(441), SITE(166206), t253314, uint32_t(1)); }); })}) : Value(object()))); Value{t253310}; });
}
// css9 156378
Value w18489(const Call& c) { (void)c;     Value c2_100623 = c[0]; Value t253517 = c[1]; if (t253517.undef()) t253517 = Value(1.0); Value a2_100624 = t253517; 
return glue({TX(85), element(c2_100623, 0.0), TX(1), element(c2_100623, 1.0), TX(1), element(c2_100623, 2.0), TX(1), a2_100624, TX(21)});
}
// function 156727
Value w18501(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100637 = c[0]; 
Value on13_100638 = ({ const Value t253537[] = {get(c2_100637, NM(122), SITE(166522)), get(c2_100637, NM(77), SITE(166523))}; call(G.lampOf2_4894, undefined, t253537, uint32_t(2)); }); Value B12_100639 = get(get(c2_100637, NM(2205), SITE(166524)), NM(88), SITE(166525));
(void)({ const Value t253538 = get(get(c2_100637, NM(633), SITE(166526)), NM(258), SITE(166527)); ({ const Value t253539[] = {Value(function(w18502, "", 2, {c2_100637, B12_100639, on13_100638}, 2))}; invoke(t253538, NM(21), SITE(166528), t253539, uint32_t(1)); }); });
return undefined;
}
// function 156974
Value w18551(const Call& c) { (void)c;     Value q2_100783 = c[0]; 
return Value((num(q2_100783) / 100.0));
}
// inside 157028
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100799 = c[0]; Value v_100800 = c[1]; Value k_100801 = c[2]; Value s2_100802 = c[3]; 
Value d_100803 = get(({ Value t253971 = G.ART_1313; element(t253971, get(self, NM(110), SITE(166963))); }), NM(266), SITE(166964)); Value a2_100804 = ({ Value t253972 = G.ART_1313; element(t253972, get(self, NM(110), SITE(166965))); });
if (!truthy(d_100803)) {
return undefined;
}
(void)({ const Value t253973 = x_100799; invoke(t253973, NM(31), SITE(166966), nullptr, uint32_t(0)); });
(void)({ const Value t253974 = x_100799; ({ const Value t253975[] = {({ const Value t253976 = v_100800; ({ const Value t253977[] = {get(get(self, NM(1146), SITE(166967)), NM(222), SITE(166968))}; invoke(t253976, NM(83), SITE(166969), t253977, uint32_t(1)); }); }), get(v_100800, NM(8), SITE(166970))}; invoke(t253974, NM(180), SITE(166971), t253975, uint32_t(2)); }); });
(void)({ const Value t253978 = x_100799; ({ const Value t253979[] = {Value((num(k_100801) / 100.0)), Value(((-num(k_100801)) / 100.0))}; invoke(t253978, NM(155), SITE(166972), t253979, uint32_t(2)); }); });
Value q2_100805 = ({ const Value t253980[] = {({ Value t253982; t253982 = ({ const Value t253984 = ({ const Value t253983[] = {get(self, NM(110), SITE(166973))}; call(G.panes2_1315, undefined, t253983, uint32_t(1)); }); if (t253984.none()) goto L253981; get(t253984, NM(244), SITE(166974)); }); L253981: t253982; })}; construct(global(NM(369), SITE(166975)), t253980, uint32_t(1)); }); Value lf_100806 = get(get(self, NM(1146), SITE(166976)), NM(851), SITE(166977));
if (truthy(({ const Value t253989 = ({ const Value t253988 = get(s2_100802, NM(861), SITE(166978)); !truthy(t253988) ? t253988 : ({ Value t253986; t253986 = ({ const Value t253987 = lf_100806; if (t253987.none()) goto L253985; get(t253987, NM(183), SITE(166979)); }); L253985: t253986; }); }); !truthy(t253989) ? t253989 : get(lf_100806, NM(126), SITE(166980)); }))) {
(void)({ const Value t253990 = q2_100805; ({ const Value t253991[] = {({ const Value t253992[] = {add(add(TX(1643), ({ const Value t253998 = ({ const Value t253996 = ({ Arr* t253993 = array(2); spread(t253993, get(lf_100806, NM(183), SITE(166981))); spread(t253993, ({ const Value t253995 = ({ Arr* t253994 = array(1); spread(t253994, get(lf_100806, NM(126), SITE(166982))); Value{t253994}; }); invoke(t253995, NM(201), SITE(166983), nullptr, uint32_t(0)); })); Value{t253993}; }); ({ const Value t253997[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t253996, NM(16), SITE(166984), t253997, uint32_t(1)); }); }); ({ const Value t253999[] = {TX(1894)}; invoke(t253998, NM(17), SITE(166985), t253999, uint32_t(1)); }); })), TX(3696))}; construct(global(NM(369), SITE(166986)), t253992, uint32_t(1)); })}; invoke(t253990, NM(2678), SITE(166987), t253991, uint32_t(1)); }); });
}
(void)({ const Value t254000 = x_100799; invoke(t254000, NM(31), SITE(166988), nullptr, uint32_t(0)); });
(void)({ const Value t254001 = x_100799; ({ const Value t254002[] = {q2_100805}; invoke(t254001, NM(290), SITE(166989), t254002, uint32_t(1)); }); });
double sx_100807 = ({ double t254010 = ((num(get(get(a2_100804, NM(538), SITE(166990)), NM(7), SITE(166991))) * 100.0) - 42.0); Jmax(t254010, (truthy(({ Value t254008; t254008 = ({ const Value t254009 = lf_100806; if (t254009.none()) goto L254007; get(t254009, NM(183), SITE(166996)); }); L254007: t254008; })) ? ((num(({ const Value t254003 = global(NM(14), SITE(166992)); ({ Arr* t254004 = array(1); spread(t254004, ({ const Value t254005 = get(lf_100806, NM(183), SITE(166993)); ({ const Value t254006[] = {Value(function(w18558, "", 1, {}, 2))}; invoke(t254005, NM(16), SITE(166994), t254006, uint32_t(1)); }); })); const Value t254004r = invoke(t254003, NM(287), SITE(166995), t254004->a, uint32_t(t254004->n)); keep(t254004); t254004r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100808 = (num(get(a2_100804, NM(40), SITE(166997))) * 100.0); Value g_100809 = ({ const Value t254011 = get(s2_100802, NM(314), SITE(166998)); truthy(t254011) ? t254011 : Value(0.0); }); Value dk_100810 = (less(g_100809, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100809, Value(0.01), 1)) {
{
(void)({ const Value t254012 = glue({TX(16230), Value((0.55 * num(g_100809))), TX(21)}); set(x_100799, NM(25), t254012, SITE(166999)); t254012; });
(void)({ const Value t254013 = x_100799; ({ const Value t254014[] = {Value((sx_100807 - 200.0)), Value(0.0), Value(420.0), Value((hi_100808 + 20.0))}; invoke(t254013, NM(44), SITE(167000), t254014, uint32_t(4)); }); });
Value G16_100814 = ({ const Value t254015 = x_100799; ({ const Value t254016[] = {Value((sx_100807 + 6.0)), Value((hi_100808 * 0.66)), Value(0.0), Value((sx_100807 + 6.0)), Value((hi_100808 * 0.66)), Value(95.0)}; invoke(t254015, NM(42), SITE(167001), t254016, uint32_t(6)); }); });
(void)({ const Value t254017 = G16_100814; ({ const Value t254018[] = {Value(0.0), glue({TX(1530), g_100809, TX(21)})}; invoke(t254017, NM(43), SITE(167002), t254018, uint32_t(2)); }); });
(void)({ const Value t254019 = G16_100814; ({ const Value t254020[] = {Value(0.25), glue({TX(16231), Value((0.8 * num(g_100809))), TX(21)})}; invoke(t254019, NM(43), SITE(167003), t254020, uint32_t(2)); }); });
(void)({ const Value t254021 = G16_100814; ({ const Value t254022[] = {Value(1.0), TX(16232)}; invoke(t254021, NM(43), SITE(167004), t254022, uint32_t(2)); }); });
(void)({ const Value t254023 = G16_100814; set(x_100799, NM(25), t254023, SITE(167005)); t254023; });
(void)({ const Value t254024 = x_100799; ({ const Value t254025[] = {Value((sx_100807 - 120.0)), Value(0.0), Value(260.0), Value((hi_100808 + 20.0))}; invoke(t254024, NM(44), SITE(167006), t254025, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100802, NM(576), SITE(167007)))) {
{
(void)({ const Value t254026 = TX(82); set(x_100799, NM(157), t254026, SITE(167008)); t254026; });

Value u_100816 = (equal(get(s2_100802, NM(576), SITE(167010)), Value(true)) ? Value(1.0) : get(s2_100802, NM(576), SITE(167009)));
(void)({ Value t254028 = listed({listed({Value(sx_100807), Value(30.0)}), listed({Value((sx_100807 + 3.0)), Value((hi_100808 - 11.0))})}); f18559(t254028, ({ const Value t254027[] = {Value((num(u_100816) * 2.0))}; call(G.clamp31_4899, undefined, t254027, uint32_t(1)); }), dk_100810, x_100799); });
(void)({ Value t254030 = listed({listed({Value((sx_100807 + 2.0)), Value((hi_100808 - 14.0))}), listed({Value((sx_100807 - 62.0)), Value((hi_100808 * 0.5))})}); f18559(t254030, ({ const Value t254029[] = {Value(((num(u_100816) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t254029, uint32_t(1)); }), dk_100810, x_100799); });
if (truthy(get(s2_100802, NM(2049), SITE(167011)))) {
{
(void)({ Value t254032 = listed({listed({Value((sx_100807 + 3.0)), Value((hi_100808 - 11.0))}), listed({Value((sx_100807 + 78.0)), Value((hi_100808 - 13.0))})}); f18559(t254032, ({ const Value t254031[] = {Value(((num(u_100816) * 2.0) - 0.6))}; call(G.clamp31_4899, undefined, t254031, uint32_t(1)); }), dk_100810, x_100799); });
(void)({ Value t254034 = listed({listed({Value((sx_100807 + 78.0)), Value((hi_100808 - 13.0))}), listed({Value((sx_100807 + 128.0)), Value((hi_100808 * 0.62))})}); f18559(t254034, ({ const Value t254033[] = {Value(((num(u_100816) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t254033, uint32_t(1)); }), dk_100810, x_100799); });
}
}
}
}
(void)({ const Value t254035 = x_100799; invoke(t254035, NM(38), SITE(167012), nullptr, uint32_t(0)); });
(void)({ const Value t254036 = x_100799; invoke(t254036, NM(38), SITE(167013), nullptr, uint32_t(0)); });
return undefined;
}
// function 157256
Value w18575(const Call& c) { (void)c;   const Value c2_100861 = c.fn->held_()[0];  Value p_100862 = c[0]; 
if (({ double t254135 = (3.5 * num(get(get(c2_100861, NM(2205), SITE(167122)), NM(135), SITE(167123)))); less(Value(t254135), get(get(c2_100861, NM(2205), SITE(167124)), NM(88), SITE(167125)), 1); })) {
return undefined;
}
(void)({ const Value t254136 = p_100862; ({ const Value t254137[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254136, NM(126), SITE(167126), t254137, uint32_t(7)); }); });
(void)({ const Value t254138 = p_100862; ({ const Value t254139[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254138, NM(183), SITE(167127), t254139, uint32_t(3)); }); });
(void)({ const Value t254140 = p_100862; ({ const Value t254141[] = {Value(0.82), Value(0.2), Value(0.012), TX(7128), Value(0.0)}; invoke(t254140, NM(112), SITE(167128), t254141, uint32_t(5)); }); });
(void)({ const Value t254142 = get(p_100862, NM(7), SITE(167129)); invoke(t254142, NM(159), SITE(167130), nullptr, uint32_t(0)); });
(void)({ const Value t254143 = get(p_100862, NM(7), SITE(167131)); ({ const Value t254144[] = {Value(0.3), Value(0.02)}; invoke(t254143, NM(166), SITE(167132), t254144, uint32_t(2)); }); });
{ double n3_100863 = 1.0;
for (; (n3_100863 < 6.0); (n3_100863 = (n3_100863 + 1.0))) {
(void)({ const Value t254146 = get(p_100862, NM(7), SITE(167133)); ({ const Value t254147[] = {Value((0.3 + ({ double t254149 = (std::sin(({ double t254148 = (num(get(c2_100861, NM(122), SITE(167134))) * 6.0); (t254148 - n3_100863); })) * 0.012); (t254149 * n3_100863); }))), Value((0.02 - (n3_100863 * 0.045)))}; invoke(t254146, NM(165), SITE(167135), t254147, uint32_t(2)); }); });
} }
(void)({ const Value t254150 = p_100862; ({ const Value t254151[] = {TX(1735), Value(0.014)}; invoke(t254150, NM(239), SITE(167136), t254151, uint32_t(2)); }); });
return undefined;
}
// cue 157366
Value w18599(const Call& c) { (void)c;     Value l_100918 = c[0]; Value k_100919 = c[1]; Value t254237 = c[2]; if (t254237.undef()) t254237 = Value(0.0); Value dB_100920 = t254237; Value t254238 = c[3]; if (t254238.undef()) t254238 = Value(0.5); Value at14_100921 = t254238; 
return ({ const Value t254239 = l_100918; ({ const Value t254240[] = {Value(function(w18600, "", 1, {k_100919, dB_100920, at14_100921}, 2))}; invoke(t254239, NM(16), SITE(167225), t254240, uint32_t(1)); }); });
}
// constructor 157368
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_100923 = c[0]; Value x_100924 = c[1]; Value t254241 = c[2]; if (t254241.undef()) t254241 = Value(object()); Value o_100925 = t254241; 
(void)({ const Value t254242 = who4_100923; set(self, NM(909), t254242, SITE(167226)); t254242; });
(void)({ const Value t254243 = x_100924; set(self, NM(7), t254243, SITE(167227)); t254243; });
(void)({ const Value t254245 = ({ const Value t254244 = get(o_100925, NM(53), SITE(167228)); truthy(t254244) ? t254244 : Value(0.0); }); set(self, NM(122), t254245, SITE(167229)); t254245; });
(void)({ const Value t254246 = o_100925; set(self, NM(112), t254246, SITE(167230)); t254246; });
(void)({ const Value t254248 = (truthy(({ const bool t254247 = less(get(self, NM(122), SITE(167231)), Value(0.0), 1); !t254247 ? Value(t254247) : get(o_100925, NM(952), SITE(167232)); })) ? listed({listed({Value(0.0), x_100924, TX(61), made(SHAPE(903), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254248, SITE(167233)); t254248; });
if ((less(get(self, NM(122), SITE(167234)), Value(0.0), 1) && !truthy(get(o_100925, NM(952), SITE(167235))))) {
(void)({ const Value t254249 = get(self, NM(135), SITE(167236)); ({ const Value t254250[] = {listed({Value(0.0), x_100924, TX(61)})}; invoke(t254249, NM(2), SITE(167237), t254250, uint32_t(1)); }); });
}
return self;
}
// stove 157443
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4966;
}
// function 158217
Value w18715(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101149 = c.fn->held_()[0];  Value p_101150 = c[0]; 
return ({ const Value t254855[] = {p_101150, get(c2_101149, NM(122), SITE(167614)), made(SHAPE(2575), {get(get(c2_101149, NM(77), SITE(167615)), NM(363), SITE(167616))})}; call(G.lathe_4965, undefined, t254855, uint32_t(3)); });
}
// function 158232
Value w18720(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101158 = num(c.fn->held_()[0]); const double R3_101159 = num(c.fn->held_()[1]);  Value p_101161 = c[0]; 
(void)({ const Value t254876 = p_101161; ({ const Value t254877[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3980)}; invoke(t254876, NM(126), SITE(167646), t254877, uint32_t(5)); }); });
Value l_101163 = ({ const Value t254878 = listed({Value(0.0), Value(M_PI)}); ({ const Value t254879[] = {Value(function(w18722, "", 2, {Value(a2_101158)}, 2))}; invoke(t254878, NM(67), SITE(167647), t254879, uint32_t(1)); }); });
(void)f18721(element(l_101163, 0.0), a2_101158, R3_101159, p_101161);
(void)({ const Value t254880 = p_101161; ({ const Value t254881[] = {Value(0.0), Value(0.0), Value(0.075), TX(16346)}; invoke(t254880, NM(112), SITE(167648), t254881, uint32_t(4)); }); });
(void)({ const Value t254882 = p_101161; ({ const Value t254883[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4957}; invoke(t254882, NM(112), SITE(167649), t254883, uint32_t(4)); }); });
(void)f18721(element(l_101163, 1.0), a2_101158, R3_101159, p_101161);
return undefined;
}
// function 158498
Value w18761(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101293 = c.fn->held_()[0];  Value p2_101295 = c[0]; 
return ({ const Value t255128[] = {p2_101295, t_101293}; call(G.kettle_4967, undefined, t255128, uint32_t(2)); });
}
// rng5 159203
Value w18893(const Call& c) { (void)c;     Box* s2_101509 = box(c[0]); 
return Value(function(w18894, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101509), 0)}, 2));
}
// function 160045
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101735 = c[0]; 
const Value t256429 = c2_101735; needObject(t256429); Value P14_101736 = get(t256429, NM(633), SITE(168837)); Value g_101737 = ({ const Value t256430[] = {TX(4339), ({ const Value t256431[] = {P14_101736}; call(G.door3_5074, undefined, t256431, uint32_t(1)); }), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256430, uint32_t(3)); }); Value h4_101738 = ({ const Value t256432[] = {TX(2880), get(P14_101736, NM(447), SITE(168838))}; construct(G.Way2_4924, t256432, uint32_t(2)); }); double x_101739 = (num(get(P14_101736, NM(447), SITE(168839))) - 0.75);
(void)({ const Value t256435 = ({ const Value t256433 = g_101737; ({ const Value t256434[] = {Value(x_101739), Value(1.0)}; invoke(t256433, NM(918), SITE(168840), t256434, uint32_t(2)); }); }); ({ const Value t256436[] = {Value(1.0)}; invoke(t256435, NM(644), SITE(168841), t256436, uint32_t(1)); }); });
Value t0_101740 = get(g_101737, NM(122), SITE(168842));
(void)({ const Value t256439 = ({ const Value t256437 = g_101737; ({ const Value t256438[] = {TX(470), Value(2.6)}; invoke(t256437, NM(922), SITE(168843), t256438, uint32_t(2)); }); }); ({ const Value t256440[] = {TX(762), Value(1.6)}; invoke(t256439, NM(922), SITE(168844), t256440, uint32_t(2)); }); });
Value t1_101741 = get(g_101737, NM(122), SITE(168845));
(void)({ const Value t256444 = ({ const Value t256441 = g_101737; ({ const Value t256442[] = {({ const Value t256443[] = {P14_101736}; call(G.door3_5074, undefined, t256443, uint32_t(1)); }), Value(0.8), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256441, NM(918), SITE(168846), t256442, uint32_t(3)); }); }); ({ const Value t256445[] = {Value(1.0)}; invoke(t256444, NM(75), SITE(168847), t256445, uint32_t(1)); }); });
(void)({ const Value t256456 = ({ const Value t256454 = ({ const Value t256452 = ({ const Value t256450 = ({ const Value t256448 = ({ const Value t256446 = h4_101738; ({ const Value t256447[] = {Value((num(t0_101740) - 0.2))}; invoke(t256446, NM(935), SITE(168848), t256447, uint32_t(1)); }); }); ({ const Value t256449[] = {Value((-1.0))}; invoke(t256448, NM(644), SITE(168849), t256449, uint32_t(1)); }); }); ({ const Value t256451[] = {TX(61), Value(2.6)}; invoke(t256450, NM(922), SITE(168850), t256451, uint32_t(2)); }); }); ({ const Value t256453[] = {TX(926), Value(1.6)}; invoke(t256452, NM(922), SITE(168851), t256453, uint32_t(2)); }); }); ({ const Value t256455[] = {TX(959), Value(1.4)}; invoke(t256454, NM(922), SITE(168852), t256455, uint32_t(2)); }); }); invoke(t256456, NM(75), SITE(168853), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256457[] = {g_101737, h4_101738}; call(G.longest_4925, undefined, t256457, uint32_t(2)); }), listed({listed({add(t0_101740, Value(0.2)), TX(4339), TX(16534)})}), listed({listed({t1_101741, TX(3937), Value((-10.0)), Value(0.3)})}), Value(function(w18986, "at", 1, {g_101737, h4_101738, t1_101741}, 2))});
}
// play 160716
Value w19127(const Call& c) { (void)c;   const Value d_102105 = c.fn->held_()[0];  Value c2_102107 = c[0]; 
return f5714(c2_102107, d_102105);
}
// arch3 161629
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102245 = c[0]; 
Value d_102246 = ({ const Value t257729[] = {G16_102245}; call(G.side6_5148, undefined, t257729, uint32_t(1)); }); double post2_102247 = (truthy(get(G16_102245, NM(555), SITE(169624))) ? ({ double t257730 = (num(get(G16_102245, NM(1915), SITE(169620))) - 1.32); Jmin(t257730, (num(get(G16_102245, NM(534), SITE(169621))) - 0.14)); }) : ({ Value t257731 = add(get(G16_102245, NM(1915), SITE(169622)), Value(1.32)); Jmax(num(t257731), num(add(get(G16_102245, NM(532), SITE(169623)), Value(0.14)))); })); double out10_102248 = std::fabs((post2_102247 - num(get(G16_102245, NM(1915), SITE(169625)))));
return made(SHAPE(2617), {d_102246, Value(post2_102247), Value(out10_102248)});
}
// function 162217
Value w19207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102314 = c.fn->held_()[0]; const bool run9_102317 = truthy(c.fn->held_()[1]);  Value p2_102320 = c[0]; 
(void)({ const Value t257808 = p2_102320; ({ const Value t257809[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257808, NM(315), SITE(169671), t257809, uint32_t(3)); }); });
(void)({ const Value t257810[] = {p2_102320, made(SHAPE(2622), {t_102314, Value(run9_102317), Value(less(t_102314, Value(6.9), 1))})}; call(G.mouse_1545, undefined, t257810, uint32_t(2)); });
return undefined;
}
// at 162353
Value w19251(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102435 = c.fn->held_()[0]; const Value t0_102436 = c.fn->held_()[1]; const double x_102434 = num(c.fn->held_()[2]);  Value t_102438 = c[0]; 
return made(SHAPE(2627), {({ const Value t258097 = w_102435; ({ const Value t258098[] = {t_102438}; invoke(t258097, NM(53), SITE(169917), t258098, uint32_t(1)); }); }), made(SHAPE(2636), {(less(t_102438, add(t0_102436, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102438, add(t0_102436, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258099[] = {t_102438, t0_102436, add(t0_102436, Value(1.8))}; call(G.on9_5169, undefined, t258099, uint32_t(3)); })) ? listed({Value(function(w19252, "", 1, {t_102438, t0_102436, Value(x_102434)}, 2))}) : Value(array()))});
}
// function 162504
Value w19291(const Call& c) { (void)c;   const Value x_102562 = c.fn->held_()[0]; const Value t_102566 = c.fn->held_()[1]; const Value t0_102564 = c.fn->held_()[2]; const bool shut3_102568 = truthy(c.fn->held_()[3]);  Value p_102569 = c[0]; 
return ({ const Value t258467 = p_102569; ({ const Value t258468[] = {Value((num(x_102562) - 0.5)), Value(0.0), Value(function(w19292, "", 1, {t_102566, t0_102564, Value(shut3_102568)}, 2))}; invoke(t258467, NM(431), SITE(170207), t258468, uint32_t(3)); }); });
}
// function 162576
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     Value r_102622 = c[0]; 
return listed({r_102622, ({ const Value t258561 = get(element(G.OWN9_5122, r_102622), NM(3960), SITE(170288)); truthy(t258561) ? t258561 : Value(array()); })});
}
// function 163648
Value w19461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102995 = c[0]; 
return ({ const Value t260035 = ({ Value t260033; t260033 = ({ const Value t260034 = element(get(self, NM(1326), SITE(171731)), id_102995); if (t260034.none()) goto L260032; get(t260034, NM(115), SITE(171732)); }); L260032: t260033; }); truthy(t260035) ? t260035 : Value(0.0); });
}
// function 164283
Value w19587(const Call& c) { (void)c;   const Value t_103348 = c.fn->held_()[0]; const Value kick_103349 = c.fn->held_()[1];  Value p2_103368 = c[0]; 
double s2_103369 = (0.03 * std::sin((num(t_103348) * 2.4)));
(void)({ const Value t261074 = p2_103368; ({ const Value t261075[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261074, NM(112), SITE(172723), t261075, uint32_t(6)); }); });
(void)({ const Value t261076 = p2_103368; ({ const Value t261077[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261076, NM(112), SITE(172724), t261077, uint32_t(6)); }); });
(void)({ const Value t261078 = p2_103368; ({ const Value t261079[] = {Value(s2_103369), Value(0.3), Value(function(w19588, "", 1, {t_103348, kick_103349}, 2))}; invoke(t261078, NM(431), SITE(172725), t261079, uint32_t(3)); }); });
return undefined;
}
// flash3 164481
Value w19618(const Call& c) { Globals& G = *now_; (void)c;     Value x_103435 = c[0]; Value V3_103436 = c[1]; Value t_103437 = c[2]; Value at14_103438 = c[3]; 
for (Walk t261163(at14_103438); t261163.next();) { Value a2_103439 = t261163.now();
if (truthy(({ const Value t261164[] = {t_103437, a2_103439, add(a2_103439, Value(0.16))}; call(G.on11_5254, undefined, t261164, uint32_t(3)); }))) {
{
(void)({ const Value t261165 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103437) - num(a2_103439)) / 0.16)))), TX(21)}); set(x_103435, NM(25), t261165, SITE(172792)); t261165; });
(void)({ const Value t261166 = x_103435; ({ const Value t261167[] = {Value(0.0), Value(0.0), get(V3_103436, NM(4), SITE(172793)), get(V3_103436, NM(182), SITE(172794))}; invoke(t261166, NM(44), SITE(172795), t261167, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 165177
Value w19713(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103767 = c.fn->held_()[0]; const double jolt_103774 = num(c.fn->held_()[1]); const Value car3_103770 = c.fn->held_()[2]; const Value c2_103766 = c.fn->held_()[3]; const double u_103771 = num(c.fn->held_()[4]); const Value T4_103768 = c.fn->held_()[5]; const Value L3_103769 = c.fn->held_()[6];  Value p2_103775 = c[0]; 
(void)({ const Value t262014 = p2_103775; ({ const Value t262015[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t262014, NM(315), SITE(173320), t262015, uint32_t(4)); }); });
double door4_103776 = ({ Value t262018 = ({ const Value t262016[] = {t_103767, Value(3.35), Value(3.75)}; call(G.st_5283, undefined, t262016, uint32_t(3)); }); (num(t262018) - num(({ const Value t262017[] = {t_103767, Value((G.SIT2_5305 + 0.1)), Value((G.SIT2_5305 + 0.35))}; call(G.st_5283, undefined, t262017, uint32_t(3)); }))); }); bool sat_103777 = less(t_103767, Value(G.SIT2_5305), 1);
(void)({ const Value t262019[] = {p2_103775, Value(0.0), Value(0.0), Value(function(w19714, "", 2, {Value(jolt_103774), car3_103770, Value(door4_103776), Value(sat_103777), c2_103766}, 2))}; call(G.px2_5290, undefined, t262019, uint32_t(4)); });
if (((u_103771 < 1.0) || less(t_103767, Value(G.PULL_5304), 1))) {
(void)({ const Value t262020[] = {p2_103775, Value((less(t_103767, Value(0.0), 2) ? 0.0 : u_103771)), T4_103768}; call(G.cloth3_5312, undefined, t262020, uint32_t(3)); });
}
(void)({ const Value t262021[] = {p2_103775, c2_103766, Value(false)}; call(G.hens_5315, undefined, t262021, uint32_t(3)); });
if ((less(t_103767, Value(G.SIT2_5305), 0) && less(L3_103769, Value(0.01), 1))) {
{
Value m3_103783 = undefined;
if (less(t_103767, Value(2.75), 0)) {
{
double x_103784 = ((-1.36) - (0.28 * u_103771));
(void)(m3_103783 = made(SHAPE(2699), {Value(x_103784), Value(1.0), (less(t_103767, Value(G.PULL_5304), 0) ? TX(61) : TX(927)), t_103767, Value((-0.04))}));
if ((u_103771 < 0.97)) {
(void)({ Value t262022 = m3_103783; f5321(t262022, Value(((-1.1) - (0.3 * u_103771))), Value(1.04), made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ const Value t262023 = TX(762); set(m3_103783, NM(113), t262023, SITE(173321)); t262023; });
}
}
} else {
(void)(m3_103783 = ({ Value t262024 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5320(t_103767, TX(3014), t262024, made(SHAPE(2700), {Value((-0.06))})); }));
}
if (less(t_103767, Value(3.95), 1)) {
{
Value q2_103785 = ({ const Value t262025[] = {t_103767, Value(3.95), Value(G.SIT2_5305)}; call(G.st_5283, undefined, t262025, uint32_t(3)); });
(void)(m3_103783 = made(SHAPE(2701), {Value((1.05 + (0.2 * num(q2_103785)))), Value(((-0.06) + (0.1 * num(q2_103785)))), Value(1.0), TX(61), made(SHAPE(2702), {({ const Value t262026[] = {Value(0.9), Value(0.62), q2_103785}; call(G.mix34_5281, undefined, t262026, uint32_t(3)); }), Value((0.45 * num(q2_103785))), listed({listed({Value((0.1 + (0.2 * num(q2_103785)))), Value((0.12 * num(q2_103785)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t262027[] = {p2_103775, m3_103783, G.UNCLE_5303, T4_103768}; call(G.who3_5292, undefined, t262027, uint32_t(4)); });
}
}
if (less(L3_103769, Value(1.0), 0)) {
{
(void)({ Value t262029 = get(p2_103775, NM(7), SITE(173322)); ({ const Value t262028 = glue({TX(16931), Value((0.93 * (1.0 - num(L3_103769)))), TX(21)}); set(t262029, NM(25), t262028, SITE(173323)); t262028; }); });
(void)({ const Value t262030 = get(p2_103775, NM(7), SITE(173324)); ({ const Value t262031[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t262032 = G.D1_5309; (t262032 - G.D0_5308); })), Value(({ double t262033 = G.DH_5310; (t262033 - G.FLOOR2_5311); }))}; invoke(t262030, NM(44), SITE(173325), t262031, uint32_t(4)); }); });
}
}
return undefined;
}
// shop2 165454
Value f19756(double a2_103949, double w_103950, double h4_103951, Value c2_103952, Value name_103953, Value d_103954, Value p_103945) { 
(void)({ const Value t262537 = p_103945; ({ const Value t262538[] = {Value(a2_103949), Value(0.12), Value(w_103950), Value(h4_103951), c2_103952}; invoke(t262537, NM(126), SITE(173618), t262538, uint32_t(5)); }); });
{ double y_103955 = 3.2;
for (; (y_103955 < (h4_103951 - 0.6)); (void)(y_103955 = (y_103955 + 1.5))) {
{ double q2_103956 = 0.5;
for (; (q2_103956 < (w_103950 - 0.8)); (void)(q2_103956 = (q2_103956 + 1.3))) {
{
(void)({ const Value t262541 = p_103945; ({ const Value t262542[] = {Value(((a2_103949 + q2_103956) - 0.06)), Value((y_103955 - 0.1)), Value(0.92), Value(0.08), TX(17016), Value(0.0)}; invoke(t262541, NM(126), SITE(173619), t262542, uint32_t(6)); }); });
(void)({ const Value t262543 = p_103945; ({ const Value t262544[] = {Value((a2_103949 + q2_103956)), Value(y_103955), Value(0.8), Value(1.05), TX(16870), TX(17025), Value(0.0), Value(0.03)}; invoke(t262543, NM(126), SITE(173620), t262544, uint32_t(8)); }); });
(void)({ const Value t262545 = p_103945; ({ const Value t262546[] = {listed({listed({Value(((a2_103949 + q2_103956) + 0.4)), Value(y_103955)}), listed({Value(((a2_103949 + q2_103956) + 0.4)), Value((y_103955 + 1.05))})}), TX(17008), Value(0.035)}; invoke(t262545, NM(183), SITE(173621), t262546, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262547 = p_103945; ({ const Value t262548[] = {Value((a2_103949 + 0.25)), Value(2.35), Value((w_103950 - 0.5)), Value(0.42), d_103954}; invoke(t262547, NM(126), SITE(173622), t262548, uint32_t(5)); }); });
(void)({ const Value t262549 = p_103945; ({ const Value t262550[] = {name_103953, Value((a2_103949 + (w_103950 / 2.0))), Value(2.45), Value(0.27), TX(3998)}; invoke(t262549, NM(122), SITE(173623), t262550, uint32_t(5)); }); });
(void)({ const Value t262551 = p_103945; ({ const Value t262552[] = {Value((a2_103949 + 0.35)), Value(0.5), Value((w_103950 - 1.6)), Value(1.75), TX(17026)}; invoke(t262551, NM(126), SITE(173624), t262552, uint32_t(5)); }); });
{ double y_103957 = 0.62;
for (; (y_103957 < 2.2); (void)(y_103957 = (y_103957 + 0.13))) {
(void)({ const Value t262554 = p_103945; ({ const Value t262555[] = {listed({listed({Value((a2_103949 + 0.35)), Value(y_103957)}), listed({Value(((a2_103949 + w_103950) - 1.25)), Value(y_103957)})}), TX(17027), Value(0.016)}; invoke(t262554, NM(183), SITE(173625), t262555, uint32_t(3)); }); });
} }
(void)({ const Value t262556 = p_103945; ({ const Value t262557[] = {Value(((a2_103949 + w_103950) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17028)}; invoke(t262556, NM(126), SITE(173626), t262557, uint32_t(5)); }); });
return undefined;
}
// draw 166101
Value w19823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263360 = self; needObject(t263360); Value x_104217 = get(t263360, NM(7), SITE(174390)); Value w_104218 = get(t263360, NM(4), SITE(174391)); Value h4_104219 = get(t263360, NM(182), SITE(174392)); Value L3_104220 = get(t263360, NM(171), SITE(174393)); Value pd_104221 = get(t263360, NM(3792), SITE(174394)); Value C5_104222 = get(self, NM(1343), SITE(174395)); Value P14_104223 = get(L3_104220, NM(2679), SITE(174396)); Value V3_104224 = made(SHAPE(1927), {({ double t263362 = ({ Value t263361 = get(P14_104223, NM(7), SITE(174397)); (num(t263361) * num(get(C5_104222, NM(77), SITE(174398)))); }); add(Value(t263362), get(C5_104222, NM(7), SITE(174399))); }), ({ double t263364 = ({ Value t263363 = get(P14_104223, NM(8), SITE(174400)); (num(t263363) * num(get(C5_104222, NM(77), SITE(174401)))); }); add(Value(t263364), get(C5_104222, NM(8), SITE(174402))); }), Value(({ Value t263365 = get(P14_104223, NM(4), SITE(174403)); (num(t263365) * num(get(C5_104222, NM(77), SITE(174404)))); })), Value(({ Value t263366 = get(P14_104223, NM(182), SITE(174405)); (num(t263366) * num(get(C5_104222, NM(77), SITE(174406)))); }))});
(void)({ const Value t263367 = x_104217; ({ const Value t263368[] = {pd_104221, Value(0.0), Value(0.0), pd_104221, Value(0.0), Value(0.0)}; invoke(t263367, NM(1039), SITE(174407), t263368, uint32_t(6)); }); });
(void)({ const double t263369 = 1.0; set(x_104217, NM(45), Value(t263369), SITE(174408)); t263369; });
(void)({ const Value t263370 = TX(97); set(x_104217, NM(220), t263370, SITE(174409)); t263370; });
(void)({ const Value t263371 = TX(17072); set(x_104217, NM(25), t263371, SITE(174410)); t263371; });
(void)({ const Value t263372 = x_104217; ({ const Value t263373[] = {Value(0.0), Value(0.0), w_104218, h4_104219}; invoke(t263372, NM(44), SITE(174411), t263373, uint32_t(4)); }); });
(void)({ const Value t263374 = V3_104224; set(self, NM(2205), t263374, SITE(174412)); t263374; });
(void)({ const Value t263375 = x_104217; invoke(t263375, NM(31), SITE(174413), nullptr, uint32_t(0)); });
(void)({ const Value t263376 = x_104217; invoke(t263376, NM(159), SITE(174414), nullptr, uint32_t(0)); });
(void)({ const Value t263377 = x_104217; ({ const Value t263378[] = {Value(0.0), Value(0.0), w_104218, get(L3_104220, NM(830), SITE(174415))}; invoke(t263377, NM(214), SITE(174416), t263378, uint32_t(4)); }); });
(void)({ const Value t263379 = x_104217; invoke(t263379, NM(290), SITE(174417), nullptr, uint32_t(0)); });
(void)({ const Value t263380 = x_104217; invoke(t263380, NM(159), SITE(174418), nullptr, uint32_t(0)); });
(void)({ const Value t263381 = x_104217; ({ const Value t263382[] = {get(V3_104224, NM(7), SITE(174419)), get(V3_104224, NM(8), SITE(174420)), get(V3_104224, NM(4), SITE(174421)), get(V3_104224, NM(182), SITE(174422))}; invoke(t263381, NM(214), SITE(174423), t263382, uint32_t(4)); }); });
(void)({ const Value t263383 = x_104217; invoke(t263383, NM(290), SITE(174424), nullptr, uint32_t(0)); });
Value s2_104225 = get(self, NM(1125), SITE(174425));
if (truthy(({ const bool t263384 = less(get(s2_104225, NM(588), SITE(174426)), Value(0.5), 0); !t263384 ? Value(t263384) : get(s2_104225, NM(385), SITE(174427)); }))) {
(void)({ const Value t263385 = self; ({ const Value t263386[] = {get(s2_104225, NM(385), SITE(174428)), V3_104224, ({ const Value t263387 = get(s2_104225, NM(4002), SITE(174429)); !t263387.none() ? t263387 : Value(0.0); })}; invoke(t263385, NM(1278), SITE(174430), t263386, uint32_t(3)); }); });
} else {
(void)({ const Value t263388 = self; ({ const Value t263389[] = {get(s2_104225, NM(929), SITE(174431)), V3_104224, (({ Value t263390 = get(s2_104225, NM(929), SITE(174433)); equal(t263390, get(self, NM(101), SITE(174434))); }) ? get(self, NM(122), SITE(174432)) : Value(0.0))}; invoke(t263388, NM(1278), SITE(174435), t263389, uint32_t(3)); }); });
}
if (less(get(s2_104225, NM(588), SITE(174436)), Value(1.0), 0)) {
(void)({ const Value t263391 = self; ({ const Value t263392[] = {get(s2_104225, NM(588), SITE(174437)), V3_104224}; invoke(t263391, NM(836), SITE(174438), t263392, uint32_t(2)); }); });
}
(void)({ const Value t263393 = self; ({ const Value t263394[] = {V3_104224}; invoke(t263393, NM(266), SITE(174439), t263394, uint32_t(1)); }); });
(void)({ const Value t263395 = x_104217; invoke(t263395, NM(38), SITE(174440), nullptr, uint32_t(0)); });
(void)({ const Value t263396 = x_104217; invoke(t263396, NM(31), SITE(174441), nullptr, uint32_t(0)); });
(void)({ const Value t263397 = x_104217; invoke(t263397, NM(159), SITE(174442), nullptr, uint32_t(0)); });
(void)({ const Value t263398 = x_104217; ({ const Value t263399[] = {Value(0.0), Value(0.0), w_104218, get(L3_104220, NM(830), SITE(174443))}; invoke(t263398, NM(214), SITE(174444), t263399, uint32_t(4)); }); });
(void)({ const Value t263400 = x_104217; invoke(t263400, NM(290), SITE(174445), nullptr, uint32_t(0)); });
(void)({ const Value t263401 = x_104217; ({ const Value t263402[] = {get(C5_104222, NM(7), SITE(174446)), get(C5_104222, NM(8), SITE(174447))}; invoke(t263401, NM(180), SITE(174448), t263402, uint32_t(2)); }); });
(void)({ const Value t263403 = x_104217; ({ const Value t263404[] = {get(C5_104222, NM(77), SITE(174449)), get(C5_104222, NM(77), SITE(174450))}; invoke(t263403, NM(155), SITE(174451), t263404, uint32_t(2)); }); });
(void)({ const Value t263405 = x_104217; ({ const Value t263406[] = {get(({ const Value t263407 = self; ({ const Value t263408[] = {TX(1078)}; invoke(t263407, NM(4007), SITE(174452), t263408, uint32_t(1)); }); }), NM(128), SITE(174453)), Value(0.0), Value(0.0), w_104218, get(L3_104220, NM(830), SITE(174454))}; invoke(t263405, NM(46), SITE(174455), t263406, uint32_t(5)); }); });
(void)({ const Value t263409 = self; invoke(t263409, NM(3129), SITE(174456), nullptr, uint32_t(0)); });
(void)({ const Value t263410 = self; invoke(t263410, NM(1998), SITE(174457), nullptr, uint32_t(0)); });
(void)({ const Value t263411 = self; invoke(t263411, NM(4008), SITE(174458), nullptr, uint32_t(0)); });
(void)({ const Value t263412 = x_104217; invoke(t263412, NM(38), SITE(174459), nullptr, uint32_t(0)); });
(void)({ const Value t263413 = x_104217; ({ const Value t263414[] = {get(({ const Value t263415 = self; ({ const Value t263416[] = {TX(663)}; invoke(t263415, NM(4007), SITE(174460), t263416, uint32_t(1)); }); }), NM(128), SITE(174461)), Value(0.0), Value((num(get(L3_104220, NM(830), SITE(174462))) - 2.0)), w_104218, Value(((num(h4_104219) - num(get(L3_104220, NM(830), SITE(174463)))) + 2.0))}; invoke(t263413, NM(46), SITE(174464), t263414, uint32_t(5)); }); });
(void)({ const Value t263417 = self; invoke(t263417, NM(2170), SITE(174465), nullptr, uint32_t(0)); });
(void)({ const Value t263418 = self; invoke(t263418, NM(1361), SITE(174466), nullptr, uint32_t(0)); });
(void)({ const Value t263419 = self; invoke(t263419, NM(257), SITE(174467), nullptr, uint32_t(0)); });
return undefined;
}
// function 166247
Value w19832(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104310 = c.fn->held_()[0];  Value p2_104314 = c[0]; 
(void)({ const Value t263616 = p2_104314; ({ const Value t263617[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263618 = p2_104314; ({ const Value t263619[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17080)}), listed({Value(0.5), TX(17081)}), listed({Value(1.0), TX(17082)})}; invoke(t263618, NM(236), SITE(174668), t263619, uint32_t(7)); }); })}; invoke(t263616, NM(221), SITE(174669), t263617, uint32_t(2)); }); });
(void)({ const Value t263620 = p2_104314; ({ const Value t263621[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17083)}; invoke(t263620, NM(126), SITE(174670), t263621, uint32_t(5)); }); });
{ double i_104315 = 0.0;
for (; (i_104315 < 11.0); (i_104315 = (i_104315 + 1.0))) {
{
double a2_104316 = ({ double t263624 = ((-1.0) + (i_104315 * 0.2)); (t263624 + (0.02 * std::sin(({ double t263623 = (num(T4_104310) * 0.6); (t263623 + i_104315); })))); }); double l_104317 = (0.07 + (0.05 * num(({ const Value t263625[] = {Value(4.0), Value(i_104315)}; call(G.hash_224, undefined, t263625, uint32_t(2)); })))); Value e_104318 = listed({Value((std::sin(a2_104316) * l_104317)), Value((0.1 + (std::cos(a2_104316) * l_104317)))});
(void)({ const Value t263626 = p2_104314; ({ const Value t263627[] = {listed({listed({Value((std::sin(a2_104316) * 0.015)), Value(0.095)}), e_104318}), TX(17084), Value(0.006)}; invoke(t263626, NM(183), SITE(174671), t263627, uint32_t(3)); }); });
for (Walk t263628(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263628.next();) { const Value t263629 = listOf(t263628.now()); Value u_104319 = element(t263629, 0.0); Value v_104320 = element(t263629, 1.0);
(void)({ const Value t263630 = p2_104314; ({ const Value t263631[] = {add(element(e_104318, 0.0), u_104319), add(element(e_104318, 1.0), v_104320), Value(0.0125), ({ Value t263632 = listed({TX(17085), TX(17086), TX(17087)}); element(t263632, Jmod(i_104315, 3.0)); }), Value(0.0)}; invoke(t263630, NM(112), SITE(174672), t263631, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 167170
Value w19974(const Call& c) { (void)c;     Value m3_104839 = c[0]; Value n3_104840 = c[1]; 
return Value((num(m3_104839) - num(n3_104840)));
}
// function 167223
Value w19980(const Call& c) { (void)c;   const Value t_104859 = c.fn->held_()[0]; const Value P14_104860 = c.fn->held_()[1];  Value q2_104897 = c[0]; 
return listed({Value(({ double t265062 = (num(t_104859) - num(get(P14_104860, NM(1206), SITE(175638)))); (t265062 - num(element(q2_104897, 0.0))); })), q2_104897});
}
// back 167682
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105190 = c[0]; 
(void)({ const Value t265669 = p_105190; ({ const Value t265670[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4138), Value(0.0)}; invoke(t265669, NM(126), SITE(175926), t265670, uint32_t(6)); }); });
{ double i_105191 = 0.0;
for (; (i_105191 < 40.0); (i_105191 = (i_105191 + 1.0))) {
(void)({ const Value t265672 = p_105190; ({ const Value t265673[] = {Value((num(({ const Value t265674[] = {Value(1.0), Value(i_105191)}; call(G.hash_224, undefined, t265674, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265675[] = {Value(2.0), Value(i_105191)}; call(G.hash_224, undefined, t265675, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265676[] = {Value(3.0), Value(i_105191)}; call(G.hash_224, undefined, t265676, uint32_t(2)); })), Value(0.012), TX(17335), Value(0.0)}; invoke(t265672, NM(126), SITE(175927), t265673, uint32_t(6)); }); });
} }
(void)({ const Value t265677 = p_105190; ({ const Value t265678[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4163)}; invoke(t265677, NM(126), SITE(175928), t265678, uint32_t(5)); }); });
for (Walk t265679(listed({listed({Value(0.9), TX(17336)}), listed({Value(0.76), TX(17336)}), listed({Value(0.62), TX(17336)}), listed({Value(0.48), TX(17337)}), listed({Value(0.34), TX(17338)})})); t265679.next();) { const Value t265680 = listOf(t265679.now()); Value y_105192 = element(t265680, 0.0); Value c2_105193 = element(t265680, 1.0);
{
(void)({ const Value t265681 = p_105190; ({ const Value t265682[] = {Value(9.6), Value((num(y_105192) - 0.06)), Value(0.27), Value(0.12), TX(17339), G.INK20_5408, Value(0.02)}; invoke(t265681, NM(126), SITE(175929), t265682, uint32_t(7)); }); });
(void)({ const Value t265683 = p_105190; ({ const Value t265684[] = {Value(9.67), y_105192, Value(0.04), c2_105193, Value(0.0)}; invoke(t265683, NM(112), SITE(175930), t265684, uint32_t(5)); }); });
(void)({ const Value t265685 = p_105190; ({ const Value t265686[] = {Value(9.8), y_105192, Value(0.04), c2_105193, Value(0.0)}; invoke(t265685, NM(112), SITE(175931), t265686, uint32_t(5)); }); });
}
}
return undefined;
}
// pjob 167964
Value w20090(const Call& c) { (void)c;     Value q2_105313 = c[0]; 
return made(SHAPE(2748), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17371), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4408), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4408), Value((-5.0)), Value(0.6)})}), Value(function(w20091, "back", 1, {}, 2)), Value(function(w20094, "live", 2, {q2_105313}, 2))});
}
// live 167988
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105313 = c.fn->held_()[0];  Value p_105320 = c[0]; Value t_105321 = c[1]; 
return ({ const Value t265973 = p_105320; ({ const Value t265974[] = {({ const Value t265975[] = {Value(0.72), Value(0.56), ({ const Value t265976[] = {t_105321, Value(1.15), Value(2.1)}; call(G.st3_5365, undefined, t265976, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265975, uint32_t(3)); }), Value(0.045), Value(function(w20095, "", 1, {q2_105313}, 2)), Value(0.05)}; invoke(t265973, NM(431), SITE(176047), t265974, uint32_t(4)); }); });
}
// oil 168139
Value w20116(const Call& c) { (void)c;     Value q2_105380 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4377), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4520), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20117, "live", 2, {q2_105380}, 2))});
}
// torch 168194
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value t_105399 = c[0]; 
Value w_105400 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105401 = 0.0;
while ((({ double t266212 = i_105401; (t266212 < (num(lengthOf(w_105400, SITE(176156))) - 2.0)); }) && less(element(element(w_105400, (i_105401 + 1.0)), 0.0), t_105399, 2))) {
(i_105401 = (i_105401 + 1.0));
}
Value u_105402 = ({ const Value t266213[] = {t_105399, element(element(w_105400, i_105401), 0.0), element(element(w_105400, (i_105401 + 1.0)), 0.0)}; call(G.st3_5365, undefined, t266213, uint32_t(3)); }); Value x_105403 = ({ const Value t266214[] = {element(element(w_105400, i_105401), 1.0), element(element(w_105400, (i_105401 + 1.0)), 1.0), u_105402}; call(G.mix38_5410, undefined, t266214, uint32_t(3)); }); Value y_105404 = ({ const Value t266215[] = {element(element(w_105400, i_105401), 2.0), element(element(w_105400, (i_105401 + 1.0)), 2.0), u_105402}; call(G.mix38_5410, undefined, t266215, uint32_t(3)); }); double k_105405 = (less(t_105399, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266216[] = {t_105399, Value(7.4), Value(8.3)}; call(G.st3_5365, undefined, t266216, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105403, y_105404, Value((0.95 * k_105405)), Value((0.62 * k_105405)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105403, y_105404, Value((0.5 * k_105405)), Value((0.34 * k_105405)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 169467
Value w20306(const Call& c) { (void)c;      
return Value(0.0);
}
// function 169486
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106000 = c[0]; 
(void)({ const Value t267726 = p2_106000; ({ const Value t267727[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17638), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t267726, NM(126), SITE(176887), t267727, uint32_t(8)); }); });
{ double i_106001 = 0.0;
for (; (i_106001 < 14.0); (i_106001 = (i_106001 + 1.0))) {
(void)({ const Value t267729 = p2_106000; ({ const Value t267730[] = {listed({listed({Value(0.01), Value((0.285 - (i_106001 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_106001 * 0.02)))})}), TX(17639), Value(0.0008)}; invoke(t267729, NM(183), SITE(176888), t267730, uint32_t(3)); }); });
} }
(void)({ const Value t267731 = p2_106000; ({ const Value t267732[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17640), Value(0.001)}; invoke(t267731, NM(183), SITE(176889), t267732, uint32_t(3)); }); });
for (Walk t267733(listed({Value(0.1), Value(0.2)})); t267733.next();) { Value a2_106002 = t267733.now();
(void)({ const Value t267734 = p2_106000; ({ const Value t267735[] = {listed({listed({a2_106002, Value(0.0)}), listed({a2_106002, Value(0.32)})}), TX(17641), Value(0.0016)}; invoke(t267734, NM(183), SITE(176890), t267735, uint32_t(3)); }); });
}
(void)({ const Value t267736 = p2_106000; ({ const Value t267737[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17641), Value(0.0016)}; invoke(t267736, NM(183), SITE(176891), t267737, uint32_t(3)); }); });
(void)({ const Value t267738[] = {p2_106000, TX(17642), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5507, undefined, t267738, uint32_t(5)); });
(void)({ const Value t267739[] = {p2_106000, TX(17643), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5507, undefined, t267739, uint32_t(5)); });
(void)({ const Value t267740[] = {p2_106000, TX(17644), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5507, undefined, t267740, uint32_t(5)); });
(void)({ const Value t267741[] = {p2_106000, TX(17645), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5507, undefined, t267741, uint32_t(5)); });
(void)({ const Value t267742[] = {p2_106000, TX(17646), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5507, undefined, t267742, uint32_t(5)); });
(void)({ const Value t267743[] = {p2_106000, TX(17647), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5507, undefined, t267743, uint32_t(5)); });
(void)({ const Value t267744 = p2_106000; ({ const Value t267745[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17648), Value(0.003)}; invoke(t267744, NM(183), SITE(176892), t267745, uint32_t(3)); }); });
(void)({ const Value t267746 = p2_106000; ({ const Value t267747[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17648), Value(0.003)}; invoke(t267746, NM(183), SITE(176893), t267747, uint32_t(3)); }); });
return undefined;
}
// live 169744
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value p_106098 = c[0]; Value t_106099 = c[1]; Value q2_106100 = c[2]; 
(void)({ const Value t268105 = q2_106100; ({ const Value t268106[] = {p_106098, t_106099, TX(3166), Value(3.35), made(SHAPE(2793), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268105, NM(1976), SITE(177042), t268106, uint32_t(5)); }); });
(void)({ const Value t268107 = q2_106100; ({ const Value t268108[] = {p_106098, t_106099, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268107, NM(1976), SITE(177043), t268108, uint32_t(5)); }); });
{ double i_106101 = 0.0;
for (; (i_106101 < 6.0); (i_106101 = (i_106101 + 1.0))) {
{
double u_106102 = Jmod(num(({ double t268111 = (num(t_106099) * 0.7); add(Value(t268111), ({ const Value t268110[] = {Value(i_106101), Value(3.0)}; call(G.hash_224, undefined, t268110, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268112 = p_106098; ({ const Value t268113[] = {Value((2.84 + (0.1 * (num(({ const Value t268114[] = {Value(i_106101), Value(1.0)}; call(G.hash_224, undefined, t268114, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106102))), Value(0.014), Value(0.014), glue({TX(17718), Value((0.8 * (1.0 - u_106102))), TX(21)}), Value(0.0)}; invoke(t268112, NM(126), SITE(177044), t268113, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 169879
Value w20380(const Call& c) { Globals& G = *now_; (void)c;     Value p_106146 = c[0]; Value t_106147 = c[1]; Value q2_106148 = c[2]; 
double a2_106149 = (2.2 - (0.9 * num(({ const Value t268305[] = {Value((num(t_106147) - num(({ const Value t268306 = get(q2_106148, NM(2102), SITE(177123)); !t268306.none() ? t268306 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5365, undefined, t268305, uint32_t(3)); }))));
(void)({ const Value t268307[] = {p_106146, made(SHAPE(1043), {Value(13.0), Value(1.0)}), Value(a2_106149), Value(1.0), made(SHAPE(2797), {Value(false)})}; call(G.auto_5422, undefined, t268307, uint32_t(5)); });
(void)({ const Value t268308 = q2_106148; ({ const Value t268309[] = {p_106146, t_106147, TX(2453), Value((a2_106149 - 0.22)), made(SHAPE(2798), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268310 = q2_106148; ({ const Value t268311[] = {TX(2453), t_106147}; invoke(t268310, NM(2285), SITE(177124), t268311, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268308, NM(1976), SITE(177125), t268309, uint32_t(6)); }); });
return undefined;
}
// helmet2 170404
Value w20462(const Call& c) { (void)c;     Value p_106367 = c[0]; Value a2_106368 = c[1]; Value b_106369 = c[2]; Value s2_106370 = c[3]; Value t_106371 = c[4]; Value wet7_106372 = c[5]; 
return ({ const Value t268938 = p_106367; ({ const Value t268939[] = {a2_106368, b_106369, Value(function(w20463, "", 1, {wet7_106372, t_106371}, 2)), Value(0.0), s2_106370}; invoke(t268938, NM(431), SITE(177405), t268939, uint32_t(5)); }); });
}
// live 170699
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value p_106580 = c[0]; Value t_106581 = c[1]; Value q3_106582 = c[2]; 
bool off3_106583 = equal(get(q3_106582, NM(919), SITE(177646)), TX(2957)); double b_106584 = (num(({ const Value t269468[] = {q3_106582, Value(1.3)}; call(G.pit2_5510, undefined, t269468, uint32_t(2)); })) - (off3_106583 ? 0.0 : 0.09));
(void)f5983(p_106580, TX(2960), 0.66, Value(b_106584), 1.3, made(SHAPE(2839), {t_106581, (off3_106583 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106583 ? Value(function(w20529, "", 2, {t_106581}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269469 = q3_106582; ({ const Value t269470[] = {TX(2960), t_106581}; invoke(t269469, NM(2285), SITE(177647), t269470, uint32_t(2)); }); }), (off3_106583 ? TX(2) : TX(2724)), Value((off3_106583 ? 1.0 : (-0.5))), TX(4652)}));
if (!off3_106583) {
(void)({ const Value t269471[] = {p_106580, Value(0.69), Value((b_106584 + 0.245)), Value(1.32), t_106581, Value(1.0)}; call(G.helmet2_5521, undefined, t269471, uint32_t(6)); });
}
(void)({ const Value t269472[] = {p_106580, t_106581, Value(1.7), get(q3_106582, NM(200), SITE(177648)), Value(40.0)}; call(G.drops_5485, undefined, t269472, uint32_t(5)); });
return undefined;
}
// over 170704
Value w20530(const Call& c) { (void)c;     Value p_106587 = c[0]; Value t_106588 = c[1]; Value q3_106589 = c[2]; 
return ({ const Value t269474 = p_106587; ({ const Value t269475[] = {Value(1.36), Value((num(get(q3_106589, NM(200), SITE(177649))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269474, NM(314), SITE(177650), t269475, uint32_t(5)); }); });
}
// laughnear 171083
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106838 = c[0]; 
return ({ const Value t270052[] = {Value(1.7), Value(0.0), Value(function(w20613, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20614, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270052, uint32_t(4)); });
}
// line 171493
Value w20678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107037 = c[0]; 
(void)({ const Value t270652 = ({ const Value t270650 = get(self, NM(2087), SITE(178433)); ({ const Value t270651[] = {TX(18078)}; invoke(t270650, NM(2373), SITE(178434), t270651, uint32_t(1)); }); }); ({ const Value t270653[] = {Value(function(w20679, "", 1, {}, 2))}; invoke(t270652, NM(21), SITE(178435), t270653, uint32_t(1)); }); });
Value p_107038 = ({ const Value t270654 = global(NM(5), SITE(178436)); ({ const Value t270655[] = {TX(2396)}; invoke(t270654, NM(39), SITE(178437), t270655, uint32_t(1)); }); });
(void)({ const Value t270657 = glue({TX(4953), (truthy(element(q2_107037, 0.0)) ? (({ Value t270656 = element(q2_107037, 0.0); equal(t270656, get(self, NM(1200), SITE(178438))); }) ? TX(18079) : TX(2)) : (equal(element(q2_107037, 3.0), TX(15477)) ? TX(18080) : TX(18081)))}); set(p_107038, NM(2348), t270657, SITE(178439)); t270657; });
(void)({ const Value t270665 = glue({(truthy(({ const Value t270662 = element(q2_107037, 0.0); !truthy(t270662) ? t270662 : Value(({ Value t270661 = element(q2_107037, 0.0); !equal(t270661, get(self, NM(1200), SITE(178441))); })); })) ? glue({TX(13855), ({ const Value t270658 = self; ({ const Value t270659[] = {({ const Value t270660[] = {element(q2_107037, 0.0)}; call(G.NAME2_5530, undefined, t270660, uint32_t(1)); })}; invoke(t270658, NM(182), SITE(178440), t270659, uint32_t(1)); }); }), TX(16190)}) : TX(2)), ({ const Value t270663 = self; ({ const Value t270664[] = {element(q2_107037, 1.0)}; invoke(t270663, NM(182), SITE(178442), t270664, uint32_t(1)); }); })}); set(p_107038, NM(2352), t270665, SITE(178443)); t270665; });
(void)({ const Value t270666 = get(self, NM(2087), SITE(178444)); ({ const Value t270667[] = {p_107038}; invoke(t270666, NM(2347), SITE(178445), t270667, uint32_t(1)); }); });
(void)({ const Value t270668 = element(q2_107037, 0.0); set(self, NM(1200), t270668, SITE(178446)); t270668; });
if (!truthy(get(self, NM(1194), SITE(178447)))) {
(void)({ Value t270670; t270670 = ({ const Value t270671 = get(get(self, NM(3526), SITE(178448)), NM(2157), SITE(178449)); if (t270671.none()) goto L270669; ({ const Value t270672[] = {get(self, NM(49), SITE(178450)), element(q2_107037, 0.0), element(q2_107037, 1.0), get(self, NM(179), SITE(178451))}; invoke(t270671, NM(967), SITE(178452), t270672, uint32_t(4)); }); }); L270669: t270670; });
}
(void)({ const Value t270673 = get(self, NM(1393), SITE(178453)); ({ const Value t270674[] = {element(q2_107037, 0.0), Value((1.0 + (num(lengthOf(element(q2_107037, 1.0), SITE(178454))) * 0.055)))}; invoke(t270673, NM(967), SITE(178455), t270674, uint32_t(2)); }); });
if (truthy(({ const bool t270675 = !truthy(element(q2_107037, 0.0)); !t270675 ? Value(t270675) : element(q2_107037, 2.0); }))) {
(void)({ const Value t270676 = get(self, NM(1393), SITE(178456)); ({ const Value t270677[] = {element(q2_107037, 2.0)}; invoke(t270676, NM(1683), SITE(178457), t270677, uint32_t(1)); }); });
}
(void)({ Value t270679 = get(self, NM(2087), SITE(178460)); ({ const Value t270678 = get(get(self, NM(2087), SITE(178458)), NM(4024), SITE(178459)); set(t270679, NM(2371), t270678, SITE(178461)); t270678; }); });
return undefined;
}
// function 172184
Value w20828(const Call& c) { (void)c;   const Value q2_107313 = c.fn->held_()[0];  Value a2_107316 = c[0]; Value c2_107317 = c[1]; 
return (({ double t271942 = std::fabs((num(get(c2_107317, NM(2053), SITE(179825))) - num(q2_107313))); (t271942 < (std::fabs((num(get(a2_107316, NM(2053), SITE(179826))) - num(q2_107313))) - 1e-9)); }) ? c2_107317 : a2_107316);
}
// function 172294
Value w20885(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107450 = c[0]; 
return ({ const Value t272280 = self; ({ const Value t272281[] = {c2_107450}; invoke(t272280, NM(1380), SITE(180183), t272281, uint32_t(1)); }); });
}
// load 172354
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107472 = c[0]; 
Value x_107473 = ({ const Value t272440 = self; invoke(t272440, NM(100), SITE(180331), nullptr, uint32_t(0)); });
return (truthy(x_107473) ? ({ const Value t272441 = get(self, NM(167), SITE(180332)); ({ const Value t272442[] = {x_107473, ({ Arr* t272443 = array(1); spread(t272443, people9_107472); Value{t272443}; })}; invoke(t272441, NM(570), SITE(180333), t272442, uint32_t(2)); }); }) : ({ const Value t272444 = global(NM(2949), SITE(180334)); ({ const Value t272445[] = {Value(false)}; invoke(t272444, NM(2950), SITE(180335), t272445, uint32_t(1)); }); }));
}
// next2 173777
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value d_107675 = c[0]; 
if (truthy(get(G.S36_5579, NM(1783), SITE(181319)))) {
return undefined;
}
Value l_107676 = ({ const Value t273468[] = {call(G.garageCars_5559, undefined, nullptr, uint32_t(0)), ({ const Value t273469 = G.store4_4336; ({ const Value t273470[] = {TX(13838), TX(2708)}; invoke(t273469, NM(176), SITE(181320), t273470, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t273468, uint32_t(2)); });
(void)({ Value t273476 = G.S36_5579; ({ const Value t273475 = element(l_107676, ({ Value t273474 = ({ Value t273473 = add(({ const Value t273471 = l_107676; ({ const Value t273472[] = {get(G.S36_5579, NM(110), SITE(181321))}; invoke(t273471, NM(357), SITE(181322), t273472, uint32_t(1)); }); }), d_107675); add(t273473, lengthOf(l_107676, SITE(181323))); }); Jmod(num(t273474), num(lengthOf(l_107676, SITE(181324)))); })); set(t273476, NM(110), t273475, SITE(181325)); t273475; }); });
(void)f6015(undefined);
return undefined;
}
// function 173794
Value w21068(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174170
Value w21161(const Call& c) { Globals& G = *now_; (void)c;     const Value t273947 = listOf(c[0]); Value n3_107794 = element(t273947, 0.0); 
Value c2_107795 = add(TX(572), n3_107794); Value d_107796 = ({ const Value t273948[] = {c2_107795}; call(G.doing_5795, undefined, t273948, uint32_t(1)); });
return glue({TX(18741), c2_107795, TX(4840), (equal(G.chosen_5793, c2_107795) ? TX(2415) : TX(2)), TX(18742), ({ const Value t273951 = ({ const Value t273949 = G.pad2_5848; ({ const Value t273950[] = {c2_107795}; invoke(t273949, NM(64), SITE(181827), t273950, uint32_t(1)); }); }); ({ const Value t273952[] = {TX(18743), TX(2)}; invoke(t273951, NM(1536), SITE(181828), t273952, uint32_t(2)); }); }), TX(18744), ({ const Value t273957 = ({ const Value t273955 = ({ const Value t273953 = d_107796; ({ const Value t273954[] = {Value(function(w21162, "", 1, {}, 2))}; invoke(t273953, NM(16), SITE(181829), t273954, uint32_t(1)); }); }); ({ const Value t273956[] = {TX(2680)}; invoke(t273955, NM(17), SITE(181830), t273956, uint32_t(1)); }); }); truthy(t273957) ? t273957 : TX(18745); }), TX(18240)});
}
// function 174894
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
}
// function 175682
Value w21367(const Call& c) { (void)c;     Value b_107990 = c[0]; 
(void)({ const bool t274893 = false; set(b_107990, NM(2390), Value(t274893), SITE(182682)); t274893; });
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)w349, "road.js:146 function"},
{(const void*)w395, "road.js:49 function"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)w2347, "roadview.js:797 function"},
{(const void*)w2454, "nevadaland.js:35 function"},
{(const void*)w2476, "nevadaland.js:67 function"},
{(const void*)f2625, "africaview.js:87 dark5"},
{(const void*)f2741, "asiaview.js:137 seen2"},
{(const void*)w2939, "floridaview.js:346 function"},
{(const void*)f3025, "moontown.js:136 scene"},
{(const void*)w3038, "moontown.js:148 function"},
{(const void*)w3186, "mooncity.js:193 function"},
{(const void*)f3314, "moonrest.js:19 frame5"},
{(const void*)f3378, "japankit.js:127 rim4"},
{(const void*)w3415, "japantokyo.js:13 function"},
{(const void*)w3521, "japantokyo.js:216 function"},
{(const void*)w3542, "japantokyo.js:235 function"},
{(const void*)f3581, "japansights.js:50 lanterngate"}, {(const void*)w3581, "japansights.js:50 lanterngate"},
{(const void*)f3698, "gallery.js:15 ro"}, {(const void*)w3698, "gallery.js:15 ro"},
{(const void*)f3723, "portal.js:43 ringP"},
{(const void*)f3725, "portal.js:53 p0"},
{(const void*)f3730, "borewall.js:5 build4"},
{(const void*)w3752, "borewall.js:37 function"},
{(const void*)f3768, "bridges.js:10 marks3"},
{(const void*)f3792, "bridges.js:42 P14"},
{(const void*)w3799, "fans.js:29 tone3"},
{(const void*)f3958, "form3.js:106 atCut"},
{(const void*)w4077, "houses.js:23 at"},
{(const void*)f4085, "houses.js:32 at14"}, {(const void*)w4085, "houses.js:32 at14"},
{(const void*)f4130, "storypeople.js:13 turn3"},
{(const void*)f4153, "meet.js:7 meet"}, {(const void*)w4153, "meet.js:7 meet"},
{(const void*)f4246, "tokyo.js:6 tokyo"},
{(const void*)w4270, "skyline.js:14 function"},
{(const void*)w4412, "solid.js:50 function"},
{(const void*)w4427, "solid.js:61 function"},
{(const void*)w4475, "solid.js:79 wide"},
{(const void*)w4481, "solid.js:83 function"},
{(const void*)f4494, "solid.js:95 quad2"},
{(const void*)w4544, "solid.js:151 function"},
{(const void*)w4689, "sides.js:11 draw"},
{(const void*)f4707, "scene.js:202 limb5"},
{(const void*)w4741, "carbook.js:20 function"},
{(const void*)f4800, "hello.js:6 moment"},
{(const void*)f4967, "career.js:20 rnd4"},
{(const void*)w4974, "career.js:76 function"},
{(const void*)w5039, "career.js:421 function"},
{(const void*)w5094, "career.js:717 function"},
{(const void*)f5146, "career.js:853 story"},
{(const void*)w5210, "career.js:942 function"},
{(const void*)f5214, "career.js:1056 moveLine"}, {(const void*)w5214, "career.js:1056 moveLine"},
{(const void*)w5234, "shopyard.js:19 function"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5474, "shopdrive.js:49 function"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)f5492, "shophome.js:53 at14"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)w5619, "shopshed.js:193 fx"},
{(const void*)w5626, "shopshed.js:199 view"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)w5764, "shopacts.js:23 function"},
{(const void*)w5811, "shopacts.js:84 function"},
{(const void*)w5981, "lastweek.js:19 function"},
{(const void*)w6567, "dials.js:232 back"},
{(const void*)w6656, "dials.js:411 function"},
{(const void*)w6700, "dials.js:453 function"},
{(const void*)w6745, "dials.js:577 state"},
{(const void*)w6785, "clocks.js:68 on"},
{(const void*)w6814, "clocks.js:208 core"},
{(const void*)w6837, "clocks.js:231 units"},
{(const void*)w6900, "report.js:18 function"},
{(const void*)w6907, "report.js:23 fault"},
{(const void*)w6956, "noise.js:3 hash"},
{(const void*)w6963, "roadshape.js:20 oursAt"},
{(const void*)f7145, "germanyview.js:6 Y"}, {(const void*)w7145, "germanyview.js:6 Y"},
{(const void*)w7211, "germanchurches.js:26 draw"},
{(const void*)w7391, "alpsview.js:164 anglers"},
{(const void*)w7429, "germanysights.js:81 bavfarm"},
{(const void*)w7484, "germanyland.js:6 sandstone"},
{(const void*)w7565, "germanyregions.js:7 blossom"},
{(const void*)w7570, "germanyregions.js:7 day"},
{(const void*)w7699, "roadfine.js:26 glazed"},
{(const void*)w7761, "roadhorn.js:69 function"},
{(const void*)w7852, "roadclose.js:91 function"},
{(const void*)w7894, "roadroom.js:47 headon"},
{(const void*)w7917, "roadhand.js:16 out"},
{(const void*)w7921, "roadhand.js:21 ahead"},
{(const void*)w7928, "roadhand.js:41 band"},
{(const void*)w8068, "figure.js:44 sitsip"},
{(const void*)w8254, "roadside.js:75 leads"},
{(const void*)w8467, "stationrest.js:34 wc"},
{(const void*)w8495, "stationplays.js:81 function"},
{(const void*)g8511, "stationplays.js:92 function"}, {(const void*)w8511, "stationplays.js:92 function"},
{(const void*)w8700, "stationlife.js:184 function"},
{(const void*)w8753, "stationlife.js:247 function"},
{(const void*)w8813, "stationlife.js:266 saucer"},
{(const void*)w8914, "paint.js:84 draw"},
{(const void*)w8929, "carvents.js:37 function"},
{(const void*)w8950, "carart.js:1268 closePath"},
{(const void*)w8955, "carart.js:1284 VISOR"},
{(const void*)w9011, "carart.js:1345 function"},
{(const void*)w9109, "roadage.js:58 function"},
{(const void*)w9290, "weather.js:52 constructor"},
{(const void*)w9302, "weather.js:79 function"},
{(const void*)w9354, "wild.js:58 washing"},
{(const void*)w9591, "shopwrecks.js:6 hex2"},
{(const void*)f9602, "shopwrecks.js:67 turn5"},
{(const void*)w9724, "stills.js:12 kept4"},
{(const void*)w9742, "roadview.js:57 function"},
{(const void*)w9801, "alpssights.js:7 afloat2"},
{(const void*)w9892, "alpsvillage.js:30 X"},
{(const void*)w9929, "alpsland.js:15 glacier"},
{(const void*)w9959, "alpsland.js:65 engadin"},
{(const void*)w10102, "nevadaview.js:24 set3"},
{(const void*)w10107, "nevadaview.js:29 trunk"},
{(const void*)w10251, "nevadaland.js:7 cone3"},
{(const void*)w10288, "nevadaland.js:101 hue2"},
{(const void*)w10322, "nevadaregions.js:6 warm8"},
{(const void*)w10330, "nevadaregions.js:14 function"},
{(const void*)w10383, "nevadasights.js:17 function"},
{(const void*)w10449, "nevadasights.js:92 speedboats"},
{(const void*)w10451, "nevadasights.js:94 function"},
{(const void*)w10525, "nevadalittles.js:12 one4"},
{(const void*)w10591, "nevadalittles.js:99 golfcart"},
{(const void*)w10644, "nevadalittles.js:159 bison"},
{(const void*)f10688, "nevadacity.js:31 sh3"},
{(const void*)w10758, "africaplants.js:7 cushion"},
{(const void*)w10853, "africalittles.js:37 impala"},
{(const void*)w10885, "africalittles.js:56 function"},
{(const void*)w10905, "africalittles.js:73 fireside"},
{(const void*)w10913, "africalittles.js:79 weddingtaxi"},
{(const void*)f11049, "stalls.js:22 up6"},
{(const void*)w11229, "asiaview.js:283 shrinerock"},
{(const void*)w11299, "asiaview.js:421 shade"},
{(const void*)w11316, "asiaplaces.js:23 function"},
{(const void*)w11404, "asiaplaces.js:241 function"},
{(const void*)w11591, "africa.js:125 species"},
{(const void*)w11624, "asiabazaar.js:19 function"},
{(const void*)w11643, "asiabazaar.js:34 function"},
{(const void*)w11658, "asiabazaar.js:55 function"},
{(const void*)w11719, "asia.js:106 species"},
{(const void*)w11792, "floridaview.js:166 function"},
{(const void*)w11801, "floridaview.js:176 function"},
{(const void*)w11837, "floridaview.js:214 function"},
{(const void*)w11856, "floridaview.js:242 shower"},
{(const void*)w11879, "floridaview.js:265 gatorswim"},
{(const void*)w11900, "floridaview.js:287 cropduster"},
{(const void*)w11970, "floridaplaces.js:161 dominopark"},
{(const void*)w11997, "floridaplaces.js:192 oakgate"},
{(const void*)w12069, "floridaplaces.js:256 function"},
{(const void*)w12103, "floridaplaces.js:300 S10"},
{(const void*)w12148, "florida.js:21 function"},
{(const void*)w12268, "moonstamp.js:54 function"},
{(const void*)w12353, "moontown.js:78 beds"},
{(const void*)w12454, "mooncity.js:240 s"},
{(const void*)f12495, "moonlockview.js:28 r"},
{(const void*)w12575, "moonstation.js:71 function"},
{(const void*)w12624, "dreamview.js:119 observatory"},
{(const void*)w12626, "dreamview.js:120 relay"},
{(const void*)w12633, "dreamview.js:128 drillhole"},
{(const void*)w12717, "japankit.js:61 roof2"},
{(const void*)w12734, "japankit.js:93 function"},
{(const void*)w12861, "japanplaces.js:33 function"},
{(const void*)w12972, "japanlittles.js:61 schoolkids"},
{(const void*)w13012, "japanlittles.js:98 potplants"},
{(const void*)w13033, "japanlittles.js:120 squiddry"},
{(const void*)w13306, "sites.js:45 lorry"},
{(const void*)w13555, "moon.js:65 ARC"},
{(const void*)w13566, "moon.js:74 function"},
{(const void*)w13627, "moon.js:127 function"},
{(const void*)f13646, "moon.js:135 U2"},
{(const void*)w13671, "moon.js:155 o"},
{(const void*)w13759, "moon.js:216 put"},
{(const void*)w13802, "form3.js:48 taper2"},
{(const void*)w13868, "lineup.js:35 function"},
{(const void*)w13943, "scene.js:32 now"},
{(const void*)w13955, "scene.js:50 lowOf"},
{(const void*)w13969, "scene.js:79 floor"},
{(const void*)f14001, "scene.js:112 cut3"},
{(const void*)w14065, "scene.js:152 post"},
{(const void*)w14085, "scene.js:173 back"},
{(const void*)w14088, "scene.js:176 fence"},
{(const void*)w14160, "scene.js:250 function"},
{(const void*)f14204, "scene.js:324 lat2"},
{(const void*)f14247, "sky.js:65 hi"},
{(const void*)w14261, "pen.js:23 css"},
{(const void*)w14312, "traffic.js:12 pan2"},
{(const void*)w14493, "traffic.js:362 first"},
{(const void*)w14578, "traffic.js:509 lid"},
{(const void*)w14587, "traffic.js:517 nose"},
{(const void*)w14604, "traffic.js:560 rear"},
{(const void*)w14615, "traffic.js:587 mooncar"},
{(const void*)w14634, "traffic.js:615 rear"},
{(const void*)w14635, "traffic.js:615 front"},
{(const void*)w14695, "eight.js:4 pts2"},
{(const void*)w14741, "eight.js:406 front"},
{(const void*)w14820, "young.js:186 bonnet"},
{(const void*)w14886, "street.js:5 sec2"},
{(const void*)w14930, "street.js:340 front"},
{(const void*)f14954, "icons.js:3 t"},
{(const void*)f14977, "icons.js:40 p"},
{(const void*)f14997, "icons.js:309 p"},
{(const void*)w15166, "groupc.js:203 draw"},
{(const void*)w15195, "hoods.js:46 draw"},
{(const void*)w15297, "out.js:54 function"},
{(const void*)w15342, "mirror.js:11 get"},
{(const void*)w15421, "moonview.js:52 tunnel"},
{(const void*)w15470, "gl.js:200 M42"},
{(const void*)w15573, "view.js:27 look"},
{(const void*)w15630, "view.js:139 far_"},
{(const void*)w15647, "room.js:9 mix11"},
{(const void*)w15764, "cars3.js:14 door"},
{(const void*)w15843, "glass.js:8 step"},
{(const void*)w15862, "heat.js:4 noise2"},
{(const void*)w15883, "scene.js:89 ownPane"},
{(const void*)w15935, "scene.js:252 run5"},
{(const void*)w16015, "scene.js:567 fold"},
{(const void*)w16159, "strip.js:22 ahead"},
{(const void*)w16244, "garage.js:26 function"},
{(const void*)w16254, "garage.js:38 function"},
{(const void*)w16275, "garage.js:66 function"},
{(const void*)w16301, "rival.js:18 add"},
{(const void*)w16411, "surroundlife.js:6 at12"},
{(const void*)w16442, "surroundlife.js:37 function"},
{(const void*)w16465, "surroundlife.js:61 function"},
{(const void*)w16503, "surroundlife.js:101 function"},
{(const void*)w16620, "surroundlife.js:210 function"},
{(const void*)w16622, "surroundlife.js:210 function"},
{(const void*)w16645, "surround.js:41 function"},
{(const void*)w16653, "surround.js:49 function"},
{(const void*)w16760, "surround.js:161 function"},
{(const void*)w16781, "surround.js:166 function"},
{(const void*)w16787, "surround.js:181 sense"},
{(const void*)w16790, "surround.js:186 function"},
{(const void*)w16836, "surround.js:250 clock"},
{(const void*)w16935, "station.js:155 function"},
{(const void*)g16947, "station.js:182 sound"}, {(const void*)w16947, "station.js:182 sound"},
{(const void*)w17141, "stage.js:75 function"},
{(const void*)w17153, "stage.js:114 screen"},
{(const void*)w17164, "stage.js:122 say5"},
{(const void*)w17234, "venue.js:93 clouds"},
{(const void*)w17358, "tour.js:22 id"},
{(const void*)w17367, "tour.js:38 rnd"},
{(const void*)w17475, "hello.js:19 function"},
{(const void*)w17569, "story.js:80 then"},
{(const void*)w17573, "story.js:86 tease"},
{(const void*)w17634, "story.js:200 lines"},
{(const void*)w17674, "story.js:269 then"},
{(const void*)w18045, "career.js:496 function"},
{(const void*)w18049, "career.js:497 ok"},
{(const void*)w18076, "career.js:503 ok"},
{(const void*)w18188, "career.js:639 tyrePrice"},
{(const void*)w18293, "career.js:993 function"},
{(const void*)w18352, "career.js:1020 function"},
{(const void*)f18447, "careerrun.js:62 add10"},
{(const void*)w18453, "careerrun.js:80 tune"},
{(const void*)w18489, "shopyard.js:4 css9"},
{(const void*)w18501, "shoprudy.js:63 function"},
{(const void*)w18551, "shopcar.js:33 function"},
{(const void*)w18555, "shopcar.js:39 inside"},
{(const void*)w18575, "shopmarta.js:38 function"},
{(const void*)w18599, "shopway.js:18 cue"},
{(const void*)w18601, "shopway.js:21 constructor"},
{(const void*)w18639, "shopollie.js:1 stove"},
{(const void*)w18715, "shopollie.js:106 function"},
{(const void*)w18720, "shopollie.js:108 function"},
{(const void*)w18761, "shopollie.js:177 function"},
{(const void*)w18893, "shophome.js:5 rng5"},
{(const void*)w18985, "shophome.js:131 function"},
{(const void*)w19127, "shopshed.js:115 play"},
{(const void*)w19174, "shopacts.js:60 arch3"},
{(const void*)w19207, "shoplife.js:20 function"},
{(const void*)w19251, "shoplife.js:32 at"},
{(const void*)w19291, "shoplife.js:45 function"},
{(const void*)w19327, "shoplife.js:61 function"},
{(const void*)w19461, "shop.js:73 function"},
{(const void*)w19587, "shopdeal.js:55 function"},
{(const void*)w19618, "shopbig.js:21 flash3"},
{(const void*)w19713, "firstplaces.js:79 function"},
{(const void*)f19756, "firstplaces.js:144 shop2"},
{(const void*)w19823, "firstevening.js:119 draw"},
{(const void*)w19832, "firstevening.js:143 function"},
{(const void*)w19974, "lastweek.js:54 function"},
{(const void*)w19980, "lastweek.js:66 function"},
{(const void*)w20038, "weekcard.js:77 back"},
{(const void*)w20090, "weekcard.js:118 pjob"},
{(const void*)w20094, "weekcard.js:120 live"},
{(const void*)w20116, "weekcard.js:134 oil"},
{(const void*)w20126, "weekcard.js:141 torch"},
{(const void*)w20306, "storyart.js:84 function"},
{(const void*)w20314, "storyart.js:90 function"},
{(const void*)w20361, "storyart.js:110 live"},
{(const void*)w20380, "storyart.js:120 live"},
{(const void*)w20462, "storyart.js:166 helmet2"},
{(const void*)w20528, "storyart.js:194 live"},
{(const void*)w20530, "storyart.js:194 over"},
{(const void*)w20612, "storyart.js:223 laughnear"},
{(const void*)w20678, "storyview.js:45 line"},
{(const void*)w20828, "careerview.js:201 function"},
{(const void*)w20885, "careerview.js:259 function"},
{(const void*)w20901, "storyvoice.js:17 load"},
{(const void*)w21065, "main.js:296 next2"},
{(const void*)w21068, "main.js:299 function"},
{(const void*)w21161, "main.js:380 function"},
{(const void*)w21324, "main.js:500 function"},
{(const void*)w21367, "main.js:657 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
