#include "game.hpp"
// function 9507
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7413 = c.fn->held_()[0]; const Value j_7412 = c.fn->held_()[1]; const double k_7415 = num(c.fn->held_()[2]);  Value e_7416 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7413)) | i32(0.0)); (t556 + (97.0 * num(e_7416))); }) + 33.0)), j_7412, Value(k_7415)}; call(G.hash_224, undefined, t555, uint32_t(3)); });
}
// fill 10321
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4]; const Value out10_7787 = c.fn->held_()[5]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7877 = c[0]; Value r_7878 = c[1]; 
(void)({ const Value t1135 = get(own8_7788, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7877; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7877)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7792->v)) {
return undefined;
}
(void)(told5_7792->v = Value(true));
for (Walk t1138(subs_7790->v); t1138.next();) { Value l_7879 = t1138.now();
(void)f107(l_7879, self, X_7784, Y_7785, out10_7787, n3_7793);
}
return undefined;
}
// line8 13986
Value f245(double u0_8959, double u1_8960, Value up6_8961, Value c2_8936, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946, Value i_8933) { 
{ double e_8962 = 0.0;
for (; (e_8962 <= 26.0); (e_8962 = (e_8962 + 1.0))) {
{
double u_8963 = (u0_8959 + (((u1_8960 - u0_8959) * e_8962) / 26.0));
(void)({ const Value t3385 = c2_8936; ({ const Value t3386[] = {add(X_8940, Value((((d_8943 * W8_8945) * u_8963) * num(m3_8939)))), Value((num(y_8941) - (num(({ double t3388 = f244(u_8963, H6_8946, i_8933); add(Value(t3388), ({ const Value t3387[] = {Value(u_8963)}; call(up6_8961, undefined, t3387, uint32_t(1)); })); })) * num(m3_8939))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
return undefined;
}
// Yb 16859
double f276(Value b_9223, Value y_9195, Value m3_9196) { 
return (num(y_9195) - (num(b_9223) * num(m3_9196)));
}
Value w276(const Call& c) { (void)c; const Value y_9195 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f276(c[0], y_9195, m3_9196)); }
// r 17145
Value f294(Value n3_9370, Value K_9362, Value g_9366) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9362, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9370), g_9366}; call(G.hash_224, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9362 = c.fn->held_()[0]; const Value g_9366 = c.fn->held_()[1]; return Value(f294(c[0], K_9362, g_9366)); }
// tops2 19464
Value f412(Value a2_9929, Value b_9930, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value out10_9931 = Value(array());
Value c2_9932 = f405(a2_9929, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
{ double n3_9933 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9933 < 9.0); !t5191 ? Value(t5191) : c2_9932; })); (n3_9933 = (n3_9933 + 1.0))) {
{
Value l_9934 = get(c2_9932, NM(463), SITE(3307));
{ double i_9935 = 0.0;
for (; ({ double t5193 = i_9935; less(Value(t5193), lengthOf(l_9934, SITE(3308)), 0); }); (i_9935 = (i_9935 + 1.0))) {
{
Value x02_9936 = ({ Value t5194 = get(c2_9932, NM(98), SITE(3309)); add(t5194, get(element(l_9934, i_9935), NM(7), SITE(3310))); }); Value x12_9937 = (({ double t5196 = (i_9935 + 1.0); less(Value(t5196), lengthOf(l_9934, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9932, NM(98), SITE(3311)); add(t5195, get(element(l_9934, (i_9935 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9932, NM(75), SITE(3313)));
if ((less(x12_9937, a2_9929, 2) || less(x02_9936, b_9930, 3))) {
continue;
}
Value made5_9938 = ({ const Value t5197 = get(element(l_9934, i_9935), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9934, i_9935), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9939 = ({ const Value t5198 = out10_9931; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9939; !truthy(t5200) ? t5200 : Value(equal(get(q2_9939, NM(66), SITE(3318)), made5_9938)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9938, TX(32))); }))) {
(void)({ const Value t5202 = x12_9937; set(q2_9939, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9931; ({ const Value t5204[] = {made(SHAPE(65), {x02_9936, x12_9937, made5_9938, get(element(l_9934, i_9935), NM(64), SITE(3320)), get(element(l_9934, i_9935), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9932, NM(75), SITE(3323)), b_9930, 3)) {
break;
}
(void)(c2_9932 = f405(add(get(c2_9932, NM(75), SITE(3324)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9931;
}
Value w412(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// seek 19614
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10033 = c[0]; Value from3_10034 = c[1]; 
{ double j_10035 = std::floor((num(from3_10034) / G.J2_662)); double n3_10036 = 0.0;
for (; (n3_10036 < 60.0); (j_10035 = (j_10035 + 1.0)), (n3_10036 = (n3_10036 + 1.0))) {
for (Walk t5320(f368(Value(j_10035), journeys9_9430, JOURNEYS_9424, seed2_9420)); t5320.next();) { Value c2_10037 = t5320.now();
if ((equal(get(c2_10037, NM(89), SITE(3413)), type_10033) && less(get(c2_10037, NM(98), SITE(3414)), from3_10034, 1))) {
return get(c2_10037, NM(98), SITE(3415));
}
}
} }
return null;
}
// function 19619
Value w445(const Call& c) { (void)c;   const double x_10044 = num(c.fn->held_()[0]);  Value w_10045 = c[0]; 
return Value((less(Value(x_10044), get(w_10045, NM(7), SITE(3419)), 3) && less(Value(x_10044), get(w_10045, NM(75), SITE(3420)), 0)));
}
// bucket 25686
Value w582(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ const Value t7881[] = {listed({listed({Value((num(x_10985) - 0.13)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.15)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.11)), Value((num(y_10986) - 0.38))}), listed({Value((num(x_10985) - 0.09)), Value((num(y_10986) - 0.38))})}), ({ const Value t7882[] = {({ const Value t7883 = get(o_10983, NM(149), SITE(5336)); truthy(t7883) ? t7883 : TX(365); })}; call(tint4_10977, undefined, t7882, uint32_t(1)); })}; call(area5_10980, undefined, t7881, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10985) - 0.13)), Value((num(y_10986) - 0.1))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.15)), Value((num(y_10986) - 0.1))})}), 0.012, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// flowers 25771
Value w606(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7968 = listed({listed({x_10985, Value((num(y_10986) - 0.12))}), listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.12))})}); f556(t7968, 0.03, ({ const Value t7967[] = {TX(387)}; call(tint4_10977, undefined, t7967, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
for (Walk t7969(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7969.next();) { const Value t7970 = listOf(t7969.now()); Value a2_11031 = element(t7970, 0.0); Value b_11032 = element(t7970, 1.0); Value q2_11033 = element(t7970, 2.0);
(void)({ const Value t7971[] = {add(x_10985, a2_11031), add(y_10986, b_11032), Value(0.05), ({ const Value t7972[] = {q2_11033}; call(tint4_10977, undefined, t7972, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t7971, uint32_t(5)); });
}
return undefined;
}
// skis 25924
Value w646(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
for (Walk t8170(listed({Value(0.0), Value(0.075)})); t8170.next();) { Value q2_11045 = t8170.now();
(void)({ Value t8172 = listed({listed({Value((num(x_10985) - 0.74)), add(add(y_10986, Value(0.02)), q2_11045)}), listed({add(x_10985, Value(0.8)), add(add(y_10986, Value(0.1)), q2_11045)}), listed({add(x_10985, Value(0.9)), add(add(y_10986, Value(0.16)), q2_11045)})}); f556(t8172, 0.035, (truthy(q2_11045) ? it_10987 : ({ const Value t8171[] = {TX(434)}; call(tint4_10977, undefined, t8171, uint32_t(1)); })), line8_10978, c2_10974, w_10975); });
}
(void)({ Value t8174 = listed({listed({Value((num(x_10985) - 0.5)), Value((num(y_10986) - 0.02))}), listed({add(x_10985, Value(0.66)), add(y_10986, Value(0.02))})}); f556(t8174, 0.016, ({ const Value t8173[] = {TX(435)}; call(tint4_10977, undefined, t8173, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// trace3 30864
Value f843(Value z_12596, Value back5_12597, double n3_12579, Value XS_12578, Value c2_12566, Value PX_12571, Value PY_12572, Value world_12567) { 
{ double q2_12598 = 0.0;
for (; (q2_12598 <= n3_12579); (q2_12598 = (q2_12598 + 1.0))) {
{
Value X_12599 = element(XS_12578, (truthy(back5_12597) ? (n3_12579 - q2_12598) : q2_12598));
(void)({ const Value t13219 = c2_12566; ({ Arr* t13220 = array(1); spread(t13220, f842(X_12599, ({ const Value t13221[] = {X_12599}; call(z_12596, undefined, t13221, uint32_t(1)); }), PX_12571, PY_12572, world_12567)); const Value t13220r = invoke(t13219, NM(165), SITE(8509), t13220->a, uint32_t(t13220->n)); keep(t13220); t13220r; }); });
}
} }
return undefined;
}
// function 31726
Value w955(const Call& c) { (void)c;     Value q2_12975 = c[0]; 
return get(q2_12975, NM(860), SITE(9289));
}
// function 31977
Value w993(const Call& c) { (void)c;     Value a2_13054 = c[0]; 
return ({ const Value t15123 = a2_13054; ({ const Value t15124[] = {Value(1.0)}; invoke(t15123, NM(924), SITE(9644), t15124, uint32_t(1)); }); });
}
// function 32239
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13148 = c.fn->held_()[0]; const Value S37_13141 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15697 = d_13148; ({ const Value t15698[] = {add(element(get(S37_13141, NM(322), SITE(10049)), 1.0), Value(7.0)), get(d_13148, NM(108), SITE(10050)), made(SHAPE(181), {Value(0.9)})}; invoke(t15697, NM(918), SITE(10051), t15698, uint32_t(3)); }); })});
(void)({ const bool t15699 = true; set(d_13148, NM(928), Value(t15699), SITE(10052)); t15699; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32617
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13273 = c.fn->held_()[0]; const Value i_13278 = c.fn->held_()[1]; const Value r_13277 = c.fn->held_()[2]; const Value v_13276 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16527 = S37_13273; ({ const Value t16528[] = {Value((num(i_13278) * 0.7))}; invoke(t16527, NM(856), SITE(10597), t16528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16529 = r_13277; ({ const Value t16530[] = {Value(({ double t16531 = (num(get(v_13276, NM(7), SITE(10598))) - 0.2); (t16531 - (num(i_13278) * 0.5)); })), get(v_13276, NM(84), SITE(10599)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16529, NM(918), SITE(10600), t16530, uint32_t(3)); }); })});
(void)({ const bool t16532 = true; set(r_13277, NM(928), Value(t16532), SITE(10601)); t16532; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32821
Value w1127(const Call& c) { (void)c;   const Value p_13339 = c.fn->held_()[0];  Value b_13340 = c[0]; 
return ({ const Value t17064 = b_13340; ({ const Value t17065[] = {p_13339, Value(3.0)}; invoke(t17064, NM(922), SITE(10925), t17065, uint32_t(2)); }); });
}
// function 33651
Value w1215(const Call& c) { (void)c;   const Value S37_13532 = c.fn->held_()[0];  Value a2_13537 = c[0]; Value i_13538 = c[1]; 
return ({ const Value t18826 = a2_13537; ({ const Value t18827[] = {add(add(get(S37_13532, NM(7), SITE(12192)), Value(2.0)), i_13538), get(S37_13532, NM(108), SITE(12193))}; invoke(t18826, NM(918), SITE(12194), t18827, uint32_t(2)); }); });
}
// function 34824
Value w1350(const Call& c) { (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21242 = ({ 0.0; undefined; }); set(a2_13923, NM(57), t21242, SITE(13716)); t21242; });
}
// function 34840
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13928 = c[0]; 
Value a2_13929 = ({ const Value t21269 = S37_13928; ({ const Value t21270[] = {({ const Value t21271 = S37_13928; ({ const Value t21272[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21271, NM(919), SITE(13732), t21272, uint32_t(4)); }); }), ({ const Value t21273 = S37_13928; ({ const Value t21274[] = {TX(12), TX(9)}; invoke(t21273, NM(919), SITE(13733), t21274, uint32_t(2)); }); })}; invoke(t21269, NM(920), SITE(13734), t21270, uint32_t(2)); }); });
(void)({ const Value t21275 = ({ 0.0; undefined; }); set(a2_13929, NM(57), t21275, SITE(13735)); t21275; });
(void)(co_await Each{({ const Value t21276 = a2_13929; ({ const Value t21277[] = {get(S37_13928, NM(7), SITE(13736)), get(S37_13928, NM(108), SITE(13737)), G.slow2_1119}; invoke(t21276, NM(918), SITE(13738), t21277, uint32_t(3)); }); })});
Value b_13930 = ({ const Value t21278 = S37_13928; ({ const Value t21279[] = {TX(939), get(S37_13928, NM(7), SITE(13739)), add(get(S37_13928, NM(108), SITE(13740)), Value(0.1)), made(SHAPE(189), {({ const Value t21280 = S37_13928; ({ const Value t21281[] = {TX(1279), TX(350), TX(1280)}; invoke(t21280, NM(919), SITE(13741), t21281, uint32_t(3)); }); })})}; invoke(t21278, NM(927), SITE(13742), t21279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21282 = a2_13929; ({ const Value t21283[] = {TX(180), Value(1.8)}; invoke(t21282, NM(922), SITE(13743), t21283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_13929; ({ const Value t21285[] = {TX(629), Value(5.0)}; invoke(t21284, NM(922), SITE(13744), t21285, uint32_t(2)); }); })});
Value t0_13931 = get(S37_13928, NM(122), SITE(13745)); Value T4_13932 = ({ const Value t21286 = S37_13928; ({ const Value t21287[] = {Value(30.0), Value(60.0)}; invoke(t21286, NM(115), SITE(13746), t21287, uint32_t(2)); }); });
while (less(Value((num(get(S37_13928, NM(122), SITE(13747))) - num(t0_13931))), T4_13932, 0)) {
(void)(co_await Each{({ const Value t21288 = a2_13929; ({ const Value t21289[] = {TX(1216), Value(8.0)}; invoke(t21288, NM(922), SITE(13748), t21289, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21290 = a2_13929; ({ const Value t21291[] = {TX(629), Value(3.0)}; invoke(t21290, NM(922), SITE(13749), t21291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21292 = a2_13929; ({ const Value t21293[] = {TX(730), Value(3.3)}; invoke(t21292, NM(922), SITE(13750), t21293, uint32_t(2)); }); })});
(void)({ const bool t21294 = true; set(b_13930, NM(928), Value(t21294), SITE(13751)); t21294; });
(void)(co_await Each{({ const Value t21295 = a2_13929; ({ const Value t21296[] = {Value(0.0), G.slow2_1119}; invoke(t21295, NM(924), SITE(13752), t21296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34895
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13952 = c.fn->held_()[0];  Value a2_13959 = c[0]; 
return ({ const Value t21428[] = {S37_13952, a2_13959, add(get(a2_13959, NM(7), SITE(13832)), Value(0.1)), Value(0.8)}; call(G.leap_6065, undefined, t21428, uint32_t(4)); });
}
// function 36540
Value w1426(const Call& c) { (void)c;     Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t22699 = a2_14165; ({ const Value t22700[] = {Value((truthy(double(i32(num(i_14166)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22699, NM(924), SITE(14664), t22700, uint32_t(1)); }); });
}
// function 38069
Value w1491(const Call& c) { (void)c;     Value e_14431 = c[0]; 
return ({ const Value t23567 = ({ const Value t23565 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14431))))); ({ const Value t23566[] = {Value(16.0)}; invoke(t23565, NM(986), SITE(15306), t23566, uint32_t(1)); }); }); ({ const Value t23568[] = {Value(2.0), TX(10)}; invoke(t23567, NM(987), SITE(15307), t23568, uint32_t(2)); }); });
}
// trunk3 39388
Value f1503(double T4_14551, Value q2_14495, Value o_14494, Value wag_14501, bool moving_14502, double ph_14506, Value c2_14489) { Globals& G = *now_; 
const Value t23853 = listOf(get(q2_14495, NM(209), SITE(15585))); Value tx_14552 = element(t23853, 0.0); Value ty_14553 = element(t23853, 1.0); Value W8_14554 = element(t23853, 2.0); Value len2_14555 = element(t23853, 3.0); Value e_14556 = ({ const Value t23854 = get(o_14494, NM(761), SITE(15586)); truthy(t23854) ? t23854 : Value(0.0); }); double sw_14557 = ({ double t23855 = (std::sin((num(wag_14501) * 0.7)) * 0.12); (t23855 + (moving_14502 ? (std::sin((ph_14506 * G.TAU21_1194)) * 0.08) : 0.0)); }); double n3_14558 = 8.0; Value L3_14559 = Value(array()); Value R3_14560 = Value(array());
{ double i_14561 = 0.0;
for (; (i_14561 <= n3_14558); (i_14561 = (i_14561 + 1.0))) {
{
double u_14562 = (i_14561 / n3_14558); double X_14563 = ({ double t23859 = ({ Value t23858 = ({ Value t23857 = add(tx_14552, Value((num(W8_14554) * (0.32 + (0.3 * std::sin((u_14562 * 2.4))))))); add(t23857, Value(((((sw_14557 * u_14562) * u_14562) * num(len2_14555)) * 0.5))); }); (num(t23858) - (((u_14562 * u_14562) * num(W8_14554)) * 0.5)); }); (t23859 - (((num(e_14556) * Jmax(0.0, (u_14562 - 0.55))) * num(len2_14555)) * 0.9)); }); double Y_14564 = ({ double t23861 = (num(ty_14553) - ({ double t23860 = (u_14562 * num(len2_14555)); (t23860 * (1.0 - (0.12 * num(e_14556)))); })); (t23861 + (((num(e_14556) * Jpow(Jmax(0.0, (u_14562 - 0.62)), 1.2)) * num(len2_14555)) * 0.9)); }); double t_14565 = ((num(W8_14554) * ((0.5 - (0.34 * u_14562)) + (0.24 * Jpow((1.0 - u_14562), 5.0)))) + T4_14551);
(void)({ const Value t23862 = L3_14559; ({ const Value t23863[] = {listed({Value((X_14563 - t_14565)), Value((Y_14564 + (t_14565 * 0.3)))})}; invoke(t23862, NM(2), SITE(15587), t23863, uint32_t(1)); }); });
(void)({ const Value t23864 = R3_14560; ({ const Value t23865[] = {listed({Value((X_14563 + t_14565)), Value((Y_14564 - (t_14565 * 0.1)))})}; invoke(t23864, NM(974), SITE(15588), t23865, uint32_t(1)); }); });
}
} }
(void)({ const Value t23866 = c2_14489; invoke(t23866, NM(159), SITE(15589), nullptr, uint32_t(0)); });
for (Walk t23867(({ Arr* t23868 = array(2); spread(t23868, L3_14559); spread(t23868, R3_14560); Value{t23868}; })); t23867.next();) { Value p_14566 = t23867.now();
(void)({ const Value t23869 = c2_14489; ({ Arr* t23870 = array(1); spread(t23870, p_14566); const Value t23870r = invoke(t23869, NM(165), SITE(15590), t23870->a, uint32_t(t23870->n)); keep(t23870); t23870r; }); });
}
(void)({ const Value t23871 = c2_14489; invoke(t23871, NM(164), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
// function 41708
Value w1561(const Call& c) { (void)c;     Value a2_15090 = c[0]; Value b_15091 = c[1]; 
return add(a2_15090, b_15091);
}
// drawCar 44784
Value f1633(Value ctx_15557, Value i_15558, Value x_15559, Value y_15560, Value k_15561, Value o_15562) { Globals& G = *now_; if (missing(o_15562)) o_15562 = Value(object()); 
Value a2_15563 = element(G.ART_1313, i_15558); Value d_15564 = element(G.D3_1291, i_15558);
if (!truthy(a2_15563)) {
return undefined;
}
Value p_15565 = f1613(i_15558); Value dir_15566 = ({ const Value t25883 = get(o_15562, NM(114), SITE(16964)); truthy(t25883) ? t25883 : Value(1.0); }); double px3_15567 = (num(lengthOf(a2_15563, SITE(16965))) * num(k_15561)); bool auto3_15568 = (looseEqual(get(o_15562, NM(1085), SITE(16966)), null) || equal(get(o_15562, NM(1085), SITE(16967)), TX(1442))); double size2_15569 = (truthy(get(a2_15563, NM(371), SITE(16968))) ? (px3_15567 * 1.8) : px3_15567); Value lv_15570 = (auto3_15568 ? Value(((size2_15569 < 28.0) ? 0.0 : ((size2_15569 < 230.0) ? 1.0 : 2.0))) : get(o_15562, NM(1085), SITE(16969))); double fin_15571 = (auto3_15568 ? Jmin(1.0, Jmax(0.0, ((size2_15569 - 28.0) / 20.0))) : 1.0); double fin2_15572 = (auto3_15568 ? Jmin(1.0, Jmax(0.0, ((size2_15569 - 230.0) / 60.0))) : 1.0);
bool bare6_15573 = equal(get(o_15562, NM(161), SITE(16970)), TX(1443)); Value P14_15574 = (truthy(({ const Value t25884 = get(o_15562, NM(267), SITE(16972)); !truthy(t25884) ? t25884 : Value(!bare6_15573); })) ? get(o_15562, NM(267), SITE(16971)) : null); Value tone3_15575 = ({ const Value t25885 = get(o_15562, NM(284), SITE(16973)); truthy(t25885) ? t25885 : Value(function(w1634, "", 1, {}, 2)); }); Value ink_15576 = ({ const Value t25886 = get(o_15562, NM(48), SITE(16974)); truthy(t25886) ? t25886 : G.INK2_1285; }); Value fill_15577 = (truthy(P14_15574) ? ({ const Value t25887[] = {get(P14_15574, NM(128), SITE(16975))}; call(tone3_15575, undefined, t25887, uint32_t(1)); }) : ({ const Value t25889 = get(o_15562, NM(161), SITE(16976)); truthy(t25889) ? t25889 : (truthy(get(o_15562, NM(1086), SITE(16978))) ? ({ const Value t25888[] = {G.FILL_1286, get(o_15562, NM(1086), SITE(16977)), Value(0.3)}; call(G.mix5_1316, undefined, t25888, uint32_t(3)); }) : G.FILL_1286); })); Value lum2_15578 = (truthy(P14_15574) ? ({ const Value t25890[] = {get(P14_15574, NM(128), SITE(16979))}; call(G.lumOf_1328, undefined, t25890, uint32_t(1)); }) : Value(0.0)); Value sun_15579 = (truthy(P14_15574) ? ({ const Value t25891[] = {TX(265)}; call(tone3_15575, undefined, t25891, uint32_t(1)); }) : TX(265)); Value pale2_15580 = (truthy(P14_15574) ? ({ const Value t25892[] = {G.INK2_1285}; call(tone3_15575, undefined, t25892, uint32_t(1)); }) : ink_15576); bool tiny_15581 = (!truthy(lv_15570) && (px3_15567 < 26.0)); double W8_15582 = (truthy(get(o_15562, NM(1034), SITE(16981))) ? 0.85 : (auto3_15568 ? (equal(lv_15570, Value(2.0)) ? (1.2 + (0.3 * fin2_15572)) : Jmax((tiny_15581 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_15563, NM(371), SITE(16980))) ? (px3_15567 * 1.3) : px3_15567) - 34.0) / 80.0))))) : (equal(lv_15570, Value(2.0)) ? 1.5 : (truthy(lv_15570) ? Jmax(0.95, Jmin(1.2, (px3_15567 / 85.0))) : Jmax((tiny_15581 ? 0.6 : 0.7), Jmin(1.1, (px3_15567 / 55.0))))))); double u_15583 = (num(k_15561) / 100.0); Value roll4_15584 = ({ const Value t25893 = get(o_15562, NM(544), SITE(16982)); truthy(t25893) ? t25893 : Value(0.0); });
(void)({ const Value t25894 = ctx_15557; invoke(t25894, NM(31), SITE(16983), nullptr, uint32_t(0)); });
(void)({ const Value t25895 = ctx_15557; const Value t25897 = get(t25895, NM(45), SITE(16984)); const double t25898 = (num(t25897) * num(({ const Value t25899 = get(o_15562, NM(609), SITE(16985)); !t25899.none() ? t25899 : Value(1.0); }))); set(t25895, NM(45), Value(t25898), SITE(16986)); t25898; });
(void)({ const Value t25900 = ctx_15557; ({ const Value t25901[] = {x_15559, y_15560}; invoke(t25900, NM(180), SITE(16987), t25901, uint32_t(2)); }); });
(void)({ const Value t25902 = ctx_15557; ({ const Value t25903[] = {Value((num(dir_15566) * u_15583)), Value((-u_15583))}; invoke(t25902, NM(155), SITE(16988), t25903, uint32_t(2)); }); });
if (truthy(get(o_15562, NM(1087), SITE(16989)))) {
{
double h4_15626 = (num(get(element(get(a2_15563, NM(583), SITE(16990)), 0.0), NM(126), SITE(16991))) * 100.0);
(void)({ const Value t25904 = ctx_15557; ({ const Value t25905[] = {Value(0.0), Value(h4_15626)}; invoke(t25904, NM(180), SITE(16992), t25905, uint32_t(2)); }); });
(void)({ const Value t25906 = ctx_15557; ({ const Value t25907[] = {get(o_15562, NM(1087), SITE(16993))}; invoke(t25906, NM(556), SITE(16994), t25907, uint32_t(1)); }); });
(void)({ const Value t25908 = ctx_15557; ({ const Value t25909[] = {Value(0.0), Value((-h4_15626))}; invoke(t25908, NM(180), SITE(16995), t25909, uint32_t(2)); }); });
}
}
(void)({ const Value t25911 = ({ const Value t25910 = TX(82); set(ctx_15557, NM(157), t25910, SITE(16996)); t25910; }); set(ctx_15557, NM(156), t25911, SITE(16997)); t25911; });
Value base10_15585 = get(ctx_15557, NM(45), SITE(16998));
const Value t25914 = listOf(({ const Value t25913 = get(d_15564, NM(271), SITE(16999)); truthy(t25913) ? t25913 : listed({get(d_15564, NM(428), SITE(17000)), ({ const Value t25912[] = {i_15558}; call(G.lowOf_1322, undefined, t25912, uint32_t(1)); })}); })); Value topL_15588 = element(t25914, 0.0); Value footL_15589 = element(t25914, 1.0); Value edge5_15590 = ((!truthy(P14_15574) || bare6_15573) ? ink_15576 : ({ const Value t25915 = Value(function(w1637, "", 0, {ctx_15557, topL_15588, footL_15589, fill_15577, pale2_15580, lum2_15578}, 2)); call(t25915, undefined, nullptr, uint32_t(0)); }));
Value roof4_15591 = (truthy(({ const Value t25919 = ({ const Value t25918 = ({ const Value t25917 = P14_15574; !truthy(t25917) ? t25917 : get(P14_15574, NM(13), SITE(17002)); }); !truthy(t25918) ? t25918 : Value(!truthy(get(P14_15574, NM(1088), SITE(17003)))); }); !truthy(t25919) ? t25919 : Value(!bare6_15573); })) ? ({ const Value t25916[] = {get(P14_15574, NM(13), SITE(17001))}; call(tone3_15575, undefined, t25916, uint32_t(1)); }) : fill_15577); Value lit6_15592 = ((!truthy(P14_15574) || bare6_15573) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_15591, sun_15579, Value(0.0)})}));
if (truthy(({ const Value t25921 = ({ const Value t25920 = lengthOf(lit6_15592, SITE(17004)); !truthy(t25920) ? t25920 : get(o_15562, NM(204), SITE(17005)); }); !truthy(t25921) ? t25921 : Value(less(get(get(o_15562, NM(204), SITE(17006)), NM(135), SITE(17007)), Value(0.03), 1)); }))) {
(void)({ const Value t25922 = lit6_15592; ({ const Value t25923[] = {listed({Value((num(get(get(o_15562, NM(204), SITE(17008)), NM(7), SITE(17009))) * num(dir_15566))), get(get(o_15562, NM(204), SITE(17010)), NM(8), SITE(17011)), get(get(o_15562, NM(204), SITE(17012)), NM(135), SITE(17013)), roof4_15591, get(get(o_15562, NM(204), SITE(17014)), NM(128), SITE(17015)), Value(1.0)})}; invoke(t25922, NM(2), SITE(17016), t25923, uint32_t(1)); }); });
}


Value rgb10_15595 = ({ const Value t25928 = ({ const Value t25926 = ({ const Value t25924 = sun_15579; ({ const Value t25925[] = {regex(TX(1444), "gi")}; invoke(t25924, NM(1045), SITE(17017), t25925, uint32_t(1)); }); }); ({ const Value t25927[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t25926, NM(16), SITE(17018), t25927, uint32_t(1)); }); }); ({ const Value t25929[] = {TX(1)}; invoke(t25928, NM(17), SITE(17019), t25929, uint32_t(1)); }); }); Value grey_15596 = (truthy(P14_15574) ? ({ const Value t25930[] = {TX(1445)}; call(tone3_15575, undefined, t25930, uint32_t(1)); }) : ink_15576); Value rubber_15597 = (!truthy(P14_15574) ? ink_15576 : Value(function(w1643, "", 1, {ctx_15557, tone3_15575}, 2)));











if (!equal(ctx_15557, G.onto2_1294)) {
{
(void)(G.onto2_1294 = ctx_15557);
(G.canvas_1295 = (G.canvas_1295 + 1.0));
}
}
Value night11_15610 = ({ Value t25932 = (truthy(P14_15574) ? ({ const Value t25931[] = {TX(544)}; call(tone3_15575, undefined, t25931, uint32_t(1)); }) : TX(2)); add(t25932, Value(G.canvas_1295)); }); Value inked2_15612 = (truthy(P14_15574) ? grey_15596 : ink_15576);

Value lean5_15614 = ({ Value t25936 = ({ const Value t25933 = get(o_15562, NM(169), SITE(17020)); truthy(t25933) ? t25933 : Value(0.0); }); add(t25936, Value(({ Value t25935 = get(a2_15563, NM(769), SITE(17021)); (num(t25935) * (1.0 - num(({ const Value t25934 = get(o_15562, NM(1003), SITE(17022)); truthy(t25934) ? t25934 : Value(0.0); })))); }))); });





Value wheel5_15622 = Value(function(w1685, "wheel5", 2, {o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, Value(W8_15582), Value(u_15583), base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, Value(fin2_15572), a2_15563, Value(bare6_15573), Value(tiny_15581)}, 2));

if (({ Value t25937 = get(o_15562, NM(295), SITE(17023)); !equal(t25937, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25939 = ({ Value t25938 = get(a2_15563, NM(583), SITE(17024)); element(t25938, get(o_15562, NM(295), SITE(17025))); }); f1685(t25939, get(o_15562, NM(295), SITE(17026)), o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, W8_15582, u_15583, base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, fin2_15572, a2_15563, bare6_15573, tiny_15581); });
(void)({ const Value t25940 = ctx_15557; invoke(t25940, NM(38), SITE(17027), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25941 = ctx_15557; invoke(t25941, NM(31), SITE(17028), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
(void)f1651(get(p_15565, NM(533), SITE(17029)), (W8_15582 * 0.8), 0.6, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
(void)({ Value t25942 = get(p_15565, NM(1089), SITE(17030)); f1636(t25942, (bare6_15573 ? null : G.VOID_1289), undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1662(get(p_15565, NM(1090), SITE(17031)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
(void)({ const Value t25943 = ctx_15557; invoke(t25943, NM(38), SITE(17032), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25944 = lv_15570; !truthy(t25944) ? t25944 : P14_15574; }))) {
for (Walk t25945(get(p_15565, NM(1044), SITE(17033))); t25945.next();) { Value q2_15924 = t25945.now();
(void)f1565(ctx_15557, q2_15924, base10_15585, tone3_15575, !!truthy(get(o_15562, NM(1034), SITE(17034))));
}
} else {
if (truthy(lv_15570)) {
for (Walk t25946(get(p_15565, NM(1044), SITE(17035))); t25946.next();) { Value q2_15925 = t25946.now();
{
(void)({ const Value t25947 = base10_15585; set(ctx_15557, NM(45), t25947, SITE(17036)); t25947; });
(void)({ const Value t25948 = fill_15577; set(ctx_15557, NM(158), t25948, SITE(17037)); t25948; });
(void)({ const double t25949 = (2.0 * num(get(q2_15925, NM(126), SITE(17038)))); set(ctx_15557, NM(162), Value(t25949), SITE(17039)); t25949; });
(void)({ const Value t25950 = ctx_15557; invoke(t25950, NM(159), SITE(17040), nullptr, uint32_t(0)); });
(void)({ const Value t25951 = get(q2_15925, NM(183), SITE(17041)); ({ const Value t25952[] = {Value(function(w1689, "", 2, {ctx_15557}, 2))}; invoke(t25951, NM(21), SITE(17042), t25952, uint32_t(1)); }); });
(void)({ const Value t25953 = ctx_15557; invoke(t25953, NM(163), SITE(17043), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_15564, NM(457), SITE(17044)), TX(1446))) {
{
(void)({ Value t25954 = get(p_15565, NM(1075), SITE(17045)); f1636(t25954, (bare6_15573 ? null : G.VOID_1289), undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1687(a2_15563, wheel5_15622, P14_15574, lv_15570, d_15564, o_15562, ctx_15557, base10_15585, fin_15571);
}
}
(void)({ const Value t25955 = ctx_15557; invoke(t25955, NM(31), SITE(17046), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (!tiny_15581) {
(void)f1651(get(p_15565, NM(553), SITE(17047)), (W8_15582 * 0.9), 0.8, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
}
(void)f1662(get(p_15565, NM(1091), SITE(17048)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
(void)({ const Value t25956 = ctx_15557; invoke(t25956, NM(38), SITE(17049), nullptr, uint32_t(0)); });
(void)({ const Value t25957 = ctx_15557; invoke(t25957, NM(31), SITE(17050), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (truthy(({ const Value t25958 = get(p_15565, NM(268), SITE(17051)); !truthy(t25958) ? t25958 : lv_15570; }))) {
(void)f1636(get(p_15565, NM(268), SITE(17052)), null, Value((W8_15582 * 0.9)), Value((0.75 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
if (truthy(get(d_15564, NM(1092), SITE(17053)))) {
(void)f1656(1.0, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
}
(void)({ Value t25959 = get(p_15565, NM(924), SITE(17054)); f1636(t25959, fill_15577, Value((truthy(P14_15574) ? 0.0 : W8_15582)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(P14_15574)) {
(void)f1648(get(p_15565, NM(924), SITE(17055)), Value(1.0), P14_15574, d_15564, ctx_15557, base10_15585, tone3_15575, p_15565, lv_15570, o_15562, px3_15567, a2_15563, i_15558, lit6_15592, topL_15588, footL_15589, lum2_15578, rgb10_15595, sun_15579);
}
(void)({ Value t25960 = get(p_15565, NM(203), SITE(17056)); Value t25961 = G.GLASS2_1287; f1636(t25960, t25961, Value((truthy(lv_15570) ? (W8_15582 * 0.7) : 0.0)), Value((0.7 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25962 = get(p_15565, NM(1047), SITE(17057)); !truthy(t25962) ? t25962 : lv_15570; }))) {
{
(void)({ Value t25964 = get(p_15565, NM(1047), SITE(17058)); f1636(t25964, (truthy(P14_15574) ? ({ const Value t25963[] = {TX(340)}; call(tone3_15575, undefined, t25963, uint32_t(1)); }) : fill_15577), Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25965 = P14_15574; !truthy(t25965) ? t25965 : get(o_15562, NM(1034), SITE(17059)); }))) {
{
for (Walk t25966(get(p_15565, NM(1076), SITE(17060))); t25966.next();) { Value q2_15928 = t25966.now();
if ((({ Value t25967 = element(get(q2_15928, NM(8), SITE(17061)), 1.0); (num(t25967) - num(element(get(q2_15928, NM(8), SITE(17062)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15557, q2_15928, base10_15585, tone3_15575);
}
}
}
}
}
}
if (truthy(lv_15570)) {
for (Walk t25968(get(p_15565, NM(1048), SITE(17063))); t25968.next();) { Value q2_15929 = t25968.now();
if (truthy(P14_15574)) { (void)f1563(ctx_15557, q2_15929, base10_15585, tone3_15575, !!truthy(get(o_15562, NM(1034), SITE(17064))));
 } else { (void)f1636(get(q2_15929, NM(221), SITE(17065)), fill_15577, Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
 }
}
}
(void)f1659(get(p_15565, NM(266), SITE(17066)), P14_15574, lv_15570, W8_15582, ctx_15557, d_15564, o_15562, tone3_15575, base10_15585, fin2_15572, p_15565, a2_15563, rgb10_15595, fin_15571, edge5_15590, grey_15596, ink_15576, u_15583, i_15558);
if (truthy(({ const Value t25969 = get(p_15565, NM(803), SITE(17067)); !truthy(t25969) ? t25969 : lv_15570; }))) {
(void)({ Value t25971 = get(p_15565, NM(803), SITE(17068)); f1636(t25971, (truthy(P14_15574) ? ({ const Value t25970[] = {TX(1447)}; call(tone3_15575, undefined, t25970, uint32_t(1)); }) : G.GLASS2_1287), Value((W8_15582 * 0.5)), Value((0.3 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(get(p_15565, NM(1078), SITE(17069)))) {
for (Walk t25972(get(p_15565, NM(1078), SITE(17070))); t25972.next();) { Value q2_15930 = t25972.now();
{
if (truthy(P14_15574)) {
(void)f1552(ctx_15557, q2_15930, base10_15585, rgb10_15595, !!truthy(get(o_15562, NM(1034), SITE(17071))));
} else {
if (!equal(get(q2_15930, NM(56), SITE(17072)), TX(1358))) {
(void)({ Value t25973 = get(q2_15930, NM(221), SITE(17073)); f1636(t25973, G.GLASS2_1287, undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
}
}
}
}
if (truthy(({ const Value t25974 = lv_15570; !truthy(t25974) ? t25974 : P14_15574; }))) {
{
Value L3_15931 = (truthy(get(o_15562, NM(1034), SITE(17075))) ? get(p_15565, NM(1034), SITE(17074)) : p_15565);
if (truthy(get(o_15562, NM(1034), SITE(17076)))) {
{
(void)({ const Value t25975 = get(L3_15931, NM(1079), SITE(17077)); ({ const Value t25976[] = {Value(function(w1690, "", 1, {ctx_15557, rgb10_15595, base10_15585, Value(fin2_15572), Value(u_15583)}, 2))}; invoke(t25975, NM(21), SITE(17078), t25976, uint32_t(1)); }); });
(void)({ const Value t25977 = get(L3_15931, NM(1080), SITE(17079)); ({ const Value t25978[] = {Value(function(w1691, "", 1, {ctx_15557, rgb10_15595, base10_15585, Value(fin2_15572), Value(u_15583)}, 2))}; invoke(t25977, NM(21), SITE(17080), t25978, uint32_t(1)); }); });
if (truthy(get(L3_15931, NM(1081), SITE(17081)))) {
{
(void)({ const double t25979 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t25979), SITE(17082)); t25979; });
(void)({ const Value t25981 = ({ const Value t25980[] = {TX(1448)}; call(tone3_15575, undefined, t25980, uint32_t(1)); }); set(ctx_15557, NM(25), t25981, SITE(17083)); t25981; });
(void)({ const Value t25982 = ctx_15557; ({ const Value t25983[] = {get(L3_15931, NM(1081), SITE(17084))}; invoke(t25982, NM(161), SITE(17085), t25983, uint32_t(1)); }); });
}
}
(void)f1653(get(L3_15931, NM(303), SITE(17086)), Jmax(1.1, (0.4 * u_15583)), (0.8 * fin_15571), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564);
}
}
(void)({ Value t25984 = get(L3_15931, NM(549), SITE(17087)); f1653(t25984, (truthy(get(o_15562, NM(1034), SITE(17088))) ? Jmax(1.1, (0.42 * u_15583)) : (equal(lv_15570, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_15571), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564); });
(void)f1654(get(L3_15931, NM(1093), SITE(17089)), fin_15571, lit6_15592, ctx_15557, lum2_15578, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564);
if (equal(lv_15570, Value(2.0))) {
(void)({ Value t25985 = get(L3_15931, NM(1094), SITE(17090)); f1653(t25985, (truthy(get(o_15562, NM(1034), SITE(17091))) ? Jmax(0.8, (0.3 * u_15583)) : 0.8), (0.6 * fin2_15572), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564); });
}
(void)f1645(get(p_15565, NM(924), SITE(17092)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
} else {
if (truthy(P14_15574)) {
{
(void)f1645(get(p_15565, NM(924), SITE(17093)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
} else {
if (truthy(lv_15570)) {
{
(void)({ Value t25986 = get(p_15565, NM(549), SITE(17094)); f1636(t25986, null, Value((equal(lv_15570, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1636(get(p_15565, NM(1093), SITE(17095)), null, Value(0.9), Value((0.72 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
if (equal(lv_15570, Value(2.0))) {
(void)f1636(get(p_15565, NM(1094), SITE(17096)), null, Value(0.75), Value((0.5 * fin2_15572)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
}
}
}
}
if ((!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17097))))) {
{
(void)({ Value t25987 = get(p_15565, NM(581), SITE(17098)); f1636(t25987, fill_15577, Value((truthy(P14_15574) ? 0.0 : W8_15582)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25988 = P14_15574; !truthy(t25988) ? t25988 : get(p_15565, NM(581), SITE(17099)); }))) {
{
(void)f1648(get(p_15565, NM(581), SITE(17100)), undefined, P14_15574, d_15564, ctx_15557, base10_15585, tone3_15575, p_15565, lv_15570, o_15562, px3_15567, a2_15563, i_15558, lit6_15592, topL_15588, footL_15589, lum2_15578, rgb10_15595, sun_15579);
(void)f1645(get(p_15565, NM(581), SITE(17101)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
}
}
}
(void)f1662(get(p_15565, NM(1095), SITE(17102)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
if (truthy(get(o_15562, NM(72), SITE(17103)))) {
(void)f1636(get(p_15565, NM(635), SITE(17104)), fill_15577, Value(W8_15582), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}

if (truthy(get(p_15565, NM(534), SITE(17105)))) {
(void)({ Value t25993 = get(p_15565, NM(534), SITE(17106)); Value t25994 = (truthy(get(o_15562, NM(535), SITE(17110))) ? TX(1449) : (truthy(get(o_15562, NM(72), SITE(17109))) ? TX(1450) : (truthy(P14_15574) ? ({ Value t25992 = element(({ const Value t25989[] = {i_15558}; call(G.tailAt_1320, undefined, t25989, uint32_t(1)); }), 1.0); f1692(t25992, 11.0, ({ const Value t25990 = (truthy(get(o_15562, NM(1034), SITE(17107))) ? listed({TX(1451), TX(1452), TX(1453), TX(1454), TX(1455)}) : listed({TX(1456), TX(1457), TX(1458)})); ({ const Value t25991[] = {Value(function(w1694, "", 1, {P14_15574}, 2))}; invoke(t25990, NM(16), SITE(17108), t25991, uint32_t(1)); }); }), ctx_15557, tone3_15575); }) : TX(1459)))); f1636(t25993, t25994, Value((equal(lv_15570, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(get(p_15565, NM(541), SITE(17111)))) {
(void)({ Value t25996 = get(p_15565, NM(541), SITE(17112)); Value t25997 = (truthy(get(o_15562, NM(72), SITE(17115))) ? TX(1460) : (truthy(P14_15574) ? ({ Value t25995 = element(get(d_15564, NM(257), SITE(17113)), 1.0); f1692(t25995, 13.0, (truthy(get(o_15562, NM(1034), SITE(17114))) ? listed({TX(1461), TX(1462), TX(1463), TX(1464), TX(1465)}) : listed({TX(1466), TX(1467), TX(1468)})), ctx_15557, tone3_15575); }) : (equal(lv_15570, Value(2.0)) ? TX(1469) : null))); f1636(t25996, t25997, Value((truthy(lv_15570) ? 0.8 : 0.0)), Value((0.7 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(({ const Value t25998 = get(p_15565, NM(1096), SITE(17116)); !truthy(t25998) ? t25998 : Value(equal(lv_15570, Value(2.0))); }))) {
(void)({ Value t26000 = get(p_15565, NM(1096), SITE(17117)); f1636(t26000, (truthy(get(o_15562, NM(72), SITE(17118))) ? TX(1470) : ({ const Value t25999[] = {TX(1471)}; call(tone3_15575, undefined, t25999, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_15572)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(({ const Value t26002 = ({ const Value t26001 = get(p_15565, NM(1097), SITE(17119)); !truthy(t26001) ? t26001 : P14_15574; }); !truthy(t26002) ? t26002 : lv_15570; }))) {
{
(void)({ const Value t26003 = base10_15585; set(ctx_15557, NM(45), t26003, SITE(17120)); t26003; });
(void)({ const Value t26005 = ({ const Value t26004[] = {TX(1472)}; call(tone3_15575, undefined, t26004, uint32_t(1)); }); set(ctx_15557, NM(25), t26005, SITE(17121)); t26005; });
(void)({ const Value t26006 = ctx_15557; ({ const Value t26007[] = {get(p_15565, NM(1097), SITE(17122))}; invoke(t26006, NM(161), SITE(17123), t26007, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26008 = get(p_15565, NM(575), SITE(17124)); !truthy(t26008) ? t26008 : lv_15570; }))) {
(void)({ Value t26010 = get(p_15565, NM(575), SITE(17125)); f1636(t26010, (truthy(P14_15574) ? ({ const Value t26009[] = {TX(1473)}; call(tone3_15575, undefined, t26009, uint32_t(1)); }) : TX(1474)), Value(0.7), Value((0.5 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(lv_15570)) {
{
(void)({ Value t26013 = get(p_15565, NM(1098), SITE(17126)); f1636(t26013, (truthy(({ const Value t26012 = get(d_15564, NM(1099), SITE(17128)); !truthy(t26012) ? t26012 : P14_15574; })) ? ({ const Value t26011[] = {get(d_15564, NM(1099), SITE(17127))}; call(tone3_15575, undefined, t26011, uint32_t(1)); }) : fill_15577), Value(0.9), Value((0.85 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t26014 = P14_15574; !truthy(t26014) ? t26014 : get(p_15565, NM(1098), SITE(17129)); }))) {
{
Value B12_15941 = ({ const Value t26023 = ({ const Value t26021 = ({ const Value t26019 = ({ const Value t26017 = ({ const Value t26015 = Value(array()); ({ const Value t26016[] = {get(d_15564, NM(1098), SITE(17130))}; invoke(t26015, NM(386), SITE(17131), t26016, uint32_t(1)); }); }); ({ const Value t26018[] = {TX(197)}; invoke(t26017, NM(17), SITE(17132), t26018, uint32_t(1)); }); }); ({ const Value t26020[] = {regex(TX(1475), "")}; invoke(t26019, NM(20), SITE(17133), t26020, uint32_t(1)); }); }); ({ const Value t26022[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t26021, NM(52), SITE(17134), t26022, uint32_t(1)); }); }); ({ const Value t26024[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t26023, NM(16), SITE(17135), t26024, uint32_t(1)); }); }); double y02_15942 = num(({ const Value t26025 = global(NM(14), SITE(17136)); ({ Arr* t26026 = array(1); spread(t26026, B12_15941); const Value t26026r = invoke(t26025, NM(287), SITE(17137), t26026->a, uint32_t(t26026->n)); keep(t26026); t26026r; }); })); double y12_15943 = num(({ const Value t26027 = global(NM(14), SITE(17138)); ({ Arr* t26028 = array(1); spread(t26028, B12_15941); const Value t26028r = invoke(t26027, NM(288), SITE(17139), t26028->a, uint32_t(t26028->n)); keep(t26028); t26028r; }); })); Value g_15944 = ({ const Value t26029 = ctx_15557; ({ const Value t26030[] = {Value(0.0), Value(y12_15943), Value(0.0), Value(y02_15942)}; invoke(t26029, NM(265), SITE(17140), t26030, uint32_t(4)); }); });
(void)({ const Value t26031 = g_15944; ({ const Value t26032[] = {Value(0.0), glue({TX(85), rgb10_15595, TX(1476)})}; invoke(t26031, NM(43), SITE(17141), t26032, uint32_t(2)); }); });
(void)({ const Value t26033 = g_15944; ({ const Value t26034[] = {Value(0.35), glue({TX(85), rgb10_15595, TX(1477)})}; invoke(t26033, NM(43), SITE(17142), t26034, uint32_t(2)); }); });
(void)({ const Value t26035 = g_15944; ({ const Value t26036[] = {Value(0.55), TX(1478)}; invoke(t26035, NM(43), SITE(17143), t26036, uint32_t(2)); }); });
(void)({ const Value t26037 = g_15944; ({ const Value t26038[] = {Value(1.0), TX(1479)}; invoke(t26037, NM(43), SITE(17144), t26038, uint32_t(2)); }); });
(void)({ const Value t26039 = base10_15585; set(ctx_15557, NM(45), t26039, SITE(17145)); t26039; });
(void)({ const Value t26040 = g_15944; set(ctx_15557, NM(25), t26040, SITE(17146)); t26040; });
(void)({ const Value t26041 = ctx_15557; ({ const Value t26042[] = {get(p_15565, NM(1098), SITE(17147))}; invoke(t26041, NM(161), SITE(17148), t26042, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26043 = lv_15570; !truthy(t26043) ? t26043 : get(p_15565, NM(1055), SITE(17149)); }))) {
{
(void)({ Value t26045 = get(p_15565, NM(1055), SITE(17150)); f1636(t26045, (truthy(P14_15574) ? ({ const Value t26044[] = {TX(340)}; call(tone3_15575, undefined, t26044, uint32_t(1)); }) : fill_15577), Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t26046 = P14_15574; !truthy(t26046) ? t26046 : get(o_15562, NM(1034), SITE(17151)); }))) {
{
for (Walk t26047(get(p_15565, NM(1077), SITE(17152))); t26047.next();) { Value q2_15947 = t26047.now();
if ((({ Value t26048 = element(get(q2_15947, NM(8), SITE(17153)), 1.0); (num(t26048) - num(element(get(q2_15947, NM(8), SITE(17154)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15557, q2_15947, base10_15585, tone3_15575);
}
}
}
}
}
}
if (truthy(({ const Value t26050 = get(p_15565, NM(534), SITE(17155)); !truthy(t26050) ? t26050 : ({ const Value t26049 = get(o_15562, NM(535), SITE(17156)); truthy(t26049) ? t26049 : get(o_15562, NM(72), SITE(17157)); }); }))) {
{
const Value t26052 = listOf(({ const Value t26051[] = {i_15558}; call(G.tailAt_1320, undefined, t26051, uint32_t(1)); })); Value X_15948 = element(t26052, 0.0); Value Y_15949 = element(t26052, 1.0); Value hot3_15950 = get(o_15562, NM(535), SITE(17158)); double r_15951 = ({ double t26053 = (truthy(hot3_15950) ? 26.0 : 13.0); Jmax(t26053, ((truthy(hot3_15950) ? 8.0 : 3.6) / u_15583)); }); Value g_15952 = ({ const Value t26054 = ctx_15557; ({ const Value t26055[] = {X_15948, Y_15949, Value(0.0), X_15948, Y_15949, Value(r_15951)}; invoke(t26054, NM(42), SITE(17159), t26055, uint32_t(6)); }); });
for (Walk t26056((truthy(hot3_15950) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26056.next();) { const Value t26057 = listOf(t26056.now()); Value q2_15953 = element(t26057, 0.0); Value v_15954 = element(t26057, 1.0);
(void)({ const Value t26058 = g_15952; ({ const Value t26059[] = {q2_15953, glue({TX(1480), Value((truthy(hot3_15950) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_15950) ? 52.0 : 40.0)), TX(1), v_15954, TX(21)})}; invoke(t26058, NM(43), SITE(17160), t26059, uint32_t(2)); }); });
}
(void)({ const Value t26060 = base10_15585; set(ctx_15557, NM(45), t26060, SITE(17161)); t26060; });
(void)({ const Value t26061 = g_15952; set(ctx_15557, NM(25), t26061, SITE(17162)); t26061; });
(void)({ const Value t26062 = ctx_15557; ({ const Value t26063[] = {Value((num(X_15948) - r_15951)), Value((num(Y_15949) - r_15951)), Value((2.0 * r_15951)), Value((2.0 * r_15951))}; invoke(t26062, NM(44), SITE(17163), t26063, uint32_t(4)); }); });
if (truthy(hot3_15950)) {
{
(void)({ const Value t26064 = TX(259); set(ctx_15557, NM(25), t26064, SITE(17164)); t26064; });
double c2_15955 = Jmax(2.4, (1.1 / u_15583)); double h4_15956 = Jmax(5.0, (1.7 / u_15583));
(void)({ const Value t26065 = ctx_15557; ({ const Value t26066[] = {Value((num(X_15948) - c2_15955)), Value((num(Y_15949) - h4_15956)), Value((2.0 * c2_15955)), Value((2.0 * h4_15956))}; invoke(t26065, NM(44), SITE(17165), t26066, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26067 = get(o_15562, NM(574), SITE(17166)); !truthy(t26067) ? t26067 : get(d_15564, NM(257), SITE(17167)); }))) {
{
const Value t26068 = listOf(get(d_15564, NM(257), SITE(17168))); Value X_15957 = element(t26068, 0.0); Value Y_15958 = element(t26068, 1.0); double r_15959 = Jmax(30.0, (9.0 / u_15583)); Value g_15960 = ({ const Value t26069 = ctx_15557; ({ const Value t26070[] = {X_15957, Y_15958, Value(0.0), X_15957, Y_15958, Value(r_15959)}; invoke(t26069, NM(42), SITE(17169), t26070, uint32_t(6)); }); });
for (Walk t26071(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26071.next();) { const Value t26072 = listOf(t26071.now()); Value q2_15961 = element(t26072, 0.0); Value v_15962 = element(t26072, 1.0);
(void)({ const Value t26073 = g_15960; ({ const Value t26074[] = {q2_15961, glue({TX(1481), v_15962, TX(21)})}; invoke(t26073, NM(43), SITE(17170), t26074, uint32_t(2)); }); });
}
(void)({ const Value t26075 = base10_15585; set(ctx_15557, NM(45), t26075, SITE(17171)); t26075; });
(void)({ const Value t26076 = g_15960; set(ctx_15557, NM(25), t26076, SITE(17172)); t26076; });
(void)({ const Value t26077 = ctx_15557; ({ const Value t26078[] = {Value((num(X_15957) - r_15959)), Value((num(Y_15958) - r_15959)), Value((2.0 * r_15959)), Value((2.0 * r_15959))}; invoke(t26077, NM(44), SITE(17173), t26078, uint32_t(4)); }); });
}
}
(void)({ const Value t26079 = ctx_15557; invoke(t26079, NM(38), SITE(17174), nullptr, uint32_t(0)); });
if (equal(get(d_15564, NM(457), SITE(17175)), TX(1446))) {
(void)f1687(a2_15563, wheel5_15622, P14_15574, lv_15570, d_15564, o_15562, ctx_15557, base10_15585, fin_15571);
}
(void)({ const Value t26080 = ctx_15557; invoke(t26080, NM(31), SITE(17176), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (truthy(({ const bool t26081 = (!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17177)))); t26081 ? Value(t26081) : get(d_15564, NM(638), SITE(17178)); }))) {
(void)f1651(get(p_15565, NM(479), SITE(17179)), W8_15582, 1.0, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
}
if (truthy(({ const Value t26083 = get(p_15565, NM(32), SITE(17180)); !truthy(t26083) ? t26083 : ({ const bool t26082 = (!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17181)))); t26082 ? Value(t26082) : get(d_15564, NM(638), SITE(17182)); }); }))) {
{
(void)({ Value t26085 = get(p_15565, NM(32), SITE(17183)); f1636(t26085, (truthy(P14_15574) ? ({ const Value t26084[] = {TX(1482)}; call(tone3_15575, undefined, t26084, uint32_t(1)); }) : fill_15577), Value(W8_15582), Value(1.0), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(P14_15574)) {
{
Value g_15963 = ({ const Value t26086 = ctx_15557; ({ const Value t26087[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26086, NM(265), SITE(17184), t26087, uint32_t(4)); }); });
(void)({ const Value t26088 = g_15963; ({ const Value t26089[] = {Value(0.0), TX(1443)}; invoke(t26088, NM(43), SITE(17185), t26089, uint32_t(2)); }); });
(void)({ const Value t26090 = g_15963; ({ const Value t26091[] = {Value(1.0), TX(1483)}; invoke(t26090, NM(43), SITE(17186), t26091, uint32_t(2)); }); });
(void)({ const Value t26092 = base10_15585; set(ctx_15557, NM(45), t26092, SITE(17187)); t26092; });
(void)({ const Value t26093 = g_15963; set(ctx_15557, NM(25), t26093, SITE(17188)); t26093; });
(void)({ const Value t26094 = ctx_15557; ({ const Value t26095[] = {get(p_15565, NM(32), SITE(17189))}; invoke(t26094, NM(161), SITE(17190), t26095, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_15570)) {
(void)f1636(get(p_15565, NM(1100), SITE(17191)), null, Value(0.85), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
(void)f1662(get(p_15565, NM(1101), SITE(17192)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
if (!equal(get(o_15562, NM(1102), SITE(17193)), Value(false))) {
{
Value g_15964 = get(p_15565, NM(569), SITE(17194)); Value coat3_15965 = Value(function(w1697, "coat3", 0, {Value(tiny_15581), base10_15585, ctx_15557, ink_15576, grey_15596, Value(W8_15582), g_15964, P14_15574, tone3_15575, Value(u_15583)}, 2));
if (truthy(g_15964)) {
{
(void)({ const Value t26096[] = {get(g_15964, NM(776), SITE(17195)), get(g_15964, NM(1103), SITE(17196)), get(g_15964, NM(546), SITE(17197))}; call(coat3_15965, undefined, t26096, uint32_t(3)); });
if (truthy(({ const Value t26097 = get(o_15562, NM(1104), SITE(17198)); !truthy(t26097) ? t26097 : Value(less(get(get(o_15562, NM(1104), SITE(17199)), NM(635), SITE(17200)), Value(0.01), 1)); }))) {
{
Value up6_15970 = ({ const Value t26098[] = {get(d_15564, NM(569), SITE(17201)), get(o_15562, NM(1104), SITE(17202))}; call(G.raised_1333, undefined, t26098, uint32_t(2)); });
(void)({ Arr* t26099 = array(1); spread(t26099, get(up6_15970, NM(552), SITE(17203))); const Value t26099r = call(coat3_15965, undefined, t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; });
(void)({ const Value t26100[] = {get(up6_15970, NM(999), SITE(17204))}; call(coat3_15965, undefined, t26100, uint32_t(1)); });
}
} else {
(void)({ const Value t26101[] = {get(g_15964, NM(660), SITE(17205)), get(g_15964, NM(999), SITE(17206))}; call(coat3_15965, undefined, t26101, uint32_t(2)); });
}
}
}
if (truthy(get(d_15564, NM(1046), SITE(17207)))) {
{
const Value t26102 = listOf(get(d_15564, NM(1046), SITE(17208))); Value hx7_15971 = element(t26102, 0.0); Value hy2_15972 = element(t26102, 1.0); Value t_15973 = element(t26102, 2.0); Value kind3_15974 = element(t26102, 3.0);
(void)({ const Value t26103 = ctx_15557; invoke(t26103, NM(31), SITE(17209), nullptr, uint32_t(0)); });
(void)({ const Value t26104 = ctx_15557; ({ const Value t26105[] = {hx7_15971, hy2_15972}; invoke(t26104, NM(180), SITE(17210), t26105, uint32_t(2)); }); });
(void)({ const Value t26106 = ctx_15557; ({ const Value t26107[] = {Value((-num(t_15973)))}; invoke(t26106, NM(556), SITE(17211), t26107, uint32_t(1)); }); });
(void)({ Value t26108 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1636(t26108, (tiny_15581 ? ink_15576 : f1644(P14_15574, tone3_15575, d_15564)), Value((W8_15582 * 0.9)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(lv_15570)) {
(void)({ Value t26109 = call(G.VISOR_1308, undefined, nullptr, uint32_t(0)); f1636(t26109, G.GLASS2_1287, Value((W8_15582 * 0.6)), Value((0.8 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(kind3_15974)) {
(void)({ Value t26110 = call(G.PEAK_1309, undefined, nullptr, uint32_t(0)); f1636(t26110, f1644(P14_15574, tone3_15575, d_15564), Value((W8_15582 * 0.8)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
(void)({ const Value t26111 = ctx_15557; invoke(t26111, NM(38), SITE(17212), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_15563, NM(927), SITE(17213)))) {
{
Value q2_15975 = get(a2_15563, NM(927), SITE(17214)); double X_15976 = (num(get(q2_15975, NM(7), SITE(17215))) * 100.0); double Y_15977 = (num(get(q2_15975, NM(8), SITE(17216))) * 100.0); double R3_15978 = (num(get(q2_15975, NM(126), SITE(17217))) * 100.0); Value t_15979 = ({ const Value t26112 = get(o_15562, NM(927), SITE(17218)); !t26112.none() ? t26112 : roll4_15584; }); Value s2_15980 = ({ const Value t26113 = get(o_15562, NM(530), SITE(17219)); truthy(t26113) ? t26113 : Value(0.0); });
(void)({ const Value t26114 = grey_15596; set(ctx_15557, NM(158), t26114, SITE(17220)); t26114; });
if (less(s2_15980, Value(1.0), 0)) {
for (Walk t26115((truthy(lv_15570) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t26115.next();) { Value tip2_15981 = t26115.now();
{
(void)({ const Value t26116 = ctx_15557; invoke(t26116, NM(159), SITE(17221), nullptr, uint32_t(0)); });
{ double n3_15982 = 0.0;
for (; ({ double t26118 = n3_15982; less(Value(t26118), get(q2_15975, NM(1105), SITE(17222)), 0); }); (n3_15982 = (n3_15982 + 1.0))) {
{
double h4_15983 = std::cos(num(add(t_15979, Value(({ double t26120 = ({ double t26119 = n3_15982; (t26119 * G.TAU22_1284); }); (t26120 / num(get(q2_15975, NM(1105), SITE(17223)))); }))))); double z_15984 = std::fabs(std::sin(num(add(t_15979, Value(({ double t26122 = ({ double t26121 = n3_15982; (t26121 * G.TAU22_1284); }); (t26122 / num(get(q2_15975, NM(1105), SITE(17224)))); })))))); double e_15985 = (R3_15978 * h4_15983);
if ((std::fabs(e_15985) < 12.0)) {
continue;
}
double c2_15986 = (6.5 + (4.0 * z_15984)); double f3_15987 = (((e_15985 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15983) * 1.5))); double g_15988 = (e_15985 - f3_15987);
if (truthy(tip2_15981)) {
{
(void)({ const Value t26123 = ctx_15557; ({ const Value t26124[] = {Value((X_15976 - (c2_15986 * 0.62))), Value((Y_15977 + g_15988))}; invoke(t26123, NM(166), SITE(17225), t26124, uint32_t(2)); }); });
(void)({ const Value t26125 = ctx_15557; ({ const Value t26126[] = {Value((X_15976 - (c2_15986 * 0.5))), Value((Y_15977 + e_15985)), Value(X_15976), Value((Y_15977 + e_15985))}; invoke(t26125, NM(212), SITE(17226), t26126, uint32_t(4)); }); });
(void)({ const Value t26127 = ctx_15557; ({ const Value t26128[] = {Value((X_15976 + (c2_15986 * 0.4))), Value((Y_15977 + e_15985)), Value((X_15976 + (c2_15986 * 0.5))), Value((Y_15977 + g_15988))}; invoke(t26127, NM(212), SITE(17227), t26128, uint32_t(4)); }); });
(void)({ const Value t26129 = ctx_15557; invoke(t26129, NM(164), SITE(17228), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t26130 = ctx_15557; ({ const Value t26131[] = {Value((X_15976 - 4.0)), Value((Y_15977 + (e_15985 * 0.1)))}; invoke(t26130, NM(166), SITE(17229), t26131, uint32_t(2)); }); });
(void)({ const Value t26132 = ctx_15557; ({ const Value t26133[] = {Value((X_15976 - 4.0)), Value((Y_15977 + (e_15985 * 0.25))), Value((X_15976 - (c2_15986 * 1.25))), Value((Y_15977 + (e_15985 * 0.4))), Value((X_15976 - c2_15986)), Value((Y_15977 + (e_15985 * 0.66)))}; invoke(t26132, NM(213), SITE(17230), t26133, uint32_t(6)); }); });
(void)({ const Value t26134 = ctx_15557; ({ const Value t26135[] = {Value((X_15976 - (c2_15986 * 0.72))), Value((Y_15977 + e_15985)), Value(X_15976), Value((Y_15977 + e_15985))}; invoke(t26134, NM(212), SITE(17231), t26135, uint32_t(4)); }); });
(void)({ const Value t26136 = ctx_15557; ({ const Value t26137[] = {Value((X_15976 + (c2_15986 * 0.5))), Value((Y_15977 + e_15985)), Value((X_15976 + (c2_15986 * 0.62))), Value((Y_15977 + (e_15985 * 0.66)))}; invoke(t26136, NM(212), SITE(17232), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = ctx_15557; ({ const Value t26139[] = {Value((X_15976 + (c2_15986 * 0.75))), Value((Y_15977 + (e_15985 * 0.4))), Value((X_15976 + 4.0)), Value((Y_15977 + (e_15985 * 0.25))), Value((X_15976 + 4.0)), Value((Y_15977 + (e_15985 * 0.1)))}; invoke(t26138, NM(213), SITE(17233), t26139, uint32_t(6)); }); });
(void)({ const Value t26140 = ctx_15557; invoke(t26140, NM(164), SITE(17234), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15981)) {
{
if (truthy(P14_15574)) {
{
(void)({ const double t26141 = (num(base10_15585) * (1.0 - num(s2_15980))); set(ctx_15557, NM(45), Value(t26141), SITE(17235)); t26141; });
(void)({ const Value t26143 = ({ const Value t26142[] = {TX(1484)}; call(tone3_15575, undefined, t26142, uint32_t(1)); }); set(ctx_15557, NM(25), t26143, SITE(17236)); t26143; });
(void)({ const Value t26144 = ctx_15557; invoke(t26144, NM(161), SITE(17237), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t26145 = (num(base10_15585) * (1.0 - num(s2_15980))); set(ctx_15557, NM(45), Value(t26145), SITE(17238)); t26145; });
(void)({ const Value t26147 = (truthy(P14_15574) ? ({ const Value t26146[] = {TX(1485)}; call(tone3_15575, undefined, t26146, uint32_t(1)); }) : fill_15577); set(ctx_15557, NM(25), t26147, SITE(17239)); t26147; });
(void)({ const Value t26148 = ctx_15557; invoke(t26148, NM(161), SITE(17240), nullptr, uint32_t(0)); });
(void)f1635(Value((W8_15582 * 0.9)), Value((0.9 * (1.0 - num(s2_15980)))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26149 = ctx_15557; invoke(t26149, NM(163), SITE(17241), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15980, Value(0.0), 1)) {
{
(void)({ const Value t26150 = ctx_15557; invoke(t26150, NM(159), SITE(17242), nullptr, uint32_t(0)); });
(void)({ const Value t26151 = ctx_15557; ({ const Value t26152[] = {Value(X_15976), Value(Y_15977), Value(7.0), Value(R3_15978), Value(0.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26151, NM(160), SITE(17243), t26152, uint32_t(7)); }); });
(void)f1635(Value(0.8), Value((0.45 * num(s2_15980))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26153 = ctx_15557; invoke(t26153, NM(163), SITE(17244), nullptr, uint32_t(0)); });
(void)({ const Value t26154 = ctx_15557; invoke(t26154, NM(159), SITE(17245), nullptr, uint32_t(0)); });
(void)({ const Value t26155 = ctx_15557; ({ const Value t26156[] = {Value(X_15976), Value((Y_15977 - R3_15978))}; invoke(t26155, NM(166), SITE(17246), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_15557; ({ const Value t26158[] = {Value(X_15976), Value((Y_15977 + R3_15978))}; invoke(t26157, NM(165), SITE(17247), t26158, uint32_t(2)); }); });
(void)f1635(Value(2.2), Value((0.22 * num(s2_15980))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26159 = ctx_15557; invoke(t26159, NM(163), SITE(17248), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26160 = ctx_15557; invoke(t26160, NM(38), SITE(17249), nullptr, uint32_t(0)); });
(void)({ const Value t26161 = ctx_15557; invoke(t26161, NM(38), SITE(17250), nullptr, uint32_t(0)); });
return undefined;
}
Value w1633(const Call& c) { (void)c;  return Value(f1633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 44894
Value w1649(const Call& c) { (void)c;   const Value p_15565 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1]; const Value ctx_15557 = c.fn->held_()[2];  Value c2_15680 = c[0]; Value n3_15681 = c[1]; 
return ({ const Value t26388 = element(p_15565, add(TX(173), n3_15681)); !truthy(t26388) ? t26388 : ({ ({ const Value t26384 = ({ const Value t26383[] = {c2_15680}; call(tone3_15575, undefined, t26383, uint32_t(1)); }); set(ctx_15557, NM(158), t26384, SITE(17421)); t26384; }); ({ const double t26385 = 1.5; set(ctx_15557, NM(162), Value(t26385), SITE(17422)); t26385; }); (({ const Value t26386 = ctx_15557; ({ const Value t26387[] = {element(p_15565, add(TX(173), n3_15681))}; invoke(t26386, NM(163), SITE(17423), t26387, uint32_t(1)); }); })); }); });
}
// disc 45513
Value f1677(Value m3_15840, bool fine_15845, Value base10_15585, Value ctx_15557, Value line8_15844, Value lv_15570, Value tone3_15575, double fin2_15572, Value blur3_15838, double turn5_15839, double u_15583) { Globals& G = *now_; 
if ((!truthy(get(m3_15840, NM(231), SITE(17961))) || !fine_15845)) {
return undefined;
}
const Value t27099 = listOf(get(m3_15840, NM(231), SITE(17962))); Value A3_15855 = element(t27099, 0.0); Value B12_15856 = element(t27099, 1.0); Value H6_15857 = element(t27099, 3.0);
(void)f1673(Value(function(w1678, "", 0, {A3_15855, B12_15856, base10_15585, ctx_15557, line8_15844, tone3_15575, Value(u_15583)}, 2)), ctx_15557, turn5_15839);
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27101 = ({ const Value t27100[] = {TX(217)}; call(tone3_15575, undefined, t27100, uint32_t(1)); }); set(ctx_15557, NM(25), t27101, SITE(17963)); t27101; });
(void)({ const double t27103 = ({ double t27102 = (num(base10_15585) * fin2_15572); (t27102 * (1.0 - num(blur3_15838))); }); set(ctx_15557, NM(45), Value(t27103), SITE(17964)); t27103; });
(void)({ const Value t27104 = ctx_15557; invoke(t27104, NM(159), SITE(17965), nullptr, uint32_t(0)); });
{ double k2_15858 = 0.0;
for (; ({ double t27106 = k2_15858; (t27106 < (num(H6_15857) * 3.0)); }); (k2_15858 = (k2_15858 + 1.0))) {
{
double t_15859 = ({ double t27108 = ({ double t27107 = k2_15858; (t27107 * G.TAU22_1284); }); (t27108 / (num(H6_15857) * 3.0)); }); Value q2_15860 = add(B12_15856, Value(({ double t27110 = (num(A3_15855) - num(B12_15856)); (t27110 * num(({ Value t27109 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t27109, Jmod(k2_15858, 3.0)); }))); }))); double x2_15861 = (num(q2_15860) * std::cos(t_15859)); double y2_15862 = (num(q2_15860) * std::sin(t_15859));
(void)({ const Value t27111 = ctx_15557; ({ const Value t27112[] = {Value((x2_15861 + 0.42)), Value(y2_15862)}; invoke(t27111, NM(166), SITE(17966), t27112, uint32_t(2)); }); });
(void)({ const Value t27113 = ctx_15557; ({ const Value t27114[] = {Value(x2_15861), Value(y2_15862), Value(0.42), Value(0.0), Value(G.TAU22_1284)}; invoke(t27113, NM(175), SITE(17967), t27114, uint32_t(5)); }); });
}
} }
(void)({ const Value t27115 = ctx_15557; invoke(t27115, NM(161), SITE(17968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27116 = base10_15585; set(ctx_15557, NM(45), t27116, SITE(17969)); t27116; });
(void)({ const Value t27118 = ({ const Value t27117[] = {TX(1551)}; call(tone3_15575, undefined, t27117, uint32_t(1)); }); set(ctx_15557, NM(158), t27118, SITE(17970)); t27118; });
(void)({ const double t27119 = 1.3; set(ctx_15557, NM(162), Value(t27119), SITE(17971)); t27119; });
(void)({ const Value t27120 = ctx_15557; invoke(t27120, NM(159), SITE(17972), nullptr, uint32_t(0)); });
{ double k2_15863 = 0.0;
for (; (k2_15863 < 6.0); (k2_15863 = (k2_15863 + 1.0))) {
{
double t_15864 = (({ double t27122 = k2_15863; (t27122 * G.TAU22_1284); }) / 6.0);
(void)({ const Value t27123 = ctx_15557; ({ const Value t27124[] = {Value(((num(get(m3_15840, NM(1073), SITE(17973))) * 0.7) * std::cos((t_15864 - 0.3)))), Value(((num(get(m3_15840, NM(1073), SITE(17974))) * 0.7) * std::sin((t_15864 - 0.3))))}; invoke(t27123, NM(166), SITE(17975), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = ctx_15557; ({ const Value t27126[] = {Value((num(add(B12_15856, Value(0.5))) * std::cos(t_15864))), Value((num(add(B12_15856, Value(0.5))) * std::sin(t_15864)))}; invoke(t27125, NM(165), SITE(17976), t27126, uint32_t(2)); }); });
}
} }
(void)({ const Value t27127 = ctx_15557; invoke(t27127, NM(163), SITE(17977), nullptr, uint32_t(0)); });
return undefined;
}
// function 50160
Value w1762(const Call& c) { (void)c;     Value p_16989 = c[0]; 
return element(p_16989, 1.0);
}
// marks 53137
Value f1870(Value K_17713, Value R3_17714) { Globals& G = *now_; 
const Value t30618 = K_17713; needObject(t30618); Value c2_17715 = get(t30618, NM(128), SITE(19910)); Value PX_17716 = get(t30618, NM(296), SITE(19911)); Value PY_17717 = get(t30618, NM(297), SITE(19912)); Value world_17718 = get(t30618, NM(119), SITE(19913)); Value css12_17719 = get(t30618, NM(233), SITE(19914)); Value mixc16_17720 = get(t30618, NM(234), SITE(19915)); Value L3_17721 = get(t30618, NM(171), SITE(19916)); Value WHITE32_17722 = get(t30618, NM(1023), SITE(19917)); Value BLACK22_17723 = get(t30618, NM(1024), SITE(19918)); Value smear_17724 = get(t30618, NM(370), SITE(19919)); Value ground5_17725 = get(t30618, NM(364), SITE(19920)); Value v_17726 = get(t30618, NM(167), SITE(19921)); const Value t30619 = R3_17714; needObject(t30619); Value Q2_17727 = get(t30619, NM(1154), SITE(19922)); Value M7_17728 = get(t30619, NM(1302), SITE(19923)); Value X02_17729 = get(t30619, NM(117), SITE(19924)); Value X12_17730 = get(t30619, NM(118), SITE(19925)); Value dX_17731 = get(t30619, NM(1299), SITE(19926)); Value P14_17732 = get(t30619, NM(633), SITE(19927)); Value H6_17733 = get(world_17718, NM(40), SITE(19928)); Value S37_17734 = ({ const Value t30620[] = {get(world_17718, NM(78), SITE(19929))}; call(G.marksOf_245, undefined, t30620, uint32_t(1)); }); Value land_17735 = get(world_17718, NM(78), SITE(19930)); bool uniform_17736 = (({ Value t30621 = element(Q2_17727, 0.0); equal(t30621, element(Q2_17727, M7_17728)); }) && ({ Value t30622 = element(Q2_17727, 0.0); equal(t30622, element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31)))); })); Value white2_17738 = ({ const Value t30623[] = {get(L3_17721, NM(48), SITE(19931)), WHITE32_17722, Value(({ double t30624 = (0.45 + (0.3 * num(get(L3_17721, NM(263), SITE(19932))))); (t30624 - (0.27 * num(get(L3_17721, NM(203), SITE(19933))))); }))}; call(mixc16_17720, undefined, t30623, uint32_t(3)); }); Value at14_17740 = Value(function(w1873, "at14", 1, {Q2_17727, X02_17729, dX_17731, M7_17728}, 2));
Value bare6_17741 = get(R3_17714, NM(59), SITE(19934));
Value A_2_17742 = ({ const Value t30625[] = {world_17718}; call(G.ageOf_1363, undefined, t30625, uint32_t(1)); }); Value parts4_17743 = ({ const Value t30626 = A_2_17742; ({ const Value t30627[] = {X02_17729, X12_17730}; invoke(t30626, NM(353), SITE(19935), t30627, uint32_t(2)); }); });

Value kindOf7_17747 = Value(function(w1878, "kindOf7", 1, {}, 2)); Value kinds4_17748 = ({ Arr* t30628 = array(1); spread(t30628, ({ const Value t30629[] = {({ const Value t30630 = listed({element(Q2_17727, 0.0), element(Q2_17727, double(i32(num(M7_17728)) >> (u32(2.0) & 31))), element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), element(Q2_17727, double(i32((num(M7_17728) * 3.0)) >> (u32(2.0) & 31))), element(Q2_17727, M7_17728)}); ({ const Value t30631[] = {kindOf7_17747}; invoke(t30630, NM(16), SITE(19936), t30631, uint32_t(1)); }); })}; construct(global(NM(454), SITE(19937)), t30629, uint32_t(1)); })); Value{t30628}; });


(void)({ Value t30632 = Value(function(w1884, "", 1, {Q2_17727}, 2)); Value t30633 = get(S37_17734, NM(187), SITE(19938)); double t30634 = (0.6 * num(get(element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), NM(187), SITE(19939)))); f1876(t30632, t30633, t30634, 1.0, Value(function(w1885, "", 1, {}, 2)), 2.0, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
(void)({ Value t30635 = Value(function(w1886, "", 1, {Q2_17727}, 2)); Value t30636 = get(S37_17734, NM(187), SITE(19940)); double t30637 = (0.95 * num(get(element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), NM(187), SITE(19941)))); f1876(t30635, t30636, t30637, 1.6, Value(function(w1887, "", 1, {}, 2)), 0.0, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
if (truthy(({ const bool t30638 = !truthy(f1881(Value(function(w1888, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728)); t30638 ? Value(t30638) : f1881(Value(function(w1889, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728); }))) {
(void)f1919(K_17713, R3_17714);
}
{ Box* l_17825 = box(Value(1.0));
for (bool t30639 = false;; t30639 = true) { if (t30639) { l_17825 = box(l_17825->v); (l_17825->v = Value((num(l_17825->v) + 1.0)));
 } if (!({ Value t30640 = l_17825->v; less(t30640, Value(f1883(TX(1752), M7_17728, Q2_17727)), 0); })) break;
(void)({ Value t30641 = Value(function(w1890, "", 0, {Value(reinterpret_cast<uint64_t>(l_17825), 0)}, 2)); Value t30642 = Value(function(w1891, "", 1, {Value(reinterpret_cast<uint64_t>(l_17825), 0)}, 2)); f1880(t30641, TX(1575), 0.9, t30642, num(add(Value(2.0), l_17825->v)), kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
} }
{ Box* l_17827 = box(Value(1.0));
for (bool t30643 = false;; t30643 = true) { if (t30643) { l_17827 = box(l_17827->v); (l_17827->v = Value((num(l_17827->v) + 1.0)));
 } if (!({ Value t30644 = l_17827->v; less(t30644, Value(f1883(TX(1393), M7_17728, Q2_17727)), 0); })) break;
(void)({ Value t30645 = Value(function(w1892, "", 1, {Value(reinterpret_cast<uint64_t>(l_17827), 0)}, 2)); Value t30646 = Value(function(w1893, "", 1, {Value(reinterpret_cast<uint64_t>(l_17827), 0)}, 2)); f1880(t30645, TX(1575), 0.8, t30646, num(add(Value(4.0), l_17827->v)), kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
} }
Value mid5_17753 = Value(function(w1894, "mid5", 1, {}, 2)); Value blind_17754 = get(R3_17714, NM(403), SITE(19942));
if (truthy(f1881(Value(function(w1896, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728))) {
{
Value two7_17833 = get(S37_17734, NM(1303), SITE(19943));
for (Walk t30647(({ const Value t30648[] = {(uniform_17736 ? listed({f1879(element(Q2_17727, 0.0), S37_17734)}) : listed({get(S37_17734, NM(553), SITE(19944)), ({ const Value t30649 = get(S37_17734, NM(1304), SITE(19945)); truthy(t30649) ? t30649 : get(S37_17734, NM(553), SITE(19946)); })}))}; construct(global(NM(454), SITE(19947)), t30648, uint32_t(1)); })); t30647.next();) { Value K0_17834 = t30647.now();
{
Value k_17835 = (equal(K0_17834, get(S37_17734, NM(553), SITE(19950))) ? ({ const Value t30650 = get(S37_17734, NM(978), SITE(19948)); truthy(t30650) ? t30650 : get(S37_17734, NM(553), SITE(19949)); }) : K0_17834);
(void)f1880(mid5_17753, K0_17834, 0.92, Value(function(w1898, "", 2, {blind_17754, K0_17834, S37_17734}, 2)), MISSING, kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738);
for (Walk t30651((truthy(two7_17833) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30651.next();) { Value e_17840 = t30651.now();
(void)({ Value t30652 = Value(function(w1899, "", 1, {mid5_17753, Q2_17727, e_17840}, 2)); double t30653 = (truthy(two7_17833) ? 0.95 : 1.5); f1876(t30652, k_17835, 0.9, t30653, Value(function(w1900, "", 2, {blind_17754, K0_17834, S37_17734}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
}
for (Walk t30654(listed({Value((-1.0)), Value(1.0)})); t30654.next();) { Value e_17844 = t30654.now();
(void)({ Value t30655 = Value(function(w1901, "", 1, {mid5_17753, Q2_17727, e_17844}, 2)); Value t30656 = (equal(K0_17834, TX(44)) ? TX(44) : k_17835); f1876(t30655, t30656, 0.85, 1.1, Value(function(w1902, "", 1, {K0_17834, S37_17734}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
}
}
}
if (!uniform_17736) {
{
(void)({ const Value t30657 = c2_17715; invoke(t30657, NM(159), SITE(19951), nullptr, uint32_t(0)); });
{ double j_17847 = std::floor((num(X02_17729) / 5.0));
for (; less(Value((j_17847 * 5.0)), X12_17730, 0); (j_17847 = (j_17847 + 1.0))) {
{
double X_17848 = (j_17847 * 5.0); Value i_17849 = ({ const Value t30659[] = {Value(Jround(((X_17848 - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30659, uint32_t(3)); }); Value q2_17850 = element(Q2_17727, i_17849);
if (truthy(({ const bool t30660 = ((!less(get(q2_17850, NM(4), SITE(19952)), Value(0.02), 1) || less(get(q2_17850, NM(505), SITE(19953)), Value(0.1), 1)) || !f1895(q2_17850)); t30660 ? Value(t30660) : element(bare6_17741, i_17849); }))) {
continue;
}
double z_17851 = f1894(q2_17850);
(void)({ const Value t30661 = c2_17715; ({ const Value t30662[] = {({ const Value t30663[] = {Value(X_17848), Value((z_17851 - 0.3))}; call(PX_17716, undefined, t30663, uint32_t(2)); }), ({ const Value t30664[] = {({ const Value t30665[] = {Value(X_17848)}; call(H6_17733, undefined, t30665, uint32_t(1)); }), Value((z_17851 - 0.3))}; call(PY_17717, undefined, t30664, uint32_t(2)); })}; invoke(t30661, NM(166), SITE(19954), t30662, uint32_t(2)); }); });
(void)({ const Value t30666 = c2_17715; ({ const Value t30667[] = {({ const Value t30668[] = {Value((X_17848 + 2.4)), Value((z_17851 + 0.5))}; call(PX_17716, undefined, t30668, uint32_t(2)); }), ({ const Value t30669[] = {({ const Value t30670[] = {Value(X_17848)}; call(H6_17733, undefined, t30670, uint32_t(1)); }), Value((z_17851 + 0.5))}; call(PY_17717, undefined, t30669, uint32_t(2)); })}; invoke(t30666, NM(165), SITE(19955), t30667, uint32_t(2)); }); });
}
} }
(void)({ const Value t30672 = ({ const Value t30671[] = {f1872(get(S37_17734, NM(553), SITE(19956)), mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value((0.6 / (1.0 + (num(smear_17724) * 0.8))))}; call(css12_17719, undefined, t30671, uint32_t(2)); }); set(c2_17715, NM(158), t30672, SITE(19957)); t30672; });
(void)({ const double t30673 = 1.2; set(c2_17715, NM(162), Value(t30673), SITE(19958)); t30673; });
(void)({ const Value t30674 = c2_17715; invoke(t30674, NM(163), SITE(19959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(Value(function(w1903, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728))) {
{
Value k_17855 = (equal(get(S37_17734, NM(553), SITE(19961)), TX(44)) ? TX(44) : get(S37_17734, NM(187), SITE(19960)));
(void)({ Value t30675 = Value(function(w1906, "", 1, {Q2_17727}, 2)); f1876(t30675, k_17855, 0.75, 1.2, Value(function(w1907, "", 1, {}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
(void)({ Value t30676 = Value(function(w1908, "", 1, {Q2_17727}, 2)); f1876(t30676, k_17855, 0.4, 0.9, Value(function(w1909, "", 1, {}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });

Value grass3_17857 = Value(function(w1913, "grass3", 1, {}, 2)); Value wall4_17858 = Value(function(w1914, "wall4", 1, {}, 2));
(void)({ Value t30677 = Value(function(w1915, "", 1, {}, 2)); f1910(grass3_17857, t30677, Value(function(w1916, "", 1, {}, 2)), 0.0, 0.0, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728); });
(void)({ const Value t30680 = ({ const Value t30678[] = {(truthy(get(R3_17714, NM(124), SITE(19963))) ? ({ const Value t30679[] = {get(R3_17714, NM(1305), SITE(19962)), BLACK22_17723, Value(0.35)}; call(mixc16_17720, undefined, t30679, uint32_t(3)); }) : ground5_17725)}; call(css12_17719, undefined, t30678, uint32_t(1)); }); set(c2_17715, NM(25), t30680, SITE(19964)); t30680; });
(void)({ const Value t30681 = c2_17715; invoke(t30681, NM(161), SITE(19965), nullptr, uint32_t(0)); });
Value zw_17859 = Value(function(w1917, "zw", 1, {}, 2));
if (truthy(f1881(wall4_17858, uniform_17736, Q2_17727, M7_17728))) {
{
(void)f1910(wall4_17858, zw_17859, zw_17859, 0.0, 0.85, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728);
(void)({ const Value t30686 = ({ const Value t30682[] = {({ const Value t30683[] = {({ const Value t30684 = L3_17721; ({ const Value t30685[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30684, NM(267), SITE(19966), t30685, uint32_t(1)); }); }), get(L3_17721, NM(78), SITE(19967)), Value(0.22)}; call(mixc16_17720, undefined, t30683, uint32_t(3)); })}; call(css12_17719, undefined, t30682, uint32_t(1)); }); set(c2_17715, NM(25), t30686, SITE(19968)); t30686; });
(void)({ const Value t30687 = c2_17715; invoke(t30687, NM(161), SITE(19969), nullptr, uint32_t(0)); });
(void)f1910(wall4_17858, zw_17859, zw_17859, 0.78, 0.87, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728);
(void)({ const Value t30692 = ({ const Value t30688[] = {({ const Value t30689[] = {({ const Value t30690 = L3_17721; ({ const Value t30691[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30690, NM(267), SITE(19970), t30691, uint32_t(1)); }); }), get(L3_17721, NM(78), SITE(19971)), Value(0.15)}; call(mixc16_17720, undefined, t30689, uint32_t(3)); })}; call(css12_17719, undefined, t30688, uint32_t(1)); }); set(c2_17715, NM(25), t30692, SITE(19972)); t30692; });
(void)({ const Value t30693 = c2_17715; invoke(t30693, NM(161), SITE(19973), nullptr, uint32_t(0)); });
Value fade_17884 = ({ const Value t30694[] = {Value((1.0 - (num(smear_17724) / 2.4)))}; call(G.clamp11_1606, undefined, t30694, uint32_t(1)); });
if (less(fade_17884, Value(0.05), 1)) {
{
(void)({ const Value t30695 = c2_17715; invoke(t30695, NM(159), SITE(19974), nullptr, uint32_t(0)); });
{ double X_17885 = (std::ceil((num(X02_17729) / 6.0)) * 6.0);
for (; less(Value(X_17885), X12_17730, 0); (void)(X_17885 = (X_17885 + 6.0))) {
{
Value q2_17886 = f1873(Value(X_17885), Q2_17727, X02_17729, dX_17731, M7_17728);
if (!f1914(q2_17886)) {
continue;
}
double z_17887 = f1917(q2_17886);
(void)({ const Value t30697 = c2_17715; ({ const Value t30698[] = {({ const Value t30699[] = {Value(X_17885), Value(z_17887)}; call(PX_17716, undefined, t30699, uint32_t(2)); }), ({ const Value t30700[] = {({ const Value t30701[] = {Value(X_17885)}; call(H6_17733, undefined, t30701, uint32_t(1)); }), Value(z_17887)}; call(PY_17717, undefined, t30700, uint32_t(2)); })}; invoke(t30697, NM(166), SITE(19975), t30698, uint32_t(2)); }); });
(void)({ const Value t30702 = c2_17715; ({ const Value t30703[] = {({ const Value t30704[] = {Value(X_17885), Value(z_17887)}; call(PX_17716, undefined, t30704, uint32_t(2)); }), ({ const Value t30705[] = {add(({ const Value t30706[] = {Value(X_17885)}; call(H6_17733, undefined, t30706, uint32_t(1)); }), Value(0.8)), Value(z_17887)}; call(PY_17717, undefined, t30705, uint32_t(2)); })}; invoke(t30702, NM(165), SITE(19976), t30703, uint32_t(2)); }); });
}
} }
(void)({ const Value t30708 = ({ const Value t30707[] = {BLACK22_17723, Value((0.3 * num(fade_17884)))}; call(css12_17719, undefined, t30707, uint32_t(2)); }); set(c2_17715, NM(158), t30708, SITE(19977)); t30708; });
(void)({ const double t30709 = 0.9; set(c2_17715, NM(162), Value(t30709), SITE(19978)); t30709; });
(void)({ const Value t30710 = c2_17715; invoke(t30710, NM(163), SITE(19979), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(grass3_17857, uniform_17736, Q2_17727, M7_17728))) {
{
if (uniform_17736) {
(void)({ const Value t30711 = R3_17714; ({ const Value t30712[] = {X02_17729, X12_17730, Value(f1917(element(Q2_17727, 0.0))), Value(0.78), Value(1.0)}; invoke(t30711, NM(505), SITE(19980), t30712, uint32_t(5)); }); });
} else {
{
Box* a2_17888 = box(null);

{ double i_17892 = 0.0;
for (; less(Value(i_17892), M7_17728, 2); (i_17892 = (i_17892 + 1.0))) {
{
Value X_17893 = add(X02_17729, Value((i_17892 * num(dX_17731))));
if (f1913(element(Q2_17727, i_17892))) {
(void)({ Value t30714 = a2_17888->v; if (t30714.none()) { t30714 = X_17893; a2_17888->v = t30714; } t30714; });
} else {
(void)f1918(X_17893, a2_17888, R3_17714, zw_17859, at14_17740, Q2_17727, X02_17729, dX_17731, M7_17728);
}
}
} }
(void)f1918(X12_17730, a2_17888, R3_17714, zw_17859, at14_17740, Q2_17727, X02_17729, dX_17731, M7_17728);
}
}
}
}
}
}
(void)f1923(K_17713, R3_17714, f1872(TX(1575), mixc16_17720, WHITE32_17722, L3_17721, white2_17738), at14_17740);
(void)f1925(K_17713, R3_17714, white2_17738);
(void)({ land_17735; undefined; });
return undefined;
}
// p 55917
Value f2000(double d_19066, Value z_19067, Value H6_19068, Box* PX_18603, Value X_19060, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(add(X_19060, Value(d_19066)), z_19067, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(H6_19068, z_19067, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// ribs3 56016
Value f2009(double n3_19131, Value z_19132, double dx_19133, double i0_19134, double N8_19135, Value x02_19136, Value col_19137, Value k2_19138, Box* c2_18567, Box* Y_18725, Box* SP_18668, Box* B12_18726, Value world_18569, Box* airy2_18664, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(k2_19138)) k2_19138 = Value(1.0); 
(void)({ const Value t34122 = c2_18567->v; invoke(t34122, NM(159), SITE(22025), nullptr, uint32_t(0)); });
{ Box* i_19139 = box(Value(2.0));
for (bool t34123 = false;; t34123 = true) { if (t34123) { i_19139 = box(i_19139->v); (i_19139->v = Value((num(i_19139->v) + 1.0)));
 } if (!less(i_19139->v, Value((N8_19135 - 2.0)), 0)) break;
{
double up6_19140 = ({ Value t34124 = element(Y_18725->v, i_19139->v); (num(t34124) - num(element(Y_18725->v, (num(i_19139->v) - 1.0)))); }); double dn_19141 = ({ Value t34125 = element(Y_18725->v, add(i_19139->v, Value(1.0))); (num(t34125) - num(element(Y_18725->v, i_19139->v))); });
if ((((up6_19140 < (-0.6)) && (dn_19141 > 0.2)) || ((up6_19140 < (-1.5)) && (dn_19141 > (-0.5))))) {
{
Value X_19142 = add(x02_19136, Value(({ Value t34126 = i_19139->v; (num(t34126) * num(SP_18668->v)); }))); double j_19143 = num(add(Value(i0_19134), i_19139->v)); double l_19144 = ({ Value t34130 = ({ const Value t34127[] = {Value((({ Value t34128 = element(B12_18726->v, i_19139->v); (num(t34128) - num(element(Y_18725->v, i_19139->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_220, undefined, t34127, uint32_t(3)); }); (num(t34130) * (0.5 + (0.7 * num(({ const Value t34129[] = {get(world_18569, NM(106), SITE(22026)), Value(733.0), Value(j_19143), Value(n3_19131)}; call(G.hash_224, undefined, t34129, uint32_t(4)); }))))); });
double e_19145 = (0.7 + (0.6 * num(({ const Value t34131[] = {get(world_18569, NM(106), SITE(22027)), Value(734.0), Value(j_19143), Value(n3_19131)}; call(G.hash_224, undefined, t34131, uint32_t(4)); }))));

(void)({ const Value t34132 = c2_18567->v; ({ const Value t34133[] = {X_19142, element(Y_18725->v, i_19139->v)}; invoke(t34132, NM(166), SITE(22028), t34133, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.05, 0.52, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.19, 1.0, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.23, (0.62 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.33, 0.74, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.34, 0.45, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.5, (0.52 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
double m3_19147 = num(i_19139->v);
while (((m3_19147 < (N8_19135 - 1.0)) && ({ Value t34135 = add(x02_19136, Value(({ double t34134 = m3_19147; (t34134 * num(SP_18668->v)); }))); less(t34135, add(X_19142, Value((l_19144 * 0.45))), 0); }))) {
(m3_19147 = (m3_19147 + 1.0));
}
(void)({ const Value t34136 = c2_18567->v; ({ const Value t34137[] = {add(x02_19136, Value(({ double t34138 = m3_19147; (t34138 * num(SP_18668->v)); }))), Value(({ Value t34139 = element(Y_18725->v, m3_19147); Jmax(num(t34139), num(element(Y_18725->v, i_19139->v))); }))}; invoke(t34136, NM(165), SITE(22029), t34137, uint32_t(2)); }); });
(void)({ const Value t34140 = c2_18567->v; invoke(t34140, NM(164), SITE(22030), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34146 = c2_18567->v; ({ const Value t34145 = ({ const Value t34141[] = {({ const Value t34142[] = {col_19137, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t34142, uint32_t(3)); }), Value(({ double t34144 = ({ double t34143 = (0.17 * num(k2_19138)); (t34143 * (1.0 - f2234(z_19132, st4_18570, here3_18595))); }); (t34144 * (0.35 + (0.65 * num(get(L3_18624->v, NM(263), SITE(22031)))))); }))}; call(G.css2_1625, undefined, t34141, uint32_t(2)); }); set(t34146, NM(25), t34145, SITE(22032)); t34145; }); });
(void)({ const Value t34147 = c2_18567->v; invoke(t34147, NM(161), SITE(22033), nullptr, uint32_t(0)); });
return undefined;
}
// function 56140
Value w2021(const Call& c) { (void)c;     Value R4_19241 = c[0]; 
return get(R4_19241, NM(86), SITE(22179));
}
// slab2 58056
Value f2156(Value X0__20193, Value X1__20194, double h0_20195, Value h1_20196, Value col_20197, double al_20198, Box* PX_18603, double TZ2_20134, Box* smear_18667, Box* k_18587, Box* PY_18604, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double x02_20199 = ({ Value t37184 = f2216(X0__20193, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37184) - ((num(smear_18667->v) * num(k_18587->v)) * 0.35)); }); Value x12_20200 = ({ Value t37185 = f2216(X1__20194, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); add(t37185, Value(((num(smear_18667->v) * num(k_18587->v)) * 0.35))); }); double y_20201 = f2217(f2154(Value((num(add(X0__20193, X1__20194)) / 2.0)), world_18569), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ Value t37190 = c2_18567->v; ({ const Value t37189 = ({ const Value t37186[] = {col_20197, Value(({ double t37188 = (al_20198 * ({ Value t37187 = f2216(X1__20194, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37187) - num(f2216(X0__20193, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580))); })); (t37188 / Jpow(Jmax(0.01, (num(x12_20200) - x02_20199)), 1.0)); }))}; call(G.css2_1625, undefined, t37186, uint32_t(2)); }); set(t37190, NM(25), t37189, SITE(23783)); t37189; }); });
(void)({ const Value t37191 = c2_18567->v; ({ const Value t37192[] = {Value(x02_20199), Value((y_20201 - (num(h1_20196) * num(k_18587->v)))), Value((num(x12_20200) - x02_20199)), Value(((num(h1_20196) - h0_20195) * num(k_18587->v)))}; invoke(t37191, NM(44), SITE(23784), t37192, uint32_t(4)); }); });
return undefined;
}
// function 58849
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20514 = num(c.fn->held_()[1]);  Value i_20636 = c[0]; 
return Value(({ double t38466 = std::fabs(({ double t38465 = (num(add(j_20629->v, Value(0.5))) * G16_20514); (t38465 - num(get(i_20636, NM(77), SITE(24556)))); })); less(Value(t38466), add(get(G.STOP_672, NM(100), SITE(24557)), Value(G16_20514)), 0); }));
}
// seaRaw 55068
bool f2253(Value X_20785, Value world_18569, Box* RG_18581) { 
const Value t38609 = listOf(({ const Value t38607 = world_18569; ({ const Value t38608[] = {X_20785}; invoke(t38607, NM(400), SITE(24615), t38608, uint32_t(1)); }); })); Value a2_20786 = element(t38609, 0.0); Value b_20787 = element(t38609, 1.0); Value t_20788 = element(t38609, 2.0);
return !!truthy(({ const Value t38612 = ({ const Value t38610 = get(element(RG_18581->v, a2_20786), NM(459), SITE(24616)); !truthy(t38610) ? t38610 : Value(less(t_20788, Value(0.985), 0)); }); truthy(t38612) ? t38612 : ({ const Value t38611 = get(element(RG_18581->v, b_20787), NM(459), SITE(24617)); !truthy(t38611) ? t38611 : Value(less(t_20788, Value(0.015), 1)); }); }));
}
// relief 62410
Value f2408(Value K_21640, Value n3_21641, Value z_21642, Value i0_21643, Value N8_21644, Value x02_21645, Value SP_21646, Value Y_21647) { Globals& G = *now_; 
const Value t40031 = K_21640; needObject(t40031); Value c2_21648 = get(t40031, NM(128), SITE(25652)); Value css12_21649 = get(t40031, NM(233), SITE(25653)); Value mixc16_21650 = get(t40031, NM(234), SITE(25654)); Value L3_21651 = get(t40031, NM(171), SITE(25655)); Value sd_21652 = get(get(K_21640, NM(119), SITE(25656)), NM(106), SITE(25657)); Value sun_21653 = ({ const Value t40032[] = {K_21640}; call(G.sunSide_1915, undefined, t40032, uint32_t(1)); }); double side7_21654 = (-num(sun_21653)); Value g_21655 = ({ const Value t40033[] = {K_21640}; call(G.dusk_1916, undefined, t40033, uint32_t(1)); }); Value air_21656 = ({ const Value t40034 = K_21640; ({ const Value t40035[] = {z_21642}; invoke(t40034, NM(292), SITE(25658), t40035, uint32_t(1)); }); }); double hard_21657 = ({ double t40039 = ({ double t40037 = ({ double t40036 = (0.3 + (0.7 * num(get(L3_21651, NM(262), SITE(25659))))); (t40036 * (0.35 + (0.65 * num(get(L3_21651, NM(263), SITE(25660)))))); }); double t40038 = (0.75 * num(g_21655)); Jmax(Jmax(t40037, t40038), (0.5 * num(get(L3_21651, NM(263), SITE(25661))))); }); (t40039 * (1.0 - (0.55 * num(air_21656)))); }); Value Rw_21658 = element(get(get(K_21640, NM(78), SITE(25662)), NM(611), SITE(25663)), n3_21641); Value feet3_21659 = construct(global(NM(396), SITE(25664)), nullptr, uint32_t(0)); Value dark5_21662 = ({ const Value t40040[] = {({ const Value t40041[] = {get(L3_21651, NM(78), SITE(25665)), get(L3_21651, NM(13), SITE(25666)), Value(0.4)}; call(mixc16_21650, undefined, t40041, uint32_t(3)); }), get(L3_21651, NM(274), SITE(25667)), Value((num(air_21656) * 0.6))}; call(mixc16_21650, undefined, t40040, uint32_t(3)); }); Value S37_21663 = Value(array()); Value G16_21664 = Value(array());
if ((hard_21657 < 0.05)) {
return undefined;
}
if (less(g_21655, Value(0.02), 1)) {
{
(void)({ const Value t40042 = c2_21648; invoke(t40042, NM(159), SITE(25668), nullptr, uint32_t(0)); });
{ double i_21671 = (num(N8_21644) - 1.0);
for (; (i_21671 >= 0.0); (i_21671 = (i_21671 - 1.0))) {
(void)({ const Value t40044 = c2_21648; ({ const Value t40045[] = {add(x02_21645, Value((i_21671 * num(SP_21646)))), Value(({ Value t40046 = element(Y_21647, i_21671); Jmax(num(t40046), num(f2410(Value(i_21671), i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642))); }))}; invoke(t40044, NM(165), SITE(25669), t40045, uint32_t(2)); }); });
} }
{ double i_21672 = 0.0;
for (; less(Value(i_21672), N8_21644, 0); (i_21672 = (i_21672 + 1.0))) {
(void)({ const Value t40048 = c2_21648; ({ const Value t40049[] = {add(x02_21645, Value((i_21672 * num(SP_21646)))), element(Y_21647, i_21672)}; invoke(t40048, NM(165), SITE(25670), t40049, uint32_t(2)); }); });
} }
(void)({ const Value t40050 = c2_21648; invoke(t40050, NM(164), SITE(25671), nullptr, uint32_t(0)); });
(void)({ const Value t40053 = ({ const Value t40051[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t40052 = (0.42 * num(g_21655)); (t40052 * (1.0 - (0.4 * num(air_21656)))); }))}; call(css12_21649, undefined, t40051, uint32_t(2)); }); set(c2_21648, NM(25), t40053, SITE(25672)); t40053; });
(void)({ const Value t40054 = c2_21648; invoke(t40054, NM(161), SITE(25673), nullptr, uint32_t(0)); });
}
}
{ double i_21673 = 2.0;
for (; ({ double t40056 = i_21673; (t40056 < (num(N8_21644) - 2.0)); }); (i_21673 = (i_21673 + 1.0))) {
{
if ((({ Value t40057 = f2410(Value(i_21673), i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); (num(t40057) - num(element(Y_21647, i_21673))); }) < 7.0)) {
continue;
}
if ((((({ Value t40058 = element(Y_21647, i_21673); less(t40058, element(Y_21647, (i_21673 - 1.0)), 0); }) && ({ Value t40059 = element(Y_21647, i_21673); less(t40059, element(Y_21647, (i_21673 + 1.0)), 2); })) && ({ Value t40060 = element(Y_21647, i_21673); less(t40060, Value((num(element(Y_21647, (i_21673 - 2.0))) - 0.5)), 0); })) && ({ Value t40061 = element(Y_21647, i_21673); less(t40061, Value((num(element(Y_21647, (i_21673 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t40062 = S37_21663; ({ const Value t40063[] = {Value(i_21673)}; invoke(t40062, NM(2), SITE(25674), t40063, uint32_t(1)); }); });
} else {
if (less(({ const Value t40064[] = {sd_21652, add(Value(1740.0), n3_21641), add(i0_21643, Value(i_21673))}; call(G.hash_224, undefined, t40064, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t40065 = G16_21664; ({ const Value t40066[] = {Value(i_21673)}; invoke(t40065, NM(2), SITE(25675), t40066, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t40067 = c2_21648; invoke(t40067, NM(159), SITE(25676), nullptr, uint32_t(0)); });
for (Walk t40068(S37_21663); t40068.next();) { Value i_21674 = t40068.now();
{
Value x_21675 = add(x02_21645, Value((num(i_21674) * num(SP_21646)))); Value foot8_21676 = f2410(i_21674, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); double len2_21677 = (num(foot8_21676) - num(element(Y_21647, i_21674))); Value j_21678 = add(i0_21643, i_21674); double lean5_21679 = ((side7_21654 * len2_21677) * (0.1 + (0.3 * num(({ const Value t40069[] = {sd_21652, add(Value(1741.0), n3_21641), j_21678}; call(G.hash_224, undefined, t40069, uint32_t(3)); })))));
Value e_21680 = i_21674;
(void)({ const Value t40070 = c2_21648; ({ const Value t40071[] = {x_21675, element(Y_21647, i_21674)}; invoke(t40070, NM(166), SITE(25677), t40071, uint32_t(2)); }); });
while ((((less(add(e_21680, Value(side7_21654)), Value(0.0), 1) && ({ Value t40072 = add(e_21680, Value(side7_21654)); less(t40072, Value((num(N8_21644) - 1.0)), 0); })) && (std::fabs((num(e_21680) - num(i_21674))) < 14.0)) && ({ Value t40073 = element(Y_21647, add(e_21680, Value(side7_21654))); less(t40073, Value((num(element(Y_21647, e_21680)) - 1.0)), 3); }))) {
{
(void)(e_21680 = add(e_21680, Value(side7_21654)));
(void)({ const Value t40074 = c2_21648; ({ const Value t40075[] = {add(x02_21645, Value((num(e_21680) * num(SP_21646)))), element(Y_21647, e_21680)}; invoke(t40074, NM(165), SITE(25678), t40075, uint32_t(2)); }); });
}
}
Value xe_21681 = add(x02_21645, Value((num(e_21680) * num(SP_21646))));
(void)({ const Value t40076 = c2_21648; ({ const Value t40077[] = {add(xe_21681, Value((side7_21654 * 3.0))), ({ const Value t40078[] = {element(Y_21647, e_21680), foot8_21676, Value(0.55)}; call(G.mix3_221, undefined, t40078, uint32_t(3)); })}; invoke(t40076, NM(165), SITE(25679), t40077, uint32_t(2)); }); });
{ double q2_21682 = 1.0;
for (; (q2_21682 < 6.0); (q2_21682 = (q2_21682 + 1.0))) {
(void)({ const Value t40080 = c2_21648; ({ const Value t40081[] = {({ const Value t40082[] = {xe_21681, add(x_21675, Value(lean5_21679)), Value((q2_21682 / 6.0))}; call(G.mix3_221, undefined, t40082, uint32_t(3)); }), Value((num(foot8_21676) - (len2_21677 * (truthy(double(i32(q2_21682) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t40083[] = {sd_21652, Value((1743.0 + q2_21682)), j_21678}; call(G.hash_224, undefined, t40083, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t40084[] = {sd_21652, Value((1743.0 + q2_21682)), j_21678}; call(G.hash_224, undefined, t40084, uint32_t(3)); }))))))))}; invoke(t40080, NM(165), SITE(25680), t40081, uint32_t(2)); }); });
} }
{ double q2_21683 = 5.0;
for (; (q2_21683 > 0.0); (q2_21683 = (q2_21683 - 1.0))) {
{
double u_21684 = (q2_21683 / 5.0);
(void)({ const Value t40086 = c2_21648; ({ const Value t40087[] = {({ Value t40088 = add(x_21675, Value((lean5_21679 * u_21684))); add(t40088, Value(((side7_21654 * (truthy(double(i32(q2_21683) & i32(1.0))) ? 0.07 : (-0.05))) * len2_21677))); }), ({ Value t40090 = element(Y_21647, i_21674); add(t40090, Value(((len2_21677 * u_21684) * (0.86 + (0.1 * num(({ const Value t40089[] = {sd_21652, Value((1742.0 + q2_21683)), j_21678}; call(G.hash_224, undefined, t40089, uint32_t(3)); }))))))); })}; invoke(t40086, NM(165), SITE(25681), t40087, uint32_t(2)); }); });
}
} }
(void)({ const Value t40091 = c2_21648; invoke(t40091, NM(164), SITE(25682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40093 = ({ const Value t40092[] = {dark5_21662, Value((0.56 * hard_21657))}; call(css12_21649, undefined, t40092, uint32_t(2)); }); set(c2_21648, NM(25), t40093, SITE(25683)); t40093; });
(void)({ const Value t40094 = c2_21648; invoke(t40094, NM(161), SITE(25684), nullptr, uint32_t(0)); });
(void)({ const Value t40095 = c2_21648; invoke(t40095, NM(159), SITE(25685), nullptr, uint32_t(0)); });
for (Walk t40096(G16_21664); t40096.next();) { Value i_21685 = t40096.now();
{
Value x_21686 = add(add(x02_21645, Value((num(i_21685) * num(SP_21646)))), Value(2.0)); Value foot8_21687 = f2410(i_21685, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); Value j_21688 = add(i0_21643, i_21685); double len2_21689 = ({ double t40098 = (num(foot8_21687) - num(element(Y_21647, i_21685))); (t40098 * (0.3 + (0.4 * num(({ const Value t40097[] = {sd_21652, add(Value(1751.0), n3_21641), j_21688}; call(G.hash_224, undefined, t40097, uint32_t(3)); }))))); }); double w_21690 = (1.4 + (len2_21689 * 0.1)); double d_21691 = (((num(({ const Value t40099[] = {sd_21652, add(Value(1752.0), n3_21641), j_21688}; call(G.hash_224, undefined, t40099, uint32_t(3)); })) - 0.5) * len2_21689) * 0.4); Value y_21692 = ({ Value t40100 = element(Y_21647, i_21685); add(t40100, Value(((num(foot8_21687) - num(element(Y_21647, i_21685))) * 0.1))); });
(void)({ const Value t40101 = c2_21648; ({ const Value t40102[] = {x_21686, y_21692}; invoke(t40101, NM(166), SITE(25686), t40102, uint32_t(2)); }); });
(void)({ const Value t40103 = c2_21648; ({ const Value t40104[] = {add(add(x_21686, Value((d_21691 * 0.5))), Value((w_21690 * side7_21654))), add(y_21692, Value((len2_21689 * 0.5)))}; invoke(t40103, NM(165), SITE(25687), t40104, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_21648; ({ const Value t40106[] = {add(add(x_21686, Value(d_21691)), Value(((w_21690 * side7_21654) * 0.6))), add(y_21692, Value(len2_21689))}; invoke(t40105, NM(165), SITE(25688), t40106, uint32_t(2)); }); });
(void)({ const Value t40107 = c2_21648; ({ const Value t40108[] = {add(x_21686, Value((d_21691 * 0.5))), add(y_21692, Value((len2_21689 * 0.55)))}; invoke(t40107, NM(165), SITE(25689), t40108, uint32_t(2)); }); });
(void)({ const Value t40109 = c2_21648; invoke(t40109, NM(164), SITE(25690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40111 = ({ const Value t40110[] = {dark5_21662, Value((0.38 * hard_21657))}; call(css12_21649, undefined, t40110, uint32_t(2)); }); set(c2_21648, NM(25), t40111, SITE(25691)); t40111; });
(void)({ const Value t40112 = c2_21648; invoke(t40112, NM(161), SITE(25692), nullptr, uint32_t(0)); });
(void)({ const Value t40113 = c2_21648; invoke(t40113, NM(159), SITE(25693), nullptr, uint32_t(0)); });
for (Walk t40114(G16_21664); t40114.next();) { Value i_21693 = t40114.now();
{
Value j_21694 = add(i0_21643, i_21693); Value h4_21695 = ({ const Value t40115[] = {sd_21652, add(Value(1753.0), n3_21641), j_21694}; call(G.hash_224, undefined, t40115, uint32_t(3)); }); Value foot8_21696 = f2410(i_21693, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642);
if (less(h4_21695, Value(0.5), 1)) {
continue;
}
double x_21697 = (num(add(x02_21645, Value((num(i_21693) * num(SP_21646))))) - 3.0); Value y_21698 = ({ Value t40117 = element(Y_21647, i_21693); add(t40117, Value(({ double t40116 = (num(foot8_21696) - num(element(Y_21647, i_21693))); (t40116 * (0.24 + (0.4 * num(h4_21695)))); }))); }); double l_21699 = (5.0 + (12.0 * num(h4_21695)));
(void)({ const Value t40118 = c2_21648; ({ const Value t40119[] = {Value(x_21697), y_21698}; invoke(t40118, NM(166), SITE(25694), t40119, uint32_t(2)); }); });
(void)({ const Value t40120 = c2_21648; ({ const Value t40121[] = {Value((x_21697 + l_21699)), add(y_21698, Value((l_21699 * 0.3)))}; invoke(t40120, NM(165), SITE(25695), t40121, uint32_t(2)); }); });
(void)({ const Value t40122 = c2_21648; ({ const Value t40123[] = {Value((x_21697 + (l_21699 * 0.7))), add(y_21698, Value((l_21699 * 0.5)))}; invoke(t40122, NM(165), SITE(25696), t40123, uint32_t(2)); }); });
(void)({ const Value t40124 = c2_21648; invoke(t40124, NM(164), SITE(25697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40129 = ({ const Value t40125[] = {({ const Value t40126[] = {get(L3_21651, NM(274), SITE(25698)), ({ const Value t40127 = L3_21651; ({ const Value t40128[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t40127, NM(267), SITE(25699), t40128, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_21656))))}; call(mixc16_21650, undefined, t40126, uint32_t(3)); }), Value((0.24 * hard_21657))}; call(css12_21649, undefined, t40125, uint32_t(2)); }); set(c2_21648, NM(25), t40129, SITE(25700)); t40129; });
(void)({ const Value t40130 = c2_21648; invoke(t40130, NM(161), SITE(25701), nullptr, uint32_t(0)); });
return undefined;
}
// function 62554
Value w2420(const Call& c) { (void)c;   const Value K_21700 = c.fn->held_()[0]; const Value n3_21701 = c.fn->held_()[1]; const Value z_21702 = c.fn->held_()[2]; const Value i0_21703 = c.fn->held_()[3]; const Value N8_21704 = c.fn->held_()[4]; const Value x02_21705 = c.fn->held_()[5]; const Value dx_21706 = c.fn->held_()[6]; const Value SP_21707 = c.fn->held_()[7]; const Value Y_21708 = c.fn->held_()[8];   
return f2421(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708);
}
// wash2 62583
Value f2426(Value K_21785, Value Y_21786, Value i0_21787, Value N8_21788, Value x02_21789, Value dx_21790, Value SP_21791) { Globals& G = *now_; 
const Value t40289 = K_21785; needObject(t40289); Value c2_21792 = get(t40289, NM(128), SITE(25819)); Value css12_21793 = get(t40289, NM(233), SITE(25820)); Value mixc16_21794 = get(t40289, NM(234), SITE(25821)); Value L3_21795 = get(t40289, NM(171), SITE(25822)); Value busy3_21796 = ({ const Value t40290 = get(K_21785, NM(197), SITE(25823)); ({ const Value t40291[] = {Value(function(w2427, "", 1, {}, 2))}; invoke(t40290, NM(52), SITE(25824), t40291, uint32_t(1)); }); }); Value sd_21798 = get(get(K_21785, NM(119), SITE(25825)), NM(106), SITE(25826)); double z_21799 = 62.0; double m3_21800 = ({ Value t40292 = get(K_21785, NM(181), SITE(25827)); (num(t40292) / num(add(Value(z_21799), get(K_21785, NM(285), SITE(25828))))); }); Value wet7_21801 = ({ const Value t40293[] = {get(get(K_21785, NM(120), SITE(25829)), NM(488), SITE(25830)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t40293, uint32_t(3)); }); Value top2_21802 = Value(array()); Value low9_21803 = Value(array());
{ double i_21820 = 0.0;
for (; less(Value(i_21820), N8_21788, 0); (i_21820 = (i_21820 + 1.0))) {
{
double X_21821 = (num(add(i0_21787, Value(i_21820))) * num(dx_21790)); double on13_21822 = ({ Value t40297 = ({ const Value t40295[] = {({ const Value t40296[] = {sd_21798, Value(1810.0), Value((X_21821 / 900.0))}; call(G.noise_225, undefined, t40296, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_223, undefined, t40295, uint32_t(3)); }); (num(t40297) * num(f2428(X_21821, busy3_21796))); });
if ((on13_21822 < 0.05)) {
{
(void)f2430(top2_21802, c2_21792, low9_21803, css12_21793, K_21785, z_21799, L3_21795, mixc16_21794, wet7_21801, sd_21798, m3_21800);
continue;
}
}
Value x_21823 = add(x02_21789, Value((i_21820 * num(SP_21791)))); Value y_21824 = ({ Value t40299 = element(Y_21786, i_21820); add(t40299, Value(((1.4 + (1.3 * num(({ const Value t40298[] = {sd_21798, Value(1811.0), Value((X_21821 / 46.0))}; call(G.noise_225, undefined, t40298, uint32_t(3)); })))) * m3_21800))); }); double w_21825 = ((((2.2 + (1.2 * num(({ const Value t40300[] = {sd_21798, Value(1813.0), Value((X_21821 / 31.0))}; call(G.noise_225, undefined, t40300, uint32_t(3)); })))) * m3_21800) * 0.62) * on13_21822);
(void)({ const Value t40301 = top2_21802; ({ const Value t40302[] = {listed({x_21823, y_21824, Value(X_21821), Value(on13_21822)})}; invoke(t40301, NM(2), SITE(25831), t40302, uint32_t(1)); }); });
(void)({ const Value t40303 = low9_21803; ({ const Value t40304[] = {listed({x_21823, add(add(y_21824, Value(w_21825)), Value(((0.5 * m3_21800) * on13_21822)))})}; invoke(t40303, NM(2), SITE(25832), t40304, uint32_t(1)); }); });
}
} }
(void)f2430(top2_21802, c2_21792, low9_21803, css12_21793, K_21785, z_21799, L3_21795, mixc16_21794, wet7_21801, sd_21798, m3_21800);
return undefined;
}
// flush2 62584
Value f2430(Value top2_21802, Value c2_21792, Value low9_21803, Value css12_21793, Value K_21785, double z_21799, Value L3_21795, Value mixc16_21794, Value wet7_21801, Value sd_21798, double m3_21800) { Globals& G = *now_; 
if (less(lengthOf(top2_21802, SITE(25839)), Value(3.0), 1)) {
{

(void)f2431(MISSING, c2_21792, top2_21802, low9_21803);
(void)({ const Value t40316 = ({ const Value t40310[] = {({ const Value t40311 = K_21785; ({ const Value t40312[] = {Value(z_21799), ({ const Value t40313 = L3_21795; ({ const Value t40314[] = {({ const Value t40315[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21801}; call(mixc16_21794, undefined, t40315, uint32_t(3)); })}; invoke(t40313, NM(267), SITE(25840), t40314, uint32_t(1)); }); })}; invoke(t40311, NM(284), SITE(25841), t40312, uint32_t(2)); }); })}; call(css12_21793, undefined, t40310, uint32_t(1)); }); set(c2_21792, NM(25), t40316, SITE(25842)); t40316; });
(void)({ const Value t40317 = c2_21792; invoke(t40317, NM(161), SITE(25843), nullptr, uint32_t(0)); });
(void)({ const Value t40318 = c2_21792; invoke(t40318, NM(159), SITE(25844), nullptr, uint32_t(0)); });
(void)({ const Value t40319 = top2_21802; ({ const Value t40320[] = {Value(function(w2433, "", 2, {c2_21792}, 2))}; invoke(t40319, NM(21), SITE(25845), t40320, uint32_t(1)); }); });
{ double i_21816 = (num(lengthOf(top2_21802, SITE(25846))) - 1.0);
for (; (i_21816 >= 0.0); (i_21816 = (i_21816 - 1.0))) {
(void)({ const Value t40322 = c2_21792; ({ const Value t40323[] = {element(element(top2_21802, i_21816), 0.0), ({ Value t40326 = element(element(top2_21802, i_21816), 1.0); add(t40326, Value(({ double t40325 = ((0.1 + (0.22 * num(({ const Value t40324[] = {sd_21798, Value(1812.0), Value(Jround((num(element(element(top2_21802, i_21816), 2.0)) / 3.0)))}; call(G.hash_224, undefined, t40324, uint32_t(3)); })))) * m3_21800); (t40325 * num(element(element(top2_21802, i_21816), 3.0))); }))); })}; invoke(t40322, NM(165), SITE(25847), t40323, uint32_t(2)); }); });
} }
(void)({ const Value t40327 = c2_21792; invoke(t40327, NM(164), SITE(25848), nullptr, uint32_t(0)); });
(void)({ const Value t40332 = ({ const Value t40328[] = {({ const Value t40329[] = {({ const Value t40330 = L3_21795; ({ const Value t40331[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40330, NM(267), SITE(25849), t40331, uint32_t(1)); }); }), get(L3_21795, NM(78), SITE(25850)), Value(0.25)}; call(mixc16_21794, undefined, t40329, uint32_t(3)); })}; call(css12_21793, undefined, t40328, uint32_t(1)); }); set(c2_21792, NM(25), t40332, SITE(25851)); t40332; });
(void)({ const Value t40333 = c2_21792; invoke(t40333, NM(161), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40334 = c2_21792; invoke(t40334, NM(159), SITE(25853), nullptr, uint32_t(0)); });
(void)({ const Value t40335 = top2_21802; ({ const Value t40336[] = {Value(function(w2434, "", 2, {c2_21792}, 2))}; invoke(t40335, NM(21), SITE(25854), t40336, uint32_t(1)); }); });
(void)({ const Value t40338 = ({ const Value t40337[] = {get(K_21785, NM(48), SITE(25855)), Value(0.5)}; call(css12_21793, undefined, t40337, uint32_t(2)); }); set(c2_21792, NM(158), t40338, SITE(25856)); t40338; });
(void)({ const double t40339 = 0.9; set(c2_21792, NM(162), Value(t40339), SITE(25857)); t40339; });
(void)({ const Value t40340 = c2_21792; invoke(t40340, NM(163), SITE(25858), nullptr, uint32_t(0)); });
if (less(wet7_21801, Value(0.1), 1)) {
{
(void)({ const Value t40343 = ({ const Value t40341[] = {({ const Value t40342[] = {get(L3_21795, NM(274), SITE(25859)), G.WHITE9_1882, Value(0.2)}; call(mixc16_21794, undefined, t40342, uint32_t(3)); }), Value((0.4 * num(wet7_21801)))}; call(css12_21793, undefined, t40341, uint32_t(2)); }); set(c2_21792, NM(25), t40343, SITE(25860)); t40343; });
{ double i_21819 = 1.0;
for (; ({ double t40345 = i_21819; (t40345 < (num(lengthOf(top2_21802, SITE(25861))) - 1.0)); }); (void)(i_21819 = (i_21819 + 2.0))) {
(void)({ const Value t40346 = c2_21792; ({ const Value t40347[] = {({ Value t40348 = element(element(top2_21802, i_21819), 0.0); add(t40348, Value(Jmod((num(get(K_21785, NM(123), SITE(25862))) * 14.0), 20.0))); }), ({ const Value t40349[] = {element(element(top2_21802, i_21819), 1.0), element(element(low9_21803, i_21819), 1.0), Value((0.3 + (0.5 * num(({ const Value t40350[] = {Value(i_21819), Value(9.0)}; call(G.hash_224, undefined, t40350, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t40349, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40346, NM(44), SITE(25863), t40347, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40352 = ({ const double t40351 = 0.0; set(low9_21803, NM(54), Value(t40351), SITE(25864)); t40351; }); set(top2_21802, NM(54), Value(t40352), SITE(25865)); t40352; });
return undefined;
}
// great 64422
Value f2498(Value K_22331, Value zr_22332) { Globals& G = *now_; 
if (truthy(get(K_22331, NM(388), SITE(26432)))) {
return undefined;
}
for (Walk t41373(get(K_22331, NM(197), SITE(26433))); t41373.next();) { Value t_22333 = t41373.now();
if ((equal(get(t_22333, NM(56), SITE(26434)), TX(52)) && !truthy(get(t_22333, NM(94), SITE(26435))))) {
for (Walk t41374(({ const Value t41375[] = {K_22331, t_22333}; call(G.greats_1980, undefined, t41375, uint32_t(2)); })); t41374.next();) { Value q2_22334 = t41374.now();
{
if ((equal(zr_22332, Value(480.0)) ? less(get(q2_22334, NM(108), SITE(26436)), Value(260.0), 0) : less(get(q2_22334, NM(108), SITE(26437)), Value(260.0), 3))) {
continue;
}
double m3_22335 = ({ Value t41377 = get(K_22331, NM(181), SITE(26438)); (num(t41377) / num(({ Value t41376 = get(q2_22334, NM(108), SITE(26439)); add(t41376, get(K_22331, NM(285), SITE(26440))); }))); }); Value X_22336 = ({ const Value t41378 = K_22331; ({ const Value t41379[] = {get(q2_22334, NM(77), SITE(26441)), get(q2_22334, NM(108), SITE(26442))}; invoke(t41378, NM(296), SITE(26443), t41379, uint32_t(2)); }); }); double wide4_22337 = (num(add(({ Value t41380 = G.HALF2_1978; element(t41380, get(q2_22334, NM(85), SITE(26444))); }), Value(20.0))) * m3_22335);
if ((less(X_22336, Value((num(get(get(K_22331, NM(82), SITE(26445)), NM(7), SITE(26446))) - wide4_22337)), 0) || less(X_22336, add(get(K_22331, NM(300), SITE(26447)), Value(wide4_22337)), 1))) {
continue;
}
(void)({ const Value t41381 = get(get(get(K_22331, NM(119), SITE(26448)), NM(78), SITE(26449)), NM(1361), SITE(26450)); const Value t41382 = element(t41381, get(q2_22334, NM(85), SITE(26451))); ({ const Value t41383[] = {K_22331, q2_22334, made(SHAPE(33), {X_22336, add(({ const Value t41384 = K_22331; ({ const Value t41385[] = {({ const Value t41386 = get(K_22331, NM(78), SITE(26452)); ({ const Value t41387[] = {get(q2_22334, NM(77), SITE(26453)), get(q2_22334, NM(108), SITE(26454))}; invoke(t41386, NM(53), SITE(26455), t41387, uint32_t(2)); }); }), get(q2_22334, NM(108), SITE(26456))}; invoke(t41384, NM(297), SITE(26457), t41385, uint32_t(2)); }); }), Value(1.0)), Value(m3_22335), ({ const Value t41388[] = {K_22331, get(q2_22334, NM(108), SITE(26458))}; call(G.near23_1820, undefined, t41388, uint32_t(2)); }), ({ const Value t41389 = K_22331; ({ const Value t41390[] = {({ const Value t41391 = K_22331; ({ const Value t41392[] = {get(K_22331, NM(48), SITE(26459)), get(get(K_22331, NM(171), SITE(26460)), NM(274), SITE(26461)), ({ const Value t41393 = K_22331; ({ const Value t41394[] = {get(q2_22334, NM(108), SITE(26462))}; invoke(t41393, NM(292), SITE(26463), t41394, uint32_t(1)); }); })}; invoke(t41391, NM(234), SITE(26464), t41392, uint32_t(3)); }); }), Value(0.7)}; invoke(t41389, NM(233), SITE(26465), t41390, uint32_t(2)); }); }), Value(function(w2499, "r", 1, {q2_22334}, 2))})}; call(t41382, t41381, t41383, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 65331
Value w2543(const Call& c) { (void)c;   const Value c2_22533 = c.fn->held_()[0];   
return ({ const Value t42036 = c2_22533; invoke(t42036, NM(161), SITE(26820), nullptr, uint32_t(0)); });
}
// word3 72659
Value f2684(Value t_23644, double x_23645, double y_23646, double h4_23647, Value on13_23648, double ww_23649, Value P14_23624, Value K_23623, Value L3_23631) { Globals& G = *now_; 
return ({ const Value t44298 = P14_23624; ({ const Value t44299[] = {t_23644, Value(x_23645), Value(y_23646), Value(Jmin(h4_23647, ((ww_23649 / num(lengthOf(t_23644, SITE(28253)))) * 1.7))), ({ const Value t44300 = K_23623; ({ const Value t44301[] = {(f2683(on13_23648) ? ({ const Value t44302 = K_23623; ({ const Value t44303[] = {G.WHITE11_2198, G.WARM11_2197, Value((0.2 * num(get(L3_23631, NM(203), SITE(28254)))))}; invoke(t44302, NM(234), SITE(28255), t44303, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t44300, NM(233), SITE(28256), t44301, uint32_t(2)); }); })}; invoke(t44298, NM(37), SITE(28257), t44299, uint32_t(5)); }); });
}
// function 75789
Value w2809(const Call& c) { (void)c;   const double w_24661 = num(c.fn->held_()[0]);  Value __24677 = c[0]; Value e_24678 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24678) * (w_24661 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24678) * (w_24661 - 0.6)) / 7.0))), Value(4.55)})});
}
// capehouse 77433
Value f2852(Value K_25094, Value P14_25095, Value mat5_25096, Value r_25097, double w_25098, double kind3_25099) { Globals& G = *now_; 
Value white2_25100 = ({ const Value t47300[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25096, undefined, t47300, uint32_t(1)); }); Value th2_25101 = ({ const Value t47301[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25096, undefined, t47301, uint32_t(1)); }); Value sh3_25102 = ({ const Value t47302[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25096, undefined, t47302, uint32_t(1)); }); bool big3_25103 = less(get(P14_25095, NM(235), SITE(29973)), Value(3.0), 1);
(void)({ const Value t47303 = P14_25095; ({ const Value t47304[] = {Value(((-w_25098) / 2.0)), Value(0.0), Value(w_25098), Value(3.2), white2_25100}; invoke(t47303, NM(82), SITE(29974), t47304, uint32_t(5)); }); });
(void)({ const Value t47305 = P14_25095; ({ const Value t47306[] = {listed({listed({Value((((-w_25098) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25098) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25098 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25098 / 2.0) + 0.4)), Value(3.0)})}), th2_25101}; invoke(t47305, NM(245), SITE(29975), t47306, uint32_t(2)); }); });
Value G16_25104 = ((kind3_25099 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25099 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47307(listed({Value((-1.0)), Value(1.0)})); t47307.next();) { Value d_25106 = t47307.now();
(void)({ const Value t47308 = P14_25095; ({ const Value t47309[] = {listed({listed({Value(((num(d_25106) * w_25098) / 2.0)), Value(0.0)}), listed({Value(((num(d_25106) * w_25098) / 2.0)), Value(3.2)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 1.2))), Value(3.0)})}), white2_25100}; invoke(t47308, NM(245), SITE(29976), t47309, uint32_t(2)); }); });
}
(void)({ const Value t47310 = P14_25095; ({ const Value t47311[] = {G16_25104, white2_25100}; invoke(t47310, NM(245), SITE(29977), t47311, uint32_t(2)); }); });
(void)({ const Value t47312 = P14_25095; ({ const Value t47313[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47314[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25096, undefined, t47314, uint32_t(1)); })}; invoke(t47312, NM(82), SITE(29978), t47313, uint32_t(5)); }); });
(void)({ const Value t47315 = P14_25095; ({ const Value t47316[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47317[] = {K_25094, ({ const Value t47318[] = {Value(40.0)}; call(r_25097, undefined, t47318, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47317, uint32_t(2)); })}; invoke(t47315, NM(82), SITE(29979), t47316, uint32_t(5)); }); });
double nw_25105 = std::floor((((w_25098 / 2.0) - 3.4) / 2.4));
for (Walk t47319(listed({Value((-1.0)), Value(1.0)})); t47319.next();) { Value d_25107 = t47319.now();
{ double e_25108 = 0.0;
for (; (e_25108 < nw_25105); (e_25108 = (e_25108 + 1.0))) {
{
double x_25109 = (num(d_25107) * (4.0 + (e_25108 * 2.4)));
(void)({ const Value t47321 = P14_25095; ({ const Value t47322[] = {Value((x_25109 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47323[] = {K_25094, ({ const Value t47324[] = {Value(({ double t47325 = (41.0 + e_25108); (t47325 + (less(d_25107, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25097, undefined, t47324, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47323, uint32_t(2)); })}; invoke(t47321, NM(82), SITE(29980), t47322, uint32_t(5)); }); });
if (big3_25103) {
{
(void)({ const Value t47326 = P14_25095; ({ const Value t47327[] = {Value((x_25109 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25102}; invoke(t47326, NM(82), SITE(29981), t47327, uint32_t(5)); }); });
(void)({ const Value t47328 = P14_25095; ({ const Value t47329[] = {Value((x_25109 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25102}; invoke(t47328, NM(82), SITE(29982), t47329, uint32_t(5)); }); });
(void)({ const Value t47330 = P14_25095; ({ const Value t47331[] = {listed({listed({listed({Value(x_25109), Value(1.0)}), listed({Value(x_25109), Value(2.5)})}), listed({listed({Value((x_25109 - 0.5)), Value(1.75)}), listed({Value((x_25109 + 0.5)), Value(1.75)})})}), white2_25100, Value(0.7)}; invoke(t47330, NM(246), SITE(29983), t47331, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47332 = P14_25095; ({ const Value t47333[] = {Value((((-w_25098) / 2.0) - 0.8)), Value(0.0), Value((w_25098 + 1.6)), Value(0.3), ({ const Value t47334[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25096, undefined, t47334, uint32_t(1)); })}; invoke(t47332, NM(82), SITE(29984), t47333, uint32_t(5)); }); });
return undefined;
}
// function 83365
Value w2920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25755 = c[0]; Value dim12_25756 = c[1]; Value put6_25757 = c[2]; 
(void)({ const Value t48693[] = {G.HEAP_2519, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25757, undefined, t48693, uint32_t(2)); });
(void)({ const Value t48694[] = {G.TUB_2520, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25757, undefined, t48694, uint32_t(2)); });
(void)({ const Value t48695 = c2_25755; invoke(t48695, NM(159), SITE(30770), nullptr, uint32_t(0)); });
{ double x_25758 = (-6.0);
for (; (x_25758 < 3.0); (void)(x_25758 = (x_25758 + 1.8))) {
{
(void)({ const Value t48697 = c2_25755; ({ const Value t48698[] = {Value(x_25758), Value(1.3)}; invoke(t48697, NM(166), SITE(30771), t48698, uint32_t(2)); }); });
(void)({ const Value t48699 = c2_25755; ({ const Value t48700[] = {Value(x_25758), Value(3.0)}; invoke(t48699, NM(165), SITE(30772), t48700, uint32_t(2)); }); });
}
} }
(void)({ const Value t48701 = c2_25755; invoke(t48701, NM(163), SITE(30773), nullptr, uint32_t(0)); });
return undefined;
}
// function 83496
Value w2937(const Call& c) { (void)c;     Value x_25894 = c[0]; 
return listed({listed({x_25894, Value(0.0)}), listed({x_25894, Value(0.8)})});
}
// towers 88929
Value f3043(Value K_26790, Value Q2_26791, Value z_26792, Value o_26793) { Globals& G = *now_; 
const Value t51143 = listOf(({ const Value t51142[] = {K_26790, z_26792, Value(46.0)}; call(G.span3_2737, undefined, t51142, uint32_t(3)); })); Value x02_26794 = element(t51143, 0.0); Value x12_26795 = element(t51143, 1.0); Value a2_26796 = ({ const Value t51144 = Q2_26791; ({ const Value t51145[] = {z_26792}; invoke(t51144, NM(95), SITE(32184), t51145, uint32_t(1)); }); }); Value b_26797 = ({ const Value t51146 = Q2_26791; ({ const Value t51147[] = {z_26792}; invoke(t51146, NM(96), SITE(32185), t51147, uint32_t(1)); }); }); double i0_26798 = std::floor((Jmax(num(x02_26794), num(a2_26796)) / num(get(o_26793, NM(1601), SITE(32186))))); double i1_26799 = std::ceil((Jmin(num(x12_26795), num(b_26797)) / num(get(o_26793, NM(1601), SITE(32187)))));
{ Box* i_26800 = box(Value(i0_26798));
for (bool t51148 = false;; t51148 = true) { if (t51148) { i_26800 = box(i_26800->v); (i_26800->v = Value((num(i_26800->v) + 1.0)));
 } if (!less(i_26800->v, Value(i1_26799), 2)) break;
{

if (({ Value t51150 = f3044(0.0, Q2_26791, z_26792, i_26800); less(t51150, ({ const Value t51149 = get(o_26793, NM(60), SITE(32188)); !t51149.none() ? t51149 : Value(0.85); }), 1); })) {
continue;
}
double X_26803 = ({ Value t51152 = ({ Value t51151 = add(i_26800->v, Value(0.5)); add(t51151, Value((0.3 * (num(f3044(1.0, Q2_26791, z_26792, i_26800)) - 0.5)))); }); (num(t51152) * num(get(o_26793, NM(1601), SITE(32189)))); }); Value D9_26804 = ({ Obj* t51153 = object(1); copyInto(t51153, f3039(Q2_26791, z_26792, (({ double t51154 = f3045(num(i_26800->v), Q2_26791, z_26792, o_26793); (t51154 == f3045((num(i_26800->v) - 1.0), Q2_26791, z_26792, o_26793)); }) ? (f3045(num(i_26800->v), Q2_26791, z_26792, o_26793) + 1.0) : f3045(num(i_26800->v), Q2_26791, z_26792, o_26793)), o_26793)); Value{t51153}; });
if ((({ double t51155 = (X_26803 - (num(get(D9_26804, NM(4), SITE(32190))) / 2.0)); less(Value(t51155), add(a2_26796, Value(3.0)), 0); }) || ({ double t51156 = (X_26803 + (num(get(D9_26804, NM(4), SITE(32191))) / 2.0)); (t51156 > (num(b_26797) - 3.0)); }))) {
continue;
}
Value most_26805 = ({ const Value t51157 = Q2_26791; ({ const Value t51158[] = {Value(X_26803), z_26792}; invoke(t51157, NM(1597), SITE(32192), t51158, uint32_t(2)); }); });
if (less(get(D9_26804, NM(182), SITE(32193)), most_26805, 1)) {
{
if (less(most_26805, Value(7.0), 0)) {
continue;
}
(void)({ const double t51159 = Jmax(6.0, (std::floor((num(most_26805) / 12.0)) * 12.0)); set(D9_26804, NM(182), Value(t51159), SITE(32194)); t51159; });
}
}
(void)({ Value t51164 = ({ Value t51163 = ({ const Value t51160 = Q2_26791; ({ const Value t51161[] = {Value(X_26803)}; invoke(t51160, NM(364), SITE(32195), t51161, uint32_t(1)); }); }); add(t51163, ({ const Value t51162 = get(o_26793, NM(645), SITE(32196)); truthy(t51162) ? t51162 : Value(0.0); })); }); f3041(K_26790, Q2_26791, D9_26804, Value(X_26803), z_26792, t51164, ((equal(get(o_26793, NM(56), SITE(32197)), TX(2107)) && less(f3044(8.0, Q2_26791, z_26792, i_26800), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51165 = get(o_26793, NM(1098), SITE(32198)); !equal(t51165, ({ 0.0; undefined; })); })) {
(void)f3046(K_26790, Q2_26791, D9_26804, X_26803, z_26792, o_26793);
}
if (truthy(({ const Value t51168 = ({ const Value t51167 = get(o_26793, NM(971), SITE(32199)); !truthy(t51167) ? t51167 : Value(({ Value t51166 = f3044(5.0, Q2_26791, z_26792, i_26800); less(t51166, get(o_26793, NM(971), SITE(32200)), 0); })); }); !truthy(t51168) ? t51168 : Value(less(get(D9_26804, NM(182), SITE(32201)), Value(40.0), 1)); }))) {
(void)({ double t51174 = (X_26803 + (({ double t51169 = (num(f3044(6.0, Q2_26791, z_26792, i_26800)) - 0.5); (t51169 * num(get(D9_26804, NM(4), SITE(32202)))); }) * 0.8)); Value t51175 = ({ const Value t51170 = Q2_26791; ({ const Value t51171[] = {Value(X_26803)}; invoke(t51170, NM(364), SITE(32203), t51171, uint32_t(1)); }); }); double t51176 = ({ double t51173 = (num(get(D9_26804, NM(182), SITE(32204))) - 4.0); Jmin(t51173, num(({ const Value t51172[] = {K_26790, z_26792}; call(G.up2_2750, undefined, t51172, uint32_t(2)); }))); }); f3047(K_26790, t51174, z_26792, t51175, t51176, f3044(7.0, Q2_26791, z_26792, i_26800)); });
}
}
} }
return undefined;
}
// function 88991
Value w3054(const Call& c) { (void)c;   const Value c2_26863 = c.fn->held_()[0];   
return ({ const Value t51295 = c2_26863; invoke(t51295, NM(161), SITE(32282), nullptr, uint32_t(0)); });
}
// r 89936
Value f3159(double n3_27488, Value Q2_27476, double z_27477, Box* i_27482) { Globals& G = *now_; 
return ({ const Value t52830[] = {get(Q2_27476, NM(106), SITE(33178)), Value((7600.0 + n3_27488)), Value(double(i32(z_27477) | i32(0.0))), i_27482->v}; call(G.hash_224, undefined, t52830, uint32_t(4)); });
}
// paint 90535
Value w3229(const Call& c) { (void)c;     Value q2_27946 = c[0]; 
return q2_27946;
}
// live 91309
Value f3266(Value K_28307, Value q2_28308, Value S37_28309, Value i_28310, Value k_28311, Value X_28312, Value x_28313, Value y_28314, double m3_28315, Value p_28316, Value T4_28317) { Globals& G = *now_; 
Value P14_28318 = ({ const Value t54596[] = {K_28307, x_28313, y_28314, Value(m3_28315), ({ const Value t54597 = K_28307; ({ const Value t54598[] = {G.BLACK17_2808, Value(0.5)}; invoke(t54597, NM(233), SITE(34327), t54598, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t54596, uint32_t(5)); }); const Value t54599 = K_28307; needObject(t54599); Value c2_28319 = get(t54599, NM(128), SITE(34328)); Value time_28320 = get(t54599, NM(123), SITE(34329)); Value d_28321 = element(get(S37_28309, NM(217), SITE(34330)), i_28310); bool pump_28322 = (std::fabs(num(d_28321)) > 0.012); double h4_28323 = Jround((1013.0 * num(p_28316)));
(void)({ const double t54600 = 0.8; set(c2_28319, NM(162), Value(t54600), SITE(34331)); t54600; });
if (equal(k_28311, TX(2168))) {
{
bool on13_28324 = ((pump_28322 && (Jmod((num(time_28320) * 2.0), 1.0) < 0.7)) || !pump_28322); Value u_28325 = ({ const Value t54601[] = {q2_28308, i_28310}; call(G.role_2815, undefined, t54601, uint32_t(2)); }); Value t1_28326 = (truthy(get(q2_28308, NM(84), SITE(34332))) ? add(Value(h4_28323), TX(2104)) : TX(2170)); Value t2_28327 = (truthy(get(q2_28308, NM(84), SITE(34334))) ? (pump_28322 ? (less(d_28321, Value(0.0), 1) ? TX(2171) : TX(2172)) : (less(p_28316, Value(0.97), 1) ? TX(2173) : (less(p_28316, Value(0.06), 0) ? TX(2174) : TX(2175)))) : (less(element(get(S37_28309, NM(1591), SITE(34333)), i_28310), Value(0.3), 1) ? TX(2176) : TX(2175)));
(void)({ const Value t54602 = P14_28318; ({ const Value t54603[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t54604 = K_28307; ({ const Value t54605[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t54604, NM(233), SITE(34335), t54605, uint32_t(2)); }); }), Value(true)}; invoke(t54602, NM(82), SITE(34336), t54603, uint32_t(6)); }); });
if (on13_28324) {
(void)({ const Value t54606 = P14_28318; ({ const Value t54607[] = {t2_28327, Value(3.15), Value(2.1), Value(0.56), ({ const Value t54608 = K_28307; ({ const Value t54609[] = {T4_28317}; invoke(t54608, NM(233), SITE(34337), t54609, uint32_t(1)); }); })}; invoke(t54606, NM(37), SITE(34338), t54607, uint32_t(5)); }); });
}
(void)({ const Value t54610 = P14_28318; ({ const Value t54611[] = {t1_28326, Value(3.15), Value(3.45), Value(0.86), ({ const Value t54612 = K_28307; ({ const Value t54613[] = {({ const Value t54614 = K_28307; ({ const Value t54615[] = {T4_28317, G.WHITE19_2807, Value(0.4)}; invoke(t54614, NM(234), SITE(34339), t54615, uint32_t(3)); }); })}; invoke(t54612, NM(233), SITE(34340), t54613, uint32_t(1)); }); })}; invoke(t54610, NM(37), SITE(34341), t54611, uint32_t(5)); }); });
double w_28328 = 3.7;
(void)({ const Value t54616 = P14_28318; ({ const Value t54617[] = {Value(1.3), Value(3.0), Value(w_28328), Value(0.18), ({ const Value t54618 = K_28307; ({ const Value t54619[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t54618, NM(233), SITE(34342), t54619, uint32_t(1)); }); }), Value(false)}; invoke(t54616, NM(82), SITE(34343), t54617, uint32_t(6)); }); });
(void)({ const Value t54620 = P14_28318; ({ const Value t54621[] = {Value(1.3), Value(3.0), Value((w_28328 * num(({ const Value t54622[] = {p_28316}; call(G.clamp4_220, undefined, t54622, uint32_t(1)); })))), Value(0.18), ({ const Value t54623 = K_28307; ({ const Value t54624[] = {T4_28317}; invoke(t54623, NM(233), SITE(34344), t54624, uint32_t(1)); }); }), Value(false)}; invoke(t54620, NM(82), SITE(34345), t54621, uint32_t(6)); }); });
(void)({ u_28325; undefined; });
Value dark5_28330 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_28331 = (less(get(q2_28308, NM(84), SITE(34346)), Value(0.0), 0) ? ({ const Value t54625[] = {K_28307, q2_28308}; call(G.nextAir_2829, undefined, t54625, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t54627 = less(({ const Value t54626[] = {q2_28308, i_28310}; call(G.role_2815, undefined, t54626, uint32_t(2)); }), Value(2.0), 0); !t54627 ? Value(t54627) : get(q2_28308, NM(84), SITE(34347)); }))) {
(void)f3267((less(get(q2_28308, NM(84), SITE(34350)), Value(0.0), 1) ? ({ const Value t54628 = get(q2_28308, NM(64), SITE(34348)); invoke(t54628, NM(1563), SITE(34349), nullptr, uint32_t(0)); }) : ({ const Value t54629 = far7_28331; truthy(t54629) ? t54629 : TX(2177); })), 0.6, dark5_28330, P14_28318, K_28307);
} else {
(void)f3267((less(get(q2_28308, NM(84), SITE(34358)), Value(0.0), 0) ? (equal(u_28325, Value(3.0)) ? TX(2178) : TX(2177)) : (truthy(get(q2_28308, NM(84), SITE(34357))) ? add(TX(2179), ({ const Value t54630 = get(q2_28308, NM(64), SITE(34351)); invoke(t54630, NM(1563), SITE(34352), nullptr, uint32_t(0)); })) : (equal(({ Value t54636; t54636 = ({ const Value t54637 = get(q2_28308, NM(1583), SITE(34355)); if (t54637.none()) goto L54635; get(t54637, NM(56), SITE(34356)); }); L54635: t54636; }), TX(1784)) ? TX(2180) : add(TX(2181), ({ Value t54634 = made(SHAPE(503), {TX(2182), TX(2183), TX(2184)}); element(t54634, ({ Value t54632; t54632 = ({ const Value t54633 = get(q2_28308, NM(1583), SITE(34353)); if (t54633.none()) goto L54631; get(t54633, NM(56), SITE(34354)); }); L54631: t54632; })); }))))), 0.54, dark5_28330, P14_28318, K_28307);
}
}
} else {
if (equal(k_28311, TX(2185))) {
{
double a2_28335 = (M_PI * (1.25 - (1.5 * num(({ const Value t54638[] = {Value((num(p_28316) * 1.013))}; call(G.clamp4_220, undefined, t54638, uint32_t(1)); }))))); double sh3_28336 = (pump_28322 ? (0.012 * std::sin((num(time_28320) * 31.0))) : 0.0);
(void)({ const Value t54639 = P14_28318; ({ const Value t54640[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_28335)))), Value((3.2 - (0.25 * std::sin(a2_28335))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_28335 + sh3_28336))))), Value((3.2 + (1.18 * std::sin((a2_28335 + sh3_28336)))))})})}), ({ const Value t54641 = K_28307; ({ const Value t54642[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t54641, NM(233), SITE(34359), t54642, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_28315)))}; invoke(t54639, NM(246), SITE(34360), t54640, uint32_t(3)); }); });
(void)({ const Value t54643 = P14_28318; ({ const Value t54644[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t54645 = K_28307; ({ const Value t54646[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t54645, NM(233), SITE(34361), t54646, uint32_t(1)); }); }), Value(false)}; invoke(t54643, NM(231), SITE(34362), t54644, uint32_t(5)); }); });
for (Walk t54647(listed({listed({Value(0.0), Value(less(p_28316, Value(0.1), 0)), G.RED14_2809}), listed({Value(1.0), Value(pump_28322), G.AMBER_2684}), listed({Value(2.0), Value(less(p_28316, Value(0.95), 1)), G.GREEN3_2810})})); t54647.next();) { const Value t54648 = listOf(t54647.now()); Value e_28337 = element(t54648, 0.0); Value on13_28338 = element(t54648, 1.0); Value q__28339 = element(t54648, 2.0);
{
(void)({ const Value t54649 = P14_28318; ({ const Value t54650[] = {add(Value(2.2), e_28337), Value(3.9), Value(0.22), ({ const Value t54651 = K_28307; ({ const Value t54652[] = {q__28339, Value((truthy(on13_28338) ? 1.0 : 0.22))}; invoke(t54651, NM(233), SITE(34363), t54652, uint32_t(2)); }); }), Value(false)}; invoke(t54649, NM(231), SITE(34364), t54650, uint32_t(5)); }); });
if (truthy(on13_28338)) {
(void)({ const Value t54653[] = {K_28307, ({ const Value t54654 = P14_28318; ({ const Value t54655[] = {add(Value(2.2), e_28337)}; invoke(t54654, NM(83), SITE(34365), t54655, uint32_t(1)); }); }), ({ const Value t54656 = P14_28318; ({ const Value t54657[] = {Value(3.9)}; invoke(t54656, NM(241), SITE(34366), t54657, uint32_t(1)); }); }), Value((1.1 * m3_28315)), q__28339, Value(0.5)}; call(G.glow2_2239, undefined, t54653, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_28311, TX(2186))) {
for (Walk t54658(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t54658.next();) { Value e_28340 = t54658.now();
{
Value a2_28341 = add(Value((num(time_28320) * (pump_28322 ? 16.0 : 1.2))), e_28340);
(void)({ const Value t54659 = P14_28318; ({ const Value t54660[] = {listed({listed({listed({Value((num(e_28340) - (0.5 * std::cos(num(a2_28341))))), Value((2.5 - (0.5 * std::sin(num(a2_28341)))))}), listed({add(e_28340, Value((0.5 * std::cos(num(a2_28341))))), Value((2.5 + (0.5 * std::sin(num(a2_28341)))))})})}), ({ const Value t54661 = K_28307; ({ const Value t54662[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t54661, NM(233), SITE(34367), t54662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_28315)))}; invoke(t54659, NM(246), SITE(34368), t54660, uint32_t(3)); }); });
}
}
} else {
if (equal(k_28311, TX(2187))) {
{
Value id_28342 = add(Value((num(({ const Value t54663[] = {q2_28308}; call(G.sum2_2827, undefined, t54663, uint32_t(1)); })) * 7.0)), i_28310); bool near13_28343 = (std::fabs((num(get(K_28307, NM(846), SITE(34369))) - num(X_28312))) < 16.0); Value L3_28344 = f3065(id_28342);
(void)({ const Value t54664 = c2_28319; invoke(t54664, NM(31), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const Value t54665 = c2_28319; invoke(t54665, NM(159), SITE(34371), nullptr, uint32_t(0)); });
(void)({ const Value t54666 = c2_28319; ({ const Value t54667[] = {({ const Value t54668 = P14_28318; ({ const Value t54669[] = {Value((-4.2))}; invoke(t54668, NM(83), SITE(34372), t54669, uint32_t(1)); }); }), ({ const Value t54670 = P14_28318; ({ const Value t54671[] = {Value(4.3)}; invoke(t54670, NM(241), SITE(34373), t54671, uint32_t(1)); }); }), Value((8.4 * m3_28315)), Value((2.86 * m3_28315))}; invoke(t54666, NM(214), SITE(34374), t54667, uint32_t(4)); }); });
(void)({ const Value t54672 = c2_28319; invoke(t54672, NM(290), SITE(34375), nullptr, uint32_t(0)); });
(void)({ Value t54680 = ({ const Value t54673 = P14_28318; ({ const Value t54674[] = {Value((-0.7))}; invoke(t54673, NM(83), SITE(34376), t54674, uint32_t(1)); }); }); Value t54681 = ({ const Value t54675 = P14_28318; ({ const Value t54676[] = {Value(0.62)}; invoke(t54675, NM(241), SITE(34377), t54676, uint32_t(1)); }); }); f523(c2_28319, t54680, t54681, Value(m3_28315), ({ Obj* t54677 = object(9); copyInto(t54677, L3_28344); t54677->put(NM(135), Value(1.0)); t54677->put(NM(114), Value(1.0)); t54677->put(NM(113), (near13_28343 ? TX(959) : TX(674))); t54677->put(NM(57), (near13_28343 ? ({ 0.0; undefined; }) : TX(623))); t54677->put(NM(291), Value(function(w3268, "tint", 1, {K_28307}, 2))); t54677->put(NM(48), ({ const Value t54678 = K_28307; ({ const Value t54679[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t54678, NM(233), SITE(34378), t54679, uint32_t(2)); }); })); t54677->put(NM(122), add(time_28320, id_28342)); t54677->put(NM(123), add(time_28320, id_28342)); Value{t54677}; })); });
(void)({ const Value t54682 = c2_28319; invoke(t54682, NM(38), SITE(34379), nullptr, uint32_t(0)); });
if (less(({ const Value t54683[] = {id_28342, Value(3.0)}; call(G.hash_224, undefined, t54683, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t54688 = ({ const Value t54684 = P14_28318; ({ const Value t54685[] = {Value(2.9)}; invoke(t54684, NM(83), SITE(34380), t54685, uint32_t(1)); }); }); f3073(K_28307, t54688, (num(({ const Value t54686 = P14_28318; ({ const Value t54687[] = {Value(1.44)}; invoke(t54686, NM(241), SITE(34381), t54687, uint32_t(1)); }); })) - (0.8 * m3_28315)), m3_28315, id_28342); });
}
}
} else {
if ((equal(k_28311, TX(2188)) && pump_28322)) {
for (Walk t54689(listed({Value((-2.6)), Value(2.4)})); t54689.next();) { Value e_28346 = t54689.now();
(void)({ const Value t54690 = P14_28318; ({ const Value t54691[] = {Value((num(e_28346) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t54692 = K_28307; ({ const Value t54693[] = {G.AMBER_2684, Value(((Jmod((num(time_28320) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t54692, NM(233), SITE(34382), t54693, uint32_t(2)); }); }), Value(false)}; invoke(t54690, NM(82), SITE(34383), t54691, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// span7 92767
Value f3330(double G16_28794, Value K_28731, Value PX_28745, Value z_28733, Value box10_28750, Value dz_28744, Value f3_28743, Value right_28749) { 
return listed({Value((std::floor((({ Value t55847 = get(K_28731, NM(77), SITE(35053)); (num(t55847) - (({ double t55846 = ({ Value t55845 = ({ const Value t55844[] = {get(K_28731, NM(77), SITE(35054)), z_28733}; call(PX_28745, undefined, t55844, uint32_t(2)); }); (num(t55845) - num(get(box10_28750, NM(7), SITE(35055)))); }); (t55846 * num(add(z_28733, dz_28744))); }) / num(f3_28743))); }) / G16_28794)) - 2.0)), Value((std::ceil((num(({ Value t55850 = get(K_28731, NM(77), SITE(35056)); add(t55850, Value((({ double t55849 = (num(right_28749) - num(({ const Value t55848[] = {get(K_28731, NM(77), SITE(35057)), z_28733}; call(PX_28745, undefined, t55848, uint32_t(2)); }))); (t55849 * num(add(z_28733, dz_28744))); }) / num(f3_28743)))); })) / G16_28794)) + 2.0))});
}
// r 92849
Value f3337(double n3_28871, Value world_28855, Box* e_28861, Box* i_28867) { Globals& G = *now_; 
return ({ const Value t55915[] = {get(world_28855, NM(106), SITE(35113)), add(add(Value(3400.0), e_28861->v), Value((n3_28871 * 9.0))), i_28867->v}; call(G.hash_224, undefined, t55915, uint32_t(3)); });
}
// slimtower 95110
Value f3439(Value K_29648, double X_29649, double D9_29650) { Globals& G = *now_; if (missing(D9_29650)) D9_29650 = 2500.0; 
const Value t57459 = K_29648; needObject(t57459); Value L3_29651 = get(t57459, NM(171), SITE(36096)); Value mixc16_29652 = get(t57459, NM(234), SITE(36097)); Value css12_29653 = get(t57459, NM(233), SITE(36098)); Value tone3_29654 = get(t57459, NM(284), SITE(36099)); Value c2_29655 = get(t57459, NM(128), SITE(36100)); double m3_29656 = ({ Value t57460 = get(K_29648, NM(181), SITE(36101)); (num(t57460) / num(add(Value(D9_29650), get(K_29648, NM(285), SITE(36102))))); }); Value x_29657 = ({ const Value t57461 = K_29648; ({ const Value t57462[] = {Value(X_29649), Value(D9_29650)}; invoke(t57461, NM(296), SITE(36103), t57462, uint32_t(2)); }); });
if ((less(x_29657, Value((num(get(get(K_29648, NM(82), SITE(36104)), NM(7), SITE(36105))) - (60.0 * m3_29656))), 0) || less(x_29657, add(get(K_29648, NM(300), SITE(36106)), Value((60.0 * m3_29656))), 1))) {
return undefined;
}
Value n3_29658 = ({ const Value t57463[] = {K_29648}; call(G.eve3_2962, undefined, t57463, uint32_t(1)); }); Value P14_29659 = ({ const Value t57464[] = {K_29648, x_29657, ({ const Value t57465 = K_29648; ({ const Value t57466[] = {Value((num(({ const Value t57467 = get(K_29648, NM(119), SITE(36107)); ({ const Value t57468[] = {Value(X_29649)}; invoke(t57467, NM(40), SITE(36108), t57468, uint32_t(1)); }); })) - 4.0)), Value(D9_29650)}; invoke(t57465, NM(297), SITE(36109), t57466, uint32_t(2)); }); }), Value(m3_29656), TX(1443)}; call(G.pen6_2953, undefined, t57464, uint32_t(5)); }); double day17_29660 = double(i32(std::floor(num(({ Value t57469 = get(get(K_29648, NM(119), SITE(36110)), NM(351), SITE(36111)); add(t57469, Value((num(get(get(K_29648, NM(121), SITE(36112)), NM(122), SITE(36113))) / 24.0))); })))) & i32(1.0)); Value col_29661 = (truthy(day17_29660) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_29662 = ({ const Value t57470[] = {({ const Value t57471[] = {({ const Value t57472[] = {Value(D9_29650), ({ const Value t57473 = L3_29651; ({ const Value t57474[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t57473, NM(267), SITE(36114), t57474, uint32_t(1)); }); })}; call(tone3_29654, undefined, t57472, uint32_t(2)); }), get(L3_29651, NM(78), SITE(36115)), Value((0.34 * (1.0 - num(get(L3_29651, NM(263), SITE(36116))))))}; call(mixc16_29652, undefined, t57471, uint32_t(3)); }), col_29661, Value((0.62 * num(n3_29658)))}; call(mixc16_29652, undefined, t57470, uint32_t(3)); }); Value sx_29664 = get(get(get(K_29648, NM(321), SITE(36117)), NM(262), SITE(36118)), NM(327), SITE(36119)); Value l_29665 = Value(array());
if (less(n3_29658, Value(0.05), 1)) {
(void)({ const Value t57475[] = {K_29648, x_29657, ({ const Value t57476 = P14_29659; ({ const Value t57477[] = {Value(330.0)}; invoke(t57476, NM(241), SITE(36120), t57477, uint32_t(1)); }); }), Value((230.0 * m3_29656)), col_29661, Value((0.26 * num(n3_29658)))}; call(G.glow2_2239, undefined, t57475, uint32_t(6)); });
}
{ double h4_29670 = 0.0;
for (; (h4_29670 <= 497.0); (void)(h4_29670 = (h4_29670 + 41.4))) {
(void)({ const Value t57479 = l_29665; ({ const Value t57480[] = {listed({Value((-num(f3440(h4_29670)))), Value(h4_29670)})}; invoke(t57479, NM(2), SITE(36121), t57480, uint32_t(1)); }); });
} }
{ double h4_29671 = 497.0;
for (; (h4_29671 >= (-1.0)); (void)(h4_29671 = (h4_29671 - 41.4))) {
(void)({ const Value t57482 = l_29665; ({ const Value t57483[] = {listed({f3440(Jmax(0.0, h4_29671)), Value(h4_29671)})}; invoke(t57482, NM(2), SITE(36122), t57483, uint32_t(1)); }); });
} }
Value g_29666 = ({ const Value t57484 = c2_29655; ({ const Value t57485[] = {Value((num(x_29657) - (26.0 * m3_29656))), Value(0.0), add(x_29657, Value((26.0 * m3_29656))), Value(0.0)}; invoke(t57484, NM(265), SITE(36123), t57485, uint32_t(4)); }); }); double s2_29667 = std::sin((num(sx_29664) - (num(({ const Value t57486 = get(K_29648, NM(119), SITE(36124)); ({ const Value t57487[] = {get(K_29648, NM(77), SITE(36125))}; invoke(t57486, NM(411), SITE(36126), t57487, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t57488 = g_29666; ({ const Value t57489[] = {Value(((s2_29667 > 0.0) ? 1.0 : 0.0)), ({ const Value t57490[] = {({ const Value t57491[] = {body3_29662, G.WHITE23_2942, Value((0.24 * num(get(L3_29651, NM(263), SITE(36127)))))}; call(mixc16_29652, undefined, t57491, uint32_t(3)); })}; call(css12_29653, undefined, t57490, uint32_t(1)); })}; invoke(t57488, NM(43), SITE(36128), t57489, uint32_t(2)); }); });
(void)({ const Value t57492 = g_29666; ({ const Value t57493[] = {Value(((s2_29667 > 0.0) ? 0.0 : 1.0)), ({ const Value t57494[] = {({ const Value t57495[] = {body3_29662, get(L3_29651, NM(78), SITE(36129)), Value(0.34)}; call(mixc16_29652, undefined, t57495, uint32_t(3)); })}; call(css12_29653, undefined, t57494, uint32_t(1)); })}; invoke(t57492, NM(43), SITE(36130), t57493, uint32_t(2)); }); });
(void)({ const Value t57496 = P14_29659; ({ const Value t57497[] = {l_29665, g_29666, Value(false)}; invoke(t57496, NM(245), SITE(36131), t57497, uint32_t(3)); }); });
Value net4_29668 = Value(array());
{ double h4_29672 = 6.0;
for (; (h4_29672 < 490.0); (void)(h4_29672 = (h4_29672 + 24.0))) {
{
Value a2_29673 = f3440(h4_29672); Value b_29674 = f3440((h4_29672 + 24.0));
(void)({ const Value t57499 = net4_29668; ({ const Value t57500[] = {listed({listed({Value((-num(a2_29673))), Value(h4_29672)}), listed({Value((num(a2_29673) * 0.1)), Value((h4_29672 + 24.0))})}), listed({listed({Value(((-num(a2_29673)) * 0.1)), Value(h4_29672)}), listed({b_29674, Value((h4_29672 + 24.0))})}), listed({listed({a2_29673, Value(h4_29672)}), listed({Value(((-num(a2_29673)) * 0.1)), Value((h4_29672 + 24.0))})}), listed({listed({Value((num(a2_29673) * 0.1)), Value(h4_29672)}), listed({Value((-num(b_29674))), Value((h4_29672 + 24.0))})})}; invoke(t57499, NM(2), SITE(36132), t57500, uint32_t(4)); }); });
}
} }
(void)({ const Value t57501 = P14_29659; ({ const Value t57502[] = {net4_29668, ({ const Value t57503[] = {({ const Value t57504[] = {body3_29662, get(L3_29651, NM(78), SITE(36133)), Value(0.4)}; call(mixc16_29652, undefined, t57504, uint32_t(3)); }), Value(0.5)}; call(css12_29653, undefined, t57503, uint32_t(2)); }), Value(0.55)}; invoke(t57501, NM(246), SITE(36134), t57502, uint32_t(3)); }); });
(void)({ const Value t57505 = P14_29659; ({ const Value t57506[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t57507[] = {({ const Value t57508[] = {body3_29662, G.WHITE23_2942, Value((0.3 * num(get(L3_29651, NM(263), SITE(36135)))))}; call(mixc16_29652, undefined, t57508, uint32_t(3)); })}; call(css12_29653, undefined, t57507, uint32_t(1)); }), Value(false)}; invoke(t57505, NM(245), SITE(36136), t57506, uint32_t(3)); }); });
(void)({ const Value t57509 = P14_29659; ({ const Value t57510[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t57511[] = {({ const Value t57512[] = {body3_29662, G.WHITE23_2942, Value((0.3 * num(get(L3_29651, NM(263), SITE(36137)))))}; call(mixc16_29652, undefined, t57512, uint32_t(3)); })}; call(css12_29653, undefined, t57511, uint32_t(1)); }), Value(false)}; invoke(t57509, NM(245), SITE(36138), t57510, uint32_t(3)); }); });
(void)({ const Value t57513 = P14_29659; ({ const Value t57514[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t57515[] = {({ const Value t57516[] = {({ const Value t57517[] = {({ const Value t57518 = L3_29651; ({ const Value t57519[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t57518, NM(267), SITE(36139), t57519, uint32_t(1)); }); }), get(L3_29651, NM(274), SITE(36140)), Value(0.4)}; call(mixc16_29652, undefined, t57517, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_29658}; call(mixc16_29652, undefined, t57516, uint32_t(3)); })}; call(css12_29653, undefined, t57515, uint32_t(1)); }), Value(false)}; invoke(t57513, NM(82), SITE(36141), t57514, uint32_t(6)); }); });
(void)({ const Value t57520 = P14_29659; ({ const Value t57521[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t57522[] = {({ const Value t57523[] = {body3_29662, get(L3_29651, NM(78), SITE(36142)), Value(0.1)}; call(mixc16_29652, undefined, t57523, uint32_t(3)); })}; call(css12_29653, undefined, t57522, uint32_t(1)); }), Value(false)}; invoke(t57520, NM(245), SITE(36143), t57521, uint32_t(3)); }); });
if (less(n3_29658, Value(0.05), 1)) {
for (Walk t57524(listed({Value(634.0), Value(497.0)})); t57524.next();) { Value h4_29675 = t57524.now();
{
(void)({ const Value t57526 = ({ const Value t57525[] = {G.WHITE23_2942, Value((num(n3_29658) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_29648, NM(123), SITE(36144))) * 2.0)), 2.0)))))}; call(css12_29653, undefined, t57525, uint32_t(2)); }); set(c2_29655, NM(25), t57526, SITE(36145)); t57526; });
(void)({ const Value t57527 = c2_29655; ({ const Value t57528[] = {Value((num(x_29657) - 0.9)), Value((num(({ const Value t57529 = P14_29659; ({ const Value t57530[] = {h4_29675}; invoke(t57529, NM(241), SITE(36146), t57530, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t57527, NM(44), SITE(36147), t57528, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 95559
Value w3489(const Call& c) { (void)c;   const Value K_29953 = c.fn->held_()[0];  Value q2_29972 = c[0]; 
return ({ const Value t58409 = get(K_29953, NM(119), SITE(36466)); ({ const Value t58410[] = {q2_29972}; invoke(t58409, NM(40), SITE(36467), t58410, uint32_t(1)); }); });
}
// crowns 100944
Value f3660(Value sc_31310, Value X_31311, Value z_31312, Value side7_31313) { Globals& G = *now_; 
Value w_31314 = get(sc_31310, NM(4), SITE(38191));
if (!equal(get(get(w_31314, NM(78), SITE(38192)), NM(49), SITE(38193)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31315 = ({ const Value t61942[] = {z_31312}; call(G.rowOf2_3203, undefined, t61942, uint32_t(1)); }); Value sd_31316 = get(w_31314, NM(106), SITE(38194)); Value x_31317 = add(X_31311, Value((less(side7_31313, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31318 = ({ Value t61944 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61944, (less(({ const Value t61943[] = {sd_31316, Value(80.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61943, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61947 = ({ const Value t61945[] = {sd_31316, add(Value(3585.0), n3_31315), Value((num(x_31317) / 130.0))}; call(G.noise_225, undefined, t61945, uint32_t(3)); }); add(t61947, Value((0.3 * num(({ const Value t61946[] = {sd_31316, add(Value(3586.0), n3_31315), Value((num(x_31317) / 40.0))}; call(G.noise_225, undefined, t61946, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31318;
}
Value d_31319 = get(sc_31310, NM(333), SITE(38195)); Value r_31320 = ({ const Value t61948 = G.WHEN_2955; ({ const Value t61949[] = {d_31319}; invoke(t61948, NM(621), SITE(38196), t61949, uint32_t(1)); }); }); double b_31321 = ({ Value t61952 = ({ const Value t61950 = G.WHEN_2955; ({ const Value t61951[] = {d_31319}; invoke(t61950, NM(276), SITE(38197), t61951, uint32_t(1)); }); }); (num(t61952) * (1.0 - num(r_31320))); });
return ({ const Value t61953[] = {({ const Value t61954[] = {f742((less(({ const Value t61955[] = {sd_31316, Value(81.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61955, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61956[] = {sd_31316, Value(82.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61956, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31320}; call(G.mixc5_3201, undefined, t61954, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31321 * 0.85))}; call(G.mixc5_3201, undefined, t61953, uint32_t(3)); });
}
// function 107302
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33514 = c.fn->held_()[0]; const double G16_33497 = num(c.fn->held_()[1]);  Value e_33521 = c[0]; 
return (less(({ const Value t65587[] = {Value(({ Value t65588 = element(e_33521, 1.0); (num(t65588) - num(get(s2_33514, NM(225), SITE(40295)))); }))}; call(G.abs10_3401, undefined, t65587, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33521, 0.0), Value((num(element(e_33521, 1.0)) - G16_33497))}) : e_33521);
}
// function 107679
Value w4007(const Call& c) { (void)c;     Value a2_33834 = c[0]; Value b_33835 = c[1]; 
return Value((num(a2_33834) - num(b_33835)));
}
// function 107781
Value w4027(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33921 = num(c.fn->held_()[2]);  Value q2_33950 = c[0]; 
return listed({element(q2_33950, 0.0), element(q2_33950, 1.0), add(add(B12_33591->v, D9_33592->v), Value(o_33921))});
}
// blind 109353
Value w4162(const Call& c) { (void)c;      
return Value(false);
}
// function 109478
Value w4175(const Call& c) { (void)c;   const Value f3_34810 = c.fn->held_()[0];  Value i_34815 = c[0]; 
return Value(((num(element(get(f3_34810, NM(128), SITE(42072)), i_34815)) * 0.42) + 46.0));
}
// function 109788
Value w4216(const Call& c) { (void)c;   const Value H6_35130 = c.fn->held_()[0]; const double o0_35132 = num(c.fn->held_()[1]); const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  Value q2_35138 = c[0]; Value i_35139 = c[1]; 
(void)({ const Value t68384 = H6_35130; ({ Arr* t68385 = array(3); spread(t68385, ({ const Value t68386 = q2_35138; ({ const Value t68387[] = {Value(function(w4217, "", 1, {i_35139, Value(o0_35132), A3_35126, m3_35128, e_35131}, 2))}; invoke(t68386, NM(16), SITE(42337), t68387, uint32_t(1)); }); })); t68385->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68385->push(Value(3.0)); const Value t68385r = invoke(t68384, NM(1625), SITE(42338), t68385->a, uint32_t(t68385->n)); keep(t68385); t68385r; }); });
(void)({ const Value t68388 = H6_35130; ({ Arr* t68389 = array(3); spread(t68389, ({ const Value t68390 = q2_35138; ({ const Value t68391[] = {Value(function(w4218, "", 1, {Value(o0_35132), i_35139, A3_35126, m3_35128, e_35131}, 2))}; invoke(t68390, NM(16), SITE(42339), t68391, uint32_t(1)); }); })); t68389->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68389->push(Value(3.0)); const Value t68389r = invoke(t68388, NM(1625), SITE(42340), t68389->a, uint32_t(t68389->n)); keep(t68389); t68389r; }); });
return undefined;
}
// r 110138
Value f4268(double n4_35451, Value w_35436, Box* i_35445) { Globals& G = *now_; 
return ({ const Value t68892[] = {get(w_35436, NM(106), SITE(42702)), Value((4700.0 + n4_35451)), i_35445->v}; call(G.hash_224, undefined, t68892, uint32_t(3)); });
}
// uR 113290
Value f4419(Value x_36308, Value y_36309, Value r_36310, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return listed({Value((((tw_36107 / 2.0) + (num(x_36308) * kE_36109)) / S37_36097)), Value((({ double t70635 = (((sideY_36106 + (num(r_36310) * th2_36108)) + th2_36108) - 2.0); (t70635 - (num(y_36309) * kE_36109)); }) / TT_36099))});
}
// function 113549
Value w4487(const Call& c) { (void)c;     Value a2_36628 = c[0]; 
return Value((({ Value t70960 = get(a2_36628, NM(7), SITE(43840)); (num(t70960) - num(get(a2_36628, NM(126), SITE(43841)))); }) - 1.0));
}
// see3 113789
double f4537(double a3_37015, double m3_37010, double y02_37011, Box* hood_36120, Value len2_36103, Value Ol_36111) { 
double q2_37016 = 9.0;
{ double d_37017 = 0.15;
for (; (d_37017 < (m3_37010 - 0.02)); (void)(d_37017 = (d_37017 + 0.05))) {
(void)(q2_37016 = ({ double t71109 = q2_37016; Jmin(t71109, ({ double t71108 = ((y02_37011 + a3_37015) - f4536(Value(({ Value t71107 = get(hood_36120->v, NM(235), SITE(43904)); (num(t71107) - (d_37017 * 100.0)); })), len2_36103, Ol_36111)); (t71108 / d_37017); })); }));
} }
return q2_37016;
}
// fork 137135
Value f4692(Value x_37828, Value box10_37829, Value q2_37830) { Globals& G = *now_; 
Value B12_37831 = ({ Value t73088 = G.BIKES3_4184; element(t73088, get(q2_37830, NM(930), SITE(44983))); });
if (!truthy(B12_37831)) {
return undefined;
}
const Value t73089 = q2_37830; needObject(t73089); Value f3_37832 = get(t73089, NM(181), SITE(44984)); Value hy2_37833 = get(t73089, NM(607), SITE(44985)); Value cx_37834 = ({ Value t73090 = get(box10_37829, NM(7), SITE(44986)); add(t73090, Value((num(get(box10_37829, NM(4), SITE(44987))) / 2.0))); }); double turn5_37835 = (num(({ const Value t73091[] = {({ const Value t73092 = get(q2_37830, NM(363), SITE(44988)); truthy(t73092) ? t73092 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_4183, undefined, t73091, uint32_t(3)); })) * 0.12); Value P14_37836 = Value(function(w4693, "P14", 3, {B12_37831, Value(turn5_37835), cx_37834, f3_37832, box10_37829, hy2_37833}, 2));


(void)({ const Value t73093 = x_37828; invoke(t73093, NM(31), SITE(44989), nullptr, uint32_t(0)); });
(void)({ const Value t73095 = ({ const Value t73094 = get(q2_37830, NM(609), SITE(44990)); !t73094.none() ? t73094 : Value(1.0); }); set(x_37828, NM(45), t73095, SITE(44991)); t73095; });
(void)({ const Value t73096 = x_37828; invoke(t73096, NM(159), SITE(44992), nullptr, uint32_t(0)); });
(void)({ const Value t73097 = x_37828; ({ const Value t73098[] = {get(box10_37829, NM(7), SITE(44993)), get(box10_37829, NM(8), SITE(44994)), get(box10_37829, NM(4), SITE(44995)), get(box10_37829, NM(182), SITE(44996))}; invoke(t73097, NM(214), SITE(44997), t73098, uint32_t(4)); }); });
(void)({ const Value t73099 = x_37828; invoke(t73099, NM(290), SITE(44998), nullptr, uint32_t(0)); });
(void)({ const Value t73100 = TX(82); set(x_37828, NM(156), t73100, SITE(44999)); t73100; });
double crown3_37841 = 90.0; double best2_37842 = 1000000000.0;
{ double a2_37871 = 40.0;
for (; (a2_37871 < 110.0); (void)(a2_37871 = (a2_37871 + 2.0))) {
{
const Value t73103 = listOf(({ Value t73102 = get(B12_37831, NM(126), SITE(45000)); f4698(t73102, a2_37871, B12_37831); })); Value h4_37872 = element(t73103, 0.0); Value z_37873 = element(t73103, 1.0); double y_37874 = ((num(get(B12_37831, NM(635), SITE(45001))) - num(h4_37872)) / num(z_37873));
if ((y_37874 < best2_37842)) {
{
(void)(best2_37842 = y_37874);
(void)(crown3_37841 = a2_37871);
}
}
}
} }
(void)({ Value t73104 = get(B12_37831, NM(126), SITE(45002)); Value t73105 = get(B12_37831, NM(4), SITE(45003)); double t73106 = crown3_37841; f4699(t73104, t73105, t73106, 178.0, f4694(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_37830), MISSING, MISSING, x_37828, P14_37836, B12_37831); });
(void)({ Value t73107 = get(B12_37831, NM(126), SITE(45004)); Value t73108 = get(B12_37831, NM(4), SITE(45005)); double t73109 = crown3_37841; Value t73110 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37830); f4699(t73107, t73108, t73109, 178.0, t73110, 1.0, (num(get(B12_37831, NM(4), SITE(45006))) * 0.62), x_37828, P14_37836, B12_37831); });
(void)({ Value t73111 = get(B12_37831, NM(126), SITE(45007)); Value t73112 = get(B12_37831, NM(4), SITE(45008)); double t73113 = crown3_37841; Value t73114 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37830); f4699(t73111, t73112, t73113, 178.0, t73114, (-1.0), (num(get(B12_37831, NM(4), SITE(45009))) * 0.62), x_37828, P14_37836, B12_37831); });
{
double gap3_37875 = (truthy(get(B12_37831, NM(1826), SITE(45010))) ? 0.062 : 0.04); Value sharp_37876 = ({ const Value t73115[] = {Value((1.25 - (std::fabs(num(get(q2_37830, NM(167), SITE(45011)))) / 7.0)))}; call(G.clamp16_4183, undefined, t73115, uint32_t(1)); }); double step4_37877 = (((gap3_37875 / num(get(B12_37831, NM(126), SITE(45012)))) * 180.0) / M_PI); double o_37878 = Jmod(((({ double t73116 = Jmod(num(get(q2_37830, NM(77), SITE(45013))), (gap3_37875 * 10000.0)); (t73116 / num(get(B12_37831, NM(126), SITE(45014)))); }) * 180.0) / M_PI), step4_37877);
if (less(sharp_37876, Value(0.02), 1)) {
{
(void)({ const Value t73118 = ({ Value t73117 = (truthy(get(B12_37831, NM(1826), SITE(45015))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4694(t73117, (0.85 * num(sharp_37876)), q2_37830); }); set(x_37828, NM(158), t73118, SITE(45016)); t73118; });
{ double a2_37879 = ((crown3_37841 + step4_37877) - Jmod((Jmod(o_37878, step4_37877) + step4_37877), step4_37877));
for (; (a2_37879 < 176.0); (void)(a2_37879 = (a2_37879 + step4_37877))) {
{
double w_37880 = (num(get(B12_37831, NM(4), SITE(45017))) * 0.9); double c2_37881 = (num(get(B12_37831, NM(4), SITE(45018))) * 0.16); const Value t73121 = listOf(({ Value t73120 = get(B12_37831, NM(126), SITE(45019)); f4698(t73120, a2_37879, B12_37831); })); Value h4_37882 = element(t73121, 0.0); Value z_37883 = element(t73121, 1.0); const Value t73123 = listOf(({ Value t73122 = get(B12_37831, NM(126), SITE(45020)); f4698(t73122, (a2_37879 - (step4_37877 * 0.8)), B12_37831); })); Value h22_37884 = element(t73123, 0.0); Value z2_37885 = element(t73123, 1.0);
(void)({ const double t73124 = Jmax(1.0, (((truthy(get(B12_37831, NM(1826), SITE(45021))) ? 0.02 : 0.008) / num(z_37883)) * num(f3_37832))); set(x_37828, NM(162), Value(t73124), SITE(45022)); t73124; });
(void)({ const Value t73125 = x_37828; invoke(t73125, NM(159), SITE(45023), nullptr, uint32_t(0)); });
for (Walk t73126(listed({Value((-1.0)), Value(1.0)})); t73126.next();) { Value e_37886 = t73126.now();
{
(void)({ const Value t73127 = x_37828; ({ Arr* t73128 = array(1); spread(t73128, ({ const Value t73129[] = {Value((num(e_37886) * w_37880)), h4_37882, z_37883}; call(P14_37836, undefined, t73129, uint32_t(3)); })); const Value t73128r = invoke(t73127, NM(166), SITE(45024), t73128->a, uint32_t(t73128->n)); keep(t73128); t73128r; }); });
(void)({ const Value t73130 = x_37828; ({ Arr* t73131 = array(1); spread(t73131, ({ const Value t73132[] = {Value((num(e_37886) * c2_37881)), h22_37884, z2_37885}; call(P14_37836, undefined, t73132, uint32_t(3)); })); const Value t73131r = invoke(t73130, NM(165), SITE(45025), t73131->a, uint32_t(t73131->n)); keep(t73131); t73131r; }); });
}
}
(void)({ const Value t73133 = x_37828; invoke(t73133, NM(163), SITE(45026), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t73134 = get(B12_37831, NM(126), SITE(45027)); double t73135 = (num(get(B12_37831, NM(4), SITE(45028))) * 0.12); double t73136 = crown3_37841; f4699(t73134, Value(t73135), t73136, 178.0, f4694(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_37830), MISSING, MISSING, x_37828, P14_37836, B12_37831); });
}
Value body3_37843 = get(q2_37830, NM(6), SITE(45029));
if (truthy(get(B12_37831, NM(1826), SITE(45030)))) {
{
Value L3_37887 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_37890 = f4700((-1.0), L3_37887, P14_37836); Value ri_37891 = ({ const Value t73137 = f4700(1.0, L3_37887, P14_37836); invoke(t73137, NM(201), SITE(45031), nullptr, uint32_t(0)); }); Value n0_37892 = ({ const Value t73138[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_37836, undefined, t73138, uint32_t(3)); }); Value n1_37893 = ({ const Value t73139[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_37836, undefined, t73139, uint32_t(3)); });
(void)({ const Value t73140 = x_37828; invoke(t73140, NM(159), SITE(45032), nullptr, uint32_t(0)); });
(void)({ const Value t73141 = x_37828; ({ Arr* t73142 = array(1); spread(t73142, element(le_37890, 0.0)); const Value t73142r = invoke(t73141, NM(166), SITE(45033), t73142->a, uint32_t(t73142->n)); keep(t73142); t73142r; }); });
(void)f4702(le_37890, x_37828);
(void)({ const Value t73143 = x_37828; ({ Arr* t73144 = array(3); spread(t73144, n0_37892); spread(t73144, n1_37893); spread(t73144, element(ri_37891, 0.0)); const Value t73144r = invoke(t73143, NM(213), SITE(45034), t73144->a, uint32_t(t73144->n)); keep(t73144); t73144r; }); });
(void)f4702(ri_37891, x_37828);
(void)({ const Value t73145 = x_37828; invoke(t73145, NM(164), SITE(45035), nullptr, uint32_t(0)); });
Value y02_37894 = element(({ const Value t73146[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_37836, undefined, t73146, uint32_t(3)); }), 1.0); Value y12_37895 = element(({ const Value t73147[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_37836, undefined, t73147, uint32_t(3)); }), 1.0); Value g_37896 = ({ const Value t73148 = x_37828; ({ const Value t73149[] = {Value(0.0), y02_37894, Value(0.0), y12_37895}; invoke(t73148, NM(265), SITE(45036), t73149, uint32_t(4)); }); });
(void)({ const Value t73150 = g_37896; ({ const Value t73151[] = {Value(0.0), f4694(f4696(body3_37843, Value(1.06)), MISSING, q2_37830)}; invoke(t73150, NM(43), SITE(45037), t73151, uint32_t(2)); }); });
(void)({ const Value t73152 = g_37896; ({ const Value t73153[] = {Value(0.5), f4694(f4696(body3_37843, Value(0.92)), MISSING, q2_37830)}; invoke(t73152, NM(43), SITE(45038), t73153, uint32_t(2)); }); });
(void)({ const Value t73154 = g_37896; ({ const Value t73155[] = {Value(1.0), f4694(f4696(body3_37843, Value(0.7)), MISSING, q2_37830)}; invoke(t73154, NM(43), SITE(45039), t73155, uint32_t(2)); }); });
(void)({ const Value t73156 = g_37896; set(x_37828, NM(25), t73156, SITE(45040)); t73156; });
(void)({ const Value t73157 = x_37828; invoke(t73157, NM(161), SITE(45041), nullptr, uint32_t(0)); });
(void)({ const Value t73158 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37830); set(x_37828, NM(158), t73158, SITE(45042)); t73158; });
(void)({ const double t73159 = 1.2; set(x_37828, NM(162), Value(t73159), SITE(45043)); t73159; });
(void)({ const Value t73160 = x_37828; invoke(t73160, NM(163), SITE(45044), nullptr, uint32_t(0)); });
(void)({ const Value t73161 = f4694(f4696(body3_37843, Value(0.55)), 0.8, q2_37830); set(x_37828, NM(158), t73161, SITE(45045)); t73161; });
(void)({ const double t73162 = 1.0; set(x_37828, NM(162), Value(t73162), SITE(45046)); t73162; });
for (Walk t73163(listed({Value((-1.0)), Value(1.0)})); t73163.next();) { Value e_37903 = t73163.now();
{
(void)({ const Value t73164 = x_37828; invoke(t73164, NM(159), SITE(45047), nullptr, uint32_t(0)); });
for (Walk t73165(L3_37887); t73165.next();) { const Value t73166 = listOf(t73165.now()); Value z_37904 = element(t73166, 0.0); Value w_37905 = element(t73166, 1.0); Value h4_37906 = element(t73166, 2.0);
(void)({ const Value t73167 = x_37828; ({ Arr* t73168 = array(1); spread(t73168, ({ const Value t73169[] = {Value(((num(e_37903) * num(w_37905)) * 0.5)), h4_37906, z_37904}; call(P14_37836, undefined, t73169, uint32_t(3)); })); const Value t73168r = invoke(t73167, NM(165), SITE(45048), t73168->a, uint32_t(t73168->n)); keep(t73168); t73168r; }); });
}
(void)({ const Value t73170 = x_37828; invoke(t73170, NM(163), SITE(45049), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t73171 = listOf(get(B12_37831, NM(432), SITE(45050))); Value a1_37907 = element(t73171, 1.0); Value w_37908 = element(t73171, 2.0); Value up6_37909 = element(t73171, 3.0); Value r_37910 = add(get(B12_37831, NM(126), SITE(45051)), up6_37909); Value base10_37911 = (truthy(({ const Value t73174 = get(B12_37831, NM(259), SITE(45053)); !truthy(t73174) ? t73174 : Value(less(({ Value t73173 = ({ Value t73172 = element(body3_37843, 0.0); add(t73172, element(body3_37843, 1.0)); }); add(t73173, element(body3_37843, 2.0)); }), Value(60.0), 0)); })) ? get(B12_37831, NM(259), SITE(45052)) : body3_37843);
double a0_37912 = 90.0; double m3_37913 = 1000000000.0;
{ double a2_37921 = 40.0;
for (; (a2_37921 < 120.0); (void)(a2_37921 = (a2_37921 + 1.0))) {
{
const Value t73176 = listOf(f4698(r_37910, a2_37921, B12_37831)); Value h4_37922 = element(t73176, 0.0); Value z_37923 = element(t73176, 1.0); double y_37924 = ((num(get(B12_37831, NM(635), SITE(45054))) - num(h4_37922)) / num(z_37923));
if ((y_37924 < m3_37913)) {
{
(void)(m3_37913 = y_37924);
(void)(a0_37912 = a2_37921);
}
}
}
} }
Value L3_37914 = Value(array()); Value R3_37915 = Value(array());
{ double a2_37925 = a0_37912;
for (; less(Value(a2_37925), a1_37907, 2); (void)(a2_37925 = (a2_37925 + 3.0))) {
{
const Value t73178 = listOf(f4698(r_37910, a2_37925, B12_37831)); Value h4_37926 = element(t73178, 0.0); Value z_37927 = element(t73178, 1.0);
(void)({ const Value t73179 = L3_37914; ({ const Value t73180[] = {({ const Value t73181[] = {Value((-num(w_37908))), Value((num(h4_37926) - 0.022)), z_37927}; call(P14_37836, undefined, t73181, uint32_t(3)); })}; invoke(t73179, NM(2), SITE(45055), t73180, uint32_t(1)); }); });
(void)({ const Value t73182 = R3_37915; ({ const Value t73183[] = {({ const Value t73184[] = {w_37908, Value((num(h4_37926) - 0.022)), z_37927}; call(P14_37836, undefined, t73184, uint32_t(3)); })}; invoke(t73182, NM(2), SITE(45056), t73183, uint32_t(1)); }); });
}
} }
double wide4_37916 = (num(element(element(R3_37915, double(i32(num(lengthOf(R3_37915, SITE(45057)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_37834)); Value g_37917 = ({ const Value t73185 = x_37828; ({ const Value t73186[] = {Value((num(cx_37834) - wide4_37916)), Value(0.0), add(cx_37834, Value(wide4_37916)), Value(0.0)}; invoke(t73185, NM(265), SITE(45058), t73186, uint32_t(4)); }); });
for (Walk t73187(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t73187.next();) { const Value t73188 = listOf(t73187.now()); Value t_37928 = element(t73188, 0.0); Value k_37929 = element(t73188, 1.0);
(void)({ const Value t73189 = g_37917; ({ const Value t73190[] = {t_37928, f4694(f4696(base10_37911, k_37929), MISSING, q2_37830)}; invoke(t73189, NM(43), SITE(45059), t73190, uint32_t(2)); }); });
}
Value tip2_37918 = ({ Arr* t73191 = array(2); t73191->push(Value(0.0)); spread(t73191, f4698(r_37910, a0_37912, B12_37831)); const Value t73191r = call(P14_37836, undefined, t73191->a, uint32_t(t73191->n)); keep(t73191); t73191r; }); Value e_37919 = element(R3_37915, 0.0);
(void)({ const Value t73192 = x_37828; invoke(t73192, NM(159), SITE(45060), nullptr, uint32_t(0)); });
(void)({ const Value t73193 = x_37828; ({ Arr* t73194 = array(1); spread(t73194, element(L3_37914, (num(lengthOf(L3_37914, SITE(45061))) - 1.0))); const Value t73194r = invoke(t73193, NM(166), SITE(45062), t73194->a, uint32_t(t73194->n)); keep(t73194); t73194r; }); });
{ double n3_37930 = (num(lengthOf(L3_37914, SITE(45063))) - 1.0);
for (; (n3_37930 >= 0.0); (n3_37930 = (n3_37930 - 1.0))) {
(void)({ const Value t73196 = x_37828; ({ Arr* t73197 = array(1); spread(t73197, element(L3_37914, n3_37930)); const Value t73197r = invoke(t73196, NM(165), SITE(45064), t73197->a, uint32_t(t73197->n)); keep(t73197); t73197r; }); });
} }
(void)({ const Value t73198 = x_37828; ({ Arr* t73199 = array(5); t73199->push(({ Value t73201 = element(element(L3_37914, 0.0), 0.0); add(t73201, Value((({ Value t73200 = element(tip2_37918, 0.0); (num(t73200) - num(element(element(L3_37914, 0.0), 0.0))); }) * 0.1))); })); t73199->push(({ Value t73203 = element(tip2_37918, 1.0); add(t73203, Value((({ Value t73202 = element(e_37919, 1.0); (num(t73202) - num(element(tip2_37918, 1.0))); }) * 0.25))); })); t73199->push(Value(({ Value t73205 = element(tip2_37918, 0.0); (num(t73205) - (({ Value t73204 = element(e_37919, 0.0); (num(t73204) - num(element(tip2_37918, 0.0))); }) * 0.55)); }))); t73199->push(element(tip2_37918, 1.0)); spread(t73199, tip2_37918); const Value t73199r = invoke(t73198, NM(213), SITE(45065), t73199->a, uint32_t(t73199->n)); keep(t73199); t73199r; }); });
(void)({ const Value t73206 = x_37828; ({ Arr* t73207 = array(5); t73207->push(({ Value t73209 = element(tip2_37918, 0.0); add(t73209, Value((({ Value t73208 = element(e_37919, 0.0); (num(t73208) - num(element(tip2_37918, 0.0))); }) * 0.55))); })); t73207->push(element(tip2_37918, 1.0)); t73207->push(Value(({ Value t73211 = element(e_37919, 0.0); (num(t73211) - (({ Value t73210 = element(e_37919, 0.0); (num(t73210) - num(element(tip2_37918, 0.0))); }) * 0.1)); }))); t73207->push(({ Value t73213 = element(tip2_37918, 1.0); add(t73213, Value((({ Value t73212 = element(e_37919, 1.0); (num(t73212) - num(element(tip2_37918, 1.0))); }) * 0.25))); })); spread(t73207, e_37919); const Value t73207r = invoke(t73206, NM(213), SITE(45066), t73207->a, uint32_t(t73207->n)); keep(t73207); t73207r; }); });
for (Walk t73214(R3_37915); t73214.next();) { Value q3_37931 = t73214.now();
(void)({ const Value t73215 = x_37828; ({ Arr* t73216 = array(1); spread(t73216, q3_37931); const Value t73216r = invoke(t73215, NM(165), SITE(45067), t73216->a, uint32_t(t73216->n)); keep(t73216); t73216r; }); });
}
(void)({ const Value t73217 = x_37828; invoke(t73217, NM(164), SITE(45068), nullptr, uint32_t(0)); });
(void)({ const Value t73218 = g_37917; set(x_37828, NM(25), t73218, SITE(45069)); t73218; });
(void)({ const Value t73219 = x_37828; invoke(t73219, NM(161), SITE(45070), nullptr, uint32_t(0)); });
(void)({ const Value t73220 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37830); set(x_37828, NM(158), t73220, SITE(45071)); t73220; });
(void)({ const double t73221 = 1.2; set(x_37828, NM(162), Value(t73221), SITE(45072)); t73221; });
(void)({ const Value t73222 = x_37828; invoke(t73222, NM(163), SITE(45073), nullptr, uint32_t(0)); });
Value sh3_37920 = ({ const Value t73223 = x_37828; ({ const Value t73224[] = {Value(0.0), element(tip2_37918, 1.0), Value(0.0), ({ Value t73227 = element(tip2_37918, 1.0); add(t73227, Value((({ Value t73226 = ({ Value t73225 = get(box10_37829, NM(8), SITE(45074)); add(t73225, get(box10_37829, NM(182), SITE(45075))); }); (num(t73226) - num(element(tip2_37918, 1.0))); }) * 0.6))); })}; invoke(t73223, NM(265), SITE(45076), t73224, uint32_t(4)); }); });
(void)({ const Value t73228 = sh3_37920; ({ const Value t73229[] = {Value(0.0), TX(2616)}; invoke(t73228, NM(43), SITE(45077), t73229, uint32_t(2)); }); });
(void)({ const Value t73230 = sh3_37920; ({ const Value t73231[] = {Value(0.35), TX(2617)}; invoke(t73230, NM(43), SITE(45078), t73231, uint32_t(2)); }); });
(void)({ const Value t73232 = sh3_37920; ({ const Value t73233[] = {Value(1.0), TX(2618)}; invoke(t73232, NM(43), SITE(45079), t73233, uint32_t(2)); }); });
(void)({ const Value t73234 = sh3_37920; set(x_37828, NM(25), t73234, SITE(45080)); t73234; });
(void)({ const Value t73235 = x_37828; invoke(t73235, NM(161), SITE(45081), nullptr, uint32_t(0)); });
(void)({ const Value t73236 = f4694(f4696(base10_37911, Value(0.45)), 0.7, q2_37830); set(x_37828, NM(158), t73236, SITE(45082)); t73236; });
(void)({ const double t73237 = 1.0; set(x_37828, NM(162), Value(t73237), SITE(45083)); t73237; });
for (Walk t73238(listed({Value((-1.0)), Value(1.0)})); t73238.next();) { Value s2_37932 = t73238.now();
{
(void)({ const Value t73239 = x_37828; invoke(t73239, NM(159), SITE(45084), nullptr, uint32_t(0)); });
{ double a2_37933 = (a0_37912 + 3.0);
for (; less(Value(a2_37933), a1_37907, 2); (void)(a2_37933 = (a2_37933 + 3.0))) {
{
const Value t73241 = listOf(f4698(r_37910, a2_37933, B12_37831)); Value h4_37934 = element(t73241, 0.0); Value z_37935 = element(t73241, 1.0);
(void)({ const Value t73242 = x_37828; ({ Arr* t73243 = array(1); spread(t73243, ({ const Value t73244[] = {Value(((num(s2_37932) * num(w_37908)) * 0.86)), Value((num(h4_37934) - 0.014)), z_37935}; call(P14_37836, undefined, t73244, uint32_t(3)); })); const Value t73243r = invoke(t73242, NM(165), SITE(45085), t73243->a, uint32_t(t73243->n)); keep(t73243); t73243r; }); });
}
} }
(void)({ const Value t73245 = x_37828; invoke(t73245, NM(163), SITE(45086), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73246 = x_37828; invoke(t73246, NM(38), SITE(45087), nullptr, uint32_t(0)); });
return undefined;
}
// col 137142
Value f4694(Value c2_37849, double a2_37850, Value q2_37830) { if (missing(a2_37850)) a2_37850 = 1.0; 
return glue({TX(85), ({ const Value t73250 = ({ const Value t73248 = q2_37830; ({ const Value t73249[] = {c2_37849}; invoke(t73248, NM(284), SITE(45091), t73249, uint32_t(1)); }); }); ({ const Value t73251[] = {Value(function(w4695, "", 1, {}, 2))}; invoke(t73250, NM(16), SITE(45092), t73251, uint32_t(1)); }); }), TX(1), Value(a2_37850), TX(21)});
}
// function 140775
Value w4723(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38140 = c[0]; Value n3_38141 = c[1]; 
return ({ const Value t73750 = x_38106; const Value t73751 = element(t73750, (truthy(n3_38141) ? TX(102) : TX(103))); ({ Arr* t73752 = array(1); spread(t73752, ({ Arr* t73753 = array(1); spread(t73753, p_38140); const Value t73753r = call(P14_38121, undefined, t73753->a, uint32_t(t73753->n)); keep(t73753); t73753r; })); const Value t73752r = call(t73751, t73750, t73752->a, uint32_t(t73752->n)); keep(t73752); t73752r; }); });
}
// function 142418
Value w4762(const Call& c) { (void)c;     Value p2_38346 = c[0]; 
return Value(less(p2_38346, Value(0.3), 1));
}
// function 151319
Value w4828(const Call& c) { (void)c;   const Value s2_38700 = c.fn->held_()[0];  Value id_38722 = c[0]; 
return Value(less(get(element(get(s2_38700, NM(1950), SITE(46263)), id_38722), NM(183), SITE(46264)), Value(0.0), 1));
}
// worthOf 150971
Value f4871(Value e_38836, Box* round53_38589) { Globals& G = *now_; 
return ({ const Value t75128[] = {Value((({ double t75132 = ({ double t75131 = ({ double t75130 = G.SHARE4_4565; (t75130 * num(get(get(get(({ Value t75129 = G.KITS_90; element(t75129, get(e_38836, NM(135), SITE(46584))); }), NM(100), SITE(46585)), NM(1414), SITE(46586)), NM(477), SITE(46587)))); }); (t75131 * (truthy(get(e_38836, NM(1734), SITE(46588))) ? 0.6 : 1.0)); }); (t75132 * num(get(e_38836, NM(1916), SITE(46589)))); }) / 100.0))}; call(round53_38589->v, undefined, t75128, uint32_t(1)); });
}
// function 152423
Value w4958(const Call& c) { (void)c;     const Value t75780 = listOf(c[0]); Value k_39095 = element(t75780, 0.0); Value label2_39096 = element(t75780, 1.0); Value note2_39097 = element(t75780, 2.0); Value off3_39098 = element(t75780, 3.0); 
return made(SHAPE(743), {k_39095, label2_39096, note2_39097, ({ const Value t75781 = off3_39098; truthy(t75781) ? t75781 : TX(2); })});
}
// function 153137
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value id2_39274 = c[0]; 
return Value(({ Value t76287 = get(element(get(s2_39263, NM(1950), SITE(47581)), id2_39274), NM(924), SITE(47582)); less(t76287, ({ const Value t76286[] = {s2_39263}; call(G.stamp2_4713, undefined, t76286, uint32_t(1)); }), 2); }));
}
// function 153371
Value w5042(const Call& c) { (void)c;   Box* i_39385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39387 = c[0]; 
return Value(({ Value t76764 = get(get(l_39387, NM(930), SITE(48015)), NM(110), SITE(48016)); equal(t76764, i_39385->v); }));
}
// function 154587
Value w5088(const Call& c) { (void)c;     Value x_39552 = c[0]; 
return element(x_39552, 1.0);
}
// function 154701
Value w5105(const Call& c) { (void)c;   const Value e_39588 = c.fn->held_()[0];  Value k3_39597 = c[0]; 
return Value(({ Value t77505 = ({ Value t77504 = get(e_39588, NM(2100), SITE(48713)); element(t77504, double(i32(num(k3_39597)) ^ i32(1.0))); }); !equal(t77505, get(e_39588, NM(2099), SITE(48714))); }));
}
// drop3 154934
double f5125(Value f3_39693, Value v_39694, Value start3_39682) { 
return (looseEqual(v_39694, null) ? 0.0 : Jmax(0.0, (num(element(start3_39682, f3_39693)) - num(v_39694))));
}
// memory 155052
Value f5130(Value s2_39725, Value id_39726, Value won_39727, Value car3_39728, Value e_39729) { Globals& G = *now_; 
Value m3_39730 = element(get(s2_39725, NM(1950), SITE(49342)), id_39726);
if (truthy(won_39727)) {
{
({ const Value t78050 = m3_39730; const Value t78052 = get(t78050, NM(183), SITE(49343)); const double t78053 = (num(t78052) + 1.0); set(t78050, NM(183), Value(t78053), SITE(49344)); t78053; });
(void)({ const Value t78054 = (less(get(m3_39730, NM(336), SITE(49346)), Value(0.0), 1) ? add(get(m3_39730, NM(336), SITE(49345)), Value(1.0)) : Value(1.0)); set(m3_39730, NM(336), t78054, SITE(49347)); t78054; });
(void)({ const double t78055 = Jmin(5.0, num(add(get(m3_39730, NM(2041), SITE(49348)), Value(1.0)))); set(m3_39730, NM(2041), Value(t78055), SITE(49349)); t78055; });
}
} else {
{
({ const Value t78056 = m3_39730; const Value t78058 = get(t78056, NM(4), SITE(49350)); const double t78059 = (num(t78058) + 1.0); set(t78056, NM(4), Value(t78059), SITE(49351)); t78059; });
(void)({ const double t78060 = (less(get(m3_39730, NM(336), SITE(49353)), Value(0.0), 0) ? (num(get(m3_39730, NM(336), SITE(49352))) - 1.0) : (-1.0)); set(m3_39730, NM(336), Value(t78060), SITE(49354)); t78060; });
(void)({ const double t78062 = Jmax(0.0, ({ Value t78061 = get(m3_39730, NM(2041), SITE(49355)); (num(t78061) - (less(get(m3_39730, NM(336), SITE(49356)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39730, NM(2041), Value(t78062), SITE(49357)); t78062; });
}
}
if (truthy(({ const Value t78064 = ({ const Value t78063 = get(get(e_39729, NM(1982), SITE(49358)), NM(2051), SITE(49359)); !truthy(t78063) ? t78063 : Value(!truthy(get(e_39729, NM(2107), SITE(49360)))); }); !truthy(t78064) ? t78064 : element(G.RIVALS_4663, id_39726); }))) {
(void)({ const Value t78071 = ({ const Value t78065[] = {Value(({ double t78070 = ({ Value t78067 = get(get(e_39729, NM(1982), SITE(49361)), NM(2051), SITE(49362)); (num(t78067) * num(element(get(({ Value t78066 = G.T3_4615; element(t78066, get(element(G.RIVALS_4663, id_39726), NM(110), SITE(49363))); }), NM(1860), SITE(49364)), 0.0))); }); (t78070 / num(({ Value t78069 = get(({ Value t78068 = G.T3_4615; element(t78068, get(element(G.RIVALS_4663, id_39726), NM(110), SITE(49365))); }), NM(1860), SITE(49366)); element(t78069, get(e_39729, NM(1337), SITE(49367))); }))); }))}; call(G.r2_4596, undefined, t78065, uint32_t(1)); }); set(m3_39730, NM(1125), t78071, SITE(49368)); t78071; });
}
Value t_39731 = get(({ const Value t78072 = get(e_39729, NM(1912), SITE(49369)); ({ const Value t78073[] = {Value((-1.0))}; invoke(t78072, NM(53), SITE(49370), t78073, uint32_t(1)); }); }), NM(2051), SITE(49371));
if (truthy(({ const Value t78074 = t_39731; !truthy(t78074) ? t78074 : Value(equal(get(e_39729, NM(1337), SITE(49372)), Value(0.0))); }))) {
(void)({ Value t78082 = get(s2_39725, NM(329), SITE(49379)); Value t78083 = get(car3_39728, NM(110), SITE(49380)); ({ const double t78081 = ({ Value t78080 = ({ const Value t78076 = ({ Value t78075 = get(s2_39725, NM(329), SITE(49373)); element(t78075, get(car3_39728, NM(110), SITE(49374))); }); !t78076.none() ? t78076 : Value(99.0); }); Jmin(num(t78080), ({ double t78079 = (num(t_39731) / num(element(get(({ Value t78077 = G.T3_4615; element(t78077, get(car3_39728, NM(110), SITE(49375))); }), NM(1860), SITE(49376)), 0.0))); (t78079 * num(element(get(({ Value t78078 = G.T3_4615; element(t78078, get(car3_39728, NM(110), SITE(49377))); }), NM(1860), SITE(49378)), 2.0))); })); }); put(t78082, t78083, Value(t78081)); t78081; }); });
}
return undefined;
}
// function 155264
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39788 = c.fn->held_()[0];  Value id_39808 = c[0]; 
return ({ const Value t78483[] = {s2_39788, id_39808}; call(G.nameOf_4719, undefined, t78483, uint32_t(2)); });
}
// function 156475
Value w5241(const Call& c) { (void)c;     Value q2_40119 = c[0]; 
return listed({get(q2_40119, NM(49), SITE(50599)), q2_40119});
}
// down3 157458
Value f5323(Value c2_40391, Value what_40392) { Globals& G = *now_; 
const Value t80067 = c2_40391; needObject(t80067); Value G16_40393 = get(t80067, NM(425), SITE(51010)); Value up6_40394 = ({ const Value t80068[] = {G16_40393}; call(G.heightFor_4935, undefined, t80068, uint32_t(1)); }); Value X_40395 = ({ const Value t80069[] = {get(G16_40393, NM(82), SITE(51011)), Value((num(get(G16_40393, NM(128), SITE(51012))) - 1.1)), add(get(G16_40393, NM(128), SITE(51013)), Value(1.1))}; call(G.clamp34_4928, undefined, t80069, uint32_t(3)); }); double d_40396 = (({ Value t80070 = get(G16_40393, NM(82), SITE(51014)); less(t80070, get(G16_40393, NM(128), SITE(51015)), 1); }) ? (-1.0) : 1.0); double y02_40397 = (num(add(up6_40394, get(G16_40393, NM(528), SITE(51016)))) - 0.03); double y12_40398 = 0.19; Value x_40399 = add(X_40395, Value((d_40396 * 0.66))); bool clu_40400 = equal(what_40392, TX(2728)); double s2_40401 = (equal(what_40392, TX(2727)) ? 1.0 : 0.0);
return made(SHAPE(848), {what_40392, listed({add(X_40395, Value((d_40396 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80071 = get(c2_40391, NM(1357), SITE(51017)); truthy(t80071) ? t80071 : get(c2_40391, NM(909), SITE(51018)); }), what_40392})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.92), TX(3933), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}), Value(function(w5324, "at", 1, {Value(y02_40397), Value(y12_40398), c2_40391, x_40399, Value(d_40396), X_40395, up6_40394, G16_40393, Value(clu_40400)}, 0))});
}
// function 157493
Value w5332(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40423 = c[0]; 
(void)({ const Value t80117 = p2_40423; ({ const Value t80118[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80117, NM(315), SITE(51036), t80118, uint32_t(3)); }); });
(void)({ const Value t80119[] = {p2_40423, Value(0.16), Value(0.4)}; call(G.jack_1507, undefined, t80119, uint32_t(3)); });
(void)({ const Value t80120[] = {p2_40423, Value(0.16)}; call(G.wood3_4936, undefined, t80120, uint32_t(2)); });
return undefined;
}
// function 157530
Value w5345(const Call& c) { (void)c;   const Value t_40455 = c.fn->held_()[0];  Value q2_40463 = c[0]; 
return Value((less(t_40455, q2_40463, 0) ? 0.0 : std::exp(((-(num(t_40455) - num(q2_40463))) * 14.0))));
}
// function 158742
Value w5441(const Call& c) { (void)c;     Value q2_40836 = c[0]; 
return Value((num(q2_40836) * 0.8));
}
// plan7 159196
Value f5478(Value i_40931, Value wide4_40932, Value G16_40933, Value q2_40934) { Globals& G = *now_; if (missing(wide4_40932)) wide4_40932 = Value(0.0); if (missing(q2_40934)) q2_40934 = Value(object()); 
if (truthy(({ const Value t81533 = G16_40933; !truthy(t81533) ? t81533 : Value(!truthy(({ const Value t81532[] = {G16_40933}; call(G.fits2_5043, undefined, t81532, uint32_t(1)); }))); }))) {
return f5434(i_40931, wide4_40932, G16_40933, made(SHAPE(878), {TX(3335)}));
}
Value H6_40935 = ({ const Value t81534 = get(q2_40934, NM(447), SITE(51744)); truthy(t81534) ? t81534 : G.NONE7_5045; }); Value A3_40936 = element(G.ART_1313, i_40931); double c2_40937 = (num(({ Value t81535 = get(A3_40936, NM(534), SITE(51745)); add(t81535, get(A3_40936, NM(532), SITE(51746))); })) / 2.0); double h4_40938 = ({ double t81536 = G.HALF7_5042; Jmax(t81536, (num(lengthOf(A3_40936, SITE(51747))) / 2.0)); }); double l_40939 = ((c2_40937 - h4_40938) - 0.22); double r_40940 = ((c2_40937 + h4_40938) + 0.2); Value W8_40941 = Value(array()); Value bench2_40943 = ({ const Value t81537[] = {H6_40935, TX(1814)}; call(G.has8_5047, undefined, t81537, uint32_t(2)); });
(void)f5479(TX(1814), (l_40939 - 1.62), 0.0, TX(2409), made(SHAPE(196), {(truthy(bench2_40943) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5034, NM(2219), SITE(51748)))}), W8_40941);
double top2_40944 = (truthy(bench2_40943) ? 0.88 : 0.8);
if (truthy(bench2_40943)) {
(void)f5479(TX(3781), (l_40939 - 0.5), 0.88, TX(1814), undefined, W8_40941);
}
(void)f5479(TX(3782), (l_40939 - 1.56), top2_40944, TX(1814), undefined, W8_40941);
(void)f5479(TX(4181), (l_40939 - 1.14), top2_40944, TX(1814), made(SHAPE(196), {listed({Value(0.3), Value(0.06)})}), W8_40941);
(void)f5479(TX(1081), (l_40939 - 0.74), top2_40944, TX(1814), made(SHAPE(196), {listed({Value(0.16), Value(0.09)})}), W8_40941);
(void)f5479(TX(4182), (l_40939 - 1.6), 1.24, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(0.78)})}), W8_40941);
(void)f5479(TX(3786), (c2_40937 - 2.0), 1.4, TX(1078), made(SHAPE(196), {listed({Value(0.92), Value(0.72)})}), W8_40941);
(void)f5479(TX(3787), (c2_40937 - 0.94), 1.42, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.59)})}), W8_40941);
(void)f5479(TX(150), (c2_40937 - 0.34), 1.9, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40941);
(void)({ const Value t81540 = ({ const Value t81538 = get(H6_40935, NM(1361), SITE(51749)); ({ const Value t81539[] = {Value((-2.0))}; invoke(t81538, NM(211), SITE(51750), t81539, uint32_t(1)); }); }); ({ const Value t81541[] = {Value(function(w5480, "", 2, {Value(c2_40937), W8_40941}, 2))}; invoke(t81540, NM(21), SITE(51751), t81541, uint32_t(1)); }); });
{ double n3_40954 = 0.0;
for (; ({ double t81543 = n3_40954; (t81543 < Jmin(5.0, num(get(H6_40935, NM(2036), SITE(51752))))); }); (n3_40954 = (n3_40954 + 1.0))) {
(void)({ Value t81544 = add(TX(623), Value(n3_40954)); double t81545 = ((c2_40937 + 1.12) - (n3_40954 * 0.15)); f5479(t81544, t81545, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.13), Value(0.24)})}), W8_40941); });
} }
(void)f5479(TX(3795), (c2_40937 - 0.34), 1.36, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40941);
(void)f5479(TX(4183), (c2_40937 - 0.3), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40941);
if (truthy(get(get(H6_40935, NM(35), SITE(51753)), NM(1046), SITE(51754)))) {
(void)f5479(TX(2620), (c2_40937 + 0.42), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.3), Value(0.26)})}), W8_40941);
}
(void)f5479(TX(3945), (c2_40937 + 0.8), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.46), Value(0.15)})}), W8_40941);
(void)f5479(TX(4184), (c2_40937 + 1.52), 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.24)})}), W8_40941);
if (truthy(get(H6_40935, NM(1012), SITE(51755)))) {
(void)f5479(TX(2748), (c2_40937 + 1.56), 1.2, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.4)})}), W8_40941);
}
(void)f5479(TX(4185), (r_40940 + 0.04), 0.0, TX(2409), undefined, W8_40941);
(void)f5479(TX(4186), (r_40940 + 0.1), 0.85, TX(4185), made(SHAPE(196), {listed({Value(0.2), Value(0.26)})}), W8_40941);
(void)f5479(TX(4187), (r_40940 + 0.14), 1.42, TX(1078), undefined, W8_40941);
(void)f5479(TX(639), (r_40940 + 0.76), 0.0, TX(2409), undefined, W8_40941);
(void)f5479(TX(4188), (r_40940 + 0.92), 2.24, TX(1078), made(SHAPE(196), {listed({Value(0.14), Value(0.06)})}), W8_40941);
if (truthy(get(get(H6_40935, NM(35), SITE(51756)), NM(2220), SITE(51757)))) {
(void)f5479(TX(3030), (r_40940 + 0.8), 1.44, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.32)})}), W8_40941);
}
if (truthy(lengthOf(get(H6_40935, NM(1969), SITE(51758)), SITE(51759)))) {
(void)f5479(TX(39), (r_40940 + 1.38), 0.0, TX(2409), made(SHAPE(837), {TX(4189)}), W8_40941);
} else {
if (truthy(({ const Value t81546[] = {H6_40935, TX(3900)}; call(G.has8_5047, undefined, t81546, uint32_t(2)); }))) {
(void)f5479(TX(3900), (r_40940 + 1.42), 0.0, TX(2409), undefined, W8_40941);
} else {
(void)f5479(TX(4190), (r_40940 + 1.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.5), Value(0.9)})}), W8_40941);
}
}
(void)f5479(TX(912), (r_40940 + 1.46), 1.06, TX(1078), made(SHAPE(196), {listed({Value(0.56), Value(1.1)})}), W8_40941);
if (less(wide4_40932, Value(0.9), 1)) {
(void)f5479(TX(1125), (l_40939 - 2.12), 0.0, TX(2409), undefined, W8_40941);
}
if (truthy(({ const Value t81549 = ({ const bool t81548 = less(wide4_40932, Value(0.75), 1); !t81548 ? Value(t81548) : ({ const Value t81547[] = {H6_40935, TX(3900)}; call(G.has8_5047, undefined, t81547, uint32_t(2)); }); }); !truthy(t81549) ? t81549 : lengthOf(get(H6_40935, NM(1969), SITE(51760)), SITE(51761)); }))) {
(void)f5479(TX(3900), (r_40940 + 2.3), 0.0, TX(2409), undefined, W8_40941);
}
if (truthy(({ const Value t81550[] = {H6_40935, TX(4191)}; call(G.has8_5047, undefined, t81550, uint32_t(2)); }))) {
(void)f5479(TX(3780), (l_40939 - 1.42), 0.155, TX(1814), undefined, W8_40941);
}
return made(SHAPE(879), {W8_40941, ({ const Value t81551 = global(NM(50), SITE(51762)); ({ const Value t81552[] = {({ const Value t81553 = W8_40941; ({ const Value t81554[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t81553, NM(16), SITE(51763), t81554, uint32_t(1)); }); })}; invoke(t81551, NM(1082), SITE(51764), t81552, uint32_t(1)); }); }), Value(l_40939), Value(r_40940), Value(c2_40937), Value((l_40939 - 0.62)), Value((l_40939 - 0.06)), H6_40935, Value(top2_40944), Value((c2_40937 + 0.15)), Value((r_40940 + 0.34)), Value(1.0)});
}
Value w5478(const Call& c) { (void)c;  return Value(f5478(c[0], c[1], c[2], c[3])); }
// function 159691
Value w5527(const Call& c) { (void)c;   const Value e_41059 = c.fn->held_()[0];  Value p3_41064 = c[0]; 
return f1767(p3_41064, e_41059, made(SHAPE(882), {Value(0.0), Value(1.0)}));
}
// function 159937
Value w5543(const Call& c) { (void)c;   const Value p2_41101 = c.fn->held_()[0];  const Value t82110 = listOf(c[0]); Value y_41102 = element(t82110, 0.0); Value q2_41103 = element(t82110, 1.0); 
(void)({ const Value t82111 = p2_41101; ({ const Value t82112[] = {listed({listed({Value(0.0), y_41102}), listed({Value(0.07), y_41102})}), TX(4245), Value(0.006)}; invoke(t82111, NM(183), SITE(52089), t82112, uint32_t(3)); }); });
(void)({ const Value t82113 = p2_41101; ({ const Value t82114[] = {q2_41103, Value(0.09), Value((num(y_41102) - 0.012)), Value(0.034), TX(4245), TX(12)}; invoke(t82113, NM(122), SITE(52090), t82114, uint32_t(6)); }); });
return undefined;
}
// shedV10 160700
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     const Value t82311 = c[0]; needObject(t82311); Value P14_41190 = get(t82311, NM(633), SITE(52178)); 
Value X_41191 = get(P14_41190, NM(128), SITE(52179)); Value r_41192 = ({ const Value t82312[] = {TX(2776), add(X_41191, Value(1.05))}; construct(G.Way2_4924, t82312, uint32_t(2)); }); Value z_41193 = ({ const Value t82313[] = {TX(2795), Value((num(X_41191) - 0.98))}; construct(G.Way2_4924, t82313, uint32_t(2)); }); Value y_41194 = ({ const Value t82314[] = {TX(2880), Value((num(X_41191) - 2.5))}; construct(G.Way2_4924, t82314, uint32_t(2)); });
(void)({ const Value t82325 = ({ const Value t82323 = ({ const Value t82321 = ({ const Value t82319 = ({ const Value t82317 = ({ const Value t82315 = r_41192; ({ const Value t82316[] = {Value((-1.0))}; invoke(t82315, NM(644), SITE(52180), t82316, uint32_t(1)); }); }); ({ const Value t82318[] = {TX(762), Value(2.7)}; invoke(t82317, NM(922), SITE(52181), t82318, uint32_t(2)); }); }); ({ const Value t82320[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82319, NM(922), SITE(52182), t82320, uint32_t(3)); }); }); ({ const Value t82322[] = {TX(919), Value(9.0)}; invoke(t82321, NM(922), SITE(52183), t82322, uint32_t(2)); }); }); ({ const Value t82324[] = {TX(61), Value(9.0)}; invoke(t82323, NM(922), SITE(52184), t82324, uint32_t(2)); }); }); invoke(t82325, NM(75), SITE(52185), nullptr, uint32_t(0)); });
(void)({ const Value t82336 = ({ const Value t82334 = ({ const Value t82332 = ({ const Value t82330 = ({ const Value t82328 = ({ const Value t82326 = z_41193; ({ const Value t82327[] = {Value((-1.0))}; invoke(t82326, NM(644), SITE(52186), t82327, uint32_t(1)); }); }); ({ const Value t82329[] = {TX(58), Value(2.4)}; invoke(t82328, NM(922), SITE(52187), t82329, uint32_t(2)); }); }); ({ const Value t82331[] = {Value(1.0)}; invoke(t82330, NM(644), SITE(52188), t82331, uint32_t(1)); }); }); ({ const Value t82333[] = {TX(790), Value(2.2)}; invoke(t82332, NM(922), SITE(52189), t82333, uint32_t(2)); }); }); ({ const Value t82335[] = {TX(470), Value(40.0)}; invoke(t82334, NM(922), SITE(52190), t82335, uint32_t(2)); }); }); invoke(t82336, NM(75), SITE(52191), nullptr, uint32_t(0)); });
(void)({ const Value t82345 = ({ const Value t82343 = ({ const Value t82341 = ({ const Value t82339 = ({ const Value t82337 = y_41194; ({ const Value t82338[] = {Value((num(X_41191) - 1.86)), Value(0.9)}; invoke(t82337, NM(918), SITE(52192), t82338, uint32_t(2)); }); }); ({ const Value t82340[] = {Value(1.0)}; invoke(t82339, NM(644), SITE(52193), t82340, uint32_t(1)); }); }); ({ const Value t82342[] = {TX(762), Value(5.4)}; invoke(t82341, NM(922), SITE(52194), t82342, uint32_t(2)); }); }); ({ const Value t82344[] = {TX(4364), Value(40.0)}; invoke(t82343, NM(922), SITE(52195), t82344, uint32_t(2)); }); }); invoke(t82345, NM(75), SITE(52196), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5566, "view", 1, {X_41191}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.1), TX(2776), TX(4367)}), listed({Value(13.3), TX(2795), TX(4368)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5567, "at", 1, {z_41193, r_41192, y_41194, X_41191}, 0))});
}
// function 160715
Value w5571(const Call& c) { (void)c;     Value p2_41202 = c[0]; 
(void)({ const Value t82378 = p2_41202; ({ const Value t82379[] = {TX(4369), TX(4360)}; invoke(t82378, NM(217), SITE(52206), t82379, uint32_t(2)); }); });
(void)({ const Value t82380 = p2_41202; ({ const Value t82381[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4361), Value(0.02)}; invoke(t82380, NM(183), SITE(52207), t82381, uint32_t(3)); }); });
return undefined;
}
// function 160739
Value w5580(const Call& c) { (void)c;   const Value u_41210 = c.fn->held_()[0]; const Value t_41209 = c.fn->held_()[1];  Value p2_41216 = c[0]; 
return f5562(p2_41216, Value(0.74), Value(1.06), u_41210, 1.02, 0.95, t_41209);
}
// function 160753
Value w5585(const Call& c) { (void)c;     Value p2_41228 = c[0]; 
return f1769(p2_41228, undefined);
}
// x 161011
double f5646(Value t_41419) { Globals& G = *now_; 
return ((-9.0) * ({ double t82820 = (1.0 - (num(({ const Value t82818[] = {Value(Jmin(1.0, (num(t_41419) / 4.0)))}; call(G.ease17_5080, undefined, t82818, uint32_t(1)); })) * 0.2)); (t82820 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82819[] = {Value((num(t_41419) / 4.0))}; call(G.clamp38_5079, undefined, t82819, uint32_t(1)); }))), 2.0)))); }));
}
// function 161379
Value w5751(const Call& c) { (void)c;   const Value X_41768 = c.fn->held_()[0]; const double py2_41769 = num(c.fn->held_()[1]); const Value hot3_41767 = c.fn->held_()[2];  Value x_41775 = c[0]; Value V3_41776 = c[1]; Value X__41777 = c[2]; 
(void)({ const Value t83426 = x_41775; invoke(t83426, NM(31), SITE(52930), nullptr, uint32_t(0)); });
(void)({ const Value t83427 = TX(296); set(x_41775, NM(220), t83427, SITE(52931)); t83427; });
Value cx_41778 = ({ const Value t83428[] = {Value((num(X_41768) - 1.05))}; call(X__41777, undefined, t83428, uint32_t(1)); }); double y_41779 = ({ Value t83429 = get(V3_41776, NM(8), SITE(52932)); (num(t83429) - ((py2_41769 - 0.3) * num(get(V3_41776, NM(135), SITE(52933))))); });
(void)({ double t83430 = (0.85 * num(get(V3_41776, NM(135), SITE(52934)))); double t83431 = (0.5 * num(get(V3_41776, NM(135), SITE(52935)))); Value t83432 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41775, cx_41778, Value(y_41779), Value(t83430), Value(t83431), t83432, Value((0.4 * num(hot3_41767)))); });
(void)({ double t83434 = ({ Value t83433 = get(V3_41776, NM(8), SITE(52936)); (num(t83433) - ((py2_41769 - 0.06) * num(get(V3_41776, NM(135), SITE(52937))))); }); double t83435 = (0.55 * num(get(V3_41776, NM(135), SITE(52938)))); double t83436 = (0.12 * num(get(V3_41776, NM(135), SITE(52939)))); Value t83437 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41775, cx_41778, Value(t83434), Value(t83435), Value(t83436), t83437, Value((0.55 * num(hot3_41767)))); });
(void)({ const Value t83438 = x_41775; invoke(t83438, NM(38), SITE(52940), nullptr, uint32_t(0)); });
return undefined;
}
// function 161524
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41871 = c.fn->held_()[0]; const Value y_41872 = c.fn->held_()[1]; const double u_41870 = num(c.fn->held_()[2]); const Value t_41869 = c.fn->held_()[3]; const Value f3_41873 = c.fn->held_()[4];  Value p_41875 = c[0]; 
(void)({ const Value t83658[] = {p_41875, x_41871, y_41872, Value((0.5 + (0.5 * u_41870)))}; call(G.caliper_1503, undefined, t83658, uint32_t(4)); });
if (less(t_41869, Value(1.4), 1)) {
for (Walk t83659(listed({Value(0.0), Value(1.0)})); t83659.next();) { Value n3_41876 = t83659.now();
(void)({ const Value t83660 = p_41875; ({ const Value t83661[] = {Value(({ double t83663 = (num(x_41871) - 0.02); (t83663 + ({ double t83662 = (num(n3_41876) * 0.07); (t83662 * num(add(Value(1.0), f3_41873))); })); })), ({ const Value t83664[] = {Value((num(y_41872) - 0.04)), Value(0.0), Value((num(f3_41873) * num(f3_41873)))}; call(G.mix27_5137, undefined, t83664, uint32_t(3)); }), Value(0.045), Value((less(f3_41873, Value(1.0), 0) ? 0.03 : 0.008)), TX(4501), Value(0.6)}; invoke(t83660, NM(126), SITE(53053), t83661, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83665[] = {t_41869, Value(2.0), Value(2.6)}; call(G.on8_5142, undefined, t83665, uint32_t(3)); }))) {
(void)({ const Value t83666 = p_41875; ({ const Value t83667[] = {({ const Value t83668[] = {add(x_41871, Value(0.12)), Value((num(x_41871) - 0.02)), ({ const Value t83669[] = {t_41869, Value(2.0), Value(2.5)}; call(G.S21_5141, undefined, t83669, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83668, uint32_t(3)); }), Value((num(y_41872) - 0.02)), Value(0.04), Value(0.045), TX(4502), Value(0.8)}; invoke(t83666, NM(126), SITE(53054), t83667, uint32_t(6)); }); });
}
return undefined;
}
// function 161721
Value w5826(const Call& c) { (void)c;   const Value t_42059 = c.fn->held_()[0]; const Value hx7_42062 = c.fn->held_()[1]; const Value hy2_42063 = c.fn->held_()[2]; const bool gas_42057 = truthy(c.fn->held_()[3]);  Value p_42064 = c[0]; 
if (less(t_42059, Value(1.62), 0)) {
(void)({ const Value t83988 = p_42064; ({ const Value t83989[] = {hx7_42062, hy2_42063, Value(function(w5827, "", 1, {Value(gas_42057)}, 2))}; invoke(t83988, NM(431), SITE(53218), t83989, uint32_t(3)); }); });
}
return undefined;
}
// function 162575
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42212 = c.fn->held_()[0]; const Value told5_42214 = c.fn->held_()[1]; const Value q2_42211 = c.fn->held_()[2];  Value k_42221 = c[0]; 
return ({ const bool t84288 = ((num(n3_42212) - num(({ const Value t84283 = element(told5_42214, k_42221); !t84283.none() ? t84283 : Value((-99.0)); }))) > 5.0); !t84288 ? Value(t84288) : ({ const bool t84287 = !truthy(element(element(G.STORIES3_5172, k_42221), 2.0)); t84287 ? Value(t84287) : ({ const Value t84284 = element(G.STORIES3_5172, k_42221); const Value t84285 = element(t84284, Value(2.0)); ({ const Value t84286[] = {q2_42211}; call(t84285, t84284, t84286, uint32_t(1)); }); }); }); });
}
// function 164508
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42595 = c.fn->held_()[0]; const Value d_42594 = c.fn->held_()[1]; const Value t_42603 = c.fn->held_()[2]; const double A3_42599 = num(c.fn->held_()[3]);  Value p_42606 = c[0]; 
return ({ const Value t84906[] = {p_42606, get(P14_42595, NM(128), SITE(53891)), Value(1.3), d_42594, ({ const Value t84907[] = {t_42603, Value((A3_42599 + 0.5)), Value((A3_42599 + 2.6))}; call(G.S35_5253, undefined, t84907, uint32_t(3)); })}; call(G.page2_5262, undefined, t84906, uint32_t(5)); });
}
// describe 172509
Value f6012(Value i_42866, Value mode_42867) { Globals& G = *now_; 
Value c2_42868 = element(G.cars5_5557, i_42866); Value v_42869 = element(c2_42868, (equal(mode_42867, TX(38)) ? TX(38) : TX(4740))); Value t_42870 = ({ const Value t85545[] = {i_42866}; call(G.tuneOf_5587, undefined, t85545, uint32_t(1)); }); Value tuned_42871 = ({ const Value t85546[] = {i_42866}; call(G.curveOf_5588, undefined, t85546, uint32_t(1)); }); Value d_42872 = ({ const Value t85547 = tuned_42871; truthy(t85547) ? t85547 : get(c2_42868, NM(1922), SITE(54377)); }); double grow3_42873 = ({ Value t85548 = (equal(get(v_42869, NM(2020), SITE(54379)), TX(3028)) ? Value(1.0) : get(t_42870, NM(1913), SITE(54378))); (num(t85548) * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54380))))); });
Value ratio_42874 = ({ const Value t85549 = get(v_42869, NM(1864), SITE(54381)); ({ const Value t85550[] = {Value(function(w6013, "", 2, {t_42870}, 2))}; invoke(t85549, NM(16), SITE(54382), t85550, uint32_t(1)); }); }); double kw_42875 = num(({ const Value t85551 = global(NM(14), SITE(54383)); ({ Arr* t85552 = array(1); spread(t85552, ({ const Value t85553 = get(d_42872, NM(0), SITE(54384)); ({ const Value t85554[] = {Value(function(w6014, "", 2, {d_42872}, 2))}; invoke(t85553, NM(16), SITE(54385), t85554, uint32_t(1)); }); })); const Value t85552r = invoke(t85551, NM(288), SITE(54386), t85552->a, uint32_t(t85552->n)); keep(t85552); t85552r; }); })); double nm_42876 = num(({ const Value t85555 = global(NM(14), SITE(54387)); ({ Arr* t85556 = array(1); spread(t85556, get(d_42872, NM(1), SITE(54388))); const Value t85556r = invoke(t85555, NM(288), SITE(54389), t85556->a, uint32_t(t85556->n)); keep(t85556); t85556r; }); }));
return ({ Obj* t85557 = object(15); t85557->put(NM(110), i_42866); copyInto(t85557, v_42869); t85557->put(NM(64), (truthy(get(G.S36_5579, NM(1783), SITE(54394))) ? ({ const Value t85558 = get(get(get(G.S36_5579, NM(1783), SITE(54390)), NM(930), SITE(54391)), NM(64), SITE(54392)); truthy(t85558) ? t85558 : get(v_42869, NM(64), SITE(54393)); }) : ({ const Value t85559[] = {c2_42868}; call(G.called_4343, undefined, t85559, uint32_t(1)); }))); t85557->put(NM(1441), Value(equal(mode_42867, TX(2201)))); t85557->put(NM(2116), t_42870); t85557->put(NM(1864), ratio_42874); t85557->put(NM(2305), ({ Value t85560 = get(v_42869, NM(1844), SITE(54395)); f1(d_42872, ratio_42874, t85560, get(t_42870, NM(1845), SITE(54396))); })); t85557->put(NM(2306), Value((({ double t85561 = (kw_42875 * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54397))))); Jmax(t85561, num(get(c2_42868, NM(1841), SITE(54398)))); }) * 1.2))); t85557->put(NM(2307), Value((({ double t85562 = (nm_42876 * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54399))))); Jmax(t85562, num(get(c2_42868, NM(1), SITE(54400)))); }) * 1.2))); t85557->put(NM(2308), Value(((num(({ const Value t85563 = global(NM(14), SITE(54401)); ({ Arr* t85564 = array(1); spread(t85564, get(get(c2_42868, NM(1922), SITE(54402)), NM(2309), SITE(54403))); const Value t85564r = invoke(t85563, NM(288), SITE(54404), t85564->a, uint32_t(t85564->n)); keep(t85564); t85564r; }); })) * 1.5) * grow3_42873))); t85557->put(NM(2310), Value((equal(mode_42867, TX(38)) ? (num(get(({ Value t85565 = get(c2_42868, NM(1337), SITE(54405)); element(t85565, get(G.S36_5579, NM(1337), SITE(54406))); }), NM(1861), SITE(54407))) * 1.25) : ({ double t85568 = (num(get(v_42869, NM(1850), SITE(54408))) * 1.05); Jmax(Jmax(60.0, t85568), num((less(i_42866, Value((-10.0)), 0) ? get(({ const Value t85566 = get(c2_42868, NM(1337), SITE(54409)); ({ const Value t85567[] = {Value((-1.0))}; invoke(t85566, NM(53), SITE(54410), t85567, uint32_t(1)); }); }), NM(1861), SITE(54411)) : Value(0.0)))); })))); t85557->put(NM(1922), get(c2_42868, NM(1922), SITE(54412))); t85557->put(NM(2311), tuned_42871); t85557->put(NM(518), ({ const Value t85569[] = {v_42869}; call(G.tankOf_27, undefined, t85569, uint32_t(1)); })); t85557->put(NM(1432), ({ const Value t85570[] = {i_42866}; call(G.track2_5584, undefined, t85570, uint32_t(1)); })); Value{t85557}; });
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0], c[1])); }
// LEAST 22
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_157);
}
// tankOf 120
Value w6130(const Call& c) { (void)c;     Value v_43216 = c[0]; 
double max12_43217 = (less(get(v_43216, NM(2441), SITE(56537)), Value(7000.0), 1) ? 300.0 : (less(get(v_43216, NM(521), SITE(56536)), Value(25.0), 1) ? 180.0 : (less(get(v_43216, NM(2441), SITE(56535)), Value(140.0), 0) ? 6.0 : (less(get(v_43216, NM(2441), SITE(56534)), Value(420.0), 0) ? 17.0 : (less(get(v_43216, NM(2441), SITE(56533)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1079), {({ const Value t87440 = get(v_43216, NM(518), SITE(56538)); truthy(t87440) ? t87440 : Value(max12_43217); }), Value(Jmin(num(({ const Value t87441 = get(v_43216, NM(518), SITE(56539)); truthy(t87441) ? t87441 : Value(max12_43217); })), Jround((max12_43217 * 0.25))))});
}
// function 688
Value w6196(const Call& c) { (void)c;     Value c2_43411 = c[0]; 
return listed({element(c2_43411, 0.0), c2_43411});
}
// kitOf 3791
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44994 = c[0]; 
return ({ const Value t91805 = ({ const Value t91803 = ({ const Value t91801 = global(NM(50), SITE(59499)); ({ const Value t91802[] = {G.KITS_90}; invoke(t91801, NM(442), SITE(59500), t91802, uint32_t(1)); }); }); ({ const Value t91804[] = {Value(function(w6441, "", 1, {place9_44994}, 2))}; invoke(t91803, NM(355), SITE(59501), t91804, uint32_t(1)); }); }); truthy(t91805) ? t91805 : TX(2); });
}
// crackle 4217
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45317 = c[0]; Value t_45318 = c[1]; Value w_45319 = c[2]; Value h4_45320 = c[3]; Value c2_45321 = c[4]; 
Value x_45322 = get(self, NM(7), SITE(59822));
Box* s2_45323 = box(Value(11.0));

(void)({ const Value t92280 = x_45322; invoke(t92280, NM(31), SITE(59823), nullptr, uint32_t(0)); });
(void)({ const Value t92281 = x_45322; invoke(t92281, NM(290), SITE(59824), nullptr, uint32_t(0)); });
(void)({ const Value t92282 = c2_45321; set(x_45322, NM(25), t92282, SITE(59825)); t92282; });
{ double i_45325 = 0.0;
for (; ({ double t92284 = i_45325; (t92284 < ((num(w_45319) * num(h4_45320)) / 9.0)); }); (i_45325 = (i_45325 + 1.0))) {
(void)({ const Value t92285 = x_45322; ({ const Value t92286[] = {add(l_45317, Value((f6491(s2_45323) * num(w_45319)))), add(t_45318, Value((f6491(s2_45323) * num(h4_45320)))), Value(0.7), Value(0.7)}; invoke(t92285, NM(44), SITE(59826), t92286, uint32_t(4)); }); });
} }
(void)({ const Value t92287 = x_45322; invoke(t92287, NM(38), SITE(59827), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 4415
Value w6514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45465 = c[0]; Value r_45466 = c[1]; Value t92585 = c[2]; if (t92585.undef()) t92585 = Value(object()); Value o_45467 = t92585; 
(void)({ const Value t92586[] = {S37_45465, r_45466, ({ Obj* t92587 = object(2); copyInto(t92587, o_45467); t92587->put(NM(128), ({ const Value t92589 = ({ const Value t92588 = get(o_45467, NM(128), SITE(60037)); truthy(t92588) ? t92588 : listed({TX(1357), TX(1357), TX(5777)}); }); ({ const Value t92590[] = {Value(function(w6515, "", 1, {self}, 2))}; invoke(t92589, NM(16), SITE(60038), t92590, uint32_t(1)); }); })); Value{t92587}; })}; call(superGet(HOMECLASS, NM(2508), false, self), self, t92586, uint32_t(3)); });
return undefined;
}
// back 4506
Value w6538(const Call& c) { Globals& G = *now_; (void)c;     Value p_45540 = c[0]; Value S37_45541 = c[1]; 
(void)({ const Value t92703 = p_45540; ({ const Value t92704[] = {Value(0.0), Value(0.0), Value(100.0), TX(5784)}; invoke(t92703, NM(231), SITE(60117), t92704, uint32_t(4)); }); });
(void)({ const Value t92705 = p_45540; ({ const Value t92706[] = {Value(0.0), Value(0.0), Value(98.0), TX(3779), TX(5785)}; invoke(t92705, NM(683), SITE(60118), t92706, uint32_t(5)); }); });
(void)({ const Value t92707 = p_45540; ({ const Value t92708[] = {S37_45541, get(S37_45541, NM(1097), SITE(60119)), get(S37_45541, NM(288), SITE(60120)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92707, NM(901), SITE(60121), t92708, uint32_t(6)); }); });
(void)({ const Value t92709 = p_45540; ({ const Value t92710[] = {S37_45541, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5786), TX(5787)})})}; invoke(t92709, NM(2508), SITE(60122), t92710, uint32_t(3)); }); });
(void)({ const Value t92711 = p_45540; ({ const Value t92712[] = {S37_45541, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1112), {G.DIN_127, TX(1449)})}; invoke(t92711, NM(2509), SITE(60123), t92712, uint32_t(5)); }); });
(void)({ const Value t92713 = p_45540; ({ const Value t92714[] = {add(TX(5436), get(S37_45541, NM(2510), SITE(60124))), Value(0.0), Value((-36.0)), Value(8.0), TX(5788)}; invoke(t92713, NM(596), SITE(60125), t92714, uint32_t(5)); }); });
return undefined;
}
// live 5952
Value w6661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46171 = c[0]; Value S37_46172 = c[1]; Value D9_46173 = c[2]; Value v_46174 = c[3]; 
Value x_46175 = get(p_46171, NM(7), SITE(61486));
if (truthy(get(v_46174, NM(101), SITE(61487)))) {
{
(void)({ const double t94900 = Jmod(num(({ Value t94899 = ({ const Value t94896 = get(D9_46173, NM(519), SITE(61488)); truthy(t94896) ? t94896 : Value(0.0); }); add(t94899, Value(({ Value t94898 = ({ const Value t94897[] = {Value((num(get(v_46174, NM(1829), SITE(61489))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_96, undefined, t94897, uint32_t(3)); }); (num(t94898) * num(get(v_46174, NM(2414), SITE(61490)))); }))); })), 1.0); set(D9_46173, NM(519), Value(t94900), SITE(61491)); t94900; });
{ double i_46177 = 0.0;
for (; (i_46177 < 4.0); (i_46177 = (i_46177 + 1.0))) {
{
double f3_46178 = Jpow((num(({ double t94902 = i_46177; add(Value(t94902), get(D9_46173, NM(519), SITE(61492))); })) / 4.0), 2.0); double y_46179 = ((-32.0) + (122.0 * f3_46178)); double h4_46180 = (2.0 + (15.0 * f3_46178));
(void)({ const Value t94903 = p_46171; ({ const Value t94904[] = {Value(((-0.6) - (2.0 * f3_46178))), Value(y_46179), Value((1.2 + (4.0 * f3_46178))), Value(Jmin(h4_46180, (89.0 - y_46179))), TX(6209)}; invoke(t94903, NM(214), SITE(61493), t94904, uint32_t(5)); }); });
}
} }
(void)({ const Value t94905 = p_46171; ({ const Value t94906[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6201), TX(6205), Value(1.8)}; invoke(t94905, NM(278), SITE(61494), t94906, uint32_t(5)); }); });
(void)({ const Value t94907 = p_46171; ({ const Value t94908[] = {TX(6205), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94907, NM(48), SITE(61495), t94908, uint32_t(6)); }); });
for (Walk t94909(listed({Value((-1.0)), Value(1.0)})); t94909.next();) { Value m3_46181 = t94909.now();
{
(void)({ const Value t94910 = p_46171; ({ const Value t94911[] = {Value(((num(m3_46181) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46174, NM(122), SITE(61496)), NM(535), SITE(61497)), Value(0.05), 1) ? TX(6210) : TX(6205))}; invoke(t94910, NM(214), SITE(61498), t94911, uint32_t(5)); }); });
(void)({ const Value t94912 = p_46171; ({ const Value t94913[] = {Value(((num(m3_46181) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6205)}; invoke(t94912, NM(214), SITE(61499), t94913, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94914[] = {Value(26.0), Value(function(w6662, "", 2, {v_46174, S37_46172, p_46171, self}, 2))}; call(G.rowOf_135, undefined, t94914, uint32_t(2)); });
Value b_46176 = (truthy(get(v_46174, NM(210), SITE(61502))) ? Value(1.0) : (truthy(get(v_46174, NM(101), SITE(61501))) ? ({ const Value t94915[] = {({ const Value t94916[] = {get(v_46174, NM(122), SITE(61500)), D9_46173}; call(G.press_118, undefined, t94916, uint32_t(2)); })}; call(G.clamp2_96, undefined, t94915, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94917[] = {Value(14.0), Value(function(w6663, "", 2, {b_46176, p_46171, self}, 2))}; call(G.rowOf_135, undefined, t94917, uint32_t(2)); });
(void)({ const Value t94918 = p_46171; ({ const Value t94919[] = {get(v_46174, NM(2539), SITE(61503)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(4.0), Value(60.0)})}; invoke(t94918, NM(2515), SITE(61504), t94919, uint32_t(7)); }); });
(void)({ const Value t94920 = p_46171; ({ const Value t94921[] = {get(v_46174, NM(899), SITE(61505)), Value(30.0), Value((-69.0)), Value(27.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(3.0), Value(58.0)})}; invoke(t94920, NM(2515), SITE(61506), t94921, uint32_t(7)); }); });
(void)({ const Value t94922 = p_46171; ({ const Value t94923[] = {get(v_46174, NM(2516), SITE(61507)), Value(75.0), Value((-60.0)), Value(8.4), TX(6206), made(SHAPE(1115), {Value(26.0)})}; invoke(t94922, NM(37), SITE(61508), t94923, uint32_t(6)); }); });
(void)({ const Value t94924 = p_46171; ({ const Value t94925[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6213), TX(6202), Value(1.2)}; invoke(t94924, NM(82), SITE(61509), t94925, uint32_t(8)); }); });
(void)({ const Value t94926 = p_46171; ({ const Value t94927[] = {get(v_46174, NM(35), SITE(61510)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94928 = v_46174; ({ const Value t94929[] = {TX(6211), TX(6214)}; invoke(t94928, NM(239), SITE(61511), t94929, uint32_t(2)); }); }), TX(6208), made(SHAPE(1115), {Value(28.0)})}; invoke(t94926, NM(2515), SITE(61512), t94927, uint32_t(7)); }); });
return undefined;
}
// function 6528
Value w6723(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46449 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3];  Value b_46475 = c[0]; 
(void)({ const Value t95831 = self; ({ const Value t95832[] = {b_46475, L3_46449, Value(function(w6724, "", 1, {b_46475, quiet4_46448, D9_46440, S37_46441, self}, 2))}; invoke(t95831, NM(964), SITE(62256), t95832, uint32_t(3)); }); });
for (Walk t95833(get(L3_46449, NM(2545), SITE(62257))); t95833.next();) { Value q2_46478 = t95833.now();
if (truthy(get(q2_46478, NM(126), SITE(62258)))) {
{
(void)({ const double t95834 = 1.6; set(b_46475, NM(162), Value(t95834), SITE(62259)); t95834; });
(void)({ const Value t95835 = TX(6314); set(b_46475, NM(158), t95835, SITE(62260)); t95835; });
(void)({ const Value t95836 = b_46475; invoke(t95836, NM(159), SITE(62261), nullptr, uint32_t(0)); });
(void)({ const Value t95837 = b_46475; ({ const Value t95838[] = {get(q2_46478, NM(235), SITE(62262)), get(q2_46478, NM(128), SITE(62263)), Value((num(get(q2_46478, NM(126), SITE(62264))) - 0.8)), Value(0.0), Value(G.TAU2_95)}; invoke(t95837, NM(175), SITE(62265), t95838, uint32_t(5)); }); });
(void)({ const Value t95839 = b_46475; invoke(t95839, NM(163), SITE(62266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 6637
Value w6731(const Call& c) { (void)c;     Value l_46499 = c[0]; 
return ({ Value t95881; t95881 = ({ const Value t95882 = l_46499; if (t95882.none()) goto L95880; lengthOf(t95882, SITE(62321)); }); L95880: t95881; });
}
// function 7597
Value w6848(const Call& c) { (void)c;   const Value g_46988 = c.fn->held_()[0]; const Value ink_46967 = c.fn->held_()[1]; const Value tone3_46959 = c.fn->held_()[2]; const Value glow3_46960 = c.fn->held_()[3];  const Value t96863 = listOf(c[0]); Value a2_46989 = element(t96863, 0.0); Value q2_46990 = element(t96863, 1.0); 
return ({ const Value t96864 = g_46988; ({ const Value t96865[] = {a2_46989, f6846(q2_46990, undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96864, NM(43), SITE(63273), t96865, uint32_t(2)); }); });
}
// glint 9095
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47861 = c[0]; Value x_47862 = c[1]; Value y_47863 = c[2]; Value k_47864 = c[3]; Value len2_47865 = c[4]; Value high4_47866 = c[5]; Value s2_47867 = c[6]; 
double v_47868 = std::fabs(num(get(self, NM(167), SITE(65067))));
if (((!truthy(get(self, NM(1457), SITE(65068))) || (v_47868 < 2.0)) || !truthy(get(self, NM(988), SITE(65069))))) {
return undefined;
}
const Value t98905 = get(self, NM(988), SITE(65070)); needObject(t98905); Value css12_47869 = get(t98905, NM(233), SITE(65071)); Value WARM26_47870 = get(t98905, NM(622), SITE(65072)); double X_47871 = ((Jround((num(s2_47867) / 12.0)) * 12.0) - num(s2_47867)); double a2_47872 = ({ double t98908 = (0.5 * (1.0 - (0.55 * num(({ const Value t98906[] = {Value(v_47868), Value(10.0), Value(60.0)}; call(G.ease_223, undefined, t98906, uint32_t(3)); }))))); (t98908 * (1.0 - num(({ const Value t98907[] = {Value(std::fabs(X_47871)), Value((num(len2_47865) * 0.4)), Value(((num(len2_47865) * 0.5) + 1.4))}; call(G.ease_223, undefined, t98907, uint32_t(3)); })))); });
if ((a2_47872 < 0.02)) {
return undefined;
}
(void)({ const Value t98909 = c2_47861; invoke(t98909, NM(31), SITE(65073), nullptr, uint32_t(0)); });
(void)({ const Value t98910 = TX(296); set(c2_47861, NM(220), t98910, SITE(65074)); t98910; });
double w_47873 = ((0.8 + (v_47868 * 0.012)) * num(k_47864)); Value px3_47874 = add(x_47862, Value((num(({ const Value t98911[] = {Value(X_47871), Value(((-num(len2_47865)) * 0.46)), Value((num(len2_47865) * 0.46))}; call(G.clamp4_220, undefined, t98911, uint32_t(3)); })) * num(k_47864)))); Value g_47875 = ({ const Value t98912 = c2_47861; ({ const Value t98913[] = {Value((num(px3_47874) - w_47873)), Value(0.0), add(px3_47874, Value(w_47873)), Value(0.0)}; invoke(t98912, NM(265), SITE(65075), t98913, uint32_t(4)); }); });
(void)({ const Value t98914 = g_47875; ({ const Value t98915[] = {Value(0.0), ({ const Value t98916[] = {WARM26_47870, Value(0.0)}; call(css12_47869, undefined, t98916, uint32_t(2)); })}; invoke(t98914, NM(43), SITE(65076), t98915, uint32_t(2)); }); });
(void)({ const Value t98917 = g_47875; ({ const Value t98918[] = {Value(0.5), ({ const Value t98919[] = {WARM26_47870, Value(a2_47872)}; call(css12_47869, undefined, t98919, uint32_t(2)); })}; invoke(t98917, NM(43), SITE(65077), t98918, uint32_t(2)); }); });
(void)({ const Value t98920 = g_47875; ({ const Value t98921[] = {Value(1.0), ({ const Value t98922[] = {WARM26_47870, Value(0.0)}; call(css12_47869, undefined, t98922, uint32_t(2)); })}; invoke(t98920, NM(43), SITE(65078), t98921, uint32_t(2)); }); });
(void)({ const Value t98923 = g_47875; set(c2_47861, NM(25), t98923, SITE(65079)); t98923; });
(void)({ const Value t98924 = c2_47861; ({ const Value t98925[] = {Value((num(px3_47874) - w_47873)), Value((num(y_47863) - ({ double t98926 = (num(high4_47866) * num(k_47864)); (t98926 * ((std::fabs(X_47871) < (num(len2_47865) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47873 * 2.0)), Value(1.4)}; invoke(t98924, NM(44), SITE(65080), t98925, uint32_t(4)); }); });
(void)({ const Value t98927 = c2_47861; invoke(t98927, NM(38), SITE(65081), nullptr, uint32_t(0)); });
return undefined;
}
// begins 9240
Value w7025(const Call& c) { (void)c;     Value t_47920 = c[0]; Value l_47921 = c[1]; Value e_47922 = c[2]; 
Value a2_47923 = add(get(t_47920, NM(77), SITE(65149)), e_47922);
for (Walk t98977(l_47921); t98977.next();) { Value q2_47924 = t98977.now();
if ((((!equal(q2_47924, t_47920) && equal(get(q2_47924, NM(56), SITE(65150)), TX(52))) && !truthy(get(q2_47924, NM(94), SITE(65151)))) && ({ Value t98978 = get(q2_47924, NM(77), SITE(65152)); less(t98978, get(t_47920, NM(77), SITE(65153)), 0); }))) {
(void)(a2_47923 = Value(({ Value t98979 = a2_47923; Jmax(num(t98979), (num(get(q2_47924, NM(75), SITE(65154))) - num(e_47922))); })));
}
}
return a2_47923;
}
// run 10651
Value w7077(const Call& c) { (void)c;     Value K_48109 = c[0]; Value way3_48110 = c[1]; Value v_48111 = c[2]; Value ph_48112 = c[3]; Value dir_48113 = c[4]; 
return Value((num(dir_48113) * ({ double t99247 = Jmod(num(add(Value(Jmod(({ double t99246 = (num(get(K_48109, NM(123), SITE(65319))) * num(v_48111)); (t99246 + (num(ph_48112) * num(way3_48110))); }), num(way3_48110))), way3_48110)), num(way3_48110)); (t99247 - (num(way3_48110) / 2.0)); })));
}
// oldmarket 13064
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49228 = c[0]; Value i_49229 = c[1]; Value T4_49230 = c[2]; 
Value P14_49231 = f126(K_49228, T4_49230, undefined); Value doy_49232 = ({ const Value t101867[] = {K_49228}; call(G.doyOf_400, undefined, t101867, uint32_t(1)); });
double a2_49233 = (-31.0);
{ double e_49237 = 0.0;
for (; (e_49237 < 8.0); (e_49237 = (e_49237 + 1.0))) {
{
double w_49238 = (6.6 + (2.0 * num(({ const Value t101869[] = {get(i_49229, NM(106), SITE(67057)), Value(e_49237), Value(1.0)}; call(G.hash_224, undefined, t101869, uint32_t(3)); }))));
(void)({ double t101874 = a2_49233; double t101875 = (14.0 + (4.5 * num(({ const Value t101870[] = {get(i_49229, NM(106), SITE(67058)), Value(e_49237), Value(2.0)}; call(G.hash_224, undefined, t101870, uint32_t(3)); })))); Value t101876 = ({ Value t101872 = G.TINTS_519; element(t101872, Jmod(num(({ double t101871 = (e_49237 * 4.0); add(Value(t101871), get(i_49229, NM(106), SITE(67059))); })), 9.0)); }); double t101877 = double(i32(num(({ Value t101873 = get(i_49229, NM(106), SITE(67060)); add(t101873, Value((e_49237 * 5.0))); }))) & i32(4095.0)); f224(P14_49231, t101874, w_49238, t101875, t101876, t101877, get(P14_49231, NM(235), SITE(67061))); });
(void)({ const Value t101878 = P14_49231; ({ const Value t101879[] = {Value((a2_49233 + 0.5)), Value(0.1), Value((w_49238 - 1.0)), Value(2.7), ({ const Value t101880 = K_49228; ({ const Value t101881[] = {({ const Value t101882 = K_49228; ({ const Value t101883[] = {({ const Value t101884 = get(K_49228, NM(171), SITE(67062)); ({ const Value t101885[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101884, NM(267), SITE(67063), t101885, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101886 = get(K_49228, NM(171), SITE(67064)); ({ const Value t101887[] = {Value((0.3 + (0.05 * e_49237))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101886, NM(101), SITE(67065), t101887, uint32_t(4)); }); }))))}; invoke(t101882, NM(234), SITE(67066), t101883, uint32_t(3)); }); })}; invoke(t101880, NM(233), SITE(67067), t101881, uint32_t(1)); }); })}; invoke(t101878, NM(82), SITE(67068), t101879, uint32_t(5)); }); });
(void)({ const Value t101888 = P14_49231; ({ const Value t101889[] = {Value((a2_49233 + 0.2)), Value(2.7), Value((w_49238 - 0.4)), Value(1.15), ({ Value t101890 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101890, Jmod(e_49237, 4.0)); })}; invoke(t101888, NM(82), SITE(67069), t101889, uint32_t(5)); }); });
(void)({ const Value t101891 = P14_49231; ({ const Value t101892[] = {({ Value t101894 = listed({TX(6483), TX(6484), TX(650), TX(6485), TX(147), TX(6486), TX(6487), TX(6488)}); element(t101894, Jmod(num(({ double t101893 = e_49237; add(Value(t101893), get(i_49229, NM(106), SITE(67070))); })), 8.0)); }), Value((a2_49233 + (w_49238 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101891, NM(37), SITE(67071), t101892, uint32_t(4)); }); });
(void)(a2_49233 = (a2_49233 + w_49238));
}
} }
double fz_49234 = (num(get(i_49229, NM(108), SITE(67072))) - 4.0); Value F6_49235 = f126(K_49228, ({ Obj* t101895 = object(4); copyInto(t101895, T4_49230); t101895->put(NM(83), ({ const Value t101896 = K_49228; ({ const Value t101897[] = {add(get(i_49229, NM(77), SITE(67073)), Value(2.0)), Value(fz_49234)}; invoke(t101896, NM(296), SITE(67074), t101897, uint32_t(2)); }); })); t101895->put(NM(8), add(({ const Value t101898 = K_49228; ({ const Value t101899[] = {({ const Value t101900 = get(K_49228, NM(119), SITE(67075)); ({ const Value t101901[] = {get(i_49229, NM(77), SITE(67076))}; invoke(t101900, NM(40), SITE(67077), t101901, uint32_t(1)); }); }), Value(fz_49234)}; invoke(t101898, NM(297), SITE(67078), t101899, uint32_t(2)); }); }), Value(1.0))); t101895->put(NM(235), Value(({ Value t101902 = get(K_49228, NM(181), SITE(67079)); (num(t101902) / num(add(Value(fz_49234), get(K_49228, NM(285), SITE(67080))))); }))); Value{t101895}; }), undefined);
(void)({ const Value t101903 = F6_49235; ({ const Value t101904[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101903, NM(82), SITE(67081), t101904, uint32_t(5)); }); });
(void)({ const Value t101905 = F6_49235; ({ const Value t101906[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101905, NM(255), SITE(67082), t101906, uint32_t(5)); }); });
(void)({ const Value t101907 = F6_49235; ({ const Value t101908[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101907, NM(231), SITE(67083), t101908, uint32_t(4)); }); });
if (less(get(get(K_49228, NM(120), SITE(67084)), NM(104), SITE(67085)), Value(2.0), 1)) {
for (Walk t101909(listed({Value((-1.0)), Value(1.0)})); t101909.next();) { Value d_49239 = t101909.now();
{
(void)({ const Value t101910 = get(F6_49235, NM(128), SITE(67086)); invoke(t101910, NM(159), SITE(67087), nullptr, uint32_t(0)); });
(void)({ const Value t101911 = get(F6_49235, NM(128), SITE(67088)); ({ const Value t101912[] = {({ const Value t101913 = F6_49235; ({ const Value t101914[] = {Value((num(d_49239) * 0.4))}; invoke(t101913, NM(83), SITE(67089), t101914, uint32_t(1)); }); }), ({ const Value t101915 = F6_49235; ({ const Value t101916[] = {Value(3.4)}; invoke(t101915, NM(241), SITE(67090), t101916, uint32_t(1)); }); })}; invoke(t101911, NM(166), SITE(67091), t101912, uint32_t(2)); }); });
(void)({ const Value t101917 = get(F6_49235, NM(128), SITE(67092)); ({ const Value t101918[] = {({ const Value t101919 = F6_49235; ({ const Value t101920[] = {Value((num(d_49239) * 1.6))}; invoke(t101919, NM(83), SITE(67093), t101920, uint32_t(1)); }); }), ({ const Value t101921 = F6_49235; ({ const Value t101922[] = {Value(3.8)}; invoke(t101921, NM(241), SITE(67094), t101922, uint32_t(1)); }); }), ({ const Value t101923 = F6_49235; ({ const Value t101924[] = {Value((num(d_49239) * 1.9))}; invoke(t101923, NM(83), SITE(67095), t101924, uint32_t(1)); }); }), ({ const Value t101925 = F6_49235; ({ const Value t101926[] = {Value(0.9)}; invoke(t101925, NM(241), SITE(67096), t101926, uint32_t(1)); }); })}; invoke(t101917, NM(212), SITE(67097), t101918, uint32_t(4)); }); });
(void)({ Value t101932 = get(F6_49235, NM(128), SITE(67102)); ({ const Value t101931 = ({ const Value t101927 = K_49228; ({ const Value t101928[] = {({ const Value t101929 = K_49228; ({ const Value t101930[] = {get(get(K_49228, NM(171), SITE(67098)), NM(274), SITE(67099)), G.WHITE2_391, Value(0.5)}; invoke(t101929, NM(234), SITE(67100), t101930, uint32_t(3)); }); }), Value(0.7)}; invoke(t101927, NM(233), SITE(67101), t101928, uint32_t(2)); }); }); set(t101932, NM(158), t101931, SITE(67103)); t101931; }); });
(void)({ const double t101933 = 1.1; set(get(F6_49235, NM(128), SITE(67104)), NM(162), Value(t101933), SITE(67105)); t101933; });
(void)({ const Value t101934 = get(F6_49235, NM(128), SITE(67106)); invoke(t101934, NM(163), SITE(67107), nullptr, uint32_t(0)); });
}
}
}
bool mad_49236 = (less(doy_49232, Value(38.0), 1) && less(doy_49232, Value(62.0), 0));
if (mad_49236) {
{ double e_49240 = 0.0;
for (; (e_49240 < 18.0); (e_49240 = (e_49240 + 1.0))) {
{
double u_49241 = ({ double t101936 = (num(get(K_49228, NM(123), SITE(67108))) * 0.8); (t101936 + e_49240); });
(void)({ const Value t101937 = K_49228; ({ const Value t101938[] = {Value(({ double t101939 = (num(get(i_49229, NM(77), SITE(67109))) - 24.0); (t101939 + (e_49240 * 2.8)); })), Value((fz_49234 - (0.6 * Jmod(e_49240, 2.0)))), made(SHAPE(1242), {({ Value t101940 = listed({TX(6489), TX(6490), TX(6491), TX(6492), TX(6493), TX(6494)}); element(t101940, Jmod(e_49240, 6.0)); }), ({ Value t101941 = listed({TX(6491), TX(6489), TX(6490)}); element(t101941, Jmod(e_49240, 3.0)); }), TX(6495), Value((((Jmod(e_49240, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49240, 3.0) + 1.0))), ({ Value t101942 = listed({TX(6490), TX(6491), TX(6489)}); element(t101942, Jmod((e_49240 + 1.0), 3.0)); }), ((std::sin(u_49241) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49240) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t101937, NM(125), SITE(67110), t101938, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49228, NM(120), SITE(67111)), NM(104), SITE(67112)), Value(9.0), 1) && less(get(get(K_49228, NM(120), SITE(67113)), NM(103), SITE(67114)), Value(0.2), 0)) && less(get(get(K_49228, NM(171), SITE(67115)), NM(352), SITE(67116)), Value((-14.0)), 1))) {
{ double e_49242 = 0.0;
for (; (e_49242 < 5.0); (e_49242 = (e_49242 + 1.0))) {
{
Value x_49243 = ({ Value t101944 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t101944, e_49242); }); Value U2_49244 = F6_49235;
(void)({ const Value t101945 = U2_49244; ({ const Value t101946[] = {listed({listed({listed({Value((num(x_49243) - 2.0)), Value(0.0)}), listed({Value((num(x_49243) - 2.0)), Value(2.5)})})}), get(P14_49231, NM(239), SITE(67117)), Value(1.1)}; invoke(t101945, NM(246), SITE(67118), t101946, uint32_t(3)); }); });
(void)({ const Value t101947 = U2_49244; ({ const Value t101948[] = {listed({listed({Value((num(x_49243) - 3.6)), Value(2.2)}), listed({Value((num(x_49243) - 2.0)), Value(3.0)}), listed({Value((num(x_49243) - 0.4)), Value(2.2)})}), ({ Value t101949 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t101949, Jmod(e_49242, 3.0)); })}; invoke(t101947, NM(245), SITE(67119), t101948, uint32_t(2)); }); });
(void)({ const Value t101950 = U2_49244; ({ const Value t101951[] = {Value((num(x_49243) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t101950, NM(82), SITE(67120), t101951, uint32_t(5)); }); });
(void)({ const Value t101952[] = {K_49228, ({ Obj* t101953 = object(2); copyInto(t101953, i_49229); t101953->put(NM(77), add(add(get(i_49229, NM(77), SITE(67121)), Value(2.0)), x_49243)); Value{t101953}; }), Value((fz_49234 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_525, undefined, t101952, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t101954[] = {K_49228, i_49229, Value(fz_49234), listed({listed({Value((-12.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49228, NM(123), SITE(67122))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_525, undefined, t101954, uint32_t(4)); });
}
}
(void)({ const Value t101955 = P14_49231; ({ const Value t101956[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101955, NM(259), SITE(67123), t101956, uint32_t(5)); }); });
(void)({ const Value t101957 = P14_49231; ({ const Value t101958[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101957, NM(259), SITE(67124), t101958, uint32_t(5)); }); });
return undefined;
}
// sag 13681
Value f7317(Value p_49459, Value q2_49460, double u2_49461, double d_49462) { Globals& G = *now_; 
return listed({({ const Value t102494[] = {element(p_49459, 0.0), element(q2_49460, 0.0), Value(u2_49461)}; call(G.mix3_221, undefined, t102494, uint32_t(3)); }), Value((num(({ const Value t102495[] = {element(p_49459, 1.0), element(q2_49460, 1.0), Value(u2_49461)}; call(G.mix3_221, undefined, t102495, uint32_t(3)); })) - (((d_49462 * 4.0) * u2_49461) * (1.0 - u2_49461))))});
}
// foot8 13771
double f7332(Value a2_49551, Value i_49525, Value K_49524, double w_49535) { Globals& G = *now_; 
return (({ double t102764 = f7331(a2_49551, K_49524, i_49525, w_49535); (t102764 + (1.5 * num(({ const Value t102763[] = {get(i_49525, NM(106), SITE(67711)), Value(7.0), Value((num(a2_49551) * 6.0))}; call(G.noise_225, undefined, t102763, uint32_t(3)); })))); }) - 1.0);
}
Value w7332(const Call& c) { (void)c; const Value i_49525 = c.fn->held_()[0]; const Value K_49524 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]); return Value(f7332(c[0], i_49525, K_49524, w_49535)); }
// function 16286
Value w7469(const Call& c) { (void)c;     Value p_50706 = c[0]; Value q2_50707 = c[1]; 
return Value(({ Value t106416 = element(q2_50707, 1.0); (num(t106416) - num(element(p_50706, 1.0))); }));
}
// function 16362
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value K_50748 = c[0]; Value i_50749 = c[1]; Value T4_50750 = c[2]; 
Value P14_50751 = f126(K_50748, T4_50750, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106589 = T4_50750; ({ const Value t106590[] = {Value(1.0)}; invoke(t106589, NM(126), SITE(70281), t106590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50752 = (less(({ const Value t106591 = T4_50750; ({ const Value t106592[] = {Value(2.0)}; invoke(t106591, NM(126), SITE(70282), t106592, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_394 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106593(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106595 = T4_50750; ({ const Value t106596[] = {Value(3.0)}; invoke(t106595, NM(126), SITE(70283), t106596, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106597 = T4_50750; ({ const Value t106598[] = {Value(4.0)}; invoke(t106597, NM(126), SITE(70284), t106598, uint32_t(1)); }); }))))), Value(5.6)})})); t106593.next();) { const Value t106594 = listOf(t106593.now()); Value a2_50753 = element(t106594, 0.0); Value h4_50754 = element(t106594, 1.0); Value w_50755 = element(t106594, 2.0);
{
(void)({ const Value t106599 = P14_50751; ({ const Value t106600[] = {Value((num(a2_50753) - (num(w_50755) / 2.0))), Value(0.0), w_50755, h4_50754, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50755) * 0.62))}; invoke(t106599, NM(255), SITE(70285), t106600, uint32_t(6)); }); });
(void)({ const Value t106601 = P14_50751; ({ const Value t106602[] = {Value((num(a2_50753) - (num(w_50755) * 0.33))), Value((num(h4_50754) - 3.0)), Value((num(w_50755) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106601, NM(82), SITE(70286), t106602, uint32_t(6)); }); });
(void)({ const Value t106603 = P14_50751; ({ const Value t106604[] = {a2_50753, add(h4_50754, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106603, NM(257), SITE(70287), t106604, uint32_t(6)); }); });
}
}
(void)({ const Value t106605 = P14_50751; ({ const Value t106606[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106607 = T4_50750; ({ const Value t106608[] = {Value(4.0)}; invoke(t106607, NM(126), SITE(70288), t106608, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106605, NM(260), SITE(70289), t106606, uint32_t(7)); }); });
for (Walk t106609(listed({Value(30.0), Value(38.0)})); t106609.next();) { Value a2_50756 = t106609.now();
{
(void)({ const Value t106610 = P14_50751; ({ const Value t106611[] = {a2_50756, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106610, NM(255), SITE(70290), t106611, uint32_t(5)); }); });
(void)({ const Value t106612 = P14_50751; ({ const Value t106613[] = {add(a2_50756, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106612, NM(248), SITE(70291), t106613, uint32_t(5)); }); });
}
}
{ double e_50757 = 0.0;
for (; (e_50757 < 6.0); (e_50757 = (e_50757 + 1.0))) {
{
double a2_50758 = ((-62.0) + (e_50757 * 11.4));
(void)({ const Value t106615 = P14_50751; ({ const Value t106616[] = {listed({listed({Value(a2_50758), Value(9.6)}), listed({Value(a2_50758), Value(15.0)}), listed({Value((a2_50758 + 11.4)), Value(9.6)})}), ({ const Value t106617 = P14_50751; ({ const Value t106618[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106617, NM(249), SITE(70292), t106618, uint32_t(1)); }); })}; invoke(t106615, NM(245), SITE(70293), t106616, uint32_t(2)); }); });
(void)({ const Value t106619 = P14_50751; ({ const Value t106620[] = {Value((a2_50758 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106619, NM(82), SITE(70294), t106620, uint32_t(6)); }); });
}
} }
(void)({ const Value t106621 = P14_50751; ({ const Value t106622[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50752}; invoke(t106621, NM(82), SITE(70295), t106622, uint32_t(5)); }); });
(void)({ const Value t106623 = P14_50751; ({ const Value t106624[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50749, NM(106), SITE(70296)), made(SHAPE(1237), {Value(0.95)})}; invoke(t106623, NM(254), SITE(70297), t106624, uint32_t(10)); }); });
(void)({ const Value t106625 = P14_50751; ({ const Value t106626[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106625, NM(82), SITE(70298), t106626, uint32_t(5)); }); });
(void)({ const Value t106627 = P14_50751; ({ const Value t106628[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50752}; invoke(t106627, NM(82), SITE(70299), t106628, uint32_t(5)); }); });
(void)({ const Value t106629 = P14_50751; ({ const Value t106630[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106629, NM(82), SITE(70300), t106630, uint32_t(5)); }); });
(void)({ const Value t106631 = P14_50751; ({ const Value t106632[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50749, NM(106), SITE(70301)), Value(2.0))}; invoke(t106631, NM(254), SITE(70302), t106632, uint32_t(9)); }); });
(void)({ const Value t106633 = P14_50751; ({ const Value t106634[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50750, NM(235), SITE(70303))))))}; invoke(t106633, NM(246), SITE(70304), t106634, uint32_t(3)); }); });
(void)({ const Value t106635 = P14_50751; ({ const Value t106636[] = {({ const Value t106637 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106638[] = {Value(function(w7477, "", 1, {}, 2))}; invoke(t106637, NM(16), SITE(70305), t106638, uint32_t(1)); }); }), get(P14_50751, NM(239), SITE(70306)), Value(0.6)}; invoke(t106635, NM(246), SITE(70307), t106636, uint32_t(3)); }); });
for (Walk t106639(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106639.next();) { Value a2_50760 = t106639.now();
(void)({ const Value t106640 = P14_50751; ({ const Value t106641[] = {a2_50760, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106640, NM(257), SITE(70308), t106641, uint32_t(5)); }); });
}
return undefined;
}
// shade 16963
Value w7543(const Call& c) { (void)c;     Value sd_51170 = c[0]; Value e_51171 = c[1]; Value n3_51172 = c[2]; 
double v_51174 = f7544(e_51171, sd_51170, n3_51172);
return Value(((v_51174 == f7544(Value((num(e_51171) - 1.0)), sd_51170, n3_51172)) ? Jmod((v_51174 + 1.0), num(n3_51172)) : v_51174));
}
// dug 17262
Value w7557(const Call& c) { (void)c;     Value K_51219 = c[0]; 
return ({ const Value t107601 = get(({ Value t107599 = get(K_51219, NM(372), SITE(70886)); element(t107599, get(K_51219, NM(373), SITE(70887))); }), NM(374), SITE(70888)); truthy(t107601) ? t107601 : get(({ Value t107600 = get(K_51219, NM(372), SITE(70889)); element(t107600, get(K_51219, NM(375), SITE(70890))); }), NM(374), SITE(70891)); });
}
// heap 17800
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51333 = c[0]; Value a2_51334 = c[1]; Value b_51335 = c[2]; Value n3_51336 = c[3]; Value cols_51337 = c[4]; Value t107740 = c[5]; if (t107740.undef()) t107740 = Value(0.16); Value s2_51338 = t107740; 
{ double e_51339 = 0.0;
for (; less(Value(e_51339), n3_51336, 0); (e_51339 = (e_51339 + 1.0))) {
(void)({ const Value t107742 = P14_51333; ({ const Value t107743[] = {add(a2_51334, Value((num(({ const Value t107744[] = {Value(e_51339), n3_51336}; call(G.hash_224, undefined, t107744, uint32_t(2)); })) * num(b_51335)))), Value((0.35 + (0.35 * num(({ const Value t107745[] = {Value(e_51339), n3_51336, Value(2.0)}; call(G.hash_224, undefined, t107745, uint32_t(3)); }))))), s2_51338, element(cols_51337, ({ double t107746 = e_51339; Jmod(t107746, num(lengthOf(cols_51337, SITE(70993)))); })), Value(false)}; invoke(t107742, NM(231), SITE(70994), t107743, uint32_t(5)); }); });
} }
return undefined;
}
// beergarden 18020
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51444 = c[0]; Value q2_51445 = c[1]; Value T4_51446 = c[2]; 
Value P14_51447 = f126(K_51444, T4_51446, undefined);
(void)({ const Value t108073 = P14_51447; ({ const Value t108074[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108073, NM(261), SITE(71206), t108074, uint32_t(5)); }); });
(void)({ const Value t108075 = P14_51447; ({ const Value t108076[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108075, NM(261), SITE(71207), t108076, uint32_t(5)); }); });
{ double e_51448 = 0.0;
for (; (e_51448 < 4.0); (e_51448 = (e_51448 + 1.0))) {
(void)({ const Value t108078[] = {P14_51447, Value(((-6.6) + (e_51448 * 3.6))), Value(2.2)}; call(G.table_646, undefined, t108078, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108079[] = {K_51444}; call(G.warm3_641, undefined, t108079, uint32_t(1)); })) || less(get(get(K_51444, NM(120), SITE(71208)), NM(103), SITE(71209)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108080(listed({Value((-3.6)), Value(3.6)})); t108080.next();) { Value a2_51449 = t108080.now();
(void)({ const Value t108081[] = {P14_51447, a2_51449, Value(2.9), Value(1.7), ({ Value t108082 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108082, (less(a2_51449, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_645, undefined, t108081, uint32_t(5)); });
}
if (less(get(get(K_51444, NM(171), SITE(71210)), NM(352), SITE(71211)), Value((-9.0)), 1)) {
{
{ double e_51451 = 0.0;
for (; (e_51451 < 8.0); (e_51451 = (e_51451 + 1.0))) {
if (less(({ const Value t108084 = T4_51446; ({ const Value t108085[] = {Value((e_51451 + 3.0))}; invoke(t108084, NM(126), SITE(71212), t108085, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108086[] = {K_51444, q2_51445, Value(((-7.0) + (e_51451 * 1.85))), made(SHAPE(1295), {TX(866), Value((truthy(double(i32(e_51451) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51451, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51451 == 4.0) ? 2.0 : 0.0)), TX(6605)}), Value(e_51451)}; call(G.one2_642, undefined, t108086, uint32_t(5)); });
}
} }
Value g_51450 = ({ const Value t108087[] = {K_51444, Value(6.0), Value(0.9), ({ const Value t108088 = T4_51446; ({ const Value t108089[] = {Value(1.0)}; invoke(t108088, NM(126), SITE(71213), t108089, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108087, uint32_t(4)); });
(void)({ const Value t108090 = K_51444; ({ const Value t108091[] = {({ Value t108092 = get(q2_51445, NM(77), SITE(71214)); add(t108092, get(g_51450, NM(7), SITE(71215))); }), get(q2_51445, NM(108), SITE(71216)), made(SHAPE(1296), {TX(356), TX(6606), TX(84), TX(623), Value((num(get(g_51450, NM(80), SITE(71217))) * 4.4)), get(g_51450, NM(114), SITE(71218))})}; invoke(t108090, NM(125), SITE(71219), t108091, uint32_t(3)); }); });
{ double e_51452 = 0.0;
for (; (e_51452 < 4.0); (e_51452 = (e_51452 + 1.0))) {
(void)({ const Value t108094 = P14_51447; ({ const Value t108095[] = {Value(((-6.0) + (e_51452 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108094, NM(248), SITE(71220), t108095, uint32_t(6)); }); });
} }
}
}
{ double e_51453 = 0.0;
for (; (e_51453 <= 16.0); (e_51453 = (e_51453 + 1.0))) {
(void)({ const Value t108097 = P14_51447; ({ const Value t108098[] = {Value(((-8.0) + e_51453)), Value((3.7 + (0.5 * std::cos((e_51453 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108097, NM(257), SITE(71221), t108098, uint32_t(6)); }); });
} }
return undefined;
}
// bags 20270
Value w7727(const Call& c) { (void)c;     Value c2_51943 = c[0]; Value a2_51944 = c[1]; Value b_51945 = c[2]; Value y_51946 = c[3]; 
(void)({ const Value t109304 = c2_51943; ({ const Value t109305[] = {add(a2_51944, Value(0.1)), add(y_51946, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t109304, NM(214), SITE(71921), t109305, uint32_t(4)); }); });
(void)({ const Value t109306 = c2_51943; ({ const Value t109307[] = {add(a2_51944, Value(0.65)), add(y_51946, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t109306, NM(214), SITE(71922), t109307, uint32_t(4)); }); });
(void)({ const Value t109308 = c2_51943; ({ const Value t109309[] = {Value((num(b_51945) - 0.5)), add(y_51946, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t109308, NM(214), SITE(71923), t109309, uint32_t(4)); }); });
return Value(true);
}
// yard 20837
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51976 = c[0]; Value z_51977 = c[1]; 
(void)({ const Value t109384 = g_51976; Value t109383 = get(t109384, NM(49), SITE(71995)); if (t109383.none()) { t109383 = get(g_51976, NM(106), SITE(71997)); set(t109384, NM(49), t109383, SITE(71996)); } t109383; });
return ({ const Value t109385 = self; ({ const Value t109386[] = {made(SHAPE(1312), {get(g_51976, NM(135), SITE(71998)), get(g_51976, NM(58), SITE(71999)), get(g_51976, NM(49), SITE(72000)), get(g_51976, NM(77), SITE(72001)), Value(0.0), Value(1.0), z_51977}), ({ const Value t109387 = self; ({ const Value t109388[] = {({ const Value t109389[] = {get(get(self, NM(1154), SITE(72002)), NM(2687), SITE(72003)), ({ const Value t109390 = self; invoke(t109390, NM(1269), SITE(72004), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109389, uint32_t(2)); })}; invoke(t109387, NM(1324), SITE(72005), t109388, uint32_t(1)); }); }), TX(2848)}; invoke(t109385, NM(2683), SITE(72006), t109386, uint32_t(3)); }); });
}
// function 20979
Value w7757(const Call& c) { (void)c;   const Value s2_52041 = c.fn->held_()[0];  Value a2_52047 = c[0]; Value b_52048 = c[1]; 
return Value(({ double t109634 = std::fabs((num(get(a2_52047, NM(77), SITE(72273))) - num(s2_52041))); (t109634 - std::fabs((num(get(b_52048, NM(77), SITE(72274))) - num(s2_52041)))); }));
}
// constructor 21190
Value w7765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52063 = c[0]; 
(void)({ const Value t109655 = w_52063; set(self, NM(4), t109655, SITE(72291)); t109655; });
(void)({ const Value t109656 = construct(global(NM(396), SITE(72292)), nullptr, uint32_t(0)); set(self, NM(235), t109656, SITE(72293)); t109656; });
return self;
}
// put6 21401
Value f7786(Value k_52180, Value x_52181, Value prep_52182, Value T4_52156, double dir_52168, Value moto2_52164, Value st4_52155, Value L3_52173, Value V3_52167) { 
Value o_52183 = ({ const Value t110002 = T4_52156; ({ const Value t110003[] = {x_52181, Value(dir_52168), ({ const Value t110004 = get(T4_52156, NM(4), SITE(72655)); ({ const Value t110005[] = {x_52181, Value(0.0)}; invoke(t110004, NM(53), SITE(72656), t110005, uint32_t(2)); }); }), Value((truthy(moto2_52164) ? 1.0 : 0.0)), get(st4_52155, NM(1393), SITE(72657)), listed({k_52180, Value(1.0), Value(1.0)}), Value(function(w7787, "", 1, {prep_52182, L3_52173, V3_52167, moto2_52164}, 2))}; invoke(t110002, NM(232), SITE(72658), t110003, uint32_t(7)); }); });
if (truthy(o_52183)) {
(void)({ const Value t110006 = L3_52173; ({ const Value t110007[] = {o_52183}; invoke(t110006, NM(2), SITE(72659), t110007, uint32_t(1)); }); });
}
return o_52183;
}
// cross 24822
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value t_53700 = c[0]; 
return made(SHAPE(1364), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114489[] = {Value((num(t_53700) * 0.6))}; call(G.sin2_844, undefined, t114489, uint32_t(1)); }))))});
}
// lampOn 30288
Value w8345(const Call& c) { (void)c;     Value q2_54548 = c[0]; Value t116292 = c[1]; if (t116292.undef()) t116292 = Value(0.66); Value k_54549 = t116292; 
return listed({Value((num(element(q2_54548, 0.0)) * num(k_54549))), Value(((num(element(q2_54548, 1.0)) * num(k_54549)) * 0.9)), Value(((num(element(q2_54548, 2.0)) * num(k_54549)) * 0.74))});
}
// function 36075
static Sleeper g8546(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55216 = c[0]; 
Value a2_55217 = ({ const Value t119619 = S37_55216; ({ const Value t119620[] = {TX(684), ({ const Value t119621 = S37_55216; ({ const Value t119622[] = {TX(12), TX(9)}; invoke(t119621, NM(919), SITE(81357), t119622, uint32_t(2)); }); })}; invoke(t119619, NM(920), SITE(81358), t119620, uint32_t(2)); }); });
(void)({ const Value t119623 = TX(780); set(a2_55217, NM(458), t119623, SITE(81359)); t119623; });
(void)({ const Value t119624 = TX(780); set(a2_55217, NM(113), t119624, SITE(81360)); t119624; });
(void)({ const Value t119627 = (truthy(({ const Value t119625 = S37_55216; ({ const Value t119626[] = {Value(0.5)}; invoke(t119625, NM(221), SITE(81361), t119626, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55217, NM(57), t119627, SITE(81362)); t119627; });
(void)({ const Value t119628 = S37_55216; ({ const Value t119629[] = {TX(1162), Value((-24.0)), a2_55217}; invoke(t119628, NM(902), SITE(81363), t119629, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119630 = a2_55217; ({ const Value t119631[] = {get(get(S37_55216, NM(929), SITE(81364)), NM(861), SITE(81365)), get(G.Z_1125, NM(341), SITE(81366)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119630, NM(918), SITE(81367), t119631, uint32_t(3)); }); })});
(void)({ const double t119632 = 0.0; set(a2_55217, NM(458), Value(t119632), SITE(81368)); t119632; });
(void)(co_await Each{({ const Value t119633 = a2_55217; ({ const Value t119634[] = {TX(686), Value(2.6)}; invoke(t119633, NM(922), SITE(81369), t119634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119635 = a2_55217; invoke(t119635, NM(447), SITE(81370), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 36994
Value w8580(const Call& c) { (void)c;     Value s2_55322 = c[0]; 
return ({ const Value t120170 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120171[] = {Value(function(w8581, "", 1, {s2_55322}, 2))}; invoke(t120170, NM(16), SITE(81750), t120171, uint32_t(1)); }); });
}
// shop 37179
static Sleeper g8595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120393 = c[0]; if (t120393.undef()) t120393 = Value(12.0); Value secs_55390 = t120393; Value t120394 = c[1]; if (t120394.undef()) t120394 = Value(object()); Value o_55391 = t120394; 
Value P14_55392 = get(get(self, NM(873), SITE(81952)), NM(929), SITE(81953));
if (({ Value t120395 = get(P14_55392, NM(861), SITE(81954)); equal(t120395, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120396 = self; ({ const Value t120397[] = {get(P14_55392, NM(861), SITE(81955)), get(G.Z2_1168, NM(341), SITE(81956)), o_55391}; invoke(t120396, NM(918), SITE(81957), t120397, uint32_t(3)); }); })});
(void)({ const Value t120398 = get(self, NM(601), SITE(81958)); ({ const Value t120399[] = {TX(1136), Value((-20.0)), self}; invoke(t120398, NM(902), SITE(81959), t120399, uint32_t(3)); }); });
Value R3_55393 = get(get(self, NM(873), SITE(81960)), NM(419), SITE(81961));
if (truthy(R3_55393)) {
{
(void)(co_await Each{({ const Value t120400 = R3_55393; ({ const Value t120401[] = {self, secs_55390, o_55391}; invoke(t120400, NM(2821), SITE(81962), t120401, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120402 = self; ({ const Value t120403[] = {get(P14_55392, NM(861), SITE(81963)), get(G.Z2_1168, NM(341), SITE(81964)), o_55391}; invoke(t120402, NM(918), SITE(81965), t120403, uint32_t(3)); }); })});
(void)({ const Value t120404 = get(self, NM(601), SITE(81966)); ({ const Value t120405[] = {TX(1136), Value((-22.0)), self}; invoke(t120404, NM(902), SITE(81967), t120405, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120406 = true; set(self, NM(952), Value(t120406), SITE(81968)); t120406; });
(void)(co_await Each{({ const Value t120407 = get(self, NM(601), SITE(81969)); ({ const Value t120408[] = {secs_55390}; invoke(t120407, NM(856), SITE(81970), t120408, uint32_t(1)); }); })});
(void)({ const bool t120409 = false; set(self, NM(952), Value(t120409), SITE(81971)); t120409; });
(void)({ const Value t120410 = get(P14_55392, NM(861), SITE(81972)); set(self, NM(7), t120410, SITE(81973)); t120410; });
(void)({ const Value t120411 = get(G.Z2_1168, NM(341), SITE(81974)); set(self, NM(108), t120411, SITE(81975)); t120411; });
co_return undefined;
}
Value w8595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 37407
static Sleeper g8619(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55481 = c[0]; 
Value t_55482 = Value(0.0);
while (less(t_55482, secs_55481, 0)) {
(void)(t_55482 = ({ Value t120736 = t_55482; add(t120736, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37758
Value w8674(const Call& c) { (void)c;   const double h4_55621 = num(c.fn->held_()[0]);  Value q3_55628 = c[0]; 
return Value(less(element(q3_55628, 0.0), Value(h4_55621), 1));
}
// wide 37830
Value w8683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121363 = get(self, NM(2848), SITE(82840)); ({ const Value t121364[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t121363, NM(55), SITE(82841), t121364, uint32_t(1)); }); });
}
// function 37839
Value w8689(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0];  Value p_55675 = c[0]; 
return element(H6_55663, get(p_55675, NM(49), SITE(82920)));
}
// room_ 37889
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55715 = c[0]; Value z_55716 = c[1]; Value w_55717 = c[2]; Value crowd4_55718 = c[3]; 
Value h4_55719 = ({ const Value t121523[] = {Value(0.4), Value(((num(w_55717) / 2.0) - 0.2))}; call(G.max8_1161, undefined, t121523, uint32_t(2)); });
return ({ const bool t121530 = !truthy(({ const Value t121525 = ({ const Value t121524 = self; invoke(t121524, NM(980), SITE(83005), nullptr, uint32_t(0)); }); ({ const Value t121526[] = {Value(function(w8704, "", 1, {x_55715, h4_55719, z_55716}, 2))}; invoke(t121525, NM(55), SITE(83006), t121526, uint32_t(1)); }); })); !t121530 ? Value(t121530) : ({ const Value t121529 = crowd4_55718; truthy(t121529) ? t121529 : Value(!truthy(({ const Value t121527 = f1474(self); ({ const Value t121528[] = {Value(function(w8705, "", 1, {x_55715, h4_55719, z_55716}, 2))}; invoke(t121527, NM(55), SITE(83007), t121528, uint32_t(1)); }); }))); }); });
}
// one 38012
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55829 = c[0]; 
Value P14_55830 = get(self, NM(929), SITE(83195));
return Value(function(w8731, "", 1, {P14_55830, a2_55829}, 2));
}
// function 38040
Value w8740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55849 = c.fn->held_()[0]; const Value k_55850 = c.fn->held_()[1];  Value q2_55852 = c[0]; 
Value o_55853 = ({ const Value t121833[] = {q2_55852}; call(G.hx4_1167, undefined, t121833, uint32_t(1)); }); Value d_55854 = ({ const Value t121834 = K_55849; ({ const Value t121835[] = {({ const Value t121836 = get(K_55849, NM(171), SITE(83264)); ({ const Value t121837[] = {o_55853}; invoke(t121836, NM(267), SITE(83265), t121837, uint32_t(1)); }); }), get(get(K_55849, NM(171), SITE(83266)), NM(78), SITE(83267)), Value((0.25 * num(get(get(K_55849, NM(171), SITE(83268)), NM(203), SITE(83269)))))}; invoke(t121834, NM(234), SITE(83270), t121835, uint32_t(3)); }); });
return ({ const Value t121838 = K_55849; ({ const Value t121839[] = {(truthy(k_55850) ? ({ const Value t121840 = K_55849; ({ const Value t121841[] = {d_55854, listed({Value((num(element(o_55853, 0.0)) * 0.7)), Value((num(element(o_55853, 1.0)) * 0.63)), Value((num(element(o_55853, 2.0)) * 0.52))}), Value(({ double t121842 = (0.8 * num(k_55850)); (t121842 * num(get(get(K_55849, NM(171), SITE(83271)), NM(203), SITE(83272)))); }))}; invoke(t121840, NM(234), SITE(83273), t121841, uint32_t(3)); }); }) : d_55854)}; invoke(t121838, NM(233), SITE(83274), t121839, uint32_t(1)); }); });
}
// kite 38505
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56357 = c[0]; Value a2_56358 = c[1]; Value x_56359 = c[2]; Value y_56360 = c[3]; Value m3_56361 = c[4]; Value t_56362 = c[5]; Value line8_56363 = c[6]; 
Value P14_56364 = ({ const Value t122546[] = {K_56357, a2_56358, x_56359, y_56360, m3_56361, line8_56363}; call(G.pen2_1184, undefined, t122546, uint32_t(6)); }); double s2_56365 = std::sin((num(get(K_56357, NM(123), SITE(83635))) * 1.4)); double X_56366 = (2.6 + (0.5 * s2_56365)); double Y_56367 = (4.2 + (0.3 * std::cos((num(get(K_56357, NM(123), SITE(83636))) * 1.9))));
(void)({ const Value t122547 = P14_56364; ({ const Value t122548[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56366), Value(Y_56367)})}), ({ const Value t122549 = K_56357; ({ const Value t122550[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122549, NM(233), SITE(83637), t122550, uint32_t(2)); }); }), Value(0.008)}; invoke(t122547, NM(48), SITE(83638), t122548, uint32_t(3)); }); });
(void)({ const Value t122551 = P14_56364; ({ const Value t122552[] = {listed({listed({Value(X_56366), Value((Y_56367 + 0.45))}), listed({Value((X_56366 + 0.3)), Value(Y_56367)}), listed({Value(X_56366), Value((Y_56367 - 0.5))}), listed({Value((X_56366 - 0.3)), Value(Y_56367)})}), ({ const Value t122553[] = {TX(838)}; call(t_56362, undefined, t122553, uint32_t(1)); })}; invoke(t122551, NM(278), SITE(83639), t122552, uint32_t(2)); }); });
(void)({ const Value t122554 = P14_56364; ({ const Value t122555[] = {listed({listed({Value(X_56366), Value((Y_56367 - 0.5))}), listed({Value(((X_56366 - 0.25) + (0.1 * s2_56365))), Value((Y_56367 - 0.95))}), listed({Value((X_56366 - 0.1)), Value((Y_56367 - 1.4))})}), ({ const Value t122556[] = {TX(389)}; call(t_56362, undefined, t122556, uint32_t(1)); })}; invoke(t122554, NM(48), SITE(83640), t122555, uint32_t(2)); }); });
return undefined;
}
// draw 41347
Value w8903(const Call& c) { (void)c;     Value x_56859 = c[0]; Value w_56860 = c[1]; Value h4_56861 = c[2]; 
Value g_56862 = ({ const Value t123820 = x_56859; ({ const Value t123821[] = {Value(0.0), Value(0.0), w_56860, Value((num(h4_56861) * 0.8))}; invoke(t123820, NM(265), SITE(84635), t123821, uint32_t(4)); }); });
(void)({ const Value t123822 = listed({listed({TX(6857), Value(0.0)}), listed({TX(6858), Value(0.28)}), listed({TX(6859), Value(0.5)}), listed({TX(6860), Value(0.68)}), listed({TX(6861), Value(0.86)}), listed({TX(6862), Value(1.0)})}); ({ const Value t123823[] = {Value(function(w8904, "", 1, {g_56862}, 2))}; invoke(t123822, NM(21), SITE(84636), t123823, uint32_t(1)); }); });
(void)({ const Value t123824 = g_56862; set(x_56859, NM(25), t123824, SITE(84637)); t123824; });
(void)({ const Value t123825 = x_56859; ({ const Value t123826[] = {Value(0.0), Value(0.0), w_56860, h4_56861}; invoke(t123825, NM(44), SITE(84638), t123826, uint32_t(4)); }); });
return undefined;
}
// draw 41408
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value x_56910 = c[0]; Value w_56911 = c[1]; Value h4_56912 = c[2]; Value r_56913 = c[3]; 
(void)({ const Value t123902 = TX(6892); set(x_56910, NM(25), t123902, SITE(84675)); t123902; });
(void)({ const Value t123903 = x_56910; ({ const Value t123904[] = {Value(0.0), Value(0.0), w_56911, h4_56912}; invoke(t123903, NM(44), SITE(84676), t123904, uint32_t(4)); }); });
(void)({ const Value t123905[] = {x_56910, w_56911, h4_56912, r_56913, listed({TX(6893), TX(6894), TX(6895)}), Value(46.0), Value(0.14)}; call(G.cloudy_1257, undefined, t123905, uint32_t(7)); });
{ double i_56914 = 0.0;
for (; (i_56914 < 300.0); (i_56914 = (i_56914 + 1.0))) {
{
(void)({ const Value t123908 = ({ Value t123907 = listed({TX(6896), TX(6897), TX(6898)}); element(t123907, Jmod(i_56914, 3.0)); }); set(x_56910, NM(25), t123908, SITE(84677)); t123908; });
(void)({ const double t123909 = 0.55; set(x_56910, NM(45), Value(t123909), SITE(84678)); t123909; });
(void)({ const Value t123910 = x_56910; invoke(t123910, NM(159), SITE(84679), nullptr, uint32_t(0)); });
(void)({ const Value t123911 = x_56910; ({ const Value t123912[] = {Value((num(call(r_56913, undefined, nullptr, uint32_t(0))) * num(w_56911))), Value((num(h4_56912) * (1.0 - Jpow(num(call(r_56913, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56913, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123911, NM(175), SITE(84680), t123912, uint32_t(5)); }); });
(void)({ const Value t123913 = x_56910; invoke(t123913, NM(161), SITE(84681), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123914 = 1.0; set(x_56910, NM(45), Value(t123914), SITE(84682)); t123914; });
return undefined;
}
// function 41684
Value w8934(const Call& c) { (void)c;     Value q2_56995 = c[0]; 
return ({ const Value t124103 = q2_56995; ({ const Value t124104[] = {TX(1387)}; invoke(t124103, NM(20), SITE(84763), t124104, uint32_t(1)); }); });
}
// function 44755
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57159 = c.fn->held_()[0];   
Value v_57160 = ({ const Value t124477 = ({ const Value t124475 = h4_57159; ({ const Value t124476[] = {regex(TX(1444), "gi")}; invoke(t124475, NM(1045), SITE(84986), t124476, uint32_t(1)); }); }); ({ const Value t124478[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124477, NM(16), SITE(84987), t124478, uint32_t(1)); }); }); double t_57161 = num(({ const Value t124481 = ({ const Value t124479 = global(NM(14), SITE(84988)); ({ Arr* t124480 = array(1); spread(t124480, v_57160); const Value t124480r = invoke(t124479, NM(288), SITE(84989), t124480->a, uint32_t(t124480->n)); keep(t124480); t124480r; }); }); truthy(t124481) ? t124481 : Value(1.0); })); double sat_57162 = (1.0 - (num(({ const Value t124482 = global(NM(14), SITE(84990)); ({ Arr* t124483 = array(1); spread(t124483, v_57160); const Value t124483r = invoke(t124482, NM(287), SITE(84991), t124483->a, uint32_t(t124483->n)); keep(t124483); t124483r; }); })) / t_57161));
return ({ const Value t124484[] = {add(TX(1341), ({ const Value t124487 = ({ const Value t124485 = v_57160; ({ const Value t124486[] = {Value(function(w8996, "", 1, {Value(t_57161)}, 2))}; invoke(t124485, NM(16), SITE(84992), t124486, uint32_t(1)); }); }); ({ const Value t124488[] = {TX(2)}; invoke(t124487, NM(17), SITE(84993), t124488, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57162)))}; call(G.mix5_1316, undefined, t124484, uint32_t(3)); });
}
// mix 46161
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1487;
}
// h 46263
Value w9097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57251 = c[0]; Value i_57252 = c[1]; Value t124639 = c[2]; if (t124639.undef()) t124639 = Value(0.0); Value j_57253 = t124639; 
return ({ const Value t124640[] = {get(self, NM(106), SITE(85077)), add(Value(G.SALT_1340), e_57251), i_57252, j_57253}; call(G.hash_224, undefined, t124640, uint32_t(4)); });
}
// far7 46386
double f9136(Value X_57403, Value w_57359) { Globals& G = *now_; 
return ({ Value t124969 = ({ const Value t124966[] = {({ const Value t124967 = w_57359; ({ const Value t124968[] = {X_57403}; invoke(t124967, NM(116), SITE(85282), t124968, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124966, uint32_t(1)); }); (num(t124969) - G.OURS_228); });
}
Value w9136(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9136(c[0], w_57359)); }
// function 46501
Value w9156(const Call& c) { (void)c;   const Value k0_57376 = c.fn->held_()[0]; const Value S0__57454 = c.fn->held_()[1]; const Value g0_57453 = c.fn->held_()[2];  Value i_57517 = c[0]; 
return Value(({ double t125171 = (num(element(get(k0_57376, NM(291), SITE(85322)), i_57517)) * 0.5); (t125171 + (({ double t125170 = (num(element(S0__57454, i_57517)) * 0.4); (t125170 + (num(element(g0_57453, i_57517)) * 0.6)); }) * 0.42)); }));
}
// wipe 47403
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58291 = c[0]; 
(void)(G.held2_1396 = Value(({ Value t126224 = G.held2_1396; (num(t126224) - num(({ const Value t126223[] = {q2_58291}; call(G.size_1398, undefined, t126223, uint32_t(1)); }))); })));
(void)({ Value t126227 = get(q2_58291, NM(675), SITE(85446)); ({ const double t126226 = ({ const double t126225 = 0.0; set(get(q2_58291, NM(675), SITE(85444)), NM(40), Value(t126225), SITE(85445)); t126225; }); set(t126227, NM(27), Value(t126226), SITE(85447)); t126226; }); });
return undefined;
}
// ask 47959
Value w9275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58378 = c[0]; Value seen2_58379 = c[1]; Value light4_58380 = c[2]; Value order3_58381 = c[3]; 
(void)({ const Value t126446 = get(self, NM(115), SITE(85660)); set(q2_58378, NM(2876), t126446, SITE(85661)); t126446; });
(void)({ const Value t126447 = light4_58380; set(q2_58378, NM(271), t126447, SITE(85662)); t126447; });
(void)({ const Value t126448 = seen2_58379; set(q2_58378, NM(1371), t126448, SITE(85663)); t126448; });
if (!truthy(get(q2_58378, NM(95), SITE(85664)))) {
{
double v_58384 = ((num(seen2_58379) * num(({ const Value t126449 = order3_58381; !t126449.none() ? t126449 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1914), SITE(85665))) && less(Value(v_58384), get(self, NM(2313), SITE(85666)), 1))) {
{
(void)({ const double t126450 = v_58384; set(self, NM(2313), Value(t126450), SITE(85667)); t126450; });
(void)({ const Value t126451 = q2_58378; set(self, NM(2870), t126451, SITE(85668)); t126451; });
}
}
return null;
}
}
double wait_58382 = ({ Value t126452 = get(self, NM(115), SITE(85669)); (num(t126452) - num(get(q2_58378, NM(53), SITE(85670)))); }); Value due2_58383 = (truthy(get(q2_58378, NM(675), SITE(85677))) ? Value(({ double t126456 = (({ Value t126453 = get(q2_58378, NM(115), SITE(85671)); !equal(t126453, get(get(light4_58380, NM(171), SITE(85672)), NM(115), SITE(85673))); }) ? (wait_58382 / 14.0) : 0.0); (t126456 + ({ double t126455 = (({ Value t126454 = get(self, NM(123), SITE(85674)); (num(t126454) - num(get(q2_58378, NM(2877), SITE(85675)))); }) / 2.2); (t126455 * (truthy(get(q2_58378, NM(96), SITE(85676))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58379));
if (((less(due2_58383, Value(1.0), 1) && less(due2_58383, get(self, NM(1136), SITE(85678)), 1)) && !equal(({ Value t126458; t126458 = ({ const Value t126459 = get(self, NM(2869), SITE(85679)); if (t126459.none()) goto L126457; get(t126459, NM(554), SITE(85680)); }); L126457: t126458; }), q2_58378))) {
{
(void)({ const Value t126460 = due2_58383; set(self, NM(1136), t126460, SITE(85681)); t126460; });
(void)({ const Value t126461 = q2_58378; set(self, NM(385), t126461, SITE(85682)); t126461; });
}
}
return (truthy(({ const Value t126462 = get(q2_58378, NM(675), SITE(85683)); !truthy(t126462) ? t126462 : Value(!truthy(get(q2_58378, NM(1273), SITE(85684)))); })) ? q2_58378 : null);
}
// launch 49217
Value w9345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58720 = c[0]; Value k_58721 = c[1]; 
Value R3_58722 = element(G.RATES2_1469, k_58721); Value r_58723 = get(self, NM(1269), SITE(86955)); Value z_58724 = ({ const Value t127740[] = {element(get(R3_58722, NM(108), SITE(86956)), 0.0), element(get(R3_58722, NM(108), SITE(86957)), 1.0), call(r_58723, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127740, uint32_t(3)); }); double m3_58725 = ({ Value t127741 = get(K_58720, NM(181), SITE(86958)); (num(t127741) / num(add(z_58724, get(K_58720, NM(285), SITE(86959))))); }); Value L3_58726 = ({ Value t127745 = get(K_58720, NM(77), SITE(86960)); add(t127745, Value((({ Value t127744 = get(get(K_58720, NM(82), SITE(86961)), NM(7), SITE(86962)); (num(t127744) - num(({ const Value t127742 = K_58720; ({ const Value t127743[] = {get(K_58720, NM(77), SITE(86963)), z_58724}; invoke(t127742, NM(296), SITE(86964), t127743, uint32_t(2)); }); }))); }) / m3_58725))); }); Value Q2_58727 = ({ Value t127749 = get(K_58720, NM(77), SITE(86965)); add(t127749, Value((({ Value t127748 = get(K_58720, NM(300), SITE(86966)); (num(t127748) - num(({ const Value t127746 = K_58720; ({ const Value t127747[] = {get(K_58720, NM(77), SITE(86967)), z_58724}; invoke(t127746, NM(296), SITE(86968), t127747, uint32_t(2)); }); }))); }) / m3_58725))); }); double W8_58728 = (num(Q2_58727) - num(L3_58726)); double wd_58729 = (less(get(get(K_58720, NM(120), SITE(86969)), NM(273), SITE(86970)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58730 = ({ const Value t127750 = get(get(K_58720, NM(121), SITE(86971)), NM(167), SITE(86972)); truthy(t127750) ? t127750 : Value(0.0); });
if (truthy(({ const Value t127752 = ({ const Value t127751 = get(K_58720, NM(414), SITE(86973)); !truthy(t127751) ? t127751 : get(R3_58722, NM(819), SITE(86974)); }); !truthy(t127752) ? t127752 : Value(less(z_58724, Value(45.0), 0)); }))) {
return null;
}
double sp_58731 = ({ double t127753 = Jmax(5.0, std::fabs(num(get(get(K_58720, NM(120), SITE(86975)), NM(273), SITE(86976))))); (t127753 * num(get(R3_58722, NM(181), SITE(86977)))); });
double rel_58732 = ((wd_58729 * sp_58731) - num(v_58730));
double s2_58733 = ((rel_58732 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58732 = (s2_58733 * num(({ const Value t127754[] = {Value(std::fabs(rel_58732)), Value((W8_58728 / 13.0)), Value((W8_58728 / num(get(R3_58722, NM(830), SITE(86978)))))}; call(G.clamp4_220, undefined, t127754, uint32_t(3)); }))));
Value X_58734 = ((s2_58733 < 0.0) ? add(Q2_58727, Value(3.0)) : Value((num(L3_58726) - 3.0)));
Value e_58735 = made(SHAPE(1554), {k_58721, z_58724, X_58734, add(Value(rel_58732), v_58730), Value(rel_58732), Value(s2_58733), Value(wd_58729), Value(0.0), Value(({ double t127759 = (({ const Value t127755 = self; const Value t127757 = get(t127755, NM(115), SITE(86979)); const double t127758 = (num(t127757) + 1.0); set(t127755, NM(115), Value(t127758), SITE(86980)); t127758; }) * 7.0); (t127759 + double(i32((num(call(r_58723, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58722, NM(819), SITE(86983))) ? Value(0.0) : ({ const Value t127760[] = {get(R3_58722, NM(2920), SITE(86981)), get(R3_58722, NM(2921), SITE(86982)), call(r_58723, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127760, uint32_t(3)); })), call(r_58723, undefined, nullptr, uint32_t(0)), Value(({ double t127761 = (less(call(r_58723, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127761 * (1.5 + (3.0 * num(call(r_58723, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127762 = get(self, NM(183), SITE(86984)); ({ const Value t127763[] = {e_58735}; invoke(t127762, NM(2), SITE(86985), t127763, uint32_t(1)); }); });
return e_58735;
}
// function 50320
Value w9434(const Call& c) { (void)c;     Value p_59245 = c[0]; 
return ({ const Value t129379 = ({ const Value t129377 = p_59245; ({ const Value t129378[] = {TX(1)}; invoke(t129377, NM(20), SITE(88257), t129378, uint32_t(1)); }); }); ({ const Value t129380[] = {Value(function(w9435, "", 1, {}, 2))}; invoke(t129379, NM(16), SITE(88258), t129380, uint32_t(1)); }); });
}
// wrap2 50792
double f9470(double v_59696, double from4_59697, double n3_59698) { 
return (from4_59697 + Jmod((Jmod((v_59696 - from4_59697), n3_59698) + n3_59698), n3_59698));
}
// function 54082
Value w9719(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60919 = c.fn->held_()[0];  Value p_60920 = c[0]; 
return ({ Obj* t132698 = object(2); copyInto(t132698, p_60920); t132698->put(NM(327), add(view10_60919, ({ const Value t132699[] = {Value((num(get(p_60920, NM(327), SITE(90502))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132699, uint32_t(1)); }))); Value{t132698}; });
}
// cuts 54641
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61121 = c[0]; Value b_61122 = c[1]; 
Value w_61123 = get(self, NM(4), SITE(90902)); double G16_61124 = 420.0; Value out10_61125 = Value(array());
{ double i_61126 = (std::floor((num(a2_61121) / G16_61124)) - 1.0);
for (; ({ double t133173 = i_61126; (t133173 <= (std::floor((num(b_61122) / G16_61124)) + 1.0)); }); (i_61126 = (i_61126 + 1.0))) {
{
Value q2_61127 = ({ const Value t133175 = self; Value t133174 = get(t133175, NM(97), SITE(90903)); if (!truthy(t133174)) { t133174 = construct(global(NM(396), SITE(90905)), nullptr, uint32_t(0)); set(t133175, NM(97), t133174, SITE(90904)); } t133174; });
Value c2_61128 = ({ const Value t133176 = q2_61127; ({ const Value t133177[] = {Value(i_61126)}; invoke(t133176, NM(176), SITE(90906), t133177, uint32_t(1)); }); });
if (({ Value t133178 = c2_61128; equal(t133178, ({ 0.0; undefined; })); })) {
{
double X_61129 = ((i_61126 + 0.5) * G16_61124); Value r_61130 = ({ const Value t133179 = w_61123; ({ const Value t133180[] = {Value(X_61129), Value(12.0)}; invoke(t133179, NM(53), SITE(90907), t133180, uint32_t(2)); }); }); Value R3_61131 = ({ Value t133181 = get(self, NM(372), SITE(90908)); element(t133181, get(r_61130, NM(376), SITE(90909))); }); Value p_61132 = ({ const Value t133182 = get(R3_61131, NM(1356), SITE(90910)); truthy(t133182) ? t133182 : Value(0.0); }); double half5_61133 = (60.0 + (135.0 * num(({ const Value t133183[] = {get(w_61123, NM(106), SITE(90911)), Value(981.0), Value(i_61126)}; call(G.hash_224, undefined, t133183, uint32_t(3)); }))));
(void)(c2_61128 = null);
if (less(({ const Value t133184[] = {get(w_61123, NM(106), SITE(90912)), Value(980.0), Value(i_61126)}; call(G.hash_224, undefined, t133184, uint32_t(3)); }), p_61132, 0)) {
{
(void)(c2_61128 = made(SHAPE(1578), {Value((X_61129 - half5_61133)), Value((X_61129 + half5_61133)), Value(({ double t133186 = (truthy(get(R3_61131, NM(2963), SITE(90913))) ? 4.5 : 3.5); (t133186 + (5.5 * Jpow(num(({ const Value t133185[] = {get(w_61123, NM(106), SITE(90914)), Value(982.0), Value(i_61126)}; call(G.hash_224, undefined, t133185, uint32_t(3)); })), 2.0))); })), get(r_61130, NM(376), SITE(90915)), Value(((num(({ const Value t133187[] = {get(w_61123, NM(106), SITE(90916)), Value(983.0), Value(i_61126)}; call(G.hash_224, undefined, t133187, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133188[] = {get(w_61123, NM(106), SITE(90917)), Value(984.0), Value(i_61126)}; call(G.hash_224, undefined, t133188, uint32_t(3)); }), Value(0.5), 0)), Value(i_61126)}));
for (Walk t133189(({ const Value t133190 = w_61123; ({ const Value t133191[] = {Value((num(get(c2_61128, NM(95), SITE(90918))) - 90.0)), add(get(c2_61128, NM(96), SITE(90919)), Value(90.0))}; invoke(t133190, NM(74), SITE(90920), t133191, uint32_t(2)); }); })); t133189.next();) { Value o_61134 = t133189.now();
if (truthy(({ const bool t133196 = ((((equal(get(o_61134, NM(56), SITE(90921)), TX(56)) || equal(get(o_61134, NM(56), SITE(90922)), TX(48))) || equal(get(o_61134, NM(56), SITE(90923)), TX(47))) || equal(get(o_61134, NM(56), SITE(90924)), TX(40))) || equal(get(o_61134, NM(56), SITE(90925)), TX(52))); t133196 ? Value(t133196) : ({ const Value t133195 = ({ const bool t133194 = equal(get(o_61134, NM(56), SITE(90926)), TX(172)); !t133194 ? Value(t133194) : ({ const Value t133193 = ({ const Value t133192 = get(R3_61131, NM(459), SITE(90927)); truthy(t133192) ? t133192 : get(R3_61131, NM(655), SITE(90928)); }); truthy(t133193) ? t133193 : Value(less(get(o_61134, NM(108), SITE(90929)), Value(260.0), 0)); }); }); !truthy(t133195) ? t133195 : Value((std::fabs((num(get(o_61134, NM(77), SITE(90930))) - X_61129)) < (half5_61133 + 60.0))); }); }))) {
(void)(c2_61128 = null);
}
}
}
}
if (truthy(({ const Value t133201 = c2_61128; !truthy(t133201) ? t133201 : ({ const Value t133199 = ({ const Value t133197 = get(self, NM(334), SITE(90931)); ({ const Value t133198[] = {Value((num(get(c2_61128, NM(95), SITE(90932))) - 200.0)), add(get(c2_61128, NM(96), SITE(90933)), Value(200.0))}; invoke(t133197, NM(74), SITE(90934), t133198, uint32_t(2)); }); }); ({ const Value t133200[] = {Value(function(w9756, "", 1, {Value(X_61129), Value(half5_61133)}, 2))}; invoke(t133199, NM(55), SITE(90935), t133200, uint32_t(1)); }); }); }))) {
(void)(c2_61128 = null);
}
if (less(get(q2_61127, NM(177), SITE(90936)), Value(60.0), 1)) {
(void)({ const Value t133202 = q2_61127; invoke(t133202, NM(178), SITE(90937), nullptr, uint32_t(0)); });
}
(void)({ const Value t133203 = q2_61127; ({ const Value t133204[] = {Value(i_61126), c2_61128}; invoke(t133203, NM(179), SITE(90938), t133204, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133206 = ({ const Value t133205 = c2_61128; !truthy(t133205) ? t133205 : Value(less(get(c2_61128, NM(96), SITE(90939)), a2_61121, 1)); }); !truthy(t133206) ? t133206 : Value(less(get(c2_61128, NM(95), SITE(90940)), b_61122, 0)); }))) {
(void)({ const Value t133207 = out10_61125; ({ const Value t133208[] = {c2_61128}; invoke(t133207, NM(2), SITE(90941), t133208, uint32_t(1)); }); });
}
}
} }
return out10_61125;
}
// function 54807
Value w9775(const Call& c) { (void)c;   const double top2_61254 = num(c.fn->held_()[0]);  Value q2_61265 = c[0]; 
return listed({Value((num(element(q2_61265, 0.0)) / top2_61254)), Value((num(element(q2_61265, 1.0)) / top2_61254)), Value((num(element(q2_61265, 2.0)) / top2_61254)), Value((num(element(q2_61265, 3.0)) / top2_61254)), element(q2_61265, 4.0)});
}
// romanchurch 59431
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_61517 = c[0]; Value i_61518 = c[1]; Value T4_61519 = c[2]; 
Value P14_61520 = ({ const Value t133924[] = {K_61517, T4_61519, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t133925 = T4_61519; ({ const Value t133926[] = {Value(1.0)}; invoke(t133925, NM(126), SITE(91281), t133926, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133924, uint32_t(3)); }); Value q2_61521 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133927 = P14_61520; ({ const Value t133928[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61521, G.TERRA_1762, Value(0.0)}; invoke(t133927, NM(151), SITE(91282), t133928, uint32_t(8)); }); });
(void)({ const Value t133929 = P14_61520; ({ const Value t133930[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61518, NM(106), SITE(91283)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133929, NM(254), SITE(91284), t133930, uint32_t(10)); }); });
(void)({ const Value t133931 = P14_61520; ({ const Value t133932[] = {listed({({ const Value t133933 = global(NM(154), SITE(91285)); ({ const Value t133934[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9817, "", 2, {}, 2))}; invoke(t133933, NM(100), SITE(91286), t133934, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133931, NM(246), SITE(91287), t133932, uint32_t(3)); }); });
(void)({ const Value t133935 = P14_61520; ({ const Value t133936[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61521}; invoke(t133935, NM(245), SITE(91288), t133936, uint32_t(2)); }); });
(void)({ const Value t133937[] = {P14_61520, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133938 = T4_61519; ({ const Value t133939[] = {Value(2.0)}; invoke(t133938, NM(126), SITE(91289), t133939, uint32_t(1)); }); }))))), Value(5.4), get(i_61518, NM(106), SITE(91290)), Value((less(({ const Value t133940 = T4_61519; ({ const Value t133941[] = {Value(3.0)}; invoke(t133940, NM(126), SITE(91291), t133941, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61521}; call(G.bell3_1773, undefined, t133937, uint32_t(8)); });
(void)({ const Value t133942 = P14_61520; ({ const Value t133943[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t133942, NM(245), SITE(91292), t133943, uint32_t(2)); }); });
(void)({ const Value t133944 = P14_61520; ({ const Value t133945[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t133944, NM(252), SITE(91293), t133945, uint32_t(3)); }); });
for (Walk t133946(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t133946.next();) { Value a2_61524 = t133946.now();
if (less(get(get(K_61517, NM(120), SITE(91294)), NM(40), SITE(91295)), Value(900.0), 0)) {
(void)({ const Value t133947[] = {P14_61520, a2_61524, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t133948[] = {get(i_61518, NM(106), SITE(91296)), a2_61524}; call(G.hash_224, undefined, t133948, uint32_t(2)); }))))), Value(double(i32(num(a2_61524)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133947, uint32_t(5)); });
} else {
(void)({ const Value t133949 = P14_61520; ({ const Value t133950[] = {a2_61524, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t133951[] = {get(i_61518, NM(106), SITE(91297)), a2_61524}; call(G.hash_224, undefined, t133951, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61524)) & i32(3.0)))}; invoke(t133949, NM(261), SITE(91298), t133950, uint32_t(5)); }); });
}
}
return undefined;
}
// function 60197
Value w9890(const Call& c) { (void)c;     Value a2_62036 = c[0]; 
return listed({listed({a2_62036, Value((-2.9))}), listed({add(a2_62036, Value(0.04)), Value((-1.75))})});
}
// species 61720
Value w10062(const Call& c) { (void)c;     Value r_62770 = c[0]; 
return (less(r_62770, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62770, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// coyote 63326
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63471 = c[0]; Value q2_63472 = c[1]; Value T4_63473 = c[2]; 
Value howls_63474 = ({ const Value t139004[] = {K_63471, ({ const Value t139005 = T4_63473; ({ const Value t139006[] = {Value(5.0)}; invoke(t139005, NM(126), SITE(94446), t139006, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1921, undefined, t139004, uint32_t(4)); });
(void)({ const Value t139007[] = {K_63471, howls_63474, Value(function(w10197, "", 0, {K_63471, q2_63472, T4_63473}, 2))}; call(G.shown_1922, undefined, t139007, uint32_t(3)); });
double span7_63475 = 70.0; double t_63476 = Jmod(num(({ double t139010 = (num(get(K_63471, NM(123), SITE(94447))) * 0.055); add(Value(t139010), ({ const Value t139008 = T4_63473; ({ const Value t139009[] = {Value(1.0)}; invoke(t139008, NM(126), SITE(94448), t139009, uint32_t(1)); }); })); })), 1.0); double go4_63477 = ((t_63476 < 0.4) ? ((t_63476 / 0.4) * 0.5) : ((t_63476 < 0.55) ? 0.5 : (0.5 + (((t_63476 - 0.55) / 0.45) * 0.5)))); bool on13_63478 = ((t_63476 < 0.4) || (t_63476 > 0.55)); double dir_63479 = (less(({ const Value t139011 = T4_63473; ({ const Value t139012[] = {Value(2.0)}; invoke(t139011, NM(126), SITE(94449), t139012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63480 = add(get(q2_63472, NM(77), SITE(94450)), Value(((dir_63479 * (go4_63477 - 0.5)) * span7_63475)));
(void)({ const Value t139013[] = {K_63471, Value((1.0 - num(howls_63474))), Value(function(w10198, "", 0, {K_63471, X_63480, q2_63472, Value(dir_63479), Value(on13_63478), Value(go4_63477), Value(span7_63475)}, 2))}; call(G.shown_1922, undefined, t139013, uint32_t(3)); });
return undefined;
}
// vultures 63347
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63500 = c[0]; Value q2_63501 = c[1]; Value T4_63502 = c[2]; 
Value P14_63503 = ({ const Value t139044[] = {K_63500, q2_63501, T4_63502}; call(G.straight_1926, undefined, t139044, uint32_t(3)); });
(void)({ const Value t139045 = P14_63503; ({ const Value t139046[] = {({ const Value t139047 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139048[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t139047, NM(16), SITE(94478), t139048, uint32_t(1)); }); }), ({ const Value t139049 = T4_63502; ({ const Value t139050[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139049, NM(161), SITE(94479), t139050, uint32_t(1)); }); }), Value(1.3)}; invoke(t139045, NM(246), SITE(94480), t139046, uint32_t(3)); }); });
(void)({ const Value t139051 = P14_63503; ({ const Value t139052[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139053 = T4_63502; ({ const Value t139054[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139053, NM(161), SITE(94481), t139054, uint32_t(1)); }); })}; invoke(t139051, NM(245), SITE(94482), t139052, uint32_t(2)); }); });
bool near__63504 = ((std::fabs(({ Value t139055 = get(q2_63501, NM(77), SITE(94483)); (num(t139055) - num(get(K_63500, NM(77), SITE(94484)))); })) < 45.0) && less(get(K_63500, NM(167), SITE(94485)), Value(9.0), 1)); double n3_63505 = (3.0 + double(i32((num(({ const Value t139056 = T4_63502; ({ const Value t139057[] = {Value(1.0)}; invoke(t139056, NM(126), SITE(94486), t139057, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63507 = 0.0;
for (; (j_63507 < n3_63505); (j_63507 = (j_63507 + 1.0))) {
{
double a2_63508 = ({ double t139061 = ((-2.2) + (j_63507 * 1.5)); (t139061 + (0.6 * num(({ const Value t139059 = T4_63502; ({ const Value t139060[] = {Value((10.0 + j_63507))}; invoke(t139059, NM(126), SITE(94487), t139060, uint32_t(1)); }); })))); }); double fly3_63509 = (near__63504 ? 1.0 : 0.0);
if (truthy(fly3_63509)) {
{
double u_63510 = Jmod(({ double t139062 = (num(get(K_63500, NM(123), SITE(94488))) * 0.5); (t139062 + (j_63507 * 0.3)); }), 1.0);
(void)({ const Value t139063 = get(K_63500, NM(128), SITE(94489)); invoke(t139063, NM(159), SITE(94490), nullptr, uint32_t(0)); });
(void)({ const Value t139064 = K_63500; ({ const Value t139065[] = {get(K_63500, NM(128), SITE(94491)), ({ const Value t139066 = P14_63503; ({ const Value t139067[] = {Value((a2_63508 * 1.6))}; invoke(t139066, NM(83), SITE(94492), t139067, uint32_t(1)); }); }), ({ const Value t139068 = P14_63503; ({ const Value t139069[] = {Value(((2.2 + j_63507) + (2.0 * u_63510)))}; invoke(t139068, NM(241), SITE(94493), t139069, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63502, NM(235), SITE(94494))))), Value(({ double t139070 = (num(get(K_63500, NM(123), SITE(94495))) * 15.0); (t139070 + j_63507); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139064, NM(1483), SITE(94496), t139065, uint32_t(8)); }); });
(void)({ Value t139074 = get(K_63500, NM(128), SITE(94498)); ({ const Value t139073 = ({ const Value t139071 = K_63500; ({ const Value t139072[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139071, NM(233), SITE(94497), t139072, uint32_t(2)); }); }); set(t139074, NM(158), t139073, SITE(94499)); t139073; }); });
(void)({ Value t139076 = get(K_63500, NM(128), SITE(94501)); ({ const double t139075 = Jmax(1.6, (0.16 * num(get(T4_63502, NM(235), SITE(94500))))); set(t139076, NM(162), Value(t139075), SITE(94502)); t139075; }); });
(void)({ const Value t139077 = get(K_63500, NM(128), SITE(94503)); invoke(t139077, NM(163), SITE(94504), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139078 = K_63500; ({ const Value t139079[] = {TX(882), add(get(q2_63501, NM(77), SITE(94505)), Value(a2_63508)), Value((num(get(q2_63501, NM(108), SITE(94506))) - 0.5)), made(SHAPE(1626), {Value((truthy(double(i32(j_63507) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139080 = (num(get(K_63500, NM(123), SITE(94507))) * 1.2); (t139080 + (j_63507 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7479), ({ const Value t139081 = K_63500; ({ const Value t139082[] = {({ const Value t139083 = get(K_63500, NM(171), SITE(94508)); ({ const Value t139084[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139083, NM(267), SITE(94509), t139084, uint32_t(1)); }); })}; invoke(t139081, NM(233), SITE(94510), t139082, uint32_t(1)); }); })})}; invoke(t139078, NM(946), SITE(94511), t139079, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// tamarisk 63944
Value w10278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139920[] = {Value(6.0), G.feather_1962}; call(G.set4_1954, undefined, t139920, uint32_t(2)); });
}
// fountains 66136
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64510 = c[0]; Value i_64511 = c[1]; Value T4_64512 = c[2]; 
Value P14_64513 = ({ const Value t141180[] = {K_64510, T4_64512}; call(G.kit3_2039, undefined, t141180, uint32_t(2)); }); Value c2_64514 = get(K_64510, NM(128), SITE(95732)); Value d_64515 = get(get(K_64510, NM(171), SITE(95733)), NM(203), SITE(95734)); Value t_64516 = get(K_64510, NM(123), SITE(95735)); double on13_64517 = (0.35 + (0.65 * num(({ const Value t141181[] = {Value(std::sin(num(({ double t141182 = (num(t_64516) * 0.05); add(Value(t141182), get(i_64511, NM(106), SITE(95736))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t141181, uint32_t(3)); }))));
(void)({ const Value t141183 = P14_64513; ({ const Value t141184[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141183, NM(82), SITE(95737), t141184, uint32_t(5)); }); });
(void)({ const Value t141185 = P14_64513; ({ const Value t141186[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141187 = K_64510; ({ const Value t141188[] = {({ const Value t141189 = K_64510; ({ const Value t141190[] = {get(get(K_64510, NM(171), SITE(95738)), NM(274), SITE(95739)), get(get(K_64510, NM(171), SITE(95740)), NM(78), SITE(95741)), Value(0.5)}; invoke(t141189, NM(234), SITE(95742), t141190, uint32_t(3)); }); })}; invoke(t141187, NM(233), SITE(95743), t141188, uint32_t(1)); }); }), Value(false)}; invoke(t141185, NM(245), SITE(95744), t141186, uint32_t(3)); }); });
Value water5_64518 = ({ const Value t141191 = K_64510; ({ const Value t141192[] = {get(get(K_64510, NM(171), SITE(95745)), NM(78), SITE(95746)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64510, NM(171), SITE(95747)), NM(263), SITE(95748))))))}; invoke(t141191, NM(234), SITE(95749), t141192, uint32_t(3)); }); }); Value l_64519 = Value(array()); Value g_64520 = Value(array());
{ double e_64523 = 0.0;
for (; (e_64523 < 26.0); (e_64523 = (e_64523 + 1.0))) {
{
double a2_64524 = ((-38.0) + (e_64523 * 3.04)); double h4_64525 = f10426(e_64523, on13_64517, t_64516); double lean5_64526 = (2.4 * std::sin(({ double t141194 = (num(t_64516) * 0.5); (t141194 + (e_64523 * 0.3)); })));
(void)({ const Value t141195 = l_64519; ({ const Value t141196[] = {listed({listed({Value(a2_64524), Value(0.9)}), listed({Value((a2_64524 + (lean5_64526 * 0.4))), Value((h4_64525 * 0.7))}), listed({Value((a2_64524 + lean5_64526)), Value(h4_64525)})})}; invoke(t141195, NM(2), SITE(95750), t141196, uint32_t(1)); }); });
(void)({ const Value t141197 = g_64520; ({ const Value t141198[] = {listed({Value((a2_64524 + lean5_64526)), Value(h4_64525), Value(e_64523)})}; invoke(t141197, NM(2), SITE(95751), t141198, uint32_t(1)); }); });
}
} }
(void)({ const Value t141199 = P14_64513; ({ const Value t141200[] = {l_64519, ({ const Value t141201 = K_64510; ({ const Value t141202[] = {water5_64518, Value(0.22)}; invoke(t141201, NM(233), SITE(95752), t141202, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64513, NM(235), SITE(95753))))))}; invoke(t141199, NM(246), SITE(95754), t141200, uint32_t(3)); }); });
(void)({ const Value t141203 = P14_64513; ({ const Value t141204[] = {l_64519, ({ const Value t141205 = K_64510; ({ const Value t141206[] = {water5_64518, Value(0.5)}; invoke(t141205, NM(233), SITE(95755), t141206, uint32_t(2)); }); }), Value(1.4)}; invoke(t141203, NM(246), SITE(95756), t141204, uint32_t(3)); }); });
for (Walk t141207(g_64520); t141207.next();) { const Value t141208 = listOf(t141207.now()); Value a2_64527 = element(t141208, 0.0); Value h4_64528 = element(t141208, 1.0); Value e_64529 = element(t141208, 2.0);
(void)({ Value t141214 = ({ const Value t141209 = P14_64513; ({ const Value t141210[] = {a2_64527}; invoke(t141209, NM(83), SITE(95757), t141210, uint32_t(1)); }); }); Value t141215 = ({ const Value t141211 = P14_64513; ({ const Value t141212[] = {h4_64528}; invoke(t141211, NM(241), SITE(95758), t141212, uint32_t(1)); }); }); f66(c2_64514, t141214, t141215, ({ double t141213 = (0.7 + (num(h4_64528) * 0.07)); (t141213 * num(get(P14_64513, NM(235), SITE(95759)))); }), water5_64518, Value(0.3), e_64529); });
}
if (less(d_64515, Value(0.02), 1)) {
{ double e_64530 = 0.0;
for (; (e_64530 < 6.0); (e_64530 = (e_64530 + 1.0))) {
(void)({ const Value t141217 = P14_64513; ({ const Value t141218[] = {Value(((-32.0) + (e_64530 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141219[] = {K_64510, Value((e_64530 + 1.0)), Value(15.0)}; call(G.hue2_1973, undefined, t141219, uint32_t(3)); }), Value(0.3)}; invoke(t141217, NM(259), SITE(95760), t141218, uint32_t(5)); }); });
} }
}
(void)({ const Value t141220[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95761))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2045, undefined, t141220, uint32_t(4)); });
return undefined;
}
// school 66248
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64586 = c[0]; Value i_64587 = c[1]; Value T4_64588 = c[2]; 
Value P14_64589 = ({ const Value t141383[] = {K_64586, T4_64588}; call(G.kit3_2039, undefined, t141383, uint32_t(2)); }); Value W8_64590 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141384 = P14_64589; ({ const Value t141385[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64590}; invoke(t141384, NM(82), SITE(95864), t141385, uint32_t(5)); }); });
(void)({ const Value t141386 = P14_64589; ({ const Value t141387[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64587, NM(106), SITE(95865))}; invoke(t141386, NM(254), SITE(95866), t141387, uint32_t(9)); }); });
(void)({ const Value t141388 = P14_64589; ({ const Value t141389[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141388, NM(82), SITE(95867), t141389, uint32_t(5)); }); });
(void)({ const Value t141390 = P14_64589; ({ const Value t141391[] = {TX(7764), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141390, NM(37), SITE(95868), t141391, uint32_t(5)); }); });
(void)({ const Value t141392 = P14_64589; ({ const Value t141393[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141392, NM(246), SITE(95869), t141393, uint32_t(3)); }); });
(void)({ const Value t141394 = P14_64589; ({ const Value t141395[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64586, NM(123), SITE(95870))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141394, NM(245), SITE(95871), t141395, uint32_t(2)); }); });
(void)({ const Value t141396 = P14_64589; ({ const Value t141397[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141398 = K_64586; ({ const Value t141399[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141398, NM(281), SITE(95872), t141399, uint32_t(2)); }); })}; invoke(t141396, NM(245), SITE(95873), t141397, uint32_t(2)); }); });
(void)({ const Value t141400 = P14_64589; ({ const Value t141401[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141400, NM(246), SITE(95874), t141401, uint32_t(3)); }); });
for (Walk t141402(listed({Value(9.0), Value(53.0)})); t141402.next();) { Value a2_64591 = t141402.now();
{
(void)({ const Value t141403 = P14_64589; ({ const Value t141404[] = {listed({listed({listed({a2_64591, Value(0.0)}), listed({a2_64591, Value(21.0)})})}), get(P14_64589, NM(239), SITE(95875)), Value(1.3)}; invoke(t141403, NM(246), SITE(95876), t141404, uint32_t(3)); }); });
(void)({ const Value t141405 = P14_64589; ({ const Value t141406[] = {Value((num(a2_64591) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141405, NM(82), SITE(95877), t141406, uint32_t(5)); }); });
{ double e_64592 = 0.0;
for (; (e_64592 < 4.0); (e_64592 = (e_64592 + 1.0))) {
(void)({ const Value t141408 = P14_64589; ({ const Value t141409[] = {Value(({ double t141410 = (num(a2_64591) - 1.5); (t141410 + e_64592); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141408, NM(257), SITE(95878), t141409, uint32_t(6)); }); });
} }
(void)({ const Value t141411 = P14_64589; ({ const Value t141412[] = {a2_64591, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141411, NM(259), SITE(95879), t141412, uint32_t(6)); }); });
}
}
(void)({ const Value t141413 = P14_64589; ({ const Value t141414[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141413, NM(82), SITE(95880), t141414, uint32_t(5)); }); });
(void)({ const Value t141415 = P14_64589; ({ const Value t141416[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141415, NM(82), SITE(95881), t141416, uint32_t(5)); }); });
(void)({ const Value t141417 = P14_64589; ({ const Value t141418[] = {TX(7765), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141417, NM(37), SITE(95882), t141418, uint32_t(5)); }); });
(void)({ const Value t141419 = K_64586; ({ const Value t141420[] = {made(SHAPE(434), {TX(7766), Value((num(get(i_64587, NM(77), SITE(95883))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7767), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64587, NM(108), SITE(95884))) - 1.0)), Value(function(w10434, "", 1, {K_64586, i_64587}, 2))}; invoke(t141419, NM(1475), SITE(95885), t141420, uint32_t(3)); }); });
(void)({ const Value t141421[] = {K_64586, i_64587, Value((num(get(i_64587, NM(108), SITE(95886))) - 1.0)), listed({listed({Value((num(get(P14_64589, NM(114), SITE(95887))) * 24.0)), made(SHAPE(1645), {Value(1.0), Value(1.0), Value((num(get(K_64586, NM(123), SITE(95888))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64589, NM(114), SITE(95889))) * 31.0)), made(SHAPE(1645), {Value(1.0), Value((-1.0)), Value(((num(get(K_64586, NM(123), SITE(95890))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1646), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2045, undefined, t141421, uint32_t(4)); });
return undefined;
}
// function 66325
Value w10441(const Call& c) { (void)c;     Value a2_64621 = c[0]; 
return listed({listed({a2_64621, Value(0.0)}), listed({a2_64621, Value(12.0)})});
}
// showgirls 67558
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65412 = c[0]; Value q2_65413 = c[1]; Value T4_65414 = c[2]; 
if (less(get(get(K_65412, NM(120), SITE(97264)), NM(103), SITE(97265)), Value(0.3), 1)) {
return undefined;
}
Value P14_65415 = f126(K_65412, T4_65414, undefined); Value c2_65416 = ({ Value t143605 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143605, Jmod(std::fabs(num(get(q2_65413, NM(110), SITE(97266)))), 3.0)); }); double sw_65417 = (0.1 * std::sin((num(get(K_65412, NM(123), SITE(97267))) * 2.0)));
for (Walk t143606(listed({Value((-1.0)), Value(1.0)})); t143606.next();) { Value a2_65418 = t143606.now();
{
{ double e_65419 = 0.0;
for (; (e_65419 < 7.0); (e_65419 = (e_65419 + 1.0))) {
{
double u_65420 = ((-1.3) + ((e_65419 * 2.6) / 6.0));
(void)({ const Value t143608 = P14_65415; ({ const Value t143609[] = {listed({listed({listed({a2_65418, Value(1.4)}), listed({add(a2_65418, Value((std::sin(u_65420) * 0.62))), Value((1.45 + (std::cos(u_65420) * 0.72)))}), listed({add(a2_65418, Value((std::sin(u_65420) * (0.95 + (sw_65417 * 0.3))))), Value((1.35 + (std::cos(u_65420) * 1.1)))})})}), c2_65416, Value(Jmax(2.0, (0.22 * num(get(T4_65414, NM(235), SITE(97268))))))}; invoke(t143608, NM(246), SITE(97269), t143609, uint32_t(3)); }); });
}
} }
(void)({ const Value t143610 = K_65412; ({ const Value t143611[] = {add(get(q2_65413, NM(77), SITE(97270)), a2_65418), get(q2_65413, NM(108), SITE(97271)), ({ Obj* t143612 = object(5); copyInto(t143612, ({ const Value t143613 = K_65412; ({ const Value t143614[] = {add(get(q2_65413, NM(110), SITE(97272)), a2_65418)}; invoke(t143613, NM(353), SITE(97273), t143614, uint32_t(1)); }); })); t143612->put(NM(130), ({ const Value t143615 = K_65412; ({ const Value t143616[] = {c2_65416}; invoke(t143615, NM(233), SITE(97274), t143616, uint32_t(1)); }); })); t143612->put(NM(131), TX(7808)); t143612->put(NM(113), ((std::sin(num(add(Value((num(get(K_65412, NM(123), SITE(97275))) * 0.6)), a2_65418))) > 0.3) ? TX(959) : TX(61))); t143612->put(NM(114), Value((-num(a2_65418)))); Value{t143612}; })}; invoke(t143610, NM(125), SITE(97276), t143611, uint32_t(3)); }); });
(void)({ const Value t143617 = P14_65415; ({ const Value t143618[] = {listed({listed({listed({a2_65418, Value(1.86)}), listed({Value((num(a2_65418) - 0.1)), Value(2.4)})}), listed({listed({a2_65418, Value(1.86)}), listed({add(a2_65418, Value(0.12)), Value(2.42)})}), listed({listed({a2_65418, Value(1.86)}), listed({add(a2_65418, Value(0.02)), Value(2.5)})})}), c2_65416, Value(Jmax(1.6, (0.1 * num(get(T4_65414, NM(235), SITE(97277))))))}; invoke(t143617, NM(246), SITE(97278), t143618, uint32_t(3)); }); });
}
}
(void)({ const Value t143619[] = {K_65412, q2_65413, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2065, undefined, t143619, uint32_t(5)); });
(void)({ const Value t143620[] = {K_65412, q2_65413, Value(0.0), made(SHAPE(1288), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2065, undefined, t143620, uint32_t(5)); });
return undefined;
}
// aspencarving 67858
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65577 = c[0]; Value q2_65578 = c[1]; Value T4_65579 = c[2]; 
Value P14_65580 = f126(K_65577, T4_65579, undefined); double q0_65581 = std::fabs(num(get(q2_65578, NM(110), SITE(97531)))); Value S37_65582 = get(get(K_65577, NM(275), SITE(97532)), NM(1520), SITE(97533)); Value leafy_65583 = ({ const Value t144052 = K_65577; ({ const Value t144053[] = {({ const Value t144054 = K_65577; ({ const Value t144055[] = {({ const Value t144056 = K_65577; ({ const Value t144057[] = {get(q2_65578, NM(108), SITE(97534)), ({ const Value t144058 = K_65577; ({ const Value t144059[] = {({ const Value t144060 = get(K_65577, NM(171), SITE(97535)); ({ const Value t144061[] = {get(({ Value t144063 = G.leaf2_1964; f2452(t144063, ({ const Value t144062[] = {K_65577}; call(G.doyOf_400, undefined, t144062, uint32_t(1)); })); }), NM(1520), SITE(97536))}; invoke(t144060, NM(267), SITE(97537), t144061, uint32_t(1)); }); }), Value(0.45)}; invoke(t144058, NM(281), SITE(97538), t144059, uint32_t(2)); }); })}; invoke(t144056, NM(284), SITE(97539), t144057, uint32_t(2)); }); }), get(get(K_65577, NM(171), SITE(97540)), NM(78), SITE(97541)), Value((0.5 * (1.0 - num(get(get(K_65577, NM(171), SITE(97542)), NM(263), SITE(97543))))))}; invoke(t144054, NM(234), SITE(97544), t144055, uint32_t(3)); }); })}; invoke(t144052, NM(233), SITE(97545), t144053, uint32_t(1)); }); });
for (Walk t144064(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144064.next();) { const Value t144065 = listOf(t144064.now()); Value a2_65584 = element(t144065, 0.0); Value w_65585 = element(t144065, 1.0); Value h4_65586 = element(t144065, 2.0); Value j_65587 = element(t144065, 3.0);
{
(void)({ const Value t144066 = get(K_65577, NM(128), SITE(97546)); invoke(t144066, NM(159), SITE(97547), nullptr, uint32_t(0)); });
(void)({ const Value t144067 = K_65577; ({ const Value t144068[] = {get(K_65577, NM(128), SITE(97548)), element(S37_65582, ({ Value t144069 = add(Value(q0_65581), j_65587); Jmod(num(t144069), num(lengthOf(S37_65582, SITE(97549)))); })), ({ const Value t144070 = P14_65580; ({ const Value t144071[] = {a2_65584}; invoke(t144070, NM(83), SITE(97550), t144071, uint32_t(1)); }); }), ({ const Value t144072 = P14_65580; ({ const Value t144073[] = {Value(0.0)}; invoke(t144072, NM(241), SITE(97551), t144073, uint32_t(1)); }); }), Value((num(h4_65586) * num(get(T4_65579, NM(235), SITE(97552)))))}; invoke(t144067, NM(278), SITE(97553), t144068, uint32_t(5)); }); });
(void)({ const Value t144074 = leafy_65583; set(get(K_65577, NM(128), SITE(97554)), NM(25), t144074, SITE(97555)); t144074; });
(void)({ const Value t144075 = get(K_65577, NM(128), SITE(97556)); invoke(t144075, NM(161), SITE(97557), nullptr, uint32_t(0)); });
(void)({ Value t144077 = get(K_65577, NM(128), SITE(97559)); ({ const Value t144076 = get(P14_65580, NM(239), SITE(97558)); set(t144077, NM(158), t144076, SITE(97560)); t144076; }); });
(void)({ const double t144078 = 0.7; set(get(K_65577, NM(128), SITE(97561)), NM(162), Value(t144078), SITE(97562)); t144078; });
(void)({ const Value t144079 = get(K_65577, NM(128), SITE(97563)); invoke(t144079, NM(31), SITE(97564), nullptr, uint32_t(0)); });
(void)({ const Value t144080 = get(K_65577, NM(128), SITE(97565)); const Value t144082 = get(t144080, NM(45), SITE(97566)); const double t144083 = (num(t144082) * 0.5); set(t144080, NM(45), Value(t144083), SITE(97567)); t144083; });
(void)({ const Value t144084 = get(K_65577, NM(128), SITE(97568)); invoke(t144084, NM(163), SITE(97569), nullptr, uint32_t(0)); });
(void)({ const Value t144085 = get(K_65577, NM(128), SITE(97570)); invoke(t144085, NM(38), SITE(97571), nullptr, uint32_t(0)); });
(void)({ const Value t144086 = P14_65580; ({ const Value t144087[] = {listed({listed({Value((num(a2_65584) - (num(w_65585) / 2.0))), Value(0.0)}), listed({Value((num(a2_65584) - (num(w_65585) * 0.34))), Value((num(h4_65586) * 0.46))}), listed({add(a2_65584, Value((num(w_65585) * 0.34))), Value((num(h4_65586) * 0.46))}), listed({add(a2_65584, Value((num(w_65585) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144086, NM(245), SITE(97572), t144087, uint32_t(2)); }); });
{ double e_65588 = 0.0;
for (; (e_65588 < 7.0); (e_65588 = (e_65588 + 1.0))) {
(void)({ const Value t144089 = P14_65580; ({ const Value t144090[] = {listed({listed({listed({Value((num(a2_65584) - (num(w_65585) * 0.36))), Value((0.7 + ((e_65588 * num(h4_65586)) * 0.06)))}), listed({Value(({ double t144091 = (num(a2_65584) - (num(w_65585) * 0.36)); (t144091 + (num(w_65585) * 0.4)); })), Value((0.74 + ((e_65588 * num(h4_65586)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144089, NM(246), SITE(97573), t144090, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144092 = P14_65580; ({ const Value t144093[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144092, NM(246), SITE(97574), t144093, uint32_t(3)); }); });
if (truthy(({ const Value t144094[] = {K_65577}; call(G.out5_2062, undefined, t144094, uint32_t(1)); }))) {
{
(void)({ const Value t144095[] = {K_65577, q2_65578, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2065, undefined, t144095, uint32_t(4)); });
(void)({ const Value t144096[] = {K_65577, q2_65578, Value(1.2), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t144096, uint32_t(5)); });
}
}
return undefined;
}
// kit4 68413
Value w10669(const Call& c) { (void)c;     Value K_65929 = c[0]; Value T4_65930 = c[1]; Value o_65931 = c[2]; 
return ({ const Value t144949 = global(NM(50), SITE(98092)); ({ const Value t144950[] = {f126(K_65929, T4_65930, o_65931), made(SHAPE(421), {K_65929})}; invoke(t144949, NM(427), SITE(98093), t144950, uint32_t(2)); }); });
}
// h4 68996
Value f10723(double q2_66329, Value i_66305, Box* e_66325, Value z_66311) { Globals& G = *now_; 
return ({ const Value t146060[] = {get(i_66305, NM(106), SITE(98754)), e_66325->v, add(add(Value(q2_66329), z_66311), Value(40.0))}; call(G.hash_224, undefined, t146060, uint32_t(3)); });
}
// function 69933
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66661 = c[0]; 
return ({ const Value t146492[] = {add(s2_66661, Value(80.0)), made(SHAPE(1712), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2123, undefined, t146492, uint32_t(2)); });
}
// giraffes 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66827 = c[0]; Value q2_66828 = c[1]; Value T4_66829 = c[2]; 
Value n3_66830 = ({ const Value t146728[] = {T4_66829, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146728, uint32_t(4)); });
if (less(({ const Value t146729 = T4_66829; ({ const Value t146730[] = {Value(3.0)}; invoke(t146729, NM(126), SITE(99041), t146730, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2609(K_66827, q2_66828, T4_66829, TX(1344), n3_66830, 6.5, 1.3, 120.0, made(SHAPE(1713), {Value(function(w10849, "each", 1, {}, 2))}));
} else {
(void)({ double t146731 = (7.0 * num(n3_66830)); f2607(K_66827, q2_66828, T4_66829, TX(1344), n3_66830, t146731, made(SHAPE(1718), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 70776
Value w10931(const Call& c) { (void)c;   const Value T4_67231 = c.fn->held_()[0];  Value o_67234 = c[0]; 
return ({ const Value t147868 = T4_67231; ({ const Value t147869[] = {o_67234}; invoke(t147868, NM(161), SITE(99750), t147869, uint32_t(1)); }); });
}
// lit6 72030
Value f11030(Value q2_67806, Value K_67791, Value T4_67794, Value L3_67802) { 
return ({ const Value t149706 = K_67791; ({ const Value t149707[] = {({ const Value t149708 = K_67791; ({ const Value t149709[] = {({ const Value t149710 = T4_67794; ({ const Value t149711[] = {q2_67806}; invoke(t149710, NM(633), SITE(101012), t149711, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67802, NM(203), SITE(101013)))))}; invoke(t149708, NM(234), SITE(101014), t149709, uint32_t(3)); }); })}; invoke(t149706, NM(233), SITE(101015), t149707, uint32_t(1)); }); });
}
// pot 72482
Value f11100(double x_68025, double y_68026, double w_68027, Value q2_68028, Value P14_68021, Value mat5_68022) { 
return ({ const Value t150312 = P14_68021; ({ const Value t150313[] = {listed({listed({Value((x_68025 - (w_68027 * 0.24))), Value(y_68026)}), listed({Value((x_68025 - (w_68027 * 0.5))), Value((y_68026 + (w_68027 * 0.36)))}), listed({Value((x_68025 - (w_68027 * 0.36))), Value((y_68026 + (w_68027 * 0.74)))}), listed({Value((x_68025 - (w_68027 * 0.2))), Value((y_68026 + (w_68027 * 0.84)))}), listed({Value((x_68025 - (w_68027 * 0.27))), Value((y_68026 + (w_68027 * 0.95)))}), listed({Value((x_68025 + (w_68027 * 0.27))), Value((y_68026 + (w_68027 * 0.95)))}), listed({Value((x_68025 + (w_68027 * 0.2))), Value((y_68026 + (w_68027 * 0.84)))}), listed({Value((x_68025 + (w_68027 * 0.36))), Value((y_68026 + (w_68027 * 0.74)))}), listed({Value((x_68025 + (w_68027 * 0.5))), Value((y_68026 + (w_68027 * 0.36)))}), listed({Value((x_68025 + (w_68027 * 0.24))), Value(y_68026)})}), ({ const Value t150314[] = {q2_68028}; call(mat5_68022, undefined, t150314, uint32_t(1)); })}; invoke(t150312, NM(245), SITE(101394), t150313, uint32_t(2)); }); });
}
// blob2 72925
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68253 = c[0]; Value x_68254 = c[1]; Value y_68255 = c[2]; Value rx_68256 = c[3]; Value ry_68257 = c[4]; Value n3_68258 = c[5]; Value t150857 = c[6]; if (t150857.undef()) t150857 = Value(0.16); Value rough_68259 = t150857; 
Value l_68260 = Value(array());
if (!truthy(G.FINE2_2250)) {
(void)(n3_68258 = Value(Jmax(5.0, std::ceil((num(n3_68258) * 0.6)))));
} else {
if (((less(rx_68256, Value(1.0), 1) && less(rough_68259, Value(0.28), 3)) && less(n3_68258, Value(20.0), 0))) {
{
(void)(n3_68258 = Value(((num(n3_68258) * 2.0) + 1.0)));
(void)(rough_68259 = Value((num(rough_68259) * 0.62)));
}
}
}
{ double e_68261 = 0.0;
for (; ({ double t150859 = e_68261; less(Value(t150859), n3_68258, 0); }); (e_68261 = (e_68261 + 1.0))) {
{
double a2_68262 = ({ double t150861 = ({ double t150860 = e_68261; (t150860 / num(n3_68258)); }); (t150861 * G.TAU39_2227); }); double k_68263 = ({ double t150864 = (1.0 + (({ Value t150863 = rough_68259; (num(t150863) * (num(({ const Value t150862[] = {s2_68253, Value(e_68261), n3_68258}; call(G.hash_224, undefined, t150862, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150864 - (truthy(double(i32(e_68261) & i32(1.0))) ? (num(rough_68259) * 0.5) : 0.0)); });
(void)({ const Value t150865 = l_68260; ({ const Value t150866[] = {listed({add(x_68254, Value(((std::cos(a2_68262) * num(rx_68256)) * k_68263))), Value(Jmax(0.01, num(add(y_68255, Value(((std::sin(a2_68262) * num(ry_68257)) * k_68263))))))})}; invoke(t150865, NM(2), SITE(101718), t150866, uint32_t(1)); }); });
}
} }
return l_68260;
}
// function 73833
Value w11201(const Call& c) { (void)c;   const Value r_68472 = c.fn->held_()[0];  Value q2_68496 = c[0]; Value e_68497 = c[1]; 
return add(q2_68496, Value((2.0 * (num(({ const Value t151361[] = {add(Value(5.0), e_68497)}; call(r_68472, undefined, t151361, uint32_t(1)); })) - 0.5))));
}
// function 76157
Value w11331(const Call& c) { (void)c;   const Value r_69595 = c.fn->held_()[0]; const double W8_69598 = num(c.fn->held_()[1]); const double H6_69599 = num(c.fn->held_()[2]);  Value __69614 = c[0]; Value e_69615 = c[1]; 
double a2_69616 = (((num(({ const Value t154678[] = {add(Value(60.0), e_69615)}; call(r_69595, undefined, t154678, uint32_t(1)); })) - 0.5) * 1.8) * W8_69598); double b_69617 = (H6_69599 * (0.2 + (0.6 * num(({ const Value t154679[] = {add(Value(75.0), e_69615)}; call(r_69595, undefined, t154679, uint32_t(1)); })))));
return listed({listed({Value(a2_69616), Value(b_69617)}), listed({Value((a2_69616 + 0.3)), Value(((b_69617 - 2.0) - (2.0 * num(({ const Value t154680[] = {add(Value(90.0), e_69615)}; call(r_69595, undefined, t154680, uint32_t(1)); })))))})});
}
// fishercots 77721
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_70490 = c[0]; Value i_70491 = c[1]; Value T4_70492 = c[2]; 
const Value t157100 = T4_70492; needObject(t157100); Value r_70493 = get(t157100, NM(126), SITE(105618)); Value P14_70494 = ({ const Value t157101[] = {K_70490, T4_70492, ({ const Value t157102[] = {T4_70492}; call(G.flip_2350, undefined, t157102, uint32_t(1)); })}; call(G.P02_2347, undefined, t157101, uint32_t(3)); }); Value w_70495 = ({ const Value t157103 = T4_70492; ({ const Value t157104[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157103, NM(240), SITE(105619), t157104, uint32_t(1)); }); }); Value th2_70496 = ({ const Value t157105 = T4_70492; ({ const Value t157106[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157105, NM(240), SITE(105620), t157106, uint32_t(1)); }); });
{ double e_70497 = 0.0;
for (; (e_70497 < 5.0); (e_70497 = (e_70497 + 1.0))) {
{
double a2_70498 = ({ double t157109 = ((-26.0) + (e_70497 * 10.4)); (t157109 + (2.0 * num(({ const Value t157108[] = {Value(e_70497)}; call(r_70493, undefined, t157108, uint32_t(1)); })))); }); double ww_70499 = (7.0 + (2.0 * num(({ const Value t157110[] = {Value((e_70497 + 10.0))}; call(r_70493, undefined, t157110, uint32_t(1)); }))));
(void)({ const Value t157111 = P14_70494; ({ const Value t157112[] = {Value(a2_70498), Value(0.0), Value(ww_70499), Value(2.5), w_70495}; invoke(t157111, NM(82), SITE(105621), t157112, uint32_t(5)); }); });
(void)({ const Value t157113 = P14_70494; ({ const Value t157114[] = {listed({listed({Value((a2_70498 - 0.5)), Value(2.4)}), listed({Value((a2_70498 + 0.2)), Value(4.9)}), listed({Value(((a2_70498 + ww_70499) - 0.2)), Value(4.9)}), listed({Value(((a2_70498 + ww_70499) + 0.5)), Value(2.4)})}), th2_70496}; invoke(t157113, NM(245), SITE(105622), t157114, uint32_t(2)); }); });
(void)({ const Value t157115 = P14_70494; ({ const Value t157116[] = {Value((a2_70498 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70495}; invoke(t157115, NM(82), SITE(105623), t157116, uint32_t(5)); }); });
(void)({ const Value t157117 = P14_70494; ({ const Value t157118[] = {Value((a2_70498 + (ww_70499 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157119 = T4_70492; ({ const Value t157120[] = {({ Value t157122 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157122, double(i32((num(({ const Value t157121[] = {Value((e_70497 + 20.0))}; call(r_70493, undefined, t157121, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157119, NM(240), SITE(105624), t157120, uint32_t(1)); }); })}; invoke(t157117, NM(82), SITE(105625), t157118, uint32_t(5)); }); });
(void)({ const Value t157123 = P14_70494; ({ const Value t157124[] = {Value((a2_70498 + (ww_70499 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157125[] = {K_70490, ({ const Value t157126[] = {Value((e_70497 + 30.0))}; call(r_70493, undefined, t157126, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157125, uint32_t(3)); })}; invoke(t157123, NM(82), SITE(105626), t157124, uint32_t(5)); }); });
(void)({ const Value t157127 = P14_70494; ({ const Value t157128[] = {Value((a2_70498 + (ww_70499 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157129[] = {K_70490, ({ const Value t157130[] = {Value((e_70497 + 40.0))}; call(r_70493, undefined, t157130, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157129, uint32_t(3)); })}; invoke(t157127, NM(82), SITE(105627), t157128, uint32_t(5)); }); });
}
} }
{ double e_70500 = 0.0;
for (; (e_70500 < 3.0); (e_70500 = (e_70500 + 1.0))) {
{
Value Q2_70501 = ({ const Value t157132[] = {K_70490, ({ const Value t157133 = K_70490; ({ const Value t157134[] = {Value(({ double t157135 = (num(get(i_70491, NM(77), SITE(105628))) - 14.0); (t157135 + (e_70500 * 13.0)); })), Value((num(get(i_70491, NM(108), SITE(105629))) - 4.0))}; invoke(t157133, NM(296), SITE(105630), t157134, uint32_t(2)); }); }), add(({ const Value t157136 = K_70490; ({ const Value t157137[] = {({ const Value t157138 = get(K_70490, NM(78), SITE(105631)); ({ const Value t157139[] = {Value(({ double t157140 = (num(get(i_70491, NM(77), SITE(105632))) - 14.0); (t157140 + (e_70500 * 13.0)); })), Value((num(get(i_70491, NM(108), SITE(105633))) - 4.0))}; invoke(t157138, NM(53), SITE(105634), t157139, uint32_t(2)); }); }), Value((num(get(i_70491, NM(108), SITE(105635))) - 4.0))}; invoke(t157136, NM(297), SITE(105636), t157137, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157142 = get(K_70490, NM(181), SITE(105637)); (num(t157142) / num(({ double t157141 = (num(get(i_70491, NM(108), SITE(105638))) - 4.0); add(Value(t157141), get(K_70490, NM(285), SITE(105639))); }))); })), get(T4_70492, NM(48), SITE(105640)), Value((truthy(double(i32(e_70500) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157132, uint32_t(6)); });
(void)({ const Value t157143[] = {K_70490, Q2_70501, Value(0.0), Value(5.4), ({ const Value t157144 = T4_70492; ({ const Value t157145[] = {({ Value t157146 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157146, e_70500); })}; invoke(t157144, NM(240), SITE(105641), t157145, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t157143, uint32_t(5)); });
(void)({ const Value t157147 = Q2_70501; ({ const Value t157148[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70495, Value(1.3)}; invoke(t157147, NM(246), SITE(105642), t157148, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78643
Value w11553(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71188 = c.fn->held_()[0]; const Value lift6_71189 = c.fn->held_()[1]; const Value low9_71187 = c.fn->held_()[2];  Value X_71190 = c[0]; Value z_71191 = c[1]; Value base10_71192 = c[2]; Value k_71193 = c[3]; Value sd_71194 = c[4]; 
Value n3_71195 = ({ const Value t159219[] = {sd_71194, k_71193, X_71190, z_71191}; call(G.roll2_2390, undefined, t159219, uint32_t(4)); }); double off3_71196 = Jmax(0.0, (num(z_71191) - 45.0));
double h4_71197 = (num(({ Value t159223 = add(base10_71192, Value(({ double t159221 = (num(({ const Value t159220[] = {Value(off3_71196), Value(10.0), Value(160.0)}; call(G.ease_223, undefined, t159220, uint32_t(3)); })) * num(bumps_71188)); (t159221 * ((num(n3_71195) * 1.6) - 0.2)); }))); add(t159223, Value(({ double t159222 = (off3_71196 * num(lift6_71189)); (t159222 * (0.5 + (0.8 * num(n3_71195)))); }))); })) - (Jmin(num(z_71191), 2600.0) * 0.0008));
if (less(z_71191, Value(9000.0), 1)) {
{
double r_71198 = (1.0 - std::fabs(num(({ const Value t159224[] = {sd_71194, add(k_71193, Value(100.0)), Value((num(X_71190) / ((num(z_71191) * 0.16) + 900.0)))}; call(G.noise_225, undefined, t159224, uint32_t(3)); })))); Value on13_71199 = ({ const Value t159225[] = {({ const Value t159226[] = {sd_71194, add(k_71193, Value(160.0)), Value((num(X_71190) / 21000.0))}; call(G.noise_225, undefined, t159226, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_223, undefined, t159225, uint32_t(3)); });
(void)(h4_71197 = ({ double t159228 = h4_71197; (t159228 + ({ double t159227 = ((num(low9_71187) * (less(z_71191, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71199)); (t159227 * ((0.22 + (0.78 * Jpow(r_71198, 3.0))) + (0.14 * num(n3_71195)))); })); }));
}
}
return Value(h4_71197);
}
// function 80143
Value w11640(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71427 = c.fn->held_()[0]; const Value K_71429 = c.fn->held_()[1]; const Value S37_71426 = c.fn->held_()[2]; const Value cane2_71430 = c.fn->held_()[3]; const Value mat5_71428 = c.fn->held_()[4];   
{ double e_71431 = 0.0;
for (; (e_71431 < 3.0); (e_71431 = (e_71431 + 1.0))) {
{
double x_71432 = ((-1.7) + (e_71431 * 1.4));
(void)({ const Value t159697 = P14_71427; ({ const Value t159698[] = {listed({listed({Value((x_71432 - 0.6)), Value(0.0)}), listed({Value((x_71432 - 0.56)), Value(0.42)}), listed({Value((x_71432 - 0.28)), Value(0.72)}), listed({Value((x_71432 + 0.28)), Value(0.72)}), listed({Value((x_71432 + 0.56)), Value(0.42)}), listed({Value((x_71432 + 0.6)), Value(0.0)})}), ({ const Value t159699 = K_71429; ({ const Value t159700[] = {({ const Value t159701 = get(K_71429, NM(171), SITE(107125)); ({ const Value t159702[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159701, NM(267), SITE(107126), t159702, uint32_t(1)); }); }), Value(0.3)}; invoke(t159699, NM(233), SITE(107127), t159700, uint32_t(2)); }); })}; invoke(t159697, NM(245), SITE(107128), t159698, uint32_t(2)); }); });
(void)({ const Value t159703 = K_71429; ({ const Value t159704[] = {TX(1028), Value((num(add(get(S37_71426, NM(83), SITE(107129)), Value(x_71432))) - 0.1)), get(S37_71426, NM(108), SITE(107130)), made(SHAPE(1742), {Value((truthy(double(i32(e_71431) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159705 = (num(get(K_71429, NM(123), SITE(107131))) * 1.6); (t159705 + (e_71431 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159707 = listed({TX(7968), TX(431), TX(8131)}); element(t159707, Jmod(num(({ double t159706 = e_71431; add(Value(t159706), get(S37_71426, NM(110), SITE(107132))); })), 3.0)); })})}; invoke(t159703, NM(946), SITE(107133), t159704, uint32_t(4)); }); });
(void)({ const Value t159708 = P14_71427; ({ const Value t159709[] = {({ const Value t159712 = ({ const Value t159710 = global(NM(154), SITE(107134)); ({ const Value t159711[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11641, "", 2, {Value(x_71432)}, 2))}; invoke(t159710, NM(100), SITE(107135), t159711, uint32_t(2)); }); }); ({ const Value t159713[] = {listed({listed({listed({Value((x_71432 - 0.58)), Value(0.3)}), listed({Value((x_71432 + 0.58)), Value(0.3)})})})}; invoke(t159712, NM(386), SITE(107136), t159713, uint32_t(1)); }); }), cane2_71430, Value(1.0)}; invoke(t159708, NM(246), SITE(107137), t159709, uint32_t(3)); }); });
}
} }
(void)({ const Value t159714 = P14_71427; ({ const Value t159715[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159716[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71428, undefined, t159716, uint32_t(1)); })}; invoke(t159714, NM(82), SITE(107138), t159715, uint32_t(5)); }); });
(void)({ const Value t159717[] = {K_71429, add(get(S37_71426, NM(83), SITE(107139)), Value(2.7)), add(get(S37_71426, NM(108), SITE(107140)), Value(0.2)), Value(double(i32(num(get(S37_71426, NM(110), SITE(107141)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159717, uint32_t(5)); });
return undefined;
}
// function 80275
Value w11661(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71488 = c.fn->held_()[0]; const Value sd_71490 = c.fn->held_()[1];  Value i_71491 = c[0]; Value X_71492 = c[1]; Value m3_71493 = c[2]; 
double b_71494 = std::floor((num(i_71491) / 5.0)); double j_71495 = Jmod((Jmod(num(i_71491), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159828[] = {K_71488, X_71492}; call(G.isTown_2422, undefined, t159828, uint32_t(2)); })) || !truthy(({ const Value t159829[] = {K_71488, add(X_71492, Value(2.2)), Value(2.4)}; call(G.room3_2425, undefined, t159829, uint32_t(3)); }))) || ((j_71495 == 4.0) && less(({ const Value t159830[] = {sd_71490, Value(3341.0), Value(b_71494)}; call(G.hash_224, undefined, t159830, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159833 = ({ const Value t159831[] = {K_71488, X_71492}; call(G.isTown_2422, undefined, t159831, uint32_t(2)); }); !truthy(t159833) ? t159833 : ({ const Value t159832[] = {K_71488, add(X_71492, Value(2.2)), Value(3.0)}; call(G.room3_2425, undefined, t159832, uint32_t(3)); }); }))) {
(void)({ const Value t159834[] = {K_71488, add(X_71492, Value(2.0)), m3_71493, i_71491}; call(G.tree2_2432, undefined, t159834, uint32_t(4)); });
}
return undefined;
}
}
(void)f2883(K_71488, i_71491, X_71492, m3_71493);
return undefined;
}
// species 80749
Value w11707(const Call& c) { (void)c;     Value r_71683 = c[0]; 
return (less(r_71683, Value(0.56), 0) ? listed({TX(8153), Value(6.0), Value(13.0)}) : (less(r_71683, Value(0.7), 0) ? listed({TX(8152), Value(5.0), Value(9.0)}) : (less(r_71683, Value(0.84), 0) ? listed({TX(8155), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// pier 81881
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71908 = c[0]; Value i_71909 = c[1]; Value T4_71910 = c[2]; 
const Value t160577 = K_71908; needObject(t160577); Value c2_71911 = get(t160577, NM(128), SITE(107596)); Value css12_71912 = get(t160577, NM(233), SITE(107597)); Value L3_71913 = get(t160577, NM(171), SITE(107598)); Value ink_71915 = get(T4_71910, NM(48), SITE(107599));
(void)({ const double t160578 = 0.9; set(c2_71911, NM(162), Value(t160578), SITE(107600)); t160578; });
(void)({ const Value t160579 = ink_71915; set(c2_71911, NM(158), t160579, SITE(107601)); t160579; });
Value Z6_71917 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71918 = 5.2;
{ double e_71926 = (num(lengthOf(Z6_71917, SITE(107602))) - 1.0);
for (; (e_71926 >= 0.0); (e_71926 = (e_71926 - 1.0))) {
{
Value z_71927 = element(Z6_71917, e_71926); double m3_71928 = ({ Value t160581 = get(K_71908, NM(181), SITE(107603)); (num(t160581) / num(add(z_71927, get(K_71908, NM(285), SITE(107604))))); });
(void)({ const Value t160582 = c2_71911; invoke(t160582, NM(159), SITE(107605), nullptr, uint32_t(0)); });
for (Walk t160583(listed({Value((-2.6)), Value(2.6)})); t160583.next();) { Value x_71929 = t160583.now();
{
const Value t160584 = listOf(f11773(z_71927, x_71929, Value(D9_71918), K_71908, i_71909)); Value px3_71930 = element(t160584, 0.0); Value py2_71931 = element(t160584, 1.0); const Value t160585 = listOf(f11773(z_71927, x_71929, Value((less(z_71927, Value(112.0), 0) ? 0.8 : 0.0)), K_71908, i_71909)); Value y02_71932 = element(t160585, 1.0);
(void)({ const Value t160586 = c2_71911; ({ const Value t160587[] = {Value((num(px3_71930) - (0.22 * m3_71928))), py2_71931, Value((0.44 * m3_71928)), Value((num(y02_71932) - num(py2_71931)))}; invoke(t160586, NM(214), SITE(107606), t160587, uint32_t(4)); }); });
}
}
(void)({ const Value t160588 = f11774(z_71927, css12_71912, K_71908, L3_71913); set(c2_71911, NM(25), t160588, SITE(107607)); t160588; });
(void)({ const Value t160589 = c2_71911; invoke(t160589, NM(161), SITE(107608), nullptr, uint32_t(0)); });
(void)({ const Value t160590 = c2_71911; invoke(t160590, NM(163), SITE(107609), nullptr, uint32_t(0)); });
(void)({ const Value t160591 = c2_71911; invoke(t160591, NM(159), SITE(107610), nullptr, uint32_t(0)); });
for (Walk t160592(listed({Value((-1.0)), Value(1.0)})); t160592.next();) { Value d_71933 = t160592.now();
{
(void)({ const Value t160593 = c2_71911; ({ Arr* t160594 = array(1); spread(t160594, f11773(z_71927, Value(((-2.6) * num(d_71933))), Value(1.6), K_71908, i_71909)); const Value t160594r = invoke(t160593, NM(166), SITE(107611), t160594->a, uint32_t(t160594->n)); keep(t160594); t160594r; }); });
(void)({ const Value t160595 = c2_71911; ({ Arr* t160596 = array(1); spread(t160596, f11773(z_71927, Value((2.6 * num(d_71933))), Value((D9_71918 - 0.8)), K_71908, i_71909)); const Value t160596r = invoke(t160595, NM(165), SITE(107612), t160596->a, uint32_t(t160596->n)); keep(t160596); t160596r; }); });
}
}
(void)({ const Value t160597 = c2_71911; invoke(t160597, NM(163), SITE(107613), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160598 = c2_71911; invoke(t160598, NM(159), SITE(107614), nullptr, uint32_t(0)); });
(void)({ const Value t160599 = c2_71911; ({ Arr* t160600 = array(1); spread(t160600, f11773(element(Z6_71917, 0.0), Value((-3.0)), Value(D9_71918), K_71908, i_71909)); const Value t160600r = invoke(t160599, NM(166), SITE(107615), t160600->a, uint32_t(t160600->n)); keep(t160600); t160600r; }); });
(void)({ const Value t160601 = c2_71911; ({ Arr* t160602 = array(1); spread(t160602, f11773(Value(330.0), Value((-3.0)), Value(D9_71918), K_71908, i_71909)); const Value t160602r = invoke(t160601, NM(165), SITE(107616), t160602->a, uint32_t(t160602->n)); keep(t160602); t160602r; }); });
(void)({ const Value t160603 = c2_71911; ({ Arr* t160604 = array(1); spread(t160604, f11773(Value(330.0), Value(3.0), Value(D9_71918), K_71908, i_71909)); const Value t160604r = invoke(t160603, NM(165), SITE(107617), t160604->a, uint32_t(t160604->n)); keep(t160604); t160604r; }); });
(void)({ const Value t160605 = c2_71911; ({ Arr* t160606 = array(1); spread(t160606, f11773(element(Z6_71917, 0.0), Value(3.0), Value(D9_71918), K_71908, i_71909)); const Value t160606r = invoke(t160605, NM(165), SITE(107618), t160606->a, uint32_t(t160606->n)); keep(t160606); t160606r; }); });
(void)({ const Value t160607 = c2_71911; invoke(t160607, NM(164), SITE(107619), nullptr, uint32_t(0)); });
(void)({ const Value t160608 = f11774(Value(110.0), css12_71912, K_71908, L3_71913); set(c2_71911, NM(25), t160608, SITE(107620)); t160608; });
(void)({ const Value t160609 = c2_71911; invoke(t160609, NM(161), SITE(107621), nullptr, uint32_t(0)); });
(void)({ const Value t160610 = c2_71911; invoke(t160610, NM(163), SITE(107622), nullptr, uint32_t(0)); });
(void)({ const Value t160611 = c2_71911; invoke(t160611, NM(159), SITE(107623), nullptr, uint32_t(0)); });
for (Walk t160612(listed({Value((-3.0)), Value(3.0)})); t160612.next();) { Value x_71934 = t160612.now();
for (Walk t160613(listed({Value(0.55), Value(1.1)})); t160613.next();) { Value h4_71935 = t160613.now();
{
(void)({ const Value t160614 = c2_71911; ({ Arr* t160615 = array(1); spread(t160615, ({ Value t160616 = element(Z6_71917, 0.0); f11773(t160616, x_71934, add(Value(D9_71918), h4_71935), K_71908, i_71909); })); const Value t160615r = invoke(t160614, NM(166), SITE(107624), t160615->a, uint32_t(t160615->n)); keep(t160615); t160615r; }); });
(void)({ const Value t160617 = c2_71911; ({ Arr* t160618 = array(1); spread(t160618, f11773(Value(330.0), x_71934, add(Value(D9_71918), h4_71935), K_71908, i_71909)); const Value t160618r = invoke(t160617, NM(165), SITE(107625), t160618->a, uint32_t(t160618->n)); keep(t160618); t160618r; }); });
}
}
}
for (Walk t160619(Z6_71917); t160619.next();) { Value z_71936 = t160619.now();
for (Walk t160620(listed({Value((-3.0)), Value(3.0)})); t160620.next();) { Value x_71937 = t160620.now();
{
(void)({ const Value t160621 = c2_71911; ({ Arr* t160622 = array(1); spread(t160622, f11773(z_71936, x_71937, Value(D9_71918), K_71908, i_71909)); const Value t160622r = invoke(t160621, NM(166), SITE(107626), t160622->a, uint32_t(t160622->n)); keep(t160622); t160622r; }); });
(void)({ const Value t160623 = c2_71911; ({ Arr* t160624 = array(1); spread(t160624, f11773(z_71936, x_71937, Value((D9_71918 + 1.1)), K_71908, i_71909)); const Value t160624r = invoke(t160623, NM(165), SITE(107627), t160624->a, uint32_t(t160624->n)); keep(t160624); t160624r; }); });
}
}
}
(void)({ const Value t160625 = c2_71911; invoke(t160625, NM(163), SITE(107628), nullptr, uint32_t(0)); });
Value E2_71919 = ({ const Value t160626[] = {K_71908, ({ const Value t160627 = K_71908; ({ const Value t160628[] = {get(i_71909, NM(77), SITE(107629)), Value(330.0)}; invoke(t160627, NM(296), SITE(107630), t160628, uint32_t(2)); }); }), ({ const Value t160629 = K_71908; ({ const Value t160630[] = {Value(D9_71918), Value(330.0)}; invoke(t160629, NM(297), SITE(107631), t160630, uint32_t(2)); }); }), Value(({ Value t160631 = get(K_71908, NM(181), SITE(107632)); (num(t160631) / num(add(Value(330.0), get(K_71908, NM(285), SITE(107633))))); })), ink_71915}; call(G.pen5_2238, undefined, t160626, uint32_t(5)); }); Value mat5_71920 = get(T4_71910, NM(240), SITE(107634));
(void)({ const Value t160632 = E2_71919; ({ const Value t160633[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160634[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71920, undefined, t160634, uint32_t(1)); })}; invoke(t160632, NM(82), SITE(107635), t160633, uint32_t(5)); }); });
(void)({ const Value t160635 = E2_71919; ({ const Value t160636[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160637[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71920, undefined, t160637, uint32_t(1)); })}; invoke(t160635, NM(82), SITE(107636), t160636, uint32_t(5)); }); });
(void)({ const Value t160638 = E2_71919; ({ const Value t160639[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160640[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71920, undefined, t160640, uint32_t(1)); })}; invoke(t160638, NM(245), SITE(107637), t160639, uint32_t(2)); }); });
(void)({ const Value t160641 = E2_71919; ({ const Value t160642[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160643[] = {K_71908, ({ const Value t160644 = T4_71910; ({ const Value t160645[] = {Value(2.0)}; invoke(t160644, NM(126), SITE(107638), t160645, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160643, uint32_t(2)); })}; invoke(t160641, NM(82), SITE(107639), t160642, uint32_t(5)); }); });
(void)({ const Value t160646 = E2_71919; ({ const Value t160647[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160648[] = {K_71908, ({ const Value t160649 = T4_71910; ({ const Value t160650[] = {Value(3.0)}; invoke(t160649, NM(126), SITE(107640), t160650, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160648, uint32_t(2)); })}; invoke(t160646, NM(82), SITE(107641), t160647, uint32_t(5)); }); });
{ double e_71938 = 3.0;
for (; (e_71938 >= 0.0); (e_71938 = (e_71938 - 1.0))) {
{
double z_71939 = (104.0 + (40.0 * e_71938)); double m3_71940 = ({ Value t160652 = get(K_71908, NM(181), SITE(107642)); (num(t160652) / num(add(Value(z_71939), get(K_71908, NM(285), SITE(107643))))); }); const Value t160653 = listOf(f11773(Value(z_71939), Value(2.3), Value(D9_71918), K_71908, i_71909)); Value x_71941 = element(t160653, 0.0); Value y_71942 = element(t160653, 1.0);
if ((less(({ const Value t160654 = T4_71910; ({ const Value t160655[] = {Value((20.0 + e_71938))}; invoke(t160654, NM(126), SITE(107644), t160655, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71913, NM(203), SITE(107645)), Value(0.9), 0))) {
{
Value Q2_71943 = ({ const Value t160656[] = {K_71908, x_71941, y_71942, Value(m3_71940), ink_71915}; call(G.pen5_2238, undefined, t160656, uint32_t(5)); });
(void)({ const Value t160657 = Q2_71943; ({ const Value t160658[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160659[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71920, undefined, t160659, uint32_t(1)); }), Value(false)}; invoke(t160657, NM(82), SITE(107646), t160658, uint32_t(6)); }); });
(void)({ const Value t160660 = Q2_71943; ({ const Value t160661[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160662[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71920, undefined, t160662, uint32_t(1)); }), Value(false)}; invoke(t160660, NM(231), SITE(107647), t160661, uint32_t(5)); }); });
(void)({ const Value t160663 = Q2_71943; ({ const Value t160664[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160665[] = {({ Value t160667 = G.SHADE_2472; element(t160667, Jmod(num(({ Value t160666 = get(i_71909, NM(106), SITE(107648)); add(t160666, Value(e_71938)); })), 6.0)); })}; call(mat5_71920, undefined, t160665, uint32_t(1)); }), Value(false)}; invoke(t160663, NM(82), SITE(107649), t160664, uint32_t(6)); }); });
(void)({ const Value t160668 = Q2_71943; ({ const Value t160669[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71918))})})}), ({ const Value t160670[] = {get(K_71908, NM(48), SITE(107650)), Value(0.5)}; call(css12_71912, undefined, t160670, uint32_t(2)); }), Value(0.7)}; invoke(t160668, NM(246), SITE(107651), t160669, uint32_t(3)); }); });
}
}
}
} }
Value F6_71921 = ({ const Value t160671[] = {K_71908, ({ const Value t160672 = K_71908; ({ const Value t160673[] = {get(i_71909, NM(77), SITE(107652)), Value(96.0)}; invoke(t160672, NM(296), SITE(107653), t160673, uint32_t(2)); }); }), ({ const Value t160674 = K_71908; ({ const Value t160675[] = {Value(D9_71918), Value(96.0)}; invoke(t160674, NM(297), SITE(107654), t160675, uint32_t(2)); }); }), Value(({ Value t160676 = get(K_71908, NM(181), SITE(107655)); (num(t160676) / num(add(Value(96.0), get(K_71908, NM(285), SITE(107656))))); })), ink_71915}; call(G.pen5_2238, undefined, t160671, uint32_t(5)); });
(void)({ const Value t160677 = F6_71921; ({ const Value t160678[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160679[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71920, undefined, t160679, uint32_t(1)); })}; invoke(t160677, NM(82), SITE(107657), t160678, uint32_t(5)); }); });
(void)({ const Value t160680 = F6_71921; ({ const Value t160681[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160682[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71920, undefined, t160682, uint32_t(1)); }), Value(1.6)}; invoke(t160680, NM(246), SITE(107658), t160681, uint32_t(3)); }); });
(void)({ const Value t160683 = F6_71921; ({ const Value t160684[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160685[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71920, undefined, t160685, uint32_t(1)); })}; invoke(t160683, NM(82), SITE(107659), t160684, uint32_t(5)); }); });
(void)({ const Value t160686 = F6_71921; ({ const Value t160687[] = {({ Value t160688 = listed({TX(8224), TX(8225), TX(8226)}); element(t160688, Jmod(num(get(i_71909, NM(106), SITE(107660))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160689[] = {G.WHITE15_2465, Value(0.95)}; call(css12_71912, undefined, t160689, uint32_t(2)); })}; invoke(t160686, NM(37), SITE(107661), t160687, uint32_t(5)); }); });
(void)({ const Value t160690[] = {K_71908, F6_71921, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160690, uint32_t(4)); });
{ double e_71944 = 1.0;
for (; ({ double t160692 = e_71944; less(Value(t160692), lengthOf(Z6_71917, SITE(107662)), 0); }); (void)(e_71944 = (e_71944 + 2.0))) {
{
double m3_71945 = ({ Value t160694 = get(K_71908, NM(181), SITE(107663)); (num(t160694) / num(({ Value t160693 = element(Z6_71917, e_71944); add(t160693, get(K_71908, NM(285), SITE(107664))); }))); }); const Value t160695 = listOf(f11773(element(Z6_71917, e_71944), Value((-3.0)), Value((D9_71918 + 3.0)), K_71908, i_71909)); Value x_71946 = element(t160695, 0.0); Value y_71947 = element(t160695, 1.0);
(void)({ const Value t160696[] = {K_71908, made(SHAPE(1808), {Value(m3_71945), Value(function(w11775, "X", 0, {x_71946}, 2)), Value(function(w11776, "Y", 0, {y_71947}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160696, uint32_t(4)); });
}
} }
return undefined;
}
// pondfountain 83316
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72976 = c[0]; Value q2_72977 = c[1]; Value T4_72978 = c[2]; 
Value P14_72979 = ({ const Value t163987[] = {K_72976, T4_72978}; call(G.small6_2477, undefined, t163987, uint32_t(2)); }); const Value t163988 = K_72976; needObject(t163988); Value c2_72980 = get(t163988, NM(128), SITE(109724)); Value css12_72981 = get(t163988, NM(233), SITE(109725)); Value L3_72982 = get(t163988, NM(171), SITE(109726)); Value time_72983 = get(t163988, NM(123), SITE(109727));
(void)({ const Value t163989 = c2_72980; invoke(t163989, NM(159), SITE(109728), nullptr, uint32_t(0)); });
(void)({ const Value t163990 = c2_72980; ({ const Value t163991[] = {get(T4_72978, NM(7), SITE(109729)), get(T4_72978, NM(8), SITE(109730)), Value((13.0 * num(get(T4_72978, NM(235), SITE(109731))))), Value((1.5 * num(get(T4_72978, NM(235), SITE(109732))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t163990, NM(160), SITE(109733), t163991, uint32_t(7)); }); });
(void)({ const Value t163995 = ({ const Value t163992[] = {({ const Value t163993 = K_72976; ({ const Value t163994[] = {get(L3_72982, NM(274), SITE(109734)), get(L3_72982, NM(13), SITE(109735)), Value(0.3)}; invoke(t163993, NM(234), SITE(109736), t163994, uint32_t(3)); }); })}; call(css12_72981, undefined, t163992, uint32_t(1)); }); set(c2_72980, NM(25), t163995, SITE(109737)); t163995; });
(void)({ const Value t163996 = c2_72980; invoke(t163996, NM(161), SITE(109738), nullptr, uint32_t(0)); });
(void)({ const Value t163998 = ({ const Value t163997[] = {get(K_72976, NM(48), SITE(109739)), Value(0.4)}; call(css12_72981, undefined, t163997, uint32_t(2)); }); set(c2_72980, NM(158), t163998, SITE(109740)); t163998; });
(void)({ const Value t163999 = c2_72980; invoke(t163999, NM(163), SITE(109741), nullptr, uint32_t(0)); });
double h4_72984 = (3.4 + (0.3 * std::sin((num(time_72983) * 1.3))));
(void)({ const Value t164000 = P14_72979; ({ const Value t164001[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_72984 * 1.2)), Value(0.0), Value(h4_72984)}), listed({Value(1.6), Value((h4_72984 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_72984 * 0.5)), Value(0.0), Value((h4_72984 * 0.7))}), listed({Value((-0.9)), Value((h4_72984 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164002[] = {({ const Value t164003 = K_72976; ({ const Value t164004[] = {get(L3_72982, NM(274), SITE(109742)), G.WHITE15_2465, Value(((0.4 * num(get(L3_72982, NM(263), SITE(109743)))) + 0.1))}; invoke(t164003, NM(234), SITE(109744), t164004, uint32_t(3)); }); }), Value(0.55)}; call(css12_72981, undefined, t164002, uint32_t(2)); }), Value(false)}; invoke(t164000, NM(481), SITE(109745), t164001, uint32_t(3)); }); });
return undefined;
}
// function 84450
Value w11961(const Call& c) { (void)c;     Value __73268 = c[0]; Value e_73269 = c[1]; 
return listed({Value(((-176.0) + (num(e_73269) * 44.0))), Value(20.0)});
}
// f3 84773
Value f11991(Value q2_73476, Value mat5_73469) { 
return ({ const Value t165398[] = {q2_73476}; call(mat5_73469, undefined, t165398, uint32_t(1)); });
}
// oysterdock 84809
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_73489 = c[0]; Value i_73490 = c[1]; Value T4_73491 = c[2]; 
Value F6_73492 = ({ const Value t165441[] = {K_73489, i_73490, T4_73491}; call(G.float_2478, undefined, t165441, uint32_t(3)); }); Value P14_73493 = ({ const Value t165442[] = {K_73489, ({ const Value t165443 = F6_73492; ({ const Value t165444[] = {Value(0.0)}; invoke(t165443, NM(83), SITE(110516), t165444, uint32_t(1)); }); }), ({ const Value t165445 = F6_73492; ({ const Value t165446[] = {Value(1.2)}; invoke(t165445, NM(241), SITE(110517), t165446, uint32_t(1)); }); }), get(F6_73492, NM(235), SITE(110518)), get(T4_73491, NM(48), SITE(110519))}; call(G.pen5_2238, undefined, t165442, uint32_t(5)); }); const Value t165447 = T4_73491; needObject(t165447); Value mat5_73494 = get(t165447, NM(240), SITE(110520)); Value r_73495 = get(t165447, NM(126), SITE(110521)); Value wood4_73496 = ({ const Value t165448[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73494, undefined, t165448, uint32_t(1)); }); Value Q2_73497 = ({ const Value t165449[] = {K_73489, i_73490, T4_73491, add(get(i_73490, NM(108), SITE(110522)), Value(6.0))}; call(G.float_2478, undefined, t165449, uint32_t(4)); });
(void)({ const Value t165450 = P14_73493; ({ const Value t165451[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73496}; invoke(t165450, NM(82), SITE(110523), t165451, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_73493; ({ const Value t165453[] = {({ const Value t165454[] = {P14_73493, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2580, undefined, t165454, uint32_t(6)); }), wood4_73496, Value(Jmax(1.3, (0.24 * num(get(P14_73493, NM(235), SITE(110524))))))}; invoke(t165452, NM(246), SITE(110525), t165453, uint32_t(3)); }); });
(void)({ const Value t165455[] = {K_73489, P14_73493, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165456[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73494, undefined, t165456, uint32_t(1)); }), ({ const Value t165457[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73494, undefined, t165457, uint32_t(1)); }), Value(double(i32(num(get(i_73490, NM(106), SITE(110526)))) & i32(1023.0))), made(SHAPE(1823), {Value(3.0), Value(2.0)})}; call(G.cabin_2579, undefined, t165455, uint32_t(10)); });
(void)({ const Value t165458 = P14_73493; ({ const Value t165459[] = {({ Value t165460 = listed({TX(8350), TX(8351), TX(8352)}); element(t165460, Jmod(num(get(i_73490, NM(106), SITE(110527))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165461[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73494, undefined, t165461, uint32_t(1)); })}; invoke(t165458, NM(37), SITE(110528), t165459, uint32_t(5)); }); });
(void)({ const Value t165462 = P14_73493; ({ const Value t165463[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165464[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73494, undefined, t165464, uint32_t(1)); })}; invoke(t165462, NM(245), SITE(110529), t165463, uint32_t(2)); }); });
{ double e_73498 = 0.0;
for (; (e_73498 < 14.0); (e_73498 = (e_73498 + 1.0))) {
(void)({ const Value t165466 = P14_73493; ({ const Value t165467[] = {Value(((-2.6) + (7.0 * num(({ const Value t165468[] = {Value(e_73498)}; call(r_73495, undefined, t165468, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165469[] = {Value((e_73498 + 20.0))}; call(r_73495, undefined, t165469, uint32_t(1)); }))))), Value(0.2), ({ const Value t165470[] = {(truthy(double(i32(e_73498) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73494, undefined, t165470, uint32_t(1)); }), Value(false)}; invoke(t165466, NM(231), SITE(110530), t165467, uint32_t(5)); }); });
} }
{ double e_73499 = 0.0;
for (; (e_73499 < 3.0); (e_73499 = (e_73499 + 1.0))) {
{
double x_73500 = (10.0 + (e_73499 * 9.0)); double b_73501 = (0.06 * std::sin(num(({ Value t165472 = get(K_73489, NM(123), SITE(110531)); add(t165472, Value((e_73499 * 2.0))); })))); Value B12_73502 = ({ const Value t165473[] = {K_73489, ({ const Value t165474 = Q2_73497; ({ const Value t165475[] = {Value(0.0)}; invoke(t165474, NM(83), SITE(110532), t165475, uint32_t(1)); }); }), ({ const Value t165476 = Q2_73497; ({ const Value t165477[] = {Value(b_73501)}; invoke(t165476, NM(241), SITE(110533), t165477, uint32_t(1)); }); }), get(Q2_73497, NM(235), SITE(110534)), get(Q2_73497, NM(239), SITE(110535))}; call(G.pen5_2238, undefined, t165473, uint32_t(5)); });
(void)({ const Value t165478[] = {K_73489, B12_73502, Value(x_73500), Value(6.6), ({ const Value t165479[] = {(truthy(double(i32(e_73499) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73494, undefined, t165479, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2463, undefined, t165478, uint32_t(6)); });
(void)({ const Value t165480 = B12_73502; ({ const Value t165481[] = {Value((x_73500 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165482[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73494, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(82), SITE(110536), t165481, uint32_t(5)); }); });
if (truthy(({ const bool t165484 = !(e_73499 == 1.0); !t165484 ? Value(t165484) : ({ const Value t165483[] = {K_73489}; call(G.day13_2545, undefined, t165483, uint32_t(1)); }); }))) {
{
(void)({ const Value t165485[] = {K_73489, B12_73502, Value((x_73500 - 1.6)), Value(0.7), ({ const Value t165486[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73494, undefined, t165486, uint32_t(1)); }), ({ const Value t165487[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73494, undefined, t165487, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165485, uint32_t(7)); });
double s2_73503 = (0.4 * std::sin(({ double t165488 = (num(get(K_73489, NM(123), SITE(110537))) * 1.4); (t165488 + e_73499); })));
(void)({ const Value t165489 = B12_73502; ({ const Value t165490[] = {listed({listed({listed({Value((x_73500 - 1.5)), Value(1.6)}), listed({Value((x_73500 - 4.6)), Value(((-0.3) + (s2_73503 * 0.2)))})}), listed({listed({Value((x_73500 - 1.7)), Value((3.6 + s2_73503))}), listed({Value((x_73500 - 3.9)), Value((-0.3))})})}), ({ const Value t165491[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73494, undefined, t165491, uint32_t(1)); }), Value(1.2)}; invoke(t165489, NM(246), SITE(110538), t165490, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165492 = B12_73502; ({ const Value t165493[] = {listed({listed({listed({Value((x_73500 - 3.0)), Value(1.0)}), listed({Value((x_73500 + 1.0)), Value(3.4)})})}), ({ const Value t165494[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73494, undefined, t165494, uint32_t(1)); }), Value(1.2)}; invoke(t165492, NM(246), SITE(110539), t165493, uint32_t(3)); }); });
}
}
} }
for (Walk t165495(listed({Value(7.0), Value(13.0)})); t165495.next();) { Value a2_73504 = t165495.now();
(void)({ const Value t165496 = K_73489; ({ const Value t165497[] = {TX(802), add(get(i_73490, NM(77), SITE(110540)), a2_73504), get(i_73490, NM(108), SITE(110541)), made(SHAPE(1809), {({ const Value t165498 = P14_73493; ({ const Value t165499[] = {Value(1.05)}; invoke(t165498, NM(241), SITE(110542), t165499, uint32_t(1)); }); }), Value(1.0), TX(8301)})}; invoke(t165496, NM(946), SITE(110543), t165497, uint32_t(4)); }); });
}
(void)({ const Value t165500[] = {K_73489, P14_73493, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165500, uint32_t(6)); });
return undefined;
}
// yellowbridge 85035
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73667 = c[0]; Value i_73668 = c[1]; Value T4_73669 = c[2]; 
Value z_73670 = get(i_73668, NM(108), SITE(110813)); double m3_73671 = ({ Value t165987 = get(K_73667, NM(181), SITE(110814)); (num(t165987) / num(add(z_73670, get(K_73667, NM(285), SITE(110815))))); }); Value P14_73672 = ({ const Value t165988[] = {K_73667, ({ const Value t165989 = K_73667; ({ const Value t165990[] = {get(i_73668, NM(77), SITE(110816)), z_73670}; invoke(t165989, NM(296), SITE(110817), t165990, uint32_t(2)); }); }), ({ const Value t165991 = K_73667; ({ const Value t165992[] = {Value(0.0), z_73670}; invoke(t165991, NM(297), SITE(110818), t165992, uint32_t(2)); }); }), Value(m3_73671), get(T4_73669, NM(48), SITE(110819))}; call(G.pen5_2238, undefined, t165988, uint32_t(5)); }); const Value t165993 = T4_73669; needObject(t165993); Value mat5_73673 = get(t165993, NM(240), SITE(110820)); Value con_73674 = ({ const Value t165994[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73673, undefined, t165994, uint32_t(1)); }); double E2_73676 = 3400.0; double x02_73677 = Jmax((-E2_73676), ((({ Value t165997 = get(get(K_73667, NM(82), SITE(110821)), NM(7), SITE(110822)); (num(t165997) - num(({ const Value t165995 = P14_73672; ({ const Value t165996[] = {Value(0.0)}; invoke(t165995, NM(83), SITE(110823), t165996, uint32_t(1)); }); }))); }) / m3_73671) - 60.0)); double x12_73678 = Jmin(E2_73676, ((({ Value t166000 = get(K_73667, NM(300), SITE(110824)); (num(t166000) - num(({ const Value t165998 = P14_73672; ({ const Value t165999[] = {Value(0.0)}; invoke(t165998, NM(83), SITE(110825), t165999, uint32_t(1)); }); }))); }) / m3_73671) + 60.0));
if ((x12_73678 <= x02_73677)) {
return undefined;
}
(void)({ const double t166001 = 0.7; set(get(K_73667, NM(128), SITE(110826)), NM(162), Value(t166001), SITE(110827)); t166001; });
Value l_73679 = Value(array());
{ double e_73682 = 0.0;
for (; (e_73682 <= 60.0); (e_73682 = (e_73682 + 1.0))) {
{
Value x_73683 = ({ const Value t166003[] = {Value(x02_73677), Value(x12_73678), Value((e_73682 / 60.0))}; call(G.mix3_221, undefined, t166003, uint32_t(3)); });
(void)({ const Value t166004 = l_73679; ({ const Value t166005[] = {listed({x_73683, Value(f12016(x_73683))})}; invoke(t166004, NM(2), SITE(110828), t166005, uint32_t(1)); }); });
}
} }
(void)({ const Value t166006 = P14_73672; ({ const Value t166007[] = {({ const Value t166012 = ({ const Value t166010 = ({ const Value t166008 = global(NM(154), SITE(110829)); ({ const Value t166009[] = {made(SHAPE(11), {Value((std::floor(((x12_73678 - x02_73677) / 42.0)) + 1.0))}), Value(function(w12017, "", 2, {Value(x02_73677)}, 2))}; invoke(t166008, NM(100), SITE(110830), t166009, uint32_t(2)); }); }); ({ const Value t166011[] = {Value(function(w12018, "", 1, {Value(x12_73678)}, 2))}; invoke(t166010, NM(52), SITE(110831), t166011, uint32_t(1)); }); }); ({ const Value t166013[] = {Value(function(w12019, "", 1, {}, 2))}; invoke(t166012, NM(16), SITE(110832), t166013, uint32_t(1)); }); }), con_73674, Value(Jmax(1.0, (4.0 * m3_73671)))}; invoke(t166006, NM(246), SITE(110833), t166007, uint32_t(3)); }); });
(void)({ const Value t166014 = P14_73672; ({ const Value t166015[] = {({ Arr* t166016 = array(2); spread(t166016, ({ const Value t166017 = l_73679; ({ const Value t166018[] = {Value(function(w12020, "", 1, {}, 2))}; invoke(t166017, NM(16), SITE(110834), t166018, uint32_t(1)); }); })); spread(t166016, ({ const Value t166021 = ({ const Value t166020 = ({ const Value t166019 = l_73679; invoke(t166019, NM(211), SITE(110835), nullptr, uint32_t(0)); }); invoke(t166020, NM(201), SITE(110836), nullptr, uint32_t(0)); }); ({ const Value t166022[] = {Value(function(w12021, "", 1, {}, 2))}; invoke(t166021, NM(16), SITE(110837), t166022, uint32_t(1)); }); })); Value{t166016}; }), con_73674, Value(false)}; invoke(t166014, NM(245), SITE(110838), t166015, uint32_t(3)); }); });
(void)({ const Value t166023 = P14_73672; ({ const Value t166024[] = {listed({({ const Value t166025 = l_73679; ({ const Value t166026[] = {Value(function(w12022, "", 1, {}, 2))}; invoke(t166025, NM(16), SITE(110839), t166026, uint32_t(1)); }); })}), ({ const Value t166027[] = {K_73667, Value(0.25)}; call(G.dark2_2542, undefined, t166027, uint32_t(2)); }), Value(1.0)}; invoke(t166023, NM(246), SITE(110840), t166024, uint32_t(3)); }); });
for (Walk t166028(listed({Value((-1.0)), Value(1.0)})); t166028.next();) { Value d_73694 = t166028.now();
{
double x_73695 = (num(d_73694) * 183.0);
(void)({ const Value t166029 = P14_73672; ({ const Value t166030[] = {Value((x_73695 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73674, Value(false)}; invoke(t166029, NM(82), SITE(110841), t166030, uint32_t(6)); }); });
(void)({ const Value t166031 = P14_73672; ({ const Value t166032[] = {listed({listed({Value((x_73695 - 3.6)), Value(0.0)}), listed({Value((x_73695 - 2.0)), Value(131.0)}), listed({Value((x_73695 + 2.0)), Value(131.0)}), listed({Value((x_73695 + 3.6)), Value(0.0)})}), con_73674, Value((m3_73671 > 0.5))}; invoke(t166031, NM(245), SITE(110842), t166032, uint32_t(3)); }); });
Value f3_73696 = Value(array());
{ double e_73697 = 1.0;
for (; (e_73697 <= 21.0); (e_73697 = (e_73697 + 1.0))) {
(void)({ const Value t166034 = f3_73696; ({ const Value t166035[] = {listed({listed({Value(x_73695), Value((76.0 + (e_73697 * 2.3)))}), listed({Value((x_73695 - (e_73697 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73695), Value((76.0 + (e_73697 * 2.3)))}), listed({Value((x_73695 + (e_73697 * 8.2))), Value(59.0)})})}; invoke(t166034, NM(2), SITE(110843), t166035, uint32_t(2)); }); });
} }
(void)({ const Value t166036 = P14_73672; ({ const Value t166037[] = {f3_73696, ({ const Value t166038 = K_73667; ({ const Value t166039[] = {({ const Value t166040 = K_73667; ({ const Value t166041[] = {({ const Value t166042 = K_73667; ({ const Value t166043[] = {({ const Value t166044 = K_73667; ({ const Value t166045[] = {z_73670, ({ const Value t166046 = get(K_73667, NM(171), SITE(110844)); ({ const Value t166047[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166046, NM(267), SITE(110845), t166047, uint32_t(1)); }); })}; invoke(t166044, NM(284), SITE(110846), t166045, uint32_t(2)); }); }), get(get(K_73667, NM(171), SITE(110847)), NM(78), SITE(110848)), Value((0.4 * (1.0 - num(get(get(K_73667, NM(171), SITE(110849)), NM(263), SITE(110850))))))}; invoke(t166042, NM(234), SITE(110851), t166043, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73667, NM(171), SITE(110852)), NM(203), SITE(110853)))))}; invoke(t166040, NM(234), SITE(110854), t166041, uint32_t(3)); }); })}; invoke(t166038, NM(233), SITE(110855), t166039, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73671)))}; invoke(t166036, NM(246), SITE(110856), t166037, uint32_t(3)); }); });
if (less(get(get(K_73667, NM(171), SITE(110857)), NM(203), SITE(110858)), Value(0.01), 1)) {
(void)({ const Value t166048[] = {K_73667, ({ const Value t166049 = P14_73672; ({ const Value t166050[] = {Value(x_73695)}; invoke(t166049, NM(83), SITE(110859), t166050, uint32_t(1)); }); }), ({ const Value t166051 = P14_73672; ({ const Value t166052[] = {Value(96.0)}; invoke(t166051, NM(241), SITE(110860), t166052, uint32_t(1)); }); }), Value((60.0 * m3_73671)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73667, NM(171), SITE(110861)), NM(203), SITE(110862)))))}; call(G.glow2_2239, undefined, t166048, uint32_t(6)); });
}
for (Walk t166053(listed({Value((-34.0)), Value(34.0)})); t166053.next();) { Value e_73698 = t166053.now();
(void)({ const Value t166054 = P14_73672; ({ const Value t166055[] = {Value((num(add(Value(x_73695), e_73698)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73674, Value(false)}; invoke(t166054, NM(82), SITE(110863), t166055, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166056[] = {K_73667, P14_73672, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166056, uint32_t(4)); });
(void)({ const Value t166057[] = {K_73667, P14_73672, ({ const Value t166060 = ({ const Value t166058 = global(NM(154), SITE(110864)); ({ const Value t166059[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73678 - x02_73677) / 45.0))))}), Value(function(w12023, "", 2, {Value(x02_73677)}, 2))}; invoke(t166058, NM(100), SITE(110865), t166059, uint32_t(2)); }); }); ({ const Value t166061[] = {Value(function(w12024, "", 1, {}, 2))}; invoke(t166060, NM(16), SITE(110866), t166061, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2289, undefined, t166057, uint32_t(6)); });
{ double e_73702 = 0.0;
for (; (e_73702 < 7.0); (e_73702 = (e_73702 + 1.0))) {
{
double u_73703 = (Jmod((Jmod(({ double t166064 = ({ Value t166063 = get(K_73667, NM(123), SITE(110867)); (num(t166063) * (truthy(double(i32(e_73702) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166064 + (e_73702 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73703 > x02_73677) && (u_73703 < x12_73678))) {
{
(void)({ Value t166070 = get(K_73667, NM(128), SITE(110871)); ({ const Value t166069 = (less(get(get(K_73667, NM(171), SITE(110869)), NM(203), SITE(110870)), Value(0.4), 1) ? ({ const Value t166065 = K_73667; ({ const Value t166066[] = {(truthy(double(i32(e_73702) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166065, NM(233), SITE(110868), t166066, uint32_t(2)); }); }) : ({ const Value t166067[] = {({ Value t166068 = G.SHADE_2472; element(t166068, Jmod(e_73702, 6.0)); })}; call(mat5_73673, undefined, t166067, uint32_t(1)); })); set(t166070, NM(25), t166069, SITE(110872)); t166069; }); });
(void)({ const Value t166071 = get(K_73667, NM(128), SITE(110873)); ({ const Value t166072[] = {({ const Value t166073 = P14_73672; ({ const Value t166074[] = {Value(u_73703)}; invoke(t166073, NM(83), SITE(110874), t166074, uint32_t(1)); }); }), ({ const Value t166075 = P14_73672; ({ const Value t166076[] = {Value((f12016(Value(u_73703)) + 4.6))}; invoke(t166075, NM(241), SITE(110875), t166076, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73671))), Value(Jmax(1.2, (2.4 * m3_73671)))}; invoke(t166071, NM(44), SITE(110876), t166072, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// stateOf 87191
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value w_74538 = c[0]; Value q2_74539 = c[1]; 
return ({ const Value t168350 = ({ Value t168344; t168344 = ({ const Value t168348 = ({ const Value t168347 = ({ const Value t168345 = G.all3_2650; ({ const Value t168346[] = {w_74538}; invoke(t168345, NM(176), SITE(112177), t168346, uint32_t(1)); }); }); if (t168347.none()) goto L168343; get(t168347, NM(601), SITE(112178)); }); ({ const Value t168349[] = {get(q2_74539, NM(49), SITE(112179))}; invoke(t168348, NM(176), SITE(112180), t168349, uint32_t(1)); }); }); L168343: t168344; }); truthy(t168350) ? t168350 : null; });
}
// airNow 87492
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74614 = c[0]; Value s2_74615 = c[1]; 
return f2997(w_74614, s2_74615, G.airAt_2666);
}
// campus 88148
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75066 = c[0]; Value w_75067 = c[1]; Value h4_75068 = c[2]; Value sd_75069 = c[3]; Value n3_75070 = c[4]; 
double H6_75072 = Jmin(num(h4_75068), 12.5); Value brick2_75073 = ({ Value t169285 = (truthy(double(i32(num(n3_75070)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169285, (less(f12314(1.0, sd_75069), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75074 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75075 = Jmod((Jmod(num(n3_75070), 7.0) + 7.0), 7.0); Value what_75076 = element(({ Value t169286 = G.FACULTY_2715; element(t169286, Jmod((Jmod(std::floor((num(n3_75070) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75075);
(void)({ const Value t169287 = B12_75066; ({ const Value t169288[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75072), brick2_75073}; invoke(t169287, NM(82), SITE(112653), t169288, uint32_t(5)); }); });
(void)({ const Value t169289 = B12_75066; ({ const Value t169290[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75074}; invoke(t169289, NM(82), SITE(112654), t169290, uint32_t(5)); }); });
(void)({ const Value t169291 = B12_75066; ({ const Value t169292[] = {Value((-7.2)), Value((H6_75072 - 0.5)), Value(14.4), Value(0.5), stone2_75074}; invoke(t169291, NM(82), SITE(112655), t169292, uint32_t(5)); }); });
double f3_75077 = Jmax(1.0, Jround(((H6_75072 - 1.4) / 4.4))); double hh_75078 = ((H6_75072 - 1.6) / f3_75077);
{ double i_75080 = 0.0;
for (; (i_75080 < f3_75077); (i_75080 = (i_75080 + 1.0))) {
{ double e_75081 = 0.0;
for (; (e_75081 < 5.0); (e_75081 = (e_75081 + 1.0))) {
{
if (((e_75081 == 2.0) && !truthy(i_75080))) {
continue;
}
double X_75082 = ((-6.4) + (e_75081 * 2.85)); double Y_75083 = (1.3 + (i_75080 * hh_75078));
(void)({ const Value t169295 = B12_75066; ({ const Value t169296[] = {Value((X_75082 - 0.12)), Value((Y_75083 - 0.12)), Value(1.64), Value(((hh_75078 * 0.74) + 0.24)), stone2_75074, Value(0.2)}; invoke(t169295, NM(82), SITE(112656), t169296, uint32_t(6)); }); });
(void)({ const Value t169297 = B12_75066; ({ const Value t169298[] = {Value(X_75082), Value(Y_75083), Value(1.4), Value((hh_75078 * 0.74)), ({ const Value t169299 = B12_75066; ({ const Value t169300[] = {(truthy(Jmod(e_75081, 3.0)) ? G.WARM18_2680 : G.COOL2_2681), Value(0.95), Value(0.34)}; invoke(t169299, NM(101), SITE(112657), t169300, uint32_t(3)); }); }), Value(0.5)}; invoke(t169297, NM(82), SITE(112658), t169298, uint32_t(6)); }); });
(void)({ const Value t169301 = B12_75066; ({ const Value t169302[] = {listed({listed({Value((X_75082 + 0.7)), Value(Y_75083)}), listed({Value((X_75082 + 0.7)), Value((Y_75083 + (hh_75078 * 0.74)))})}), stone2_75074, Value(0.07)}; invoke(t169301, NM(48), SITE(112659), t169302, uint32_t(3)); }); });
(void)({ const Value t169303 = B12_75066; ({ const Value t169304[] = {listed({listed({Value(X_75082), Value((Y_75083 + (hh_75078 * 0.4)))}), listed({Value((X_75082 + 1.4)), Value((Y_75083 + (hh_75078 * 0.4)))})}), stone2_75074, Value(0.06)}; invoke(t169303, NM(48), SITE(112660), t169304, uint32_t(3)); }); });
if ((!truthy(t_75075) && !truthy(i_75080))) {
{ double k_75084 = 0.0;
for (; (k_75084 < 4.0); (k_75084 = (k_75084 + 1.0))) {
(void)({ const Value t169306 = B12_75066; ({ const Value t169307[] = {Value(((X_75082 + 0.08) + (k_75084 * 0.32))), Value((Y_75083 + 0.1)), Value(0.26), Value((hh_75078 * 0.28)), ({ const Value t169308[] = {B12_75066, ({ Value t169310 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169310, double(i32(({ double t169309 = k_75084; (t169309 + e_75081); })) & i32(3.0))); })}; call(G.dim_2706, undefined, t169308, uint32_t(2)); }), Value(0.0)}; invoke(t169306, NM(82), SITE(112661), t169307, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169311 = B12_75066; ({ const Value t169312[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75074, Value(0.5)}; invoke(t169311, NM(245), SITE(112662), t169312, uint32_t(3)); }); });
(void)({ const Value t169313 = B12_75066; ({ const Value t169314[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75074}; invoke(t169313, NM(82), SITE(112663), t169314, uint32_t(5)); }); });
for (Walk t169315(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169315.next();) { Value x_75085 = t169315.now();
(void)({ const Value t169316 = B12_75066; ({ const Value t169317[] = {x_75085, Value(0.3), Value(0.24), Value(3.0), stone2_75074, Value(0.3)}; invoke(t169316, NM(82), SITE(112664), t169317, uint32_t(6)); }); });
}
(void)({ const Value t169318 = B12_75066; ({ const Value t169319[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169318, NM(82), SITE(112665), t169319, uint32_t(6)); }); });
(void)({ const Value t169320 = B12_75066; ({ const Value t169321[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75074}; invoke(t169320, NM(82), SITE(112666), t169321, uint32_t(5)); }); });
(void)({ const Value t169322 = B12_75066; ({ const Value t169323[] = {what_75076, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75066, NM(115), SITE(112667))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169322, NM(37), SITE(112668), t169323, uint32_t(5)); }); });
if (less(f12314(3.0, sd_75069), Value(0.5), 0)) {
{ double y_75086 = 0.0;
for (; (y_75086 < (H6_75072 * 0.8)); (void)(y_75086 = (y_75086 + 0.62))) {
(void)({ const Value t169325 = B12_75066; ({ const Value t169326[] = {Value((-7.1)), Value(y_75086), Value((1.1 + ({ double t169328 = (1.5 * num(({ const Value t169327[] = {sd_75069, Value(77.0), Value(double(i32((y_75086 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t169327, uint32_t(3)); }))); (t169328 * (1.0 - (y_75086 / H6_75072))); }))), Value(0.8), add(sd_75069, Value((y_75086 > 3.0))), Value(1.6)}; invoke(t169325, NM(71), SITE(112669), t169326, uint32_t(6)); }); });
} }
}
if ((t_75075 == 4.0)) {
{
(void)({ const Value t169329 = B12_75066; ({ const Value t169330[] = {Value((-2.6)), Value(H6_75072), Value(5.2), Value(0.8), stone2_75074}; invoke(t169329, NM(82), SITE(112670), t169330, uint32_t(5)); }); });
(void)({ const Value t169331 = B12_75066; ({ const Value t169332[] = {listed({listed({Value((-2.6)), Value((H6_75072 + 0.8))}), listed({Value((-2.6)), Value((H6_75072 + 3.6)), Value(0.0), Value((H6_75072 + 3.6))}), listed({Value(2.6), Value((H6_75072 + 3.6)), Value(2.6), Value((H6_75072 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169331, NM(245), SITE(112671), t169332, uint32_t(2)); }); });
(void)({ const Value t169333 = B12_75066; ({ const Value t169334[] = {listed({listed({Value(0.3), Value((H6_75072 + 0.8))}), listed({Value(0.4), Value((H6_75072 + 3.1))}), listed({Value(1.1), Value((H6_75072 + 2.8))}), listed({Value(1.1), Value((H6_75072 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169333, NM(245), SITE(112672), t169334, uint32_t(3)); }); });
(void)({ const Value t169335 = B12_75066; ({ const Value t169336[] = {listed({listed({Value(0.7), Value((H6_75072 + 1.4))}), listed({Value(1.9), Value((H6_75072 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169335, NM(48), SITE(112673), t169336, uint32_t(3)); }); });
}
} else {
if ((t_75075 == 6.0)) {
{
(void)({ const Value t169337 = B12_75066; ({ const Value t169338[] = {listed({listed({Value((-4.0)), Value(H6_75072)}), listed({Value((-4.0)), Value((H6_75072 + 1.6))}), listed({Value(0.0), Value((H6_75072 + 2.8))}), listed({Value(4.0), Value((H6_75072 + 1.6))}), listed({Value(4.0), Value(H6_75072)})}), ({ const Value t169339 = B12_75066; ({ const Value t169340[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169339, NM(101), SITE(112674), t169340, uint32_t(3)); }); }), Value(0.6)}; invoke(t169337, NM(245), SITE(112675), t169338, uint32_t(3)); }); });
(void)({ const Value t169341 = B12_75066; ({ const Value t169342[] = {Value((-3.6)), Value(H6_75072), Value(7.2), Value(1.4), sd_75069, Value(1.2)}; invoke(t169341, NM(71), SITE(112676), t169342, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169343 = B12_75066; ({ const Value t169344[] = {Value((-7.0)), Value(H6_75072), Value(14.0), Value(0.9), sd_75069, Value(0.7)}; invoke(t169343, NM(71), SITE(112677), t169344, uint32_t(6)); }); });
}
}
return undefined;
}
// slide 88330
Value w12333(const Call& c) { (void)c;     Value B12_75171 = c[0]; 
(void)({ const Value t169556 = B12_75171; ({ const Value t169557[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169556, NM(48), SITE(112755), t169557, uint32_t(3)); }); });
(void)({ const Value t169558 = B12_75171; ({ const Value t169559[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169558, NM(48), SITE(112756), t169559, uint32_t(3)); }); });
{ double y_75172 = 0.4;
for (; (y_75172 < 3.4); (void)(y_75172 = (y_75172 + 0.36))) {
(void)({ const Value t169561 = B12_75171; ({ const Value t169562[] = {listed({listed({Value((-2.0)), Value(y_75172)}), listed({Value((-1.2)), Value(y_75172)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t169561, NM(48), SITE(112757), t169562, uint32_t(3)); }); });
} }
(void)({ const Value t169563 = B12_75171; ({ const Value t169564[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t169563, NM(82), SITE(112758), t169564, uint32_t(5)); }); });
(void)({ const Value t169565 = B12_75171; ({ const Value t169566[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t169565, NM(245), SITE(112759), t169566, uint32_t(2)); }); });
(void)({ const Value t169567 = B12_75171; ({ const Value t169568[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t169567, NM(48), SITE(112760), t169568, uint32_t(3)); }); });
(void)({ const Value t169569 = B12_75171; ({ const Value t169570[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t169569, NM(48), SITE(112761), t169570, uint32_t(3)); }); });
return undefined;
}
// domePlace 88902
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value w_75447 = c[0]; Value d_75448 = c[1]; 
return ({ const Value t170216[] = {w_75447, add(TX(5765), Value(Jround(num(get(d_75448, NM(77), SITE(113196)))))), Value(function(w12410, "", 0, {d_75448, w_75447}, 2))}; call(G.remember_2743, undefined, t170216, uint32_t(3)); });
}
// seen 91023
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_75622 = c[0]; 
return ({ const Value t170516 = ({ const Value t170515[] = {get(K_75622, NM(119), SITE(113427)), Value((num(get(K_75622, NM(117), SITE(113428))) - 30.0)), add(get(K_75622, NM(118), SITE(113429)), Value(30.0))}; call(G.locksNear_2646, undefined, t170515, uint32_t(3)); }); ({ const Value t170517[] = {Value(function(w12481, "", 1, {K_75622}, 2))}; invoke(t170516, NM(52), SITE(113430), t170517, uint32_t(1)); }); });
}
// H6 92427
double f12570(Value u_76171) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_76171) * M_PI) / 2.0)), 0.8)));
}
Value w12570(const Call& c) { (void)c;  return Value(f12570(c[0])); }
// add6 92899
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value name_76294 = c[0]; Value q2_76295 = c[1]; Value can5_76296 = c[2]; 
for (Walk t172385(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t172385.next();) { Value k_76297 = t172385.now();
if (equal(Value(kindOf(element(q2_76295, k_76297))), TX(100))) {
(void)({ const Value t172387 = ({ const Value t172386[] = {element(q2_76295, k_76297)}; call(G.P23_1876, undefined, t172386, uint32_t(1)); }); put(q2_76295, k_76297, t172387); t172387; });
}
}
(void)({ const Value t172389 = G.CARS_723; const Value t172390 = name_76294; Value t172388 = element(t172389, t172390); if (!truthy(t172388)) { t172388 = q2_76295; put(t172389, t172390, t172388); } t172388; });
(void)({ const Value t172392 = G.CAN_755; const Value t172393 = name_76294; Value t172391 = element(t172392, t172393); if (!truthy(t172391)) { t172391 = can5_76296; put(t172392, t172393, t172391); } t172391; });
return undefined;
}
// bigdig 93202
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_76413 = c[0]; Value i_76414 = c[1]; Value T4_76415 = c[2]; 
Value P14_76416 = ({ const Value t172775[] = {K_76413, i_76414, T4_76415}; call(G.begin2_2897, undefined, t172775, uint32_t(3)); }); Value mat5_76417 = ({ const Value t172776[] = {K_76413, T4_76415}; call(G.matOf_2914, undefined, t172776, uint32_t(2)); }); const Value t172777 = K_76413; needObject(t172777); Value c2_76418 = get(t172777, NM(128), SITE(114712)); Value time_76419 = get(t172777, NM(123), SITE(114713)); Value body3_76420 = ({ const Value t172778[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76417, undefined, t172778, uint32_t(1)); });
(void)({ const Value t172779 = P14_76416; ({ const Value t172780[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172781[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76417, undefined, t172781, uint32_t(1)); })}; invoke(t172779, NM(481), SITE(114714), t172780, uint32_t(2)); }); });
(void)({ const Value t172782 = P14_76416; ({ const Value t172783[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172782, NM(246), SITE(114715), t172783, uint32_t(3)); }); });
(void)({ const Value t172784 = P14_76416; ({ const Value t172785[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172784, NM(246), SITE(114716), t172785, uint32_t(3)); }); });
(void)({ const Value t172786 = P14_76416; ({ const Value t172787[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76420}; invoke(t172786, NM(245), SITE(114717), t172787, uint32_t(2)); }); });
(void)({ const Value t172788 = P14_76416; ({ const Value t172789[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172790[] = {K_76413, Value(0.4)}; call(G.pane3_2237, undefined, t172790, uint32_t(2)); })}; invoke(t172788, NM(82), SITE(114718), t172789, uint32_t(5)); }); });
(void)({ const Value t172791 = P14_76416; ({ const Value t172792[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172793[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76417, undefined, t172793, uint32_t(1)); })}; invoke(t172791, NM(82), SITE(114719), t172792, uint32_t(5)); }); });
{ double e_76425 = 0.0;
for (; (e_76425 < 6.0); (e_76425 = (e_76425 + 1.0))) {
(void)({ const Value t172795 = P14_76416; ({ const Value t172796[] = {Value((1.0 + (e_76425 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172797[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76417, undefined, t172797, uint32_t(1)); }), Value(true)}; invoke(t172795, NM(231), SITE(114720), t172796, uint32_t(5)); }); });
} }
(void)({ const Value t172798 = P14_76416; ({ const Value t172799[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76420}; invoke(t172798, NM(245), SITE(114721), t172799, uint32_t(2)); }); });
double cx_76421 = 48.0; double cy_76422 = 14.0; double R3_76423 = 10.0;
(void)({ const Value t172800 = P14_76416; ({ const Value t172801[] = {Value(cx_76421), Value(cy_76422), Value(R3_76423), null, Value(true)}; invoke(t172800, NM(231), SITE(114722), t172801, uint32_t(5)); }); });
(void)({ const Value t172802 = P14_76416; ({ const Value t172803[] = {Value(cx_76421), Value(cy_76422), Value((R3_76423 * 0.72)), null, Value(true)}; invoke(t172802, NM(231), SITE(114723), t172803, uint32_t(5)); }); });
double a0_76424 = (num(time_76419) * 0.22);
(void)({ const Value t172804 = P14_76416; ({ const Value t172805[] = {({ const Value t172806 = global(NM(154), SITE(114724)); ({ const Value t172807[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12623, "", 2, {Value(a0_76424), Value(cx_76421), Value(cy_76422), Value(R3_76423)}, 2))}; invoke(t172806, NM(100), SITE(114725), t172807, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172804, NM(246), SITE(114726), t172805, uint32_t(3)); }); });
(void)({ const Value t172808 = body3_76420; set(c2_76418, NM(25), t172808, SITE(114727)); t172808; });
{ double e_76429 = 0.0;
for (; (e_76429 < 12.0); (e_76429 = (e_76429 + 1.0))) {
{
double a2_76430 = (a0_76424 + (({ double t172810 = e_76429; (t172810 * G.TAU52_2885); }) / 12.0)); Value x_76431 = ({ const Value t172811 = P14_76416; ({ const Value t172812[] = {Value((cx_76421 + ((std::cos(a2_76430) * R3_76423) * 1.06)))}; invoke(t172811, NM(83), SITE(114728), t172812, uint32_t(1)); }); }); Value y_76432 = ({ const Value t172813 = P14_76416; ({ const Value t172814[] = {Value((cy_76422 + ((std::sin(a2_76430) * R3_76423) * 1.06)))}; invoke(t172813, NM(241), SITE(114729), t172814, uint32_t(1)); }); });
(void)({ const Value t172815 = c2_76418; ({ const Value t172816[] = {Value((num(x_76431) - (1.1 * num(get(P14_76416, NM(235), SITE(114730)))))), Value((num(y_76432) - (1.1 * num(get(P14_76416, NM(235), SITE(114731)))))), Value((2.2 * num(get(P14_76416, NM(235), SITE(114732))))), Value((2.2 * num(get(P14_76416, NM(235), SITE(114733)))))}; invoke(t172815, NM(44), SITE(114734), t172816, uint32_t(4)); }); });
}
} }
(void)({ const Value t172817[] = {K_76413, P14_76416, Value(16.0), Value(35.0)}; call(G.blinker_2915, undefined, t172817, uint32_t(4)); });
(void)({ const Value t172818 = P14_76416; ({ const Value t172819[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172820[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76417, undefined, t172820, uint32_t(1)); })}; invoke(t172818, NM(481), SITE(114735), t172819, uint32_t(2)); }); });
return undefined;
}
// himawari 93946
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76762 = c[0]; 
return ({ const Value t173536[] = {d_76762, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2954, undefined, t173536, uint32_t(5)); });
}
// greenhouses 97148
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77705 = c[0]; Value i_77706 = c[1]; Value T4_77707 = c[2]; 
Value P14_77708 = ({ const Value t175234[] = {K_77705, T4_77707}; call(G.at6_3069, undefined, t175234, uint32_t(2)); }); Value f3_77709 = ({ const Value t175235[] = {K_77705}; call(G.near6_2235, undefined, t175235, uint32_t(1)); }); double n3_77710 = (4.0 + double(i32((num(({ const Value t175236 = T4_77707; ({ const Value t175237[] = {Value(1.0)}; invoke(t175236, NM(126), SITE(115988), t175237, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77711 = 0.0;
for (; (e_77711 < n3_77710); (e_77711 = (e_77711 + 1.0))) {
{
double a2_77712 = ((e_77711 - (n3_77710 / 2.0)) * 7.4); double on13_77713 = ({ Value t175242 = ({ const Value t175239[] = {K_77705}; call(G.eve3_2962, undefined, t175239, uint32_t(1)); }); (num(t175242) * (less(({ const Value t175240 = T4_77707; ({ const Value t175241[] = {Value((10.0 + e_77711))}; invoke(t175240, NM(126), SITE(115989), t175241, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175243 = P14_77708; ({ const Value t175244[] = {listed({listed({Value(a2_77712), Value(0.0)}), listed({Value(a2_77712), Value(2.0), Value((a2_77712 + 0.8)), Value(2.8)}), listed({Value((a2_77712 + 3.3)), Value(4.6), Value((a2_77712 + 5.8)), Value(2.8)}), listed({Value((a2_77712 + 6.6)), Value(2.0), Value((a2_77712 + 6.6)), Value(0.0)})}), ({ const Value t175245 = K_77705; ({ const Value t175246[] = {({ const Value t175247 = K_77705; ({ const Value t175248[] = {({ const Value t175249 = K_77705; ({ const Value t175250[] = {({ const Value t175251 = get(K_77705, NM(171), SITE(115990)); ({ const Value t175252[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175251, NM(267), SITE(115991), t175252, uint32_t(1)); }); }), get(get(K_77705, NM(171), SITE(115992)), NM(274), SITE(115993)), Value(0.3)}; invoke(t175249, NM(234), SITE(115994), t175250, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77713)}; invoke(t175247, NM(234), SITE(115995), t175248, uint32_t(3)); }); }), Value(0.92)}; invoke(t175245, NM(233), SITE(115996), t175246, uint32_t(2)); }); })}; invoke(t175243, NM(481), SITE(115997), t175244, uint32_t(2)); }); });
(void)({ const Value t175253 = P14_77708; ({ const Value t175254[] = {listed({listed({listed({Value((a2_77712 + 3.3)), Value(0.0)}), listed({Value((a2_77712 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77712 + 0.4)), Value(2.0)}), listed({Value((a2_77712 + 6.2)), Value(2.0)})})}), ({ const Value t175255[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77709, undefined, t175255, uint32_t(1)); }), Value(0.8)}; invoke(t175253, NM(246), SITE(115998), t175254, uint32_t(3)); }); });
(void)({ const Value t175256 = P14_77708; ({ const Value t175257[] = {Value((a2_77712 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175258[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77709, undefined, t175258, uint32_t(1)); })}; invoke(t175256, NM(82), SITE(115999), t175257, uint32_t(5)); }); });
}
} }
(void)f3593(K_77705, P14_77708, (((-n3_77710) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8574), undefined);
(void)f3593(K_77705, P14_77708, (((-n3_77710) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8575), undefined);
return undefined;
}
// open6 99625
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value w_79300 = c[0]; Value X_79301 = c[1]; 
if (!truthy(({ Value t179717; t179717 = ({ const Value t179718 = w_79300; if (t179718.none()) goto L179716; get(t179718, NM(74), SITE(118416)); }); L179716: t179717; }))) {
return Value(0.0);
}
Value m3_79302 = ({ const Value t179719 = G.VIEWS_3163; ({ const Value t179720[] = {w_79300}; invoke(t179719, NM(176), SITE(118417), t179720, uint32_t(1)); }); });
if (!truthy(m3_79302)) {
(void)({ const Value t179721 = G.VIEWS_3163; ({ const Value t179722[] = {w_79300, (m3_79302 = construct(global(NM(396), SITE(118418)), nullptr, uint32_t(0)))}; invoke(t179721, NM(179), SITE(118419), t179722, uint32_t(2)); }); });
}
double k_79303 = std::floor((num(X_79301) / 2000.0));
Value l_79304 = ({ const Value t179723 = m3_79302; ({ const Value t179724[] = {Value(k_79303)}; invoke(t179723, NM(176), SITE(118420), t179724, uint32_t(1)); }); });
if (!truthy(l_79304)) {
{
if (less(get(m3_79302, NM(177), SITE(118421)), Value(60.0), 1)) {
(void)({ const Value t179725 = m3_79302; invoke(t179725, NM(178), SITE(118422), nullptr, uint32_t(0)); });
}
(void)({ const Value t179726 = m3_79302; ({ const Value t179727[] = {Value(k_79303), (l_79304 = ({ const Value t179730 = ({ const Value t179728 = w_79300; ({ const Value t179729[] = {Value(((k_79303 * 2000.0) - 1100.0)), Value(((k_79303 * 2000.0) + 3100.0)), TX(41)}; invoke(t179728, NM(74), SITE(118423), t179729, uint32_t(3)); }); }); ({ const Value t179731[] = {Value(function(w13108, "", 1, {}, 2))}; invoke(t179730, NM(16), SITE(118424), t179731, uint32_t(1)); }); }))}; invoke(t179726, NM(179), SITE(118425), t179727, uint32_t(2)); }); });
}
}
double o_79305 = 0.0;
for (Walk t179732(l_79304); t179732.next();) { Value s2_79307 = t179732.now();
(void)(o_79305 = ({ double t179734 = o_79305; Jmax(t179734, (1.0 - num(({ const Value t179733[] = {Value(std::fabs((num(X_79301) - num(s2_79307)))), Value(330.0), Value(1050.0)}; call(G.ease_223, undefined, t179733, uint32_t(3)); })))); }));
}
return Value(o_79305);
}
// unbow 100469
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value p_79467 = c[0]; Value l_79468 = c[1]; 
Value k_79469 = (less(l_79468, Value(0.0), 0) ? get(p_79467, NM(3082), SITE(118567)) : get(p_79467, NM(1411), SITE(118568))); double r_79470 = std::fabs(num(l_79468));
if ((!less(k_79469, Value(0.00002), 1) || (r_79470 < 60.0))) {
return l_79468;
}
double R3_79471 = ((0.9 / num(k_79469)) - 60.0);
return Value((Jsign(num(l_79468)) * (60.0 + (R3_79471 * num(({ const Value t180000[] = {Value(Jmin(0.9995, ((r_79470 - 60.0) / R3_79471)))}; call(G.atanh_3191, undefined, t180000, uint32_t(1)); }))))));
}
// paint 100527
Value w13162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79492 = c[0]; Value draw4_79493 = c[1]; 
(void)({ const Value t180053 = ({ const Value t180052 = get(at14_79492, NM(332), SITE(118617)); truthy(t180052) ? t180052 : Value(0.0); }); set(self, NM(847), t180053, SITE(118618)); t180053; });
{ Finally fin_180054([&] {
(void)({ const double t180055 = 0.0; set(self, NM(847), Value(t180055), SITE(118619)); t180055; });
});
{
return ({ const Value t180056 = self; ({ const Value t180057[] = {at14_79492, draw4_79493}; invoke(t180056, NM(3084), SITE(118620), t180057, uint32_t(2)); }); });
}
}
}
// at 101453
Value w13228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79782 = c[0]; Value X_79783 = c[1]; Value t180535 = c[2]; if (t180535.undef()) t180535 = TX(1891); Value what_79784 = t180535; 
Value u_79785 = ({ const Value t180536[] = {({ double t180538 = ({ double t180537 = (num(X_79783) - num(get(l_79782, NM(77), SITE(119009)))); (t180537 / G.GAP2_3237); }); add(Value(t180538), get(l_79782, NM(115), SITE(119010))); }), Value(0.0), Value((num(lengthOf(get(l_79782, NM(200), SITE(119011)), SITE(119012))) - 1.001))}; call(G.clamp4_220, undefined, t180536, uint32_t(3)); }); double i_79786 = std::floor(num(u_79785));
return ({ const Value t180539[] = {element(element(l_79782, what_79784), i_79786), element(element(l_79782, what_79784), (i_79786 + 1.0)), Value((num(u_79785) - i_79786))}; call(G.mix3_221, undefined, t180539, uint32_t(3)); });
}
// lamp8 101620
Value w13260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79963 = c.fn->held_()[0]; const Value m3_79957 = c.fn->held_()[1]; const Value U2_79955 = c.fn->held_()[2]; const Value V3_79956 = c.fn->held_()[3];  Value u_80010 = c[0]; Value y_80011 = c[1]; 
if (less(dim12_79963, Value(0.05), 1)) {
(void)({ const Value t180848 = get(self, NM(258), SITE(119216)); ({ const Value t180849[] = {listed({f13253(u_80010, y_80011, Value(0.0), m3_79957, U2_79955, V3_79956), (less(u_80010, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80010, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180848, NM(2), SITE(119217), t180849, uint32_t(1)); }); });
}
return undefined;
}
// up 104487
Value w13441(const Call& c) { (void)c;     Value X_81167 = c[0]; 
return (less(X_81167, Value(200.0), 0) ? TX(8748) : TX(2405));
}
// build 104487
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K_81168 = c[0]; Value X_81169 = c[1]; Value near13_81170 = c[2]; Value s2_81171 = c[3]; 
Value n3_81172 = get(K_81168, NM(115), SITE(120584)); Value shell5_81173 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81170, Value(0.3), 1)) {
{
(void)({ const Value t183585 = K_81168; ({ const Value t183586[] = {add(X_81169, Value(12.0)), Value(3.0)}; invoke(t183585, NM(53), SITE(120585), t183586, uint32_t(2)); }); });
(void)({ const Value t183587 = K_81168; ({ const Value t183588[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81173}; invoke(t183587, NM(82), SITE(120586), t183588, uint32_t(7)); }); });
(void)({ const Value t183589 = K_81168; ({ const Value t183590[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183589, NM(341), SITE(120587), t183590, uint32_t(6)); }); });
(void)({ const Value t183591 = K_81168; ({ const Value t183592[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183591, NM(341), SITE(120588), t183592, uint32_t(6)); }); });
(void)({ const Value t183593 = K_81168; ({ const Value t183594[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3305, NM(906), SITE(120589)), Value(2.0)}; invoke(t183593, NM(341), SITE(120590), t183594, uint32_t(7)); }); });
(void)({ const Value t183595 = K_81168; ({ const Value t183596[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183597[] = {shell5_81173, Value(1.05)}; call(G.dim6_3304, undefined, t183597, uint32_t(2)); })}; invoke(t183595, NM(418), SITE(120591), t183596, uint32_t(7)); }); });
(void)({ const Value t183598 = K_81168; ({ const Value t183599[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183600[] = {shell5_81173, Value(0.82)}; call(G.dim6_3304, undefined, t183600, uint32_t(2)); })}; invoke(t183598, NM(418), SITE(120592), t183599, uint32_t(7)); }); });
(void)({ const Value t183601 = K_81168; ({ const Value t183602[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81173}; invoke(t183601, NM(341), SITE(120593), t183602, uint32_t(6)); }); });
(void)({ const Value t183603 = near13_81170; set(K_81168, NM(524), t183603, SITE(120594)); t183603; });
{ double r_81174 = 0.0;
for (; (r_81174 < 2.0); (r_81174 = (r_81174 + 1.0))) {
(void)({ const Value t183605 = K_81168; ({ const Value t183606[] = {Value((num(X_81169) - 3.6)), add(X_81169, Value(29.6)), Value((5.6 - (r_81174 * 1.4))), Value((1.75 - (r_81174 * 0.45)))}; invoke(t183605, NM(3104), SITE(120595), t183606, uint32_t(4)); }); });
} }
(void)({ const double t183607 = 1.0; set(K_81168, NM(524), Value(t183607), SITE(120596)); t183607; });
{ double i_81175 = 0.0;
for (; (i_81175 < 9.0); (i_81175 = (i_81175 + 1.0))) {
{
double a2_81176 = ({ double t183609 = (num(X_81169) - 4.0); (t183609 + (i_81175 * 4.25)); });
(void)({ const Value t183610 = K_81168; ({ const Value t183611[] = {Value((a2_81176 - 0.1)), Value((a2_81176 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81173}; invoke(t183610, NM(82), SITE(120597), t183611, uint32_t(7)); }); });
}
} }
(void)({ const Value t183612 = get(K_81168, NM(258), SITE(120598)); ({ const Value t183613[] = {made(SHAPE(1942), {add(X_81169, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183612, NM(2), SITE(120599), t183613, uint32_t(1)); }); });
}
} else {
if (({ double t183614 = Jmod((Jmod(num(n3_81172), 4.0) + 4.0), 4.0); (t183614 == (less(s2_81171, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183615 = K_81168; ({ const Value t183616[] = {add(X_81169, Value(8.0)), Value(14.0)}; invoke(t183615, NM(53), SITE(120600), t183616, uint32_t(2)); }); });
(void)({ const Value t183617 = K_81168; ({ const Value t183618[] = {add(X_81169, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81173}; invoke(t183617, NM(460), SITE(120601), t183618, uint32_t(6)); }); });
{ double i_81177 = 0.0;
for (; (i_81177 < 6.0); (i_81177 = (i_81177 + 1.0))) {
{
double t_81178 = (((i_81177 / 6.0) * M_PI) * 2.0); double u_81179 = (t_81178 + (M_PI / 3.0));
(void)({ const Value t183620 = K_81168; ({ const Value t183621[] = {listed({listed({add(add(X_81169, Value(8.0)), Value((3.0 * std::cos(t_81178)))), Value((5.0 + (3.0 * std::sin(t_81178)))), Value((13.0 - 0.4))}), listed({add(add(X_81169, Value(8.0)), Value((3.0 * std::cos(u_81179)))), Value((5.0 + (3.0 * std::sin(u_81179)))), Value((13.0 - 0.4))}), listed({add(X_81169, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81169, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183622[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81177)))}; call(G.dim6_3304, undefined, t183622, uint32_t(2)); })}; invoke(t183620, NM(644), SITE(120602), t183621, uint32_t(2)); }); });
}
} }
(void)({ const Value t183623 = K_81168; ({ const Value t183624[] = {add(X_81169, Value(8.0)), Value(5.0), Value(13.8), add(X_81169, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3305, NM(1698), SITE(120603))}; invoke(t183623, NM(576), SITE(120604), t183624, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81172), 4.0) == 2.0)) {
{
{ double i_81180 = 0.0;
for (; (i_81180 < 3.0); (i_81180 = (i_81180 + 1.0))) {
{
(void)({ const Value t183626 = K_81168; ({ const Value t183627[] = {({ Value t183628 = add(X_81169, Value(4.0)); add(t183628, Value((i_81180 * 7.0))); }), Value(13.0)}; invoke(t183626, NM(53), SITE(120605), t183627, uint32_t(2)); }); });
(void)({ const Value t183629 = K_81168; ({ const Value t183630[] = {({ Value t183631 = add(X_81169, Value(4.0)); add(t183631, Value((i_81180 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3305, NM(1698), SITE(120606))}; invoke(t183629, NM(460), SITE(120607), t183630, uint32_t(6)); }); });
(void)({ const Value t183632 = K_81168; ({ const Value t183633[] = {({ Value t183634 = add(X_81169, Value(1.2)); add(t183634, Value((i_81180 * 7.0))); }), ({ Value t183635 = add(X_81169, Value(6.8)); add(t183635, Value((i_81180 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183632, NM(418), SITE(120608), t183633, uint32_t(7)); }); });
{ double j_81181 = 1.0;
for (; (j_81181 < 4.0); (j_81181 = (j_81181 + 1.0))) {
(void)({ const Value t183637 = K_81168; ({ const Value t183638[] = {({ Value t183640 = ({ Value t183639 = add(X_81169, Value(1.2)); add(t183639, Value((i_81180 * 7.0))); }); add(t183640, Value((j_81181 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183642 = ({ Value t183641 = add(X_81169, Value(1.24)); add(t183641, Value((i_81180 * 7.0))); }); add(t183642, Value((j_81181 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183637, NM(576), SITE(120609), t183638, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81172), 2.0) == 0.0)) {
(void)({ const Value t183643 = K_81168; ({ const Value t183644[] = {Value((num(X_81169) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183643, NM(894), SITE(120610), t183644, uint32_t(4)); }); });
}
return undefined;
}
// function 105119
Value w13457(const Call& c) { (void)c;   const Value s2_81228 = c.fn->held_()[0];  Value a2_81235 = c[0]; Value b_81236 = c[1]; 
return Value(({ double t183771 = std::fabs((num(get(a2_81235, NM(83), SITE(120700))) - num(s2_81228))); (t183771 - std::fabs((num(get(b_81236, NM(83), SITE(120701))) - num(s2_81228)))); }));
}
// function 105996
Value w13571(const Call& c) { (void)c;     Value f3_81764 = c[0]; 
return add(get(f3_81764, NM(1677), SITE(121354)), Value(0.8));
}
// o 106482
Value w13706(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82460 = c.fn->held_()[0]; const Value z_82462 = c.fn->held_()[1]; const Value e_82467 = c.fn->held_()[2];  Value f3_82469 = c[0]; 
return add(({ const Value t185597 = self; ({ const Value t185598[] = {get(Q2_82460, NM(84), SITE(121851)), f3_82469, z_82462}; invoke(t185597, NM(394), SITE(121852), t185598, uint32_t(3)); }); }), e_82467);
}
// left 106576
bool f13733(Value t0_82626, Value budget_82625) { 
return less(Value((num(({ const Value t185795 = global(NM(1028), SITE(122005)); invoke(t185795, NM(939), SITE(122006), nullptr, uint32_t(0)); })) - num(t0_82626))), budget_82625, 0);
}
// beside 111788
Value w14176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84645 = c[0]; Value out10_84646 = c[1]; Value ground5_84647 = c[2]; 
Value c2_84648 = get(i_84645, NM(1728), SITE(125962)); Value q2_84649 = get(i_84645, NM(554), SITE(125963)); Value n3_84650 = ({ const Value t190005[] = {Value(std::ceil((({ Value t190006 = get(c2_84648, NM(223), SITE(125964)); (num(t190006) - num(get(c2_84648, NM(222), SITE(125965)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_220, undefined, t190005, uint32_t(3)); }); Value V3_84651 = Value(array()); Value at14_84652 = Value(function(w14177, "at14", 1, {n3_84650, c2_84648, i_84645, out10_84646, q2_84649, ground5_84647, self}, 2));
Value a2_84653 = ({ const Value t190007[] = {Value(0.0)}; call(at14_84652, undefined, t190007, uint32_t(1)); });
{ double e_84662 = 1.0;
for (; less(Value(e_84662), n3_84650, 2); (e_84662 = (e_84662 + 1.0))) {
{
Value b_84663 = ({ const Value t190009[] = {Value(e_84662)}; call(at14_84652, undefined, t190009, uint32_t(1)); });
(void)({ const Value t190010 = V3_84651; ({ const Value t190011[] = {element(a2_84653, 0.0), ({ Value t190012 = element(a2_84653, 1.0); add(t190012, get(c2_84648, NM(224), SITE(125966))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190013 = element(b_84663, 1.0); add(t190013, get(c2_84648, NM(224), SITE(125967))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190014 = element(b_84663, 1.0); add(t190014, get(c2_84648, NM(225), SITE(125968))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(0.0), element(a2_84653, 0.0), ({ Value t190015 = element(a2_84653, 1.0); add(t190015, get(c2_84648, NM(224), SITE(125969))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190016 = element(b_84663, 1.0); add(t190016, get(c2_84648, NM(225), SITE(125970))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(0.0), element(a2_84653, 0.0), ({ Value t190017 = element(a2_84653, 1.0); add(t190017, get(c2_84648, NM(225), SITE(125971))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(0.0)}; invoke(t190010, NM(2), SITE(125972), t190011, uint32_t(30)); }); });
(void)(a2_84653 = b_84663);
}
} }
(void)({ const Value t190021 = ({ const Value t190018 = get(self, NM(312), SITE(125973)); ({ const Value t190019[] = {TX(2420), ({ const Value t190020[] = {V3_84651}; construct(global(NM(510), SITE(125974)), t190020, uint32_t(1)); })}; invoke(t190018, NM(1732), SITE(125975), t190019, uint32_t(2)); }); }); set(i_84645, NM(235), t190021, SITE(125976)); t190021; });
return undefined;
}
// throws 111911
Value w14198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84843 = c[0]; Value put6_84844 = c[1]; Value half5_84845 = c[2]; Value lean5_84846 = c[3]; Value deep4_84847 = c[4]; Value u_84848 = c[5]; 
Value c2_84849 = get(i_84843, NM(1728), SITE(126227)); Value T4_84850 = ({ Value t190281; t190281 = ({ const Value t190282 = get(c2_84849, NM(341), SITE(126228)); if (t190282.none()) goto L190280; get(t190282, NM(404), SITE(126229)); }); L190280: t190281; });
if (truthy(({ const bool t190283 = !truthy(T4_84850); t190283 ? Value(t190283) : get(self, NM(325), SITE(126230)); }))) {
return undefined;
}
Value V3_84851 = Value(array()); Value h4_84852 = get(T4_84850, NM(182), SITE(126231)); double n3_84853 = std::ceil((num(half5_84845) / 10.0)); double low9_84854 = Jmax(0.0, num(get(c2_84849, NM(224), SITE(126232)))); double v0_84855 = (less(get(c2_84849, NM(224), SITE(126236)), Value(0.0), 0) ? ({ Value t190285 = get(c2_84849, NM(225), SITE(126233)); (num(t190285) / ({ Value t190284 = get(c2_84849, NM(225), SITE(126234)); (num(t190284) - num(get(c2_84849, NM(224), SITE(126235)))); })); }) : 1.0);
{ double e_84858 = 0.0;
for (; (e_84858 < n3_84853); (e_84858 = (e_84858 + 1.0))) {
{
double a3_84859 = ({ double t190288 = (-num(half5_84845)); (t190288 + (({ double t190287 = (2.0 * num(half5_84845)); (t190287 * e_84858); }) / n3_84853)); }); double b_84860 = (a3_84859 + ((2.0 * num(half5_84845)) / n3_84853));
if ((less(({ const Value t190289[] = {Value(a3_84859)}; call(u_84848, undefined, t190289, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190290[] = {Value(b_84860)}; call(u_84848, undefined, t190290, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190291(listed({listed({Value(a3_84859), Value(v0_84855)}), listed({Value(b_84860), Value(v0_84855)}), listed({Value(b_84860), Value(0.0)}), listed({Value(a3_84859), Value(v0_84855)}), listed({Value(b_84860), Value(0.0)}), listed({Value(a3_84859), Value(0.0)})})); t190291.next();) { const Value t190292 = listOf(t190291.now()); Value x_84861 = element(t190292, 0.0); Value v_84862 = element(t190292, 1.0);
(void)({ const Value t190293 = V3_84851; ({ Arr* t190294 = array(6); spread(t190294, ({ const Value t190295[] = {x_84861, Value(0.0)}; call(put6_84844, undefined, t190295, uint32_t(2)); })); t190294->push(({ const Value t190296[] = {x_84861}; call(u_84848, undefined, t190296, uint32_t(1)); })); t190294->push(v_84862); t190294->push(Value(0.0)); t190294->push((truthy(v_84862) ? Value(low9_84854) : get(c2_84849, NM(225), SITE(126237)))); spread(t190294, lean5_84846); const Value t190294r = invoke(t190293, NM(2), SITE(126238), t190294->a, uint32_t(t190294->n)); keep(t190294); t190294r; }); });
}
}
} }
for (Walk t190297(get(T4_84850, NM(344), SITE(126239))); t190297.next();) { const Value t190298 = listOf(t190297.now()); Value m3_84863 = element(t190298, 0.0); Value H6_84864 = element(t190298, 1.0);
{
if (less(Value(std::fabs(num(m3_84863))), half5_84845, 1)) {
continue;
}
Value q2_84865 = ({ const Value t190299[] = {m3_84863, Value(0.0)}; call(put6_84844, undefined, t190299, uint32_t(2)); }); double a3_84866 = ({ Value t190300 = get(c2_84849, NM(222), SITE(126240)); Jmax(num(t190300), (num(m3_84863) - 3.0)); }); double b_84867 = ({ Value t190301 = get(c2_84849, NM(223), SITE(126241)); Jmin(num(t190301), num(add(m3_84863, Value(3.0)))); }); double vt_84868 = Jmax(0.0, ({ double t190303 = ((num(get(c2_84849, NM(225), SITE(126242))) - num(H6_84864)) - 1.0); (t190303 / ({ Value t190302 = get(c2_84849, NM(225), SITE(126243)); (num(t190302) - num(get(c2_84849, NM(224), SITE(126244)))); })); })); double ht_84869 = ({ Value t190305 = get(c2_84849, NM(225), SITE(126245)); (num(t190305) - (vt_84868 * ({ Value t190304 = get(c2_84849, NM(225), SITE(126246)); (num(t190304) - num(get(c2_84849, NM(224), SITE(126247)))); }))); });
for (Walk t190306(listed({listed({Value(a3_84866), Value(1.0)}), listed({Value(b_84867), Value(1.0)}), listed({Value(b_84867), Value(0.0)}), listed({Value(a3_84866), Value(1.0)}), listed({Value(b_84867), Value(0.0)}), listed({Value(a3_84866), Value(0.0)})})); t190306.next();) { const Value t190307 = listOf(t190306.now()); Value x_84870 = element(t190307, 0.0); Value v_84871 = element(t190307, 1.0);
(void)({ const Value t190308 = V3_84851; ({ Arr* t190309 = array(6); spread(t190309, q2_84865); t190309->push(({ const Value t190310[] = {x_84870}; call(u_84848, undefined, t190310, uint32_t(1)); })); t190309->push(Value((truthy(v_84871) ? v0_84855 : vt_84868))); t190309->push(Value((num(x_84870) - num(m3_84863)))); t190309->push(Value((truthy(v_84871) ? low9_84854 : ht_84869))); spread(t190309, lean5_84846); const Value t190309r = invoke(t190308, NM(2), SITE(126248), t190309->a, uint32_t(t190309->n)); keep(t190309); t190309r; }); });
}
}
}

double a2_84857 = 0.0;
{ double e_84878 = 1.0;
for (; ({ double t190312 = e_84878; less(Value(t190312), lengthOf(h4_84852, SITE(126249)), 2); }); (e_84878 = (e_84878 + 1.0))) {
{
if (((({ double t190313 = e_84878; less(Value(t190313), lengthOf(h4_84852, SITE(126250)), 0); }) && (std::fabs(({ Value t190314 = element(h4_84852, e_84878); (num(t190314) - num(element(h4_84852, a2_84857))); })) < 0.5)) && (({ double t190315 = e_84878; (t190315 - a2_84857); }) < 12.0))) {
continue;
}
double m0_84879 = ({ double t190318 = (-num(half5_84845)); Jmax(t190318, num(({ Value t190317 = get(T4_84850, NM(222), SITE(126251)); add(t190317, Value(({ double t190316 = a2_84857; (t190316 * num(get(T4_84850, NM(397), SITE(126252)))); }))); }))); }); double m1_84880 = Jmin(num(half5_84845), num(({ Value t190320 = get(T4_84850, NM(222), SITE(126253)); add(t190320, Value(({ double t190319 = e_84878; (t190319 * num(get(T4_84850, NM(397), SITE(126254)))); }))); }))); Value H6_84881 = element(h4_84852, a2_84857);
if ((less(H6_84881, Value(2.4), 1) && (m1_84880 > m0_84879))) {
{
(void)({ Value t190323 = ({ const Value t190321[] = {Value(m0_84879), Value(0.0)}; call(put6_84844, undefined, t190321, uint32_t(2)); }); f14199(t190323, ({ const Value t190322[] = {Value(m1_84880), Value(0.0)}; call(put6_84844, undefined, t190322, uint32_t(2)); }), H6_84881, H6_84881, V3_84851, lean5_84846); });
for (Walk t190324(listed({listed({Value(m0_84879), element(h4_84852, (a2_84857 - 1.0))}), listed({Value(m1_84880), element(h4_84852, e_84878)})})); t190324.next();) { const Value t190325 = listOf(t190324.now()); Value m3_84882 = element(t190325, 0.0); Value near13_84883 = element(t190325, 1.0);
if (!less(near13_84883, Value((num(H6_84881) - 1.5)), 1)) {
(void)({ Value t190328 = ({ const Value t190326[] = {m3_84882, Value(0.0)}; call(put6_84844, undefined, t190326, uint32_t(2)); }); f14199(t190328, ({ const Value t190327[] = {m3_84882, deep4_84847}; call(put6_84844, undefined, t190327, uint32_t(2)); }), H6_84881, H6_84881, V3_84851, lean5_84846); });
}
}
}
}
(void)(a2_84857 = e_84878);
}
} }
if (truthy(lengthOf(V3_84851, SITE(126255)))) {
(void)({ const Value t190332 = ({ const Value t190329 = get(self, NM(312), SITE(126256)); ({ const Value t190330[] = {TX(1354), ({ const Value t190331[] = {V3_84851}; construct(global(NM(510), SITE(126257)), t190331, uint32_t(1)); })}; invoke(t190329, NM(1732), SITE(126258), t190330, uint32_t(2)); }); }); set(i_84843, NM(1035), t190332, SITE(126259)); t190332; });
}
return undefined;
}
// function 112301
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85121 = c[0]; 
return Value((!equal(t2_85121, ({ Value t190922; t190922 = ({ const Value t190923 = element(get(self, NM(135), SITE(126917)), 0.0); if (t190923.none()) goto L190921; get(t190923, NM(122), SITE(126918)); }); L190921: t190922; })) && !equal(t2_85121, ({ Value t190925; t190925 = ({ const Value t190926 = element(get(self, NM(135), SITE(126919)), 1.0); if (t190926.none()) goto L190924; get(t190926, NM(122), SITE(126920)); }); L190924: t190925; }))));
}
// function 112453
Value w14244(const Call& c) { (void)c;     Value e_85162 = c[0]; 
return listed({get(e_85162, NM(110), SITE(127154)), get(e_85162, NM(2197), SITE(127155))});
}
// pipe 112675
Value w14286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85340 = c[0]; Value y_85341 = c[1]; Value r_85342 = c[2]; Value t191510 = c[3]; if (t191510.undef()) t191510 = r_85342; Value ry_85343 = t191510; Value t191511 = c[4]; if (t191511.undef()) t191511 = Value(true); Value both_85344 = t191511; 
Value F6_85346 = (truthy(both_85344) ? TX(572) : TX(1346));
(void)({ const Value t191512 = self; const Value t191513 = element(t191512, F6_85346); ({ const Value t191514[] = {f14287(r_85342, ry_85343, x_85340, y_85341), TX(2531)}; call(t191513, t191512, t191514, uint32_t(2)); }); });
(void)({ const Value t191515 = self; const Value t191516 = element(t191515, F6_85346); ({ const Value t191517[] = {({ double t191518 = (num(r_85342) * 0.82); f14287(Value(t191518), Value((num(ry_85343) * 0.82)), x_85340, y_85341); }), TX(1424)}; call(t191516, t191515, t191517, uint32_t(2)); }); });
(void)({ const Value t191519 = self; const Value t191520 = element(t191519, (truthy(both_85344) ? TX(8821) : TX(3343))); ({ const Value t191521[] = {f14287(r_85342, ry_85343, x_85340, y_85341), Value(0.4), TX(1424), Value(0.8)}; call(t191520, t191519, t191521, uint32_t(4)); }); });
return undefined;
}
// spare 114717
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85621 = c[0]; Value x_85622 = c[1]; Value y_85623 = c[2]; Value r_85624 = c[3]; Value t192274 = c[4]; if (t192274.undef()) t192274 = TX(2549); Value hub2_85625 = t192274; 
(void)({ const Value t192275 = P14_85621; ({ const Value t192276[] = {({ const Value t192277[] = {x_85622, y_85623, r_85624}; call(G.ov_3626, undefined, t192277, uint32_t(3)); }), TX(2551)}; invoke(t192275, NM(181), SITE(127664), t192276, uint32_t(2)); }); });
(void)({ const Value t192278 = P14_85621; ({ const Value t192279[] = {({ const Value t192280[] = {x_85622, y_85623, Value((num(r_85624) * 0.97))}; call(G.ov_3626, undefined, t192280, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192278, NM(183), SITE(127665), t192279, uint32_t(4)); }); });
(void)({ const Value t192281 = P14_85621; ({ const Value t192282[] = {({ const Value t192283[] = {x_85622, y_85623, Value((num(r_85624) * 0.8))}; call(G.ov_3626, undefined, t192283, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192281, NM(183), SITE(127666), t192282, uint32_t(4)); }); });
(void)({ const Value t192284 = P14_85621; ({ const Value t192285[] = {({ const Value t192286[] = {x_85622, y_85623, Value((num(r_85624) * 0.6))}; call(G.ov_3626, undefined, t192286, uint32_t(3)); }), hub2_85625}; invoke(t192284, NM(181), SITE(127667), t192285, uint32_t(2)); }); });
(void)({ const Value t192287 = P14_85621; ({ const Value t192288[] = {({ const Value t192289[] = {x_85622, y_85623, Value((num(r_85624) * 0.6))}; call(G.ov_3626, undefined, t192289, uint32_t(3)); }), Value((num(y_85623) - (num(r_85624) * 0.6))), add(y_85623, Value((num(r_85624) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192287, NM(236), SITE(127668), t192288, uint32_t(4)); }); });
(void)({ const Value t192290 = P14_85621; ({ const Value t192291[] = {({ const Value t192292[] = {x_85622, y_85623, Value((num(r_85624) * 0.2))}; call(G.ov_3626, undefined, t192292, uint32_t(3)); }), TX(2510)}; invoke(t192290, NM(181), SITE(127669), t192291, uint32_t(2)); }); });
{ double i_85626 = 0.0;
for (; (i_85626 < 5.0); (i_85626 = (i_85626 + 1.0))) {
{
double a2_85627 = ((i_85626 * 1.2566) + 0.3);
(void)({ const Value t192294 = P14_85621; ({ const Value t192295[] = {({ const Value t192296[] = {add(x_85622, Value(((std::cos(a2_85627) * num(r_85624)) * 0.34))), add(y_85623, Value(((std::sin(a2_85627) * num(r_85624)) * 0.34))), Value((num(r_85624) * 0.055))}; call(G.ov_3626, undefined, t192296, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192294, NM(181), SITE(127670), t192295, uint32_t(3)); }); });
}
} }
return undefined;
}
// discs 115010
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85668 = c[0]; Value x_85669 = c[1]; Value r_85670 = c[2]; Value l_85671 = c[3]; Value t192611 = c[4]; if (t192611.undef()) t192611 = TX(2510); Value rim4_85672 = t192611; 
for (Walk t192612(l_85671); t192612.next();) { const Value t192613 = listOf(t192612.now()); Value k_85673 = element(t192613, 0.0); Value y_85674 = element(t192613, 1.0);
{
(void)({ const Value t192614 = P14_85668; ({ const Value t192615[] = {({ const Value t192616[] = {x_85669, y_85674, add(r_85670, Value(1.3))}; call(G.ov_3626, undefined, t192616, uint32_t(3)); }), rim4_85672}; invoke(t192614, NM(96), SITE(127750), t192615, uint32_t(2)); }); });
(void)({ const Value t192617 = P14_85668; ({ const Value t192618[] = {k_85673, ({ const Value t192619[] = {x_85669, y_85674, r_85670}; call(G.ov_3626, undefined, t192619, uint32_t(3)); })}; invoke(t192617, NM(257), SITE(127751), t192618, uint32_t(2)); }); });
if (truthy(({ const Value t192620[] = {P14_85668}; call(G.dim9_3634, undefined, t192620, uint32_t(1)); }))) {
(void)({ const Value t192621 = P14_85668; ({ const Value t192622[] = {({ const Value t192623[] = {x_85669, y_85674, r_85670}; call(G.ov_3626, undefined, t192623, uint32_t(3)); }), Value((num(y_85674) - num(r_85670))), add(y_85674, r_85670), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192621, NM(1805), SITE(127752), t192622, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lamps 116495
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85909 = c[0]; 
(void)({ const Value t194182 = ({ const Value t194181[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3710, undefined, t194181, uint32_t(5)); }); ({ const Value t194183[] = {P15_85909}; call(t194182, undefined, t194183, uint32_t(1)); }); });
(void)({ const Value t194184[] = {P15_85909, ({ const Value t194185[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3627, undefined, t194185, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3650, undefined, t194184, uint32_t(4)); });
(void)({ const Value t194186[] = {P15_85909, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2532), Value(0.5), Value(1.4)}; call(G.slats_3649, undefined, t194186, uint32_t(9)); });
(void)({ const Value t194187 = P15_85909; ({ const Value t194188[] = {({ const Value t194189[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3626, undefined, t194189, uint32_t(3)); }), TX(1424)}; invoke(t194187, NM(96), SITE(128186), t194188, uint32_t(2)); }); });
(void)f4575(P15_85909, 84.0, 50.0, 4.6);
return undefined;
}
// nose 116585
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85924 = c[0]; 
(void)({ const Value t194262 = P14_85924; ({ const Value t194263[] = {({ const Value t194264[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3625, undefined, t194264, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194262, NM(181), SITE(128212), t194263, uint32_t(3)); }); });
(void)f4599(P14_85924, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194265[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194265, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194266[] = {P14_85924, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3704, undefined, t194266, uint32_t(4)); });
return undefined;
}
// nose 117088
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86037 = c[0]; 
{ double x_86038 = 14.0;
for (; (x_86038 < 116.0); (void)(x_86038 = (x_86038 + 25.0))) {
(void)({ const Value t194789 = P14_86037; ({ const Value t194790[] = {glue({TX(1643), Value(x_86038), TX(9018), ({ const Value t194791[] = {Value((x_86038 * 1.07))}; call(G.N4_3622, undefined, t194791, uint32_t(1)); }), TX(9019)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194789, NM(1804), SITE(128380), t194790, uint32_t(4)); }); });
} }
(void)({ const Value t194792 = P14_86037; ({ const Value t194793[] = {({ const Value t194794[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194794, uint32_t(5)); }), TX(1355)}; invoke(t194792, NM(181), SITE(128381), t194793, uint32_t(2)); }); });
return undefined;
}
// rear 117738
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86177 = c[0]; 
(void)({ const Value t195644 = P14_86177; ({ const Value t195645[] = {TX(9071), Value(2.4), TX(2510), Value(1.0)}; invoke(t195644, NM(183), SITE(128664), t195645, uint32_t(4)); }); });
(void)({ const Value t195646[] = {P14_86177, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195646, uint32_t(4)); });
(void)({ const Value t195647 = P14_86177; ({ const Value t195648[] = {TX(9072), Value(1.8), TX(2562), Value(1.0)}; invoke(t195647, NM(1804), SITE(128665), t195648, uint32_t(4)); }); });
(void)({ const Value t195649 = P14_86177; ({ const Value t195650[] = {({ const Value t195651[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t195651, uint32_t(5)); }), TX(2531)}; invoke(t195649, NM(96), SITE(128666), t195650, uint32_t(2)); }); });
Value sk_86178 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195652 = P14_86177; ({ const Value t195653[] = {({ const Value t195654[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3625, undefined, t195654, uint32_t(5)); }), TX(2510)}; invoke(t195652, NM(181), SITE(128667), t195653, uint32_t(2)); }); });
(void)({ const Value t195655 = P14_86177; ({ const Value t195656[] = {({ const Value t195657[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3625, undefined, t195657, uint32_t(5)); }), TX(2510)}; invoke(t195655, NM(181), SITE(128668), t195656, uint32_t(2)); }); });
(void)({ const Value t195658 = P14_86177; ({ const Value t195659[] = {TX(9073), Value(10.4), sk_86178, Value(1.0)}; invoke(t195658, NM(183), SITE(128669), t195659, uint32_t(4)); }); });
(void)({ const Value t195660 = P14_86177; ({ const Value t195661[] = {TX(9074), Value(10.4), sk_86178, Value(1.0)}; invoke(t195660, NM(183), SITE(128670), t195661, uint32_t(4)); }); });
(void)({ const Value t195662 = P14_86177; ({ const Value t195663[] = {TX(9075), Value(3.0), TX(1424), Value(0.16)}; invoke(t195662, NM(183), SITE(128671), t195663, uint32_t(4)); }); });
(void)({ const Value t195664 = P14_86177; ({ const Value t195665[] = {TX(9076), Value(3.0), TX(1424), Value(0.16)}; invoke(t195664, NM(183), SITE(128672), t195665, uint32_t(4)); }); });
(void)({ const Value t195666 = P14_86177; ({ const Value t195667[] = {({ const Value t195668[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3625, undefined, t195668, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195666, NM(181), SITE(128673), t195667, uint32_t(2)); }); });
(void)({ const Value t195669 = P14_86177; ({ const Value t195670[] = {({ const Value t195671[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195671, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195669, NM(181), SITE(128674), t195670, uint32_t(2)); }); });
Value h4_86179 = ({ const Value t195672[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3624, undefined, t195672, uint32_t(4)); });
(void)({ const Value t195673 = P14_86177; ({ const Value t195674[] = {h4_86179, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195673, NM(181), SITE(128675), t195674, uint32_t(2)); }); });
(void)({ const Value t195675 = P14_86177; ({ const Value t195676[] = {TX(9077), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195675, NM(1804), SITE(128676), t195676, uint32_t(4)); }); });
(void)({ const Value t195677 = P14_86177; ({ const Value t195678[] = {({ const Value t195679[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3625, undefined, t195679, uint32_t(5)); }), TX(2510)}; invoke(t195677, NM(181), SITE(128677), t195678, uint32_t(2)); }); });
(void)({ const Value t195680[] = {P14_86177, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86178}; call(G.arm_3730, undefined, t195680, uint32_t(7)); });
(void)({ const Value t195681[] = {P14_86177, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195681, uint32_t(6)); });
(void)({ const Value t195682 = P14_86177; ({ const Value t195683[] = {({ const Value t195684[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195684, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195682, NM(181), SITE(128678), t195683, uint32_t(3)); }); });
(void)({ const Value t195685 = P14_86177; ({ const Value t195686[] = {TX(9078), Value(0.6), TX(1424), Value(0.4)}; invoke(t195685, NM(183), SITE(128679), t195686, uint32_t(4)); }); });
(void)({ const Value t195687 = P14_86177; ({ const Value t195688[] = {TX(1421), ({ const Value t195689[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3625, undefined, t195689, uint32_t(5)); })}; invoke(t195687, NM(257), SITE(128680), t195688, uint32_t(2)); }); });
(void)({ const Value t195690 = P14_86177; ({ const Value t195691[] = {({ const Value t195692[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t195692, uint32_t(5)); }), sk_86178}; invoke(t195690, NM(181), SITE(128681), t195691, uint32_t(2)); }); });
(void)f4610(P14_86177, 157.0, 0.0);
return undefined;
}
// bonnet 119584
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86543 = c[0]; 
Value d_86544 = ({ const Value t198360[] = {TX(9485)}; call(G.s_3754, undefined, t198360, uint32_t(1)); });
(void)({ const Value t198361 = P14_86543; ({ const Value t198362[] = {d_86544}; invoke(t198361, NM(181), SITE(129560), t198362, uint32_t(1)); }); });
(void)({ const Value t198363 = P14_86543; ({ const Value t198364[] = {d_86544, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198363, NM(236), SITE(129561), t198364, uint32_t(4)); }); });
return undefined;
}
// draw 121035
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86930 = c[0]; 
Value R3_86931 = ({ const Value t201319[] = {TX(10039)}; call(G.m_3755, undefined, t201319, uint32_t(1)); });
(void)({ const Value t201320 = P14_86930; ({ const Value t201321[] = {R3_86931, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201320, NM(183), SITE(130594), t201321, uint32_t(4)); }); });
(void)({ const Value t201322 = P14_86930; ({ const Value t201323[] = {R3_86931, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201322, NM(183), SITE(130595), t201323, uint32_t(4)); }); });
(void)({ const Value t201324 = P14_86930; ({ const Value t201325[] = {({ const Value t201326[] = {TX(10040)}; call(G.s_3754, undefined, t201326, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201324, NM(183), SITE(130596), t201325, uint32_t(4)); }); });
(void)({ const Value t201327 = P14_86930; ({ const Value t201328[] = {({ const Value t201329[] = {TX(10041)}; call(G.s_3754, undefined, t201329, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201327, NM(183), SITE(130597), t201328, uint32_t(4)); }); });
(void)({ const Value t201330 = P14_86930; ({ const Value t201331[] = {({ const Value t201332[] = {TX(10042)}; call(G.s_3754, undefined, t201332, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201330, NM(183), SITE(130598), t201331, uint32_t(4)); }); });
(void)({ const Value t201333 = P14_86930; ({ const Value t201334[] = {({ const Value t201335[] = {TX(10043)}; call(G.s_3754, undefined, t201335, uint32_t(1)); }), TX(1424)}; invoke(t201333, NM(181), SITE(130599), t201334, uint32_t(2)); }); });
(void)({ const Value t201336 = P14_86930; ({ const Value t201337[] = {({ const Value t201338[] = {TX(10044)}; call(G.s_3754, undefined, t201338, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201336, NM(1804), SITE(130600), t201337, uint32_t(4)); }); });
(void)({ const Value t201339 = P14_86930; ({ const Value t201340[] = {({ const Value t201341[] = {TX(10045)}; call(G.s_3754, undefined, t201341, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201339, NM(1804), SITE(130601), t201340, uint32_t(4)); }); });
Value F6_86932 = ({ const Value t201342[] = {TX(10046)}; call(G.s_3754, undefined, t201342, uint32_t(1)); });
(void)({ const Value t201343 = P14_86930; ({ const Value t201344[] = {F6_86932, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201343, NM(181), SITE(130602), t201344, uint32_t(2)); }); });
(void)({ const Value t201345 = P14_86930; ({ const Value t201346[] = {F6_86932, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201345, NM(236), SITE(130603), t201346, uint32_t(4)); }); });
(void)({ const Value t201347 = P14_86930; ({ const Value t201348[] = {F6_86932, Value(0.3), TX(1424), Value(0.8)}; invoke(t201347, NM(183), SITE(130604), t201348, uint32_t(4)); }); });
(void)({ const Value t201349 = P14_86930; ({ const Value t201350[] = {({ const Value t201351[] = {TX(10047)}; call(G.s_3754, undefined, t201351, uint32_t(1)); }), TX(1424)}; invoke(t201349, NM(96), SITE(130605), t201350, uint32_t(2)); }); });
(void)({ const Value t201352 = P14_86930; ({ const Value t201353[] = {({ const Value t201354[] = {TX(10048)}; call(G.s_3754, undefined, t201354, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201352, NM(1804), SITE(130606), t201353, uint32_t(4)); }); });
(void)({ const Value t201355 = P14_86930; ({ const Value t201356[] = {({ const Value t201357[] = {TX(10049)}; call(G.s_3754, undefined, t201357, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201355, NM(96), SITE(130607), t201356, uint32_t(2)); }); });
(void)({ const Value t201358 = P14_86930; ({ const Value t201359[] = {({ const Value t201360[] = {TX(10049)}; call(G.s_3754, undefined, t201360, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201358, NM(1804), SITE(130608), t201359, uint32_t(4)); }); });
Value A3_86933 = ({ const Value t201361[] = {TX(10050)}; call(G.m_3755, undefined, t201361, uint32_t(1)); });
(void)({ const Value t201362 = P14_86930; ({ const Value t201363[] = {A3_86933, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201362, NM(181), SITE(130609), t201363, uint32_t(2)); }); });
(void)({ const Value t201364 = P14_86930; ({ const Value t201365[] = {A3_86933, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201364, NM(236), SITE(130610), t201365, uint32_t(4)); }); });
(void)({ const Value t201366 = P14_86930; ({ const Value t201367[] = {A3_86933, Value(0.35), TX(1424), Value(0.8)}; invoke(t201366, NM(183), SITE(130611), t201367, uint32_t(4)); }); });
(void)({ const Value t201368 = P14_86930; ({ const Value t201369[] = {({ const Value t201370[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3757, undefined, t201370, uint32_t(3)); }), TX(1424)}; invoke(t201368, NM(181), SITE(130612), t201369, uint32_t(2)); }); });
(void)({ const Value t201371 = P14_86930; ({ const Value t201372[] = {({ const Value t201373[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3757, undefined, t201373, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201371, NM(181), SITE(130613), t201372, uint32_t(2)); }); });
(void)({ const Value t201374 = P14_86930; ({ const Value t201375[] = {({ const Value t201376[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201376, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201374, NM(181), SITE(130614), t201375, uint32_t(2)); }); });
(void)({ const Value t201377 = P14_86930; ({ const Value t201378[] = {({ const Value t201379[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201379, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201377, NM(183), SITE(130615), t201378, uint32_t(4)); }); });
(void)({ const Value t201380 = P14_86930; ({ const Value t201381[] = {({ const Value t201382[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201382, uint32_t(3)); }), TX(1424)}; invoke(t201380, NM(181), SITE(130616), t201381, uint32_t(2)); }); });
(void)({ const Value t201383 = P14_86930; ({ const Value t201384[] = {({ const Value t201385[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201385, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t201383, NM(183), SITE(130617), t201384, uint32_t(4)); }); });
(void)({ const Value t201386 = P14_86930; ({ const Value t201387[] = {({ const Value t201388[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3757, undefined, t201388, uint32_t(3)); }), TX(1424)}; invoke(t201386, NM(181), SITE(130618), t201387, uint32_t(2)); }); });
(void)({ const Value t201389 = P14_86930; ({ const Value t201390[] = {({ const Value t201391[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3757, undefined, t201391, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201389, NM(183), SITE(130619), t201390, uint32_t(4)); }); });
(void)({ const Value t201392 = P14_86930; ({ const Value t201393[] = {TX(10051), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201392, NM(183), SITE(130620), t201393, uint32_t(4)); }); });
(void)({ const Value t201394 = P14_86930; ({ const Value t201395[] = {({ const Value t201396[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3758, undefined, t201396, uint32_t(5)); }), TX(1424)}; invoke(t201394, NM(181), SITE(130621), t201395, uint32_t(2)); }); });
(void)({ const Value t201397 = P14_86930; ({ const Value t201398[] = {TX(10052), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201397, NM(183), SITE(130622), t201398, uint32_t(4)); }); });
return undefined;
}
// limb4 121173
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87066 = c[0]; Value a2_87067 = c[1]; Value t201585 = c[2]; if (t201585.undef()) t201585 = G.SUIT2_3795; Value col_87068 = t201585; 
if (truthy(get(get(P14_87066, NM(112), SITE(130670)), NM(540), SITE(130671)))) {
return undefined;
}
Value k_87069 = ({ const Value t201586 = a2_87067; ({ const Value t201587[] = {TX(488)}; invoke(t201586, NM(17), SITE(130672), t201587, uint32_t(1)); }); });
Value d_87070 = ({ const Value t201588 = G.limbs_3796; ({ const Value t201589[] = {k_87069}; invoke(t201588, NM(176), SITE(130673), t201589, uint32_t(1)); }); });
if (!truthy(d_87070)) {
{
Value n3_87074 = lengthOf(a2_87067, SITE(130674)); Value L3_87075 = Value(array()); Value Q2_87076 = Value(array()); Value u_87077 = ({ const Value t201590 = a2_87067; ({ const Value t201591[] = {Value(function(w14802, "", 2, {a2_87067, n3_87074}, 2))}; invoke(t201590, NM(16), SITE(130675), t201591, uint32_t(1)); }); });
(void)({ const Value t201592 = a2_87067; ({ const Value t201593[] = {Value(function(w14803, "", 2, {L3_87075, u_87077, Q2_87076}, 2))}; invoke(t201592, NM(21), SITE(130676), t201593, uint32_t(1)); }); });
Value e_87078 = element(a2_87067, (num(n3_87074) - 1.0)); Value b_87079 = element(a2_87067, 0.0);
(void)({ const Value t201594 = G.limbs_3796; ({ const Value t201595[] = {k_87069, (d_87070 = ({ const Value t201596[] = {({ Arr* t201597 = array(4); spread(t201597, L3_87075); t201597->push(listed({({ Value t201599 = element(e_87078, 0.0); add(t201599, Value(({ Value t201598 = element(element(u_87077, (num(n3_87074) - 1.0)), 0.0); (num(t201598) * num(element(e_87078, 2.0))); }))); }), ({ Value t201601 = element(e_87078, 1.0); add(t201601, Value(({ Value t201600 = element(element(u_87077, (num(n3_87074) - 1.0)), 1.0); (num(t201600) * num(element(e_87078, 2.0))); }))); })})); spread(t201597, Q2_87076); t201597->push(listed({Value(({ Value t201603 = element(b_87079, 0.0); (num(t201603) - ({ Value t201602 = element(element(u_87077, 0.0), 0.0); (num(t201602) * num(element(b_87079, 2.0))); })); })), Value(({ Value t201605 = element(b_87079, 1.0); (num(t201605) - ({ Value t201604 = element(element(u_87077, 0.0), 1.0); (num(t201604) * num(element(b_87079, 2.0))); })); }))})); Value{t201597}; }), Value(true)}; call(G.curve2_3777, undefined, t201596, uint32_t(2)); }))}; invoke(t201594, NM(179), SITE(130677), t201595, uint32_t(2)); }); });
}
}
Value Y_87071 = ({ const Value t201606 = a2_87067; ({ const Value t201607[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t201606, NM(16), SITE(130678), t201607, uint32_t(1)); }); }); double y02_87072 = (num(({ const Value t201608 = global(NM(14), SITE(130679)); ({ Arr* t201609 = array(1); spread(t201609, Y_87071); const Value t201609r = invoke(t201608, NM(287), SITE(130680), t201609->a, uint32_t(t201609->n)); keep(t201609); t201609r; }); })) - 8.0); double y12_87073 = num(add(({ const Value t201610 = global(NM(14), SITE(130681)); ({ Arr* t201611 = array(1); spread(t201611, Y_87071); const Value t201611r = invoke(t201610, NM(288), SITE(130682), t201611->a, uint32_t(t201611->n)); keep(t201611); t201611r; }); }), Value(8.0)));
(void)({ const Value t201612 = P14_87066; ({ const Value t201613[] = {d_87070, col_87068}; invoke(t201612, NM(96), SITE(130683), t201613, uint32_t(2)); }); });
(void)({ const Value t201614 = P14_87066; ({ const Value t201615[] = {d_87070, Value(y02_87072), Value(y12_87073), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201614, NM(1805), SITE(130684), t201615, uint32_t(4)); }); });
(void)({ const Value t201616 = P14_87066; ({ const Value t201617[] = {d_87070, Value(0.4), TX(1424), Value(0.6)}; invoke(t201616, NM(1804), SITE(130685), t201617, uint32_t(4)); }); });
return undefined;
}
// second 121253
Value w14811(const Call& c) { (void)c;     Value P14_87124 = c[0]; 
const Value t201713 = listOf(get(get(P14_87124, NM(135), SITE(130725)), NM(6), SITE(130726))); Value r_87125 = element(t201713, 0.0); Value g_87126 = element(t201713, 1.0); Value b_87127 = element(t201713, 2.0);
return (less(g_87126, add(r_87125, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87125, add(g_87126, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 122133
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87272 = c[0]; 
(void)({ const Value t203621 = P14_87272; ({ const Value t203622[] = {({ const Value t203623[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t203623, uint32_t(5)); }), TX(1424)}; invoke(t203621, NM(181), SITE(131360), t203622, uint32_t(2)); }); });
(void)({ const Value t203624 = P14_87272; ({ const Value t203625[] = {({ const Value t203626[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t203626, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203624, NM(236), SITE(131361), t203625, uint32_t(4)); }); });
(void)({ const Value t203627 = P14_87272; ({ const Value t203628[] = {({ const Value t203629[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203629, uint32_t(4)); }), TX(1424)}; invoke(t203627, NM(181), SITE(131362), t203628, uint32_t(2)); }); });
Value d_87273 = ({ const Value t203630[] = {TX(10464)}; call(G.shut_3781, undefined, t203630, uint32_t(1)); });
(void)({ const Value t203631 = P14_87272; ({ const Value t203632[] = {d_87273, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203631, NM(181), SITE(131363), t203632, uint32_t(2)); }); });
(void)({ const Value t203633 = P14_87272; ({ const Value t203634[] = {d_87273, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203633, NM(236), SITE(131364), t203634, uint32_t(4)); }); });
(void)({ const Value t203635 = P14_87272; ({ const Value t203636[] = {({ const Value t203637[] = {TX(10465)}; call(G.shut_3781, undefined, t203637, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203635, NM(236), SITE(131365), t203636, uint32_t(4)); }); });
(void)({ const Value t203638 = P14_87272; ({ const Value t203639[] = {({ const Value t203640[] = {TX(10466)}; call(G.run4_3782, undefined, t203640, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203638, NM(183), SITE(131366), t203639, uint32_t(4)); }); });
(void)({ const Value t203641 = P14_87272; ({ const Value t203642[] = {({ const Value t203643[] = {TX(10467)}; call(G.run4_3782, undefined, t203643, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203641, NM(183), SITE(131367), t203642, uint32_t(4)); }); });
(void)({ const Value t203644 = P14_87272; ({ const Value t203645[] = {({ const Value t203646[] = {TX(10468)}; call(G.shut_3781, undefined, t203646, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203644, NM(236), SITE(131368), t203645, uint32_t(4)); }); });
(void)({ const Value t203647 = P14_87272; ({ const Value t203648[] = {({ const Value t203649[] = {TX(10469)}; call(G.shut_3781, undefined, t203649, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203647, NM(181), SITE(131369), t203648, uint32_t(2)); }); });
(void)({ const Value t203650 = P14_87272; ({ const Value t203651[] = {({ const Value t203652[] = {TX(10470)}; call(G.run4_3782, undefined, t203652, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203650, NM(183), SITE(131370), t203651, uint32_t(4)); }); });
(void)({ const Value t203653 = P14_87272; ({ const Value t203654[] = {({ const Value t203655[] = {TX(10471)}; call(G.shut_3781, undefined, t203655, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203653, NM(236), SITE(131371), t203654, uint32_t(4)); }); });
(void)({ const Value t203656[] = {P14_87272, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203656, uint32_t(7)); });
(void)({ const Value t203657[] = {P14_87272, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203657, uint32_t(7)); });
for (Walk t203658(listed({Value(39.0), Value(51.4)})); t203658.next();) { Value x_87274 = t203658.now();
{
(void)({ const Value t203659 = P14_87272; ({ const Value t203660[] = {({ const Value t203661[] = {x_87274, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203661, uint32_t(3)); }), TX(1424)}; invoke(t203659, NM(181), SITE(131372), t203660, uint32_t(2)); }); });
(void)({ const Value t203662 = P14_87272; ({ const Value t203663[] = {({ const Value t203664[] = {x_87274, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203664, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.7)}; invoke(t203662, NM(183), SITE(131373), t203663, uint32_t(4)); }); });
(void)({ const Value t203665 = P14_87272; ({ const Value t203666[] = {glue({TX(1643), Value((num(x_87274) - 2.0)), TX(10472)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203665, NM(183), SITE(131374), t203666, uint32_t(4)); }); });
}
}
(void)({ const Value t203667 = P14_87272; ({ const Value t203668[] = {({ const Value t203669[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3784, undefined, t203669, uint32_t(5)); }), TX(1424)}; invoke(t203667, NM(181), SITE(131375), t203668, uint32_t(2)); }); });
for (Walk t203670(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203670.next();) { Value x_87275 = t203670.now();
(void)({ const Value t203671 = P14_87272; ({ const Value t203672[] = {({ const Value t203673[] = {x_87275, Value((-44.2)), Value(1.5)}; call(G.ov2_3783, undefined, t203673, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203671, NM(181), SITE(131376), t203672, uint32_t(2)); }); });
}
(void)({ const Value t203674 = P14_87272; ({ const Value t203675[] = {({ const Value t203676[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3784, undefined, t203676, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203674, NM(181), SITE(131377), t203675, uint32_t(2)); }); });
(void)({ const Value t203677[] = {P14_87272, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203677, uint32_t(7)); });
return undefined;
}
// draw 124033
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87666 = c[0]; 
Value o_87667 = ({ const Value t207130[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207130, uint32_t(3)); });
(void)({ const Value t207131 = P14_87666; ({ const Value t207132[] = {o_87667, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207131, NM(183), SITE(132583), t207132, uint32_t(4)); }); });
(void)({ const Value t207133 = P14_87666; ({ const Value t207134[] = {({ const Value t207135[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t207135, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207133, NM(183), SITE(132584), t207134, uint32_t(4)); }); });
Value H6_87668 = TX(11133);
(void)({ const Value t207136 = P14_87666; ({ const Value t207137[] = {H6_87668, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207136, NM(181), SITE(132585), t207137, uint32_t(2)); }); });
(void)({ const Value t207138 = P14_87666; ({ const Value t207139[] = {H6_87668, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207138, NM(236), SITE(132586), t207139, uint32_t(4)); }); });
(void)({ const Value t207140 = P14_87666; ({ const Value t207141[] = {H6_87668, Value(0.4), TX(1424), Value(0.7)}; invoke(t207140, NM(183), SITE(132587), t207141, uint32_t(4)); }); });
(void)({ const Value t207142 = P14_87666; ({ const Value t207143[] = {TX(11134), Value(0.4), TX(1424), Value(0.6)}; invoke(t207142, NM(183), SITE(132588), t207143, uint32_t(4)); }); });
(void)({ const Value t207144 = P14_87666; ({ const Value t207145[] = {({ const Value t207146[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3832, undefined, t207146, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t207144, NM(181), SITE(132589), t207145, uint32_t(3)); }); });
(void)({ const Value t207147 = P14_87666; ({ const Value t207148[] = {({ const Value t207149[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3832, undefined, t207149, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207147, NM(181), SITE(132590), t207148, uint32_t(2)); }); });
return undefined;
}
// g 124295
Value f14923(double d_87716) { Globals& G = *now_; 
return ({ const Value t207669[] = {glue({TX(2527), Value((53.4 + d_87716)), TX(11248), Value((54.0 + d_87716)), TX(11249), Value((54.6 + d_87716)), TX(197), Value((61.0 - d_87716)), TX(11250), Value((62.4 - d_87716)), TX(11251), Value((64.6 - d_87716)), TX(1), Value((76.0 - d_87716)), TX(11252), Value((78.0 - d_87716)), TX(11043), Value((78.8 - d_87716)), TX(2557), Value((78.9 - d_87716))})}; call(G.sym_3830, undefined, t207669, uint32_t(1)); });
}
// function 124903
Value w14949(const Call& c) { (void)c;     const Value t208730 = listOf(c[0]); Value q2_87859 = element(t208730, 0.0); Value a2_87860 = element(t208730, 1.0); 
return listed({q2_87859, (less(a2_87860, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87860)))});
}
// rear 126637
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88315 = c[0]; 
(void)({ const Value t211652 = P14_88315; ({ const Value t211653[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211652, NM(539), SITE(134356), t211653, uint32_t(3)); }); });
(void)({ const Value t211654 = P14_88315; ({ const Value t211655[] = {TX(12041), TX(1424)}; invoke(t211654, NM(181), SITE(134357), t211655, uint32_t(2)); }); });
Value s2_88316 = TX(12042);
(void)({ const Value t211656 = P14_88315; ({ const Value t211657[] = {s2_88316, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211656, NM(181), SITE(134358), t211657, uint32_t(2)); }); });
(void)({ const Value t211658 = P14_88315; ({ const Value t211659[] = {s2_88316, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211658, NM(236), SITE(134359), t211659, uint32_t(4)); }); });
(void)({ const Value t211660 = P14_88315; ({ const Value t211661[] = {s2_88316, Value(0.4), TX(1424), Value(0.8)}; invoke(t211660, NM(183), SITE(134360), t211661, uint32_t(4)); }); });
Value half5_88317 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88318 = ({ Arr* t211662 = array(7); t211662->push(listed({Value(0.0), Value(27.4)})); t211662->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211662->push(listed({Value(35.6), Value(30.8)})); t211662->push(listed({Value(42.0), Value(33.4)})); t211662->push(listed({Value(47.6), Value(31.2)})); t211662->push(listed({Value(50.0), Value(27.0)})); spread(t211662, half5_88317); Value{t211662}; });
(void)({ const Value t211663[] = {P14_88315, ({ const Value t211664[] = {o_88318}; call(G.hull5_3862, undefined, t211664, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.5), Value(0.4)})}; call(G.shell3_3866, undefined, t211663, uint32_t(5)); });
(void)({ const Value t211665[] = {P14_88315, TX(12043), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211665, uint32_t(5)); });
(void)({ const Value t211666 = P14_88315; ({ const Value t211667[] = {TX(12044), Value(0.5), TX(1355), Value(0.25)}; invoke(t211666, NM(183), SITE(134361), t211667, uint32_t(4)); }); });
Value g_88319 = ({ const Value t211668[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211668, uint32_t(1)); });
(void)({ const Value t211669 = P14_88315; ({ const Value t211670[] = {g_88319, TX(1424)}; invoke(t211669, NM(181), SITE(134362), t211670, uint32_t(2)); }); });
Value q2_88320 = ({ const Value t211671[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211671, uint32_t(1)); });
(void)({ const Value t211672 = P14_88315; ({ const Value t211673[] = {q2_88320, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211672, NM(236), SITE(134363), t211673, uint32_t(4)); }); });
(void)({ const Value t211674 = P14_88315; ({ const Value t211675[] = {({ const Value t211676[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3864, undefined, t211676, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211674, NM(96), SITE(134364), t211675, uint32_t(3)); }); });
{ double y_88324 = 105.0;
for (; (y_88324 < 123.0); (void)(y_88324 = (y_88324 + 1.7))) {
(void)({ const Value t211678 = P14_88315; ({ const Value t211679[] = {glue({TX(9328), Value(y_88324), TX(12045), Value(y_88324)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211678, NM(183), SITE(134365), t211679, uint32_t(4)); }); });
} }
(void)({ const Value t211680 = P14_88315; ({ const Value t211681[] = {TX(12046), TX(1424)}; invoke(t211680, NM(181), SITE(134366), t211681, uint32_t(2)); }); });
(void)({ const Value t211682 = P14_88315; ({ const Value t211683[] = {TX(12047), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211682, NM(183), SITE(134367), t211683, uint32_t(4)); }); });
(void)({ const Value t211684 = P14_88315; ({ const Value t211685[] = {({ const Value t211686[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211686, uint32_t(5)); }), TX(1424)}; invoke(t211684, NM(181), SITE(134368), t211685, uint32_t(2)); }); });
(void)({ const Value t211687 = P14_88315; ({ const Value t211688[] = {TX(12048), Value(0.45), TX(2505), Value(0.7)}; invoke(t211687, NM(1804), SITE(134369), t211688, uint32_t(4)); }); });
(void)({ const Value t211689 = P14_88315; ({ const Value t211690[] = {({ const Value t211691[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3862, undefined, t211691, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211689, NM(236), SITE(134370), t211690, uint32_t(4)); }); });
(void)({ const Value t211692 = P14_88315; ({ const Value t211693[] = {TX(12049), Value(0.4), TX(1416), Value(0.5)}; invoke(t211692, NM(183), SITE(134371), t211693, uint32_t(4)); }); });
(void)({ const Value t211694 = P14_88315; ({ const Value t211695[] = {TX(12050), Value(0.9), TX(1424), Value(0.85)}; invoke(t211694, NM(183), SITE(134372), t211695, uint32_t(4)); }); });
(void)({ const Value t211696 = P14_88315; ({ const Value t211697[] = {TX(12051), Value(0.6), TX(1424), Value(0.8)}; invoke(t211696, NM(1804), SITE(134373), t211697, uint32_t(4)); }); });
Value t_88321 = TX(12052);
(void)({ const Value t211698 = P14_88315; ({ const Value t211699[] = {t_88321, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211698, NM(96), SITE(134374), t211699, uint32_t(2)); }); });
(void)({ const Value t211700 = P14_88315; ({ const Value t211701[] = {TX(46), TX(12053), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211700, NM(257), SITE(134375), t211701, uint32_t(3)); }); });
(void)({ const Value t211702 = P14_88315; ({ const Value t211703[] = {TX(160), TX(12054), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211702, NM(257), SITE(134376), t211703, uint32_t(3)); }); });
(void)({ const Value t211704 = P14_88315; ({ const Value t211705[] = {TX(160), TX(12055), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211704, NM(257), SITE(134377), t211705, uint32_t(3)); }); });
if (!truthy(({ const Value t211706[] = {P14_88315, TX(160)}; call(G.on2_3868, undefined, t211706, uint32_t(2)); }))) {
{
(void)({ const Value t211707 = P14_88315; ({ const Value t211708[] = {TX(12053), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211707, NM(1805), SITE(134378), t211708, uint32_t(4)); }); });
}
}
{ double i_88325 = 0.0;
for (; (i_88325 < 6.0); (i_88325 = (i_88325 + 1.0))) {
(void)({ const Value t211710 = P14_88315; ({ const Value t211711[] = {glue({TX(1643), Value((56.0 + (i_88325 * 1.6))), TX(1), Value((82.0 + (i_88325 * 1.7))), TX(2526), Value((60.0 + i_88325)), TX(1), Value((83.0 + (i_88325 * 1.4))), TX(197), Value((64.0 + (i_88325 * 0.4))), TX(1), Value((83.4 + (i_88325 * 1.3))), TX(197), Value((70.0 - (i_88325 * 0.3))), TX(1), Value((82.6 + (i_88325 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211710, NM(1804), SITE(134379), t211711, uint32_t(4)); }); });
} }
(void)({ const Value t211712 = P14_88315; ({ const Value t211713[] = {t_88321, Value(0.4), TX(1424), Value(0.7)}; invoke(t211712, NM(1804), SITE(134380), t211713, uint32_t(4)); }); });
Value r_88322 = TX(12056);
(void)({ const Value t211714 = P14_88315; ({ const Value t211715[] = {r_88322, TX(1416), Value(0.55)}; invoke(t211714, NM(96), SITE(134381), t211715, uint32_t(3)); }); });
(void)({ const Value t211716 = P14_88315; ({ const Value t211717[] = {TX(12057), TX(1424)}; invoke(t211716, NM(96), SITE(134382), t211717, uint32_t(2)); }); });
(void)({ const Value t211718 = P14_88315; ({ const Value t211719[] = {TX(2524), TX(12058), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211718, NM(257), SITE(134383), t211719, uint32_t(3)); }); });
(void)({ const Value t211720 = P14_88315; ({ const Value t211721[] = {TX(1857), TX(12059), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211720, NM(257), SITE(134384), t211721, uint32_t(3)); }); });
for (Walk t211722(listed({Value(44.0), Value(47.2)})); t211722.next();) { Value x_88326 = t211722.now();
(void)({ const Value t211723 = P14_88315; ({ const Value t211724[] = {glue({TX(1643), x_88326, TX(12060), x_88326, TX(12061)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211723, NM(1804), SITE(134385), t211724, uint32_t(4)); }); });
}
Value f3_88323 = TX(12062);
(void)({ const Value t211725 = P14_88315; ({ const Value t211726[] = {f3_88323, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211725, NM(236), SITE(134386), t211726, uint32_t(4)); }); });
(void)({ const Value t211727 = P14_88315; ({ const Value t211728[] = {f3_88323, Value(0.4), TX(2505), Value(0.6)}; invoke(t211727, NM(183), SITE(134387), t211728, uint32_t(4)); }); });
(void)({ const Value t211729 = P14_88315; ({ const Value t211730[] = {({ const Value t211731[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t211731, uint32_t(5)); }), TX(1424)}; invoke(t211729, NM(181), SITE(134388), t211730, uint32_t(2)); }); });
(void)({ const Value t211732 = P14_88315; ({ const Value t211733[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211732, NM(573), SITE(134389), t211733, uint32_t(4)); }); });
(void)({ const Value t211734 = P14_88315; ({ const Value t211735[] = {TX(12063), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211734, NM(96), SITE(134390), t211735, uint32_t(2)); }); });
(void)({ const Value t211736 = P14_88315; ({ const Value t211737[] = {TX(12064), Value(0.5), TX(2505), Value(0.8)}; invoke(t211736, NM(1804), SITE(134391), t211737, uint32_t(4)); }); });
(void)({ const Value t211738 = P14_88315; ({ const Value t211739[] = {({ const Value t211740[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211740, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211738, NM(96), SITE(134392), t211739, uint32_t(2)); }); });
(void)({ const Value t211741 = P14_88315; ({ const Value t211742[] = {({ const Value t211743[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211743, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211741, NM(96), SITE(134393), t211742, uint32_t(2)); }); });
(void)({ const Value t211744 = P14_88315; ({ const Value t211745[] = {({ const Value t211746[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211746, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211744, NM(1805), SITE(134394), t211745, uint32_t(4)); }); });
(void)({ const Value t211747 = P14_88315; ({ const Value t211748[] = {({ const Value t211749[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3865, undefined, t211749, uint32_t(3)); }), TX(1424)}; invoke(t211747, NM(96), SITE(134395), t211748, uint32_t(2)); }); });
(void)({ const Value t211750 = P14_88315; ({ const Value t211751[] = {({ const Value t211752[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211752, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211750, NM(1804), SITE(134396), t211751, uint32_t(4)); }); });
(void)({ const Value t211753 = P14_88315; ({ const Value t211754[] = {TX(12065), Value(0.35), TX(2505), Value(0.4)}; invoke(t211753, NM(1804), SITE(134397), t211754, uint32_t(4)); }); });
return undefined;
}
// unit 131004
Value w15256(const Call& c) { (void)c;     Value v_89744 = c[0]; 
double g_89745 = num(({ const Value t219477 = ({ const Value t219475 = global(NM(14), SITE(137055)); ({ Arr* t219476 = array(1); spread(t219476, v_89744); const Value t219476r = invoke(t219475, NM(1724), SITE(137056), t219476->a, uint32_t(t219476->n)); keep(t219476); t219476r; }); }); truthy(t219477) ? t219477 : Value(1.0); }));
return ({ const Value t219478 = v_89744; ({ const Value t219479[] = {Value(function(w15257, "", 1, {Value(g_89745)}, 2))}; invoke(t219478, NM(16), SITE(137057), t219479, uint32_t(1)); }); });
}
// function 131078
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89818 = c.fn->held_()[0]; Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89819 = c.fn->held_()[2]; const Value n3_89821 = c.fn->held_()[3];  Value p_89827 = c[0]; Value i_89828 = c[1]; 
Value d_89829 = ({ const Value t219631[] = {({ const Value t219632[] = {element(l_89818, ({ double t219633 = (num(lengthOf(l_89818, SITE(137159))) - 1.0); Jmin(t219633, num(add(i_89828, Value(1.0)))); })), element(l_89818, Jmax(0.0, (num(i_89828) - 1.0)))}; call(G.sub_3973, undefined, t219632, uint32_t(2)); })}; call(G.unit_3976, undefined, t219631, uint32_t(1)); });
(void)(u_89825->v = ({ const Value t219634[] = {(truthy(u_89825->v) ? ({ const Value t219635[] = {u_89825->v, ({ const Value t219636 = d_89829; ({ const Value t219637[] = {Value(function(w15279, "", 1, {Value(reinterpret_cast<uint64_t>(u_89825), 0), d_89829}, 2))}; invoke(t219636, NM(16), SITE(137160), t219637, uint32_t(1)); }); })}; call(G.sub_3973, undefined, t219635, uint32_t(2)); }) : ((std::fabs(num(element(d_89829, 1.0))) < 0.8) ? ({ const Value t219638[] = {d_89829, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219638, uint32_t(2)); }) : ({ const Value t219639[] = {d_89829, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219639, uint32_t(2)); })))}; call(G.unit_3976, undefined, t219634, uint32_t(1)); }));
Value w_89830 = ({ const Value t219640[] = {d_89829, u_89825->v}; call(G.cross4_3975, undefined, t219640, uint32_t(2)); }); Value q2_89831 = (truthy(({ const Value t219641 = global(NM(154), SITE(137161)); ({ const Value t219642[] = {r_89819}; invoke(t219641, NM(1466), SITE(137162), t219642, uint32_t(1)); }); })) ? element(r_89819, i_89828) : r_89819);
return made(SHAPE(2110), {p_89827, d_89829, q2_89831, ({ const Value t219643 = global(NM(154), SITE(137163)); ({ const Value t219644[] = {made(SHAPE(11), {n3_89821}), Value(function(w15280, "", 2, {n3_89821, Value(reinterpret_cast<uint64_t>(u_89825), 0), w_89830}, 2))}; invoke(t219643, NM(100), SITE(137164), t219644, uint32_t(2)); }); })});
}
// aero 131128
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89897 = c[0]; const Value t219712 = c[1]; needObject(t219712); Value len2_89898 = get(t219712, NM(58), SITE(137185)); Value top2_89899 = get(t219712, NM(13), SITE(137186)); Value tail3_89900 = c[2]; 
double z_89901 = (num(len2_89898) - 6.0); double y_89902 = 79.0;
(void)({ top2_89899; undefined; });
(void)({ const Value t219713 = s2_89897; ({ const Value t219714[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 - 14.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(959), {Value(18.0)})}; invoke(t219713, NM(715), SITE(137187), t219714, uint32_t(4)); }); });
(void)({ const Value t219715 = s2_89897; ({ const Value t219716[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 + 10.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 22.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 42.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2531), made(SHAPE(959), {Value(16.0)})}; invoke(t219715, NM(715), SITE(137188), t219716, uint32_t(4)); }); });
(void)({ const Value t219717 = s2_89897; ({ const Value t219718[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 + 44.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 66.0))})}), Value(4.0), TX(2549), made(SHAPE(959), {Value(10.0)})}; invoke(t219717, NM(715), SITE(137189), t219718, uint32_t(4)); }); });
{ double q2_89907 = 0.0;
for (; (q2_89907 < 9.0); (q2_89907 = (q2_89907 + 1.0))) {
{
double a2_89908 = (({ double t219720 = q2_89907; (t219720 * G.TAU58_3971); }) / 9.0); Value D9_89909 = listed({Value(std::sin(a2_89908)), Value(std::cos(a2_89908)), Value(0.0)}); Value X_89910 = listed({Value(std::cos(a2_89908)), Value((-std::sin(a2_89908))), Value(0.0)});
(void)({ const Value t219721 = s2_89897; ({ const Value t219722[] = {listed({f15296(20.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(46.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901)}), Value(10.6), TX(13376), made(SHAPE(2112), {Value(10.0), Value(true), Value(false)})}; invoke(t219721, NM(715), SITE(137190), t219722, uint32_t(4)); }); });
(void)({ const Value t219723 = s2_89897; ({ const Value t219724[] = {listed({f15296(45.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(52.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(61.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2531), made(SHAPE(959), {Value(10.0)})}; invoke(t219723, NM(715), SITE(137191), t219724, uint32_t(4)); }); });
for (Walk t219725(listed({Value((-1.0)), Value(1.0)})); t219725.next();) { Value e_89917 = t219725.now();
{
(void)({ const Value t219726 = s2_89897; ({ const Value t219727[] = {listed({f15296(18.0, (num(e_89917) * 3.5), 15.0, D9_89909, X_89910, y_89902, z_89901), f15296(60.0, (num(e_89917) * 8.0), 9.0, D9_89909, X_89910, y_89902, z_89901)}), Value(1.1), TX(13377), made(SHAPE(959), {Value(5.0)})}; invoke(t219726, NM(715), SITE(137192), t219727, uint32_t(4)); }); });
(void)({ const Value t219728 = s2_89897; ({ const Value t219729[] = {listed({f15296(58.0, (num(e_89917) * 8.0), 3.0, D9_89909, X_89910, y_89902, z_89901), f15296(66.0, (num(e_89917) * 8.0), 3.0, D9_89909, X_89910, y_89902, z_89901)}), Value(3.8), TX(13377), made(SHAPE(959), {Value(7.0)})}; invoke(t219728, NM(715), SITE(137193), t219729, uint32_t(4)); }); });
}
}
(void)({ const Value t219730 = s2_89897; ({ const Value t219731[] = {listed({f15296(19.0, 11.0, (-8.0), D9_89909, X_89910, y_89902, z_89901), f15296(36.0, 14.0, (-13.0), D9_89909, X_89910, y_89902, z_89901), f15296(52.0, 9.0, (-11.0), D9_89909, X_89910, y_89902, z_89901)}), Value(2.7), TX(1747), made(SHAPE(2113), {Value(6.0), Value(false)})}; invoke(t219730, NM(715), SITE(137194), t219731, uint32_t(4)); }); });
}
} }
Value r0_89903 = ({ const Value t219732[] = {Value(0.14), tail3_89900}; call(G.at9_3979, undefined, t219732, uint32_t(2)); }); Value r12_89904 = ({ const Value t219733[] = {Value(1.18), tail3_89900}; call(G.at9_3979, undefined, t219733, uint32_t(2)); }); double n3_89905 = 6.0; Value L3_89906 = ({ const Value t219734 = global(NM(154), SITE(137195)); ({ const Value t219735[] = {made(SHAPE(11), {Value((n3_89905 + 1.0))}), Value(function(w15298, "", 2, {Value(n3_89905), r0_89903, r12_89904}, 2))}; invoke(t219734, NM(100), SITE(137196), t219735, uint32_t(2)); }); });
(void)({ const Value t219736 = s2_89897; ({ const Value t219737[] = {L3_89906, TX(1446)}; invoke(t219736, NM(3248), SITE(137197), t219737, uint32_t(2)); }); });
for (Walk t219738(listed({Value(0.36), Value(0.96)})); t219738.next();) { Value x_89922 = t219738.now();
{
Value Z6_89923 = ({ const Value t219739[] = {x_89922, tail3_89900}; call(G.at9_3979, undefined, t219739, uint32_t(2)); }); double h4_89924 = 153.6;
(void)({ const Value t219740 = s2_89897; ({ const Value t219741[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89923}), listed({Value((-52.0)), Value(147.0), Z6_89923}), listed({Value((-24.0)), Value(h4_89924), Z6_89923}), listed({Value(24.0), Value(h4_89924), Z6_89923}), listed({Value(52.0), Value(147.0), Z6_89923}), listed({Value(74.0), Value(118.0), Z6_89923})}), Value(0.8), TX(13378), made(SHAPE(959), {Value(5.0)})}; invoke(t219740, NM(715), SITE(137198), t219741, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 131335
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90004 = c[0]; Value say5_90005 = c[1]; 
(void)({ const Value t219852 = ({ const Value t219851[] = {say5_90005}; construct(G.Pen4_3987, t219851, uint32_t(1)); }); set(self, NM(312), t219852, SITE(137275)); t219852; });
(void)({ const Value t219853 = say5_90005; set(self, NM(967), t219853, SITE(137276)); t219853; });
Value land_90006 = ({ const Value t219859 = ({ Value t219855; t219855 = ({ const Value t219856 = get(set7_90004, NM(119), SITE(137277)); if (t219856.none()) goto L219854; get(t219856, NM(78), SITE(137278)); }); L219854: t219855; }); truthy(t219859) ? t219859 : ({ const Value t219857 = G.LANDS_3184; ({ const Value t219858[] = {Value(function(w15321, "", 1, {set7_90004}, 2))}; invoke(t219857, NM(355), SITE(137279), t219858, uint32_t(1)); }); }); });
(void)({ const Value t219862 = ({ const Value t219861 = get(set7_90004, NM(119), SITE(137280)); truthy(t219861) ? t219861 : ({ Value t219860 = get(set7_90004, NM(106), SITE(137281)); f303(t219860, made(SHAPE(2117), {land_90006, get(set7_90004, NM(263), SITE(137282)), get(set7_90004, NM(395), SITE(137283))})); }); }); set(self, NM(4), t219862, SITE(137284)); t219862; });
if (truthy(({ const Value t219863 = get(set7_90004, NM(92), SITE(137285)); !truthy(t219863) ? t219863 : Value(!truthy(get(set7_90004, NM(119), SITE(137286)))); }))) {
(void)({ const Value t219865 = ({ Value t219864 = get(self, NM(4), SITE(137287)); f4153(t219864, get(set7_90004, NM(92), SITE(137288))); }); set(self, NM(4), t219865, SITE(137289)); t219865; });
}
if (!truthy(get(set7_90004, NM(119), SITE(137290)))) {
(void)({ const Value t219866 = self; ({ const Value t219867[] = {set7_90004}; invoke(t219866, NM(490), SITE(137291), t219867, uint32_t(1)); }); });
}
(void)({ const Value t219869 = ({ const Value t219868[] = {get(self, NM(4), SITE(137292))}; construct(G.Track_3188, t219868, uint32_t(1)); }); set(self, NM(1432), t219869, SITE(137293)); t219869; });
(void)({ const double t219870 = 0.0; set(self, NM(2616), Value(t219870), SITE(137294)); t219870; });
(void)({ const Value t219872 = ({ const Value t219871[] = {get(self, NM(312), SITE(137295)), get(self, NM(4), SITE(137296))}; construct(G.SkyPaint_3597, t219871, uint32_t(2)); }); set(self, NM(321), t219872, SITE(137297)); t219872; });
if (!truthy(get(set7_90004, NM(321), SITE(137298)))) {
{
(void)({ const Value t219874 = ({ const Value t219873[] = {get(self, NM(312), SITE(137299)), get(self, NM(4), SITE(137300))}; construct(G.Stamps_3198, t219873, uint32_t(2)); }); set(self, NM(3251), t219874, SITE(137301)); t219874; });
(void)({ const Value t219875[] = {TX(13382), get(get(get(self, NM(3251), SITE(137302)), NM(2636), SITE(137303)), NM(49), SITE(137304))}; call(say5_90005, undefined, t219875, uint32_t(2)); });
}
}
(void)({ const Value t219876 = null; set(self, NM(1988), t219876, SITE(137305)); t219876; });
(void)({ const Value t219877 = null; set(self, NM(1200), t219877, SITE(137306)); t219877; });
(void)({ const Value t219878 = construct(global(NM(396), SITE(137307)), nullptr, uint32_t(0)); set(self, NM(2341), t219878, SITE(137308)); t219878; });
(void)({ const double t219879 = 0.0; set(self, NM(115), Value(t219879), SITE(137309)); t219879; });
return self;
}
// Ride 131859
Value w15376(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4299;
}
// function 132258
Value w15431(const Call& c) { (void)c;     Value a2_90461 = c[0]; Value b_90462 = c[1]; 
return Value(({ Value t221145 = get(b_90462, NM(95), SITE(138519)); (num(t221145) - num(get(a2_90461, NM(95), SITE(138520)))); }));
}
// function 132554
Value w15453(const Call& c) { (void)c;   const Value eye4_90660 = c.fn->held_()[0];  Value v_90662 = c[0]; Value i_90663 = c[1]; 
return Value((num(v_90662) - num(element(eye4_90660, i_90663))));
}
// function 133225
Value w15492(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90965 = c.fn->held_()[0]; const Value H6_90958 = c.fn->held_()[1];   
return ({ const Value t222542[] = {o_90965, H6_90958}; call(G.stands2_4067, undefined, t222542, uint32_t(2)); });
}
// h4 133501
double f15523(double q3_91208, Box* i_91198, Value seed2_91192) { 
double s2_91209 = (std::sin(({ double t222968 = ((num(add(i_91198->v, Value(1.0))) * 12.99) + (q3_91208 * 78.23)); (t222968 + (num(seed2_91192) * 3.7)); })) * 43758.5);
return (s2_91209 - std::floor(s2_91209));
}
// wire 134078
Value w15574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91437 = c[0]; 
Value o_91438 = Value(object());
for (Keys t223493(st4_91437); t223493.next();) { Value k_91442 = t223493.now();
{
Value v_91443 = element(st4_91437, k_91442);
if (((equal(Value(kindOf(v_91443)), TX(1754)) || equal(Value(kindOf(v_91443)), TX(100))) || equal(Value(kindOf(v_91443)), TX(13440)))) {
(void)({ const Value t223494 = v_91443; put(o_91438, k_91442, t223494); t223494; });
}
}
}
Value W8_91439 = get(get(self, NM(4), SITE(140477)), NM(410), SITE(140478)); Value H6_91440 = get(get(self, NM(988), SITE(140479)), NM(120), SITE(140480)); Value here3_91441 = Value(object());
for (Walk t223495(G.AIR6_4116); t223495.next();) { Value k_91444 = t223495.now();
if (({ Value t223496 = element(H6_91440, k_91444); !equal(t223496, ({ 0.0; undefined; })); })) {
(void)({ const Value t223497 = element(H6_91440, k_91444); put(here3_91441, k_91444, t223497); t223497; });
}
}
if (truthy(get(st4_91437, NM(410), SITE(140481)))) {
(void)({ const Value t223498 = get(st4_91437, NM(410), SITE(140482)); set(o_91438, NM(410), t223498, SITE(140483)); t223498; });
}
if (truthy(get(st4_91437, NM(2874), SITE(140484)))) {
(void)({ const Value t223499 = get(st4_91437, NM(2874), SITE(140485)); set(o_91438, NM(2874), t223499, SITE(140486)); t223499; });
}
(void)({ const Value t223500 = here3_91441; set(o_91438, NM(120), t223500, SITE(140487)); t223500; });
(void)({ const Value t223505 = (truthy(W8_91439) ? made(SHAPE(2156), {({ const Value t223501 = get(W8_91439, NM(56), SITE(140488)); truthy(t223501) ? t223501 : TX(2); }), ({ const Value t223502 = get(W8_91439, NM(939), SITE(140489)); truthy(t223502) ? t223502 : TX(2); }), ({ const Value t223503 = get(W8_91439, NM(853), SITE(140490)); !t223503.none() ? t223503 : Value(1.0); }), ({ Obj* t223504 = object(1); copyInto(t223504, get(W8_91439, NM(2875), SITE(140491))); Value{t223504}; })}) : made(SHAPE(2156), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91438, NM(321), t223505, SITE(140492)); t223505; });
return o_91438;
}
// function 134392
Value w15606(const Call& c) { (void)c;   const double gust2_91527 = num(c.fn->held_()[0]); const Value here3_91492 = c.fn->held_()[1]; const Value fwd_91525 = c.fn->held_()[2]; const Value rgt_91526 = c.fn->held_()[3];  Value i_91589 = c[0]; 
return Value(((-gust2_91527) * ({ double t224292 = ({ Value t224289 = ({ const Value t224288 = get(here3_91492, NM(273), SITE(141264)); truthy(t224288) ? t224288 : Value(0.0); }); (num(t224289) * num(element(fwd_91525, i_91589))); }); (t224292 + ({ Value t224291 = ({ const Value t224290 = get(here3_91492, NM(84), SITE(141265)); truthy(t224290) ? t224290 : Value(0.0); }); (num(t224291) * num(element(rgt_91526, i_91589))); })); })));
}
// function 134716
Value w15633(const Call& c) { (void)c;     Value l2_91814 = c[0]; 
return Value((equal(get(l2_91814, NM(56), SITE(141777)), TX(180)) || equal(get(l2_91814, NM(56), SITE(141778)), TX(1491))));
}
// after 135766
Value w15736(const Call& c) { (void)c;     Value D9_92276 = c[0]; Value P14_92277 = c[1]; Value far7_92278 = c[2]; 
if (truthy(get(D9_92276, NM(276), SITE(142539)))) {
return undefined;
}
double m3_92279 = (truthy(far7_92278) ? 28.0 : 0.0); Value F6_92280 = ({ const Value t226290 = D9_92276; ({ const Value t226291[] = {({ const Value t226292 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226293[] = {Value(function(w15737, "", 1, {Value(m3_92279)}, 2))}; invoke(t226292, NM(16), SITE(142540), t226293, uint32_t(1)); }); })}; invoke(t226290, NM(221), SITE(142541), t226291, uint32_t(1)); }); });
(void)({ const Value t226294 = P14_92277; ({ const Value t226295[] = {F6_92280, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226294, NM(181), SITE(142542), t226295, uint32_t(2)); }); });
(void)({ const Value t226296 = P14_92277; ({ const Value t226297[] = {F6_92280, Value((num(get(D9_92276, NM(77), SITE(142543))) * (42.0 + m3_92279))), Value((num(get(D9_92276, NM(77), SITE(142544))) * (62.0 + m3_92279))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226296, NM(1803), SITE(142545), t226297, uint32_t(4)); }); });
(void)({ const Value t226298 = P14_92277; ({ const Value t226299[] = {({ const Value t226300 = D9_92276; ({ const Value t226301[] = {listed({listed({Value((50.0 + m3_92279)), Value(46.0)}), listed({Value((45.0 + m3_92279)), Value(24.0)}), listed({Value((42.0 + m3_92279)), Value(6.0)}), listed({Value((42.0 + m3_92279)), Value((-8.0))}), listed({Value((46.0 + m3_92279)), Value((-16.0))})}), Value(false)}; invoke(t226300, NM(221), SITE(142546), t226301, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226298, NM(183), SITE(142547), t226299, uint32_t(4)); }); });
for (Walk t226302(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226302.next();) { const Value t226303 = listOf(t226302.now()); Value x_92285 = element(t226303, 0.0); Value y_92286 = element(t226303, 1.0);
(void)({ const Value t226304 = P14_92277; ({ const Value t226305[] = {({ const Value t226306 = D9_92276; ({ const Value t226307[] = {({ const Value t226310 = ({ const Value t226308 = D9_92276; ({ const Value t226309[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226308, NM(15), SITE(142548), t226309, uint32_t(3)); }); }); ({ const Value t226311[] = {Value(function(w15738, "", 1, {x_92285, Value(m3_92279), y_92286}, 2))}; invoke(t226310, NM(16), SITE(142549), t226311, uint32_t(1)); }); })}; invoke(t226306, NM(221), SITE(142550), t226307, uint32_t(1)); }); }), TX(2549)}; invoke(t226304, NM(181), SITE(142551), t226305, uint32_t(2)); }); });
}
if (truthy(far7_92278)) {
return undefined;
}

(void)f15739(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92277, D9_92276);
(void)f15739(listed({({ const Value t226312 = D9_92276; ({ const Value t226313[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226312, NM(53), SITE(142552), t226313, uint32_t(3)); }); }), ({ const Value t226314 = D9_92276; ({ const Value t226315[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226314, NM(53), SITE(142553), t226315, uint32_t(3)); }); })}), 3.4, P14_92277, D9_92276);
(void)f15739(listed({({ const Value t226316 = D9_92276; ({ const Value t226317[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226316, NM(53), SITE(142554), t226317, uint32_t(3)); }); }), ({ const Value t226318 = D9_92276; ({ const Value t226319[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226318, NM(53), SITE(142555), t226319, uint32_t(3)); }); })}), 3.2, P14_92277, D9_92276);
return undefined;
}
// door 136157
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92369 = c[0]; 
(void)({ const Value t226796 = D9_92369; ({ const Value t226797[] = {TX(13644), Value(0.9), TX(1423), Value(0.95)}; invoke(t226796, NM(183), SITE(142779), t226797, uint32_t(4)); }); });
(void)({ const Value t226798 = D9_92369; ({ const Value t226799[] = {TX(13645), Value(0.3), TX(1424), Value(0.7)}; invoke(t226798, NM(183), SITE(142780), t226799, uint32_t(4)); }); });
(void)({ const Value t226800 = D9_92369; ({ const Value t226801[] = {TX(13646), Value(0.8), TX(1423), Value(0.9)}; invoke(t226800, NM(183), SITE(142781), t226801, uint32_t(4)); }); });
(void)({ const Value t226802 = D9_92369; ({ const Value t226803[] = {TX(13647), Value(0.3), TX(1424), Value(0.7)}; invoke(t226802, NM(183), SITE(142782), t226803, uint32_t(4)); }); });
(void)({ const Value t226804 = D9_92369; ({ const Value t226805[] = {({ const Value t226806 = D9_92369; ({ const Value t226807[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226806, NM(15), SITE(142783), t226807, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226804, NM(181), SITE(142784), t226805, uint32_t(4)); }); });
(void)({ const Value t226808 = D9_92369; ({ const Value t226809[] = {TX(13648), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226808, NM(183), SITE(142785), t226809, uint32_t(5)); }); });
(void)({ const Value t226810 = D9_92369; ({ const Value t226811[] = {TX(13649), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226810, NM(183), SITE(142786), t226811, uint32_t(5)); }); });
(void)({ const Value t226812[] = {D9_92369, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4141, undefined, t226812, uint32_t(6)); });
(void)({ const Value t226813 = D9_92369; ({ const Value t226814[] = {TX(13650), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226813, NM(181), SITE(142787), t226814, uint32_t(4)); }); });
(void)({ const Value t226815 = D9_92369; ({ const Value t226816[] = {TX(13651), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226815, NM(183), SITE(142788), t226816, uint32_t(5)); }); });
return undefined;
}
// door 136434
Value w15778(const Call& c) { (void)c;     Value D9_92419 = c[0]; 
(void)({ const Value t227130 = D9_92419; ({ const Value t227131[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t227130, NM(183), SITE(142938), t227131, uint32_t(4)); }); });
{ double b_92420 = 4.0;
for (; (b_92420 < 60.0); (void)(b_92420 = (b_92420 + 7.0))) {
(void)({ const Value t227133 = D9_92419; ({ const Value t227134[] = {({ const Value t227135 = D9_92419; ({ const Value t227136[] = {Value(b_92420), Value(1.7), Value(0.5)}; invoke(t227135, NM(15), SITE(142939), t227136, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227133, NM(181), SITE(142940), t227134, uint32_t(2)); }); });
} }
(void)({ const Value t227137 = D9_92419; ({ const Value t227138[] = {({ const Value t227139 = D9_92419; ({ const Value t227140[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227139, NM(82), SITE(142941), t227140, uint32_t(5)); }); }), TX(1424)}; invoke(t227137, NM(181), SITE(142942), t227138, uint32_t(2)); }); });
(void)({ const Value t227141 = D9_92419; ({ const Value t227142[] = {TX(13698), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227141, NM(183), SITE(142943), t227142, uint32_t(5)); }); });
(void)({ const Value t227143 = D9_92419; ({ const Value t227144[] = {TX(13699), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227143, NM(47), SITE(142944), t227144, uint32_t(4)); }); });
(void)({ const Value t227145 = D9_92419; ({ const Value t227146[] = {({ const Value t227147 = D9_92419; ({ const Value t227148[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227147, NM(82), SITE(142945), t227148, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227145, NM(181), SITE(142946), t227146, uint32_t(2)); }); });
(void)({ const Value t227149 = D9_92419; ({ const Value t227150[] = {({ const Value t227151 = D9_92419; ({ const Value t227152[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227151, NM(82), SITE(142947), t227152, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227149, NM(47), SITE(142948), t227150, uint32_t(4)); }); });
return undefined;
}
// paper 137359
Value w15863(const Call& c) { (void)c;     Value c2_92772 = c[0]; Value w_92773 = c[1]; Value h4_92774 = c[2]; 
(void)(c2_92772 = ({ const Value t228121 = c2_92772; truthy(t228121) ? t228121 : ({ const Value t228119 = global(NM(5), SITE(143803)); ({ const Value t228120[] = {TX(18)}; invoke(t228119, NM(39), SITE(143804), t228120, uint32_t(1)); }); }); }));
if ((less(get(c2_92772, NM(27), SITE(143805)), w_92773, 0) || less(get(c2_92772, NM(40), SITE(143806)), h4_92774, 0))) {
{
(void)({ Value t228123 = c2_92772; ({ const double t228122 = Jmax(num(get(c2_92772, NM(27), SITE(143807))), num(w_92773)); set(t228123, NM(27), Value(t228122), SITE(143808)); t228122; }); });
(void)({ Value t228125 = c2_92772; ({ const double t228124 = Jmax(num(get(c2_92772, NM(40), SITE(143809))), num(h4_92774)); set(t228125, NM(40), Value(t228124), SITE(143810)); t228124; }); });
}
}
return c2_92772;
}
// gone2 139237
Value f16006(double r_93532, double n3_93533, Value c2_93505) { 
return ({ const Value t230627 = ({ const Value t230626 = ({ const Value t230625 = ({ const Value t230624 = ({ const Value t230623 = c2_93505; !truthy(t230623) ? t230623 : Value(less(get(c2_93505, NM(1307), SITE(145692)), Value(0.75), 1)); }); !truthy(t230624) ? t230624 : Value((n3_93533 == 4.0)); }); !truthy(t230625) ? t230625 : Value((r_93532 > 0.0)); }); !truthy(t230626) ? t230626 : Value((r_93532 < 4.0)); }); !truthy(t230627) ? t230627 : get(c2_93505, NM(2951), SITE(145693)); });
}
// flames 140145
Value w16058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93974 = c[0]; Value v_93975 = c[1]; 
(void)({ Value t231780 = ({ const Value t231773 = v_93975; ({ const Value t231774[] = {({ Value t231775 = get(self, NM(222), SITE(146737)); add(t231775, get(get(self, NM(128), SITE(146738)), NM(1915), SITE(146739))); })}; invoke(t231773, NM(83), SITE(146740), t231774, uint32_t(1)); }); }); double t231781 = ({ Value t231778 = get(v_93975, NM(8), SITE(146741)); (num(t231778) - ({ double t231777 = ({ double t231776 = (truthy(get(self, NM(1981), SITE(146744))) ? (0.55 - (0.3 * num(get(get(self, NM(1981), SITE(146742)), NM(2895), SITE(146743))))) : 0.62); (t231776 * num(get(get(self, NM(3158), SITE(146745)), NM(428), SITE(146746)))); }); (t231777 * num(get(v_93975, NM(135), SITE(146747)))); })); }); Value t231782 = get(v_93975, NM(135), SITE(146748)); Value t231783 = get(self, NM(1206), SITE(146749)); Value t231784 = get(self, NM(123), SITE(146750)); double t231785 = (num(get(self, NM(273), SITE(146751))) * 0.35); f4124(x_93974, t231780, t231781, t231782, t231783, t231784, t231785, 1.0, ({ const Value t231779 = get(self, NM(167), SITE(146752)); truthy(t231779) ? t231779 : Value(0.0); })); });
return undefined;
}
// P14 140589
Value f16090(double u_94276, double v_94277, double w_94278, Value E12_94279, Value E2_94280, Value E32_94281, double dx_94251, double dy_94252, double dz_94253) { 
return listed({Value(({ double t232526 = ({ double t232525 = (dx_94251 + (num(element(E12_94279, 0.0)) * u_94276)); (t232525 + (num(element(E2_94280, 0.0)) * v_94277)); }); (t232526 + (num(element(E32_94281, 0.0)) * w_94278)); })), Value(({ double t232528 = ({ double t232527 = (dy_94252 + (num(element(E12_94279, 1.0)) * u_94276)); (t232527 + (num(element(E2_94280, 1.0)) * v_94277)); }); (t232528 + (num(element(E32_94281, 1.0)) * w_94278)); })), Value(({ double t232530 = ({ double t232529 = (dz_94253 + (num(element(E12_94279, 2.0)) * u_94276)); (t232529 + (num(element(E2_94280, 2.0)) * v_94277)); }); (t232530 + (num(element(E32_94281, 2.0)) * w_94278)); }))});
}
// now 141899
Value w16221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234348 = ({ const Value t234346 = get(G.D7_4335, NM(74), SITE(149245)); ({ const Value t234347[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t234346, NM(355), SITE(149246), t234347, uint32_t(1)); }); }); truthy(t234348) ? t234348 : element(get(G.D7_4335, NM(74), SITE(149247)), 0.0); });
}
// at14 142095
Value w16245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234511 = get(self, NM(82), SITE(149428)); ({ const Value t234512[] = {TX(13841)}; invoke(t234511, NM(2370), SITE(149429), t234512, uint32_t(1)); }); });
}
// saw 142363
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2312), SITE(149894)))) {
return undefined;
}
Value c2_95060 = ({ Value t234954 = get(get(self, NM(3524), SITE(149895)), NM(1391), SITE(149896)); element(t234954, get(self, NM(110), SITE(149897))); }); Value car3_95061 = ({ const Value t234955 = self; invoke(t234955, NM(930), SITE(149898), nullptr, uint32_t(0)); });
(void)({ const Value t234956 = get(self, NM(2312), SITE(149899)); ({ const Value t234957[] = {car3_95061, get(car3_95061, NM(1864), SITE(149900)), get(car3_95061, NM(2305), SITE(149901)), get(({ Value t234958 = get(c2_95060, NM(1337), SITE(149902)); element(t234958, get(get(get(self, NM(3524), SITE(149903)), NM(3548), SITE(149904)), NM(1337), SITE(149905))); }), NM(1861), SITE(149906))}; invoke(t234956, NM(307), SITE(149907), t234957, uint32_t(4)); }); });
return undefined;
}
// play 143230
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95228 = c[0]; Value g_95229 = c[1]; Value t235789 = c[2]; if (t235789.undef()) t235789 = Value(object()); const Value t235790 = t235789; needObject(t235790); Value t235791 = get(t235790, NM(554), SITE(150674)); if (t235791.undef()) t235791 = Value(0.3); Value q2_95230 = t235791; Value t235792 = get(t235790, NM(856), SITE(150675)); if (t235792.undef()) t235792 = Value(0.0); Value wait_95231 = t235792; Value t235793 = get(t235790, NM(2605), SITE(150676)); if (t235793.undef()) t235793 = Value(false); Value soon2_95232 = t235793; Value t235794 = get(t235790, NM(3396), SITE(150677)); if (t235794.undef()) t235794 = Value(0.0); Value layers_95233 = t235794; Value t235795 = get(t235790, NM(1133), SITE(150678)); if (t235795.undef()) t235795 = Value(false); Value small11_95234 = t235795; Value t235796 = get(t235790, NM(852), SITE(150679)); if (t235796.undef()) t235796 = Value(false); Value one8_95235 = t235796; Value t235797 = get(t235790, NM(3595), SITE(150680)); if (t235797.undef()) t235797 = Value(false); Value inHush_95236 = t235797; 
Value S37_95237 = ({ const Value t235798 = get(self, NM(3577), SITE(150681)); truthy(t235798) ? t235798 : Value(1.0); }); Value ask2_95238 = ({ const Value t235799 = listed({g_95229}); invoke(t235799, NM(637), SITE(150682), nullptr, uint32_t(0)); }); Value may_95239 = ({ const Value t235800 = ask2_95238; ({ const Value t235801[] = {Value(function(w16349, "", 1, {pri_95228, self}, 2))}; invoke(t235800, NM(52), SITE(150683), t235801, uint32_t(1)); }); });
(void)(g_95229 = ({ const Value t235804 = element(may_95239, double(i32(({ Value t235803 = ({ const Value t235802 = self; invoke(t235802, NM(1269), SITE(150684), nullptr, uint32_t(0)); }); (num(t235803) * num(lengthOf(may_95239, SITE(150685)))); })) | i32(0.0))); !t235804.none() ? t235804 : element(ask2_95238, 0.0); }));
Value c2_95240 = null; Value many4_95241 = undefined; Value want_95242 = undefined;
for (Walk t235805(({ const Value t235806[] = {(truthy(element(({ Value t235811 = G.KIND12_4372; element(t235811, g_95229); }), 4.0)) ? may_95239 : ({ Arr* t235807 = array(5); t235807->push(g_95229); spread(t235807, may_95239); t235807->push(({ Value t235808 = G.INSTEAD_4373; element(t235808, g_95229); })); t235807->push(({ const bool t235809 = less(pri_95228, Value(1.0), 1); !t235809 ? Value(t235809) : TX(13974); })); t235807->push(({ const bool t235810 = less(pri_95228, Value(1.0), 1); !t235810 ? Value(t235810) : TX(974); })); Value{t235807}; }))}; construct(global(NM(454), SITE(150686)), t235806, uint32_t(1)); })); t235805.next();) { Value k_95247 = t235805.now();
{
if ((!truthy(k_95247) || !truthy(({ const Value t235812 = self; ({ const Value t235813[] = {k_95247, pri_95228}; invoke(t235812, NM(1597), SITE(150687), t235813, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95228, Value(2.0), 1) && equal(k_95247, TX(974))) && equal(element(ask2_95238, 0.0), TX(986)))) {
continue;
}
(void)(g_95229 = k_95247);
(void)(many4_95241 = element(({ Value t235814 = G.KIND12_4372; element(t235814, g_95229); }), 3.0));
(void)(want_95242 = (!truthy(many4_95241) ? Value(0.0) : (truthy(({ const Value t235817 = one8_95235; truthy(t235817) ? t235817 : small11_95234; })) ? Value(1.0) : ({ const Value t235815[] = {Value(({ Value t235816 = add(S37_95237, Value(less(q2_95230, Value(0.62), 1))); (num(t235816) - double(less(q2_95230, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4380, undefined, t235815, uint32_t(3)); }))));
if (truthy((c2_95240 = ({ const Value t235818 = self; ({ const Value t235819[] = {g_95229, want_95242, many4_95241, (truthy(one8_95235) ? Value(1.0) : add(S37_95237, Value(1.0)))}; invoke(t235818, NM(919), SITE(150688), t235819, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95240) && less(pri_95228, Value(2.0), 1)) && equal(element(ask2_95238, 0.0), TX(986)))) {
(void)(c2_95240 = ({ const Value t235820 = self; ({ const Value t235821[] = {(g_95229 = TX(986)), Value(0.0), (many4_95241 = Value(1.0)), Value(1.0)}; invoke(t235820, NM(919), SITE(150689), t235821, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235824 = (!truthy(c2_95240) && less(pri_95228, Value(2.0), 1)); !t235824 ? Value(t235824) : ({ const Value t235822 = ask2_95238; ({ const Value t235823[] = {TX(974)}; invoke(t235822, NM(277), SITE(150690), t235823, uint32_t(1)); }); }); }))) {
{
Value l_95248 = ({ Value t235826; t235826 = ({ const Value t235829 = ({ const Value t235827 = get(get(self, NM(1505), SITE(150691)), NM(3459), SITE(150692)); if (t235827.none()) goto L235825; ({ const Value t235828[] = {Value(function(w16350, "", 1, {S37_95237, self}, 2))}; invoke(t235827, NM(52), SITE(150693), t235828, uint32_t(1)); }); }); ({ const Value t235830[] = {Value(function(w16351, "", 2, {self}, 2))}; invoke(t235829, NM(67), SITE(150694), t235830, uint32_t(1)); }); }); L235825: t235826; });
if (truthy(({ Value t235832; t235832 = ({ const Value t235833 = l_95248; if (t235833.none()) goto L235831; lengthOf(t235833, SITE(150695)); }); L235831: t235832; }))) {
{
(void)(c2_95240 = element(l_95248, 0.0));
(void)(g_95229 = TX(974));
(void)(many4_95241 = Value(1.0));
(void)(want_95242 = get(c2_95240, NM(177), SITE(150696)));
(void)({ Value t235835 = get(self, NM(2876), SITE(150698)); Value t235836 = get(c2_95240, NM(49), SITE(150699)); ({ const Value t235834 = get(self, NM(336), SITE(150697)); put(t235835, t235836, t235834); t235834; }); });
}
}
}
}
if (!truthy(c2_95240)) {
return ({ Value t235838; t235838 = ({ const Value t235839 = self; const Value t235840 = get(t235839, NM(1912), SITE(150700)); if (t235840.none()) goto L235837; ({ const Value t235841[] = {made(SHAPE(2275), {get(self, NM(122), SITE(150701)), get(self, NM(336), SITE(150702)), ({ const Value t235842 = ask2_95238; ({ const Value t235843[] = {TX(1397)}; invoke(t235842, NM(17), SITE(150703), t235843, uint32_t(1)); }); }), pri_95228})}; call(t235840, t235839, t235841, uint32_t(1)); }); }); L235837: t235838; });
}
Value late3_95243 = add(wait_95231, Value((truthy(soon2_95232) ? (0.2 + (0.15 * num(({ const Value t235844 = self; invoke(t235844, NM(1269), SITE(150704), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235845 = self; invoke(t235845, NM(1269), SITE(150705), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235846 = self; ({ const Value t235847[] = {c2_95240, pri_95228, late3_95243, q2_95230, ({ Obj* t235848 = object(3); t235848->put(NM(3595), inHush_95236); copyInto(t235848, ({ const Value t235852 = element(({ Value t235849 = G.KIND12_4372; element(t235849, g_95229); }), 4.0); !truthy(t235852) ? t235852 : ({ const Value t235850 = self; ({ const Value t235851[] = {c2_95240}; invoke(t235850, NM(960), SITE(150706), t235851, uint32_t(1)); }); }); })); copyInto(t235848, ({ const bool t235857 = !truthy(element(({ Value t235853 = G.KIND12_4372; element(t235853, g_95229); }), 4.0)); !t235857 ? Value(t235857) : made(SHAPE(318), {Value((truthy(({ const bool t235856 = !truthy(many4_95241); t235856 ? Value(t235856) : small11_95234; })) ? (0.4 + (0.6 * num(({ const Value t235854 = self; invoke(t235854, NM(1269), SITE(150707), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235855 = self; invoke(t235855, NM(1269), SITE(150708), nullptr, uint32_t(0)); }))))))}); })); Value{t235848}; })}; invoke(t235846, NM(3620), SITE(150709), t235847, uint32_t(5)); }); });
if (truthy(({ const Value t235859 = ({ const bool t235858 = !truthy(many4_95241); t235858 ? Value(t235858) : small11_95234; }); truthy(t235859) ? t235859 : one8_95235; }))) {
return undefined;
}
double more7_95244 = Jmin(2.0, num(({ Value t235861 = add(layers_95233, Value(((({ Value t235860 = want_95242; (num(t235860) - num(get(c2_95240, NM(177), SITE(150710)))); }) > 1.0) ? 1.0 : 0.0))); add(t235861, Value(((less(q2_95230, Value(0.8), 1) && less(S37_95237, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95245 = Jsign(num(({ const Value t235863 = get(({ Value t235862 = get(self, NM(445), SITE(150711)); element(t235862, (num(lengthOf(get(self, NM(445), SITE(150712)), SITE(150713))) - 1.0)); }), NM(741), SITE(150714)); truthy(t235863) ? t235863 : Value(1.0); })));
{ double i_95252 = 0.0;
for (; (i_95252 < more7_95244); (i_95252 = (i_95252 + 1.0))) {
{
Value d_95253 = ({ const Value t235865 = self; ({ const Value t235866[] = {g_95229, want_95242, many4_95241}; invoke(t235865, NM(919), SITE(150715), t235866, uint32_t(3)); }); });
if (!truthy(d_95253)) {
break;
}
(void)(side7_95245 = (-side7_95245));
(void)({ const Value t235867 = self; ({ const Value t235868[] = {d_95253, pri_95228, ({ Value t235870 = add(late3_95243, Value(0.12)); add(t235870, Value((0.4 * num(({ const Value t235869 = self; invoke(t235869, NM(1269), SITE(150716), nullptr, uint32_t(0)); }))))); }), q2_95230, made(SHAPE(2276), {Value((0.4 + (0.4 * num(({ const Value t235871 = self; invoke(t235871, NM(1269), SITE(150717), nullptr, uint32_t(0)); }))))), Value(({ double t235873 = side7_95245; (t235873 * (0.3 + (0.5 * num(({ const Value t235872 = self; invoke(t235872, NM(1269), SITE(150718), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235867, NM(3620), SITE(150719), t235868, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143669
Value w16425(const Call& c) { (void)c;     Value e_95455 = c[0]; 
return Value((({ double t236648 = ({ Value t236645 = ({ Value t236643 = ({ Value t236639 = ({ const Value t236635 = e_95455; ({ const Value t236636[] = {TX(52)}; invoke(t236635, NM(53), SITE(151460), t236636, uint32_t(1)); }); }); add(t236639, Value((0.6 * num(({ const Value t236637 = e_95455; ({ const Value t236638[] = {Value(700.0)}; invoke(t236637, NM(197), SITE(151461), t236638, uint32_t(1)); }); }))))); }); add(t236643, Value(({ double t236642 = (0.4 * num(({ const Value t236640 = e_95455; ({ const Value t236641[] = {TX(1761)}; invoke(t236640, NM(53), SITE(151462), t236641, uint32_t(1)); }); }))); (t236642 * double(equal(get(e_95455, NM(78), SITE(151463)), TX(42)))); }))); }); (num(t236645) * ({ double t236644 = (num(get(e_95455, NM(3661), SITE(151464))) * 1.6); (t236644 + (0.5 * num(get(e_95455, NM(263), SITE(151465))))); })); }); (t236648 * num(({ const Value t236646 = e_95455; ({ const Value t236647[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236646, NM(395), SITE(151466), t236647, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143892
Value w16627(const Call& c) { (void)c;     Value e_95660 = c[0]; 
return ({ const Value t237992 = e_95660; ({ const Value t237993[] = {Value(285.0), Value(110.0)}; invoke(t237992, NM(395), SITE(152109), t237993, uint32_t(2)); }); });
}
// function 144012
Value w16695(const Call& c) { (void)c;     Value e_95733 = c[0]; 
return Value(({ Value t238451 = ({ const Value t238447 = e_95733; ({ const Value t238448[] = {TX(88), TX(1903), TX(7988), TX(1854), TX(1799)}; invoke(t238447, NM(53), SITE(152337), t238448, uint32_t(5)); }); }); (num(t238451) * ({ double t238450 = ({ double t238449 = (num(get(e_95733, NM(3661), SITE(152338))) * 1.6); (t238449 + (num(get(e_95733, NM(3662), SITE(152339))) * 1.3)); }); (t238450 + (0.2 * num(get(e_95733, NM(263), SITE(152340))))); })); }));
}
// function 144038
Value w16720(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value((({ Value t238590 = ({ Value t238587 = get(e_95758, NM(326), SITE(152421)); add(t238587, get(e_95758, NM(3662), SITE(152422))); }); (num(t238590) * num(({ const Value t238588 = e_95758; ({ const Value t238589[] = {TX(3334), TX(8153), TX(182)}; invoke(t238588, NM(53), SITE(152423), t238589, uint32_t(3)); }); }))); }) * 0.9));
}
// hush 145306
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241108(({ Arr* t241109 = array(1); spread(t241109, get(self, NM(1358), SITE(154630))); Value{t241109}; })); t241108.next();) { Value v_96369 = t241108.now();
(void)({ const Value t241110 = self; ({ const Value t241111[] = {v_96369, Value(0.15)}; invoke(t241110, NM(913), SITE(154631), t241111, uint32_t(2)); }); });
}
(void)({ const Value t241112 = Value(array()); set(self, NM(445), t241112, SITE(154632)); t241112; });
(void)({ const Value t241113 = self; ({ const Value t241114[] = {Value(0.15)}; invoke(t241113, NM(3710), SITE(154633), t241114, uint32_t(1)); }); });
for (Keys t241115(get(self, NM(289), SITE(154634))); t241115.next();) { Value k_96370 = t241115.now();
(void)({ const Value t241116 = self; ({ const Value t241117[] = {k_96370, Value(0.15)}; invoke(t241116, NM(3723), SITE(154635), t241117, uint32_t(2)); }); });
}
(void)({ const Value t241118 = null; set(self, NM(3707), t241118, SITE(154636)); t241118; });
(void)({ const Value t241119 = null; set(self, NM(94), t241119, SITE(154637)); t241119; });
(void)({ const Value t241120 = get(self, NM(1391), SITE(154638)); invoke(t241120, NM(178), SITE(154639), nullptr, uint32_t(0)); });
(void)({ const Value t241121 = get(self, NM(3709), SITE(154640)); invoke(t241121, NM(178), SITE(154641), nullptr, uint32_t(0)); });
(void)({ const Value t241122 = null; set(self, NM(1271), t241122, SITE(154642)); t241122; });
(void)({ const double t241123 = 0.0; set(self, NM(103), Value(t241123), SITE(154643)); t241123; });
(void)({ Value t241125; t241125 = ({ const Value t241126 = self; const Value t241127 = get(t241126, NM(1912), SITE(154644)); if (t241127.none()) goto L241124; ({ const Value t241128[] = {made(SHAPE(2338), {get(self, NM(122), SITE(154645)), Value(true)})}; call(t241127, t241126, t241128, uint32_t(1)); }); }); L241124: t241125; });
return undefined;
}
// function 145542
Value w16947(const Call& c) { (void)c;   const Value s2_96432 = c.fn->held_()[0]; const Value f3_96433 = c.fn->held_()[1]; const Value g_96434 = c.fn->held_()[2]; Box* extra2_96437 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241486(({ Arr* t241487 = array(4); t241487->push(s2_96432); t241487->push(f3_96433); t241487->push(g_96434); spread(t241487, extra2_96437->v); Value{t241487}; })); t241486.next();) { Value q2_96448 = t241486.now();
{ try {
(void)({ Value t241490; t241490 = ({ const Value t241491 = q2_96448; if (t241491.none()) goto L241489; invoke(t241491, NM(3560), SITE(155052), nullptr, uint32_t(0)); }); L241489: t241490; });
}
 catch (Thrown& t241488) { (void)t241488; 
} }
}
return undefined;
}
// drop 146209
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242405 = add(({ const Value t242404 = get(self, NM(363), SITE(155887)); truthy(t242404) ? t242404 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242405, SITE(155888)); t242405; });
(void)({ const bool t242407 = ({ const bool t242406 = false; set(self, NM(1878), Value(t242406), SITE(155889)); t242406; }); set(self, NM(2337), Value(t242407), SITE(155890)); t242407; });
(void)({ const double t242408 = 0.0; set(self, NM(928), Value(t242408), SITE(155891)); t242408; });
(void)({ const Value t242409 = Value(object()); set(self, NM(167), t242409, SITE(155892)); t242409; });
(void)({ const Value t242410 = self; invoke(t242410, NM(2378), SITE(155893), nullptr, uint32_t(0)); });
(void)({ const Value t242411 = get(self, NM(182), SITE(155894)); ({ const Value t242412[] = {TX(14126), made(SHAPE(2354), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242411, NM(2317), SITE(155895), t242412, uint32_t(2)); }); });
return undefined;
}
// reply 146437
Value w17093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96946 = c[0]; Value t242933 = c[1]; if (t242933.undef()) t242933 = Value(0.5); Value chance_96947 = t242933; 
Value l_96948 = ({ const Value t242934 = global(NM(50), SITE(156242)); ({ const Value t242935[] = {get(self, NM(939), SITE(156243))}; invoke(t242934, NM(442), SITE(156244), t242935, uint32_t(1)); }); });
if (((less(lengthOf(l_96948, SITE(156245)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156246)), NM(2285), SITE(156247)))) || ({ Value t242938 = ({ const Value t242936 = self; invoke(t242936, NM(1269), SITE(156248), nullptr, uint32_t(0)); }); less(t242938, Value((num(chance_96947) * num(element(({ Value t242937 = G.CHANCE_4450; element(t242937, get(get(self, NM(179), SITE(156249)), NM(2285), SITE(156250))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_96949 = get(self, NM(2161), SITE(156251)); Value who4_96950 = (equal(get(self, NM(909), SITE(156252)), o_96949) ? TX(1766) : o_96949); Value c2_96951 = ({ const Value t242939 = self; ({ const Value t242940[] = {who4_96950, g_96946}; invoke(t242939, NM(919), SITE(156253), t242940, uint32_t(2)); }); });
return (truthy(c2_96951) ? ({ const Value t242941 = self; ({ const Value t242942[] = {listed({Value(0.18), c2_96951}), Value(false), who4_96950}; invoke(t242941, NM(890), SITE(156254), t242942, uint32_t(3)); }); }) : Value(false));
}
// stand 147100
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97226 = c[0]; Value c2_97227 = c[1]; Value B12_97228 = c[2]; Value k_97229 = c[3]; Value box10_97230 = c[4]; Value foot8_97231 = c[5]; 
(void)({ const Value t243790[] = {c2_97227, B12_97228, Value((0.6 * num(k_97229)))}; call(foot8_97231, undefined, t243790, uint32_t(3)); });
(void)({ const Value t243791 = G.DARK11_4470; set(x_97226, NM(158), t243791, SITE(157000)); t243791; });
(void)({ const double t243792 = Jmax(1.5, (0.06 * num(k_97229))); set(x_97226, NM(162), Value(t243792), SITE(157001)); t243792; });
(void)({ const Value t243793 = x_97226; invoke(t243793, NM(159), SITE(157002), nullptr, uint32_t(0)); });
(void)({ const Value t243794 = x_97226; ({ const Value t243795[] = {Value((num(c2_97227) - (0.5 * num(k_97229)))), Value((num(B12_97228) - (0.05 * num(k_97229))))}; invoke(t243794, NM(166), SITE(157003), t243795, uint32_t(2)); }); });
(void)({ const Value t243796 = x_97226; ({ const Value t243797[] = {add(c2_97227, Value((0.5 * num(k_97229)))), Value((num(B12_97228) - (0.05 * num(k_97229))))}; invoke(t243796, NM(165), SITE(157004), t243797, uint32_t(2)); }); });
(void)({ const Value t243798 = x_97226; ({ const Value t243799[] = {add(c2_97227, Value((0.4 * num(k_97229)))), Value((num(B12_97228) - (0.05 * num(k_97229))))}; invoke(t243798, NM(166), SITE(157005), t243799, uint32_t(2)); }); });
(void)({ const Value t243800 = x_97226; ({ const Value t243801[] = {add(c2_97227, Value((0.4 * num(k_97229)))), Value((num(B12_97228) - (0.85 * num(k_97229))))}; invoke(t243800, NM(165), SITE(157006), t243801, uint32_t(2)); }); });
(void)({ const Value t243802 = x_97226; ({ const Value t243803[] = {add(c2_97227, Value((0.28 * num(k_97229)))), Value((num(B12_97228) - (0.85 * num(k_97229))))}; invoke(t243802, NM(165), SITE(157007), t243803, uint32_t(2)); }); });
(void)({ const Value t243804 = x_97226; invoke(t243804, NM(163), SITE(157008), nullptr, uint32_t(0)); });
(void)({ const Value t243805 = G.INK7_4466; set(x_97226, NM(25), t243805, SITE(157009)); t243805; });
for (Walk t243806(listed({Value((-0.48)), Value(0.48)})); t243806.next();) { Value d_97232 = t243806.now();
{
(void)({ const Value t243807 = x_97226; invoke(t243807, NM(159), SITE(157010), nullptr, uint32_t(0)); });
(void)({ const Value t243808 = x_97226; ({ const Value t243809[] = {add(c2_97227, Value((num(d_97232) * num(k_97229)))), Value((num(B12_97228) - (0.03 * num(k_97229)))), Value((0.05 * num(k_97229))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243808, NM(175), SITE(157011), t243809, uint32_t(5)); }); });
(void)({ const Value t243810 = x_97226; invoke(t243810, NM(161), SITE(157012), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243811[] = {Value((num(c2_97227) - (0.45 * num(k_97229)))), Value((num(B12_97228) - (1.02 * num(k_97229)))), Value((0.74 * num(k_97229))), Value((0.34 * num(k_97229))), TX(3893), G.INK7_4466, Value(0.9), Value(1.0)}; call(box10_97230, undefined, t243811, uint32_t(8)); });
(void)({ const Value t243812[] = {Value((num(c2_97227) - (0.42 * num(k_97229)))), Value((num(B12_97228) - (0.68 * num(k_97229)))), Value((0.66 * num(k_97229))), Value((0.13 * num(k_97229))), TX(3914), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97230, undefined, t243812, uint32_t(8)); });
(void)({ const Value t243813[] = {Value((num(c2_97227) - (0.43 * num(k_97229)))), Value((num(B12_97228) - (1.17 * num(k_97229)))), Value((0.7 * num(k_97229))), Value((0.15 * num(k_97229))), TX(1629), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97230, undefined, t243813, uint32_t(8)); });
{ double n3_97233 = 0.0;
for (; (n3_97233 < 6.0); (n3_97233 = (n3_97233 + 1.0))) {
{
(void)({ const Value t243815 = TX(1661); set(x_97226, NM(25), t243815, SITE(157013)); t243815; });
(void)({ const Value t243816 = x_97226; ({ const Value t243817[] = {Value(({ double t243818 = (num(c2_97227) - (0.38 * num(k_97229))); (t243818 + ((n3_97233 * 0.115) * num(k_97229))); })), Value((num(B12_97228) - (1.23 * num(k_97229)))), Value((0.035 * num(k_97229))), Value((0.06 * num(k_97229)))}; invoke(t243816, NM(44), SITE(157014), t243817, uint32_t(4)); }); });
}
} }
(void)({ const Value t243819 = TX(1629); set(x_97226, NM(25), t243819, SITE(157015)); t243819; });
(void)({ const Value t243820 = G.INK7_4466; set(x_97226, NM(158), t243820, SITE(157016)); t243820; });
(void)({ const Value t243821 = x_97226; invoke(t243821, NM(159), SITE(157017), nullptr, uint32_t(0)); });
(void)({ const Value t243822 = x_97226; ({ const Value t243823[] = {Value((num(c2_97227) - (0.47 * num(k_97229)))), Value((num(B12_97228) - (0.78 * num(k_97229)))), Value((0.1 * num(k_97229))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243822, NM(175), SITE(157018), t243823, uint32_t(5)); }); });
(void)({ const Value t243824 = x_97226; invoke(t243824, NM(161), SITE(157019), nullptr, uint32_t(0)); });
(void)({ const Value t243825 = x_97226; invoke(t243825, NM(163), SITE(157020), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 148637
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98182 = c[0]; 
(void)({ const Value t246178 = world_98182; set(self, NM(4), t246178, SITE(159022)); t246178; });
(void)({ const double t246179 = 0.0; set(self, NM(854), Value(t246179), SITE(159023)); t246179; });
(void)({ const double t246180 = 0.0; set(self, NM(88), Value(t246180), SITE(159024)); t246180; });
(void)({ const double t246181 = 0.0; set(self, NM(853), Value(t246181), SITE(159025)); t246181; });
(void)({ const double t246182 = 0.0; set(self, NM(606), Value(t246182), SITE(159026)); t246182; });
(void)({ const double t246183 = 0.0; set(self, NM(1288), Value(t246183), SITE(159027)); t246183; });
(void)({ const Value t246184 = construct(G.Aside_1026, nullptr, uint32_t(0)); set(self, NM(2232), t246184, SITE(159028)); t246184; });
(void)({ const bool t246185 = false; set(self, NM(431), Value(t246185), SITE(159029)); t246185; });
(void)({ const bool t246186 = false; set(self, NM(1186), Value(t246186), SITE(159030)); t246186; });
(void)({ const bool t246187 = false; set(self, NM(363), Value(t246187), SITE(159031)); t246187; });
(void)({ const bool t246188 = false; set(self, NM(1200), Value(t246188), SITE(159032)); t246188; });
(void)({ const bool t246189 = false; set(self, NM(2870), Value(t246189), SITE(159033)); t246189; });
(void)({ const Value t246190 = null; set(self, NM(494), t246190, SITE(159034)); t246190; });
(void)({ const double t246191 = 0.0; set(self, NM(122), Value(t246191), SITE(159035)); t246191; });
(void)({ const Value t246192 = null; set(self, NM(1271), t246192, SITE(159036)); t246192; });
(void)({ const Value t246193 = made(SHAPE(2397), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246193, SITE(159037)); t246193; });
return self;
}
// goTo 149269
Value w17358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98410 = c[0]; 
Value g_98411 = ({ Value t246955; t246955 = ({ const Value t246957 = ({ Value t246956 = G.GO3_4524; element(t246956, get(get(self, NM(179), SITE(159784)), NM(78), SITE(159785))); }); if (t246957.none()) goto L246954; ({ const Value t246958[] = {Value(function(w17359, "", 1, {type_98410}, 2))}; invoke(t246957, NM(355), SITE(159786), t246958, uint32_t(1)); }); }); L246954: t246955; });
if (!truthy(g_98411)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159787)))) {
(void)({ const Value t246959 = self; invoke(t246959, NM(371), SITE(159788), nullptr, uint32_t(0)); });
}
Value w_98412 = get(self, NM(119), SITE(159789)); Value s0_98413 = ({ const Value t246960 = w_98412; ({ const Value t246961[] = {type_98410, add(({ Value t246962 = get(self, NM(1754), SITE(159790)); add(t246962, element(g_98411, 2.0)); }), Value(6000.0))}; invoke(t246960, NM(402), SITE(159791), t246961, uint32_t(2)); }); });
if (looseEqual(s0_98413, null)) {
return Value(false);
}
double p_98414 = (num(s0_98413) - num(element(g_98411, 2.0)));
{ double q2_98416 = p_98414;
for (; ({ double t246964 = q2_98416; (t246964 > (p_98414 - 3000.0)); }); (void)(q2_98416 = (q2_98416 - 100.0))) {
if (((std::fabs(num(get(({ const Value t246965 = w_98412; ({ const Value t246966[] = {Value(q2_98416), Value(12.0)}; invoke(t246965, NM(53), SITE(159792), t246966, uint32_t(2)); }); }), NM(391), SITE(159793)))) < 0.035) && !truthy(({ const Value t246969 = ({ const Value t246967 = w_98412; ({ const Value t246968[] = {Value((q2_98416 - 200.0)), Value((q2_98416 + 300.0))}; invoke(t246967, NM(74), SITE(159794), t246968, uint32_t(2)); }); }); ({ const Value t246970[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t246969, NM(55), SITE(159795), t246970, uint32_t(1)); }); })))) {
{
(void)(p_98414 = q2_98416);
break;
}
}
} }
(void)({ const double t246971 = Jmax(1200.0, p_98414); set(self, NM(1754), Value(t246971), SITE(159796)); t246971; });
(void)({ const Value t246972 = self; ({ const Value t246973[] = {Value(true)}; invoke(t246972, NM(31), SITE(159797), t246973, uint32_t(1)); }); });
(void)({ const Value t246974 = null; set(self, NM(119), t246974, SITE(159798)); t246974; });
return element(g_98411, 1.0);
}
// guide 149756
Value w17408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98543 = c[0]; 
if (equal(({ const Value t247645 = ({ Value t247642; t247642 = ({ const Value t247644 = get(({ const Value t247643 = get(self, NM(3524), SITE(160692)); invoke(t247643, NM(3806), SITE(160693), nullptr, uint32_t(0)); }), NM(2327), SITE(160694)); if (t247644.none()) goto L247641; get(t247644, NM(79), SITE(160695)); }); L247641: t247642; }); !t247645.none() ? t247645 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98544 = !truthy(({ Value t247647; t247647 = ({ const Value t247648 = get(self, NM(3809), SITE(160696)); if (t247648.none()) goto L247646; get(t247648, NM(1734), SITE(160697)); }); L247646: t247647; })); Value D9_98545 = get(self, NM(883), SITE(160698)); Value f3_98546 = get(self, NM(441), SITE(160699)); Value n3_98547 = get(self, NM(79), SITE(160700)); Value fresh4_98548 = ({ const Value t247651 = n3_98547; !truthy(t247651) ? t247651 : Value(({ double t247650 = ({ Value t247649 = get(self, NM(123), SITE(160701)); (num(t247649) - num(get(n3_98547, NM(122), SITE(160702)))); }); less(Value(t247650), get(n3_98547, NM(151), SITE(160703)), 0); })); }); Value booked_98549 = ({ const Value t247653 = ({ const Value t247652 = get(D9_98545, NM(363), SITE(160704)); !truthy(t247652) ? t247652 : Value(!truthy(get(D9_98545, NM(431), SITE(160705)))); }); !truthy(t247653) ? t247653 : Value(!equal(get(f3_98546, NM(520), SITE(160706)), TX(13965))); }); bool rest5_98550 = equal(({ Value t247655; t247655 = ({ const Value t247656 = get(f3_98546, NM(522), SITE(160707)); if (t247656.none()) goto L247654; get(t247656, NM(56), SITE(160708)); }); L247654: t247655; }), TX(41)); Value key7_98551 = (rest5_98550 ? TX(14229) : TX(14230));
Value k_98553 = (truthy(booked_98549) ? TX(14231) : (truthy(({ const Value t247657 = fresh4_98548; !truthy(t247657) ? t247657 : Value(!equal(get(n3_98547, NM(135), SITE(160710)), TX(2415))); })) ? get(n3_98547, NM(135), SITE(160709)) : TX(2)));
if (!truthy(k_98553)) {
return null;
}
Value next3_98554 = (equal(k_98553, TX(203)) ? ({ const Value t247658 = get(self, NM(119), SITE(160711)); ({ const Value t247659[] = {get(self, NM(1754), SITE(160712)), TX(40)}; invoke(t247658, NM(398), SITE(160713), t247659, uint32_t(2)); }); }) : (equal(k_98553, TX(14228)) ? ({ const Value t247660 = get(self, NM(119), SITE(160714)); ({ const Value t247661[] = {add(get(n3_98547, NM(100), SITE(160715)), Value(1.0)), get(n3_98547, NM(56), SITE(160716))}; invoke(t247660, NM(398), SITE(160717), t247661, uint32_t(2)); }); }) : null));
if (equal(k_98553, TX(14228))) {
return f17409(glue({TX(14232), (truthy(next3_98554) ? glue({TX(14233), ({ const Value t247662[] = {Value(({ double t247664 = ({ Value t247663 = get(next3_98554, NM(77), SITE(160718)); (num(t247663) - num(get(G.STOP_672, NM(100), SITE(160719)))); }); (t247664 - num(get(self, NM(1754), SITE(160720)))); }))}; call(far7_98543, undefined, t247662, uint32_t(1)); }), TX(14234)}) : TX(14235))}), TX(4967), undefined, rest5_98550, n3_98547);
}
if (truthy(({ const Value t247666 = ({ const Value t247665 = booked_98549; !truthy(t247665) ? t247665 : fresh4_98548; }); !truthy(t247666) ? t247666 : Value(equal(get(n3_98547, NM(135), SITE(160721)), TX(2415))); }))) {
return f17409(glue({TX(14236), key7_98551, TX(14237)}), TX(2786), undefined, rest5_98550, n3_98547);
}
if (equal(k_98553, TX(14231))) {
return f17409(glue({TX(14238), ({ const Value t247667[] = {get(f3_98546, NM(3785), SITE(160722))}; call(far7_98543, undefined, t247667, uint32_t(1)); }), (truthy(({ Value t247669; t247669 = ({ const Value t247670 = get(self, NM(3813), SITE(160723)); if (t247670.none()) goto L247668; get(t247670, NM(97), SITE(160724)); }); L247668: t247669; })) ? TX(14239) : TX(2))}), TX(2786), undefined, rest5_98550, n3_98547);
}
return (equal(k_98553, TX(1422)) ? f17409(glue({TX(14240), (auto3_98544 ? (rest5_98550 ? TX(14241) : TX(14242)) : (rest5_98550 ? TX(14243) : TX(14244)))}), TX(2786), Value(false), rest5_98550, n3_98547) : (equal(k_98553, TX(3235)) ? f17409(TX(14245), TX(2), undefined, rest5_98550, n3_98547) : f17409(glue({TX(14246), (truthy(next3_98554) ? glue({TX(14247), ({ const Value t247671[] = {Value(({ Value t247672 = get(next3_98554, NM(77), SITE(160725)); (num(t247672) - num(get(self, NM(1754), SITE(160726)))); }))}; call(far7_98543, undefined, t247671, uint32_t(1)); })}) : TX(14248))}), TX(2), undefined, rest5_98550, n3_98547)));
}
// level2 150046
Value w17442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98630 = c.fn->held_()[0]; const Value FUEL0_98671 = c.fn->held_()[1]; const Value t_98629 = c.fn->held_()[2];  Value X_98750 = c[0]; Value Y_98751 = c[1]; 
Value W8_98752 = get(({ const Value t248333 = x_98630; ({ const Value t248334[] = {FUEL0_98671}; invoke(t248333, NM(26), SITE(161602), t248334, uint32_t(1)); }); }), NM(27), SITE(161603));
(void)({ const Value t248335 = TX(14306); set(x_98630, NM(25), t248335, SITE(161604)); t248335; });
(void)({ const Value t248336 = x_98630; ({ const Value t248337[] = {X_98750, add(Y_98751, Value(4.0)), W8_98752, Value(2.5)}; invoke(t248336, NM(44), SITE(161605), t248337, uint32_t(4)); }); });
(void)({ const Value t248338 = TX(14302); set(x_98630, NM(25), t248338, SITE(161606)); t248338; });
(void)({ const Value t248339 = x_98630; ({ const Value t248340[] = {X_98750, add(Y_98751, Value(4.0)), Value((num(W8_98752) * num(({ const Value t248341[] = {Value(({ Value t248343 = get(t_98629, NM(2379), SITE(161607)); (num(t248343) / num(({ const Value t248342 = get(self, NM(518), SITE(161608)); truthy(t248342) ? t248342 : get(t_98629, NM(2379), SITE(161609)); }))); }))}; call(G.clamp26_4530, undefined, t248341, uint32_t(1)); })))), Value(2.5)}; invoke(t248339, NM(44), SITE(161610), t248340, uint32_t(4)); }); });
return undefined;
}
// function 150267
Value w17466(const Call& c) { (void)c;     Value q2_98825 = c[0]; 
return ({ const Value t248496[] = {q2_98825, Value(900.0)}; call(global(NM(1030), SITE(161721)), undefined, t248496, uint32_t(2)); });
}
// hit 150718
Value w17520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98976 = c[0]; Value s2_98977 = c[1]; Value w_98978 = c[2]; Value t249017 = c[3]; if (t249017.undef()) t249017 = Value(0.0); Value after_98979 = t249017; 
(void)({ const Value t249018 = get(self, NM(2779), SITE(162147)); ({ const Value t249019[] = {made(SHAPE(2441), {({ Value t249020 = get(self, NM(830), SITE(162148)); add(t249020, Value((num(after_98979) / 1000.0))); }), ({ Value t249021 = get(self, NM(830), SITE(162149)); add(t249021, Value((num(add(after_98979, ms_98976)) / 1000.0))); }), s2_98977, w_98978})}; invoke(t249018, NM(2), SITE(162150), t249019, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2779), SITE(162151)), SITE(162152)), Value(12.0), 1)) {
(void)({ const Value t249022 = get(self, NM(2779), SITE(162153)); invoke(t249022, NM(242), SITE(162154), nullptr, uint32_t(0)); });
}
return undefined;
}
// none 151539
Value w17570(const Call& c) { (void)c;      
return TX(14466);
}
// tease 151791
Value w17646(const Call& c) { (void)c;      
return TX(14793);
}
// log 152240
Value w17778(const Call& c) { (void)c;      
return TX(15302);
}
// function 152330
Value w17809(const Call& c) { Globals& G = *now_; (void)c;     Value x_99288 = c[0]; 
return ({ const Value t249348 = ({ const Value t249346[] = {x_99288}; call(G.open8_4588, undefined, t249346, uint32_t(1)); }); truthy(t249348) ? t249348 : ({ const Value t249347[] = {x_99288}; call(G.night9_4589, undefined, t249347, uint32_t(1)); }); });
}
// useNames 152671
Value w17842(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99352 = c[0]; 
(void)(G.given_4617 = f3_99352);
return undefined;
}
// the 152675
Value w17844(const Call& c) { Globals& G = *now_; (void)c;     Value i_99355 = c[0]; Value lent2_99356 = c[1]; 
return ({ const Value t249414 = ({ const bool t249412 = !truthy(lent2_99356); !t249412 ? Value(t249412) : ({ const Value t249411[] = {i_99355}; call(G.given_4617, undefined, t249411, uint32_t(1)); }); }); truthy(t249414) ? t249414 : add(TX(3320), ({ const Value t249413[] = {i_99355}; call(G.carName_4616, undefined, t249413, uint32_t(1)); })); });
}
// kindsFor 152691
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value i_99371 = c[0]; 
return ({ const Value t249442 = ({ Value t249441 = made(SHAPE(2455), {listed({TX(3015)}), listed({TX(3015), TX(3027)}), listed({TX(2379), TX(3031)})}); element(t249441, get(element(G.CARS4_4610, i_99371), NM(56), SITE(162673))); }); truthy(t249442) ? t249442 : listed({TX(3015), TX(3027), TX(2379), TX(3031)}); });
}
// ok 153521
Value w18077(const Call& c) { (void)c;     Value s2_99683 = c[0]; 
return Value(less(get(s2_99683, NM(885), SITE(163120)), Value(5.0), 3));
}
// drove 154018
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99866 = c[0]; Value id_99867 = c[1]; Value t250700 = c[2]; if (t250700.undef()) t250700 = Value(object()); Value trip3_99868 = t250700; 
(void)({ const Value t250701[] = {s2_99866}; call(G.free2_4787, undefined, t250701, uint32_t(1)); });
(void)f5020(s2_99866, id_99867, trip3_99868);
return undefined;
}
// function 154150
Value w18155(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99906 = c[0]; 
return ({ const Value t251048 = ({ const Value t251047[] = {s2_99893, c3_99906}; call(G.fit_4778, undefined, t251047, uint32_t(2)); }); !truthy(t251048) ? t251048 : Value((f4983(c3_99906) > 1200.0)); });
}
// race 155850
Value w18428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100451 = c[0]; const Value t252953 = c[1]; needObject(t252953); Value began_100452 = get(t252953, NM(2788), SITE(165775)); Value done2_100453 = get(t252953, NM(860), SITE(165776)); Value home2_100454 = get(t252953, NM(447), SITE(165777)); 
const Value t252954 = get(self, NM(3524), SITE(165778)); needObject(t252954); Value S37_100455 = get(t252954, NM(601), SITE(165779)); Value applyCar2_100456 = get(t252954, NM(3901), SITE(165780)); Value go4_100457 = get(t252954, NM(918), SITE(165781)); Value l_100458 = ({ const Value t252956 = ({ Value t252955 = G.LEVELS3_4006; element(t252955, get(run9_100451, NM(422), SITE(165782))); }); truthy(t252956) ? t252956 : element(G.LEVELS3_4006, 1.0); });
(void)({ const Value t252957 = self; ({ const Value t252958[] = {made(SHAPE(2554), {run9_100451, get(run9_100451, NM(930), SITE(165783)), began_100452, done2_100453, home2_100454})}; invoke(t252957, NM(371), SITE(165784), t252958, uint32_t(1)); }); });
(void)({ const Value t252959 = get(run9_100451, NM(1337), SITE(165785)); set(S37_100455, NM(1337), t252959, SITE(165786)); t252959; });
(void)({ const Value t252960 = get(run9_100451, NM(422), SITE(165787)); set(S37_100455, NM(422), t252960, SITE(165788)); t252960; });
(void)({ const double t252961 = double(equal(get(run9_100451, NM(261), SITE(165789)), TX(3336))); set(S37_100455, NM(1737), Value(t252961), SITE(165790)); t252961; });
(void)({ const Value t252967 = ({ Obj* t252962 = object(7); copyInto(t252962, get(l_100458, NM(179), SITE(165791))); t252962->put(NM(82), get(get(S37_100455, NM(2327), SITE(165792)), NM(82), SITE(165793))); t252962->put(NM(1048), get(get(S37_100455, NM(2327), SITE(165794)), NM(1048), SITE(165795))); t252962->put(NM(271), get(get(S37_100455, NM(2327), SITE(165796)), NM(271), SITE(165797))); copyInto(t252962, ({ const Value t252963 = global(NM(50), SITE(165798)); ({ const Value t252964[] = {({ const Value t252965 = G.TASTE_4005; ({ const Value t252966[] = {Value(function(w18429, "", 1, {S37_100455}, 2))}; invoke(t252965, NM(16), SITE(165799), t252966, uint32_t(1)); }); })}; invoke(t252963, NM(1082), SITE(165800), t252964, uint32_t(1)); }); })); t252962->put(NM(2328), Value(2.0)); t252962->put(NM(2116), Value(1.0)); Value{t252962}; }); set(S37_100455, NM(2327), t252967, SITE(165801)); t252967; });
(void)({ const Value t252968 = self; ({ const Value t252969[] = {run9_100451}; invoke(t252968, NM(929), SITE(165802), t252969, uint32_t(1)); }); });
(void)({ Value t252975 = get(S37_100455, NM(1783), SITE(165806)); ({ const double t252974 = (truthy(get(run9_100451, NM(457), SITE(165805))) ? 62.0 : Jmax(40.0, ({ double t252973 = G.ROOM11_4872; (t252973 + ({ double t252972 = ({ Value t252971 = ({ const Value t252970 = get(self, NM(2318), SITE(165803)); truthy(t252970) ? t252970 : Value(80.0); }); (num(t252971) - G.ROOM11_4872); }); (t252972 * std::exp(((-num(get(run9_100451, NM(2128), SITE(165804)))) / 15.0))); })); }))); set(t252975, NM(2318), Value(t252974), SITE(165807)); t252974; }); });
(void)({ const Value t252976 = TX(38); set(S37_100455, NM(1019), t252976, SITE(165808)); t252976; });
(void)({ const Value t252977[] = {TX(38)}; call(go4_100457, undefined, t252977, uint32_t(1)); });
(void)call(applyCar2_100456, undefined, nullptr, uint32_t(0));
(void)({ const bool t252978 = true; set(get(S37_100455, NM(1783), SITE(165809)), NM(101), Value(t252978), SITE(165810)); t252978; });
(void)({ const Value t252979 = get(self, NM(3524), SITE(165811)); ({ const Value t252980[] = {get(run9_100451, NM(226), SITE(165812)), get(S37_100455, NM(110), SITE(165813)), ({ Value t252982; t252982 = ({ const Value t252983 = get(run9_100451, NM(1982), SITE(165814)); if (t252983.none()) goto L252981; get(t252983, NM(110), SITE(165815)); }); L252981: t252982; })}; invoke(t252979, NM(2111), SITE(165816), t252980, uint32_t(3)); }); });
return undefined;
}
// function 156702
Value w18495(const Call& c) { (void)c;   const Value c2_100622 = c.fn->held_()[0];  Value p_100623 = c[0]; 
return ({ const Value t253499 = p_100623; ({ const Value t253500[] = {Value(0.37), Value(0.28), Value(function(w18496, "", 1, {}, 2)), ({ Value t253502 = ({ const Value t253501 = get(get(c2_100622, NM(77), SITE(166489)), NM(3010), SITE(166490)); !t253501.none() ? t253501 : Value((-0.02)); }); add(t253502, Value((0.003 * std::sin((num(get(c2_100622, NM(122), SITE(166491))) * 2.2))))); })}; invoke(t253499, NM(431), SITE(166492), t253500, uint32_t(4)); }); });
}
// function 156747
Value w18511(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100655 = c.fn->held_()[0];  Value p2_100657 = c[0]; 
return ({ const Value t253584[] = {p2_100657, made(SHAPE(2564), {Value((num(get(c2_100655, NM(122), SITE(166576))) * 13.0)), get(c2_100655, NM(122), SITE(166577))})}; call(G.wallfan_1535, undefined, t253584, uint32_t(2)); });
}
// function 157237
Value w18573(const Call& c) { (void)c;     Value c2_100852 = c[0]; 
return ({ const Value t254104 = get(c2_100852, NM(221), SITE(167087)); ({ const Value t254105[] = {({ const Value t254106 = c2_100852; ({ const Value t254107[] = {add(get(get(get(get(c2_100852, NM(633), SITE(167088)), NM(53), SITE(167089)), NM(2182), SITE(167090)), NM(7), SITE(167091)), Value(0.1))}; invoke(t254106, NM(83), SITE(167092), t254107, uint32_t(1)); }); }), Value(({ Value t254108 = get(get(c2_100852, NM(2205), SITE(167093)), NM(88), SITE(167094)); (num(t254108) - (3.2 * num(get(get(c2_100852, NM(2205), SITE(167095)), NM(135), SITE(167096))))); })), Value(function(w18574, "", 1, {c2_100852}, 2))}; invoke(t254104, NM(53), SITE(167097), t254105, uint32_t(3)); }); });
}
// S17 157564
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value t_100966 = c[0]; Value a2_100967 = c[1]; Value b_100968 = c[2]; 
return ({ const Value t254290[] = {Value(({ double t254291 = (num(t_100966) - num(a2_100967)); (t254291 / (num(b_100968) - num(a2_100967))); }))}; call(G.ease15_4943, undefined, t254290, uint32_t(1)); });
}
// face3 157763
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_101034 = c[0]; Value t_101035 = c[1]; Value f3_101036 = c[2]; Value d_101037 = c[3]; Value up6_101038 = c[4]; Value ear_101039 = c[5]; 
(void)({ const Value t254543 = p_101034; ({ const Value t254544[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101039)}), listed({Value((-0.015)), Value(0.06)})}), f3_101036}; invoke(t254543, NM(221), SITE(167400), t254544, uint32_t(2)); }); });
(void)({ const Value t254545 = p_101034; ({ const Value t254546[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101036}; invoke(t254545, NM(221), SITE(167401), t254546, uint32_t(2)); }); });
(void)({ const Value t254547 = p_101034; ({ const Value t254548[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101036}; invoke(t254547, NM(216), SITE(167402), t254548, uint32_t(5)); }); });
(void)({ const Value t254549 = p_101034; ({ const Value t254550[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16297), Value(0.0)}; invoke(t254549, NM(216), SITE(167403), t254550, uint32_t(6)); }); });
(void)({ const Value t254551 = p_101034; ({ const Value t254552[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16303), Value(0.0)}; invoke(t254551, NM(221), SITE(167404), t254552, uint32_t(3)); }); });
for (Walk t254553(listed({Value((-0.03)), Value(0.03)})); t254553.next();) { Value a2_101040 = t254553.now();
if (truthy(({ const Value t254554 = up6_101038; !truthy(t254554) ? t254554 : Value((Jmod(num(t_101035), 4.7) > 0.14)); }))) { (void)({ const Value t254555 = p_101034; ({ const Value t254556[] = {a2_101040, Value(0.018), Value(0.011), Value(0.012), TX(16304), G.INK10_4944, Value(0.004)}; invoke(t254555, NM(216), SITE(167405), t254556, uint32_t(7)); }); });
 } else { (void)({ const Value t254557 = p_101034; ({ const Value t254558[] = {listed({listed({Value((num(a2_101040) - 0.012)), Value(0.017)}), listed({a2_101040, Value(0.013)}), listed({add(a2_101040, Value(0.012)), Value(0.017)})}), d_101037, Value(0.006)}; invoke(t254557, NM(183), SITE(167406), t254558, uint32_t(3)); }); });
 }
}
(void)({ const Value t254559 = p_101034; ({ const Value t254560[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101037, Value(0.008)}; invoke(t254559, NM(183), SITE(167407), t254560, uint32_t(3)); }); });
return undefined;
}
// function 158404
Value w18748(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101253 = c.fn->held_()[0]; const Value H6_101255 = c.fn->held_()[1]; const Value i_101252 = c.fn->held_()[2]; const Value G16_101251 = c.fn->held_()[3]; const Value x_101254 = c.fn->held_()[4]; const Value t_101256 = c.fn->held_()[5]; const Value pull2_101257 = c.fn->held_()[6]; const Value d_101259 = c.fn->held_()[7]; const Value s2_101258 = c.fn->held_()[8];  Value p_101260 = c[0]; 
Value h4_101261 = add(add(y_101253, H6_101255), Value(0.3)); const Value t255052 = listOf(({ const Value t255050[] = {({ const Value t255051 = i_101252; !t255051.none() ? t255051 : get(G16_101251, NM(110), SITE(167804)); })}; call(G.engineSize_1513, undefined, t255050, uint32_t(1)); })); Value W8_101262 = element(t255052, 0.0);
(void)({ const Value t255053 = p_101260; ({ const Value t255054[] = {x_101254, Value(G.BEAM2_4954), Value(function(w18749, "", 1, {i_101252, h4_101261, t_101256, pull2_101257, d_101259}, 2))}; invoke(t255053, NM(431), SITE(167805), t255054, uint32_t(3)); }); });
if (equal(i_101252, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255055(listed({Value((-1.0)), Value(1.0)})); t255055.next();) { Value q2_101264 = t255055.now();
(void)({ const Value t255056[] = {p_101260, listed({x_101254, Value((num(h4_101261) - 0.02))}), listed({add(x_101254, Value(((num(q2_101264) * num(W8_101262)) * 0.28))), Value((num(add(y_101253, H6_101255)) - 0.02))})}; call(G.chain_1520, undefined, t255056, uint32_t(3)); });
}
(void)({ const Value t255057 = p_101260; ({ const Value t255058[] = {x_101254, y_101253, Value(function(w18750, "", 1, {i_101252, s2_101258}, 2)), ({ const Value t255059 = get(s2_101258, NM(2215), SITE(167806)); truthy(t255059) ? t255059 : Value(0.0); })}; invoke(t255057, NM(431), SITE(167807), t255058, uint32_t(4)); }); });
return undefined;
}
// at 158489
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101291 = c.fn->held_()[0]; const Value t0_101292 = c.fn->held_()[1]; const double x_101290 = num(c.fn->held_()[2]);  Value t_101293 = c[0]; 
return made(SHAPE(2582), {({ const Value t255119 = w_101291; ({ const Value t255120[] = {t_101293}; invoke(t255119, NM(53), SITE(167845), t255120, uint32_t(1)); }); }), (truthy(({ const Value t255121[] = {t_101293, add(t0_101292, Value(1.4)), add(t0_101292, Value(4.0))}; call(G.on4_4947, undefined, t255121, uint32_t(3)); })) ? listed({Value(function(w18764, "", 1, {Value(x_101290)}, 2))}) : Value(array()))});
}
// state 158658
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5028;
}
// homeOf 159192
Value w18895(const Call& c) { (void)c;     Value s2_101502 = c[0]; 
return made(SHAPE(2594), {Value(Jround(num(({ const Value t255692 = get(s2_101502, NM(1971), SITE(168320)); !t255692.none() ? t255692 : Value(25.0); })))), ({ Obj* t255693 = object(1); copyInto(t255693, get(s2_101502, NM(35), SITE(168321))); Value{t255693}; }), lengthOf(({ const Value t255694 = get(s2_101502, NM(2036), SITE(168322)); truthy(t255694) ? t255694 : Value(array()); }), SITE(168323)), lengthOf(({ const Value t255695 = global(NM(50), SITE(168324)); ({ const Value t255696[] = {({ const Value t255697 = get(s2_101502, NM(1012), SITE(168325)); truthy(t255697) ? t255697 : Value(object()); })}; invoke(t255695, NM(442), SITE(168326), t255696, uint32_t(1)); }); }), SITE(168327)), ({ const Value t255702 = ({ const Value t255701 = ({ Value t255699; t255699 = ({ const Value t255700 = get(s2_101502, NM(1083), SITE(168328)); if (t255700.none()) goto L255698; get(t255700, NM(1969), SITE(168329)); }); L255698: t255699; }); truthy(t255701) ? t255701 : Value(array()); }); ({ const Value t255703[] = {Value(function(w18896, "", 1, {}, 2))}; invoke(t255702, NM(16), SITE(168330), t255703, uint32_t(1)); }); }), ({ const Value t255708 = ({ const Value t255707 = ({ Value t255705; t255705 = ({ const Value t255706 = get(s2_101502, NM(1083), SITE(168331)); if (t255706.none()) goto L255704; get(t255706, NM(1361), SITE(168332)); }); L255704: t255705; }); truthy(t255707) ? t255707 : Value(array()); }); ({ const Value t255709[] = {Value(function(w18897, "", 1, {}, 2))}; invoke(t255708, NM(16), SITE(168333), t255709, uint32_t(1)); }); }), ({ const Value t255714 = ({ Value t255711; t255711 = lengthOf(({ const Value t255712 = get(s2_101502, NM(1391), SITE(168334)); if (t255712.none()) goto L255710; ({ const Value t255713[] = {Value(function(w18898, "", 1, {}, 2))}; invoke(t255712, NM(52), SITE(168335), t255713, uint32_t(1)); }); }), SITE(168336)); L255710: t255711; }); truthy(t255714) ? t255714 : Value(0.0); })});
}
// function 159754
Value w18932(const Call& c) { (void)c;   const Value q2_101604 = c.fn->held_()[0]; const Value c2_101603 = c.fn->held_()[1]; const Value d_101588 = c.fn->held_()[2];  Value p3_101605 = c[0]; 
return ({ const Value t256113 = p3_101605; ({ const Value t256114[] = {q2_101604, f18928(c2_101603, d_101588), Value(0.0)}; invoke(t256113, NM(217), SITE(168547), t256114, uint32_t(3)); }); });
}
// function 159820
Value w18950(const Call& c) { (void)c;     Value c2_101647 = c[0]; 
return ({ const Value t256189 = c2_101647; ({ const Value t256190[] = {TX(639), Value(function(w18951, "", 1, {c2_101647}, 2))}; invoke(t256189, NM(2211), SITE(168612), t256190, uint32_t(2)); }); });
}
// function 160361
Value w19049(const Call& c) { (void)c;   const bool truck3_101857 = truthy(c.fn->held_()[0]); const Value shop2_101845 = c.fn->held_()[1];  Value p2_101884 = c[0]; 
(void)({ const Value t256923 = p2_101884; ({ const Value t256924[] = {Value(1.18), Value(0.0), Value(function(w19050, "", 1, {Value(truck3_101857), shop2_101845}, 2))}; invoke(t256923, NM(431), SITE(169120), t256924, uint32_t(3)); }); });
if (equal(get(get(shop2_101845, NM(554), SITE(169121)), NM(1928), SITE(169122)), TX(2585))) {
{
(void)({ const Value t256925 = p2_101884; ({ const Value t256926[] = {Value((-2.05)), Value(0.0), Value(function(w19053, "", 1, {}, 2))}; invoke(t256925, NM(431), SITE(169123), t256926, uint32_t(3)); }); });
(void)({ const Value t256927 = p2_101884; ({ const Value t256928[] = {Value((-1.62)), Value(0.0), Value(function(w19054, "", 1, {}, 2))}; invoke(t256927, NM(431), SITE(169124), t256928, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101845, NM(554), SITE(169125)), NM(1928), SITE(169126)), TX(4394))) {
(void)({ const Value t256929 = p2_101884; ({ const Value t256930[] = {Value((-1.95)), Value(0.0), Value(function(w19055, "", 1, {}, 2))}; invoke(t256929, NM(431), SITE(169127), t256930, uint32_t(3)); }); });
} else {
if (!truck3_101857) {
(void)({ const Value t256931 = p2_101884; ({ const Value t256932[] = {Value((-1.95)), Value(0.0), Value(function(w19056, "", 1, {}, 2))}; invoke(t256931, NM(431), SITE(169128), t256932, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 160449
Value w19065(const Call& c) { (void)c;     Value c2_101914 = c[0]; 
const Value t257035 = c2_101914; needObject(t257035); Value P14_101915 = get(t257035, NM(633), SITE(169191)); Value V3_101916 = get(t257035, NM(2205), SITE(169192)); Value t_101917 = get(t257035, NM(122), SITE(169193)); double u_101918 = Jmod((num(t_101917) * 0.5), 7.0);
if (!equal(get(get(get(c2_101914, NM(360), SITE(169194)), NM(554), SITE(169195)), NM(1928), SITE(169196)), TX(1285))) {
return undefined;
}
Value a2_101919 = add(add(get(P14_101915, NM(128), SITE(169197)), Value(1.2)), Value(((u_101918 < 2.0) ? 0.0 : ((u_101918 < 3.0) ? ((u_101918 - 2.0) * 0.5) : ((u_101918 < 5.5) ? 0.5 : (0.5 - (((u_101918 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257036 = get(c2_101914, NM(221), SITE(169198)); ({ const Value t257037[] = {({ const Value t257038 = c2_101914; ({ const Value t257039[] = {a2_101919}; invoke(t257038, NM(83), SITE(169199), t257039, uint32_t(1)); }); }), Value(({ Value t257040 = get(V3_101916, NM(88), SITE(169200)); (num(t257040) - (0.84 * num(get(V3_101916, NM(135), SITE(169201))))); })), Value(function(w19066, "", 1, {Value(u_101918)}, 2))}; invoke(t257036, NM(53), SITE(169202), t257037, uint32_t(3)); }); });
return undefined;
}
// plan 160547
Value w19079(const Call& c) { (void)c;     Value i_101968 = c[0]; Value wide4_101969 = c[1]; Value G16_101970 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_101970, NM(128), SITE(169283)), Value((num(get(G16_101970, NM(128), SITE(169284))) - 2.2)), add(get(G16_101970, NM(128), SITE(169285)), Value(2.2)), Value((num(get(G16_101970, NM(128), SITE(169286))) - 2.6)), Value((num(get(G16_101970, NM(128), SITE(169287))) - 1.35))});
}
// function 160666
Value w19098(const Call& c) { (void)c;     Value q2_102052 = c[0]; 
return ({ const Value t257399 = ({ const Value t257397 = ({ Arr* t257394 = array(1); spread(t257394, ({ const Value t257395 = Value(toStr(q2_102052)); ({ const Value t257396[] = {regex(TX(4556), "g")}; invoke(t257395, NM(2268), SITE(169407), t257396, uint32_t(1)); }); })); Value{t257394}; }); ({ const Value t257398[] = {Value(function(w19099, "", 1, {}, 2))}; invoke(t257397, NM(16), SITE(169408), t257398, uint32_t(1)); }); }); ({ const Value t257400[] = {Value(function(w19100, "", 1, {}, 2))}; invoke(t257399, NM(52), SITE(169409), t257400, uint32_t(1)); }); });
}
// fumes2 160980
Value w19151(const Call& c) { (void)c;     Value x_102160 = c[0]; Value V3_102161 = c[1]; Value G16_102162 = c[2]; Value t_102163 = c[3]; Value a2_102164 = c[4]; Value t257596 = c[5]; if (t257596.undef()) t257596 = Value(0.0); Value dx_102165 = t257596; 
{ double q2_102166 = 0.0;
for (; (q2_102166 < 9.0); (q2_102166 = (q2_102166 + 1.0))) {
{
Value f3_102167 = f58(t_102163, 0.42, q2_102166, Value(9.0), undefined);
(void)({ Value t257606 = ({ const Value t257598 = V3_102161; ({ const Value t257599[] = {Value(({ Value t257601 = ({ Value t257600 = add(Value((num(get(G16_102162, NM(532), SITE(169520))) - 0.1)), dx_102165); add(t257600, Value((0.14 * std::sin((q2_102166 * 5.0))))); }); (num(t257601) - (num(f3_102167) * 0.3)); }))}; invoke(t257598, NM(83), SITE(169521), t257599, uint32_t(1)); }); }); double t257607 = ({ Value t257604 = get(V3_102161, NM(8), SITE(169522)); (num(t257604) - ({ double t257603 = ({ double t257602 = (0.5 + (Jmod(q2_102166, 4.0) * 0.24)); (t257602 + (num(f3_102167) * 0.9)); }); (t257603 * num(get(V3_102161, NM(135), SITE(169523)))); })); }); double t257608 = ({ double t257605 = (0.07 + (num(f3_102167) * 0.3)); (t257605 * num(get(V3_102161, NM(135), SITE(169524)))); }); Value t257609 = (truthy(double(i32(q2_102166) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257610 = (num(a2_102164) * (1.0 - num(f3_102167))); f66(x_102160, t257606, Value(t257607), t257608, t257609, Value(t257610), Value(q2_102166)); });
}
} }
return undefined;
}
// function 161298
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102190 = c.fn->held_()[0]; const Value q2_102189 = c.fn->held_()[1]; const Value down5_102191 = c.fn->held_()[2];  Value x_102192 = c[0]; Value V3_102193 = c[1]; Value X_102194 = c[2]; 
Value k_102195 = get(V3_102193, NM(135), SITE(169541)); Value c2_102196 = ({ const Value t257639[] = {col_102190}; call(G.rgb9_5133, undefined, t257639, uint32_t(1)); }); Value gx_102197 = ({ const Value t257640[] = {Value(({ Value t257641 = get(q2_102189, NM(7), SITE(169542)); (num(t257641) - G.GAP4_5131); }))}; call(X_102194, undefined, t257640, uint32_t(1)); }); double y_102198 = ({ Value t257642 = get(V3_102193, NM(8), SITE(169543)); (num(t257642) - (num(get(q2_102189, NM(8), SITE(169544))) * num(k_102195))); }); Value tx_102199 = ({ const Value t257643[] = {get(q2_102189, NM(7), SITE(169545))}; call(X_102194, undefined, t257643, uint32_t(1)); }); double h4_102200 = ((G.FAN_5132 / 2.0) * num(k_102195)); Value g_102201 = ({ const Value t257644 = x_102192; ({ const Value t257645[] = {gx_102197, Value(0.0), tx_102199, Value(0.0)}; invoke(t257644, NM(265), SITE(169546), t257645, uint32_t(4)); }); });
(void)({ const Value t257646 = g_102201; ({ const Value t257647[] = {Value(0.0), f19164(0.9, c2_102196)}; invoke(t257646, NM(43), SITE(169547), t257647, uint32_t(2)); }); });
(void)({ const Value t257648 = g_102201; ({ const Value t257649[] = {Value(0.25), f19164(0.42, c2_102196)}; invoke(t257648, NM(43), SITE(169548), t257649, uint32_t(2)); }); });
(void)({ const Value t257650 = g_102201; ({ const Value t257651[] = {Value(1.0), f19164(0.1, c2_102196)}; invoke(t257650, NM(43), SITE(169549), t257651, uint32_t(2)); }); });
(void)({ const Value t257652 = g_102201; set(x_102192, NM(25), t257652, SITE(169550)); t257652; });
(void)({ const Value t257653 = x_102192; invoke(t257653, NM(159), SITE(169551), nullptr, uint32_t(0)); });
(void)({ const Value t257654 = x_102192; ({ const Value t257655[] = {gx_102197, Value((y_102198 - (0.008 * num(k_102195))))}; invoke(t257654, NM(166), SITE(169552), t257655, uint32_t(2)); }); });
(void)({ const Value t257656 = x_102192; ({ const Value t257657[] = {tx_102199, Value((y_102198 - h4_102200))}; invoke(t257656, NM(165), SITE(169553), t257657, uint32_t(2)); }); });
(void)({ const Value t257658 = x_102192; ({ const Value t257659[] = {add(tx_102199, Value((0.035 * num(k_102195)))), Value(y_102198), tx_102199, Value((y_102198 + h4_102200))}; invoke(t257658, NM(212), SITE(169554), t257659, uint32_t(4)); }); });
(void)({ const Value t257660 = x_102192; ({ const Value t257661[] = {gx_102197, Value((y_102198 + (0.008 * num(k_102195))))}; invoke(t257660, NM(165), SITE(169555), t257661, uint32_t(2)); }); });
(void)({ const Value t257662 = x_102192; invoke(t257662, NM(164), SITE(169556), nullptr, uint32_t(0)); });
(void)({ const Value t257663 = x_102192; invoke(t257663, NM(161), SITE(169557), nullptr, uint32_t(0)); });
{ double n3_102204 = 0.0;
for (; (n3_102204 < 7.0); (n3_102204 = (n3_102204 + 1.0))) {
{
Value u_102205 = ({ Value t257665 = get(q2_102189, NM(122), SITE(169558)); f58(t257665, 1.5, n3_102204, Value(7.0), undefined); }); double r_102206 = ((0.06 + (0.2 * num(u_102205))) * num(k_102195)); double s2_102207 = std::sin((n3_102204 * 2.7));
(void)({ Value t257666 = add(tx_102199, Value((((0.02 - (num(u_102205) * 0.34)) + (0.1 * s2_102207)) * num(k_102195)))); double t257667 = (y_102198 + (((s2_102207 * 0.16) + (truthy(down5_102191) ? (num(u_102205) * num(add(get(q2_102189, NM(8), SITE(169559)), Value(0.1)))) : ((-num(u_102205)) * 0.18))) * num(k_102195))); f1760(x_102192, t257666, Value(t257667), Value(r_102206), Value(r_102206), c2_102196, Value((0.24 * (1.0 - num(u_102205))))); });
}
} }
return undefined;
}
// function 161316
Value w19166(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102208 = c.fn->held_()[0]; const Value col_102211 = c.fn->held_()[1]; const Value to_102209 = c.fn->held_()[2]; const Value y_102210 = c.fn->held_()[3];  Value p_102212 = c[0]; 
double hx7_102213 = (num(({ Value t257671 = get(m3_102208, NM(7), SITE(169560)); add(t257671, Value(({ Value t257670 = ({ Value t257668 = element(get(get(m3_102208, NM(633), SITE(169561)), NM(90), SITE(169562)), 0.0); add(t257668, Value((std::sin(((num(get(get(m3_102208, NM(633), SITE(169563)), NM(639), SITE(169564))) * 0.6) + 0.04)) * 0.52))); }); (num(t257670) * num(({ const Value t257669 = get(m3_102208, NM(135), SITE(169565)); truthy(t257669) ? t257669 : Value(1.0); }))); }))); })) - 0.02); double hy2_102214 = (num(({ double t257674 = ({ double t257673 = (num(({ const Value t257672 = get(m3_102208, NM(634), SITE(169566)); truthy(t257672) ? t257672 : Value(0.9); })) - 0.02); (t257673 + (std::cos(((num(get(get(m3_102208, NM(633), SITE(169567)), NM(639), SITE(169568))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257674), element(get(get(m3_102208, NM(633), SITE(169569)), NM(90), SITE(169570)), 1.0)); })) - 0.09); Value X_102215 = get(p_102212, NM(7), SITE(169571));
for (Walk t257675(listed({listed({G.INK3_1489, Value(0.028)}), listed({col_102211, Value(0.016)})})); t257675.next();) { const Value t257676 = listOf(t257675.now()); Value c2_102216 = element(t257676, 0.0); Value w_102217 = element(t257676, 1.0);
{
(void)({ const Value t257677 = c2_102216; set(X_102215, NM(158), t257677, SITE(169572)); t257677; });
(void)({ const Value t257680 = ({ const Value t257678 = p_102212; ({ const Value t257679[] = {w_102217}; invoke(t257678, NM(4), SITE(169573), t257679, uint32_t(1)); }); }); set(X_102215, NM(162), t257680, SITE(169574)); t257680; });
(void)({ const Value t257681 = X_102215; invoke(t257681, NM(159), SITE(169575), nullptr, uint32_t(0)); });
(void)({ const Value t257682 = X_102215; ({ const Value t257683[] = {Value(hx7_102213), Value(hy2_102214)}; invoke(t257682, NM(166), SITE(169576), t257683, uint32_t(2)); }); });
(void)({ const Value t257684 = X_102215; ({ const Value t257685[] = {Value((hx7_102213 - 0.1)), Value(0.25), Value((num(get(m3_102208, NM(7), SITE(169577))) - 0.15)), Value(0.02), Value((num(get(m3_102208, NM(7), SITE(169578))) - 0.7)), Value(0.012)}; invoke(t257684, NM(213), SITE(169579), t257685, uint32_t(6)); }); });
(void)({ const Value t257686 = X_102215; ({ const Value t257687[] = {Value((num(get(m3_102208, NM(7), SITE(169580))) - 1.4)), Value(0.0), add(to_102209, Value(0.5)), Value(0.02), to_102209, y_102210}; invoke(t257686, NM(213), SITE(169581), t257687, uint32_t(6)); }); });
(void)({ const Value t257688 = X_102215; invoke(t257688, NM(163), SITE(169582), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 162197
Value w19205(const Call& c) { (void)c;     Value p2_102310 = c[0]; 
return ({ const Value t257780 = p2_102310; ({ const Value t257781[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7120), Value(1.0), Value(0.004)}; invoke(t257780, NM(126), SITE(169646), t257781, uint32_t(7)); }); });
}
// function 162334
Value w19251(const Call& c) { (void)c;   const Value t_102429 = c.fn->held_()[0]; const Value t0_102427 = c.fn->held_()[1]; const double x_102425 = num(c.fn->held_()[2]);  Value p_102430 = c[0]; 
double u_102431 = std::fabs(std::sin(((num(t_102429) - num(t0_102427)) * 3.4)));
(void)({ const Value t258074 = p_102430; ({ const Value t258075[] = {listed({listed({Value((x_102425 + 0.14)), Value(1.9)}), listed({Value((x_102425 + 0.22)), Value((2.55 + (0.12 * u_102431)))})}), TX(2628), Value(0.028)}; invoke(t258074, NM(255), SITE(169894), t258075, uint32_t(3)); }); });
(void)({ const Value t258076 = p_102430; ({ const Value t258077[] = {listed({listed({Value((x_102425 + 0.14)), Value((2.55 + (0.12 * u_102431)))}), listed({Value((x_102425 + 0.32)), Value((2.55 + (0.12 * u_102431)))}), listed({Value((x_102425 + 0.3)), Value((2.72 + (0.12 * u_102431)))}), listed({Value((x_102425 + 0.16)), Value((2.72 + (0.12 * u_102431)))})}), TX(16687)}; invoke(t258076, NM(221), SITE(169895), t258077, uint32_t(2)); }); });
return undefined;
}
// function 162549
Value w19320(const Call& c) { (void)c;     Value c2_102610 = c[0]; 
return Value((less(get(c2_102610, NM(102), SITE(170261)), Value(1.0), 3) && less(get(c2_102610, NM(102), SITE(170262)), Value(4.0), 0)));
}
// load 163017
static Sleeper g19368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102722 = c[0]; Value room8_102723 = c[1]; Value only2_102724 = c[2]; 
Box* miss_102733 = box();
Value get_102725 = Value(function(w19369, "get", 2, {}, 2)); Value I2_102726 = ({ const Value t258915 = self; Value t258914 = get(t258915, NM(3962), SITE(170615)); if (!truthy(t258914)) { t258914 = get((co_await Wait{({ const Value t258916[] = {add(get(self, NM(3961), SITE(170617)), TX(16718)), TX(16719)}; call(get_102725, undefined, t258916, uint32_t(2)); })}), NM(3575), SITE(170618)); set(t258915, NM(3962), t258914, SITE(170616)); } t258914; }); Value mine5_102728 = (truthy(only2_102724) ? ({ const Value t258918 = ({ Arr* t258917 = array(1); spread(t258917, only2_102724); Value{t258917}; }); ({ const Value t258919[] = {Value(function(w19372, "", 1, {I2_102726}, 2))}; invoke(t258918, NM(472), SITE(170619), t258919, uint32_t(1)); }); }) : ({ const Value t258920 = global(NM(50), SITE(170620)); ({ const Value t258921[] = {I2_102726}; invoke(t258920, NM(442), SITE(170621), t258921, uint32_t(1)); }); })); Value s2_102729 = get(self, NM(121), SITE(170622)); Value new__102730 = Value(function(w19373, "new_", 1, {self}, 2));
Value l_102731 = ({ const Value t258923 = ({ const Value t258922[] = {mine5_102728}; call(new__102730, undefined, t258922, uint32_t(1)); }); ({ const Value t258924[] = {Value(function(w19375, "", 2, {I2_102726}, 2))}; invoke(t258923, NM(67), SITE(170623), t258924, uint32_t(1)); }); }); Value put6_102732 = Value(function(w19376, "put6", 2, {c2_102722, Value(reinterpret_cast<uint64_t>(miss_102733), 0), self}, 2));
miss_102733->v = Value(0.0);
Value some2_102734 = Value(function(w19377, "some2", 0, {l_102731, c2_102722, get_102725, put6_102732, Value(reinterpret_cast<uint64_t>(miss_102733), 0), self}, 2));
(void)(co_await Wait{({ const Value t258925 = global(NM(2949), SITE(170624)); ({ const Value t258926[] = {listed({call(some2_102734, undefined, nullptr, uint32_t(0)), call(some2_102734, undefined, nullptr, uint32_t(0)), call(some2_102734, undefined, nullptr, uint32_t(0))})}; invoke(t258925, NM(270), SITE(170625), t258926, uint32_t(1)); }); })});
Value theirs_102735 = ({ const Value t258929 = (truthy(only2_102724) ? ({ Arr* t258927 = array(1); spread(t258927, only2_102724); Value{t258927}; }) : ({ const Value t258928 = element(G.NEEDS_5200, room8_102723); truthy(t258928) ? t258928 : Value(array()); })); ({ const Value t258930[] = {Value(function(w19378, "", 1, {I2_102726}, 2))}; invoke(t258929, NM(52), SITE(170626), t258930, uint32_t(1)); }); });
if (truthy(({ const Value t258932 = ({ const Value t258931 = lengthOf(theirs_102735, SITE(170627)); !truthy(t258931) ? t258931 : Value(!truthy(get(s2_102729, NM(1878), SITE(170628)))); }); !truthy(t258932) ? t258932 : get(s2_102729, NM(570), SITE(170629)); }))) {
(void)(co_await Wait{({ const Value t258933 = s2_102729; ({ const Value t258934[] = {({ const Value t258935 = get(s2_102729, NM(78), SITE(170630)); !t258935.none() ? t258935 : TX(35); })}; invoke(t258933, NM(570), SITE(170631), t258934, uint32_t(1)); }); })});
}
for (Walk t258936(({ const Value t258937[] = {({ const Value t258938 = theirs_102735; ({ const Value t258939[] = {Value(function(w19379, "", 1, {s2_102729}, 2))}; invoke(t258938, NM(472), SITE(170632), t258939, uint32_t(1)); }); })}; call(new__102730, undefined, t258937, uint32_t(1)); })); t258936.next();) { Value n3_102755 = t258936.now();
if (equal(get(self, NM(1963), SITE(170633)), c2_102722)) {
{
Value b_102756 = (co_await Wait{({ const Value t258940 = s2_102729; ({ const Value t258941[] = {n3_102755}; invoke(t258940, NM(1208), SITE(170634), t258941, uint32_t(1)); }); })});
(void)({ const Value t258942[] = {n3_102755, ({ const Value t258947 = b_102756; !truthy(t258947) ? t258947 : (co_await Wait{({ const Value t258945 = f19370(({ const Value t258943 = b_102756; ({ const Value t258944[] = {Value(0.0)}; invoke(t258943, NM(211), SITE(170635), t258944, uint32_t(1)); }); }), c2_102722); ({ const Value t258946[] = {Value(function(w19380, "", 0, {}, 2))}; invoke(t258945, NM(2596), SITE(170636), t258946, uint32_t(1)); }); })}); })}; call(put6_102732, undefined, t258942, uint32_t(2)); });
}
} else {
(void)({ const Value t258948 = get(self, NM(2101), SITE(170637)); ({ const Value t258949[] = {n3_102755}; invoke(t258948, NM(496), SITE(170638), t258949, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t258950 = miss_102733->v; !truthy(t258950) ? t258950 : Value(equal(get(self, NM(1963), SITE(170639)), c2_102722)); }))) {
throw Thrown{({ const Value t258951[] = {add(miss_102733->v, TX(16720))}; construct(global(NM(1490), SITE(170640)), t258951, uint32_t(1)); })};
}
co_return undefined;
}
Value w19368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// VOICE3 163273
Value w19401(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102836 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102836)) ? ({ const Value t259284 = get(element(G.OWN9_5122, room8_102836), NM(1357), SITE(170955)); truthy(t259284) ? t259284 : get(element(G.OWN9_5122, room8_102836), NM(2191), SITE(170956)); }) : room8_102836);
}
// function 163491
Value w19430(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102908 = c.fn->held_()[0];   
return ({ Value t259705 = get(r_102908, NM(853), SITE(171372)); add(t259705, get(self, NM(3974), SITE(171373))); });
}
// function 164239
Value w19578(const Call& c) { (void)c;     Value p2_103332 = c[0]; 
(void)({ const Value t261006 = p2_103332; ({ const Value t261007[] = {TX(16798), TX(16799)}; invoke(t261006, NM(217), SITE(172661), t261007, uint32_t(2)); }); });
for (Walk t261008(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261008.next();) { const Value t261009 = listOf(t261008.now()); Value a2_103333 = element(t261009, 0.0); Value b_103334 = element(t261009, 1.0); Value c2_103335 = element(t261009, 2.0); Value d_103336 = element(t261009, 3.0);
(void)({ const Value t261010 = p2_103332; ({ const Value t261011[] = {listed({listed({a2_103333, b_103334}), listed({c2_103335, d_103336})}), TX(16277), Value(0.02)}; invoke(t261010, NM(183), SITE(172662), t261011, uint32_t(3)); }); });
}
(void)({ const Value t261012 = p2_103332; ({ const Value t261013[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261012, NM(112), SITE(172663), t261013, uint32_t(4)); }); });
(void)({ const Value t261014 = p2_103332; ({ const Value t261015[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261014, NM(112), SITE(172664), t261015, uint32_t(4)); }); });
return undefined;
}
// function 164530
Value w19621(const Call& c) { (void)c;     Value p3_103441 = c[0]; 
(void)({ const Value t261184 = p3_103441; ({ const Value t261185[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261184, NM(255), SITE(172794), t261185, uint32_t(3)); }); });
(void)({ const Value t261186 = p3_103441; ({ const Value t261187[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3852), Value(0.0)}; invoke(t261186, NM(221), SITE(172795), t261187, uint32_t(3)); }); });
return undefined;
}
// function 164735
Value w19654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103513 = c.fn->held_()[0];  Value id_103520 = c[0]; 
(void)({ Value t261385 = get(self, NM(2087), SITE(172958)); ({ const Value t261384 = ({ const Value t261383 = ({ Value t261381; t261381 = ({ const Value t261382 = element(G.BY_5162, id_103520); if (t261382.none()) goto L261380; element(t261382, 3.0); }); L261380: t261381; }); truthy(t261383) ? t261383 : TX(2); }); set(t261385, NM(2316), t261384, SITE(172959)); t261384; }); });
(void)({ Value t261387; t261387 = ({ const Value t261388 = app_103513; const Value t261389 = get(t261388, NM(2285), SITE(172960)); if (t261389.none()) goto L261386; ({ const Value t261390[] = {get(self, NM(509), SITE(172961)), id_103520}; call(t261389, t261388, t261390, uint32_t(2)); }); }); L261386: t261387; });
return undefined;
}
// heap 166384
Value w19855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104423 = c[0]; 
const Value t263857 = self; needObject(t263857); Value L3_104424 = get(t263857, NM(171), SITE(174826)); Value w_104425 = get(t263857, NM(4), SITE(174827)); Value low9_104426 = get(t263857, NM(450), SITE(174828)); Value k_104427 = get(L3_104424, NM(135), SITE(174829));
if (truthy(low9_104426)) {
return listed({Value(({ double t263858 = (num(w_104425) / 2.0); (t263858 + (((num(s2_104423) - 2.0) * 0.168) * num(k_104427))); })), add(({ Value t263864 = ({ Value t263860 = get(L3_104424, NM(830), SITE(174830)); add(t263860, Value(({ double t263859 = (0.036 * num(k_104427)); (t263859 * G.F5_5340); }))); }); add(t263864, Value((0.5 * ({ double t263863 = ({ Value t263861 = get(L3_104424, NM(13), SITE(174831)); (num(t263861) - num(get(L3_104424, NM(830), SITE(174832)))); }); (t263863 - ({ double t263862 = (0.066 * num(k_104427)); (t263862 * G.F5_5340); })); })))); }), Value(4.0))});
}
bool back5_104428 = less(s2_104423, Value(3.0), 0);
return (back5_104428 ? listed({Value(({ double t263865 = (num(w_104425) * 0.585); (t263865 + (((num(s2_104423) - 1.0) * 0.16) * num(k_104427))); })), add(({ Value t263867 = get(L3_104424, NM(830), SITE(174833)); add(t263867, Value(({ double t263866 = (0.045 * num(k_104427)); (t263866 * G.F5_5340); }))); }), Value(6.0))}) : listed({Value(({ double t263868 = (num(w_104425) * 0.585); (t263868 + (((num(s2_104423) - 3.5) * 0.16) * num(k_104427))); })), ({ Value t263872 = add(({ Value t263870 = get(L3_104424, NM(830), SITE(174834)); add(t263870, Value(({ double t263869 = (0.045 * num(k_104427)); (t263869 * G.F5_5340); }))); }), Value(8.0)); add(t263872, Value(({ double t263871 = (0.078 * num(k_104427)); (t263871 * G.F5_5340); }))); })}));
}
// function 166870
Value w19932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104671 = c.fn->held_()[0]; const Value t_104672 = c.fn->held_()[1];  Value p2_104674 = c[0]; 
(void)({ const Value t264464 = self; ({ const Value t264465[] = {p2_104674}; invoke(t264464, NM(4009), SITE(175255), t264465, uint32_t(1)); }); });
Value v_104675 = element(({ const Value t264466[] = {get(P14_104671, NM(520), SITE(175256)), t_104672}; call(G.last2_5381, undefined, t264466, uint32_t(2)); }), 1.0);
(void)({ const Value t264467 = self; ({ const Value t264468[] = {p2_104674, ({ const Value t264469[] = {v_104675}; call(G.heapOf_5379, undefined, t264469, uint32_t(1)); })}; invoke(t264467, NM(1552), SITE(175257), t264468, uint32_t(2)); }); });
(void)({ const Value t264470 = self; ({ const Value t264471[] = {p2_104674, ({ const Value t264472[] = {v_104675}; call(G.heapOf_5379, undefined, t264472, uint32_t(1)); }), ({ const Value t264473 = self; invoke(t264473, NM(999), SITE(175258), nullptr, uint32_t(0)); })}; invoke(t264470, NM(1741), SITE(175259), t264471, uint32_t(3)); }); });
if (truthy(({ const Value t264474 = get(P14_104671, NM(2283), SITE(175260)); !truthy(t264474) ? t264474 : Value(!truthy(get(self, NM(523), SITE(175261)))); }))) {
(void)({ const Value t264475 = self; ({ const Value t264476[] = {p2_104674}; invoke(t264475, NM(2283), SITE(175262), t264476, uint32_t(1)); }); });
}
return undefined;
}
// function 166883
Value w19934(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104678 = c.fn->held_()[0]; const double gap3_104679 = num(c.fn->held_()[1]); const Value p_104676 = c.fn->held_()[2]; const Value size2_104680 = c.fn->held_()[3];  const Value t264482 = listOf(c[0]); Value at14_104681 = element(t264482, 0.0); Value what_104682 = element(t264482, 1.0); Value v_104683 = element(t264482, 2.0); Value i_104684 = c[1]; 
double u_104685 = (num(get(self, NM(122), SITE(175276))) - num(at14_104681));
if ((u_104685 <= 0.0)) {
return undefined;
}
double a2_104686 = ({ double t264484 = ({ double t264483 = (G.WIDE13_5367 / 2.0); (t264483 + ((num(i_104684) - ((num(n3_104678) - 1.0) / 2.0)) * gap3_104679)); }); (t264484 - (less(n3_104678, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104687 = ({ Value t264488 = ({ const Value t264485 = self; ({ const Value t264486[] = {Value(a2_104686)}; invoke(t264485, NM(48), SITE(175277), t264486, uint32_t(1)); }); }); add(t264488, Value((0.14 * (1.0 - num(({ const Value t264487[] = {Value(u_104685), Value(0.0), Value(0.24)}; call(G.st3_5365, undefined, t264487, uint32_t(3)); })))))); }); double sway2_104688 = (truthy(get(self, NM(523), SITE(175278))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104685))) * std::cos((u_104685 * 8.5))) * (truthy(Jmod(num(i_104684), 2.0)) ? 1.0 : (-1.0)))); const Value t264489 = listOf(G.SLIP_5374); Value w_104689 = element(t264489, 0.0); Value h4_104690 = element(t264489, 1.0); double lean5_104691 = ((num(({ const Value t264490[] = {Value(8.0), i_104684}; call(G.hash_224, undefined, t264490, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264491 = p_104676; ({ const Value t264492[] = {Value((a2_104686 + 0.004)), Value((num(y_104687) - 0.004)), Value(function(w19935, "", 1, {w_104689, h4_104690}, 2)), Value((sway2_104688 + lean5_104691))}; invoke(t264491, NM(431), SITE(175279), t264492, uint32_t(4)); }); });
(void)({ const Value t264493 = p_104676; ({ const Value t264494[] = {Value(a2_104686), y_104687, Value(function(w19936, "", 1, {w_104689, h4_104690, i_104684, what_104682, size2_104680, v_104683, self}, 2)), Value((sway2_104688 + lean5_104691))}; invoke(t264493, NM(431), SITE(175280), t264494, uint32_t(4)); }); });
return undefined;
}
// function 166929
Value w19945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104733 = c[0]; 
return Value(({ Value t264591 = element(e2_104733, 0.0); less(t264591, get(self, NM(122), SITE(175327)), 2); }));
}
// function 167145
Value w19971(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104812 = c.fn->held_()[0];  Value p_104818 = c[0]; 
return ({ const Value t264875 = get(G.PLACES7_5330, NM(2925), SITE(175515)); ({ const Value t264876[] = {p_104818, b_104812}; invoke(t264875, NM(88), SITE(175516), t264876, uint32_t(2)); }); });
}
// function 168667
Value w20209(const Call& c) { (void)c;   const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]); const double Y_105583 = num(c.fn->held_()[2]);  Value p2_105605 = c[0]; 
(void)({ const Value t266897 = p2_105605; ({ const Value t266898[] = {Value(0.0), Value(0.0), Value(W8_105584), Value(H6_105585), TX(17300), Value(0.0)}; invoke(t266897, NM(126), SITE(176380), t266898, uint32_t(6)); }); });
{ double i_105606 = 0.0;
for (; ((i_105606 * 0.19) < H6_105585); (i_105606 = (i_105606 + 1.0))) {
(void)({ const Value t266900 = p2_105605; ({ const Value t266901[] = {listed({listed({Value(0.0), Value(((i_105606 * 0.19) - Y_105583))}), listed({Value(W8_105584), Value(((i_105606 * 0.19) - Y_105583))})}), TX(17301), Value(0.004)}; invoke(t266900, NM(183), SITE(176381), t266901, uint32_t(3)); }); });
} }
return undefined;
}
// LOOK7 169053
Value w20236(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105703 = c[0]; 
return ({ const Value t267067 = ({ const Value t267066 = ({ const Value t267065 = ({ const Value t267064 = element(G.OWN10_5469, who4_105703); truthy(t267064) ? t267064 : element(made(SHAPE(2767), {get(G.LOOKS4_5170, NM(4012), SITE(176551)), get(G.LOOKS4_5170, NM(1626), SITE(176552)), get(G.LOOKS4_5170, NM(2084), SITE(176553))}), who4_105703); }); truthy(t267065) ? t267065 : element(G.WHO2_5417, who4_105703); }); truthy(t267066) ? t267066 : element(G.LOOKS4_5170, who4_105703); }); truthy(t267067) ? t267067 : get(G.LOOKS4_5170, NM(910), SITE(176554)); });
}
// live 169676
Value w20349(const Call& c) { (void)c;     Value p_106070 = c[0]; Value t_106071 = c[1]; Value q2_106072 = c[2]; 
(void)({ const Value t268015 = q2_106072; ({ const Value t268016[] = {p_106070, t_106071, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268015, NM(1976), SITE(176992), t268016, uint32_t(5)); }); });
(void)({ const Value t268017 = q2_106072; ({ const Value t268018[] = {p_106070, t_106071, TX(2960), Value(3.05), (equal(get(q2_106072, NM(919), SITE(176993)), TX(2783)) ? made(SHAPE(2787), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2788), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268017, NM(1976), SITE(176994), t268018, uint32_t(5)); }); });
(void)({ const Value t268019 = q2_106072; ({ const Value t268020[] = {p_106070, t_106071, TX(14382), Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268019, NM(1976), SITE(176995), t268020, uint32_t(5)); }); });
return undefined;
}
// function 170242
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106301 = c[0]; 
(void)({ const Value t268801 = p2_106301; ({ const Value t268802[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4068), G.INK21_5463, Value(0.04)}; invoke(t268801, NM(126), SITE(177319), t268802, uint32_t(7)); }); });
(void)({ const Value t268803 = p2_106301; ({ const Value t268804[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17835)}; invoke(t268803, NM(216), SITE(177320), t268804, uint32_t(5)); }); });
return undefined;
}
// function 170246
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106303 = c[0]; 
(void)({ const Value t268805 = p2_106303; ({ const Value t268806[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17836), G.INK21_5463, Value(0.02)}; invoke(t268805, NM(126), SITE(177321), t268806, uint32_t(7)); }); });
(void)({ const Value t268807 = p2_106303; ({ const Value t268808[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17836), G.INK21_5463, Value(0.006)}; invoke(t268807, NM(126), SITE(177322), t268808, uint32_t(7)); }); });
return undefined;
}
// boards10 170361
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value p_106338 = c[0]; Value w_106339 = c[1]; Value h4_106340 = c[2]; Value t268856 = c[3]; if (t268856.undef()) t268856 = TX(17300); Value c2_106341 = t268856; 
(void)({ const Value t268857 = p_106338; ({ const Value t268858[] = {Value((-0.1)), Value((-0.2)), add(w_106339, Value(0.2)), add(h4_106340, Value(0.4)), c2_106341, Value(0.0)}; invoke(t268857, NM(126), SITE(177354), t268858, uint32_t(6)); }); });
{ double i_106342 = 0.0;
for (; (i_106342 < 6.0); (i_106342 = (i_106342 + 1.0))) {
{
(void)({ const Value t268860 = p_106338; ({ const Value t268861[] = {listed({listed({Value((-0.1)), Value((((num(h4_106340) * i_106342) / 5.0) - 0.02))}), listed({add(w_106339, Value(0.1)), Value((((num(h4_106340) * i_106342) / 5.0) - 0.02))})}), TX(17838), Value(0.003)}; invoke(t268860, NM(183), SITE(177355), t268861, uint32_t(3)); }); });
{ double n3_106343 = 0.0;
for (; (n3_106343 < 7.0); (n3_106343 = (n3_106343 + 1.0))) {
(void)({ const Value t268863 = p_106338; ({ const Value t268864[] = {listed({listed({Value((num(({ const Value t268865[] = {Value(i_106342), Value(n3_106343)}; call(G.hash_224, undefined, t268865, uint32_t(2)); })) * num(w_106339))), Value(({ double t268868 = (((num(h4_106340) * i_106342) / 5.0) + 0.02); (t268868 + ({ double t268867 = (0.1 * num(h4_106340)); (t268867 * num(({ const Value t268866[] = {Value(n3_106343), Value(i_106342)}; call(G.hash_224, undefined, t268866, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t268869[] = {Value(i_106342), Value(n3_106343)}; call(G.hash_224, undefined, t268869, uint32_t(2)); })) * num(w_106339)) + 0.12)), Value(({ double t268872 = (((num(h4_106340) * i_106342) / 5.0) + 0.02); (t268872 + ({ double t268871 = (0.1 * num(h4_106340)); (t268871 * num(({ const Value t268870[] = {Value(n3_106343), Value(i_106342)}; call(G.hash_224, undefined, t268870, uint32_t(2)); }))); })); }))})}), TX(17839), Value(0.0016)}; invoke(t268863, NM(183), SITE(177356), t268864, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// helmet2 170385
Value w20461(const Call& c) { (void)c;     Value p_106358 = c[0]; Value a2_106359 = c[1]; Value b_106360 = c[2]; Value s2_106361 = c[3]; Value t_106362 = c[4]; Value wet7_106363 = c[5]; 
return ({ const Value t268912 = p_106358; ({ const Value t268913[] = {a2_106359, b_106360, Value(function(w20462, "", 1, {wet7_106363, t_106362}, 2)), Value(0.0), s2_106361}; invoke(t268912, NM(431), SITE(177381), t268913, uint32_t(5)); }); });
}
// function 171226
Value w20645(const Call& c) { (void)c;     Value q2_106928 = c[0]; 
return element(q2_106928, 1.0);
}
// since 171247
Value w20648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106935 = c[0]; 
return Value((truthy(element(get(self, NM(4016), SITE(178072)), who4_106935)) ? (truthy(get(self, NM(523), SITE(178071))) ? 99.0 : ({ Value t270299 = get(self, NM(122), SITE(178069)); (num(t270299) - num(element(get(self, NM(457), SITE(178070)), who4_106935))); })) : (-1.0)));
}
// card 171433
Value w20670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107016 = c[0]; 
Value h4_107017 = get(self, NM(182), SITE(178330));
if (truthy(get(t_107016, NM(1946), SITE(178331)))) {
return glue({TX(18067), get(t_107016, NM(49), SITE(178332)), TX(18068), ({ const Value t270558[] = {get(t_107016, NM(1938), SITE(178333))}; call(h4_107017, undefined, t270558, uint32_t(1)); }), TX(18069)});
}
return glue({TX(18070), get(t_107016, NM(49), SITE(178334)), TX(18068), ({ const Value t270559[] = {get(t_107016, NM(1938), SITE(178335))}; call(h4_107017, undefined, t270559, uint32_t(1)); }), TX(14314), ({ const Value t270560[] = {get(t_107016, NM(2008), SITE(178336))}; call(h4_107017, undefined, t270560, uint32_t(1)); }), TX(18071), get(t_107016, NM(49), SITE(178337)), TX(18072)});
}
// scene 171486
Value w20679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270656 = listOf(c[0]); Value name_107031 = element(t270656, 1.0); Value t270657 = element(t270656, 2.0); if (t270657.undef()) t270657 = TX(2); Value here3_107032 = t270657; 
(void)({ const Value t270658 = name_107031; set(self, NM(179), t270658, SITE(178440)); t270658; });
(void)({ Value t270662 = get(self, NM(1393), SITE(178445)); ({ const Value t270661 = ({ const Value t270659 = self; ({ const Value t270660[] = {get(self, NM(601), SITE(178441)), name_107031, get(self, NM(1614), SITE(178442)), get(self, NM(53), SITE(178443))}; invoke(t270659, NM(909), SITE(178444), t270660, uint32_t(4)); }); }); set(t270662, NM(1035), t270661, SITE(178446)); t270661; }); });
(void)({ Value t270664 = get(get(self, NM(1393), SITE(178447)), NM(217), SITE(178448)); ({ const Value t270663 = add(name_107031, Value(chance())); set(t270664, NM(193), t270663, SITE(178449)); t270663; }); });
(void)({ const Value t270665 = get(self, NM(1393), SITE(178450)); ({ const Value t270666[] = {name_107031, here3_107032}; invoke(t270665, NM(2571), SITE(178451), t270666, uint32_t(2)); }); });
return undefined;
}
// feel 172216
Value w20844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107359 = c[0]; 
Value n3_107360 = ({ const Value t272017[] = {made(SHAPE(776), {get(f3_107359, NM(167), SITE(179892))})}; call(G.feelAt_4731, undefined, t272017, uint32_t(1)); }); Value l_107361 = element(G.FEEL_4730, n3_107360); Value x_107362 = ({ Value t272018 = G.FEEL_4730; element(t272018, add(n3_107360, Value(1.0))); }); double up6_107363 = (looseEqual(get(f3_107359, NM(1200), SITE(179895)), null) ? 0.0 : ({ double t272019 = std::floor(num(get(f3_107359, NM(167), SITE(179893)))); (t272019 - std::floor(num(get(f3_107359, NM(1200), SITE(179894))))); }));
return glue({TX(18301), ((up6_107363 > 0.0) ? glue({TX(18302), Value(up6_107363), TX(18075)}) : TX(2)), TX(18303), Value(std::floor(num(get(f3_107359, NM(167), SITE(179896))))), TX(18304), ({ const Value t272020[] = {get(l_107361, NM(397), SITE(179897))}; call(G.h3_5539, undefined, t272020, uint32_t(1)); }), TX(18305), (looseEqual(get(f3_107359, NM(1200), SITE(179898)), null) ? TX(2) : TX(2847)), TX(18306), get(f3_107359, NM(167), SITE(179899)), TX(18307), (looseEqual(get(f3_107359, NM(1200), SITE(179901)), null) ? TX(2) : glue({TX(18308), get(f3_107359, NM(1200), SITE(179900)), TX(18307)})), ({ const Value t272025 = ({ const Value t272023 = ({ const Value t272021 = G.FEEL_4730; ({ const Value t272022[] = {Value(1.0)}; invoke(t272021, NM(211), SITE(179902), t272022, uint32_t(1)); }); }); ({ const Value t272024[] = {Value(function(w20845, "", 1, {}, 2))}; invoke(t272023, NM(16), SITE(179903), t272024, uint32_t(1)); }); }); ({ const Value t272026[] = {TX(2)}; invoke(t272025, NM(17), SITE(179904), t272026, uint32_t(1)); }); }), TX(18309), ({ const Value t272027[] = {get(l_107361, NM(1980), SITE(179905))}; call(G.h3_5539, undefined, t272027, uint32_t(1)); }), TX(2649), (truthy(x_107362) ? glue({TX(18310), get(x_107362, NM(53), SITE(179906)), TX(18311), ({ const Value t272028[] = {({ Value t272032 = ({ const Value t272029 = element(get(x_107362, NM(1980), SITE(179907)), 0.0); invoke(t272029, NM(1979), SITE(179908), nullptr, uint32_t(0)); }); add(t272032, ({ const Value t272030 = get(x_107362, NM(1980), SITE(179909)); ({ const Value t272031[] = {Value(1.0)}; invoke(t272030, NM(211), SITE(179910), t272031, uint32_t(1)); }); })); })}; call(G.h3_5539, undefined, t272028, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(2694)});
}
// function 172218
Value w20845(const Call& c) { (void)c;     Value q2_107364 = c[0]; 
return glue({TX(18312), get(q2_107364, NM(53), SITE(179911)), TX(18313)});
}
// built2 172395
Value w20915(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272495 = ({ const Value t272494 = ({ Value t272490; t272490 = ({ const Value t272493 = ({ const Value t272491 = G.store4_4336; ({ const Value t272492[] = {TX(4802), null}; invoke(t272491, NM(176), SITE(180366), t272492, uint32_t(2)); }); }); if (t272493.none()) goto L272489; get(t272493, NM(1391), SITE(180367)); }); L272489: t272490; }); truthy(t272494) ? t272494 : Value(array()); }); ({ const Value t272496[] = {Value(function(w20916, "", 1, {}, 2))}; invoke(t272495, NM(52), SITE(180368), t272496, uint32_t(1)); }); });
}
// curveOf 172503
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value i_107518 = c[0]; 
Value t_107519 = ({ const Value t272565[] = {i_107518}; call(G.tuneOf_5587, undefined, t272565, uint32_t(1)); }); Value k_107520 = glue({get(t_107519, NM(1913), SITE(180448)), TX(488), get(t_107519, NM(1845), SITE(180449))});
Value s2_107521 = ({ const Value t272566 = G.store4_4336; ({ const Value t272567[] = {add(TX(13839), i_107518), null}; invoke(t272566, NM(176), SITE(180450), t272567, uint32_t(2)); }); });
return (truthy(({ const Value t272568 = s2_107521; !truthy(t272568) ? t272568 : Value(equal(get(s2_107521, NM(193), SITE(180452)), k_107520)); })) ? get(s2_107521, NM(1922), SITE(180451)) : null);
}
// function 172635
Value w20939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272620 = G.fresh3_5598; invoke(t272620, NM(2411), SITE(180516), nullptr, uint32_t(0)); });
}
// function 172831
Value w20960(const Call& c) { (void)c;     Value q2_107557 = c[0]; 
return Value(equal(element(q2_107557, 0.0), Value(3.0)));
}
// nightOf 173559
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value i_107646 = c[0]; 
Value q2_107647 = ({ Value t273276; t273276 = ({ const Value t273277 = G.panels_5695; if (t273277.none()) goto L273275; element(t273277, i_107646); }); L273275: t273276; }); Value c2_107648 = ({ const Value t273283 = ({ Value t273279; t273279 = ({ const Value t273281 = ({ const Value t273280 = q2_107647; if (t273280.none()) goto L273278; get(t273280, NM(74), SITE(181142)); }); ({ const Value t273282[] = {Value(function(w21024, "", 1, {}, 2))}; invoke(t273281, NM(355), SITE(181143), t273282, uint32_t(1)); }); }); L273278: t273279; }); truthy(t273283) ? t273283 : q2_107647; });
return made(SHAPE(2898), {({ const Value t273291 = (({ Value t273290 = ({ Value t273288; t273288 = ({ const Value t273289 = c2_107648; if (t273289.none()) goto L273287; get(t273289, NM(115), SITE(181146)); }); L273287: t273288; }); equal(t273290, ({ 0.0; undefined; })); }) ? ({ Value t273285; t273285 = ({ const Value t273286 = q2_107647; if (t273286.none()) goto L273284; get(t273286, NM(115), SITE(181144)); }); L273284: t273285; }) : get(c2_107648, NM(115), SITE(181145))); truthy(t273291) ? t273291 : null; }), ({ const Value t273301 = ({ const Value t273300 = ({ Value t273293; t273293 = ({ const Value t273295 = ({ const Value t273294 = c2_107648; if (t273294.none()) goto L273292; get(t273294, NM(2557), SITE(181147)); }); if (t273295.none()) goto L273292; element(t273295, 0.0); }); L273292: t273293; }); truthy(t273300) ? t273300 : ({ Value t273297; t273297 = ({ const Value t273299 = ({ const Value t273298 = q2_107647; if (t273298.none()) goto L273296; get(t273298, NM(2557), SITE(181148)); }); if (t273299.none()) goto L273296; element(t273299, 0.0); }); L273296: t273297; }); }); truthy(t273301) ? t273301 : null; })});
}
// noLamps 173564
Value w21025(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5594 || (!less(get(get(G.host3_5560, NM(939), SITE(181150)), NM(1394), SITE(181151)), Value(0.0), 1) && ({ ({ const Value t273302[] = {TX(18476), TX(2), Value(1400.0)}; call(G.say3_6970, undefined, t273302, uint32_t(3)); }); (true); }))));
}
// function 173680
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273382 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t273382) ? t273382 : Value(!truthy(call(G.burnable_5719, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273380 = G.host3_5560; ({ const Value t273381[] = {TX(3036)}; invoke(t273380, NM(2317), SITE(181233), t273381, uint32_t(1)); }); }) : call(G.aDown_5716, undefined, nullptr, uint32_t(0)));
}
// main 174216
Value w21186(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274081 = 1.0; set(G.S36_5579, NM(422), Value(t274081), SITE(181917)); t274081; });
(void)({ const Value t274082 = G.RESET_5815; invoke(t274082, NM(2327), SITE(181918), nullptr, uint32_t(0)); });
(void)({ const double t274083 = 2.0; set(G.S36_5579, NM(337), Value(t274083), SITE(181919)); t274083; });
(void)({ const Value t274084[] = {made(SHAPE(2902), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5810, undefined, t274084, uint32_t(1)); });
(void)({ const Value t274085[] = {made(SHAPE(2903), {({ Obj* t274086 = object(4); copyInto(t274086, get(G.S36_5579, NM(1034), SITE(181920))); t274086->put(NM(865), Value(0.0)); t274086->put(NM(4056), Value(0.0)); t274086->put(NM(4057), Value(0.0)); Value{t274086}; }), ({ Obj* t274087 = object(2); copyInto(t274087, get(G.S36_5579, NM(2361), SITE(181921))); copyInto(t274087, ({ const Value t274088[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274088, uint32_t(2)); })); Value{t274087}; })})}; call(G.put5_5810, undefined, t274085, uint32_t(1)); });
for (Walk t274089(listed({TX(14221), TX(14219), TX(1763), TX(14224)})); t274089.next();) { Value k_107825 = t274089.now();
(void)({ const Value t274090 = G.tour_5823; ({ const Value t274091[] = {k_107825, element(G.TOUR_4520, k_107825)}; invoke(t274090, NM(448), SITE(181922), t274091, uint32_t(2)); }); });
}
(void)({ const Value t274092 = G.tour_5823; invoke(t274092, NM(371), SITE(181923), nullptr, uint32_t(0)); });
(void)f6023();
(void)f6015(undefined);
(void)f6058();
return undefined;
}
// function 174250
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value k_107835 = c[0]; 
return Value(({ Value t274156 = element(get(G.S36_5579, NM(588), SITE(181975)), k_107835); equal(t274156, element(G.MIX3_5575, k_107835)); }));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w60, "flow.js:11 function"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)w445, "road.js:211 function"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)w2206, "roadview.js:739 function"},
{(const void*)f2253, "roadview.js:188 seaRaw"},
{(const void*)f2408, "nevadaview.js:101 relief"},
{(const void*)w2420, "nevadaview.js:119 function"},
{(const void*)f2426, "nevadaview.js:129 wash2"},
{(const void*)f2430, "nevadaview.js:130 flush2"},
{(const void*)f2498, "nevadaland.js:126 great"},
{(const void*)w2543, "nevadacanyon.js:39 function"},
{(const void*)f2684, "africamarket.js:64 word3"},
{(const void*)w2809, "asiaplaces.js:91 function"},
{(const void*)f2852, "africaplaces.js:69 capehouse"},
{(const void*)w2920, "floridaview.js:307 function"},
{(const void*)w2937, "floridaview.js:342 function"},
{(const void*)f3043, "mooncity.js:29 towers"},
{(const void*)w3054, "mooncity.js:42 function"},
{(const void*)f3159, "mooncity.js:172 r"},
{(const void*)w3229, "mooncity.js:247 paint"},
{(const void*)f3266, "moonlockview.js:51 live"},
{(const void*)f3330, "dreamview.js:36 span7"},
{(const void*)f3337, "dreamview.js:51 r"},
{(const void*)f3439, "japantokyo.js:76 slimtower"},
{(const void*)w3489, "japantokyo.js:165 function"},
{(const void*)f3660, "coarse.js:33 crowns"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)w4162, "meet.js:10 blind"},
{(const void*)w4175, "meet.js:42 function"},
{(const void*)w4216, "meet.js:111 function"},
{(const void*)f4268, "tokyo.js:42 r"},
{(const void*)f4419, "solid.js:57 uR"},
{(const void*)w4487, "solid.js:90 function"},
{(const void*)f4537, "solid.js:143 see3"},
{(const void*)f4692, "fork.js:12 fork"},
{(const void*)f4694, "fork.js:14 col"},
{(const void*)w4723, "crash.js:132 function"},
{(const void*)w4762, "ground.js:28 function"},
{(const void*)w4828, "builder.js:90 function"},
{(const void*)f4871, "builder.js:18 worthOf"},
{(const void*)w4958, "story.js:550 function"},
{(const void*)w5006, "career.js:352 function"},
{(const void*)w5042, "career.js:422 function"},
{(const void*)w5088, "career.js:699 function"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)f5125, "career.js:783 drop3"},
{(const void*)f5130, "career.js:802 memory"},
{(const void*)w5148, "career.js:854 function"},
{(const void*)w5241, "shoprudy.js:15 function"},
{(const void*)f5323, "shopunder.js:15 down3"},
{(const void*)w5332, "shopunder.js:28 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5441, "shopdrive.js:33 function"},
{(const void*)f5478, "shophome.js:13 plan7"}, {(const void*)w5478, "shophome.js:13 plan7"},
{(const void*)w5527, "shophome.js:67 function"},
{(const void*)w5543, "shophome.js:110 function"},
{(const void*)w5565, "shopshed.js:119 shedV10"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5585, "shopshed.js:138 function"},
{(const void*)f5646, "shopshed.js:223 x"},
{(const void*)w5751, "shoppaint.js:47 function"},
{(const void*)w5770, "shopacts.js:31 function"},
{(const void*)w5826, "shopacts.js:105 function"},
{(const void*)w5865, "shoplife.js:72 function"},
{(const void*)w5951, "shopbig.js:43 function"},
{(const void*)f6012, "main.js:48 describe"}, {(const void*)w6012, "main.js:48 describe"},
{(const void*)w6108, "clocks.js:1 LEAST"},
{(const void*)w6130, "tune.js:28 tankOf"},
{(const void*)w6196, "draw.js:183 function"},
{(const void*)w6440, "swaps.js:420 kitOf"},
{(const void*)w6490, "dials.js:95 crackle"},
{(const void*)w6514, "dials.js:137 ticks"},
{(const void*)w6538, "dials.js:161 back"},
{(const void*)w6661, "dials.js:414 live"},
{(const void*)w6723, "dials.js:523 function"},
{(const void*)w6731, "dials.js:541 function"},
{(const void*)w6848, "clocks.js:249 function"},
{(const void*)w7010, "motion.js:142 glint"},
{(const void*)w7025, "built.js:30 begins"},
{(const void*)w7077, "germanykit.js:41 run"},
{(const void*)w7276, "germanydom.js:93 oldmarket"},
{(const void*)f7317, "alpsview.js:63 sag"},
{(const void*)f7332, "alpsview.js:78 foot8"}, {(const void*)w7332, "alpsview.js:78 foot8"},
{(const void*)w7469, "germanysights.js:150 function"},
{(const void*)w7476, "germanysights.js:169 function"},
{(const void*)w7543, "germanyland.js:111 shade"},
{(const void*)w7557, "germanyland.js:166 dug"},
{(const void*)w7599, "germanylittles.js:13 heap"},
{(const void*)w7615, "germanylittles.js:50 beergarden"},
{(const void*)w7727, "roadcars.js:86 bags"},
{(const void*)w7744, "roadhorn.js:26 yard"},
{(const void*)w7757, "roadhorn.js:67 function"},
{(const void*)w7765, "roaddrivers.js:80 constructor"},
{(const void*)f7786, "roadfast.js:49 put6"},
{(const void*)w8038, "figure.js:12 cross"},
{(const void*)w8345, "roadstop.js:61 lampOn"},
{(const void*)g8546, "stationplays.js:109 function"}, {(const void*)w8546, "stationplays.js:109 function"},
{(const void*)w8580, "stationlife.js:17 hx4"},
{(const void*)g8595, "stationlife.js:54 shop"}, {(const void*)w8595, "stationlife.js:54 shop"},
{(const void*)g8619, "stationlife.js:96 wait"}, {(const void*)w8619, "stationlife.js:96 wait"},
{(const void*)w8674, "stationlife.js:155 function"},
{(const void*)w8683, "stationlife.js:173 wide"},
{(const void*)w8689, "stationlife.js:176 function"},
{(const void*)w8703, "stationlife.js:189 room_"},
{(const void*)w8730, "stationlife.js:219 one"},
{(const void*)w8740, "stationlife.js:228 function"},
{(const void*)w8810, "stationlife.js:266 kite"},
{(const void*)w8903, "paint.js:77 draw"},
{(const void*)w8913, "paint.js:83 draw"},
{(const void*)w8934, "carpipes.js:18 function"},
{(const void*)w8994, "carart.js:1336 function"},
{(const void*)w9066, "shopthings.js:1 mix"},
{(const void*)w9097, "roadage.js:51 h"},
{(const void*)f9136, "roadage.js:90 far7"}, {(const void*)w9136, "roadage.js:90 far7"},
{(const void*)w9156, "roadage.js:119 function"},
{(const void*)w9253, "leaf.js:5 wipe"},
{(const void*)w9275, "clouds.js:136 ask"},
{(const void*)w9345, "wild.js:39 launch"},
{(const void*)w9434, "weatherview.js:63 function"},
{(const void*)f9470, "weatherview.js:144 wrap2"},
{(const void*)w9719, "light.js:194 function"},
{(const void*)w9755, "roadview.js:95 cuts"},
{(const void*)w9775, "roadview.js:118 function"},
{(const void*)w9816, "alpssights.js:33 romanchurch"},
{(const void*)w9890, "alpsvillage.js:26 function"},
{(const void*)w10062, "alps.js:35 species"},
{(const void*)w10196, "nevadaview.js:268 coyote"},
{(const void*)w10202, "nevadaview.js:272 vultures"},
{(const void*)w10278, "nevadaland.js:31 tamarisk"},
{(const void*)w10425, "nevadasights.js:62 fountains"},
{(const void*)w10433, "nevadasights.js:75 school"},
{(const void*)w10441, "nevadasights.js:81 function"},
{(const void*)w10574, "nevadalittles.js:78 showgirls"},
{(const void*)w10606, "nevadalittles.js:116 aspencarving"},
{(const void*)w10669, "nevadacity.js:5 kit4"},
{(const void*)f10723, "nevadacity.js:110 h4"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10848, "africalittles.js:34 giraffes"},
{(const void*)w10931, "africalittles.js:98 function"},
{(const void*)f11030, "africaview.js:164 lit6"},
{(const void*)f11100, "africamarket.js:33 pot"},
{(const void*)w11159, "asiaview.js:38 blob2"},
{(const void*)w11201, "asiaview.js:209 function"},
{(const void*)w11331, "asiaplaces.js:159 function"},
{(const void*)w11446, "africaplaces.js:126 fishercots"},
{(const void*)w11553, "africa.js:14 function"},
{(const void*)w11640, "asiabazaar.js:32 function"},
{(const void*)w11661, "asiabazaar.js:57 function"},
{(const void*)w11707, "asia.js:56 species"},
{(const void*)w11772, "floridaview.js:137 pier"},
{(const void*)w11908, "floridaview.js:297 pondfountain"},
{(const void*)w11961, "floridaplaces.js:151 function"},
{(const void*)f11991, "floridaplaces.js:181 f3"},
{(const void*)w11993, "floridaplaces.js:185 oysterdock"},
{(const void*)w12015, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12217, "moonlock.js:29 stateOf"},
{(const void*)w12236, "moonplace.js:35 airNow"},
{(const void*)w12313, "moontown.js:36 campus"},
{(const void*)w12333, "moontown.js:56 slide"},
{(const void*)w12409, "mooncity.js:16 domePlace"},
{(const void*)w12480, "moonlockview.js:13 seen"},
{(const void*)f12570, "moonstation.js:66 H6"}, {(const void*)w12570, "moonstation.js:66 H6"},
{(const void*)w12603, "dreamview.js:63 add6"},
{(const void*)w12622, "dreamview.js:118 bigdig"},
{(const void*)w12686, "japankit.js:15 himawari"},
{(const void*)w12855, "japanplaces.js:29 greenhouses"},
{(const void*)w13107, "japan.js:18 open6"},
{(const void*)w13153, "track.js:40 unbow"},
{(const void*)w13162, "stamps.js:19 paint"},
{(const void*)w13228, "rails.js:23 at"},
{(const void*)w13260, "rails.js:78 lamp8"},
{(const void*)w13441, "sites.js:277 up"},
{(const void*)w13442, "sites.js:277 build"},
{(const void*)w13457, "alive.js:11 function"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)w13706, "moon.js:161 o"},
{(const void*)f13733, "moon.js:173 left"},
{(const void*)w14176, "scene.js:274 beside"},
{(const void*)w14198, "scene.js:310 throws"},
{(const void*)w14237, "sky.js:38 function"},
{(const void*)w14244, "sky.js:61 function"},
{(const void*)w14286, "pen.js:46 pipe"},
{(const void*)w14376, "traffic.js:161 spare"},
{(const void*)w14395, "traffic.js:208 discs"},
{(const void*)w14509, "traffic.js:402 lamps"},
{(const void*)w14515, "traffic.js:411 nose"},
{(const void*)w14556, "traffic.js:471 nose"},
{(const void*)w14602, "traffic.js:556 rear"},
{(const void*)w14726, "eight.js:270 bonnet"},
{(const void*)w14769, "v12.js:88 draw"},
{(const void*)w14801, "young.js:32 limb4"},
{(const void*)w14811, "young.js:48 second"},
{(const void*)w14836, "young.js:363 dash"},
{(const void*)w14914, "street.js:207 draw"},
{(const void*)f14923, "street.js:292 g"},
{(const void*)w14949, "street.js:505 function"},
{(const void*)w15028, "icons.js:664 rear"},
{(const void*)w15256, "out.js:6 unit"},
{(const void*)w15278, "out.js:29 function"},
{(const void*)w15295, "out.js:52 aero"},
{(const void*)w15320, "maker.js:14 constructor"},
{(const void*)w15376, "ride.js:1 Ride"},
{(const void*)w15431, "moonview.js:72 function"},
{(const void*)w15453, "folk.js:26 function"},
{(const void*)w15492, "others.js:40 function"},
{(const void*)f15523, "fall.js:36 h4"},
{(const void*)w15574, "view.js:29 wire"},
{(const void*)w15606, "view.js:75 function"},
{(const void*)w15633, "view.js:136 function"},
{(const void*)w15736, "eight.js:74 after"},
{(const void*)w15764, "cars3.js:20 door"},
{(const void*)w15778, "cars2.js:47 door"},
{(const void*)w15863, "heat.js:6 paper"},
{(const void*)f16006, "scene.js:531 gone2"},
{(const void*)w16058, "scene.js:682 flames"},
{(const void*)f16090, "crash.js:95 P14"},
{(const void*)w16221, "profile.js:12 now"},
{(const void*)w16245, "garage.js:31 at14"},
{(const void*)w16287, "garage.js:87 saw"},
{(const void*)w16348, "crowd.js:213 play"},
{(const void*)w16425, "surroundlife.js:21 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16695, "surround.js:94 function"},
{(const void*)w16720, "surround.js:120 function"},
{(const void*)w16926, "station.js:148 hush"},
{(const void*)w16947, "station.js:188 function"},
{(const void*)w17024, "announcer.js:50 drop"},
{(const void*)w17093, "announcer.js:110 reply"},
{(const void*)w17151, "stage.js:110 stand"},
{(const void*)w17315, "roaddock.js:19 constructor"},
{(const void*)w17358, "tour.js:24 goTo"},
{(const void*)w17408, "tour.js:118 guide"},
{(const void*)w17442, "tour.js:202 level2"},
{(const void*)w17466, "tilt.js:15 function"},
{(const void*)w17520, "rumble.js:11 hit"},
{(const void*)w17570, "story.js:82 none"},
{(const void*)w17646, "story.js:228 tease"},
{(const void*)w17778, "story.js:437 log"},
{(const void*)w17809, "story.js:507 function"},
{(const void*)w17842, "career.js:79 useNames"},
{(const void*)w17844, "career.js:79 the"},
{(const void*)w17854, "career.js:92 kindsFor"},
{(const void*)w18077, "career.js:503 ok"},
{(const void*)w18138, "career.js:586 drove"},
{(const void*)w18155, "career.js:602 function"},
{(const void*)w18428, "careerrun.js:25 race"},
{(const void*)w18495, "shoprudy.js:61 function"},
{(const void*)w18511, "shoprudy.js:67 function"},
{(const void*)w18573, "shopmarta.js:38 function"},
{(const void*)w18655, "shopollie.js:5 S17"},
{(const void*)w18677, "shopollie.js:45 face3"},
{(const void*)w18748, "shopollie.js:148 function"},
{(const void*)w18763, "shopollie.js:178 at"},
{(const void*)w18846, "shopdrive.js:1 state"},
{(const void*)w18895, "shophome.js:8 homeOf"},
{(const void*)w18932, "shophome.js:80 function"},
{(const void*)w18950, "shophome.js:93 function"},
{(const void*)w19049, "shopshed.js:52 function"},
{(const void*)w19065, "shopshed.js:58 function"},
{(const void*)w19079, "shopshed.js:80 plan"},
{(const void*)w19098, "shopshed.js:101 function"},
{(const void*)w19151, "shopshed.js:211 fumes2"},
{(const void*)w19163, "shoppaint.js:22 function"},
{(const void*)w19166, "shoppaint.js:23 function"},
{(const void*)w19205, "shoplife.js:20 function"},
{(const void*)w19251, "shoplife.js:32 function"},
{(const void*)w19320, "shoplife.js:57 function"},
{(const void*)g19368, "shopsound.js:29 load"}, {(const void*)w19368, "shopsound.js:29 load"},
{(const void*)w19401, "shop.js:10 VOICE3"},
{(const void*)w19430, "shop.js:48 function"},
{(const void*)w19578, "shopdeal.js:50 function"},
{(const void*)w19621, "shopbig.js:48 function"},
{(const void*)w19654, "shopfilm.js:37 function"},
{(const void*)w19855, "firstevening.js:172 heap"},
{(const void*)w19932, "tin.js:92 function"},
{(const void*)w19934, "tin.js:97 function"},
{(const void*)w19945, "tin.js:108 function"},
{(const void*)w19971, "lastweek.js:52 function"},
{(const void*)w20209, "weekcard.js:193 function"},
{(const void*)w20236, "storyart.js:18 LOOK7"},
{(const void*)w20349, "storyart.js:104 live"},
{(const void*)w20445, "storyart.js:148 function"},
{(const void*)w20446, "storyart.js:148 function"},
{(const void*)w20456, "storyart.js:163 boards10"},
{(const void*)w20461, "storyart.js:166 helmet2"},
{(const void*)w20645, "storyart.js:246 function"},
{(const void*)w20648, "storyart.js:249 since"},
{(const void*)w20670, "storyview.js:35 card"},
{(const void*)w20679, "storyview.js:49 scene"},
{(const void*)w20844, "careerview.js:232 feel"},
{(const void*)w20845, "careerview.js:234 function"},
{(const void*)w20915, "main.js:21 built2"},
{(const void*)w20929, "main.js:44 curveOf"},
{(const void*)w20939, "main.js:85 function"},
{(const void*)w20960, "main.js:128 function"},
{(const void*)w21023, "main.js:270 nightOf"},
{(const void*)w21025, "main.js:271 noLamps"},
{(const void*)w21043, "main.js:286 function"},
{(const void*)w21186, "main.js:407 main"},
{(const void*)w21203, "main.js:411 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
