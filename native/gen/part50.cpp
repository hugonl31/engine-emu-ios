#include "game.hpp"
// function 12081
Value w201(const Call& c) { (void)c;     Value R3_8607 = c[0]; 
return Value((truthy(get(R3_8607, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// r 13361
Value f238(double n3_8925, Value o_8906) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8906, NM(106), SITE(2044)), Value(n3_8925)}; call(G.hash_224, undefined, t3209, uint32_t(2)); });
}
// r 14927
Value f251(double n3_9021, Value world_9001, Box* i_9011) { Globals& G = *now_; 
return ({ const Value t3442[] = {get(world_9001, NM(106), SITE(2211)), Value((940.0 + n3_9021)), i_9011->v}; call(G.hash_224, undefined, t3442, uint32_t(3)); });
}
// X 16859
Value f275(Value a2_9222, Value x_9194, Value m3_9196) { 
return add(x_9194, Value((num(a2_9222) * num(m3_9196))));
}
Value w275(const Call& c) { (void)c; const Value x_9194 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f275(c[0], x_9194, m3_9196)); }
// follow 22127
Value f502(Value T4_10553, Value o_10554, Value dt_10555) { Globals& G = *now_; 
Value p_10556 = ({ const Value t6561[] = {o_10554}; call(G.partsOf_787, undefined, t6561, uint32_t(1)); }); double y_10557 = (-(num(({ const Value t6562 = get(T4_10553, NM(4), SITE(4398)); ({ const Value t6563[] = {get(o_10554, NM(77), SITE(4399)), get(o_10554, NM(53), SITE(4400)), get(o_10554, NM(114), SITE(4401))}; invoke(t6562, NM(108), SITE(4402), t6563, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6572 = ({ const Value t6565 = o_10554; Value t6564 = get(t6565, NM(608), SITE(4403)); if (!truthy(t6564)) { t6564 = Value(object()); set(t6565, NM(608), t6564, SITE(4404)); } t6564; }); Value t6573 = get(o_10554, NM(77), SITE(4405)); Value t6574 = get(o_10554, NM(114), SITE(4406)); double t6575 = (0.28 * num((truthy(p_10556) ? get(element(p_10556, 0.0), NM(58), SITE(4407)) : get(o_10554, NM(58), SITE(4408))))); Value t6576 = ({ const Value t6566 = G.TWO_785; ({ const Value t6567[] = {get(o_10554, NM(135), SITE(4409))}; invoke(t6566, NM(57), SITE(4410), t6567, uint32_t(1)); }); }); f501(t6572, t6573, Value(y_10557), t6574, t6575, dt_10555, 0.0, Value(0.0), t6576, ({ const Value t6571 = ({ Value t6569; t6569 = ({ const Value t6570 = p_10556; if (t6570.none()) goto L6568; element(t6570, 1.0); }); L6568: t6569; }); truthy(t6571) ? t6571 : null; })); });
return get(o_10554, NM(608), SITE(4411));
}
// sketch 24466
Value f507(Value c2_10577, Value name_10578, Value x_10579, Value y_10580, Value m3_10581, Value o_10582) { Globals& G = *now_; if (missing(o_10582)) o_10582 = Value(object()); 
Value q2_10583 = element(G.LIFE_832, name_10578);
if (!truthy(q2_10583)) {
return undefined;
}
(void)({ const Value t6608 = c2_10577; invoke(t6608, NM(31), SITE(4457), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10582, NM(609), SITE(4458)), null)) {
(void)({ const Value t6609 = c2_10577; const Value t6611 = get(t6609, NM(45), SITE(4459)); const double t6612 = (num(t6611) * num(get(o_10582, NM(609), SITE(4460)))); set(t6609, NM(45), Value(t6612), SITE(4461)); t6612; });
}
(void)({ const Value t6613 = c2_10577; ({ const Value t6614[] = {x_10579, y_10580}; invoke(t6613, NM(180), SITE(4462), t6614, uint32_t(2)); }); });
if (truthy(get(o_10582, NM(169), SITE(4463)))) {
(void)({ const Value t6615 = c2_10577; ({ const Value t6616[] = {Value((-num(get(o_10582, NM(169), SITE(4464)))))}; invoke(t6615, NM(556), SITE(4465), t6616, uint32_t(1)); }); });
}
(void)({ const Value t6617 = c2_10577; ({ const Value t6618[] = {Value((num(({ const Value t6619 = get(o_10582, NM(114), SITE(4466)); truthy(t6619) ? t6619 : Value(1.0); })) * num(m3_10581))), Value((-num(m3_10581)))}; invoke(t6617, NM(155), SITE(4467), t6618, uint32_t(2)); }); });
(void)({ const Value t6620 = TX(82); set(c2_10577, NM(156), t6620, SITE(4468)); t6620; });
(void)({ const Value t6621 = get(o_10582, NM(48), SITE(4469)); set(c2_10577, NM(158), t6621, SITE(4470)); t6621; });
(void)({ const Value t6622 = get(o_10582, NM(161), SITE(4471)); set(c2_10577, NM(25), t6622, SITE(4472)); t6622; });
double w_10584 = (num(({ const Value t6623 = get(o_10582, NM(4), SITE(4473)); truthy(t6623) ? t6623 : Value(1.1); })) / num(m3_10581));
(void)({ const double t6624 = w_10584; set(c2_10577, NM(162), Value(t6624), SITE(4474)); t6624; });
if (truthy(get(q2_10583, NM(96), SITE(4475)))) {
{
(void)({ const Value t6625 = c2_10577; ({ const Value t6626[] = {get(q2_10583, NM(96), SITE(4476))}; invoke(t6625, NM(161), SITE(4477), t6626, uint32_t(1)); }); });
(void)({ const Value t6627 = c2_10577; ({ const Value t6628[] = {get(q2_10583, NM(96), SITE(4478))}; invoke(t6627, NM(163), SITE(4479), t6628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10583, NM(183), SITE(4480)))) {
{
(void)({ const Value t6629 = c2_10577; const Value t6631 = get(t6629, NM(45), SITE(4481)); const double t6632 = (num(t6631) * 0.85); set(t6629, NM(45), Value(t6632), SITE(4482)); t6632; });
(void)({ const double t6633 = (w_10584 * 0.75); set(c2_10577, NM(162), Value(t6633), SITE(4483)); t6633; });
(void)({ const Value t6634 = c2_10577; ({ const Value t6635[] = {get(q2_10583, NM(183), SITE(4484))}; invoke(t6634, NM(163), SITE(4485), t6635, uint32_t(1)); }); });
}
}
(void)({ const Value t6636 = c2_10577; invoke(t6636, NM(38), SITE(4486), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// t 24549
Value f514(Value q2_10656, Value mixc16_10621, Value L3_10622, Value air_10630) { 
return ({ const Value t6922[] = {({ const Value t6923 = L3_10622; ({ const Value t6924[] = {q2_10656}; invoke(t6923, NM(267), SITE(4729), t6924, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4730)), air_10630}; call(mixc16_10621, undefined, t6922, uint32_t(3)); });
}
// dipped 24754
double f519(double a2_10749, double b_10750, double v_10751, Value gap3_10752) { Globals& G = *now_; if (missing(gap3_10752)) gap3_10752 = Value(0.55); 
if ((a2_10749 < 0.1)) {
return 0.0;
}
double c2_10753 = (b_10750 - (0.05 * a2_10749)); Value w_10754 = add(add(gap3_10752, Value(0.55)), Value((((c2_10753 > 0.0) ? 0.2 : 0.15) * a2_10749))); Value k_10755 = add(add(gap3_10752, Value(1.3)), Value((0.42 * a2_10749))); double e_10756 = ({ double t6985 = (0.76 * std::exp((((-c2_10753) * c2_10753) / (num(w_10754) * num(w_10754))))); (t6985 + (0.24 * std::exp((((-b_10750) * b_10750) / (num(k_10755) * num(k_10755)))))); }); double u_10757 = ((v_10751 + (0.01 * a2_10749)) - (0.1 * num(({ const Value t6986[] = {Value((b_10750 - (0.02 * a2_10749))), Value(0.0), Value((0.1 * a2_10749))}; call(G.clamp4_220, undefined, t6986, uint32_t(3)); }))));
return ({ double t6993 = ({ double t6991 = (e_10756 * ({ double t6989 = (0.64 * num(({ const Value t6987[] = {Value(a2_10749), Value(0.0), Value(2.2)}; call(G.ease_223, undefined, t6987, uint32_t(3)); }))); (t6989 + (0.36 * num(({ const Value t6988[] = {Value(a2_10749), Value(3.0), Value(15.0)}; call(G.ease_223, undefined, t6988, uint32_t(3)); })))); })); (t6991 * std::exp(((-Jmax(0.0, (a2_10749 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6990[] = {Value((b_10750 / a2_10749)), Value(0.0), Value(0.1)}; call(G.ease_223, undefined, t6990, uint32_t(3)); }))))))); }); (t6993 * (1.0 - num(({ const Value t6992[] = {Value(u_10757), Value((-0.03)), Value((0.12 + (0.012 * a2_10749)))}; call(G.ease_223, undefined, t6992, uint32_t(3)); })))); });
}
// cane 25753
Value w601(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7952 = listed({listed({Value((num(x_10985) - 0.04)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.07)), Value(0.02)})}); f556(t7952, 0.028, ({ const Value t7951[] = {TX(383)}; call(tint4_10977, undefined, t7951, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// near13 29572
bool f763(Value v_12135, double r_12136, Value p_12124) { Globals& G = *now_; 
return less(({ const Value t12102[] = {Value((num(v_12135) - num(get(p_12124, NM(864), SITE(7777)))))}; call(G.abs5_1042, undefined, t12102, uint32_t(1)); }), Value(r_12136), 0);
}
// function 32173
Value w1027(const Call& c) { (void)c;   const Value S37_13118 = c.fn->held_()[0]; const Value s2_13119 = c.fn->held_()[1];  Value c2_13123 = c[0]; Value i_13124 = c[1]; 
return ({ const Value t15561 = c2_13123; ({ const Value t15562[] = {Value(({ Value t15563 = get(S37_13118, NM(7), SITE(9954)); (num(t15563) - ((num(s2_13119) * num(i_13124)) * 0.3)); })), get(c2_13123, NM(108), SITE(9955)), made(SHAPE(181), {Value(0.6)})}; invoke(t15561, NM(918), SITE(9956), t15562, uint32_t(3)); }); });
}
// function 32400
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13201 = c[0]; 
Value a2_13202 = ({ const Value t16055 = S37_13201; ({ const Value t16056[] = {TX(718), TX(12)}; invoke(t16055, NM(920), SITE(10298), t16056, uint32_t(2)); }); }); Value b_13203 = ({ const Value t16057 = S37_13201; ({ const Value t16058[] = {TX(912), TX(9)}; invoke(t16057, NM(920), SITE(10299), t16058, uint32_t(2)); }); }); Value t_13204 = ({ const Value t16059 = S37_13201; ({ const Value t16060[] = {TX(1044), add(get(S37_13201, NM(7), SITE(10300)), Value(0.5)), add(get(S37_13201, NM(108), SITE(10301)), Value(0.03)), made(SHAPE(189), {TX(382)})}; invoke(t16059, NM(927), SITE(10302), t16060, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16061 = S37_13201; ({ const Value t16062[] = {({ const Value t16063 = a2_13202; ({ const Value t16064[] = {Value((num(get(S37_13201, NM(7), SITE(10303))) - 0.1)), get(S37_13201, NM(108), SITE(10304))}; invoke(t16063, NM(918), SITE(10305), t16064, uint32_t(2)); }); }), ({ const Value t16065 = b_13203; ({ const Value t16066[] = {add(get(S37_13201, NM(7), SITE(10306)), Value(0.5)), get(S37_13201, NM(108), SITE(10307))}; invoke(t16065, NM(918), SITE(10308), t16066, uint32_t(2)); }); })}; invoke(t16061, NM(270), SITE(10309), t16062, uint32_t(2)); }); })});
(void)({ const double t16067 = (-1.0); set(b_13203, NM(114), Value(t16067), SITE(10310)); t16067; });
(void)({ const Value t16069 = ({ const Value t16068 = TX(866); set(b_13203, NM(113), t16068, SITE(10311)); t16068; }); set(b_13203, NM(458), t16069, SITE(10312)); t16069; });
(void)({ const double t16070 = 1.0; set(a2_13202, NM(114), Value(t16070), SITE(10313)); t16070; });
{ double i_13205 = 0.0;
for (; (i_13205 < 4.0); (i_13205 = (i_13205 + 1.0))) {
{
(void)(co_await Each{({ const Value t16072 = S37_13201; ({ const Value t16073[] = {({ const Value t16074 = a2_13202; ({ const Value t16075[] = {TX(789), Value(5.0), made(SHAPE(104), {TX(781)})}; invoke(t16074, NM(922), SITE(10314), t16075, uint32_t(3)); }); }), ({ const Value t16076 = b_13203; ({ const Value t16077[] = {({ const Value t16078 = S37_13201; ({ const Value t16079[] = {TX(866), TX(1010)}; invoke(t16078, NM(919), SITE(10315), t16079, uint32_t(2)); }); }), Value(5.0), made(SHAPE(104), {TX(693)})}; invoke(t16076, NM(922), SITE(10316), t16077, uint32_t(3)); }); })}; invoke(t16072, NM(270), SITE(10317), t16073, uint32_t(2)); }); })});
}
} }
(void)({ const double t16080 = 0.0; set(b_13203, NM(458), Value(t16080), SITE(10318)); t16080; });
(void)({ const Value t16081 = S37_13201; ({ const Value t16082[] = {TX(951), Value((-24.0)), b_13203}; invoke(t16081, NM(902), SITE(10319), t16082, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16083 = S37_13201; ({ const Value t16084[] = {({ const Value t16085 = a2_13202; ({ const Value t16086[] = {TX(816), Value(2.0)}; invoke(t16085, NM(922), SITE(10320), t16086, uint32_t(2)); }); }), ({ const Value t16087 = b_13203; ({ const Value t16088[] = {TX(180), Value(1.0)}; invoke(t16087, NM(922), SITE(10321), t16088, uint32_t(2)); }); })}; invoke(t16083, NM(270), SITE(10322), t16084, uint32_t(2)); }); })});
(void)({ const bool t16089 = true; set(t_13204, NM(928), Value(t16089), SITE(10323)); t16089; });
(void)(co_await Each{({ const Value t16090 = S37_13201; ({ const Value t16091[] = {({ const Value t16092 = a2_13202; ({ const Value t16093[] = {Value((-1.0))}; invoke(t16092, NM(924), SITE(10324), t16093, uint32_t(1)); }); }), ({ const Value t16094 = b_13203; ({ const Value t16095[] = {Value(1.0)}; invoke(t16094, NM(924), SITE(10325), t16095, uint32_t(1)); }); })}; invoke(t16090, NM(270), SITE(10326), t16091, uint32_t(2)); }); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32488
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12849 = c.fn->held_()[0]; Value S37_13235 = c[0]; 
Value l_13236 = ({ const Value t16278 = listed({Value(0.0), Value(1.0)}); ({ const Value t16279[] = {Value(function(w1081, "", 1, {S37_13235, KIMONO_12849}, 2))}; invoke(t16278, NM(16), SITE(10438), t16279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16280 = S37_13235; ({ const Value t16281[] = {({ const Value t16282 = element(l_13236, 0.0); ({ const Value t16283[] = {add(get(S37_13235, NM(7), SITE(10439)), Value(0.5)), get(S37_13235, NM(108), SITE(10440))}; invoke(t16282, NM(918), SITE(10441), t16283, uint32_t(2)); }); }), ({ const Value t16284 = element(l_13236, 1.0); ({ const Value t16285[] = {Value((num(get(S37_13235, NM(7), SITE(10442))) - 0.5)), get(S37_13235, NM(108), SITE(10443))}; invoke(t16284, NM(918), SITE(10444), t16285, uint32_t(2)); }); })}; invoke(t16280, NM(270), SITE(10445), t16281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16286 = element(l_13236, 0.0); ({ const Value t16287[] = {TX(620), Value(3.0)}; invoke(t16286, NM(922), SITE(10446), t16287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16288 = S37_13235; ({ const Value t16289[] = {({ const Value t16290 = element(l_13236, 0.0); ({ const Value t16291[] = {TX(991), Value(4.0)}; invoke(t16290, NM(922), SITE(10447), t16291, uint32_t(2)); }); }), ({ const Value t16292 = element(l_13236, 1.0); ({ const Value t16293[] = {TX(959), Value(4.0)}; invoke(t16292, NM(922), SITE(10448), t16293, uint32_t(2)); }); })}; invoke(t16288, NM(270), SITE(10449), t16289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16294[] = {S37_13235, element(l_13236, 0.0), element(l_13236, 1.0), Value(8.0)}; call(G.chat_6073, undefined, t16294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16295 = S37_13235; ({ const Value t16296[] = {({ const Value t16297 = element(l_13236, 0.0); ({ const Value t16298[] = {Value(1.0)}; invoke(t16297, NM(924), SITE(10450), t16298, uint32_t(1)); }); }), ({ const Value t16299 = element(l_13236, 1.0); ({ const Value t16300[] = {Value(1.0)}; invoke(t16299, NM(924), SITE(10451), t16300, uint32_t(1)); }); })}; invoke(t16295, NM(270), SITE(10452), t16296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32808
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13334 = c[0]; 
Value a2_13335 = ({ const Value t17019 = S37_13334; ({ const Value t17020[] = {TX(718), TX(12)}; invoke(t17019, NM(920), SITE(10900), t17020, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17021 = a2_13335; ({ const Value t17022[] = {get(S37_13334, NM(7), SITE(10901)), get(S37_13334, NM(108), SITE(10902))}; invoke(t17021, NM(918), SITE(10903), t17022, uint32_t(2)); }); })});
(void)({ const Value t17023 = S37_13334; ({ const Value t17024[] = {({ const Value t17025 = a2_13335; ({ const Value t17026[] = {TX(973), Value(26.0)}; invoke(t17025, NM(922), SITE(10904), t17026, uint32_t(2)); }); })}; invoke(t17023, NM(317), SITE(10905), t17024, uint32_t(1)); }); });
Value l_13336 = Value(array());
{ double i_13337 = 0.0;
for (; (i_13337 < 5.0); (i_13337 = (i_13337 + 1.0))) {
{
Value b_13338 = ({ const Value t17028 = S37_13334; ({ const Value t17029[] = {TX(684), ({ const Value t17030 = S37_13334; ({ const Value t17031[] = {TX(12), TX(9)}; invoke(t17030, NM(919), SITE(10906), t17031, uint32_t(2)); }); })}; invoke(t17028, NM(920), SITE(10907), t17029, uint32_t(2)); }); });
(void)({ const Value t17032 = l_13336; ({ const Value t17033[] = {b_13338}; invoke(t17032, NM(2), SITE(10908), t17033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17034 = b_13338; ({ const Value t17035[] = {({ Value t17037 = get(S37_13334, NM(7), SITE(10909)); add(t17037, Value(({ double t17036 = (truthy(double(i32(i_13337) & i32(1.0))) ? 1.0 : (-1.0)); (t17036 * (0.9 + (double(i32(i_13337) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13334, NM(108), SITE(10910))}; invoke(t17034, NM(918), SITE(10911), t17035, uint32_t(2)); }); })});
(void)({ const double t17038 = 1.0; set(b_13338, NM(114), Value(t17038), SITE(10912)); t17038; });
(void)({ const Value t17039 = S37_13334; ({ const Value t17040[] = {({ const Value t17041 = b_13338; ({ const Value t17042[] = {TX(973), Value((26.0 - (i_13337 * 3.0)))}; invoke(t17041, NM(922), SITE(10913), t17042, uint32_t(2)); }); })}; invoke(t17039, NM(317), SITE(10914), t17040, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17043 = S37_13334; ({ const Value t17044[] = {Value(4.0)}; invoke(t17043, NM(856), SITE(10915), t17044, uint32_t(1)); }); })});
for (Walk t17045(listed({TX(975), TX(974), TX(790)})); t17045.next();) { Value p_13339 = t17045.now();
(void)(co_await Each{({ const Value t17046 = S37_13334; ({ Arr* t17047 = array(1); spread(t17047, ({ const Value t17048 = l_13336; ({ const Value t17049[] = {Value(function(w1127, "", 1, {p_13339}, 2))}; invoke(t17048, NM(16), SITE(10916), t17049, uint32_t(1)); }); })); const Value t17047r = invoke(t17046, NM(270), SITE(10917), t17047->a, uint32_t(t17047->n)); keep(t17047); t17047r; }); })});
}
(void)({ const Value t17050 = S37_13334; ({ const Value t17051[] = {TX(791), Value((-14.0)), a2_13335}; invoke(t17050, NM(902), SITE(10918), t17051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17052 = S37_13334; ({ Arr* t17053 = array(2); t17053->push(({ const Value t17054 = a2_13335; ({ const Value t17055[] = {TX(908), Value(2.0)}; invoke(t17054, NM(922), SITE(10919), t17055, uint32_t(2)); }); })); spread(t17053, ({ const Value t17056 = l_13336; ({ const Value t17057[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17056, NM(16), SITE(10920), t17057, uint32_t(1)); }); })); const Value t17053r = invoke(t17052, NM(270), SITE(10921), t17053->a, uint32_t(t17053->n)); keep(t17053); t17053r; }); })});
(void)(co_await Each{({ const Value t17058 = S37_13334; ({ Arr* t17059 = array(2); t17059->push(({ const Value t17060 = a2_13335; ({ const Value t17061[] = {Value(1.0)}; invoke(t17060, NM(924), SITE(10922), t17061, uint32_t(1)); }); })); spread(t17059, ({ const Value t17062 = l_13336; ({ const Value t17063[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17062, NM(16), SITE(10923), t17063, uint32_t(1)); }); })); const Value t17059r = invoke(t17058, NM(270), SITE(10924), t17059->a, uint32_t(t17059->n)); keep(t17059); t17059r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32954
Value w1138(const Call& c) { (void)c;     Value a2_13376 = c[0]; 
return Value(({ const double t17369 = 1.0; set(a2_13376, NM(114), Value(t17369), SITE(11137)); t17369; }));
}
// function 34181
Value w1284(const Call& c) { (void)c;     Value a2_13707 = c[0]; 
return ({ const Value t19821 = a2_13707; ({ const Value t19822[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19821, NM(924), SITE(12797), t19822, uint32_t(2)); }); });
}
// function 36501
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14147 = c.fn->held_()[0]; const Value c2_14150 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22620 = S37_14147; ({ const Value t22621[] = {Value(3.0)}; invoke(t22620, NM(856), SITE(14616), t22621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22622 = c2_14150; ({ const Value t22623[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22622, NM(922), SITE(14617), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22624 = c2_14150; ({ const Value t22625[] = {TX(960), Value(4.0)}; invoke(t22624, NM(922), SITE(14618), t22625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36564
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14172 = c[0]; 
Value r_14173 = ({ const Value t22755 = S37_14172; ({ const Value t22756[] = {TX(1277), Value((num(element(get(S37_14172, NM(322), SITE(14703)), 0.0)) - 2.0)), get(S37_14172, NM(108), SITE(14704)), made(SHAPE(183), {Value(1.0)})}; invoke(t22755, NM(927), SITE(14705), t22756, uint32_t(4)); }); }); Value a2_14174 = ({ const Value t22757 = S37_14172; ({ const Value t22758[] = {TX(684), TX(9)}; invoke(t22757, NM(920), SITE(14706), t22758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22759 = S37_14172; ({ const Value t22760[] = {({ const Value t22761 = S37_14172; ({ const Value t22762[] = {r_14173, Value((num(get(S37_14172, NM(7), SITE(14707))) - 0.6)), Value(1.4)}; invoke(t22761, NM(969), SITE(14708), t22762, uint32_t(3)); }); }), ({ const Value t22763 = a2_14174; ({ const Value t22764[] = {add(get(S37_14172, NM(7), SITE(14709)), Value(0.4)), get(S37_14172, NM(108), SITE(14710))}; invoke(t22763, NM(918), SITE(14711), t22764, uint32_t(2)); }); })}; invoke(t22759, NM(270), SITE(14712), t22760, uint32_t(2)); }); })});
(void)({ const double t22765 = (-1.0); set(a2_14174, NM(114), Value(t22765), SITE(14713)); t22765; });
(void)(co_await Each{({ const Value t22766 = a2_14174; ({ const Value t22767[] = {TX(788), Value(1.6)}; invoke(t22766, NM(922), SITE(14714), t22767, uint32_t(2)); }); })});
(void)({ const Value t22768 = TX(51); set(a2_14174, NM(57), t22768, SITE(14715)); t22768; });
(void)(co_await Each{({ const Value t22769 = a2_14174; ({ const Value t22770[] = {TX(180), Value(2.4)}; invoke(t22769, NM(922), SITE(14716), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = a2_14174; ({ const Value t22772[] = {({ const Value t22773 = S37_14172; ({ const Value t22774[] = {TX(816), TX(959), TX(908)}; invoke(t22773, NM(919), SITE(14717), t22774, uint32_t(3)); }); }), Value(1.6)}; invoke(t22771, NM(922), SITE(14718), t22772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22775 = S37_14172; ({ const Value t22776[] = {({ const Value t22777 = S37_14172; ({ const Value t22778[] = {r_14173, Value((num(element(get(S37_14172, NM(322), SITE(14719)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22777, NM(969), SITE(14720), t22778, uint32_t(3)); }); }), ({ const Value t22779 = a2_14174; ({ const Value t22780[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22779, NM(924), SITE(14721), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(270), SITE(14722), t22776, uint32_t(2)); }); })});
(void)({ const bool t22781 = true; set(r_14173, NM(928), Value(t22781), SITE(14723)); t22781; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pipesOf 41686
Value f1555(Value i_15046, Value d_15047) { Globals& G = *now_; 
Value out10_15048 = Value(object()); Value tips_15049 = Value(array()); Value tubes2_15050 = Value(array()); Value P14_15051 = element(G.PIPES_1278, i_15046);
for (Walk t24939(({ const Value t24945 = ({ Value t24941; t24941 = ({ const Value t24943 = ({ const Value t24942 = P14_15051; if (t24942.none()) goto L24940; get(t24942, NM(1042), SITE(16345)); }); if (t24943.none()) goto L24940; ({ const Value t24944[] = {TX(197)}; invoke(t24943, NM(20), SITE(16346), t24944, uint32_t(1)); }); }); L24940: t24941; }); truthy(t24945) ? t24945 : Value(array()); })); t24939.next();) { Value ref_15052 = t24939.now();
{
const Value t24948 = listOf(({ const Value t24946 = ref_15052; ({ const Value t24947[] = {TX(115)}; invoke(t24946, NM(20), SITE(16347), t24947, uint32_t(1)); }); })); Value k_15053 = element(t24948, 0.0); Value r_15054 = element(t24948, 1.0); const Value t24953 = listOf(({ const Value t24951 = ({ const Value t24949 = r_15054; ({ const Value t24950[] = {TX(1372)}; invoke(t24949, NM(20), SITE(16348), t24950, uint32_t(1)); }); }); ({ const Value t24952[] = {global(NM(1043), SITE(16349))}; invoke(t24951, NM(16), SITE(16350), t24952, uint32_t(1)); }); })); Value a2_15055 = element(t24953, 0.0); Value t24954 = element(t24953, 1.0); if (t24954.undef()) t24954 = a2_15055; Value b_15056 = t24954;
(void)({ const Value t24955 = construct(global(NM(454), SITE(16351)), nullptr, uint32_t(0)); put(out10_15048, k_15053, t24955); t24955; });
{ Value n3_15057 = a2_15055;
for (; less(n3_15057, b_15056, 2); (n3_15057 = Value((num(n3_15057) + 1.0)))) {
(void)({ const Value t24957 = element(out10_15048, k_15053); ({ const Value t24958[] = {n3_15057}; invoke(t24957, NM(232), SITE(16352), t24958, uint32_t(1)); }); });
} }
}
}
for (Walk t24959(({ const Value t24963 = ({ Value t24961; t24961 = ({ const Value t24962 = P14_15051; if (t24962.none()) goto L24960; get(t24962, NM(1044), SITE(16353)); }); L24960: t24961; }); truthy(t24963) ? t24963 : Value(array()); })); t24959.next();) { Value t_15058 = t24959.now();
{
Value m3_15059 = ({ const Value t24964 = t_15058; ({ const Value t24965[] = {regex(TX(1373), "")}; invoke(t24964, NM(1045), SITE(16354), t24965, uint32_t(1)); }); });
(void)({ const Value t24966 = tubes2_15050; ({ const Value t24967[] = {made(SHAPE(293), {Value(num(element(m3_15059, 1.0))), element(m3_15059, 2.0), ({ const Value t24968[] = {element(m3_15059, 3.0)}; call(G.nums_1280, undefined, t24968, uint32_t(1)); })})}; invoke(t24966, NM(2), SITE(16355), t24967, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15047, NM(271), SITE(16356))) && !truthy(get(d_15047, NM(1046), SITE(16357)))) && !truthy(get(d_15047, NM(569), SITE(16358))))) {
(void)({ const Value t24970 = ({ const Value t24969[] = {get(d_15047, NM(1047), SITE(16359))}; call(G.split2_1279, undefined, t24969, uint32_t(1)); }); ({ const Value t24971[] = {Value(function(w1556, "", 2, {out10_15048, d_15047, tubes2_15050, tips_15049}, 2))}; invoke(t24970, NM(21), SITE(16360), t24971, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15048, tips_15049, tubes2_15050});
}
// kits 45089
Value f1662(Value L3_15749, Value lv_15570, bool tiny_15581, Value o_15562, double fin2_15572, double fin_15571, bool bare6_15573, double W8_15582, Value ink_15576, Value ctx_15557, Value P14_15574, Value fill_15577, Value base10_15585, Value d_15564, Value tone3_15575, Value p_15565, Value inked2_15612, double u_15583, Value grey_15596, Value edge5_15590, Value sun_15579, Value lum2_15578, Value topL_15588, Value footL_15589, Value rgb10_15595, Value night11_15610) { Globals& G = *now_; 
if (!truthy(L3_15749)) {
return undefined;
}
for (Walk t26547(L3_15749); t26547.next();) { Value q2_15750 = t26547.now();
{
if (truthy(({ const Value t26551 = ({ const bool t26549 = less(get(q2_15750, NM(1115), SITE(17544)), lv_15570, 1); t26549 ? Value(t26549) : ({ const bool t26548 = tiny_15581; !t26548 ? Value(t26548) : get(q2_15750, NM(1115), SITE(17545)); }); }); truthy(t26551) ? t26551 : ({ const Value t26550 = get(o_15562, NM(1116), SITE(17546)); !truthy(t26550) ? t26550 : get(q2_15750, NM(414), SITE(17547)); }); }))) {
continue;
}
double al_15751 = (equal(get(q2_15750, NM(1115), SITE(17549)), Value(2.0)) ? fin2_15572 : (truthy(get(q2_15750, NM(1115), SITE(17548))) ? fin_15571 : 1.0));
if ((al_15751 <= 0.0)) {
continue;
}
if (bare6_15573) {
{
(void)f1635(Value((W8_15582 * 0.8)), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26552 = ink_15576; set(ctx_15557, NM(158), t26552, SITE(17550)); t26552; });
(void)({ const Value t26553 = ctx_15557; ({ const Value t26554[] = {get(q2_15750, NM(221), SITE(17551))}; invoke(t26553, NM(163), SITE(17552), t26554, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15750, NM(4), SITE(17553)))) {
{
if (!truthy(P14_15574)) {
{
if (!truthy(({ const Value t26555 = regex(TX(1522), ""); ({ const Value t26556[] = {get(q2_15750, NM(1083), SITE(17554))}; invoke(t26555, NM(210), SITE(17555), t26556, uint32_t(1)); }); }))) {
(void)f1636(get(q2_15750, NM(221), SITE(17556)), fill_15577, Value((W8_15582 * 0.7)), Value((0.6 * al_15751)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17557)), TX(1440))) {
{
(void)f1651(get(q2_15750, NM(221), SITE(17558)), (W8_15582 * 0.8), (0.9 * al_15751), undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17559)), TX(1354))) {
{
(void)({ const double t26557 = (num(base10_15585) * al_15751); set(ctx_15557, NM(45), Value(t26557), SITE(17560)); t26557; });
(void)({ const Value t26558 = TX(1523); set(ctx_15557, NM(25), t26558, SITE(17561)); t26558; });
(void)({ const Value t26559 = ctx_15557; ({ const Value t26560[] = {get(q2_15750, NM(221), SITE(17562))}; invoke(t26559, NM(161), SITE(17563), t26560, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26562 = ({ const bool t26561 = equal(element(get(q2_15750, NM(1083), SITE(17564)), 0.0), TX(1524)); !t26561 ? Value(t26561) : get(o_15562, NM(1034), SITE(17565)); }); !truthy(t26562) ? t26562 : get(d_15564, NM(271), SITE(17566)); }))) {
{
(void)({ const Value t26563 = ctx_15557; invoke(t26563, NM(31), SITE(17567), nullptr, uint32_t(0)); });
(void)({ const Value t26564 = base10_15585; set(ctx_15557, NM(45), t26564, SITE(17568)); t26564; });
(void)({ const Value t26568 = ({ const Value t26565[] = {({ const Value t26566 = get(q2_15750, NM(1083), SITE(17569)); ({ const Value t26567[] = {Value(1.0)}; invoke(t26566, NM(211), SITE(17570), t26567, uint32_t(1)); }); })}; call(tone3_15575, undefined, t26565, uint32_t(1)); }); set(ctx_15557, NM(25), t26568, SITE(17571)); t26568; });
(void)({ const Value t26569 = ctx_15557; ({ const Value t26570[] = {get(q2_15750, NM(221), SITE(17572))}; invoke(t26569, NM(161), SITE(17573), t26570, uint32_t(1)); }); });
(void)({ const Value t26571 = ctx_15557; ({ const Value t26572[] = {get(q2_15750, NM(221), SITE(17574))}; invoke(t26571, NM(290), SITE(17575), t26572, uint32_t(1)); }); });
Value m3_15756 = ({ Value t26573 = get(p_15565, NM(924), SITE(17576)); f1548(t26573, d_15564, Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17577))))), undefined, MISSING); });
if (truthy(m3_15756)) {
(void)f1647(m3_15756, 1.0, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
}
(void)({ const Value t26574 = ctx_15557; invoke(t26574, NM(38), SITE(17578), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15750, NM(1083), SITE(17579)), 0.0), TX(1524))) {
{
(void)({ Value t26578 = get(q2_15750, NM(221), SITE(17580)); f1651(t26578, (W8_15582 * 0.5), (0.35 * al_15751), ({ const Value t26575[] = {({ const Value t26576 = get(q2_15750, NM(1083), SITE(17581)); ({ const Value t26577[] = {Value(1.0)}; invoke(t26576, NM(211), SITE(17582), t26577, uint32_t(1)); }); })}; call(tone3_15575, undefined, t26575, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17583)), TX(1525))) {
{
if (truthy(get(P14_15574, NM(450), SITE(17584)))) {
(void)({ Value t26580 = get(q2_15750, NM(221), SITE(17585)); f1651(t26580, (W8_15582 * 0.8), (0.9 * al_15751), ({ const Value t26579[] = {get(P14_15574, NM(450), SITE(17586))}; call(tone3_15575, undefined, t26579, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
}
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17587)), TX(1526))) {
{
(void)({ Value t26583 = get(q2_15750, NM(221), SITE(17588)); f1651(t26583, (W8_15582 * 0.8), (0.9 * al_15751), ({ const Value t26581[] = {({ const Value t26582 = get(P14_15574, NM(1056), SITE(17589)); truthy(t26582) ? t26582 : TX(217); })}; call(tone3_15575, undefined, t26581, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
continue;
}
}
(void)({ const double t26585 = ({ double t26584 = (num(base10_15585) * al_15751); (t26584 * (equal(get(q2_15750, NM(1083), SITE(17590)), TX(1527)) ? 0.62 : 1.0)); }); set(ctx_15557, NM(45), Value(t26585), SITE(17591)); t26585; });
(void)({ const Value t26586 = f1660(get(q2_15750, NM(1083), SITE(17592)), q2_15750, night11_15610, ctx_15557, tone3_15575); set(ctx_15557, NM(25), t26586, SITE(17593)); t26586; });
(void)({ const Value t26587 = ctx_15557; ({ const Value t26588[] = {get(q2_15750, NM(221), SITE(17594))}; invoke(t26587, NM(161), SITE(17595), t26588, uint32_t(1)); }); });
(void)({ double t26589 = (W8_15582 * (equal(get(q2_15750, NM(1115), SITE(17596)), Value(2.0)) ? 0.5 : 0.65)); f1635(Value(t26589), Value(((equal(get(q2_15750, NM(1115), SITE(17597)), Value(2.0)) ? 0.6 : 0.8) * al_15751)), u_15583, ctx_15557, base10_15585); });
(void)({ const Value t26592 = (truthy(({ const Value t26590 = regex(TX(1529), ""); ({ const Value t26591[] = {get(q2_15750, NM(1083), SITE(17598))}; invoke(t26590, NM(210), SITE(17599), t26591, uint32_t(1)); }); })) ? inked2_15612 : TX(1528)); set(ctx_15557, NM(158), t26592, SITE(17600)); t26592; });
(void)({ const Value t26593 = ctx_15557; ({ const Value t26594[] = {get(q2_15750, NM(221), SITE(17601))}; invoke(t26593, NM(163), SITE(17602), t26594, uint32_t(1)); }); });
continue;
}
}
double px4_15752 = (num(get(q2_15750, NM(4), SITE(17603))) * u_15583); Value dark5_15753 = ({ const Value t26595 = regex(TX(1529), ""); ({ const Value t26596[] = {get(q2_15750, NM(1083), SITE(17604))}; invoke(t26595, NM(210), SITE(17605), t26596, uint32_t(1)); }); }); Value T4_15754 = ({ const Value t26606 = ({ Value t26598; t26598 = ({ const Value t26600 = ({ Value t26599 = G.STUFF_1297; element(t26599, get(q2_15750, NM(1083), SITE(17606))); }); if (t26600.none()) goto L26597; element(t26600, 1.0); }); L26597: t26598; }); truthy(t26606) ? t26606 : (equal(get(q2_15750, NM(1083), SITE(17613)), TX(1440)) ? (truthy(P14_15574) ? listed({({ const Value t26601[] = {get(P14_15574, NM(128), SITE(17607)), TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26601, uint32_t(3)); }), ({ const Value t26602[] = {get(P14_15574, NM(128), SITE(17608)), TX(1492), Value(0.12)}; call(G.mix5_1316, undefined, t26602, uint32_t(3)); }), ({ const Value t26603[] = {get(P14_15574, NM(128), SITE(17609)), TX(265), Value(0.4)}; call(G.mix5_1316, undefined, t26603, uint32_t(3)); })}) : null) : listed({({ const Value t26604[] = {get(q2_15750, NM(1083), SITE(17610)), TX(1492), Value(0.5)}; call(G.mix5_1316, undefined, t26604, uint32_t(3)); }), get(q2_15750, NM(1083), SITE(17611)), ({ const Value t26605[] = {get(q2_15750, NM(1083), SITE(17612)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26605, uint32_t(3)); })})); });
(void)({ const Value t26607 = (truthy(get(q2_15750, NM(15), SITE(17614))) ? TX(82) : TX(666)); set(ctx_15557, NM(157), t26607, SITE(17615)); t26607; });
(void)({ const double t26608 = (num(base10_15585) * al_15751); set(ctx_15557, NM(45), Value(t26608), SITE(17616)); t26608; });
if (!truthy(P14_15574)) {
{
if ((px4_15752 > 2.2)) {
{
(void)({ const Value t26609 = ink_15576; set(ctx_15557, NM(158), t26609, SITE(17617)); t26609; });
(void)({ const Value t26610 = get(q2_15750, NM(4), SITE(17618)); set(ctx_15557, NM(162), t26610, SITE(17619)); t26610; });
(void)({ const Value t26611 = ctx_15557; ({ const Value t26612[] = {get(q2_15750, NM(221), SITE(17620))}; invoke(t26611, NM(163), SITE(17621), t26612, uint32_t(1)); }); });
(void)({ const Value t26613 = fill_15577; set(ctx_15557, NM(158), t26613, SITE(17622)); t26613; });
(void)({ const double t26614 = (num(get(q2_15750, NM(4), SITE(17623))) - (1.2 / u_15583)); set(ctx_15557, NM(162), Value(t26614), SITE(17624)); t26614; });
(void)({ const Value t26615 = ctx_15557; ({ const Value t26616[] = {get(q2_15750, NM(221), SITE(17625))}; invoke(t26615, NM(163), SITE(17626), t26616, uint32_t(1)); }); });
}
} else {
{
(void)f1635(Value(0.8), Value((0.6 * al_15751)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26617 = ink_15576; set(ctx_15557, NM(158), t26617, SITE(17627)); t26617; });
(void)({ const Value t26618 = ctx_15557; ({ const Value t26619[] = {get(q2_15750, NM(221), SITE(17628))}; invoke(t26618, NM(163), SITE(17629), t26619, uint32_t(1)); }); });
}
}
(void)({ const Value t26620 = TX(82); set(ctx_15557, NM(157), t26620, SITE(17630)); t26620; });
continue;
}
}
if ((px4_15752 < 1.7)) {
{
(void)({ const Value t26622 = ({ const Value t26621[] = {element(T4_15754, 1.0)}; call(tone3_15575, undefined, t26621, uint32_t(1)); }); set(ctx_15557, NM(158), t26622, SITE(17631)); t26622; });
(void)({ const double t26623 = Jmax(num(get(q2_15750, NM(4), SITE(17632))), (0.55 / u_15583)); set(ctx_15557, NM(162), Value(t26623), SITE(17633)); t26623; });
(void)({ const Value t26624 = ctx_15557; ({ const Value t26625[] = {get(q2_15750, NM(221), SITE(17634))}; invoke(t26624, NM(163), SITE(17635), t26625, uint32_t(1)); }); });
(void)({ const Value t26626 = TX(82); set(ctx_15557, NM(157), t26626, SITE(17636)); t26626; });
continue;
}
}
(void)({ const Value t26628 = (truthy(dark5_15753) ? inked2_15612 : ({ const Value t26627[] = {TX(1490)}; call(tone3_15575, undefined, t26627, uint32_t(1)); })); set(ctx_15557, NM(158), t26628, SITE(17637)); t26628; });
(void)({ const Value t26629 = add(get(q2_15750, NM(4), SITE(17638)), Value(Jmin(0.5, (0.9 / u_15583)))); set(ctx_15557, NM(162), t26629, SITE(17639)); t26629; });
(void)({ const Value t26630 = ctx_15557; ({ const Value t26631[] = {get(q2_15750, NM(221), SITE(17640))}; invoke(t26630, NM(163), SITE(17641), t26631, uint32_t(1)); }); });
(void)({ const Value t26633 = ({ const Value t26632[] = {element(T4_15754, 0.0)}; call(tone3_15575, undefined, t26632, uint32_t(1)); }); set(ctx_15557, NM(158), t26633, SITE(17642)); t26633; });
(void)({ const Value t26634 = get(q2_15750, NM(4), SITE(17643)); set(ctx_15557, NM(162), t26634, SITE(17644)); t26634; });
(void)({ const Value t26635 = ctx_15557; ({ const Value t26636[] = {get(q2_15750, NM(221), SITE(17645))}; invoke(t26635, NM(163), SITE(17646), t26636, uint32_t(1)); }); });
double h4_15755 = (num(get(q2_15750, NM(4), SITE(17647))) * 0.13);
(void)({ const Value t26637 = ctx_15557; invoke(t26637, NM(31), SITE(17648), nullptr, uint32_t(0)); });
(void)({ const Value t26638 = ctx_15557; ({ const Value t26639[] = {Value((num(element(get(q2_15750, NM(115), SITE(17649)), 0.0)) * h4_15755)), Value((num(element(get(q2_15750, NM(115), SITE(17650)), 1.0)) * h4_15755))}; invoke(t26638, NM(180), SITE(17651), t26639, uint32_t(2)); }); });
(void)({ const Value t26641 = ({ const Value t26640[] = {element(T4_15754, 1.0)}; call(tone3_15575, undefined, t26640, uint32_t(1)); }); set(ctx_15557, NM(158), t26641, SITE(17652)); t26641; });
(void)({ const double t26642 = (num(get(q2_15750, NM(4), SITE(17653))) * 0.66); set(ctx_15557, NM(162), Value(t26642), SITE(17654)); t26642; });
(void)({ const Value t26643 = ctx_15557; ({ const Value t26644[] = {get(q2_15750, NM(221), SITE(17655))}; invoke(t26643, NM(163), SITE(17656), t26644, uint32_t(1)); }); });
if ((px4_15752 > 3.0)) {
{
(void)({ const Value t26645 = ctx_15557; ({ const Value t26646[] = {Value(((num(element(get(q2_15750, NM(115), SITE(17657)), 0.0)) * h4_15755) * 0.7)), Value(((num(element(get(q2_15750, NM(115), SITE(17658)), 1.0)) * h4_15755) * 0.7))}; invoke(t26645, NM(180), SITE(17659), t26646, uint32_t(2)); }); });
(void)({ const Value t26648 = ({ const Value t26647[] = {element(T4_15754, 2.0)}; call(tone3_15575, undefined, t26647, uint32_t(1)); }); set(ctx_15557, NM(158), t26648, SITE(17660)); t26648; });
(void)({ const double t26649 = (num(get(q2_15750, NM(4), SITE(17661))) * 0.24); set(ctx_15557, NM(162), Value(t26649), SITE(17662)); t26649; });
(void)({ const Value t26650 = ctx_15557; ({ const Value t26651[] = {get(q2_15750, NM(221), SITE(17663))}; invoke(t26650, NM(163), SITE(17664), t26651, uint32_t(1)); }); });
}
}
(void)({ const Value t26652 = ctx_15557; invoke(t26652, NM(38), SITE(17665), nullptr, uint32_t(0)); });
(void)({ const Value t26653 = TX(82); set(ctx_15557, NM(157), t26653, SITE(17666)); t26653; });
}
}
return undefined;
}
// function 45516
Value w1678(const Call& c) { (void)c;   const Value A3_15855 = c.fn->held_()[0]; const Value B12_15856 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const Value ctx_15557 = c.fn->held_()[3]; const Value line8_15844 = c.fn->held_()[4]; const Value tone3_15575 = c.fn->held_()[5]; const double u_15583 = num(c.fn->held_()[6]);   
(void)f1674(A3_15855, B12_15856, ctx_15557);
(void)({ const Value t27128 = base10_15585; set(ctx_15557, NM(45), t27128, SITE(17978)); t27128; });
(void)({ const Value t27129 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15855, ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27129, SITE(17979)); t27129; });
(void)({ const Value t27130 = ctx_15557; ({ const Value t27131[] = {TX(207)}; invoke(t27130, NM(161), SITE(17980), t27131, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27132 = line8_15844; set(ctx_15557, NM(158), t27132, SITE(17981)); t27132; });
(void)({ const Value t27133 = ctx_15557; invoke(t27133, NM(163), SITE(17982), nullptr, uint32_t(0)); });
return undefined;
}
// f3 47337
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16263 = c.fn->held_()[0]; const double W8_16234 = num(c.fn->held_()[1]); const double e_16264 = num(c.fn->held_()[2]); const Value kind3_16227 = c.fn->held_()[3];  Value x_16265 = c[0]; Value y_16266 = c[1]; 
(void)({ const Value t27945[] = {x_16265, y_16266}; call(q2_16263, undefined, t27945, uint32_t(2)); });
(void)(G.A_1378 = Value(({ Value t27951 = G.A_1378; (num(t27951) * ({ double t27950 = ({ Value t27948 = ({ const Value t27946[] = {Value(Jmin(num(x_16265), (W8_16234 - num(x_16265)))), Value(0.0), Value((e_16264 * W8_16234))}; call(G.ease_223, undefined, t27946, uint32_t(3)); }); (num(t27948) * (1.0 - num(({ const Value t27947[] = {y_16266, Value(0.9), Value(0.995)}; call(G.ease_223, undefined, t27947, uint32_t(3)); })))); }); (t27950 * num((((equal(kind3_16227, TX(1592)) || equal(kind3_16227, TX(1593))) || equal(kind3_16227, TX(346))) ? Value(1.0) : ({ const Value t27949[] = {y_16266, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t27949, uint32_t(3)); })))); })); })));
return undefined;
}
// function 52684
Value w1834(const Call& c) { (void)c;   const Value o_17356 = c.fn->held_()[0]; const Value c2_17357 = c.fn->held_()[1];  Value p_17494 = c[0]; Value x_17495 = c[1]; Value y_17496 = c[2]; Value k_17497 = c[3]; 
if (equal(get(p_17494, NM(135), SITE(19607)), TX(1742))) {
(void)f1832(p_17494, x_17495, y_17496, k_17497, true, o_17356, c2_17357);
}
return undefined;
}
// function 52948
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17533 = c.fn->held_()[0]; const Value world_17519 = c.fn->held_()[1];  Value X_17549 = c[0]; 
return Value(({ Value t30419 = f1838(X_17549, world_17519); (num(t30419) - G.OURS_228); }));
}
// at14 55312
Value f1980(double u_18885, Value v2_18886, Value w__18887, double al_18888, Value g_18865, Value sky3_18861, Value body3_18859, Value rim4_18860, double full_18862, double hide_18864) { Globals& G = *now_; 
return ({ const Value t33537 = g_18865; ({ const Value t33538[] = {Value(u_18885), ({ const Value t33539[] = {({ const Value t33540[] = {sky3_18861, ({ const Value t33541[] = {body3_18859, rim4_18860, v2_18886}; call(G.mixc2_1626, undefined, t33541, uint32_t(3)); }), Value((full_18862 * num(w__18887)))}; call(G.mixc2_1626, undefined, t33540, uint32_t(3)); }), Value((al_18888 * hide_18864))}; call(G.css2_1625, undefined, t33539, uint32_t(2)); })}; invoke(t33537, NM(43), SITE(21693), t33538, uint32_t(2)); }); });
}
// looks 57372
Value f2095(Value i_19846, Value world_18569) { Globals& G = *now_; 
Value P15_19848 = ({ const Value t36238 = get(get(world_18569, NM(78), SITE(23234)), NM(129), SITE(23235)); truthy(t36238) ? t36238 : Value(object()); }); Value S_2_19849 = ({ const Value t36239 = get(P15_19848, NM(137), SITE(23236)); truthy(t36239) ? t36239 : G.SHIRTS_1747; }); Value T_2_19850 = ({ const Value t36240 = get(P15_19848, NM(131), SITE(23237)); truthy(t36240) ? t36240 : G.TROUSERS_1748; }); Value H_2_19851 = ({ const Value t36241 = get(P15_19848, NM(132), SITE(23238)); truthy(t36241) ? t36241 : G.HAIRS_1749; }); Value K_2_19852 = ({ const Value t36242 = get(P15_19848, NM(133), SITE(23239)); truthy(t36242) ? t36242 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19849, double(i32(({ Value t36243 = f2096(0.0, world_18569, i_19846); (num(t36243) * num(lengthOf(S_2_19849, SITE(23240)))); })) | i32(0.0))), element(T_2_19850, double(i32(({ Value t36244 = f2096(1.0, world_18569, i_19846); (num(t36244) * num(lengthOf(T_2_19850, SITE(23241)))); })) | i32(0.0))), element(H_2_19851, double(i32(({ Value t36245 = f2096(2.0, world_18569, i_19846); (num(t36245) * num(lengthOf(H_2_19851, SITE(23242)))); })) | i32(0.0))), element(K_2_19852, double(i32(({ Value t36246 = f2096(3.0, world_18569, i_19846); (num(t36246) * num(lengthOf(K_2_19852, SITE(23243)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2095(c[0], world_18569)); }
// back5 57576
Value f2300(Value z_21034, Value up6_21035, double M7_18703, Box* c2_18567, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { if (missing(up6_21035)) up6_21035 = Value(0.0); 
{ double i_21036 = M7_18703;
for (; (i_21036 >= 0.0); (i_21036 = (i_21036 - 1.0))) {
{
Value q2_21037 = f2298(i_21036, z_21034);
(void)({ const Value t38893 = c2_18567->v; ({ const Value t38894[] = {f2216(add(X02_18701->v, Value((i_21036 * dX_18700))), q2_21037, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_21036), up6_21035), q2_21037, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38893, NM(165), SITE(24803), t38894, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2300(const Call& c) { (void)c; const double M7_18703 = num(c.fn->held_()[0]); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18700 = num(c.fn->held_()[4]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18704 = c.fn->held_()[6]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2300(c[0], c[1], M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// edge5 59078
Value f2338(Value p_21280, Value x_21224, Value w_21226) { Globals& G = *now_; 
return ({ const Value t39319[] = {Value((({ double t39320 = (num(p_21280) - num(x_21224)); Jmin(t39320, (num(add(x_21224, w_21226)) - num(p_21280))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39319, uint32_t(3)); });
}
// long5 60676
Value f2376(double a2_21455, double w2_21456, double H6_21457, double R3_21458, Value wall4_21459, Value roof4_21460, Value walls2_21434, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39654 = walls2_21434; ({ const Value t39655[] = {listed({Value(a2_21455), Value(w2_21456), Value(H6_21457), Value(0.0)})}; invoke(t39654, NM(2), SITE(25385), t39655, uint32_t(1)); }); });
(void)({ Value t39656 = listed({listed({Value(a2_21455), Value(0.0)}), listed({Value(a2_21455), Value(H6_21457)}), listed({Value((a2_21455 + w2_21456)), Value(H6_21457)}), listed({Value((a2_21455 + w2_21456)), Value(0.0)})}); f2374(t39656, f2370(wall4_21459, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
(void)({ Value t39657 = listed({listed({Value((a2_21455 - 0.6)), Value((H6_21457 - 0.1))}), listed({Value((a2_21455 + 1.4)), Value((H6_21457 + R3_21458))}), listed({Value(((a2_21455 + w2_21456) - 1.4)), Value((H6_21457 + R3_21458))}), listed({Value(((a2_21455 + w2_21456) + 0.6)), Value((H6_21457 - 0.1))})}); f2374(t39657, f2371(roof4_21460, K_21417, dim12_21429, css12_21423, mixc16_21424, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
return undefined;
}
// function 64490
Value w2513(const Call& c) { (void)c;   const double a2_22388 = num(c.fn->held_()[0]); const double w_22389 = num(c.fn->held_()[1]); const Value K2_22408 = c.fn->held_()[2];  Value e_22410 = c[0]; 
return listed({Value((a2_22388 + ((w_22389 * num(add(e_22410, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41537 = (num(get(K2_22408, NM(123), SITE(26561))) * 2.2); (t41537 - (num(e_22410) * 0.9)); })))))});
}
// function 64507
Value w2516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22411 = c.fn->held_()[0];  Value q2_22414 = c[0]; 
return ({ const Value t41555[] = {K_22411, q2_22414}; call(G.typeOf_1983, undefined, t41555, uint32_t(2)); });
}
// skyrow 69233
Value f2571(Value K_22798, Value zr_22799) { Globals& G = *now_; 
if (!truthy(({ const Value t42522 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42523[] = {zr_22799}; invoke(t42522, NM(277), SITE(27126), t42523, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22800 = ({ const Value t42525 = get(({ Value t42524 = get(K_22798, NM(372), SITE(27127)); element(t42524, get(K_22798, NM(373), SITE(27128))); }), NM(1539), SITE(27129)); truthy(t42525) ? t42525 : Value(0.0); }); Value B12_22801 = ({ const Value t42527 = get(({ Value t42526 = get(K_22798, NM(372), SITE(27130)); element(t42526, get(K_22798, NM(375), SITE(27131))); }), NM(1539), SITE(27132)); truthy(t42527) ? t42527 : Value(0.0); });
if ((!truthy(A3_22800) && !truthy(B12_22801))) {
return undefined;
}
Value sd_22802 = get(get(K_22798, NM(119), SITE(27133)), NM(106), SITE(27134)); Value L3_22803 = get(K_22798, NM(171), SITE(27135)); Value set7_22804 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22799); const Value t42528 = listOf(set7_22804); Value z_22805 = element(t42528, 0.0); Value G16_22806 = element(t42528, 1.0); Value lo_22807 = element(t42528, 2.0); Value hi_22808 = element(t42528, 3.0); double m3_22810 = ({ Value t42529 = get(K_22798, NM(181), SITE(27136)); (num(t42529) / num(add(z_22805, get(K_22798, NM(285), SITE(27137))))); }); Value xl_22811 = ({ const Value t42530 = K_22798; ({ const Value t42531[] = {get(K_22798, NM(77), SITE(27138)), z_22805}; invoke(t42530, NM(296), SITE(27139), t42531, uint32_t(2)); }); }); double a2_22812 = (std::floor((({ Value t42532 = get(K_22798, NM(77), SITE(27140)); (num(t42532) - ((num(xl_22811) - num(get(get(K_22798, NM(82), SITE(27141)), NM(7), SITE(27142)))) / m3_22810)); }) / num(G16_22806))) - 1.0); double b_22813 = (std::ceil((num(({ Value t42533 = get(K_22798, NM(77), SITE(27143)); add(t42533, Value(((num(get(K_22798, NM(300), SITE(27144))) - num(xl_22811)) / m3_22810))); })) / num(G16_22806))) + 1.0);
double mid5_22814 = 0.0;
{ Box* g_22821 = box(Value(a2_22812));
for (bool t42534 = false;; t42534 = true) { if (t42534) { g_22821 = box(g_22821->v); (g_22821->v = Value((num(g_22821->v) + 1.0)));
 } if (!less(g_22821->v, Value(b_22813), 2)) break;
{
Value r_22822 = Value(function(w2573, "r", 1, {sd_22802, zr_22799, Value(reinterpret_cast<uint64_t>(g_22821), 0)}, 2)); double X_22823 = (num(({ Value t42535 = g_22821->v; add(t42535, Value((0.3 * num(f2573(Value(1.0), sd_22802, zr_22799, g_22821))))); })) * num(G16_22806)); double W8_22824 = (num(G16_22806) * (0.42 + (0.4 * num(f2573(Value(2.0), sd_22802, zr_22799, g_22821))))); Value crowd4_22825 = (less(zr_22799, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42536[] = {({ const Value t42537[] = {sd_22802, Value(1921.0), Value((X_22823 / (num(z_22805) * 1.6)))}; call(G.noise_225, undefined, t42537, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t42536, uint32_t(3)); }));
if (((f2572(X_22823, K_22798, zr_22799) < 0.6) || ({ Value t42538 = f2573(Value(0.0), sd_22802, zr_22799, g_22821); less(t42538, Value((0.35 + (0.6 * num(crowd4_22825)))), 1); }))) {
continue;
}
double H6_22826 = ({ Value t42540 = ({ const Value t42539[] = {lo_22807, hi_22808, Value(Jpow(num(f2573(Value(3.0), sd_22802, zr_22799, g_22821)), 1.5))}; call(G.mix3_221, undefined, t42539, uint32_t(3)); }); (num(t42540) * (0.55 + (0.45 * num(crowd4_22825)))); }); Value x_22827 = ({ const Value t42541 = K_22798; ({ const Value t42542[] = {Value(X_22823), z_22805}; invoke(t42541, NM(296), SITE(27145), t42542, uint32_t(2)); }); }); Value y_22828 = add(({ const Value t42543 = K_22798; ({ const Value t42544[] = {({ const Value t42545 = get(K_22798, NM(78), SITE(27146)); ({ const Value t42546[] = {Value((X_22823 + (W8_22824 / 2.0))), z_22805}; invoke(t42545, NM(53), SITE(27147), t42546, uint32_t(2)); }); }), z_22805}; invoke(t42543, NM(297), SITE(27148), t42544, uint32_t(2)); }); }), Value(2.0));
(mid5_22814 = (mid5_22814 + 1.0));
if ((less(x_22827, add(get(K_22798, NM(300), SITE(27149)), Value(20.0)), 1) || ({ Value t42547 = add(x_22827, Value((W8_22824 * m3_22810))); less(t42547, Value((num(get(get(K_22798, NM(82), SITE(27150)), NM(7), SITE(27151))) - 20.0)), 0); }))) {
continue;
}
Value mk_22829 = Value(function(w2574, "mk", 1, {x_22827, y_22828, Value(m3_22810), z_22805, L3_22803, zr_22799, r_22822}, 2));
if (less(zr_22799, Value(480.0), 2)) {
{
(void)({ const Value t42548 = K_22798; ({ const Value t42549[] = {glue({TX(1966), zr_22799, TX(115), g_22821->v}), x_22827, y_22828, Value(m3_22810), listed({Value((-2.0)), Value((H6_22826 + 6.0)), Value((W8_22824 + 3.0)), Value(31.0)}), Value(function(w2575, "", 2, {Value(W8_22824), Value(H6_22826), r_22822, Value(reinterpret_cast<uint64_t>(g_22821), 0), zr_22799, sd_22802}, 2)), mk_22829}; invoke(t42548, NM(638), SITE(27152), t42549, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42550 = K_22798; ({ const Value t42551[] = {glue({TX(1966), zr_22799, TX(115), g_22821->v}), x_22827, y_22828, Value(m3_22810), listed({Value(((-3.0) / m3_22810)), Value((H6_22826 + (3.0 / m3_22810))), Value((W8_22824 + (3.0 / m3_22810))), Value(10.0)}), Value(function(w2576, "", 2, {r_22822, Value(H6_22826), Value(W8_22824), L3_22803, Value(reinterpret_cast<uint64_t>(g_22821), 0), Value(m3_22810), sd_22802, zr_22799}, 2)), mk_22829}; invoke(t42550, NM(638), SITE(27153), t42551, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42554 = ({ const Value t42553 = ({ const double t42552 = mid5_22814; !truthy(t42552) ? Value(t42552) : Value(less(get(L3_22803, NM(203), SITE(27154)), Value(0.05), 1)); }); !truthy(t42553) ? t42553 : Value(less(zr_22799, Value(900.0), 3)); }); !truthy(t42554) ? t42554 : Value(!truthy(get(K_22798, NM(388), SITE(27155)))); }))) {
{
Value y_22848 = ({ const Value t42555 = K_22798; ({ const Value t42556[] = {({ const Value t42557 = get(K_22798, NM(78), SITE(27156)); ({ const Value t42558[] = {get(K_22798, NM(77), SITE(27157)), z_22805}; invoke(t42557, NM(53), SITE(27158), t42558, uint32_t(2)); }); }), z_22805}; invoke(t42555, NM(297), SITE(27159), t42556, uint32_t(2)); }); }); double al_22849 = ({ double t42560 = ({ Value t42559 = get(L3_22803, NM(203), SITE(27160)); (num(t42559) * Jmin(1.0, (mid5_22814 / 6.0))); }); (t42560 * (less(zr_22799, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22850 = get(K_22798, NM(128), SITE(27161)); Value g_22851 = ({ const Value t42561 = c2_22850; ({ const Value t42562[] = {Value(0.0), Value((num(y_22848) - 90.0)), Value(0.0), add(y_22848, Value(6.0))}; invoke(t42561, NM(265), SITE(27162), t42562, uint32_t(4)); }); });
(void)({ const Value t42563 = g_22851; ({ const Value t42564[] = {Value(0.0), ({ const Value t42565 = K_22798; ({ const Value t42566[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42565, NM(233), SITE(27163), t42566, uint32_t(2)); }); })}; invoke(t42563, NM(43), SITE(27164), t42564, uint32_t(2)); }); });
(void)({ const Value t42567 = g_22851; ({ const Value t42568[] = {Value(1.0), ({ const Value t42569 = K_22798; ({ const Value t42570[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22849)}; invoke(t42569, NM(233), SITE(27165), t42570, uint32_t(2)); }); })}; invoke(t42567, NM(43), SITE(27166), t42568, uint32_t(2)); }); });
(void)({ const Value t42571 = g_22851; set(c2_22850, NM(25), t42571, SITE(27167)); t42571; });
(void)({ const Value t42572 = c2_22850; ({ const Value t42573[] = {get(get(K_22798, NM(82), SITE(27168)), NM(7), SITE(27169)), Value((num(y_22848) - 90.0)), Value(({ Value t42574 = get(K_22798, NM(300), SITE(27170)); (num(t42574) - num(get(get(K_22798, NM(82), SITE(27171)), NM(7), SITE(27172)))); })), Value(96.0)}; invoke(t42572, NM(44), SITE(27173), t42573, uint32_t(4)); }); });
}
}
return undefined;
}
// function 69283
Value w2584(const Call& c) { (void)c;   const Value X_22873 = c.fn->held_()[0];  Value q3_22874 = c[0]; 
return Value(((equal(get(q3_22874, NM(56), SITE(27270)), TX(172)) && less(get(q3_22874, NM(108), SITE(27271)), Value(100.0), 0)) && (std::fabs((num(get(q3_22874, NM(77), SITE(27272))) - num(X_22873))) < 50.0)));
}
// r 70207
Value f2608(Value e_23043, Value q2_23018, Box* j_23025) { Globals& G = *now_; 
return ({ const Value t43038[] = {get(q2_23018, NM(110), SITE(27455)), add(Value(340.0), e_23043), j_23025->v}; call(G.hash_224, undefined, t43038, uint32_t(3)); });
}
Value w2608(const Call& c) { (void)c; const Value q2_23018 = c.fn->held_()[0]; Box* j_23025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2608(c[0], q2_23018, j_23025)); }
// camping 70820
Value f2618(Value K_23110, Value X_23111, Value z_23112, Value i_23113, Value T4_23114) { Globals& G = *now_; 
Value P14_23115 = ({ const Value t43173[] = {K_23110, X_23111, z_23112}; call(G.spot_2152, undefined, t43173, uint32_t(3)); }); Value Q2_23116 = Value(function(w2619, "Q2", 1, {K_23110, X_23111, z_23112}, 2)); Value wood4_23117 = ({ const Value t43174 = T4_23114; ({ const Value t43175[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t43174, NM(161), SITE(27544), t43175, uint32_t(1)); }); }); bool big3_23118 = less(({ const Value t43176[] = {i_23113, Value(5.0)}; call(G.hash_224, undefined, t43176, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t43177 = add(X_23111, Value(9.0)); Value t43178 = add(z_23112, Value(1.5)); f2606(K_23110, TX(1972), t43177, t43178, Value(7.0), i_23113, Value(function(w2620, "", 1, {T4_23114}, 2)), undefined, undefined); });
(void)({ const Value t43179 = K_23110; ({ const Value t43180[] = {made(SHAPE(434), {(big3_23118 ? TX(1973) : TX(1974)), X_23111, Value(1.0), Value(0.0), Value(5.2), (big3_23118 ? TX(362) : TX(1975)), Value(0.0), Value(1.0), Value(true)}), z_23112, Value(function(w2621, "", 1, {z_23112, K_23110}, 2))}; invoke(t43179, NM(1475), SITE(27545), t43180, uint32_t(3)); }); });
(void)({ const Value t43181 = P14_23115; ({ const Value t43182[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t43183 = T4_23114; ({ const Value t43184[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t43183, NM(161), SITE(27546), t43184, uint32_t(1)); }); })}; invoke(t43181, NM(245), SITE(27547), t43182, uint32_t(2)); }); });
(void)({ const Value t43185 = P14_23115; ({ const Value t43186[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_23117, Value(1.3)}; invoke(t43185, NM(246), SITE(27548), t43186, uint32_t(3)); }); });
for (Walk t43187(listed({Value((-3.9)), Value((-2.9))})); t43187.next();) { Value a2_23123 = t43187.now();
(void)({ const Value t43188 = P14_23115; ({ const Value t43189[] = {listed({listed({listed({Value((num(a2_23123) - 0.25)), Value(0.0)}), listed({add(a2_23123, Value(0.2)), Value(0.46)}), listed({Value((num(a2_23123) - 0.3)), Value(0.5)}), listed({Value((num(a2_23123) - 0.42)), Value(1.0)})}), listed({listed({add(a2_23123, Value(0.22)), Value(0.0)}), listed({Value((num(a2_23123) - 0.22)), Value(0.46)})})}), get(T4_23114, NM(239), SITE(27549)), Value(1.1)}; invoke(t43188, NM(246), SITE(27550), t43189, uint32_t(3)); }); });
}
Value nite_23119 = ({ const Value t43190[] = {K_23110, i_23113}; call(G.lamp4_2142, undefined, t43190, uint32_t(2)); });
(void)({ const Value t43191[] = {K_23110, nite_23119, Value(function(w2622, "", 0, {K_23110, P14_23115, X_23111, z_23112, i_23113}, 2))}; call(G.show_2143, undefined, t43191, uint32_t(3)); });
(void)({ const Value t43192[] = {K_23110, Value((1.0 - num(nite_23119))), Value(function(w2623, "", 0, {K_23110, X_23111, z_23112, i_23113}, 2))}; call(G.show_2143, undefined, t43192, uint32_t(3)); });
(void)({ Q2_23116; undefined; });
return undefined;
}
// function 70828
Value w2622(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23110 = c.fn->held_()[0]; const Value P14_23115 = c.fn->held_()[1]; const Value X_23111 = c.fn->held_()[2]; const Value z_23112 = c.fn->held_()[3]; const Value i_23113 = c.fn->held_()[4];   
(void)f2605(K_23110, P14_23115, 4.4, 0.9);
(void)({ const Value t43200[] = {K_23110, ({ const Value t43201 = P14_23115; ({ const Value t43202[] = {Value((-3.0))}; invoke(t43201, NM(83), SITE(27556), t43202, uint32_t(1)); }); }), ({ const Value t43203 = P14_23115; ({ const Value t43204[] = {Value(1.7)}; invoke(t43203, NM(241), SITE(27557), t43204, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23115, NM(235), SITE(27558))))), G.WARM10_2147, Value((0.35 * num(get(get(K_23110, NM(171), SITE(27559)), NM(203), SITE(27560)))))}; call(G.glow_1890, undefined, t43200, uint32_t(6)); });
(void)({ const Value t43205 = K_23110; ({ const Value t43206[] = {add(X_23111, Value(5.7)), z_23112, ({ Obj* t43207 = object(4); copyInto(t43207, ({ const Value t43208 = K_23110; ({ const Value t43209[] = {i_23113}; invoke(t43208, NM(353), SITE(27561), t43209, uint32_t(1)); }); })); t43207->put(NM(113), TX(866)); t43207->put(NM(538), TX(1976)); t43207->put(NM(114), Value((-1.0))); Value{t43207}; })}; invoke(t43205, NM(125), SITE(27562), t43206, uint32_t(3)); }); });
(void)({ const Value t43210 = K_23110; ({ const Value t43211[] = {add(X_23111, Value(3.0)), z_23112, ({ Obj* t43212 = object(4); copyInto(t43212, ({ const Value t43213 = K_23110; ({ const Value t43214[] = {add(i_23113, Value(1.0))}; invoke(t43213, NM(353), SITE(27563), t43214, uint32_t(1)); }); })); t43212->put(NM(113), TX(866)); t43212->put(NM(538), TX(1976)); t43212->put(NM(114), Value(1.0)); Value{t43212}; })}; invoke(t43210, NM(125), SITE(27564), t43211, uint32_t(3)); }); });
(void)({ const Value t43215[] = {K_23110, P14_23115, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2154, undefined, t43215, uint32_t(6)); });
return undefined;
}
// function 72662
Value w2686(const Call& c) { (void)c;     Value v_23654 = c[0]; 
return Value((num(v_23654) * 0.8));
}
// top2 75988
double f2824(Value X_24848, Value PY_24826, Value world_24824, double z_24830, double m3_24831) { Globals& G = *now_; 
return ({ Value t46980 = ({ const Value t46977[] = {({ const Value t46978 = world_24824; ({ const Value t46979[] = {X_24848}; invoke(t46978, NM(40), SITE(29767), t46979, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46977, uint32_t(2)); }); (num(t46980) - (G.DECK_2331 * m3_24831)); });
}
// function 77662
Value w2879(const Call& c) { (void)c;   const Value K_25298 = c.fn->held_()[0];  Value q2_25301 = c[0]; 
return Value(((equal(get(q2_25301, NM(56), SITE(30202)), TX(52)) && ({ double t47826 = (num(get(q2_25301, NM(77), SITE(30203))) - 700.0); less(Value(t47826), get(K_25298, NM(77), SITE(30204)), 0); })) && ({ Value t47827 = add(get(q2_25301, NM(75), SITE(30205)), Value(700.0)); less(t47827, get(K_25298, NM(77), SITE(30206)), 1); })));
}
// lev 81668
Value f2898(Value X_25534, Value K_25511, Value world_25518) { 
return ({ Value t48287 = ({ Value t48282; t48282 = ({ const Value t48284 = get(({ Value t48283 = get(K_25511, NM(372), SITE(30500)); element(t48283, get(K_25511, NM(373), SITE(30501))); }), NM(421), SITE(30502)); if (t48284.none()) goto L48281; get(t48284, NM(422), SITE(30503)); }); L48281: t48282; }); add(t48287, Value(Jmax(0.0, (num(({ const Value t48285 = world_25518; ({ const Value t48286[] = {X_25534}; invoke(t48285, NM(40), SITE(30504), t48286, uint32_t(1)); }); })) - 5.5)))); });
}
// fly2 87098
Value w2993(const Call& c) { Globals& G = *now_; (void)c;     Value world_26438 = c[0]; Value who4_26439 = c[1]; Value X_26440 = c[2]; Value v_26441 = c[3]; Value t_26442 = c[4]; const Value t50349 = c[5]; needObject(t50349); Value t50350 = get(t50349, NM(3), SITE(31574)); if (t50350.undef()) t50350 = Value(90.0); Value most_26443 = t50350; Value t50351 = get(t50349, NM(218), SITE(31575)); if (t50351.undef()) t50351 = Value(function(w2994, "much2", 0, {}, 2)); Value much2_26444 = t50351; Value t50352 = get(t50349, NM(533), SITE(31576)); if (t50352.undef()) t50352 = Value(40.0); Value back5_26445 = t50352; Value r_26446 = get(t50349, NM(126), SITE(31577)); 
Value all6_26447 = ({ const Value t50353 = G.flights_2631; ({ const Value t50354[] = {world_26438}; invoke(t50353, NM(176), SITE(31578), t50354, uint32_t(1)); }); });
if (!truthy(all6_26447)) {
(void)({ const Value t50355 = G.flights_2631; ({ const Value t50356[] = {world_26438, (all6_26447 = construct(global(NM(396), SITE(31579)), nullptr, uint32_t(0)))}; invoke(t50355, NM(179), SITE(31580), t50356, uint32_t(2)); }); });
}
if (less(get(all6_26447, NM(177), SITE(31581)), Value(60.0), 1)) {
{
for (Walk t50357(all6_26447); t50357.next();) { const Value t50358 = listOf(t50357.now()); Value k_26451 = element(t50358, 0.0); Value q2_26452 = element(t50358, 1.0);
if ((std::fabs((num(t_26442) - num(get(q2_26452, NM(122), SITE(31582))))) > 4.0)) {
(void)({ const Value t50359 = all6_26447; ({ const Value t50360[] = {k_26451}; invoke(t50359, NM(496), SITE(31583), t50360, uint32_t(1)); }); });
}
}
}
}
Value f3_26448 = ({ const Value t50361 = all6_26447; ({ const Value t50362[] = {who4_26439}; invoke(t50361, NM(176), SITE(31584), t50362, uint32_t(1)); }); });
double dt_26449 = (truthy(f3_26448) ? (num(t_26442) - num(get(f3_26448, NM(122), SITE(31585)))) : 0.0); double run9_26450 = (truthy(f3_26448) ? (num(X_26440) - num(get(f3_26448, NM(83), SITE(31586)))) : 0.0);
if ((((!truthy(f3_26448) || (dt_26449 < 0.0)) || (dt_26449 > 0.5)) || (std::fabs(run9_26450) > (40.0 + std::fabs(num(v_26441)))))) {
{
(void)({ const Value t50363 = all6_26447; ({ const Value t50364[] = {who4_26439, (f3_26448 = ({ const Value t50365[] = {X_26440, t_26442}; call(G.fresh_2632, undefined, t50365, uint32_t(2)); }))}; invoke(t50363, NM(179), SITE(31587), t50364, uint32_t(2)); }); });
return get(f3_26448, NM(183), SITE(31588));
}
}
if ((dt_26449 > 0.0)) {
{
if ((std::fabs(num(v_26441)) > 3.0)) {
{
double s2_26453 = ({ const double t50366 = Jsign(run9_26450); truthy(t50366) ? t50366 : 1.0; }); double n0_26454 = std::floor(({ double t50367 = (num(get(f3_26448, NM(83), SITE(31589))) * s2_26453); (t50367 / G.STEP8_2634); })); double n1_26455 = std::floor(({ double t50368 = (num(X_26440) * s2_26453); (t50368 / G.STEP8_2634); })); double first3_26456 = Jmax((n0_26454 + 1.0), (n1_26455 - num(most_26443)));
{ double i_26457 = first3_26456;
for (; (i_26457 <= n1_26455); (i_26457 = (i_26457 + 1.0))) {
{
double at14_26458 = (({ double t50370 = i_26457; (t50370 * G.STEP8_2634); }) * s2_26453); double u_26459 = Jmin(1.0, Jmax(0.0, ({ double t50372 = (at14_26458 - num(get(f3_26448, NM(83), SITE(31590)))); (t50372 / ({ const double t50371 = run9_26450; truthy(t50371) ? t50371 : 1.0; })); }))); double id_26460 = ({ const Value t50373 = f3_26448; const double t50375 = num(get(t50373, NM(115), SITE(31591))); const double t50376 = (t50375 + 1.0); set(t50373, NM(115), Value(t50376), SITE(31592)); t50375; });
if (({ Value t50379 = ({ const Value t50377[] = {Value(id_26460), Value(1.0)}; call(r_26446, undefined, t50377, uint32_t(2)); }); less(t50379, ({ const Value t50378[] = {Value(at14_26458)}; call(much2_26444, undefined, t50378, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26461 = (0.04 + (0.32 * Jpow(num(({ const Value t50380[] = {Value(id_26460), Value(2.0)}; call(r_26446, undefined, t50380, uint32_t(2)); })), 2.0))); double k_26462 = (std::fabs(num(v_26441)) * (0.45 + (0.55 * num(({ const Value t50381[] = {Value(id_26460), Value(3.0)}; call(r_26446, undefined, t50381, uint32_t(2)); })))));
(void)({ const Value t50382 = get(f3_26448, NM(183), SITE(31593)); ({ const Value t50383[] = {made(SHAPE(454), {Value(at14_26458), add(get(f3_26448, NM(122), SITE(31594)), Value((u_26459 * dt_26449))), Value(((s2_26453 * k_26462) * (1.0 - std::cos(a2_26461)))), Value((k_26462 * std::sin(a2_26461))), ({ const Value t50384[] = {Value(id_26460), Value(4.0)}; call(r_26446, undefined, t50384, uint32_t(2)); }), Value(id_26460)})}; invoke(t50382, NM(2), SITE(31595), t50383, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50385 = X_26440; set(f3_26448, NM(83), t50385, SITE(31596)); t50385; });
(void)({ const Value t50386 = t_26442; set(f3_26448, NM(122), t50386, SITE(31597)); t50386; });
(void)({ Value t50390 = f3_26448; ({ const Value t50389 = ({ const Value t50387 = get(f3_26448, NM(183), SITE(31598)); ({ const Value t50388[] = {Value(function(w2995, "", 1, {t_26442, X_26440, back5_26445}, 2))}; invoke(t50387, NM(52), SITE(31599), t50388, uint32_t(1)); }); }); set(t50390, NM(183), t50389, SITE(31600)); t50389; }); });
if (less(lengthOf(get(f3_26448, NM(183), SITE(31601)), SITE(31602)), most_26443, 1)) {
(void)({ const Value t50391 = get(f3_26448, NM(183), SITE(31603)); ({ const Value t50392[] = {Value(0.0), Value((num(lengthOf(get(f3_26448, NM(183), SITE(31604)), SITE(31605))) - num(most_26443)))}; invoke(t50391, NM(318), SITE(31606), t50392, uint32_t(2)); }); });
}
}
}
return get(f3_26448, NM(183), SITE(31607));
}
// function 89289
Value w3080(const Call& c) { (void)c;     Value v_27102 = c[0]; 
return Value((num(v_27102) * 0.35));
}
// at14 90303
Value f3196(Value X_27766, double z_27767, Value c2_27756, Value PX_27757, Value PY_27758, Value world_27759) { 
return ({ const Value t53650 = c2_27756; ({ const Value t53651[] = {({ const Value t53652[] = {X_27766, Value(z_27767)}; call(PX_27757, undefined, t53652, uint32_t(2)); }), ({ const Value t53653[] = {add(({ const Value t53654 = world_27759; ({ const Value t53655[] = {X_27766}; invoke(t53654, NM(40), SITE(33701), t53655, uint32_t(1)); }); }), Value(((z_27767 > 28.0) ? 0.06 : 0.0))), Value(z_27767)}; call(PY_27758, undefined, t53653, uint32_t(2)); })}; invoke(t53650, NM(165), SITE(33702), t53651, uint32_t(2)); }); });
}
// bent 90562
Value f3233(double v_27967, double d_27968, double g_27969) { Globals& G = *now_; if (missing(g_27969)) g_27969 = 0.0; 
Value sun_27970 = ({ const Value t53952[] = {Value((-5.2)), ({ const Value t53953[] = {Value(2.4), Value(17.0), Value(g_27969)}; call(G.mix3_221, undefined, t53953, uint32_t(3)); }), Value(d_27968)}; call(G.mix3_221, undefined, t53952, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3234, "before", 1, {sun_27970, Value(v_27967)}, 2)), Value(function(w3235, "after", 2, {Value(v_27967), Value(d_27968)}, 0))});
}
// house5 93555
Value f3365(Value K_29047, Value P14_29048, Value r_29049, Value mat5_29050, double i_29051, double G16_29052, Value name_29053) { Globals& G = *now_; 
const Value t56245 = K_29047; needObject(t56245); Value L3_29054 = get(t56245, NM(171), SITE(35340)); Value c2_29055 = get(t56245, NM(128), SITE(35341)); Value kind3_29057 = (truthy(double(i32(i_29051) & i32(1.0))) ? ({ const Value t56248 = ({ const Value t56246 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56247[] = {Value(function(w3367, "", 1, {Value(i_29051), K_29047}, 2))}; invoke(t56246, NM(16), SITE(35342), t56247, uint32_t(1)); }); }); ({ const Value t56249[] = {Value(function(w3368, "", 1, {Value(i_29051), K_29047}, 2))}; invoke(t56248, NM(355), SITE(35343), t56249, uint32_t(1)); }); }) : Value(f3366(i_29051, K_29047))); Value wall4_29058 = ({ const Value t56250[] = {({ Value t56252 = G.HULL4_2894; element(t56252, double(i32((num(({ const Value t56251[] = {Value(2.0)}; call(r_29049, undefined, t56251, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29050, undefined, t56250, uint32_t(1)); }); Value dark5_29059 = ({ const Value t56253[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_29050, undefined, t56253, uint32_t(1)); }); Value col_29060 = ({ Value t56255 = listed({G.CYAN2_2889, G.AMBER3_2891, G.ROSE3_2892, G.MINT2_2893, G.VIOLET2_2890}); element(t56255, double(i32((num(({ const Value t56254[] = {Value(3.0)}; call(r_29049, undefined, t56254, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm15_29061 = ({ const Value t56256 = K_29047; ({ const Value t56257[] = {({ const Value t56258 = K_29047; ({ const Value t56259[] = {({ const Value t56260 = mat5_29050; ({ const Value t56261[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t56260, NM(1630), SITE(35344), t56261, uint32_t(1)); }); }), G.WARM21_2886, Value((0.82 * num(({ const Value t56262 = L3_29054; ({ const Value t56263[] = {({ const Value t56264[] = {Value(4.0)}; call(r_29049, undefined, t56264, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t56262, NM(101), SITE(35345), t56263, uint32_t(4)); }); }))))}; invoke(t56258, NM(234), SITE(35346), t56259, uint32_t(3)); }); })}; invoke(t56256, NM(233), SITE(35347), t56257, uint32_t(1)); }); });

if (equal(kind3_29057, Value(0.0))) {
{
(void)f3347(K_29047, P14_29048, Value(9.0), Value(8.4), made(SHAPE(518), {mat5_29050, Value(i_29051), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, 8.6, 1.1, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(1.0))) {
{
for (Walk t56265(({ Arr* t56267 = array(3); t56267->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t56267->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t56267, (less(({ const Value t56268[] = {Value(6.0)}; call(r_29049, undefined, t56268, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t56267}; })); t56265.next();) { const Value t56266 = listOf(t56265.now()); Value x_29074 = element(t56266, 0.0); Value y_29075 = element(t56266, 1.0); Value w_29076 = element(t56266, 2.0);
{
(void)({ const Value t56269 = P14_29048; ({ const Value t56270[] = {listed({listed({add(x_29074, Value(1.0)), y_29075}), listed({x_29074, add(y_29075, Value(0.4)), x_29074, add(y_29075, Value(2.2))}), listed({x_29074, add(y_29075, Value(4.2)), add(x_29074, Value(1.2)), add(y_29075, Value(4.4))}), listed({Value((num(add(x_29074, w_29076)) - 1.2)), add(y_29075, Value(4.4))}), listed({add(x_29074, w_29076), add(y_29075, Value(4.2)), add(x_29074, w_29076), add(y_29075, Value(2.2))}), listed({add(x_29074, w_29076), add(y_29075, Value(0.4)), Value((num(add(x_29074, w_29076)) - 1.0)), y_29075})}), wall4_29058}; invoke(t56269, NM(481), SITE(35348), t56270, uint32_t(2)); }); });
(void)({ const Value t56271 = P14_29048; ({ const Value t56272[] = {listed({listed({listed({add(x_29074, Value((num(w_29076) * 0.3))), add(y_29075, Value(0.1))}), listed({add(x_29074, Value((num(w_29076) * 0.3))), add(y_29075, Value(4.3))})}), listed({listed({add(x_29074, Value((num(w_29076) * 0.7))), add(y_29075, Value(0.1))}), listed({add(x_29074, Value((num(w_29076) * 0.7))), add(y_29075, Value(4.3))})})}), null, Value(0.7)}; invoke(t56271, NM(246), SITE(35349), t56272, uint32_t(3)); }); });
{ double e_29077 = 0.0;
for (; ({ double t56274 = e_29077; (t56274 < std::floor((num(w_29076) / 3.4))); }); (e_29077 = (e_29077 + 1.0))) {
if (truthy(({ const Value t56276 = y_29075; truthy(t56276) ? t56276 : Value((std::fabs((num(({ Value t56275 = add(x_29074, Value(2.0)); add(t56275, Value((e_29077 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t56277 = P14_29048; ({ const Value t56278[] = {({ Value t56279 = add(x_29074, Value(2.0)); add(t56279, Value((e_29077 * 3.4))); }), add(y_29075, Value(2.5)), Value(0.85), ({ const Value t56280[] = {K_29047, ({ const Value t56281[] = {Value(i_29051), Value(e_29077), Value(double(i32(num(y_29075)) | i32(0.0)))}; call(G.hash_224, undefined, t56281, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56280, uint32_t(2)); }), Value(true)}; invoke(t56277, NM(231), SITE(35350), t56278, uint32_t(5)); }); });
}
} }
}
}
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, (less(({ const Value t56282[] = {Value(6.0)}; call(r_29049, undefined, t56282, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(2.0))) {
{
(void)({ const Value t56283 = P14_29048; ({ const Value t56284[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_29058}; invoke(t56283, NM(481), SITE(35351), t56284, uint32_t(2)); }); });
for (Walk t56285(listed({Value(0.82), Value(0.64)})); t56285.next();) { Value u_29078 = t56285.now();
(void)({ const Value t56286 = P14_29048; ({ const Value t56287[] = {listed({({ const Value t56288 = global(NM(154), SITE(35352)); ({ const Value t56289[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3372, "", 2, {u_29078}, 2))}; invoke(t56288, NM(100), SITE(35353), t56289, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t56286, NM(246), SITE(35354), t56287, uint32_t(3)); }); });
}
(void)({ const Value t56290 = P14_29048; ({ const Value t56291[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm15_29061}; invoke(t56290, NM(481), SITE(35355), t56291, uint32_t(2)); }); });
(void)({ const Value t56292 = P14_29048; ({ const Value t56293[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t56292, NM(246), SITE(35356), t56293, uint32_t(3)); }); });
if (less(({ const Value t56294[] = {Value(7.0)}; call(r_29049, undefined, t56294, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t56295 = P14_29048; ({ const Value t56296[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t56297[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_29050, undefined, t56297, uint32_t(1)); })}; invoke(t56295, NM(481), SITE(35357), t56296, uint32_t(2)); }); });
}
}
(void)f3369(9.0, 7.3, 1.05, 0.0, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(3.0))) {
{
double h4_29082 = (8.0 + (5.0 * num(({ const Value t56298[] = {Value(8.0)}; call(r_29049, undefined, t56298, uint32_t(1)); }))));
(void)({ const Value t56299 = P14_29048; ({ const Value t56300[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_29082 * 0.6))}), listed({Value(1.6), Value(h4_29082), Value(5.0), Value(h4_29082)}), listed({Value(11.0), Value((h4_29082 * 1.04))}), listed({Value(16.6), Value(h4_29082), Value(16.8), Value((h4_29082 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_29058}; invoke(t56299, NM(481), SITE(35358), t56300, uint32_t(2)); }); });
(void)({ const Value t56301 = c2_29055; const Value t56303 = get(t56301, NM(45), SITE(35359)); const double t56304 = (num(t56303) * 0.45); set(t56301, NM(45), Value(t56304), SITE(35360)); t56304; });
(void)({ const Value t56305 = P14_29048; ({ const Value t56306[] = {({ const Value t56307 = global(NM(154), SITE(35361)); ({ const Value t56308[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3373, "", 2, {Value(h4_29082)}, 2))}; invoke(t56307, NM(100), SITE(35362), t56308, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t56305, NM(246), SITE(35363), t56306, uint32_t(3)); }); });
(void)({ const Value t56309 = c2_29055; const Value t56311 = get(t56309, NM(45), SITE(35364)); const double t56312 = (num(t56311) / 0.45); set(t56309, NM(45), Value(t56312), SITE(35365)); t56312; });
{ double y_29085 = 4.0;
for (; (y_29085 < (h4_29082 - 2.0)); (void)(y_29085 = (y_29085 + 3.4))) {
{ double e_29086 = 0.0;
for (; (e_29086 < 4.0); (e_29086 = (e_29086 + 1.0))) {
(void)({ const Value t56315 = P14_29048; ({ const Value t56316[] = {listed({listed({Value((3.4 + (e_29086 * 3.4))), Value(y_29085)}), listed({Value((3.4 + (e_29086 * 3.4))), Value((y_29085 + 1.7)), Value((4.2 + (e_29086 * 3.4))), Value((y_29085 + 1.7))}), listed({Value((5.0 + (e_29086 * 3.4))), Value((y_29085 + 1.7)), Value((5.0 + (e_29086 * 3.4))), Value(y_29085)})}), ({ const Value t56317[] = {K_29047, ({ const Value t56318[] = {Value(i_29051), Value(e_29086), Value(double(i32(y_29085) | i32(0.0)))}; call(G.hash_224, undefined, t56318, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56317, uint32_t(2)); })}; invoke(t56315, NM(481), SITE(35366), t56316, uint32_t(2)); }); });
} }
} }
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, (h4_29082 + 0.8), MISSING, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
{
double tall2_29087 = (2.0 + double(i32((num(({ const Value t56319[] = {Value(9.0)}; call(r_29049, undefined, t56319, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3369(9.0, (1.55 + (tall2_29087 * 4.0)), 1.1, 0.7, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
{ double e_29088 = 0.0;
for (; (e_29088 < 3.0); (e_29088 = (e_29088 + 1.0))) {
{ double y_29089 = 0.0;
for (; (y_29089 < tall2_29087); (y_29089 = (y_29089 + 1.0))) {
{
(void)({ const Value t56322 = P14_29048; ({ const Value t56323[] = {Value((0.6 + (e_29088 * 5.8))), Value((1.2 + (y_29089 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t56325 = double(i32(y_29089) & i32(1.0)); double(i32(t56325) ^ i32(double(i32(e_29088) & i32(1.0)))); })) ? wall4_29058 : ({ const Value t56324[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_29050, undefined, t56324, uint32_t(1)); }))}; invoke(t56322, NM(82), SITE(35367), t56323, uint32_t(5)); }); });
if (truthy(({ const bool t56326 = !(e_29088 == 1.0); t56326 ? Value(t56326) : Value(y_29089); }))) {
(void)({ const Value t56327 = P14_29048; ({ const Value t56328[] = {Value((1.6 + (e_29088 * 5.8))), Value((2.2 + (y_29089 * 4.0))), Value(3.2), Value(1.6), ({ const Value t56329[] = {K_29047, ({ const Value t56330[] = {Value(i_29051), Value(e_29088), Value(y_29089)}; call(G.hash_224, undefined, t56330, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56329, uint32_t(2)); })}; invoke(t56327, NM(82), SITE(35368), t56328, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t56331 = P14_29048; ({ const Value t56332[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t56331, NM(246), SITE(35369), t56332, uint32_t(3)); }); });
(void)({ const Value t56333 = P14_29048; ({ const Value t56334[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t56335[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_29050, undefined, t56335, uint32_t(1)); })}; invoke(t56333, NM(245), SITE(35370), t56334, uint32_t(2)); }); });
(void)f3371(9.0, 1.25, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3351(K_29047, P14_29048, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t56336[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_29050, undefined, t56336, uint32_t(1)); }), dark5_29059);
}
}
}
}
}
return undefined;
}
// fuji 94385
Value f3375(Value K_29096) { Globals& G = *now_; 
const Value t56363 = K_29096; needObject(t56363); Value c2_29097 = get(t56363, NM(128), SITE(35389)); Value L3_29098 = get(t56363, NM(171), SITE(35390)); Value css12_29099 = get(t56363, NM(233), SITE(35391)); Value mixc16_29100 = get(t56363, NM(234), SITE(35392)); Value world_29101 = get(t56363, NM(119), SITE(35393)); Value here3_29102 = get(t56363, NM(120), SITE(35394)); Value here__29103 = ({ const Value t56364 = world_29101; ({ const Value t56365[] = {get(K_29096, NM(77), SITE(35395))}; invoke(t56364, NM(87), SITE(35396), t56365, uint32_t(1)); }); }); Value far7_29104 = get(get(here__29103, NM(90), SITE(35397)), NM(1632), SITE(35398)); double on13_29105 = std::fabs(((2.0 * num(({ const Value t56366 = world_29101; ({ const Value t56367[] = {get(K_29096, NM(77), SITE(35399)), Value(function(w3376, "", 1, {}, 2))}; invoke(t56366, NM(302), SITE(35400), t56367, uint32_t(2)); }); }))) - 1.0));
Value X_29106 = null;
if ((on13_29105 < 0.02)) {
return undefined;
}
if (truthy(far7_29104)) {
{
Value a2_29126 = get(here__29103, NM(98), SITE(35401)); Value b_29127 = get(here__29103, NM(75), SITE(35402));
{ Value q2_29128 = undefined;
for (; truthy(({ const Value t56372 = get(get((q2_29128 = ({ const Value t56369 = world_29101; ({ const Value t56370[] = {Value((num(a2_29126) - 1.0))}; invoke(t56369, NM(87), SITE(35403), t56370, uint32_t(1)); }); })), NM(90), SITE(35404)), NM(1632), SITE(35405)); !truthy(t56372) ? t56372 : Value((({ Value t56371 = get(here__29103, NM(98), SITE(35406)); (num(t56371) - num(a2_29126)); }) < 60000.0)); })); ) {
(void)(a2_29126 = get(q2_29128, NM(98), SITE(35407)));
} }
{ Value q2_29129 = undefined;
for (; truthy(({ const Value t56377 = get(get((q2_29129 = ({ const Value t56374 = world_29101; ({ const Value t56375[] = {add(b_29127, Value(1.0))}; invoke(t56374, NM(87), SITE(35408), t56375, uint32_t(1)); }); })), NM(90), SITE(35409)), NM(1632), SITE(35410)); !truthy(t56377) ? t56377 : Value((({ Value t56376 = b_29127; (num(t56376) - num(get(here__29103, NM(75), SITE(35411)))); }) < 60000.0)); })); ) {
(void)(b_29127 = get(q2_29129, NM(75), SITE(35412)));
} }
(void)(X_29106 = Value((num(({ Value t56378 = a2_29126; add(t56378, b_29127); })) / 2.0)));
}
} else {
(void)(X_29106 = ({ const Value t56379[] = {world_29101, get(K_29096, NM(77), SITE(35413))}; call(G.placeOf_3007, undefined, t56379, uint32_t(2)); }));
}
if (looseEqual(X_29106, null)) {
return undefined;
}
double D9_29107 = (truthy(far7_29104) ? 98000.0 : 14500.0); Value x_29108 = ({ const Value t56380 = K_29096; ({ const Value t56381[] = {X_29106, Value(D9_29107)}; invoke(t56380, NM(296), SITE(35414), t56381, uint32_t(2)); }); }); double u_29109 = ((num(get(K_29096, NM(181), SITE(35415))) / D9_29107) * 1000.0);
if ((less(x_29108, Value((num(get(get(K_29096, NM(82), SITE(35416)), NM(7), SITE(35417))) - (26.0 * u_29109))), 0) || less(x_29108, add(get(K_29096, NM(300), SITE(35418)), Value((26.0 * u_29109))), 1))) {
return undefined;
}
double clear2_29110 = ({ double t56387 = ({ double t56384 = (1.0 - num(({ const Value t56382[] = {get(here3_29102, NM(186), SITE(35419)), Value(0.62), Value(0.93)}; call(G.ease_223, undefined, t56382, uint32_t(3)); }))); (t56384 * (1.0 - num(({ const Value t56383[] = {get(here3_29102, NM(103), SITE(35420)), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t56383, uint32_t(3)); })))); }); (t56387 * (1.0 - num(({ const Value t56385[] = {({ const Value t56386 = get(here3_29102, NM(1147), SITE(35421)); truthy(t56386) ? t56386 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t56385, uint32_t(3)); })))); });
if ((clear2_29110 < 0.02)) {
return undefined;
}
Value d_29111 = ({ const Value t56388[] = {K_29096}; call(G.dayOf2_2950, undefined, t56388, uint32_t(1)); }); Value base10_29112 = ({ const Value t56389 = K_29096; ({ const Value t56390[] = {Value((truthy(far7_29104) ? 100.0 : 380.0)), Value(D9_29107)}; invoke(t56389, NM(297), SITE(35422), t56390, uint32_t(2)); }); }); double sun_29114 = ((std::sin(({ Value t56393 = get(get(get(K_29096, NM(321), SITE(35423)), NM(262), SITE(35424)), NM(327), SITE(35425)); (num(t56393) - (num(({ const Value t56391 = world_29101; ({ const Value t56392[] = {get(K_29096, NM(77), SITE(35426))}; invoke(t56391, NM(411), SITE(35427), t56392, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29115 = ({ const Value t56394[] = {d_29111, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2954, undefined, t56394, uint32_t(5)); }); double al_29116 = ((clear2_29110 * on13_29105) * (truthy(far7_29104) ? 0.75 : 1.0));
Value air_29117 = (truthy(far7_29104) ? Value(0.74) : ({ const Value t56395[] = {Value(0.56), Value(0.42), ({ const Value t56396[] = {get(get(get(K_29096, NM(321), SITE(35428)), NM(262), SITE(35429)), NM(324), SITE(35430)), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t56396, uint32_t(3)); })}; call(G.mix3_221, undefined, t56395, uint32_t(3)); })); Value rock3_29118 = ({ const Value t56397[] = {({ const Value t56398[] = {({ const Value t56399 = L3_29098; ({ const Value t56400[] = {({ const Value t56401[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29115}; call(G.rgb7_2957, undefined, t56401, uint32_t(3)); })}; invoke(t56399, NM(204), SITE(35431), t56400, uint32_t(1)); }); }), get(L3_29098, NM(274), SITE(35432)), air_29117}; call(mixc16_29100, undefined, t56398, uint32_t(3)); }), get(L3_29098, NM(78), SITE(35433)), Value((0.25 * (1.0 - num(get(L3_29098, NM(263), SITE(35434))))))}; call(mixc16_29100, undefined, t56397, uint32_t(3)); }); Value snow2_29119 = ({ const Value t56402[] = {({ const Value t56403[] = {({ const Value t56404 = L3_29098; ({ const Value t56405[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56404, NM(204), SITE(35435), t56405, uint32_t(1)); }); }), get(L3_29098, NM(274), SITE(35436)), Value((num(air_29117) * 0.42))}; call(mixc16_29100, undefined, t56403, uint32_t(3)); }), get(L3_29098, NM(78), SITE(35437)), Value((0.5 * (1.0 - num(get(L3_29098, NM(263), SITE(35438))))))}; call(mixc16_29100, undefined, t56402, uint32_t(3)); });
Value flat10_29121 = ({ const Value t56406 = K_29096; ({ const Value t56407[] = {Value(0.0), Value(D9_29107)}; invoke(t56406, NM(297), SITE(35439), t56407, uint32_t(2)); }); });
if (!truthy(get(K_29096, NM(1471), SITE(35440)))) {
return f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
}
double w_29123 = ({ Value t56408 = get(K_29096, NM(300), SITE(35441)); (num(t56408) - num(get(get(K_29096, NM(82), SITE(35442)), NM(7), SITE(35443)))); });
(void)({ const Value t56409 = c2_29097; invoke(t56409, NM(31), SITE(35444), nullptr, uint32_t(0)); });
(void)({ const Value t56410 = c2_29097; invoke(t56410, NM(159), SITE(35445), nullptr, uint32_t(0)); });
(void)({ const Value t56411 = c2_29097; ({ const Value t56412[] = {get(get(K_29096, NM(82), SITE(35446)), NM(7), SITE(35447)), get(get(K_29096, NM(82), SITE(35448)), NM(8), SITE(35449)), Value(w_29123), Value((({ Value t56413 = get(K_29096, NM(612), SITE(35450)); (num(t56413) - num(get(get(K_29096, NM(82), SITE(35451)), NM(8), SITE(35452)))); }) + 0.5))}; invoke(t56411, NM(214), SITE(35453), t56412, uint32_t(4)); }); });
(void)({ const Value t56414 = c2_29097; invoke(t56414, NM(290), SITE(35454), nullptr, uint32_t(0)); });
(void)f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
(void)({ const Value t56415 = c2_29097; invoke(t56415, NM(38), SITE(35455), nullptr, uint32_t(0)); });
double calm2_29124 = (0.5 * (1.0 - (1.15 * num(({ const Value t56416[] = {K_29096}; call(G.roughOf_453, undefined, t56416, uint32_t(1)); })))));
if (truthy(({ const bool t56420 = ((calm2_29124 > 0.04) && !truthy(far7_29104)); !t56420 ? Value(t56420) : ({ const Value t56419 = get(({ Value t56417 = get(K_29096, NM(372), SITE(35456)); element(t56417, get(K_29096, NM(373), SITE(35457))); }), NM(421), SITE(35458)); truthy(t56419) ? t56419 : get(({ Value t56418 = get(K_29096, NM(372), SITE(35459)); element(t56418, get(K_29096, NM(375), SITE(35460))); }), NM(421), SITE(35461)); }); }))) {
{
(void)({ const Value t56421 = c2_29097; invoke(t56421, NM(31), SITE(35462), nullptr, uint32_t(0)); });
(void)({ const Value t56422 = c2_29097; invoke(t56422, NM(159), SITE(35463), nullptr, uint32_t(0)); });
(void)({ const Value t56423 = c2_29097; ({ const Value t56424[] = {get(get(K_29096, NM(82), SITE(35464)), NM(7), SITE(35465)), get(K_29096, NM(612), SITE(35466)), Value(w_29123), Value(({ Value t56425 = get(K_29096, NM(294), SITE(35467)); (num(t56425) - num(get(K_29096, NM(612), SITE(35468)))); }))}; invoke(t56423, NM(214), SITE(35469), t56424, uint32_t(4)); }); });
(void)({ const Value t56426 = c2_29097; invoke(t56426, NM(290), SITE(35470), nullptr, uint32_t(0)); });
(void)({ const Value t56427 = c2_29097; ({ const Value t56428[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29121)))}; invoke(t56427, NM(1498), SITE(35471), t56428, uint32_t(6)); }); });
(void)({ const Value t56429 = c2_29097; const Value t56431 = get(t56429, NM(45), SITE(35472)); const double t56432 = (num(t56431) * calm2_29124); set(t56429, NM(45), Value(t56432), SITE(35473)); t56432; });
(void)f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
(void)({ const Value t56433 = c2_29097; invoke(t56433, NM(38), SITE(35474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyline4 94982
Value f3428(Value K_29548, Value z_29549, Value i0_29550, Value N8_29551, Value x02_29552, Value dx_29553, Value SP_29554, Value Y_29555, Value key7_29556) { Globals& G = *now_; if (missing(key7_29556)) key7_29556 = TX(1783); 
const Value t57217 = K_29548; needObject(t57217); Value c2_29557 = get(t57217, NM(128), SITE(35930)); Value L3_29558 = get(t57217, NM(171), SITE(35931)); Value css12_29559 = get(t57217, NM(233), SITE(35932)); Value mixc16_29560 = get(t57217, NM(234), SITE(35933)); Value tone3_29561 = get(t57217, NM(284), SITE(35934)); Value world_29562 = get(t57217, NM(119), SITE(35935)); Value G16_29563 = element(G.GRID_3034, z_29549);
if (!truthy(G16_29563)) {
return undefined;
}
Value sd_29564 = get(world_29562, NM(106), SITE(35936)); double m3_29565 = ({ Value t57218 = get(K_29548, NM(181), SITE(35937)); (num(t57218) / num(add(z_29549, get(K_29548, NM(285), SITE(35938))))); }); Value air_29566 = ({ const Value t57219 = K_29548; ({ const Value t57220[] = {z_29549}; invoke(t57219, NM(292), SITE(35939), t57220, uint32_t(1)); }); }); double dim12_29567 = (0.06 + (0.5 * (1.0 - num(get(L3_29558, NM(263), SITE(35940)))))); double k_29568 = Jmax(0.35, (1.0 - num(air_29566))); double sun_29569 = std::sin(({ Value t57223 = get(get(get(K_29548, NM(321), SITE(35941)), NM(262), SITE(35942)), NM(327), SITE(35943)); (num(t57223) - (num(({ const Value t57221 = world_29562; ({ const Value t57222[] = {get(K_29548, NM(77), SITE(35944))}; invoke(t57221, NM(411), SITE(35945), t57222, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29570 = ({ const Value t57224[] = {get(L3_29558, NM(262), SITE(35946)), Value(0.2), Value(0.4)}; call(G.ease_223, undefined, t57224, uint32_t(3)); });
double top2_29571 = (num(get(K_29548, NM(612), SITE(35947))) - 300.0); Value gl_29572 = ({ const Value t57225 = G.GLASS6_3033; ({ const Value t57226[] = {Value(function(w3429, "", 1, {c2_29557, Value(top2_29571), K_29548, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), css12_29559}, 2))}; invoke(t57225, NM(16), SITE(35948), t57226, uint32_t(1)); }); }); Value wall4_29573 = ({ const Value t57227 = G.BODY2_3032; ({ const Value t57228[] = {Value(function(w3430, "", 1, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567)}, 2))}; invoke(t57227, NM(16), SITE(35949), t57228, uint32_t(1)); }); }); Value side7_29574 = ({ const Value t57229 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57230[] = {Value(function(w3431, "", 1, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), shone_29570, Value(sun_29569)}, 2))}; invoke(t57229, NM(16), SITE(35950), t57230, uint32_t(1)); }); }); Value dark5_29575 = ({ const Value t57231[] = {({ const Value t57232[] = {({ const Value t57233[] = {z_29549, ({ const Value t57234 = L3_29558; ({ const Value t57235[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57234, NM(267), SITE(35951), t57235, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57233, uint32_t(2)); }), get(L3_29558, NM(78), SITE(35952)), Value((dim12_29567 + 0.1))}; call(mixc16_29560, undefined, t57232, uint32_t(3)); })}; call(css12_29559, undefined, t57231, uint32_t(1)); }); Value beacon3_29576 = Value(array());
for (Walk t57236(({ const Value t57238 = element(f3420(K_29548, key7_29556), z_29549); truthy(t57238) ? t57238 : Value(array()); })); t57236.next();) { const Value t57237 = t57236.now(); needObject(t57237); Value r_29584 = get(t57237, NM(126), SITE(35953)); Value i_29585 = get(t57237, NM(110), SITE(35954)); Value X_29586 = get(t57237, NM(83), SITE(35955)); Value lk_29587 = get(t57237, NM(1640), SITE(35956)); Value w_29588 = get(t57237, NM(4), SITE(35957)); Value h4_29589 = get(t57237, NM(182), SITE(35958)); Value x_29590 = get(t57237, NM(7), SITE(35959)); Value W8_29591 = get(t57237, NM(770), SITE(35960)); Value H6_29592 = get(t57237, NM(200), SITE(35961)); Value y_29593 = get(t57237, NM(8), SITE(35962)); Value t_29594 = get(t57237, NM(122), SITE(35963)); Value glass3_29595 = get(t57237, NM(266), SITE(35964)); Value u_29596 = get(t57237, NM(853), SITE(35965)); Value kind3_29597 = get(t57237, NM(56), SITE(35966)); Value cw_29598 = get(t57237, NM(619), SITE(35967)); Value cr_29599 = get(t57237, NM(1641), SITE(35968)); Value form2_29600 = get(t57237, NM(381), SITE(35969)); Value low9_29601 = get(t57237, NM(450), SITE(35970));
{
if ((less(z_29549, Value(600.0), 0) && !truthy(get(get(K_29548, NM(121), SITE(35971)), NM(1342), SITE(35972))))) {
{
double D9_29607 = Jmin(num(w_29588), 20.0); Value l_29608 = (({ Value t57243 = add(x_29590, W8_29591); less(t57243, ({ const Value t57241 = K_29548; ({ const Value t57242[] = {get(K_29548, NM(77), SITE(35975)), z_29549}; invoke(t57241, NM(296), SITE(35976), t57242, uint32_t(2)); }); }), 0); }) ? add(x_29590, W8_29591) : (less(x_29590, ({ const Value t57239 = K_29548; ({ const Value t57240[] = {get(K_29548, NM(77), SITE(35973)), z_29549}; invoke(t57239, NM(296), SITE(35974), t57240, uint32_t(2)); }); }), 1) ? x_29590 : null));
if (!equal(l_29608, null)) {
{
Value x2_29609 = ({ const Value t57244 = K_29548; ({ const Value t57245[] = {add(X_29586, (equal(l_29608, x_29590) ? Value(0.0) : w_29588)), add(z_29549, Value(D9_29607))}; invoke(t57244, NM(296), SITE(35977), t57245, uint32_t(2)); }); }); double q2_29610 = ({ Value t57247 = add(z_29549, get(K_29548, NM(285), SITE(35978))); (num(t57247) / num(({ Value t57246 = add(z_29549, Value(D9_29607)); add(t57246, get(K_29548, NM(285), SITE(35979))); }))); }); Value y2_29611 = ({ Value t57248 = get(K_29548, NM(612), SITE(35980)); add(t57248, Value(((num(t_29594) - num(get(K_29548, NM(612), SITE(35981)))) * q2_29610))); });
(void)({ const Value t57249 = c2_29557; invoke(t57249, NM(159), SITE(35982), nullptr, uint32_t(0)); });
(void)({ const Value t57250 = c2_29557; ({ const Value t57251[] = {l_29608, t_29594}; invoke(t57250, NM(166), SITE(35983), t57251, uint32_t(2)); }); });
(void)({ const Value t57252 = c2_29557; ({ const Value t57253[] = {x2_29609, y2_29611}; invoke(t57252, NM(165), SITE(35984), t57253, uint32_t(2)); }); });
(void)({ const Value t57254 = c2_29557; ({ const Value t57255[] = {x2_29609, Value(Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))))}; invoke(t57254, NM(165), SITE(35985), t57255, uint32_t(2)); }); });
(void)({ const Value t57256 = c2_29557; ({ const Value t57257[] = {l_29608, Value(Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))))}; invoke(t57256, NM(165), SITE(35986), t57257, uint32_t(2)); }); });
(void)({ const Value t57258 = c2_29557; invoke(t57258, NM(164), SITE(35987), nullptr, uint32_t(0)); });
(void)({ const Value t57259 = element(element(side7_29574, (equal(l_29608, x_29590) ? 0.0 : 1.0)), u_29596); set(c2_29557, NM(25), t57259, SITE(35988)); t57259; });
(void)({ const Value t57260[] = {Value(Jmin(num(l_29608), num(x2_29609))), Value(Jmin(num(t_29594), num(y2_29611))), Value(Jmax(num(l_29608), num(x2_29609))), y_29593, Value(function(w3433, "", 0, {c2_29557}, 2))}; call(G.partOf_437, undefined, t57260, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57261 = (truthy(glass3_29595) ? element(gl_29572, Jmod(num(u_29596), 4.0)) : element(wall4_29573, u_29596)); set(c2_29557, NM(25), t57261, SITE(35989)); t57261; });
(void)({ const Value t57262 = c2_29557; invoke(t57262, NM(159), SITE(35990), nullptr, uint32_t(0)); });
Value a2_29602 = x_29590; Value b_29603 = W8_29591; Value tt_29604 = t_29594;
double foot8_29605 = Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))); double Hs_29606 = (foot8_29605 - num(t_29594));
if (less(form2_29600, Value(0.2), 0)) {
{
(void)({ const Value t57263 = c2_29557; ({ const Value t57264[] = {x_29590, Value(foot8_29605)}; invoke(t57263, NM(166), SITE(35991), t57264, uint32_t(2)); }); });
(void)({ const Value t57265 = c2_29557; ({ const Value t57266[] = {x_29590, add(t_29594, Value((10.0 * m3_29565)))}; invoke(t57265, NM(165), SITE(35992), t57266, uint32_t(2)); }); });
(void)({ const Value t57267 = c2_29557; ({ const Value t57268[] = {add(x_29590, Value((num(W8_29591) * 0.4))), t_29594}; invoke(t57267, NM(165), SITE(35993), t57268, uint32_t(2)); }); });
(void)({ const Value t57269 = c2_29557; ({ const Value t57270[] = {add(x_29590, W8_29591), t_29594}; invoke(t57269, NM(165), SITE(35994), t57270, uint32_t(2)); }); });
(void)({ const Value t57271 = c2_29557; ({ const Value t57272[] = {add(x_29590, W8_29591), Value(foot8_29605)}; invoke(t57271, NM(165), SITE(35995), t57272, uint32_t(2)); }); });
(void)({ const Value t57273 = c2_29557; invoke(t57273, NM(164), SITE(35996), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29600, Value(0.42), 0)) {
{
(void)({ const Value t57274 = c2_29557; ({ const Value t57275[] = {x_29590, add(t_29594, Value((num(H6_29592) * 0.3))), W8_29591, Value(Jmax(0.0, (Hs_29606 - (num(H6_29592) * 0.3))))}; invoke(t57274, NM(214), SITE(35997), t57275, uint32_t(4)); }); });
(void)({ const Value t57276 = c2_29557; ({ const Value t57277[] = {add(x_29590, Value((num(W8_29591) * 0.14))), t_29594, Value((num(W8_29591) * 0.72)), Value((num(H6_29592) * 0.32))}; invoke(t57276, NM(214), SITE(35998), t57277, uint32_t(4)); }); });
}
} else {
if (less(form2_29600, Value(0.56), 0)) {
{
double R3_29612 = (num(W8_29591) * 0.3);
(void)({ const Value t57278 = c2_29557; ({ const Value t57279[] = {x_29590, Value(foot8_29605)}; invoke(t57278, NM(166), SITE(35999), t57279, uint32_t(2)); }); });
(void)({ const Value t57280 = c2_29557; ({ const Value t57281[] = {x_29590, add(t_29594, Value(R3_29612))}; invoke(t57280, NM(165), SITE(36000), t57281, uint32_t(2)); }); });
(void)({ const Value t57282 = c2_29557; ({ const Value t57283[] = {x_29590, t_29594, add(x_29590, Value(R3_29612)), t_29594}; invoke(t57282, NM(212), SITE(36001), t57283, uint32_t(4)); }); });
(void)({ const Value t57284 = c2_29557; ({ const Value t57285[] = {Value((num(add(x_29590, W8_29591)) - R3_29612)), t_29594}; invoke(t57284, NM(165), SITE(36002), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29557; ({ const Value t57287[] = {add(x_29590, W8_29591), t_29594, add(x_29590, W8_29591), add(t_29594, Value(R3_29612))}; invoke(t57286, NM(212), SITE(36003), t57287, uint32_t(4)); }); });
(void)({ const Value t57288 = c2_29557; ({ const Value t57289[] = {add(x_29590, W8_29591), Value(foot8_29605)}; invoke(t57288, NM(165), SITE(36004), t57289, uint32_t(2)); }); });
(void)({ const Value t57290 = c2_29557; invoke(t57290, NM(164), SITE(36005), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57291 = c2_29557; ({ const Value t57292[] = {x_29590, t_29594, W8_29591, Value(Jmax(1.0, Hs_29606))}; invoke(t57291, NM(214), SITE(36006), t57292, uint32_t(4)); }); });
}
}
}
if ((less(z_29549, Value(400.0), 1) || less(get(L3_29558, NM(203), SITE(36007)), Value(0.6), 1))) {
(void)({ const Value t57293[] = {Value(function(w3434, "", 0, {c2_29557}, 2))}; call(G.plain_438, undefined, t57293, uint32_t(1)); });
} else {
(void)({ const Value t57294[] = {x_29590, t_29594, add(x_29590, W8_29591), y_29593, Value(function(w3435, "", 0, {c2_29557}, 2))}; call(G.partOf_437, undefined, t57294, uint32_t(5)); });
}
if ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3))) {
{
(void)(a2_29602 = add(x_29590, Value((num(W8_29591) * 0.14))));
(void)(b_29603 = Value((num(W8_29591) * 0.72)));
(void)(tt_29604 = t_29594);
}
}
(void)({ const Value t57295[] = {K_29548, kind3_29597, a2_29602, add(tt_29604, Value((2.0 * m3_29565))), b_29603, Value((({ double t57296 = (num(low9_29601) - num(tt_29604)); Jmin(t57296, (num(H6_29592) * ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29565))), cw_29598, cr_29599, Value(({ double t57297 = ((truthy(glass3_29595) ? 0.85 : 0.75) * k_29568); (t57297 * (0.12 + (0.88 * num(get(L3_29558, NM(263), SITE(36008)))))); })), i_29585}; call(G.cover2_3028, undefined, t57295, uint32_t(10)); });
if ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3))) {
(void)({ const Value t57298[] = {K_29548, kind3_29597, x_29590, add(t_29594, Value((num(H6_29592) * 0.3))), W8_29591, Value(({ double t57300 = ({ double t57299 = (num(low9_29601) - num(t_29594)); (t57299 - (num(H6_29592) * 0.3)); }); Jmin(t57300, (num(H6_29592) * 0.7)); })), cw_29598, cr_29599, Value(((0.8 * k_29568) * (0.12 + (0.88 * num(get(L3_29558, NM(263), SITE(36009))))))), add(i_29585, Value(1.0))}; call(G.cover2_3028, undefined, t57298, uint32_t(10)); });
}
(void)({ const Value t57301[] = {K_29548, a2_29602, add(tt_29604, Value((3.0 * m3_29565))), b_29603, Value(((num(low9_29601) - num(tt_29604)) - (3.0 * m3_29565))), cw_29598, cr_29599, add(Value((num(i_29585) * 7.0)), z_29549), Value((k_29568 * (truthy(glass3_29595) ? 0.9 : 0.8)))}; call(G.nightly_3031, undefined, t57301, uint32_t(9)); });
if ((m3_29565 > 0.8)) {
{
Value q2_29613 = ({ const Value t57302[] = {Value(8.0)}; call(r_29584, undefined, t57302, uint32_t(1)); });
if (less(q2_29613, Value(0.5), 0)) {
{
(void)({ const Value t57303 = dark5_29575; set(c2_29557, NM(25), t57303, SITE(36010)); t57303; });
(void)({ const Value t57304 = c2_29557; ({ const Value t57305[] = {add(x_29590, Value((num(W8_29591) * (0.2 + (0.3 * num(({ const Value t57306[] = {Value(9.0)}; call(r_29584, undefined, t57306, uint32_t(1)); }))))))), Value((num(t_29594) - (3.0 * m3_29565))), Value((num(W8_29591) * 0.3)), Value(((3.0 * m3_29565) + 0.5))}; invoke(t57304, NM(44), SITE(36011), t57305, uint32_t(4)); }); });
}
} else {
if ((less(q2_29613, Value(0.62), 0) && less(h4_29589, Value(60.0), 1))) {
{
(void)({ const Value t57307 = c2_29557; invoke(t57307, NM(159), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57308 = c2_29557; ({ const Value t57309[] = {add(x_29590, Value((num(W8_29591) * 0.5))), t_29594}; invoke(t57308, NM(166), SITE(36013), t57309, uint32_t(2)); }); });
(void)({ const Value t57310 = c2_29557; ({ const Value t57311[] = {add(x_29590, Value((num(W8_29591) * 0.5))), Value((num(t_29594) - (13.0 * m3_29565)))}; invoke(t57310, NM(165), SITE(36014), t57311, uint32_t(2)); }); });
(void)({ const Value t57312 = c2_29557; ({ const Value t57313[] = {Value((num(add(x_29590, Value((num(W8_29591) * 0.5)))) - (4.0 * m3_29565))), Value((num(t_29594) - (10.0 * m3_29565)))}; invoke(t57312, NM(166), SITE(36015), t57313, uint32_t(2)); }); });
(void)({ const Value t57314 = c2_29557; ({ const Value t57315[] = {add(add(x_29590, Value((num(W8_29591) * 0.5))), Value((13.0 * m3_29565))), Value((num(t_29594) - (17.0 * m3_29565)))}; invoke(t57314, NM(165), SITE(36016), t57315, uint32_t(2)); }); });
(void)({ const Value t57321 = ({ const Value t57316[] = {({ const Value t57317[] = {({ const Value t57318[] = {z_29549, ({ const Value t57319 = L3_29558; ({ const Value t57320[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57319, NM(267), SITE(36017), t57320, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57318, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36018)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57317, uint32_t(3)); })}; call(css12_29559, undefined, t57316, uint32_t(1)); }); set(c2_29557, NM(158), t57321, SITE(36019)); t57321; });
(void)({ const double t57322 = Jmax(0.8, (0.5 * m3_29565)); set(c2_29557, NM(162), Value(t57322), SITE(36020)); t57322; });
(void)({ const Value t57323 = c2_29557; invoke(t57323, NM(163), SITE(36021), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29589, Value(60.0), 0) && ({ Value t57325 = ({ const Value t57324[] = {Value(10.0)}; call(r_29584, undefined, t57324, uint32_t(1)); }); less(t57325, Value((equal(lk_29587, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29565 > 1.5))) {
{
Value col_29614 = ({ const Value t57326[] = {({ const Value t57327 = G.BAND_2949; ({ const Value t57328[] = {Value(0.0), Value(8.0)}; invoke(t57327, NM(211), SITE(36022), t57328, uint32_t(2)); }); }), ({ const Value t57329[] = {Value(11.0)}; call(r_29584, undefined, t57329, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57326, uint32_t(2)); }); Value P14_29615 = ({ const Value t57330[] = {K_29548, x_29590, t_29594, Value(m3_29565)}; call(G.pen6_2953, undefined, t57330, uint32_t(4)); });
(void)({ const Value t57331[] = {K_29548, P14_29615, Value((num(w_29588) * 0.12)), Value(0.8), Value((num(w_29588) * 0.76)), Value(4.6), ({ const Value t57332[] = {({ Arr* t57333 = array(5); spread(t57333, get(G.WORD_2959, NM(1642), SITE(36023))); spread(t57333, ({ const Value t57334 = get(G.WORD_2959, NM(1643), SITE(36024)); ({ const Value t57335[] = {Value(0.0), Value(1.0)}; invoke(t57334, NM(211), SITE(36025), t57335, uint32_t(2)); }); })); t57333->push(TX(2214)); t57333->push(TX(2215)); t57333->push(TX(2216)); Value{t57333}; }), ({ const Value t57336[] = {Value(12.0)}; call(r_29584, undefined, t57336, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57332, uint32_t(2)); }), (less(({ const Value t57337[] = {Value(13.0)}; call(r_29584, undefined, t57337, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29614), made(SHAPE(527), {({ const Value t57338[] = {K_29548}; call(G.signOn_3018, undefined, t57338, uint32_t(1)); }), (less(({ const Value t57339[] = {Value(13.0)}; call(r_29584, undefined, t57339, uint32_t(1)); }), Value(0.4), 0) ? col_29614 : null), Value(false)})}; call(G.plate3_2968, undefined, t57331, uint32_t(9)); });
}
}
}
}
if ((less(h4_29589, Value(62.0), 1) && less(({ const Value t57340[] = {K_29548}; call(G.eve3_2962, undefined, t57340, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57341 = beacon3_29576; ({ const Value t57342[] = {add(x_29590, Value((num(W8_29591) * 0.06))), t_29594, add(x_29590, Value((num(W8_29591) * 0.94))), t_29594}; invoke(t57341, NM(2), SITE(36026), t57342, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29576, SITE(36027)))) {
{
double a2_29616 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29548, NM(123), SITE(36028))) * 2.1)), z_29549))), 2.0))); Value q2_29617 = ({ const Value t57343[] = {Value((1.5 * m3_29565)), Value(0.7), Value(2.2)}; call(G.clamp4_220, undefined, t57343, uint32_t(3)); });
(void)({ const Value t57344 = c2_29557; invoke(t57344, NM(159), SITE(36029), nullptr, uint32_t(0)); });
{ double i_29618 = 0.0;
for (; ({ double t57346 = i_29618; less(Value(t57346), lengthOf(beacon3_29576, SITE(36030)), 0); }); (void)(i_29618 = (i_29618 + 2.0))) {
(void)({ const Value t57347 = c2_29557; ({ const Value t57348[] = {Value(({ Value t57349 = element(beacon3_29576, i_29618); (num(t57349) - (num(q2_29617) / 2.0)); })), Value((num(element(beacon3_29576, (i_29618 + 1.0))) - num(q2_29617))), q2_29617, q2_29617}; invoke(t57347, NM(214), SITE(36031), t57348, uint32_t(4)); }); });
} }
(void)({ const Value t57352 = ({ const Value t57350[] = {G.RED15_2946, Value((num(({ const Value t57351[] = {K_29548}; call(G.eve3_2962, undefined, t57351, uint32_t(1)); })) * a2_29616))}; call(css12_29559, undefined, t57350, uint32_t(2)); }); set(c2_29557, NM(25), t57352, SITE(36032)); t57352; });
(void)({ const Value t57353 = c2_29557; invoke(t57353, NM(161), SITE(36033), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95217
Value w3449(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double h4_29717 = num(c.fn->held_()[1]);  Value __29741 = c[0]; Value e_29742 = c[1]; Value l_29743 = c[2]; 
return listed({({ Value t57837 = add(a2_29715, Value(0.2)); add(t57837, Value((num(e_29742) * 0.7))); }), Value((h4_29717 - 1.08))});
}
// put6 95322
Value f3458(Value K2_29825, Value P15_29826, double x_29815, double g_29787, Box* e_29820, double hh_29817, double SW_29796, Value s2_29778, bool white2_29821, Value q2_29822, Value on13_29792, bool tired2_29823) { Globals& G = *now_; 
return ({ const Value t57979[] = {K2_29825, P15_29826, Value(x_29815), Value(((g_29787 + 0.3) + (num(e_29820->v) * hh_29817))), Value(SW_29796), Value((hh_29817 - 0.14)), ({ const Value t57980[] = {get(G.WORD_2959, NM(1001), SITE(36298)), ({ const Value t57981[] = {s2_29778, e_29820->v, Value(63.0)}; call(G.hash_224, undefined, t57981, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57980, uint32_t(2)); }), (white2_29821 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29822), made(SHAPE(536), {Value(true), Value((num(on13_29792) * (tired2_29823 ? (0.4 + (0.6 * (less(({ const Value t57982[] = {Value(std::floor((num(get(K2_29825, NM(123), SITE(36299))) * 6.0))), s2_29778}; call(G.hash_224, undefined, t57982, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29821 ? q2_29822 : null), Value((white2_29821 ? 0.0 : (truthy(double(i32(num(e_29820->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2968, undefined, t57979, uint32_t(9)); });
}
Value w3458(const Call& c) { (void)c; const double x_29815 = num(c.fn->held_()[0]); const double g_29787 = num(c.fn->held_()[1]); Box* e_29820 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29817 = num(c.fn->held_()[3]); const double SW_29796 = num(c.fn->held_()[4]); const Value s2_29778 = c.fn->held_()[5]; const bool white2_29821 = truthy(c.fn->held_()[6]); const Value q2_29822 = c.fn->held_()[7]; const Value on13_29792 = c.fn->held_()[8]; const bool tired2_29823 = truthy(c.fn->held_()[9]); return Value(f3458(c[0], c[1], x_29815, g_29787, e_29820, hh_29817, SW_29796, s2_29778, white2_29821, q2_29822, on13_29792, tired2_29823)); }
// function 95638
Value w3504(const Call& c) { (void)c;   const Value c2_29989 = c.fn->held_()[0]; const Value PX_29994 = c.fn->held_()[1]; const Value zn_30014 = c.fn->held_()[2]; const double Zn_29986 = num(c.fn->held_()[3]); const double H6_29988 = num(c.fn->held_()[4]); const Value a0_30011 = c.fn->held_()[5]; const Value b0_30012 = c.fn->held_()[6]; const Value PY_29995 = c.fn->held_()[7]; const Value world_29993 = c.fn->held_()[8];  Value X_30056 = c[0]; Value i_30057 = c[1]; 
return ({ const Value t58614 = c2_29989; const Value t58615 = element(t58614, (truthy(i_30057) ? TX(102) : TX(103))); ({ const Value t58616[] = {({ const Value t58617[] = {X_30056, Value(f3494(X_30056, Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58617, uint32_t(2)); }), ({ double t58618 = f3494(X_30056, Zn_29986, H6_29988, a0_30011, b0_30012); f3495(X_30056, Value(t58618), Value((f3493(X_30056, H6_29988, a0_30011, b0_30012) - 0.1)), PY_29995, world_29993); })}; call(t58615, t58614, t58616, uint32_t(2)); }); });
}
// run9 98070
Value f3632(Value X_31063, double z_31064, double h4_31065, double w_31066, Value q2_31067, double a2_31068, Value PX_31051, double len2_31059, Value K_31047, Value PY_31052, Value c2_31048, Value css12_31050, Value f3_31054, Value dz_31055, Value world_31053) { 
Value x02_31069 = ({ const Value t61470[] = {Value((num(X_31063) - len2_31059)), Value(z_31064)}; call(PX_31051, undefined, t61470, uint32_t(2)); }); Value x12_31070 = ({ const Value t61471[] = {add(X_31063, Value(len2_31059)), Value(z_31064)}; call(PX_31051, undefined, t61471, uint32_t(2)); });
if ((less(x12_31070, get(get(K_31047, NM(82), SITE(37964)), NM(7), SITE(37965)), 0) || less(x02_31069, get(K_31047, NM(300), SITE(37966)), 1))) {
return undefined;
}
Value y02_31071 = ({ const Value t61472[] = {add(f3631(Value((num(X_31063) - len2_31059)), world_31053), Value(h4_31065)), Value(z_31064)}; call(PY_31052, undefined, t61472, uint32_t(2)); }); Value y12_31072 = ({ const Value t61473[] = {add(f3631(add(X_31063, Value(len2_31059)), world_31053), Value(h4_31065)), Value(z_31064)}; call(PY_31052, undefined, t61473, uint32_t(2)); }); Value g_31073 = ({ const Value t61474 = c2_31048; ({ const Value t61475[] = {x02_31069, Value(0.0), x12_31070, Value(0.0)}; invoke(t61474, NM(265), SITE(37967), t61475, uint32_t(4)); }); });
(void)({ const Value t61476 = g_31073; ({ const Value t61477[] = {Value(0.0), ({ const Value t61478[] = {q2_31067, Value(0.0)}; call(css12_31050, undefined, t61478, uint32_t(2)); })}; invoke(t61476, NM(43), SITE(37968), t61477, uint32_t(2)); }); });
(void)({ const Value t61479 = g_31073; ({ const Value t61480[] = {Value(0.5), ({ const Value t61481[] = {q2_31067, Value(a2_31068)}; call(css12_31050, undefined, t61481, uint32_t(2)); })}; invoke(t61479, NM(43), SITE(37969), t61480, uint32_t(2)); }); });
(void)({ const Value t61482 = g_31073; ({ const Value t61483[] = {Value(1.0), ({ const Value t61484[] = {q2_31067, Value(0.0)}; call(css12_31050, undefined, t61484, uint32_t(2)); })}; invoke(t61482, NM(43), SITE(37970), t61483, uint32_t(2)); }); });
(void)({ const Value t61485 = c2_31048; invoke(t61485, NM(159), SITE(37971), nullptr, uint32_t(0)); });
(void)({ const Value t61486 = c2_31048; ({ const Value t61487[] = {x02_31069, y02_31071}; invoke(t61486, NM(166), SITE(37972), t61487, uint32_t(2)); }); });
(void)({ const Value t61488 = c2_31048; ({ const Value t61489[] = {x12_31070, y12_31072}; invoke(t61488, NM(165), SITE(37973), t61489, uint32_t(2)); }); });
(void)({ const Value t61490 = g_31073; set(c2_31048, NM(158), t61490, SITE(37974)); t61490; });
(void)({ const double t61492 = ({ double t61491 = (w_31066 * num(f3_31054)); (t61491 / num(add(Value(z_31064), dz_31055))); }); set(c2_31048, NM(162), Value(t61492), SITE(37975)); t61492; });
(void)({ const Value t61493 = c2_31048; invoke(t61493, NM(163), SITE(37976), nullptr, uint32_t(0)); });
return undefined;
}
// function 102355
Value w3778(const Call& c) { (void)c;   const Value p_32322 = c.fn->held_()[0]; const Value sc_32314 = c.fn->held_()[1]; const Value s2_32319 = c.fn->held_()[2];  Value side7_32339 = c[0]; 
Value o_32340 = (less(side7_32339, Value(0.0), 0) ? get(p_32322, NM(1664), SITE(38933)) : get(p_32322, NM(1677), SITE(38934)));
return ({ const Value t63455 = sc_32314; ({ const Value t63456[] = {p_32322, side7_32339, o_32340, s2_32319}; invoke(t63455, NM(1166), SITE(38935), t63456, uint32_t(4)); }); });
}
// function 104713
Value w3832(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0];  Value i_32698 = c[0]; Value X_32699 = c[1]; Value h4_32700 = c[2]; 
(void)({ const Value t64075 = out10_32651; ({ const Value t64076[] = {made(SHAPE(583), {listed({listed({X_32699, Value((-2.7))}), listed({add(X_32699, Value(0.6)), Value((-2.7))}), listed({add(X_32699, Value(0.6)), Value((-2.35))}), listed({X_32699, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64075, NM(2), SITE(39248), t64076, uint32_t(1)); }); });
return undefined;
}
// verge5 105191
Value f3898(double s2_33128, Value i_33099, Value sc_33097, Value out10_33101) { Globals& G = *now_; 
double d_33129 = (s2_33128 - num(get(i_33099, NM(77), SITE(39468)))); Value a3_33130 = add(f3895(Value(s2_33128), sc_33097, out10_33101), Value(0.55)); double b_33131 = (({ Value t64660 = ({ const Value t64659[] = {Value(d_33129)}; call(G.slip_677, undefined, t64659, uint32_t(1)); }); (num(t64660) * num(get(G.YARD_1000, NM(771), SITE(39469)))); }) - 1.75);
return listed({a3_33130, Value(Jmax(num(a3_33130), b_33131))});
}
// function 107027
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33386 = c.fn->held_()[0]; const Value L3_33390 = c.fn->held_()[1]; const Value roofs_33392 = c.fn->held_()[2];  Value r_33400 = c[0]; Value i_33401 = c[1]; 
Value up6_33402 = ({ const Value t65275[] = {get(r_33400, NM(221), SITE(39895)), ({ Value t65276 = get(r_33400, NM(224), SITE(39896)); add(t65276, Value((0.16 * num(get(r_33400, NM(182), SITE(39897)))))); })}; call(G.span5_3403, undefined, t65275, uint32_t(2)); });
if (truthy(({ const Value t65291 = ({ const Value t65287 = ({ const Value t65285 = ({ const Value t65284 = ({ const Value t65283 = ({ const Value t65282 = ({ const Value t65281 = ({ const bool t65278 = (({ Value t65277 = get(r_33400, NM(13), SITE(39898)); less(t65277, Value((0.3 * num(get(r_33400, NM(450), SITE(39899))))), 0); }) && less(get(r_33400, NM(4), SITE(39900)), Value(5.0), 1)); !t65278 ? Value(t65278) : up6_33402; }); !truthy(t65281) ? t65281 : Value(({ double t65280 = ({ Value t65279 = element(up6_33402, 1.0); (num(t65279) - num(element(up6_33402, 0.0))); }); (t65280 > (0.985 * num(get(r_33400, NM(4), SITE(39901))))); })); }); truthy(t65282) ? t65282 : get(r_33400, NM(851), SITE(39902)); }); truthy(t65283) ? t65283 : get(r_33400, NM(1274), SITE(39903)); }); truthy(t65284) ? t65284 : Value(less(get(r_33400, NM(4), SITE(39904)), Value(1.8), 0)); }); truthy(t65285) ? t65285 : Value(less(get(r_33400, NM(182), SITE(39905)), Value(0.7), 0)); }); truthy(t65287) ? t65287 : Value(({ Value t65286 = get(r_33400, NM(224), SITE(39906)); less(t65286, add(get(r_33400, NM(236), SITE(39907)), Value(1.3)), 0); })); }); truthy(t65291) ? t65291 : Value(({ Value t65290 = get(r_33400, NM(161), SITE(39908)); less(t65290, Value(((({ Value t65288 = get(r_33400, NM(182), SITE(39909)); less(t65288, get(r_33400, NM(4), SITE(39910)), 1); }) && ({ Value t65289 = get(r_33400, NM(13), SITE(39911)); less(t65289, Value((0.2 * num(get(r_33400, NM(450), SITE(39912))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33403 = ({ Value t65292 = get(r_33400, NM(13), SITE(39913)); less(t65292, Value((num(get(r_33400, NM(450), SITE(39914))) * 0.985)), 0); }); bool flat10_33404 = (equal(lengthOf(get(r_33400, NM(221), SITE(39915)), SITE(39916)), Value(4.0)) && less(get(r_33400, NM(161), SITE(39917)), Value(0.97), 1)); Value told5_33405 = ({ Value t65294; t65294 = ({ const Value t65295 = get(notes_33386, NM(230), SITE(39918)); if (t65295.none()) goto L65293; ({ const Value t65296[] = {Value(function(w3922, "", 1, {r_33400}, 2))}; invoke(t65295, NM(55), SITE(39919), t65296, uint32_t(1)); }); }); L65293: t65294; });
Value best2_33406 = null; double d_33407 = 0.95;
if (((((lean5_33403 && ({ Value t65297 = get(r_33400, NM(182), SITE(39920)); less(t65297, Value((0.5 * num(get(r_33400, NM(4), SITE(39921))))), 1); })) && less(get(r_33400, NM(161), SITE(39922)), Value(0.7), 1)) && !truthy(({ const Value t65298[] = {r_33400}; call(G.taper2_3414, undefined, t65298, uint32_t(1)); }))) || ((({ Value t65299 = get(r_33400, NM(182), SITE(39923)); less(t65299, Value((1.6 * num(get(r_33400, NM(4), SITE(39924))))), 1); }) && ({ Value t65300 = get(r_33400, NM(13), SITE(39925)); less(t65300, Value((0.3 * num(get(r_33400, NM(450), SITE(39926))))), 1); })) && less(get(r_33400, NM(4), SITE(39927)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33410 = Jmax(0.0, (num(i_33401) - 60.0));
for (; ({ double t65303 = e_33410; (t65303 < ({ Value t65302 = lengthOf(L3_33390, SITE(39928)); Jmin(num(t65302), num(add(i_33401, Value(7.0)))); })); }); (e_33410 = (e_33410 + 1.0))) {
{
Value q2_33411 = element(L3_33390, e_33410);
if (((equal(Value(e_33410), i_33401) || !f3920(q2_33411)) || less(get(q2_33411, NM(182), SITE(39929)), Value(1.5), 0))) {
continue;
}
Value g_33412 = ({ const Value t65304[] = {Value(({ Value t65305 = get(q2_33411, NM(225), SITE(39930)); (num(t65305) - num(get(r_33400, NM(224), SITE(39931)))); }))}; call(G.abs10_3401, undefined, t65304, uint32_t(1)); });
if (((((lean5_33403 && ({ Value t65306 = get(r_33400, NM(13), SITE(39932)); less(t65306, Value((0.3 * num(get(r_33400, NM(450), SITE(39933))))), 0); })) && less(lengthOf(get(r_33400, NM(221), SITE(39934)), SITE(39935)), Value(6.0), 0)) && less(get(r_33400, NM(4), SITE(39936)), Value(3.5), 1)) && less(({ const Value t65307[] = {get(q2_33411, NM(128), SITE(39937)), get(r_33400, NM(128), SITE(39938))}; call(G.far4_3407, undefined, t65307, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65308 = get(r_33400, NM(794), SITE(39939)); equal(t65308, ({ 0.0; undefined; })); })) {
(void)({ const Value t65310 = ({ const Value t65309[] = {r_33400}; call(G.curled_3412, undefined, t65309, uint32_t(1)); }); set(r_33400, NM(794), t65310, SITE(39940)); t65310; });
}
if (truthy(({ const Value t65321 = ({ const Value t65317 = ({ const Value t65316 = ({ const Value t65314 = ({ const Value t65313 = ({ const Value t65312 = ({ const Value t65311 = get(r_33400, NM(794), SITE(39941)); !truthy(t65311) ? t65311 : Value(lean5_33403); }); !truthy(t65312) ? t65312 : Value(less(get(q2_33411, NM(4), SITE(39942)), Value(4.5), 1)); }); !truthy(t65313) ? t65313 : Value(less(get(q2_33411, NM(224), SITE(39943)), Value(1.35), 0)); }); !truthy(t65314) ? t65314 : Value(less(get(q2_33411, NM(161), SITE(39944)), Value(0.9), 1)); }); !truthy(t65316) ? t65316 : Value(less(({ const Value t65315[] = {get(q2_33411, NM(128), SITE(39945)), get(r_33400, NM(128), SITE(39946))}; call(G.far4_3407, undefined, t65315, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65317) ? t65317 : Value(less(g_33412, Value(d_33407), 2)); }); !truthy(t65321) ? t65321 : Value(({ Value t65320 = ({ const Value t65318[] = {get(q2_33411, NM(222), SITE(39947)), get(q2_33411, NM(223), SITE(39948)), get(r_33400, NM(222), SITE(39949)), get(r_33400, NM(223), SITE(39950))}; call(G.cross3_3410, undefined, t65318, uint32_t(4)); }); less(t65320, Value((0.85 * ({ Value t65319 = get(q2_33411, NM(4), SITE(39951)); Jmax(num(t65319), num(get(r_33400, NM(4), SITE(39952)))); }))), 1); })); }))) {
{
(void)({ const double t65322 = 1.0; set(r_33400, NM(1717), Value(t65322), SITE(39953)); t65322; });
(void)(best2_33406 = null);
break;
}
}
if (((less(g_33412, Value(d_33407), 1) || ({ Value t65325 = ({ const Value t65323[] = {get(q2_33411, NM(222), SITE(39954)), get(q2_33411, NM(223), SITE(39955)), get(r_33400, NM(222), SITE(39956)), get(r_33400, NM(223), SITE(39957))}; call(G.cross3_3410, undefined, t65323, uint32_t(4)); }); less(t65325, Value((0.72 * ({ Value t65324 = get(q2_33411, NM(4), SITE(39958)); Jmax(num(t65324), num(get(r_33400, NM(4), SITE(39959)))); }))), 0); })) || ({ Value t65326 = get(q2_33411, NM(225), SITE(39960)); less(t65326, Value((num(get(r_33400, NM(225), SITE(39961))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33404 && ((less(({ const Value t65327[] = {get(q2_33411, NM(128), SITE(39962)), get(r_33400, NM(128), SITE(39963))}; call(G.far4_3407, undefined, t65327, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33400, NM(182), SITE(39964)), Value(1.1), 0)) || ({ Value t65328 = get(r_33400, NM(182), SITE(39965)); less(t65328, Value((num(get(q2_33411, NM(4), SITE(39966))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33403 && !flat10_33404)) {
continue;
}
if (truthy(({ const Value t65332 = ({ const Value t65330 = told5_33405; !truthy(t65330) ? t65330 : Value((flat10_33404 || less(({ const Value t65329[] = {get(q2_33411, NM(128), SITE(39967)), get(r_33400, NM(128), SITE(39968))}; call(G.far4_3407, undefined, t65329, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65332) ? t65332 : Value(less(({ const Value t65331[] = {L3_33390, r_33400}; call(G.lit32_3411, undefined, t65331, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65333 = 1.0; set(r_33400, NM(1711), Value(t65333), SITE(39969)); t65333; });
(void)(best2_33406 = null);
break;
}
}
(void)(d_33407 = (num(g_33412) - (less(Value(e_33410), i_33401, 0) ? 0.05 : 0.0)));
(void)(best2_33406 = q2_33411);
}
} }
if (truthy(({ const Value t65336 = best2_33406; !truthy(t65336) ? t65336 : Value(!truthy(({ const Value t65334 = roofs_33392; ({ const Value t65335[] = {best2_33406}; invoke(t65334, NM(57), SITE(39970), t65335, uint32_t(1)); }); }))); }))) {
{
Value n3_33413 = lengthOf(({ const Value t65337 = L3_33390; ({ const Value t65338[] = {Value(function(w3923, "", 1, {r_33400}, 2))}; invoke(t65337, NM(52), SITE(39971), t65338, uint32_t(1)); }); }), SITE(39972));
if ((flat10_33404 && less(n3_33413, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65339 = roofs_33392; ({ const Value t65340[] = {best2_33406, r_33400}; invoke(t65339, NM(179), SITE(39973), t65340, uint32_t(2)); }); });
(void)({ const Value t65341 = best2_33406; set(r_33400, NM(1710), t65341, SITE(39974)); t65341; });
}
}
return undefined;
}
// function 107077
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s2_33428 = c[0]; 
return Value((((!truthy(get(s2_33428, NM(573), SITE(40000))) && ({ Value t65352 = ({ const Value t65351[] = {get(s2_33428, NM(222), SITE(40001)), get(s2_33428, NM(223), SITE(40002)), get(q2_33421, NM(222), SITE(40003)), get(q2_33421, NM(223), SITE(40004))}; call(G.cross3_3410, undefined, t65351, uint32_t(4)); }); less(t65352, Value((0.3 * num(get(q2_33421, NM(4), SITE(40005))))), 1); })) && ({ Value t65353 = get(s2_33428, NM(224), SITE(40006)); less(t65353, Value((num(get(q2_33421, NM(224), SITE(40007))) - 0.3)), 0); })) && ({ Value t65354 = get(s2_33428, NM(225), SITE(40008)); less(t65354, Value((num(get(q2_33421, NM(224), SITE(40009))) - 0.5)), 1); })));
}
// steps2 107244
Value f3935(Value s2_33471) { Globals& G = *now_; 
if (truthy(({ const Value t65478 = ({ const Value t65477 = get(s2_33471, NM(1717), SITE(40180)); !truthy(t65477) ? t65477 : Value(equal(get(s2_33471, NM(56), SITE(40181)), TX(2416))); }); !truthy(t65478) ? t65478 : Value(less(get(s2_33471, NM(862), SITE(40182)), Value(3.0), 1)); }))) {
{
double m4_33482 = (num(({ Value t65479 = get(s2_33471, NM(222), SITE(40183)); add(t65479, get(s2_33471, NM(223), SITE(40184))); })) / 2.0); Value a3_33483 = add(get(s2_33471, NM(222), SITE(40185)), Value(0.06)); double b2_33484 = (num(get(s2_33471, NM(223), SITE(40186))) - 0.06);
double y2_33485 = (num(get(s2_33471, NM(225), SITE(40187))) - 0.5);
for (Walk t65480(get(s2_33471, NM(221), SITE(40188))); t65480.next();) { const Value t65481 = listOf(t65480.now()); Value x_33487 = element(t65481, 0.0); Value v_33488 = element(t65481, 1.0);
{
double e_33489 = ({ double t65482 = (num(x_33487) - num(a3_33483)); Jmin(t65482, (b2_33484 - num(x_33487))); });
if (((e_33489 > 0.3) && (e_33489 < ((m4_33482 - num(a3_33483)) - 0.2)))) {
(void)(y2_33485 = ({ double t65486 = y2_33485; Jmin(t65486, num(({ Value t65485 = get(s2_33471, NM(224), SITE(40189)); add(t65485, Value((({ double t65484 = Jmax(0.1, ({ double t65483 = (num(v_33488) - 0.12); (t65483 - num(get(s2_33471, NM(224), SITE(40190)))); })); (t65484 * (m4_33482 - num(a3_33483))); }) / e_33489))); }))); }));
}
}
}
if (({ double t65487 = y2_33485; less(Value(t65487), add(get(s2_33471, NM(224), SITE(40191)), Value(0.5)), 0); })) {
return null;
}
Value D10_33486 = get(s2_33471, NM(862), SITE(40192));
(void)({ const double t65488 = 0.45; set(s2_33471, NM(862), Value(t65488), SITE(40193)); t65488; });
(void)({ const double t65489 = 1.0; set(s2_33471, NM(344), Value(t65489), SITE(40194)); t65489; });
return ({ Obj* t65490 = object(15); copyInto(t65490, s2_33471); t65490->put(NM(221), listed({listed({a3_33483, get(s2_33471, NM(224), SITE(40195))}), listed({Value(b2_33484), get(s2_33471, NM(224), SITE(40196))}), listed({Value(m4_33482), Value(y2_33485)})})); t65490->put(NM(222), a3_33483); t65490->put(NM(223), Value(b2_33484)); t65490->put(NM(225), Value(y2_33485)); t65490->put(NM(182), Value(({ double t65491 = y2_33485; (t65491 - num(get(s2_33471, NM(224), SITE(40197)))); }))); t65490->put(NM(13), Value(0.0)); t65490->put(NM(450), Value((b2_33484 - num(a3_33483)))); t65490->put(NM(96), add(get(s2_33471, NM(96), SITE(40198)), Value(0.3))); t65490->put(NM(862), Value((num(D10_33486) - 0.3))); t65490->put(NM(115), Value((num(get(s2_33471, NM(115), SITE(40199))) - 0.5))); t65490->put(NM(1719), Value(1.0)); t65490->put(NM(344), Value(0.0)); t65490->put(NM(1717), Value(0.0)); t65490->put(NM(254), Value(array())); Value{t65490}; });
}
}
if (truthy(({ const Value t65500 = ({ const Value t65499 = ({ const Value t65498 = ({ const Value t65497 = ({ const Value t65496 = ({ const Value t65494 = ({ const Value t65493 = ({ const bool t65492 = !equal(get(s2_33471, NM(56), SITE(40200)), TX(2416)); t65492 ? Value(t65492) : get(s2_33471, NM(249), SITE(40201)); }); truthy(t65493) ? t65493 : get(s2_33471, NM(1169), SITE(40202)); }); truthy(t65494) ? t65494 : Value(equal(get(s2_33471, NM(1713), SITE(40203)), TX(2414))); }); truthy(t65496) ? t65496 : Value(({ Value t65495 = get(s2_33471, NM(13), SITE(40204)); less(t65495, Value((0.5 * num(get(s2_33471, NM(450), SITE(40205))))), 1); })); }); truthy(t65497) ? t65497 : Value(less(lengthOf(get(s2_33471, NM(221), SITE(40206)), SITE(40207)), Value(8.0), 0)); }); truthy(t65498) ? t65498 : Value(less(get(s2_33471, NM(4), SITE(40208)), Value(3.0), 0)); }); truthy(t65499) ? t65499 : Value(less(get(s2_33471, NM(4), SITE(40209)), Value(30.0), 1)); }); truthy(t65500) ? t65500 : Value(less(get(s2_33471, NM(862), SITE(40210)), Value(3.0), 0)); }))) {
return null;
}
Value p_33472 = ({ const Value t65501[] = {get(s2_33471, NM(221), SITE(40211))}; call(G.ccw_3417, undefined, t65501, uint32_t(1)); });
double n3_33473 = 0.0;
{ double i_33490 = 0.0;
for (; ({ double t65503 = i_33490; less(Value(t65503), lengthOf(p_33472, SITE(40212)), 0); }); (i_33490 = (i_33490 + 1.0))) {
{
Value a3_33491 = element(p_33472, i_33490); Value b2_33492 = element(p_33472, ({ double t65504 = (i_33490 + 1.0); Jmod(t65504, num(lengthOf(p_33472, SITE(40213)))); }));
if (((less(({ const Value t65505[] = {Value(({ Value t65506 = element(a3_33491, 1.0); (num(t65506) - num(element(b2_33492, 1.0))); }))}; call(G.abs10_3401, undefined, t65505, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65507[] = {Value(({ Value t65508 = element(a3_33491, 0.0); (num(t65508) - num(element(b2_33492, 0.0))); }))}; call(G.abs10_3401, undefined, t65507, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65509 = element(a3_33491, 1.0); less(t65509, add(get(s2_33471, NM(224), SITE(40214)), Value(0.1)), 1); }))) {
(n3_33473 = (n3_33473 + 1.0));
}
}
} }
if ((n3_33473 < 4.0)) {
return null;
}
double ya_33474 = (-1000000000.0); double yb_33475 = (-1000000000.0);
for (Walk t65510(p_33472); t65510.next();) { Value q2_33493 = t65510.now();
{
if (less(({ const Value t65511[] = {Value(({ Value t65512 = element(q2_33493, 0.0); (num(t65512) - num(get(s2_33471, NM(222), SITE(40215)))); }))}; call(G.abs10_3401, undefined, t65511, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33474 = ({ double t65513 = ya_33474; Jmax(t65513, num(element(q2_33493, 1.0))); }));
}
if (less(({ const Value t65514[] = {Value(({ Value t65515 = element(q2_33493, 0.0); (num(t65515) - num(get(s2_33471, NM(223), SITE(40216)))); }))}; call(G.abs10_3401, undefined, t65514, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33475 = ({ double t65516 = yb_33475; Jmax(t65516, num(element(q2_33493, 1.0))); }));
}
}
}
double y_33476 = (({ double t65517 = ya_33474; Jmin(t65517, yb_33475); }) - 0.25); double m3_33477 = (num(({ Value t65518 = get(s2_33471, NM(222), SITE(40217)); add(t65518, get(s2_33471, NM(223), SITE(40218))); })) / 2.0); Value a2_33478 = add(get(s2_33471, NM(222), SITE(40219)), Value(0.06)); double b_33479 = (num(get(s2_33471, NM(223), SITE(40220))) - 0.06);
if ((less(Value(y_33476), add(get(s2_33471, NM(224), SITE(40221)), Value(0.05)), 0) || (y_33476 > (num(get(s2_33471, NM(225), SITE(40222))) - 1.0)))) {
return null;
}
Value D9_33480 = get(s2_33471, NM(862), SITE(40223));
(void)({ const double t65519 = 0.5; set(s2_33471, NM(862), Value(t65519), SITE(40224)); t65519; });
(void)({ const double t65520 = 1.0; set(s2_33471, NM(344), Value(t65520), SITE(40225)); t65520; });
Value h4_33481 = ({ Obj* t65521 = object(10); copyInto(t65521, s2_33471); t65521->put(NM(221), listed({listed({a2_33478, get(s2_33471, NM(224), SITE(40226))}), listed({Value(b_33479), get(s2_33471, NM(224), SITE(40227))}), listed({Value(b_33479), Value(y_33476)}), listed({Value(m3_33477), Value((num(get(s2_33471, NM(225), SITE(40228))) - 0.55))}), listed({a2_33478, Value(y_33476)})})); t65521->put(NM(222), a2_33478); t65521->put(NM(223), Value(b_33479)); t65521->put(NM(225), Value((num(get(s2_33471, NM(225), SITE(40229))) - 0.55))); t65521->put(NM(96), add(get(s2_33471, NM(96), SITE(40230)), Value(0.3))); t65521->put(NM(862), Value((num(D9_33480) - 0.3))); t65521->put(NM(115), Value((num(get(s2_33471, NM(115), SITE(40231))) - 0.5))); t65521->put(NM(1719), Value(1.0)); t65521->put(NM(344), Value(0.0)); Value{t65521}; });
return h4_33481;
}
// uv 107532
Value f3963(Value x_33621, Value y_33622, Value r4_33600, double g_33612, Value rise_33607) { 
return listed({x_33621, Value((((num(y_33622) - num(get(r4_33600, NM(224), SITE(40669)))) * g_33612) / num(rise_33607)))});
}
Value w3963(const Call& c) { (void)c; const Value r4_33600 = c.fn->held_()[0]; const double g_33612 = num(c.fn->held_()[1]); const Value rise_33607 = c.fn->held_()[2]; return Value(f3963(c[0], c[1], r4_33600, g_33612, rise_33607)); }
// function 109928
Value w4237(const Call& c) { (void)c;   const Value g_35229 = c.fn->held_()[0]; const double x02_35225 = num(c.fn->held_()[1]); const double u_35226 = num(c.fn->held_()[2]);  const Value t68615 = listOf(c[0]); Value a2_35240 = element(t68615, 0.0); Value b_35241 = element(t68615, 1.0); Value i_35242 = c[1]; 
return ({ const Value t68616 = g_35229; const Value t68617 = element(t68616, (truthy(i_35242) ? TX(102) : TX(103))); ({ const Value t68618[] = {Value(f4233(a2_35240, x02_35225, u_35226)), Value(f4232(b_35241, u_35226))}; call(t68617, t68616, t68618, uint32_t(2)); }); });
}
// function 110208
Value w4277(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35492 = c.fn->held_()[0]; const Value C5_35491 = c.fn->held_()[1]; const Value sd_35488 = c.fn->held_()[2]; const Value side7_35495 = c.fn->held_()[3]; const double z_35497 = num(c.fn->held_()[4]); const Value far7_35499 = c.fn->held_()[5]; const Value sc_35482 = c.fn->held_()[6]; const Value near13_35500 = c.fn->held_()[7]; const Value at14_35485 = c.fn->held_()[8];  Value p_35503 = c[0]; Value i_35504 = c[1]; 
Value X_35505 = get(p_35503, NM(77), SITE(42761)); double q2_35506 = ({ Value t68983 = element(on13_35492, i_35504); (num(t68983) * num(({ const Value t68981 = C5_35491; ({ const Value t68982[] = {sd_35488, (less(side7_35495, Value(0.0), 0) ? X_35505 : add(X_35505, Value(40000.0))), Value(z_35497)}; invoke(t68981, NM(60), SITE(42762), t68982, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68984 = (q2_35506 < 0.02); t68984 ? Value(t68984) : get(p_35503, NM(1780), SITE(42763)); }))) {
return null;
}
Value e_35507 = (less(side7_35495, Value(0.0), 0) ? get(p_35503, NM(1664), SITE(42764)) : get(p_35503, NM(1665), SITE(42765))); Value o_35508 = add(e_35507, far7_35499);
if (({ double t68986 = std::fabs(num(({ const Value t68985[] = {p_35503, Value((num(side7_35495) * num(o_35508)))}; call(G.bow2_3190, undefined, t68985, uint32_t(2)); }))); (t68986 < (num(o_35508) * 0.7)); })) {
return null;
}
double deep4_35509 = ({ double t68989 = (q2_35506 * num(element(get(C5_35491, NM(127), SITE(42766)), z_35497))); (t68989 * (0.72 + (0.5 * num(({ const Value t68987[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42767))), add(Value(1610.0), ({ const Value t68988[] = {Value(z_35497)}; call(G.rowOf2_3203, undefined, t68988, uint32_t(1)); })), Value((num(X_35505) / ((z_35497 * 0.09) + 20.0)))}; call(G.noise_225, undefined, t68987, uint32_t(3)); }))))); }); Value h1_35510 = ({ const Value t68990 = sc_35482; ({ const Value t68991[] = {p_35503, side7_35495, add(e_35507, far7_35499), X_35505}; invoke(t68990, NM(1166), SITE(42768), t68991, uint32_t(4)); }); }); Value h0_35511 = ({ const Value t68992 = sc_35482; ({ const Value t68993[] = {p_35503, side7_35495, add(e_35507, near13_35500), X_35505}; invoke(t68992, NM(1166), SITE(42769), t68993, uint32_t(4)); }); }); double rise_35512 = (num(h1_35510) - num(h0_35511));
if ((rise_35512 < 12.0)) {
return null;
}
Value u_35513 = ({ const Value t68994[] = {Value(((deep4_35509 / rise_35512) + ((0.05 * q2_35506) * num(add(Value(1.0), ({ const Value t68995[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42770))), Value(1618.0), Value((num(X_35505) / ((z_35497 * 0.05) + 14.0)))}; call(G.noise_225, undefined, t68995, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_220, undefined, t68994, uint32_t(3)); }); Value d_35514 = ({ const Value t68996[] = {far7_35499, near13_35500, u_35513}; call(G.mix3_221, undefined, t68996, uint32_t(3)); }); double foot8_35515 = (num(h1_35510) - (rise_35512 * num(u_35513)));
double h22_35516 = (num(h1_35510) - (1.5 * num(u_35513))); double H6_35517 = ((h22_35516 - foot8_35515) + 2.0); Value n3_35518 = get(C5_35491, NM(289), SITE(42771)); Value e__35519 = Value(array());
{ double j_35520 = 0.0;
for (; less(Value(j_35520), n3_35518, 0); (j_35520 = (j_35520 + 1.0))) {
{
double y02_35522 = ((foot8_35515 - 2.0) + (H6_35517 * f4278(j_35520, n3_35518, sd_35488, C5_35491, X_35505, z_35497))); double y12_35523 = ((foot8_35515 - 2.0) + (H6_35517 * f4278((j_35520 + 1.0), n3_35518, sd_35488, C5_35491, X_35505, z_35497))); double o__35525 = (num(d_35514) - f4279(j_35520, H6_35517, n3_35518, sd_35488, C5_35491, X_35505, z_35497));
(void)({ const Value t68998 = e__35519; ({ const Value t68999[] = {({ const Value t69000[] = {p_35503, Value((num(side7_35495) * num(add(e_35507, Value(o__35525))))), Value(y02_35522)}; call(at14_35485, undefined, t69000, uint32_t(3)); }), ({ const Value t69001[] = {p_35503, Value((num(side7_35495) * num(add(add(e_35507, Value(o__35525)), Value(Jmin(3.0, (H6_35517 * 0.03))))))), Value((({ double t69002 = j_35520; (t69002 == (num(n3_35518) - 1.0)); }) ? h22_35516 : y12_35523))}; call(at14_35485, undefined, t69001, uint32_t(3)); })}; invoke(t68998, NM(2), SITE(42772), t68999, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35505, Value(h22_35516), Value((foot8_35515 - 2.0)), e__35519, ({ const Value t69003[] = {p_35503, Value((num(side7_35495) * num(o_35508))), add(h1_35510, Value(0.4))}; call(at14_35485, undefined, t69003, uint32_t(3)); }), Value(q2_35506)});
}
// function 110268
Value w4303(const Call& c) { (void)c;   const double M7_35643 = num(c.fn->held_()[0]); const double X_35636 = num(c.fn->held_()[1]); const double r_35639 = num(c.fn->held_()[2]); const double z_35637 = num(c.fn->held_()[3]); const double b_35640 = num(c.fn->held_()[4]); const Value side7_35638 = c.fn->held_()[5]; const double y_35644 = num(c.fn->held_()[6]); const Value sc_35559 = c.fn->held_()[7]; const Value out10_35563 = c.fn->held_()[8];  Value __35649 = c[0]; Value i_35650 = c[1]; 
double g_35651 = ((num(i_35650) / M7_35643) * 6.2832); double x_35652 = (X_35636 + (r_35639 * std::cos(g_35651))); double v_35653 = (z_35637 + ((b_35640 * std::sin(g_35651)) * (1.0 + (0.16 * std::sin(((g_35651 * 3.0) + X_35636)))))); Value q2_35654 = f4296(x_35652, Value(v_35653), side7_35638, sc_35559, out10_35563);
return listed({({ const Value t69147 = q2_35654; ({ const Value t69148[] = {add(get(q2_35654, NM(182), SITE(42847)), Value(y_35644))}; invoke(t69147, NM(216), SITE(42848), t69148, uint32_t(1)); }); }), Value(Jmod(x_35652, 4000.0)), Value((num(side7_35638) * v_35653))});
}
// function 112867
Value w4350(const Call& c) { (void)c;     Value v_35932 = c[0]; 
return Value((-num(v_35932)));
}
// function 112965
Value w4370(const Call& c) { (void)c;   const Value K_35994 = c.fn->held_()[0]; const Value k_36022 = c.fn->held_()[1];  Value X_36024 = c[0]; 
return Value(((num(add(X_36024, Value((num(get(K_35994, NM(58), SITE(43105))) / 2.0)))) * 100.0) * num(k_36022)));
}
// function 113472
Value w4470(const Call& c) { (void)c;      
return null;
}
// function 113524
Value w4484(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value nor_36350 = c.fn->held_()[1];  const Value t70954 = listOf(c[0]); Value a2_36598 = element(t70954, 0.0); Value b_36599 = element(t70954, 1.0); 
return ({ const Value t70955[] = {element(element(nor_36350, a2_36598), b_36599)}; call(q2_36589, undefined, t70955, uint32_t(1)); });
}
// function 113572
Value w4496(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36673 = c.fn->held_()[0]; const double X_36670 = num(c.fn->held_()[1]); const Value w0_36671 = c.fn->held_()[2]; const Value p_36668 = c.fn->held_()[3]; const Value w1_36672 = c.fn->held_()[4];  const Value t70997 = listOf(c[0]); Value z_36692 = element(t70997, 0.0); Value t_36693 = element(t70997, 1.0); Value i_36694 = c[1]; 
Value u_36695 = element(l_36673, Jmax(0.0, (num(i_36694) - 1.0))); Value v_36696 = element(l_36673, ({ double t70998 = (num(lengthOf(l_36673, SITE(43860))) - 1.0); Jmin(t70998, num(add(i_36694, Value(1.0)))); })); double k_36697 = ({ double t71001 = ({ Value t70999 = element(v_36696, 1.0); (num(t70999) - num(element(u_36695, 1.0))); }); (t71001 / Jmax(0.1, ({ Value t71000 = element(v_36696, 0.0); (num(t71000) - num(element(u_36695, 0.0))); }))); }); Value o_36698 = listed({listed({listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43861)), z_36692}), ({ const Value t71002[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3619, undefined, t71002, uint32_t(1)); })})});
{ double e_36699 = 0.0;
for (; (e_36699 <= 6.0); (e_36699 = (e_36699 + 1.0))) {
{
double A3_36700 = (((e_36699 / 6.0) * M_PI) / 2.0);
(void)({ const Value t71004 = o_36698; ({ const Value t71005[] = {listed({listed({Value(({ double t71007 = ({ Value t71006 = add(Value(X_36670), w1_36672); (num(t71006) - num(get(p_36668, NM(126), SITE(43862)))); }); (t71007 + (num(get(p_36668, NM(126), SITE(43863))) * std::cos(A3_36700))); })), Value(({ double t71009 = ({ double t71008 = (num(t_36693) - 1.0); (t71008 - num(get(p_36668, NM(126), SITE(43864)))); }); (t71009 + (num(get(p_36668, NM(126), SITE(43865))) * std::sin(A3_36700))); })), z_36692}), ({ const Value t71010[] = {listed({Value(std::cos(A3_36700)), Value(std::sin(A3_36700)), Value(((-k_36697) * std::sin(A3_36700)))})}; call(G.norm2_3619, undefined, t71010, uint32_t(1)); })})}; invoke(t71004, NM(2), SITE(43866), t71005, uint32_t(1)); }); });
}
} }
(void)({ const Value t71011 = o_36698; ({ const Value t71012[] = {listed({listed({Value((X_36670 + ((num(w1_36672) - num(get(p_36668, NM(126), SITE(43867)))) * 0.5))), Value((num(t_36693) - 0.25)), z_36692}), ({ const Value t71013[] = {listed({Value(0.05), Value(1.0), Value((-k_36697))})}; call(G.norm2_3619, undefined, t71013, uint32_t(1)); })}), listed({listed({Value(X_36670), t_36693, z_36692}), ({ const Value t71014[] = {listed({Value(0.0), Value(1.0), Value((-k_36697))})}; call(G.norm2_3619, undefined, t71014, uint32_t(1)); })})}; invoke(t71011, NM(2), SITE(43868), t71012, uint32_t(2)); }); });
{ double e_36701 = (num(lengthOf(o_36698, SITE(43869))) - 2.0);
for (; (e_36701 >= 0.0); (e_36701 = (e_36701 - 1.0))) {
(void)({ const Value t71016 = o_36698; ({ const Value t71017[] = {listed({listed({Value(((2.0 * X_36670) - num(element(element(element(o_36698, e_36701), 0.0), 0.0)))), element(element(element(o_36698, e_36701), 0.0), 1.0), z_36692}), listed({Value((-num(element(element(element(o_36698, e_36701), 1.0), 0.0)))), element(element(element(o_36698, e_36701), 1.0), 1.0), element(element(element(o_36698, e_36701), 1.0), 2.0)})})}; invoke(t71016, NM(2), SITE(43870), t71017, uint32_t(1)); }); });
} }
return o_36698;
}
// function 116884
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37297 = c.fn->held_()[0]; const double w_37300 = num(c.fn->held_()[1]); const double y02_37298 = num(c.fn->held_()[2]); const double y12_37299 = num(c.fn->held_()[3]);   
(void)({ const Value t71917 = P14_37297; ({ const Value t71918[] = {({ const Value t71919[] = {Value((-w_37300)), Value(y02_37298), Value(w_37300), Value(y12_37299)}; call(G.bx_3625, undefined, t71919, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71917, NM(181), SITE(44273), t71918, uint32_t(2)); }); });
{ double x_37301 = 0.0;
for (; (x_37301 < (w_37300 + 30.0)); (void)(x_37301 = (x_37301 + 28.0))) {
(void)({ const Value t71921 = P14_37297; ({ const Value t71922[] = {({ const Value t71923[] = {listed({Value(x_37301), Value(y02_37298)}), listed({Value((x_37301 + 14.0)), Value(y02_37298)}), listed({Value((x_37301 + 28.0)), Value(y12_37299)}), listed({Value((x_37301 + 14.0)), Value(y12_37299)})}; call(G.pp_3624, undefined, t71923, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71921, NM(96), SITE(44274), t71922, uint32_t(2)); }); });
} }
return undefined;
}
// function 141881
Value w4749(const Call& c) { (void)c;     const Value t74039 = listOf(c[0]); Value head6_38270 = element(t74039, 0.0); Value cars7_38271 = element(t74039, 1.0); 
return made(SHAPE(679), {head6_38270, cars7_38271});
}
// function 151014
Value w4811(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38670 = c[0]; 
return ({ const Value t74664 = listed({TX(2751), TX(2752)}); ({ const Value t74665[] = {get(element(FAULTS2_38558->v, get(x2_38670, NM(181), SITE(46073))), NM(1785), SITE(46074))}; invoke(t74664, NM(277), SITE(46075), t74665, uint32_t(1)); }); });
}
// function 151361
Value w4831(const Call& c) { (void)c;   const Value c2_38725 = c.fn->held_()[0];  Value q2_38731 = c[0]; 
return Value(({ Value t74864 = get(q2_38731, NM(6), SITE(46290)); equal(t74864, get(c2_38725, NM(110), SITE(46291))); }));
}
// function 151095
Value w4885(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38873 = c[0]; 
return ({ const Value t75235 = listed({TX(2751), TX(2752)}); ({ const Value t75236[] = {get(element(FAULTS2_38558->v, f4_38873), NM(1785), SITE(46673))}; invoke(t75235, NM(277), SITE(46674), t75236, uint32_t(1)); }); });
}
// worth 152913
double f4983(Value car3_39173) { Globals& G = *now_; 
Value c2_39174 = ({ Value t76010 = G.CARS4_4610; element(t76010, get(car3_39173, NM(110), SITE(47386))); }); Value b_39175 = ({ const Value t76011[] = {get(car3_39173, NM(110), SITE(47387))}; call(G.baseOf2_4683, undefined, t76011, uint32_t(1)); });
Value v_39176 = ({ Value t76015 = get(c2_39174, NM(2011), SITE(47388)); add(t76015, Value(({ double t76014 = ({ Value t76012 = get(c2_39174, NM(2015), SITE(47389)); (num(t76012) - num(get(c2_39174, NM(2011), SITE(47390)))); }); (t76014 * num(({ const Value t76013[] = {Value(((num(get(car3_39173, NM(6), SITE(47391))) - 40.0) / 55.0))}; call(G.clamp29_4595, undefined, t76013, uint32_t(1)); }))); }))); });
if (truthy(get(car3_39173, NM(1932), SITE(47392)))) {
(void)(v_39176 = Value(({ Value t76019 = v_39176; (num(t76019) * ({ Value t76018 = ({ const Value t76016[] = {get(car3_39173, NM(110), SITE(47393)), get(car3_39173, NM(1932), SITE(47394))}; call(G.odoCurve_4685, undefined, t76016, uint32_t(2)); }); (num(t76018) / num(({ const Value t76017[] = {get(car3_39173, NM(110), SITE(47395)), get(car3_39173, NM(1200), SITE(47396))}; call(G.odoCurve_4685, undefined, t76017, uint32_t(2)); }))); })); })));
}
(void)(v_39176 = ({ Value t76027 = v_39176; add(t76027, Value(({ double t76026 = ({ double t76024 = ({ double t76022 = (({ double t76020 = ((num(get(car3_39173, NM(1839), SITE(47397))) - 72.0) / 100.0); (t76020 * num(get(c2_39174, NM(1915), SITE(47398)))); }) * 0.5); (t76022 + (({ double t76021 = ((num(get(car3_39173, NM(1846), SITE(47399))) - 72.0) / 100.0); (t76021 * num(get(c2_39174, NM(82), SITE(47400)))); }) * 0.5)); }); (t76024 + (({ double t76023 = ((num(get(car3_39173, NM(1918), SITE(47401))) - 60.0) / 100.0); (t76023 * num(get(c2_39174, NM(2016), SITE(47402)))); }) * 0.5)); }); (t76026 + (truthy(get(c2_39174, NM(1917), SITE(47405))) ? (({ double t76025 = ((num(get(car3_39173, NM(1920), SITE(47403))) - 60.0) / 100.0); (t76025 * num(get(c2_39174, NM(1917), SITE(47404)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_39173, NM(787), SITE(47406)))) {
(void)(v_39176 = ({ Value t76033 = v_39176; add(t76033, Value((num(({ const Value t76032 = ({ Value t76029; t76029 = ({ const Value t76031 = ({ const Value t76030[] = {get(car3_39173, NM(787), SITE(47407))}; call(G.hornAt_4726, undefined, t76030, uint32_t(1)); }); if (t76031.none()) goto L76028; get(t76031, NM(477), SITE(47408)); }); L76028: t76029; }); truthy(t76032) ? t76032 : Value(0.0); })) * 0.3))); }));
}
for (Walk t76034(get(car3_39173, NM(1911), SITE(47409))); t76034.next();) { Value x_39177 = t76034.now();
(void)(v_39176 = Value(({ Value t76036 = v_39176; (num(t76036) - (num(({ const Value t76035[] = {x_39177, b_39175}; call(G.faultCost_4636, undefined, t76035, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_39173, NM(6), SITE(47410)), Value(40.0), 0)) {
(void)(v_39176 = Value(({ Value t76038 = v_39176; (num(t76038) - (({ double t76037 = ((40.0 - num(get(car3_39173, NM(6), SITE(47411)))) / 40.0); (t76037 * num(get(c2_39174, NM(2011), SITE(47412)))); }) * 0.7)); })));
}
(void)(v_39176 = Value(({ double t76039 = (num(get(c2_39174, NM(2011), SITE(47413))) * 0.15); Jmax(t76039, num(v_39176)); })));
return ({ Value t76043 = ({ Value t76042 = ({ Value t76040 = v_39176; add(t76040, Value((truthy(get(get(car3_39173, NM(531), SITE(47414)), NM(2050), SITE(47415))) ? 200.0 : 0.0))); }); add(t76042, Value((truthy(({ const Value t76041 = get(get(car3_39173, NM(2047), SITE(47416)), NM(2049), SITE(47417)); !truthy(t76041) ? t76041 : Value(!equal(get(c2_39174, NM(56), SITE(47418)), TX(3025))); })) ? 800.0 : 0.0))); }); (num(t76043) - (truthy(get(car3_39173, NM(1960), SITE(47419))) ? (0.55 * num(v_39176)) : 0.0)); });
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0])); }
// close 155142
Value f5134(Value s2_39747) { Globals& G = *now_; 
Value e_39748 = get(s2_39747, NM(2034), SITE(49447)); Value car3_39749 = ({ const Value t78138 = ({ const Value t78137[] = {s2_39747}; call(G.carOf_4810, undefined, t78137, uint32_t(1)); }); truthy(t78138) ? t78138 : made(SHAPE(816), {get(e_39748, NM(110), SITE(49448)), Value((-1.0)), Value(array())}); }); Value lines4_39750 = Value(array()); Value c2_39751 = ({ Value t78139 = G.CARS4_4610; element(t78139, get(car3_39749, NM(110), SITE(49449))); });
Value got_39752 = Value(0.0); Value name_39753 = ({ const Value t78140[] = {get(car3_39749, NM(110), SITE(49450)), ({ const Value t78141[] = {e_39748, car3_39749}; call(G.foreign_4622, undefined, t78141, uint32_t(2)); })}; call(G.ours2_4619, undefined, t78140, uint32_t(2)); });
if ((((equal(get(e_39748, NM(56), SITE(49451)), TX(528)) || equal(get(e_39748, NM(56), SITE(49452)), TX(3165))) || equal(get(e_39748, NM(56), SITE(49453)), TX(3026))) || equal(get(e_39748, NM(56), SITE(49454)), TX(3256)))) {
{
if (equal(get(e_39748, NM(56), SITE(49455)), TX(528))) {
(void)f5145(s2_39747, e_39748);
}
double idx_39754 = (truthy(get(e_39748, NM(2122), SITE(49460))) ? 0.0 : Jmax(1.0, ({ double t78143 = ({ Value t78142 = get(e_39748, NM(962), SITE(49456)); (num(t78142) - num(get(e_39748, NM(15), SITE(49457)))); }); (t78143 + ((equal(get(e_39748, NM(1755), SITE(49458)), TX(3344)) || equal(get(e_39748, NM(1755), SITE(49459)), TX(3333))) ? 0.0 : 1.0)); }))); Value p_39755 = (truthy(({ const Value t78145 = get(e_39748, NM(2007), SITE(49462)); truthy(t78145) ? t78145 : get(e_39748, NM(2122), SITE(49463)); })) ? ({ const Value t78144 = element(get(e_39748, NM(2018), SITE(49461)), idx_39754); truthy(t78144) ? t78144 : Value(0.0); }) : Value(0.0));
if (truthy(p_39755)) {
(void)(got_39752 = f4980(s2_39747, p_39755, undefined, undefined));
}
if (truthy(get(e_39748, NM(2122), SITE(49464)))) {
{
(void)({ const Value t78146[] = {s2_39747, get(e_39748, NM(635), SITE(49465))}; call(G.known2_4680, undefined, t78146, uint32_t(2)); });
Value w_39756 = ({ const Value t78148 = ({ const Value t78147 = get(e_39748, NM(2057), SITE(49466)); truthy(t78147) ? t78147 : get(e_39748, NM(2092), SITE(49467)); }); truthy(t78148) ? t78148 : (truthy(get(e_39748, NM(1447), SITE(49469))) ? TX(2448) : get(e_39748, NM(56), SITE(49468))); });
if (truthy(({ Value t78150; t78150 = ({ const Value t78151 = get(e_39748, NM(1981), SITE(49470)); if (t78151.none()) goto L78149; get(t78151, NM(1307), SITE(49471)); }); L78149: t78150; }))) {
{
if (!truthy(({ const Value t78154 = ({ const Value t78152 = global(NM(50), SITE(49472)); ({ const Value t78153[] = {get(s2_39747, NM(2037), SITE(49473))}; invoke(t78152, NM(1296), SITE(49474), t78153, uint32_t(1)); }); }); ({ const Value t78155[] = {global(NM(501), SITE(49475))}; invoke(t78154, NM(55), SITE(49476), t78155, uint32_t(1)); }); }))) {
(void)({ const double t78156 = 1.0; set(get(s2_39747, NM(1925), SITE(49477)), NM(2145), Value(t78156), SITE(49478)); t78156; });
}
}
} else {
if (truthy(get(get(s2_39747, NM(1925), SITE(49479)), NM(2145), SITE(49480)))) {
(void)({ const double t78157 = 0.0; set(get(s2_39747, NM(1925), SITE(49481)), NM(2145), Value(t78157), SITE(49482)); t78157; });
}
}
(void)({ Value t78160 = get(s2_39747, NM(2037), SITE(49484)); ({ const Value t78159 = add(({ const Value t78158 = element(get(s2_39747, NM(2037), SITE(49483)), w_39756); truthy(t78158) ? t78158 : Value(0.0); }), Value(1.0)); put(t78160, w_39756, t78159); t78159; }); });
(void)f5058(s2_39747, TX(1403), undefined);
}
}
if (!truthy(get(e_39748, NM(1930), SITE(49485)))) {
(void)f5058(s2_39747, TX(3172), undefined);
}
if (truthy(({ const bool t78161 = equal(get(e_39748, NM(56), SITE(49486)), TX(528)); !t78161 ? Value(t78161) : get(e_39748, NM(2122), SITE(49487)); }))) {
(void)({ const Value t78162[] = {s2_39747, e_39748, TX(2880), Value(5.0)}; call(G.gain_4823, undefined, t78162, uint32_t(4)); });
} else {
if (truthy(({ const bool t78163 = equal(get(e_39748, NM(56), SITE(49488)), TX(528)); !t78163 ? Value(t78163) : get(e_39748, NM(2136), SITE(49489)); }))) {
(void)({ const Value t78164[] = {s2_39747, e_39748, TX(2880), Value(2.0)}; call(G.gain_4823, undefined, t78164, uint32_t(4)); });
}
}
(void)({ const Value t78165[] = {s2_39747, f5146(s2_39747, e_39748, car3_39749, got_39752), (truthy(get(e_39748, NM(2122), SITE(49490))) ? TX(2786) : TX(2))}; call(G.note_4676, undefined, t78165, uint32_t(3)); });
}
}
if (equal(get(e_39748, NM(56), SITE(49491)), TX(3229))) {
{
Value g_39757 = get(e_39748, NM(236), SITE(49492)); Value m3_39758 = ({ Value t78166 = get(s2_39747, NM(1950), SITE(49493)); element(t78166, get(g_39757, NM(1756), SITE(49494))); }); Value r_39759 = ({ Value t78167 = G.RIVALS_4663; element(t78167, get(g_39757, NM(1756), SITE(49495))); });
if (truthy(({ const Value t78168 = get(e_39748, NM(2146), SITE(49496)); !truthy(t78168) ? t78168 : Value(!truthy(get(e_39748, NM(1201), SITE(49497)))); }))) {
{
(void)({ const Value t78169[] = {s2_39747, Value((-3.0))}; call(G.known2_4680, undefined, t78169, uint32_t(2)); });
(void)({ const Value t78170[] = {s2_39747, glue({TX(3431), get(r_39759, NM(115), SITE(49498)), TX(3432)}), TX(2754)}; call(G.note_4676, undefined, t78170, uint32_t(3)); });
}
} else {
if (truthy(get(g_39757, NM(808), SITE(49499)))) {
{
(void)({ Value t78172 = get(s2_39747, NM(1925), SITE(49500)); ({ const double t78171 = 1.0; put(t78172, add(TX(2067), get(s2_39747, NM(395), SITE(49501))), Value(t78171)); t78171; }); });
if (truthy(get(e_39748, NM(2122), SITE(49502)))) {
{
Value n3_39760 = f4981(s2_39747, get(r_39759, NM(110), SITE(49503)), Value(0.35));
(void)({ const double t78173 = 0.0; set(n3_39760, NM(1933), Value(t78173), SITE(49504)); t78173; });
(void)({ const Value t78179 = ({ const Value t78175 = ({ Value t78174 = G.PAINTS_1255; element(t78174, get(r_39759, NM(110), SITE(49505))); }); ({ const Value t78176[] = {({ const Value t78177[] = {get(r_39759, NM(110), SITE(49506)), ({ const Value t78178[] = {get(r_39759, NM(115), SITE(49507))}; call(G.idOf_1267, undefined, t78178, uint32_t(1)); }), null}; call(G.other_1270, undefined, t78177, uint32_t(3)); })}; invoke(t78175, NM(357), SITE(49508), t78176, uint32_t(1)); }); }); set(n3_39760, NM(1021), t78179, SITE(49509)); t78179; });
(void)({ const Value t78180 = get(s2_39747, NM(1391), SITE(49510)); ({ const Value t78181[] = {n3_39760}; invoke(t78180, NM(2), SITE(49511), t78181, uint32_t(1)); }); });
(void)({ const Value t78183 = add(({ const Value t78182[] = {s2_39747}; call(G.stamp2_4713, undefined, t78182, uint32_t(1)); }), Value(8.0)); set(m3_39758, NM(924), t78183, SITE(49512)); t78183; });
(void)({ const double t78184 = 5.0; set(m3_39758, NM(2041), Value(t78184), SITE(49513)); t78184; });
(void)({ const Value t78185[] = {s2_39747, Value(8.0)}; call(G.known2_4680, undefined, t78185, uint32_t(2)); });
(void)({ const Value t78186[] = {s2_39747, glue({TX(3433), get(r_39759, NM(115), SITE(49514)), TX(3434), get(e_39748, NM(2132), SITE(49515)), TX(197), ({ const Value t78187[] = {({ const Value t78188[] = {r_39759}; call(G.he_4671, undefined, t78188, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78187, uint32_t(1)); }), TX(3435), ({ const Value t78189[] = {r_39759}; call(G.his_4672, undefined, t78189, uint32_t(1)); }), TX(197), ({ const Value t78190[] = {get(r_39759, NM(110), SITE(49516)), TX(3436), TX(3437)}; call(G.by2_4627, undefined, t78190, uint32_t(3)); }), TX(3438), ({ const Value t78191[] = {get(r_39759, NM(110), SITE(49517))}; call(G.a_4628, undefined, t78191, uint32_t(1)); }), TX(2801)}), TX(2786)}; call(G.note_4676, undefined, t78186, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78194 = ({ const Value t78192 = get(s2_39747, NM(1391), SITE(49518)); ({ const Value t78193[] = {Value(function(w5135, "", 1, {car3_39749}, 2))}; invoke(t78192, NM(52), SITE(49519), t78193, uint32_t(1)); }); }); set(s2_39747, NM(1391), t78194, SITE(49520)); t78194; });
(void)({ const bool t78195 = true; set(e_39748, NM(928), Value(t78195), SITE(49521)); t78195; });
(void)({ const Value t78196[] = {s2_39747, Value(3.0)}; call(G.known2_4680, undefined, t78196, uint32_t(2)); });
(void)({ const Value t78197[] = {s2_39747, glue({TX(3433), get(r_39759, NM(115), SITE(49522)), TX(3434), get(e_39748, NM(2132), SITE(49523)), TX(3439), ({ const Value t78198[] = {get(car3_39749, NM(110), SITE(49524)), TX(3436), TX(3437)}; call(G.by2_4627, undefined, t78198, uint32_t(3)); }), TX(3440)}), TX(2754)}; call(G.note_4676, undefined, t78197, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39748, NM(2122), SITE(49525)))) {
{
(void)(got_39752 = f4980(s2_39747, get(g_39757, NM(2066), SITE(49526)), TX(3441), Value(false)));
(void)({ const Value t78199 = m3_39758; const Value t78201 = get(t78199, NM(2018), SITE(49527)); const double t78202 = (num(t78201) - num(get(g_39757, NM(2066), SITE(49528)))); set(t78199, NM(2018), Value(t78202), SITE(49529)); t78202; });
(void)({ const Value t78204 = add(({ const Value t78203 = get(m3_39758, NM(2147), SITE(49530)); truthy(t78203) ? t78203 : Value(0.0); }), Value(1.0)); set(m3_39758, NM(2147), t78204, SITE(49531)); t78204; });
(void)({ Value t78208 = get(s2_39747, NM(1925), SITE(49534)); ({ const Value t78207 = ({ const Value t78205[] = {add(({ const Value t78206 = get(get(s2_39747, NM(1925), SITE(49532)), NM(1545), SITE(49533)); truthy(t78206) ? t78206 : Value(0.0); }), Value(1.0))}; call(G.r2_4596, undefined, t78205, uint32_t(1)); }); set(t78208, NM(1545), t78207, SITE(49535)); t78207; }); });
(void)({ const Value t78209[] = {s2_39747, Value(1.5)}; call(G.known2_4680, undefined, t78209, uint32_t(2)); });
(void)({ const Value t78212 = ({ Value t78211 = ({ const Value t78210[] = {s2_39747}; call(G.stamp2_4713, undefined, t78210, uint32_t(1)); }); add(t78211, Value((less(get(m3_39758, NM(2147), SITE(49536)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39758, NM(2043), t78212, SITE(49537)); t78212; });
if (less(get(m3_39758, NM(2147), SITE(49538)), Value(3.0), 3)) {
(void)({ const double t78213 = 0.0; set(m3_39758, NM(2147), Value(t78213), SITE(49539)); t78213; });
}
(void)({ const Value t78214[] = {s2_39747, ({ Value t78226 = ({ const Value t78215[] = {s2_39747, TX(3442), listed({glue({TX(3148), ({ const Value t78216[] = {got_39752}; call(G.money_4599, undefined, t78216, uint32_t(1)); }), TX(3443), get(r_39759, NM(115), SITE(49540)), TX(3444), get(e_39748, NM(2132), SITE(49541))}), glue({get(r_39759, NM(115), SITE(49542)), TX(2680), ({ const Value t78217[] = {get(g_39757, NM(2066), SITE(49543))}; call(G.money_4599, undefined, t78217, uint32_t(1)); }), TX(3445), get(e_39748, NM(2132), SITE(49544)), TX(197), ({ const Value t78218[] = {({ const Value t78219[] = {r_39759}; call(G.he_4671, undefined, t78219, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78218, uint32_t(1)); }), TX(3446)}), glue({TX(3447), get(r_39759, NM(115), SITE(49545)), TX(2762), get(e_39748, NM(2132), SITE(49546)), TX(197), ({ const Value t78220[] = {got_39752}; call(G.money_4599, undefined, t78220, uint32_t(1)); }), TX(3448)})})}; call(G.say2_4608, undefined, t78215, uint32_t(3)); }); add(t78226, (({ Value t78225 = get(m3_39758, NM(2043), SITE(49547)); less(t78225, add(({ const Value t78224[] = {s2_39747}; call(G.stamp2_4713, undefined, t78224, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78221[] = {({ const Value t78222[] = {r_39759}; call(G.he_4671, undefined, t78222, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78221, uint32_t(1)); }), TX(3449), ({ const Value t78223[] = {r_39759}; call(G.he_4671, undefined, t78223, uint32_t(1)); }), TX(3450)}) : TX(2))); }), TX(2786)}; call(G.note_4676, undefined, t78214, uint32_t(3)); });
}
} else {
{
(void)f4979(s2_39747, Value((-num(get(g_39757, NM(2066), SITE(49548))))), TX(3441));
(void)({ const Value t78227 = m3_39758; const Value t78229 = get(t78227, NM(2018), SITE(49549)); const Value t78230 = add(t78229, get(g_39757, NM(2066), SITE(49550))); set(t78227, NM(2018), t78230, SITE(49551)); t78230; });
(void)({ const double t78231 = 0.0; set(m3_39758, NM(2147), Value(t78231), SITE(49552)); t78231; });
(void)({ const Value t78233 = add(({ const Value t78232[] = {s2_39747}; call(G.stamp2_4713, undefined, t78232, uint32_t(1)); }), Value(1.0)); set(m3_39758, NM(2043), t78233, SITE(49553)); t78233; });
(void)({ const Value t78234[] = {s2_39747, ({ const Value t78235[] = {s2_39747, TX(3451), listed({glue({TX(3452), ({ const Value t78236[] = {get(g_39757, NM(2066), SITE(49554))}; call(G.money_4599, undefined, t78236, uint32_t(1)); }), TX(2829), get(r_39759, NM(115), SITE(49555)), TX(2762), get(e_39748, NM(2132), SITE(49556))}), glue({get(r_39759, NM(115), SITE(49557)), TX(3453), ({ const Value t78237[] = {get(g_39757, NM(2087), SITE(49558))}; call(G.sec5_4601, undefined, t78237, uint32_t(1)); }), TX(2762), (less(get(r_39759, NM(2085), SITE(49560)), Value(0.05), 1) ? add(add(TX(3454), ({ const Value t78238[] = {get(g_39757, NM(2087), SITE(49559))}; call(G.sec5_4601, undefined, t78238, uint32_t(1)); })), TX(2762)) : TX(3455)), get(e_39748, NM(2132), SITE(49561)), TX(197), ({ const Value t78239[] = {get(g_39757, NM(2066), SITE(49562))}; call(G.money_4599, undefined, t78239, uint32_t(1)); }), TX(3456)}), glue({TX(3457), ({ const Value t78240[] = {get(g_39757, NM(2066), SITE(49563))}; call(G.money_4599, undefined, t78240, uint32_t(1)); }), TX(2762), get(e_39748, NM(2132), SITE(49564)), TX(197), ({ const Value t78241[] = {({ const Value t78242[] = {r_39759}; call(G.he_4671, undefined, t78242, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78241, uint32_t(1)); }), TX(3458)})})}; call(G.say2_4608, undefined, t78235, uint32_t(3)); }), TX(2754)}; call(G.note_4676, undefined, t78234, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39748, NM(56), SITE(49565)), TX(3228))) {
{
Value l_39762 = ({ const Value t78245 = ({ const Value t78243 = get(e_39748, NM(1912), SITE(49566)); ({ const Value t78244[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t78243, NM(52), SITE(49567), t78244, uint32_t(1)); }); }); ({ const Value t78246[] = {Value(function(w5137, "", 1, {}, 2))}; invoke(t78245, NM(16), SITE(49568), t78246, uint32_t(1)); }); });
Value best0_39763 = ({ const Value t78247 = get(e_39748, NM(2098), SITE(49569)); !t78247.none() ? t78247 : Value(99.0); });
if (truthy(({ const Value t78256 = lengthOf(l_39762, SITE(49570)); !truthy(t78256) ? t78256 : Value((({ Value t78250 = ({ const Value t78248 = global(NM(14), SITE(49571)); ({ Arr* t78249 = array(1); spread(t78249, l_39762); const Value t78249r = invoke(t78248, NM(287), SITE(49572), t78249->a, uint32_t(t78249->n)); keep(t78249); t78249r; }); }); less(t78250, Value((num(best0_39763) - 0.03)), 0); }) || (({ Value t78255 = ({ const Value t78251 = global(NM(14), SITE(49573)); ({ Arr* t78252 = array(1); spread(t78252, l_39762); const Value t78252r = invoke(t78251, NM(288), SITE(49574), t78252->a, uint32_t(t78252->n)); keep(t78252); t78252r; }); }); (num(t78255) - num(({ const Value t78253 = global(NM(14), SITE(49575)); ({ Arr* t78254 = array(1); spread(t78254, l_39762); const Value t78254r = invoke(t78253, NM(287), SITE(49576), t78254->a, uint32_t(t78254->n)); keep(t78254); t78254r; }); }))); }) > 0.45))); }))) {
{
double best2_39766 = num(({ const Value t78257 = global(NM(14), SITE(49577)); ({ Arr* t78258 = array(1); spread(t78258, l_39762); const Value t78258r = invoke(t78257, NM(287), SITE(49578), t78258->a, uint32_t(t78258->n)); keep(t78258); t78258r; }); })); double sp_39767 = (num(({ const Value t78259 = global(NM(14), SITE(49579)); ({ Arr* t78260 = array(1); spread(t78260, l_39762); const Value t78260r = invoke(t78259, NM(288), SITE(49580), t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); })) - best2_39766);
(void)({ const Value t78261[] = {s2_39747, ({ const Value t78262[] = {s2_39747, TX(3228), listed({glue({TX(3459), lengthOf(l_39762, SITE(49581)), TX(3460), (less(lengthOf(l_39762, SITE(49582)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), name_39753, TX(3462), ({ const Value t78263[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78263, uint32_t(1)); }), (less(lengthOf(l_39762, SITE(49583)), Value(2.0), 1) ? glue({TX(3463), ({ const Value t78264[] = {Value(sp_39767)}; call(G.sec5_4601, undefined, t78264, uint32_t(1)); })}) : TX(2)), TX(2801)}), glue({TX(3464), ({ const Value t78265[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78265, uint32_t(1)); }), TX(3465), name_39753, TX(2762), (truthy(get(e_39748, NM(2102), SITE(49584))) ? TX(3466) : TX(3467))}), glue({lengthOf(l_39762, SITE(49585)), TX(3460), (less(lengthOf(l_39762, SITE(49586)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3468), ({ const Value t78266[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78266, uint32_t(1)); }), TX(3469)})})}; call(G.say2_4608, undefined, t78262, uint32_t(3)); })}; call(G.note_4676, undefined, t78261, uint32_t(2)); });
}
}
if (truthy(({ const Value t78269 = get(e_39748, NM(1930), SITE(49587)); !truthy(t78269) ? t78269 : Value(!truthy(({ const Value t78267 = get(e_39748, NM(2038), SITE(49588)); ({ const Value t78268[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78267, NM(55), SITE(49589), t78268, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78270[] = {s2_39747, glue({TX(2935), name_39753, TX(3470), ({ const Value t78274 = ({ Value t78272; t78272 = ({ const Value t78273 = get(e_39748, NM(1726), SITE(49590)); if (t78273.none()) goto L78271; element(t78273, 0.0); }); L78271: t78272; }); truthy(t78274) ? t78274 : TX(2); })}), TX(2754)}; call(G.note_4676, undefined, t78270, uint32_t(3)); });
}
}
}
if (equal(get(e_39748, NM(56), SITE(49591)), TX(3226))) {
{
Value d_39769 = (equal(get(e_39748, NM(1337), SITE(49592)), Value(4.0)) ? TX(3471) : TX(3472));
if (truthy(get(e_39748, NM(2122), SITE(49593)))) {
{
(void)(got_39752 = f4980(s2_39747, Value((750.0 + (num(get(c2_39751, NM(2015), SITE(49594))) * 0.004))), undefined, undefined));
(void)({ const Value t78275[] = {s2_39747, Value(6.0)}; call(G.known2_4680, undefined, t78275, uint32_t(2)); });
(void)({ const Value t78276[] = {s2_39747, glue({TX(3473), d_39769, TX(3474), ({ const Value t78277[] = {get(car3_39749, NM(110), SITE(49595))}; call(G.a_4628, undefined, t78277, uint32_t(1)); }), TX(3475), ({ const Value t78278[] = {get(({ Value t78279 = get(s2_39747, NM(1012), SITE(49596)); element(t78279, glue({get(car3_39749, NM(110), SITE(49597)), TX(2801), get(e_39748, NM(1337), SITE(49598))})); }), NM(2051), SITE(49599)), Value(3.0)}; call(G.sec5_4601, undefined, t78278, uint32_t(2)); }), TX(2762), ({ const Value t78280[] = {got_39752}; call(G.money_4599, undefined, t78280, uint32_t(1)); }), TX(3476)}), TX(2786)}; call(G.note_4676, undefined, t78276, uint32_t(3)); });
}
} else {
(void)({ const Value t78281[] = {s2_39747, glue({TX(3477), d_39769, TX(2762), ({ const Value t78282 = get(e_39748, NM(2132), SITE(49600)); truthy(t78282) ? t78282 : TX(3478); })})}; call(G.note_4676, undefined, t78281, uint32_t(2)); });
}
}
}
if (equal(get(e_39748, NM(56), SITE(49601)), TX(3172))) {
{
Value bent2_39770 = ({ const Value t78283 = get(e_39748, NM(2038), SITE(49602)); ({ const Value t78284[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78283, NM(55), SITE(49603), t78284, uint32_t(1)); }); });
if (truthy(({ const bool t78285 = !truthy(bent2_39770); !t78285 ? Value(t78285) : get(e_39748, NM(1201), SITE(49604)); }))) {
{
(void)(got_39752 = f4980(s2_39747, ({ Value t78286 = get(e_39748, NM(2018), SITE(49605)); element(t78286, (truthy(get(e_39748, NM(2122), SITE(49606))) ? 0.0 : 1.0)); }), TX(3021), Value(false)));
(void)({ const Value t78287[] = {s2_39747, Value((truthy(get(e_39748, NM(2122), SITE(49607))) ? 8.0 : 5.0))}; call(G.known2_4680, undefined, t78287, uint32_t(2)); });
(void)({ const Value t78288[] = {s2_39747, glue({TX(3479), name_39753, TX(2762), (truthy(get(({ const Value t78292 = get(e_39748, NM(1912), SITE(49611)); ({ const Value t78293[] = {Value((-1.0))}; invoke(t78292, NM(53), SITE(49612), t78293, uint32_t(1)); }); }), NM(2051), SITE(49613))) ? add(({ const Value t78289[] = {get(({ const Value t78290 = get(e_39748, NM(1912), SITE(49608)); ({ const Value t78291[] = {Value((-1.0))}; invoke(t78290, NM(53), SITE(49609), t78291, uint32_t(1)); }); }), NM(2051), SITE(49610))}; call(G.sec5_4601, undefined, t78289, uint32_t(1)); }), TX(3480)) : TX(2)), (truthy(get(e_39748, NM(2122), SITE(49614))) ? TX(3481) : TX(3482)), TX(3483), ({ const Value t78294[] = {get(e_39748, NM(2107), SITE(49615))}; call(G.carName_4616, undefined, t78294, uint32_t(1)); }), TX(2762), ({ const Value t78295[] = {s2_39747, TX(3172), listed({TX(3484), TX(3485), TX(3486)})}; call(G.say2_4608, undefined, t78295, uint32_t(3)); })}), TX(2786)}; call(G.note_4676, undefined, t78288, uint32_t(3)); });
}
} else {
(void)({ const Value t78296[] = {s2_39747, glue({TX(3487), name_39753, TX(3488)}), TX(2754)}; call(G.note_4676, undefined, t78296, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78301 = ({ const Value t78300 = ({ const Value t78299 = ({ const Value t78298 = ({ const Value t78297 = get(e_39748, NM(1930), SITE(49616)); !truthy(t78297) ? t78297 : Value(!truthy(get(e_39748, NM(928), SITE(49617)))); }); !truthy(t78298) ? t78298 : Value(!truthy(get(e_39748, NM(910), SITE(49618)))); }); !truthy(t78299) ? t78299 : c2_39751; }); !truthy(t78300) ? t78300 : Value(!equal(get(c2_39751, NM(56), SITE(49619)), TX(3025))); }); !truthy(t78301) ? t78301 : Value(!truthy(get(car3_39749, NM(1951), SITE(49620)))); }))) {
{
(void)f4979(s2_39747, Value((-G.TOW2_4659)), TX(3113));
(void)({ const Value t78302 = lines4_39750; ({ const Value t78303[] = {glue({TX(3489), ({ const Value t78304[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78304, uint32_t(1)); }), TX(2801)})}; invoke(t78302, NM(2), SITE(49621), t78303, uint32_t(1)); }); });
if (!equal(get(e_39748, NM(56), SITE(49622)), TX(3228))) {
(void)({ const Value t78305[] = {s2_39747, ({ const Value t78312 = glue({TX(3490), ({ const Value t78306[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78306, uint32_t(1)); }), TX(2762), ({ const Value t78311 = ({ Value t78308; t78308 = ({ const Value t78309 = get(e_39748, NM(1726), SITE(49623)); if (t78309.none()) goto L78307; ({ const Value t78310[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78309, NM(355), SITE(49624), t78310, uint32_t(1)); }); }); L78307: t78308; }); truthy(t78311) ? t78311 : TX(2); })}); invoke(t78312, NM(1056), SITE(49625), nullptr, uint32_t(0)); }), TX(2754)}; call(G.note_4676, undefined, t78305, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78316 = ({ const Value t78313 = get(e_39748, NM(1930), SITE(49626)); !truthy(t78313) ? t78313 : get(car3_39749, NM(1951), SITE(49627)); }); !truthy(t78316) ? t78316 : Value(!truthy(({ const Value t78314 = get(e_39748, NM(2038), SITE(49628)); ({ const Value t78315[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78314, NM(55), SITE(49629), t78315, uint32_t(1)); }); }))); }))) {
{
Value b_39774 = f5126(s2_39747, car3_39749, Value((num(({ const Value t78320 = ({ Value t78318; t78318 = ({ const Value t78319 = c2_39751; if (t78319.none()) goto L78317; get(t78319, NM(1915), SITE(49630)); }); L78317: t78318; }); truthy(t78320) ? t78320 : Value(0.0); })) * 0.25)));
(void)({ const Value t78321[] = {s2_39747, glue({TX(3491), (truthy(get(e_39748, NM(60), SITE(49631))) ? TX(3492) : TX(3370)), TX(197), name_39753, TX(2762), (truthy(b_39774) ? glue({({ const Value t78322[] = {b_39774}; call(G.money_4599, undefined, t78322, uint32_t(1)); }), TX(3493)}) : TX(3374))}), TX(2754)}; call(G.note_4676, undefined, t78321, uint32_t(3)); });
if (truthy(b_39774)) {
(void)({ const Value t78323 = lines4_39750; ({ const Value t78324[] = {glue({({ const Value t78325[] = {b_39774}; call(G.money_4599, undefined, t78325, uint32_t(1)); }), TX(3494)})}; invoke(t78323, NM(2), SITE(49632), t78324, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78327 = ({ const Value t78326 = get(s2_39747, NM(1983), SITE(49633)); !truthy(t78326) ? t78326 : Value(equal(get(e_39748, NM(1447), SITE(49634)), TX(35))); }); !truthy(t78327) ? t78327 : Value(!truthy(get(e_39748, NM(1745), SITE(49635)))); }))) {
(void)({ Value t78329 = get(get(s2_39747, NM(1983), SITE(49637)), NM(181), SITE(49638)); ({ const Value t78328 = get(e_39748, NM(2007), SITE(49636)); set(t78329, NM(63), t78328, SITE(49639)); t78328; }); });
}
if (truthy(get(e_39748, NM(2134), SITE(49640)))) {
{
Value m3_39775 = get(get(s2_39747, NM(1950), SITE(49641)), NM(2148), SITE(49642));
(void)({ const double t78330 = 5.0; set(m3_39775, NM(2041), Value(t78330), SITE(49643)); t78330; });
(void)({ const Value t78331[] = {s2_39747, TX(3495)}; call(G.note_4676, undefined, t78331, uint32_t(2)); });
}
}
if (truthy(({ const Value t78334 = get(e_39748, NM(847), SITE(49644)); !truthy(t78334) ? t78334 : Value(!truthy(({ const Value t78332 = get(e_39748, NM(2038), SITE(49645)); ({ const Value t78333[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78332, NM(55), SITE(49646), t78333, uint32_t(1)); }); }))); }))) {
{
({ const Value t78335 = s2_39747; const Value t78337 = get(t78335, NM(1802), SITE(49647)); const double t78338 = (num(t78337) + 1.0); set(t78335, NM(1802), Value(t78338), SITE(49648)); t78338; });
if (less(get(s2_39747, NM(1802), SITE(49649)), Value(8.0), 3)) {
{
(void)({ const double t78339 = 0.0; set(s2_39747, NM(1802), Value(t78339), SITE(49650)); t78339; });
(void)({ const double t78340 = Jmax(0.0, (num(get(s2_39747, NM(2027), SITE(49651))) - 1.0)); set(s2_39747, NM(2027), Value(t78340), SITE(49652)); t78340; });
}
}
}
}
if (truthy(({ const Value t78346 = ({ const Value t78344 = ({ const Value t78341 = get(s2_39747, NM(2026), SITE(49653)); !truthy(t78341) ? t78341 : Value(equal(get(e_39748, NM(2097), SITE(49654)), TX(3290))); }); !truthy(t78344) ? t78344 : ({ const Value t78342 = listed({TX(3228), TX(3229)}); ({ const Value t78343[] = {get(e_39748, NM(56), SITE(49655))}; invoke(t78342, NM(277), SITE(49656), t78343, uint32_t(1)); }); }); }); !truthy(t78346) ? t78346 : ({ const Value t78345 = get(e_39748, NM(1930), SITE(49657)); truthy(t78345) ? t78345 : get(e_39748, NM(1981), SITE(49658)); }); }))) {
(void)({ const Value t78347 = lines4_39750; ({ const Value t78348[] = {TX(3496)}; invoke(t78347, NM(2), SITE(49659), t78348, uint32_t(1)); }); });
}
(void)({ const Value t78362 = made(SHAPE(817), {({ const Value t78349 = get(e_39748, NM(1981), SITE(49660)); truthy(t78349) ? t78349 : null; }), (truthy(get(e_39748, NM(1439), SITE(49668))) ? (truthy(get(e_39748, NM(2122), SITE(49661))) ? TX(3497) : TX(3498)) : (truthy(({ const bool t78352 = equal(get(e_39748, NM(56), SITE(49665)), TX(3229)); !t78352 ? Value(t78352) : ({ const Value t78350 = get(e_39748, NM(1912), SITE(49666)); ({ const Value t78351[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78350, NM(55), SITE(49667), t78351, uint32_t(1)); }); }); })) ? (truthy(get(e_39748, NM(2122), SITE(49664))) ? TX(3499) : (truthy(get(get(e_39748, NM(236), SITE(49662)), NM(808), SITE(49663))) ? TX(3500) : TX(3501))) : TX(2))), ({ const Value t78353[] = {get(e_39748, NM(2046), SITE(49669))}; call(G.added_4677, undefined, t78353, uint32_t(1)); }), get(e_39748, NM(64), SITE(49670)), Value(!!truthy(get(e_39748, NM(2122), SITE(49671)))), ({ const Value t78354 = get(e_39748, NM(2132), SITE(49672)); truthy(t78354) ? t78354 : TX(2); }), ({ Arr* t78355 = array(2); spread(t78355, ({ const Value t78356 = get(e_39748, NM(1726), SITE(49673)); truthy(t78356) ? t78356 : Value(array()); })); spread(t78355, lines4_39750); Value{t78355}; }), got_39752, get(e_39748, NM(2007), SITE(49674)), ({ const Value t78359 = ({ const Value t78357 = get(e_39748, NM(1912), SITE(49675)); ({ const Value t78358[] = {Value((-8.0))}; invoke(t78357, NM(211), SITE(49676), t78358, uint32_t(1)); }); }); ({ const Value t78360[] = {Value(function(w5144, "", 1, {e_39748}, 2))}; invoke(t78359, NM(16), SITE(49677), t78360, uint32_t(1)); }); }), ({ const Value t78361 = get(e_39748, NM(1713), SITE(49678)); truthy(t78361) ? t78361 : TX(2); })}); set(s2_39747, NM(1993), t78362, SITE(49679)); t78362; });
if (truthy(({ const Value t78368 = get(s2_39747, NM(2026), SITE(49680)); !truthy(t78368) ? t78368 : ({ const bool t78367 = !truthy(({ const Value t78363 = listed({TX(3228), TX(3229)}); ({ const Value t78364[] = {get(e_39748, NM(56), SITE(49681))}; invoke(t78363, NM(277), SITE(49682), t78364, uint32_t(1)); }); })); t78367 ? Value(t78367) : ({ const bool t78366 = equal(get(e_39748, NM(2097), SITE(49683)), TX(3290)); !t78366 ? Value(t78366) : ({ const Value t78365 = get(e_39748, NM(1930), SITE(49684)); truthy(t78365) ? t78365 : get(e_39748, NM(1981), SITE(49685)); }); }); }); }))) {
(void)({ const Value t78369 = null; set(s2_39747, NM(2026), t78369, SITE(49686)); t78369; });
}
(void)({ const Value t78370 = null; set(s2_39747, NM(2034), t78370, SITE(49687)); t78370; });
return undefined;
}
// function 155594
Value w5213(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39948 = c.fn->held_()[0];  Value c2_39953 = c[0]; 
return (truthy(get(c2_39953, NM(922), SITE(50366))) ? ({ const Value t79082[] = {s2_39948, c2_39953}; call(G.guard_4858, undefined, t79082, uint32_t(2)); }) : c2_39953);
}
// function 157154
Value w5304(const Call& c) { (void)c;     Value q2_40321 = c[0]; 
return Value(!equal(get(q2_40321, NM(101), SITE(50906)), TX(203)));
}
// at 157573
Value w5356(const Call& c) { (void)c;   const Value at14_40482 = c.fn->held_()[0]; const Value a2_40480 = c.fn->held_()[1]; const Value c2_40466 = c.fn->held_()[2]; const double T1_40481 = num(c.fn->held_()[3]); const Value y02_40476 = c.fn->held_()[4]; const double y12_40477 = num(c.fn->held_()[5]); const bool swap3_40472 = truthy(c.fn->held_()[6]); const Value X_40475 = c.fn->held_()[7]; const double end_40478 = num(c.fn->held_()[8]); const double mx_40479 = num(c.fn->held_()[9]); const Value up6_40474 = c.fn->held_()[10]; const Value i1_40470 = c.fn->held_()[11]; const Value i2_40471 = c.fn->held_()[12];  Value t_40498 = c[0]; 
if (less(t_40498, Value(8.7), 0)) {
return f5349(t_40498, T1_40481, y02_40476, y12_40477, swap3_40472, X_40475, end_40478, c2_40466, mx_40479, up6_40474, i1_40470, i2_40471);
}
Value q2_40499 = ({ const Value t80239 = a2_40480; ({ const Value t80240[] = {t_40498}; invoke(t80239, NM(53), SITE(51099), t80240, uint32_t(1)); }); });
for (Walk t80241(get(q2_40499, NM(2189), SITE(51100))); t80241.next();) { Value m3_40500 = t80241.now();
if (equal(get(m3_40500, NM(909), SITE(51101)), TX(2880))) {
(void)({ const Value t80242 = get(c2_40466, NM(909), SITE(51102)); set(m3_40500, NM(909), t80242, SITE(51103)); t80242; });
}
}
return q2_40499;
}
// function 158762
Value w5442(const Call& c) { (void)c;   const Value R3_40807 = c.fn->held_()[0];  Value q2_40838 = c[0]; 
return Value((num(q2_40838) * (0.68 + (0.4 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))));
}
// function 159724
Value w5533(const Call& c) { (void)c;     Value p3_41072 = c[0]; 
(void)({ const Value t82036 = p3_41072; ({ const Value t82037[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82036, NM(315), SITE(52028), t82037, uint32_t(3)); }); });
for (Walk t82038(listed({Value(0.03), Value(0.37)})); t82038.next();) { Value a2_41073 = t82038.now();
(void)({ const Value t82039 = p3_41072; ({ const Value t82040[] = {listed({listed({a2_41073, Value(0.0)}), listed({a2_41073, Value(2.28)})}), TX(4307), Value(0.03)}; invoke(t82039, NM(255), SITE(52029), t82040, uint32_t(3)); }); });
}
{ double n3_41074 = 0.0;
for (; (n3_41074 < 8.0); (n3_41074 = (n3_41074 + 1.0))) {
(void)({ const Value t82042 = p3_41072; ({ const Value t82043[] = {Value(0.04), Value((0.2 + (n3_41074 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82042, NM(126), SITE(52030), t82043, uint32_t(5)); }); });
} }
(void)({ const Value t82044 = p3_41072; ({ const Value t82045[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4263), Value(0.0)}; invoke(t82044, NM(126), SITE(52031), t82045, uint32_t(6)); }); });
(void)({ const Value t82046 = p3_41072; ({ const Value t82047[] = {TX(4308), Value(0.2), Value(1.045), Value(0.055), TX(4245)}; invoke(t82046, NM(122), SITE(52032), t82047, uint32_t(5)); }); });
return undefined;
}
// function 159994
Value w5548(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41114 = c[0]; 
double a2_41115 = (0.16 * std::sin((num(t_41095) * 0.5)));
(void)({ const Value t82153 = p2_41114; ({ const Value t82154[] = {Value(a2_41115), Value(0.0), Value(function(w5549, "", 1, {t_41095}, 2)), Value(0.0), Value(((std::cos((num(t_41095) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82153, NM(431), SITE(52108), t82154, uint32_t(6)); }); });
return undefined;
}
// function 160245
Value w5561(const Call& c) { Globals& G = *now_; (void)c;     Value i_41165 = c[0]; 
return listed({Value((std::cos(((num(i_41165) * num(G.TAU74_5081)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41165) * num(G.TAU74_5081)) / 6.0)) * 0.024))});
}
// function 161156
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value t_41560 = c.fn->held_()[1]; const double dx_41561 = num(c.fn->held_()[2]); const Value G16_41551 = c.fn->held_()[3]; const double hit2_41552 = num(c.fn->held_()[4]); const double q2_41565 = num(c.fn->held_()[5]);  Value p_41569 = c[0]; 
(void)({ const Value t83073[] = {p_41569, get(P14_41550, NM(341), SITE(52682)), f5694(t_41560, hit2_41552), Value(1.0)}; call(G.mesh_1578, undefined, t83073, uint32_t(4)); });
(void)({ const Value t83074 = p_41569; ({ const Value t83075[] = {add(add(Value(dx_41561), get(G16_41551, NM(534), SITE(52683))), Value(0.16)), Value(0.86), Value(function(w5700, "", 1, {}, 2))}; invoke(t83074, NM(431), SITE(52684), t83075, uint32_t(3)); }); });
if (less(t_41560, Value(hit2_41552), 1)) {
(void)({ const Value t83076 = p_41569; ({ const Value t83077[] = {add(add(get(P14_41550, NM(341), SITE(52685)), Value(0.55)), Value((1.1 * q2_41565))), Value(0.1), Value(function(w5701, "", 1, {}, 2)), Value(((-q2_41565) * 11.0))}; invoke(t83076, NM(431), SITE(52686), t83077, uint32_t(4)); }); });
}
return undefined;
}
// function 161195
Value w5711(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41589 = c.fn->held_()[0]; const Value up6_41595 = c.fn->held_()[1]; const double s2_41591 = num(c.fn->held_()[2]);  Value p2_41606 = c[0]; 
return ({ const Value t83135[] = {p2_41606, t_41589, up6_41595, Value((s2_41591 > 3.7))}; call(G.loader_5097, undefined, t83135, uint32_t(4)); });
}
// at14 162637
Value f5870(double k_42261, Value v_42262, Value s2_42263) { 
return (truthy(Jmod(k_42261, 2.0)) ? Value((((k_42261 + 1.0) * num(s2_42263)) - num(v_42262))) : add(Value((k_42261 * num(s2_42263))), v_42262));
}
// edge5 164120
Value f5880(double k_42317, double N8_42315, Box* n3_42311, Value at14_42306, Value mid5_42312, double half5_42313, Value R3_42302, double deep4_42314) { 
Value l_42318 = Value(array());
{ double m3_42319 = 0.0;
for (; (m3_42319 <= N8_42315); (m3_42319 = (m3_42319 + 1.0))) {
{
double u_42320 = (((m3_42319 / N8_42315) * 2.0) - 1.0); double w_42321 = (std::sqrt((1.0 - (u_42320 * u_42320))) * (0.7 + ({ double t84406 = (0.3 * std::sin(({ double t84404 = (m3_42319 * 1.15); (t84404 + (num(n3_42311->v) * 1.7)); }))); (t84406 * std::cos(num(({ double t84405 = (m3_42319 * 0.6); add(Value(t84405), n3_42311->v); })))); })));
(void)({ const Value t84407 = l_42318; ({ const Value t84408[] = {({ const Value t84409[] = {add(mid5_42312, Value(((u_42320 * half5_42313) * ((k_42317 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42302, Value(0.002)), Value(((deep4_42314 * k_42317) * w_42321)))}; call(at14_42306, undefined, t84409, uint32_t(2)); })}; invoke(t84407, NM(2), SITE(53474), t84408, uint32_t(1)); }); });
}
} }
{ double m3_42322 = N8_42315;
for (; (m3_42322 >= 0.0); (void)(m3_42322 = (m3_42322 - 2.0))) {
(void)({ const Value t84411 = l_42318; ({ const Value t84412[] = {({ const Value t84413[] = {add(mid5_42312, Value((((((m3_42322 / N8_42315) * 2.0) - 1.0) * half5_42313) * ((k_42317 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42302) - 0.004))}; call(at14_42306, undefined, t84413, uint32_t(2)); })}; invoke(t84411, NM(2), SITE(53475), t84412, uint32_t(1)); }); });
} }
return l_42318;
}
// keep2 164853
Value f5975(Value store5_42683, Value s2_42684, Value f3_42685) { Globals& G = *now_; 
Value m3_42686 = ({ const Value t85066 = store5_42683; ({ const Value t85067[] = {TX(4621), Value(object())}; invoke(t85066, NM(176), SITE(54041), t85067, uint32_t(2)); }); }); Value l_42687 = ({ const Value t85068 = get(s2_42684, NM(2035), SITE(54042)); ({ const Value t85069[] = {Value((-1.0))}; invoke(t85068, NM(53), SITE(54043), t85069, uint32_t(1)); }); });
if (!truthy(l_42687)) {
return undefined;
}
Value k_42688 = ({ const Value t85070[] = {s2_42684, l_42687}; call(G.line7_5276, undefined, t85070, uint32_t(2)); }); Value q2_42689 = ({ const Value t85072 = m3_42686; const Value t85073 = k_42688; Value t85071 = element(t85072, t85073); if (!truthy(t85071)) { t85071 = Value(array()); put(t85072, t85073, t85071); } t85071; });
if (!truthy(({ const Value t85074 = q2_42689; ({ const Value t85075[] = {Value(function(w5976, "", 1, {f3_42685}, 2))}; invoke(t85074, NM(55), SITE(54044), t85075, uint32_t(1)); }); }))) {
(void)({ const Value t85076 = q2_42689; ({ const Value t85077[] = {f3_42685}; invoke(t85076, NM(2), SITE(54045), t85077, uint32_t(1)); }); });
}
Value all6_42690 = ({ const Value t85078 = global(NM(50), SITE(54046)); ({ const Value t85079[] = {m3_42686}; invoke(t85078, NM(442), SITE(54047), t85079, uint32_t(1)); }); });
while (less(lengthOf(all6_42690, SITE(54048)), Value(60.0), 1)) {
(void)eraseAt(m3_42686, ({ const Value t85080 = all6_42690; invoke(t85080, NM(242), SITE(54049), nullptr, uint32_t(0)); }));
}
(void)({ const Value t85081 = store5_42683; ({ const Value t85082[] = {TX(4621), m3_42686}; invoke(t85081, NM(179), SITE(54050), t85082, uint32_t(2)); }); });
return undefined;
}
// live 170302
Value w6000(const Call& c) { (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42838 = c[0]; Value t_42839 = c[1]; Value q2_42840 = c[2]; 
(void)({ const Value t85456 = p_42838; ({ const Value t85457[] = {Value(4.45), Value(0.12), Value(function(w6001, "", 1, {}, 2)), Value((truthy(held5_42832) ? (-0.05) : 0.34))}; invoke(t85456, NM(431), SITE(54329), t85457, uint32_t(4)); }); });
(void)({ const Value t85458 = q2_42840; ({ const Value t85459[] = {p_42838, t_42839, TX(2960), Value(2.55), (truthy(held5_42832) ? made(SHAPE(1038), {TX(60), Value(1.0)}) : made(SHAPE(1039), {TX(629), TX(629), Value(1.0)}))}; invoke(t85458, NM(1976), SITE(54330), t85459, uint32_t(5)); }); });
return undefined;
}
// lowAt 173181
Value f6043(Value e_42979) { Globals& G = *now_; 
if (!truthy(({ const Value t86012 = get(G.body2_5553, NM(18), SITE(54943)); ({ const Value t86013[] = {TX(1743)}; invoke(t86012, NM(2346), SITE(54944), t86013, uint32_t(1)); }); }))) {
return null;
}
Value l_42980 = ({ const Value t86015 = ({ const Value t86014[] = {TX(4806)}; call(G.__5552, undefined, t86014, uint32_t(1)); }); invoke(t86015, NM(11), SITE(54945), nullptr, uint32_t(0)); }); Value r_42981 = ({ const Value t86017 = ({ const Value t86016[] = {TX(4807)}; call(G.__5552, undefined, t86016, uint32_t(1)); }); invoke(t86017, NM(11), SITE(54946), nullptr, uint32_t(0)); }); bool wide4_42982 = ({ Value t86018 = global(NM(9), SITE(54947)); less(t86018, global(NM(10), SITE(54948)), 1); }); bool swap3_42983 = ({ Value t86019 = get(l_42980, NM(12), SITE(54949)); less(t86019, get(r_42981, NM(12), SITE(54950)), 1); }); Value first3_42984 = (swap3_42983 ? r_42981 : l_42980); Value last4_42985 = (swap3_42983 ? l_42980 : r_42981); Value w_42986 = (wide4_42982 ? get(first3_42984, NM(300), SITE(54951)) : Value((num(global(NM(9), SITE(54952))) * 0.38)));
Value at14_42987 = (less(get(e_42979, NM(2353), SITE(54956)), w_42986, 0) ? (swap3_42983 ? ({ const Value t86020[] = {TX(4808)}; call(G.__5552, undefined, t86020, uint32_t(1)); }) : ({ const Value t86021[] = {TX(4809)}; call(G.__5552, undefined, t86021, uint32_t(1)); })) : (({ Value t86024 = get(e_42979, NM(2353), SITE(54953)); less(t86024, (wide4_42982 ? get(last4_42985, NM(12), SITE(54954)) : Value((num(global(NM(9), SITE(54955))) - num(w_42986)))), 1); }) ? (swap3_42983 ? ({ const Value t86022[] = {TX(4809)}; call(G.__5552, undefined, t86022, uint32_t(1)); }) : ({ const Value t86023[] = {TX(4808)}; call(G.__5552, undefined, t86023, uint32_t(1)); })) : null));
if (!truthy(at14_42987)) {
return null;
}
Value q2_42988 = ({ const Value t86025 = at14_42987; invoke(t86025, NM(11), SITE(54957), nullptr, uint32_t(0)); }); bool left_42989 = equal(at14_42987, (swap3_42983 ? ({ const Value t86026[] = {TX(4808)}; call(G.__5552, undefined, t86026, uint32_t(1)); }) : ({ const Value t86027[] = {TX(4809)}; call(G.__5552, undefined, t86027, uint32_t(1)); })));
return ((({ Value t86028 = get(e_42979, NM(2354), SITE(54958)); less(t86028, Value((num(get(first3_42984, NM(1869), SITE(54959))) - 1.0)), 1); }) || (({ Value t86029 = get(e_42979, NM(2354), SITE(54960)); less(t86029, get(q2_42988, NM(13), SITE(54961)), 1); }) && (left_42989 ? ({ Value t86030 = get(e_42979, NM(2353), SITE(54962)); less(t86030, get(q2_42988, NM(300), SITE(54963)), 0); }) : ({ Value t86031 = get(e_42979, NM(2353), SITE(54964)); less(t86031, get(q2_42988, NM(12), SITE(54965)), 1); })))) ? at14_42987 : null);
}
// function 174553
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value b_43037 = c[0]; 
return ({ const bool t86362 = !equal(b_43037, G.body2_5553); !t86362 ? Value(t86362) : ({ const Value t86359 = get(b_43037, NM(18), SITE(55306)); ({ const Value t86360[] = {TX(2415), Value(({ Value t86361 = get(get(b_43037, NM(2363), SITE(55307)), NM(2372), SITE(55308)); equal(t86361, get(G.S36_5579, NM(2372), SITE(55309))); }))}; invoke(t86359, NM(19), SITE(55310), t86360, uint32_t(2)); }); }); });
}
// function 174651
Value w6068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86418 = get(G.body2_5553, NM(18), SITE(55367)); ({ const Value t86419[] = {TX(2957)}; invoke(t86418, NM(2376), SITE(55368), t86419, uint32_t(1)); }); });
}
// num 76
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43190 = c[0]; Value v_43191 = c[1]; Value t87402 = c[2]; if (t87402.undef()) t87402 = Value(0.0); Value d_43192 = t87402; 
return ({ const Value t87409 = ({ const Value t87405 = ({ const Value t87403 = self; ({ const Value t87404[] = {kind3_43190, v_43191}; invoke(t87403, NM(302), SITE(56515), t87404, uint32_t(2)); }); }); ({ const Value t87406[] = {({ const Value t87407 = self; ({ const Value t87408[] = {kind3_43190, d_43192}; invoke(t87407, NM(2438), SITE(56516), t87408, uint32_t(2)); }); })}; invoke(t87405, NM(174), SITE(56517), t87406, uint32_t(1)); }); }); ({ const Value t87410[] = {regex(TX(5031), ""), TX(2)}; invoke(t87409, NM(1536), SITE(56518), t87410, uint32_t(2)); }); });
}
// metric 477
Value w6160(const Call& c) { (void)c;     Value car3_43304 = c[0]; 
return listed({listed({TX(2659), listed({listed({TX(2709), TX(2668), TX(2669), Value(0.0), get(car3_43304, NM(2306), SITE(56937))}), listed({TX(5042), TX(2671), TX(2672), Value(0.0), get(car3_43304, NM(2307), SITE(56938)), Value(0.0), Value(0.0), Value(((-num(get(car3_43304, NM(2307), SITE(56939)))) * 0.3))}), listed({TX(5043), TX(5044), TX(5045), Value(1.0), Value((equal(get(car3_43304, NM(2020), SITE(56940)), TX(3028)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5046), TX(5047), TX(5045), Value(0.0), get(car3_43304, NM(2308), SITE(56941))}), listed({TX(5048), TX(5049), TX(4815), Value(0.0), Value((equal(get(car3_43304, NM(2020), SITE(56942)), TX(3028)) ? 130.0 : 300.0))}), listed({TX(5050), TX(5051), TX(5052), Value(1.0), Value(40.0)}), listed({TX(5053), TX(5054), TX(4815), Value(1.0), Value(50.0)}), listed({TX(4242), TX(5055), TX(4242), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5056), ({ Arr* t87813 = array(6); t87813->push((equal(get(car3_43304, NM(2020), SITE(56946)), TX(3028)) ? listed({TX(1211), TX(5057), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4902), TX(5058), TX(4902), Value(2.0), Value((num(get(car3_43304, NM(1913), SITE(56943))) * 1.8)), Value((num(get(car3_43304, NM(1913), SITE(56944))) * 1.12)), Value((num(get(car3_43304, NM(1913), SITE(56945))) * 1.35))}))); spread(t87813, (equal(get(car3_43304, NM(2020), SITE(56947)), TX(2726)) ? listed({listed({TX(5059), TX(5060), TX(5061), Value(0.0), Value(170.0)})}) : Value(array()))); t87813->push(listed({TX(2482), TX(5062), TX(5063), Value(0.0), Value((num(get(car3_43304, NM(2306), SITE(56948))) * 1.25))})); t87813->push(listed({TX(40), TX(5064), TX(5063), Value(1.0), Value((num(get(car3_43304, NM(2306), SITE(56949))) * 0.09))})); t87813->push(listed({TX(5065), TX(5066), TX(4988), Value(1.0), ({ const Value t87817 = ({ Value t87815; t87815 = ({ const Value t87816 = get(car3_43304, NM(518), SITE(56950)); if (t87816.none()) goto L87814; get(t87816, NM(288), SITE(56951)); }); L87814: t87815; }); truthy(t87817) ? t87817 : Value(60.0); })})); spread(t87813, (less(({ Value t87819; t87819 = ({ const Value t87820 = get(car3_43304, NM(2116), SITE(56952)); if (t87820.none()) goto L87818; get(t87820, NM(2050), SITE(56953)); }); L87818: t87819; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5067), TX(4815), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87813}; })}), listed({TX(3225), ({ const Value t87821 = listed({listed({TX(5068), TX(5069), TX(4965), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5070), TX(5071), TX(4965), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5072), TX(5073), TX(5045), Value(1.0), Value(7.0)}), listed({TX(5074), TX(5075), TX(4965), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87822[] = {Value(function(w6161, "", 1, {car3_43304}, 2))}; invoke(t87821, NM(52), SITE(56954), t87822, uint32_t(1)); }); })}), listed({TX(5076), listed({listed({TX(5077), TX(5078), TX(5079), Value(0.0), get(car3_43304, NM(2310), SITE(56955))}), listed({TX(2748), TX(5080), TX(4815), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5081), TX(4847), TX(4965), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5082), TX(5083), TX(5084), Value(0.0), get(car3_43304, NM(1844), SITE(56956))}), listed({TX(5085), TX(5086), TX(5087), Value(0.0), Value(900.0)})})}), listed({TX(5088), listed({listed({TX(1356), TX(5089), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5090), TX(5091), TX(4965), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5092), TX(5093), TX(4965), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3094), TX(5094), TX(4815), Value(0.0), Value(100.0)})})})});
}
// function 688
Value w6195(const Call& c) { (void)c;     Value g_43410 = c[0]; 
return element(g_43410, 1.0);
}
// function 713
Value w6205(const Call& c) { (void)c;   const double dot3_43433 = num(c.fn->held_()[0]); const double minus_43434 = num(c.fn->held_()[1]); const double n3_43432 = num(c.fn->held_()[2]);  Value a2_43442 = c[0]; Value c2_43443 = c[1]; 
return add(a2_43442, Value((equal(c2_43443, TX(2801)) ? dot3_43433 : (equal(c2_43443, TX(1372)) ? minus_43434 : n3_43432))));
}
// function 858
Value w6221(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43542 = num(c.fn->held_()[0]); const double lh_43541 = num(c.fn->held_()[1]); const Value w_43539 = c.fn->held_()[2]; const double R3_43543 = num(c.fn->held_()[3]); const double W8_43544 = num(c.fn->held_()[4]); const Value h4_43540 = c.fn->held_()[5];  Value b_43547 = c[0]; 
(void)({ const Value t88298 = get(self, NM(401), SITE(57399)); ({ const Value t88299[] = {Value(function(w6222, "", 2, {b_43547, Value(L3_43542), Value(lh_43541), w_43539, Value(R3_43543)}, 2))}; invoke(t88298, NM(21), SITE(57400), t88299, uint32_t(1)); }); });
(void)({ const Value t88300 = TX(5110); set(b_43547, NM(25), t88300, SITE(57401)); t88300; });
{ double s2_43550 = 1.0;
for (; (s2_43550 < 11.0); (s2_43550 = (s2_43550 + 1.0))) {
(void)({ const Value t88302 = b_43547; ({ const Value t88303[] = {Value((W8_43544 - ((W8_43544 * s2_43550) / 11.7))), Value(0.0), Value(1.0), h4_43540}; invoke(t88302, NM(44), SITE(57402), t88303, uint32_t(4)); }); });
} }
return undefined;
}
// function 868
Value w6223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43541 = num(c.fn->held_()[0]); const Value x_43538 = c.fn->held_()[1]; const double cnt_43545 = num(c.fn->held_()[2]); const double W8_43544 = num(c.fn->held_()[3]); const double dx_43546 = num(c.fn->held_()[4]); const Value t_43537 = c.fn->held_()[5]; const Value w_43539 = c.fn->held_()[6];  const Value t88309 = listOf(c[0]); Value k_43551 = element(t88309, 0.0); Value top2_43552 = element(t88309, 2.0); Value col_43553 = element(t88309, 3.0); Value low9_43554 = element(t88309, 4.0); Value mul_43555 = element(t88309, 5.0); Value unit3_43556 = element(t88309, 6.0); Value t88310 = element(t88309, 7.0); if (t88310.undef()) t88310 = Value(0.0); Value plus2_43557 = t88310; Value dec_43558 = element(t88309, 8.0); Value q2_43559 = c[1]; 
double y02_43560 = ((num(add(q2_43559, Value(1.0))) * lh_43541) - 4.0); double H6_43561 = (lh_43541 - 9.0); Value B12_43562 = element(get(self, NM(2476), SITE(57406)), k_43551);
(void)({ const Value t88311 = col_43553; set(x_43538, NM(158), t88311, SITE(57407)); t88311; });
(void)({ const double t88312 = 1.5; set(x_43538, NM(162), Value(t88312), SITE(57408)); t88312; });
(void)({ const Value t88313 = TX(82); set(x_43538, NM(156), t88313, SITE(57409)); t88313; });
(void)({ const Value t88314 = x_43538; invoke(t88314, NM(159), SITE(57410), nullptr, uint32_t(0)); });
{ double j_43565 = 0.0;
for (; (j_43565 < cnt_43545); (j_43565 = (j_43565 + 1.0))) {
{
Value v2_43566 = element(B12_43562, ({ double t88317 = ({ double t88316 = (num(get(self, NM(110), SITE(57411))) - cnt_43545); (t88316 + j_43565); }); Jmod(t88317, num(get(self, NM(115), SITE(57412)))); })); double px3_43567 = (W8_43544 - (((cnt_43545 - 1.0) - j_43565) * dx_43546)); double py2_43568 = (y02_43560 - (num(({ const Value t88318[] = {Value(({ double t88319 = (num(v2_43566) - num(low9_43554)); (t88319 / (num(top2_43552) - num(low9_43554))); }))}; call(G.clamp_34, undefined, t88318, uint32_t(1)); })) * H6_43561));
if (truthy(j_43565)) { (void)({ const Value t88320 = x_43538; ({ const Value t88321[] = {Value(px3_43567), Value(py2_43568)}; invoke(t88320, NM(165), SITE(57413), t88321, uint32_t(2)); }); });
 } else { (void)({ const Value t88322 = x_43538; ({ const Value t88323[] = {Value(px3_43567), Value(py2_43568)}; invoke(t88322, NM(166), SITE(57414), t88323, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88324 = x_43538; invoke(t88324, NM(163), SITE(57415), nullptr, uint32_t(0)); });
Value v_43563 = ({ const Value t88325 = element(t_43537, k_43551); !t88325.none() ? t88325 : Value(0.0); });
(void)({ const Value t88326 = col_43553; set(x_43538, NM(25), t88326, SITE(57416)); t88326; });
(void)({ const Value t88327 = x_43538; invoke(t88327, NM(159), SITE(57417), nullptr, uint32_t(0)); });
(void)({ const Value t88328 = x_43538; ({ const Value t88329[] = {Value(W8_43544), Value((y02_43560 - (num(({ const Value t88330[] = {Value(({ double t88331 = (num(v_43563) - num(low9_43554)); (t88331 / (num(top2_43552) - num(low9_43554))); }))}; call(G.clamp_34, undefined, t88330, uint32_t(1)); })) * H6_43561))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88328, NM(175), SITE(57418), t88329, uint32_t(5)); }); });
(void)({ const Value t88332 = x_43538; invoke(t88332, NM(161), SITE(57419), nullptr, uint32_t(0)); });
Value D9_43564 = ({ const Value t88333 = dec_43558; !t88333.none() ? t88333 : Value((equal(k_43551, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88338 = ({ const Value t88334[] = {({ const Value t88335 = get(self, NM(760), SITE(57420)); ({ const Value t88336[] = {k_43551, add(Value((num(v_43563) * num(mul_43555))), plus2_43557), Value(((num(top2_43552) - num(low9_43554)) * num(mul_43555))), D9_43564}; invoke(t88335, NM(53), SITE(57421), t88336, uint32_t(4)); }); }), D9_43564}; call(G.fix_32, undefined, t88334, uint32_t(2)); }); double t88339 = (num(w_43539) - 2.0); double t88340 = ((num(q2_43559) * lh_43541) + Jmin((lh_43541 - 4.0), 32.0)); Value t88341 = ({ const Value t88337[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88337, uint32_t(2)); }); f4(x_43538, t88338, Value(t88339), Value(t88340), t88341, get(G.C_30, NM(37), SITE(57422)), undefined); });
if ((lh_43541 > 52.0)) {
(void)({ const Value t88342[] = {x_43538, unit3_43556, Value((num(w_43539) - 2.0)), Value(((num(q2_43559) * lh_43541) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57423)), TX(9)}; call(G.label_52, undefined, t88342, uint32_t(7)); });
}
return undefined;
}
// function 1179
Value w6270(const Call& c) { (void)c;   const Value p_43812 = c.fn->held_()[0];  Value f3_43817 = c[0]; Value i_43818 = c[1]; 
return ({ const Value t88747 = p_43812; ({ const Value t88748[] = {Value(((num(i_43818) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43817, TX(5179)}; invoke(t88747, NM(2513), SITE(57733), t88748, uint32_t(7)); }); });
}
// live 1393
Value w6289(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value oilT2_43688 = c.fn->held_()[3]; const Value volt2_43692 = c.fn->held_()[4]; const Value num22_43693 = c.fn->held_()[5]; const Value ITAL_43701 = c.fn->held_()[6];  Value p_43902 = c[0]; Value S37_43903 = c[1]; Value D9_43904 = c[2]; Value v_43905 = c[3]; 
Value t_43906 = get(v_43905, NM(122), SITE(57918));
(void)({ const Value t89070 = listed({({ const Value t89064[] = {t_43906}; call(water5_43689, undefined, t89064, uint32_t(1)); }), ({ const Value t89065[] = {t_43906}; call(oilP2_43687, undefined, t89065, uint32_t(1)); }), ({ const Value t89066[] = {t_43906, D9_43904}; call(fuel2_43690, undefined, t89066, uint32_t(2)); }), ({ const Value t89067[] = {t_43906}; call(oilT2_43688, undefined, t89067, uint32_t(1)); }), ({ const Value t89068[] = {t_43906}; call(volt2_43692, undefined, t89068, uint32_t(1)); }), Value((num(({ const Value t89069[] = {t_43906}; call(volt2_43692, undefined, t89069, uint32_t(1)); })) * 0.8))}); ({ const Value t89071[] = {Value(function(w6290, "", 2, {p_43902, self}, 2))}; invoke(t89070, NM(21), SITE(57919), t89071, uint32_t(1)); }); });
(void)({ const Value t89072[] = {p_43902, get(v_43905, NM(899), SITE(57920)), Value(122.0), Value(9.0), Value(24.0), TX(5287), Value(60.0)}; call(num22_43693, undefined, t89072, uint32_t(7)); });
(void)({ const Value t89073 = p_43902; ({ const Value t89074[] = {get(v_43905, NM(2516), SITE(57921)), Value(122.0), Value(26.0), Value(7.8), TX(5291), made(SHAPE(1115), {Value(60.0)})}; invoke(t89073, NM(37), SITE(57922), t89074, uint32_t(6)); }); });
(void)({ const Value t89075 = p_43902; ({ const Value t89076[] = {get(v_43905, NM(35), SITE(57923)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89077 = v_43905; ({ const Value t89078[] = {TX(5287), TX(5294)}; invoke(t89077, NM(239), SITE(57924), t89078, uint32_t(2)); }); }), ({ Obj* t89079 = object(2); copyInto(t89079, ITAL_43701); t89079->put(NM(2462), Value(24.0)); Value{t89079}; })}; invoke(t89075, NM(2507), SITE(57925), t89076, uint32_t(6)); }); });
(void)({ const Value t89080 = p_43902; ({ const Value t89081[] = {Value(0.0), Value((-8.0)), ({ const Value t89082 = p_43902; ({ const Value t89083[] = {S37_43903, get(v_43905, NM(0), SITE(57926))}; invoke(t89082, NM(1385), SITE(57927), t89083, uint32_t(2)); }); }), TX(5178), Value(69.0), Value(5.0), TX(5295), Value(14.0)}; invoke(t89080, NM(552), SITE(57928), t89081, uint32_t(8)); }); });
(void)({ const Value t89084 = p_43902; ({ const Value t89085[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89084, NM(231), SITE(57929), t89085, uint32_t(4)); }); });
(void)({ const Value t89086 = p_43902; ({ const Value t89087[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5296)}; invoke(t89086, NM(47), SITE(57930), t89087, uint32_t(5)); }); });
return undefined;
}
// back 2706
Value w6390(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1];  Value p_44655 = c[0]; Value S37_44656 = c[1]; Value D9_44657 = c[2]; 
Value Y_44658 = TX(5667); Value st4_44659 = made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91025 = p_44655; ({ const Value t91026[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5180), TX(5668), Value(1.4)}; invoke(t91025, NM(82), SITE(59062), t91026, uint32_t(8)); }); });
(void)({ const Value t91027 = p_44655; ({ const Value t91028[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91029 = p_44655; ({ const Value t91030[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91029, NM(1062), SITE(59063), t91030, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91027, NM(82), SITE(59064), t91028, uint32_t(8)); }); });
(void)({ const Value t91031 = p_44655; ({ const Value t91032[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91033 = p_44655; ({ const Value t91034[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91033, NM(1062), SITE(59065), t91034, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91031, NM(82), SITE(59066), t91032, uint32_t(8)); }); });
for (Walk t91035(listed({Value((-1.0)), Value(1.0)})); t91035.next();) { Value k_44663 = t91035.now();
{
(void)({ const Value t91036 = p_44655; ({ const Value t91037[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(53.0), TX(5634)}; invoke(t91036, NM(231), SITE(59067), t91037, uint32_t(4)); }); });
(void)({ const Value t91038 = p_44655; ({ const Value t91039[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(51.4), TX(5672), TX(5673)}; invoke(t91038, NM(683), SITE(59068), t91039, uint32_t(5)); }); });
(void)({ const Value t91040 = p_44655; ({ const Value t91041[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5674)}; invoke(t91040, NM(47), SITE(59069), t91041, uint32_t(5)); }); });
(void)({ const Value t91042 = p_44655; ({ const Value t91043[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44658}; invoke(t91042, NM(47), SITE(59070), t91043, uint32_t(5)); }); });
(void)({ const Value t91044 = p_44655; ({ const Value t91045[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44658}; invoke(t91044, NM(47), SITE(59071), t91045, uint32_t(5)); }); });
}
}
for (Walk t91046(listed({Value((-1.0)), Value(1.0)})); t91046.next();) { Value k_44664 = t91046.now();
{
(void)({ const Value t91047 = p_44655; ({ const Value t91048[] = {Y_44658, Value(0.8), Value(((num(k_44664) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44664) * 74.0) + 27.0)), Value(8.0)}; invoke(t91047, NM(48), SITE(59072), t91048, uint32_t(6)); }); });
(void)({ const Value t91049 = p_44655; ({ const Value t91050[] = {Y_44658, Value(0.8), Value((num(k_44664) * 74.0)), Value((-19.0)), Value((num(k_44664) * 74.0)), Value(35.0)}; invoke(t91049, NM(48), SITE(59073), t91050, uint32_t(6)); }); });
}
}

{ double i_44673 = 0.0;
for (; (i_44673 <= 36.0); (i_44673 = (i_44673 + 1.0))) {
(void)({ double t91053 = (90.0 + ((270.0 * i_44673) / 36.0)); bool t91054 = ({ double t91052 = (i_44673 * 250.0); less(Value(t91052), get(S37_44656, NM(1097), SITE(59074)), 3); }); f6391(74.0, t91053, Value(t91054), (Jmod(i_44673, 12.0) == 0.0), clk2_43684, p_44655, Y_44658); });
} }
{ double i_44674 = 0.0;
for (; (i_44674 <= 9.0); (i_44674 = (i_44674 + 1.0))) {
{
Value g_44675 = ({ const Value t91056[] = {Value((90.0 + (i_44674 * 30.0)))}; call(clk2_43684, undefined, t91056, uint32_t(1)); });
(void)({ const Value t91057 = p_44655; ({ const Value t91058[] = {Value((i_44674 * 10.0)), Value((74.0 + (std::cos(num(g_44675)) * 35.4))), Value((8.0 + (std::sin(num(g_44675)) * 35.4))), Value((truthy(Jmod(i_44674, 3.0)) ? 7.0 : 8.6)), (({ double t91059 = (i_44674 * 1000.0); less(Value(t91059), get(S37_44656, NM(1097), SITE(59075)), 3); }) ? TX(5435) : Y_44658), ({ Obj* t91060 = object(2); copyInto(t91060, st4_44659); t91060->put(NM(2462), Value(15.0)); Value{t91060}; })}; invoke(t91057, NM(2507), SITE(59076), t91058, uint32_t(6)); }); });
}
} }
(void)({ const Value t91061 = p_44655; ({ const Value t91062[] = {TX(5675), Value(74.0), Value((-5.0)), Value(5.0), Y_44658, made(SHAPE(1115), {Value(34.0)})}; invoke(t91061, NM(596), SITE(59077), t91062, uint32_t(6)); }); });
Value top2_44661 = f6258(Value(240.0), U2_43695); double n3_44662 = (num(top2_44661) / 5.0);
{ double i_44676 = 0.0;
for (; (i_44676 <= n3_44662); (i_44676 = (i_44676 + 1.0))) {
(void)({ double t91064 = ((-90.0) + ((270.0 * i_44676) / n3_44662)); f6391((-74.0), t91064, Value(0.0), ((Jmod(i_44676, (n3_44662 / 3.0)) < 0.01) || (Jmod((i_44676 * 5.0), 40.0) == 0.0)), clk2_43684, p_44655, Y_44658); });
} }
{ double i_44677 = 0.0;
for (; ({ double t91066 = i_44677; (t91066 <= (num(top2_44661) / 40.0)); }); (i_44677 = (i_44677 + 1.0))) {
{
Value g_44678 = ({ const Value t91067[] = {Value(((-90.0) + (((270.0 * i_44677) * 40.0) / num(top2_44661))))}; call(clk2_43684, undefined, t91067, uint32_t(1)); });
(void)({ const Value t91068 = p_44655; ({ const Value t91069[] = {Value((i_44677 * 40.0)), Value(((-74.0) + (std::cos(num(g_44678)) * 34.6))), Value((8.0 + (std::sin(num(g_44678)) * 34.6))), Value(8.0), Y_44658, ({ Obj* t91070 = object(2); copyInto(t91070, st4_44659); t91070->put(NM(2462), Value(18.0)); Value{t91070}; })}; invoke(t91068, NM(2507), SITE(59078), t91069, uint32_t(6)); }); });
}
} }
(void)({ const Value t91071 = p_44655; ({ const Value t91072[] = {get(U2_43695, NM(115), SITE(59079)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44658, made(SHAPE(1115), {Value(26.0)})}; invoke(t91071, NM(596), SITE(59080), t91072, uint32_t(6)); }); });
(void)({ const Value t91073 = get(self, NM(1154), SITE(59081)); ({ const Value t91074[] = {Value(function(w6392, "", 2, {p_44655, clk2_43684, Y_44658}, 2))}; invoke(t91073, NM(21), SITE(59082), t91074, uint32_t(1)); }); });
return undefined;
}
// function 3792
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44996 = c.fn->held_()[0];  Value k_44997 = c[0]; 
return Value(equal(get(element(G.DOOMED_91, k_44997), NM(929), SITE(59507)), place9_44996));
}
// lin 4448
Value w6524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45509 = c[0]; Value y02_45510 = c[1]; Value x12_45511 = c[2]; Value y12_45512 = c[3]; Value s2_45513 = restArgs(c, 4); 
Value g_45514 = ({ Arr* t92650 = array(5); t92650->push(x02_45509); t92650->push(y02_45510); t92650->push(x12_45511); t92650->push(y12_45512); spread(t92650, s2_45513); const Value t92650r = call(superGet(HOMECLASS, NM(1062), false, self), self, t92650->a, uint32_t(t92650->n)); keep(t92650); t92650r; });
Value h4_45515 = ({ const Value t92651[] = {element(s2_45513, 0.0)}; call(G.hue_109, undefined, t92651, uint32_t(1)); });
if (truthy(({ const Value t92652 = self; ({ const Value t92653[] = {element(s2_45513, 0.0)}; invoke(t92652, NM(1620), SITE(60069), t92653, uint32_t(1)); }); }))) {
(void)({ const Value t92654 = g_45514; set(self, NM(2536), t92654, SITE(60070)); t92654; });
} else {
if ((less(get(h4_45515, NM(183), SITE(60071)), Value(0.9), 1) && (({ Value t92655 = get(h4_45515, NM(126), SITE(60072)); (num(t92655) - num(get(h4_45515, NM(96), SITE(60073)))); }) > 6.0))) {
(void)({ const Value t92656 = g_45514; set(self, NM(700), t92656, SITE(60074)); t92656; });
}
}
return g_45514;
}
// back 4722
Value w6558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45626 = c[0]; Value S37_45627 = c[1]; Value D9_45628 = c[2]; 
Value x_45629 = get(p_45626, NM(7), SITE(60323)); Value W8_45630 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93039 = p_45626; ({ const Value t93040[] = {W8_45630, Value(13.0)}; invoke(t93039, NM(244), SITE(60324), t93040, uint32_t(2)); }); });
(void)({ const Value t93041 = p_45626; ({ const Value t93042[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93041, NM(2538), SITE(60325), t93042, uint32_t(5)); }); });
(void)({ const Value t93043 = p_45626; ({ const Value t93044[] = {W8_45630, Value(13.0)}; invoke(t93043, NM(244), SITE(60326), t93044, uint32_t(2)); }); });
(void)({ const Value t93045 = TX(1636); set(x_45629, NM(158), t93045, SITE(60327)); t93045; });
(void)({ const double t93046 = 1.6; set(x_45629, NM(162), Value(t93046), SITE(60328)); t93046; });
if (!truthy(get(p_45626, NM(204), SITE(60329)))) {
(void)({ const Value t93047 = x_45629; invoke(t93047, NM(163), SITE(60330), nullptr, uint32_t(0)); });
}
for (Walk t93048(listed({Value((-1.0)), Value(1.0)})); t93048.next();) { Value m3_45631 = t93048.now();
(void)({ const Value t93049 = p_45626; ({ const Value t93050[] = {listed({Value((num(m3_45631) * 104.0)), Value((-84.0)), Value((num(m3_45631) * 127.0)), Value((-72.0)), Value((num(m3_45631) * 130.0)), Value((-22.0)), Value((num(m3_45631) * 111.0)), Value(4.0), Value((num(m3_45631) * 101.0)), Value((-8.0))}), Value(8.0), TX(5439), TX(5864), Value(1.0)}; invoke(t93049, NM(278), SITE(60331), t93050, uint32_t(5)); }); });
}
(void)({ const Value t93051 = p_45626; ({ const Value t93052[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5185), TX(5865)}; invoke(t93051, NM(82), SITE(60332), t93052, uint32_t(7)); }); });
(void)({ const Value t93053 = p_45626; ({ const Value t93054[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5431), TX(5523), Value(1.2)}; invoke(t93053, NM(82), SITE(60333), t93054, uint32_t(8)); }); });
(void)({ const Value t93055 = p_45626; ({ const Value t93056[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93057 = p_45626; ({ const Value t93058[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5866), TX(5867)}; invoke(t93057, NM(1062), SITE(60334), t93058, uint32_t(6)); }); })}; invoke(t93055, NM(82), SITE(60335), t93056, uint32_t(6)); }); });
{ double i_45632 = 0.0;
for (; (i_45632 < 44.0); (i_45632 = (i_45632 + 1.0))) {
(void)({ const Value t93060 = p_45626; ({ const Value t93061[] = {({ const Value t93062 = self; ({ const Value t93063[] = {Value((i_45632 / 44.0))}; invoke(t93062, NM(83), SITE(60336), t93063, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5868)}; invoke(t93060, NM(214), SITE(60337), t93061, uint32_t(5)); }); });
} }
{ Value v_45633 = Value(0.0);
for (; ({ Value t93066 = v_45633; less(t93066, get(S37_45627, NM(288), SITE(60339)), 2); }); (void)(v_45633 = ({ Value t93064 = v_45633; add(t93064, get(S37_45627, NM(2534), SITE(60338))); }))) {
if ((({ double t93071 = ({ Value t93067 = v_45633; (num(t93067) / num(get(S37_45627, NM(2534), SITE(60340)))); }); Jmod(t93071, ({ double t93070 = ((({ Value t93068 = get(S37_45627, NM(288), SITE(60341)); (num(t93068) / num(get(S37_45627, NM(2534), SITE(60342)))); }) > 8.0) ? 2.0 : 1.0); (t93070 * (({ Value t93069 = get(p_45626, NM(135), SITE(60343)); less(t93069, Value(G.SMALL_144), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93072 = p_45626; ({ const Value t93073[] = {Value(toStr(Value(({ Value t93074 = v_45633; (num(t93074) / num(get(S37_45627, NM(2510), SITE(60344)))); })))), ({ const Value t93075[] = {({ const Value t93076 = self; ({ const Value t93077[] = {Value(({ Value t93078 = v_45633; (num(t93078) / num(get(S37_45627, NM(288), SITE(60345)))); }))}; invoke(t93076, NM(83), SITE(60346), t93077, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_96, undefined, t93075, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93072, NM(37), SITE(60347), t93073, uint32_t(6)); }); });
}
} }
(void)({ const Value t93079 = p_45626; ({ const Value t93080[] = {({ const Value t93082 = ({ const Value t93081 = D9_45628; invoke(t93081, NM(2516), SITE(60348), nullptr, uint32_t(0)); }); invoke(t93082, NM(1563), SITE(60349), nullptr, uint32_t(0)); }), Value((({ Value t93083 = get(p_45626, NM(135), SITE(60350)); less(t93083, Value(G.SMALL_144), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93079, NM(37), SITE(60351), t93080, uint32_t(6)); }); });
if (({ Value t93084 = get(p_45626, NM(135), SITE(60352)); less(t93084, Value(G.SMALL_144), 3); })) {
(void)({ const Value t93085 = p_45626; ({ const Value t93086[] = {TX(5173), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93085, NM(37), SITE(60353), t93086, uint32_t(6)); }); });
}
for (Walk t93087(listed({listed({Value((-72.0)), Value(66.0), TX(5869)}), listed({Value((-37.0)), Value(73.0), TX(5870)}), listed({Value(0.0), Value(76.0), TX(5871)}), listed({Value(37.0), Value(73.0), TX(5872)}), listed({Value(72.0), Value(66.0), TX(5873)})})); t93087.next();) { const Value t93088 = listOf(t93087.now()); Value px3_45634 = element(t93088, 0.0); Value py2_45635 = element(t93088, 1.0); Value c2_45636 = element(t93088, 2.0);
{
(void)({ const Value t93089 = p_45626; ({ const Value t93090[] = {px3_45634, py2_45635, Value(12.4), TX(5185)}; invoke(t93089, NM(231), SITE(60354), t93090, uint32_t(4)); }); });
{ double i_45637 = 0.0;
for (; (i_45637 < 9.0); (i_45637 = (i_45637 + 1.0))) {
{
Value a2_45638 = ({ const Value t93092[] = {Value(((-120.0) + (i_45637 * 30.0)))}; call(G.clk_97, undefined, t93092, uint32_t(1)); });
(void)({ const Value t93093 = p_45626; ({ const Value t93094[] = {TX(5874), Value(1.0), add(px3_45634, Value((std::cos(num(a2_45638)) * 10.4))), add(py2_45635, Value((std::sin(num(a2_45638)) * 10.4))), add(px3_45634, Value((std::cos(num(a2_45638)) * 12.6))), add(py2_45635, Value((std::sin(num(a2_45638)) * 12.6)))}; invoke(t93093, NM(48), SITE(60355), t93094, uint32_t(6)); }); });
}
} }
(void)({ const Value t93095 = p_45626; ({ const Value t93096[] = {px3_45634, py2_45635, Value(7.8), c2_45636}; invoke(t93095, NM(231), SITE(60356), t93096, uint32_t(4)); }); });
(void)({ const Value t93097 = p_45626; ({ const Value t93098[] = {Value((num(px3_45634) - 1.3)), Value((num(py2_45635) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5487)}; invoke(t93097, NM(82), SITE(60357), t93098, uint32_t(6)); }); });
}
}
return undefined;
}
// top 5100
Value w6579(const Call& c) { (void)c;     Value f3_45765 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45765) * 1.9))), 1.7))));
}
// pos 5489
Value w6609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45933 = c[0]; Value r_45934 = c[1]; 
Value f3_45935 = ({ const Value t94207[] = {Value((num(r_45934) / num(get(S37_45933, NM(288), SITE(61048)))))}; call(G.clamp2_96, undefined, t94207, uint32_t(1)); }); const Value t94210 = listOf(({ const Value t94208 = self; ({ const Value t94209[] = {f3_45935, Value(1.0)}; invoke(t94208, NM(53), SITE(61049), t94209, uint32_t(2)); }); })); Value a2_45936 = element(t94210, 0.0); Value b_45937 = element(t94210, 1.0);
return (less(f3_45935, Value(0.34), 0) ? listed({add(a2_45936, Value(6.0)), add(b_45937, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45936, Value(3.0)), ({ Value t94211 = add(b_45937, Value(8.0)); add(t94211, Value((num(f3_45935) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// live 6106
Value w6683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46245 = c[0]; Value S37_46246 = c[1]; Value D9_46247 = c[2]; Value v_46248 = c[3]; 
Value e_46249 = ({ const Value t95116 = self; ({ const Value t95117[] = {({ const Value t95118[] = {Value(({ Value t95119 = get(v_46248, NM(0), SITE(61645)); (num(t95119) / num(get(S37_46246, NM(288), SITE(61646)))); }))}; call(G.clamp2_96, undefined, t95118, uint32_t(1)); })}; invoke(t95116, NM(83), SITE(61647), t95117, uint32_t(1)); }); });
(void)({ const Value t95120 = p_46245; ({ const Value t95121[] = {Value((-139.0)), Value((-7.0)), add(e_46249, Value(139.0)), Value(20.0), ({ const Value t95122 = p_46245; ({ const Value t95123[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6254), TX(5824), TX(6255)}; invoke(t95122, NM(1062), SITE(61648), t95123, uint32_t(7)); }); })}; invoke(t95120, NM(214), SITE(61649), t95121, uint32_t(5)); }); });
(void)({ const Value t95124 = p_46245; ({ const Value t95125[] = {TX(6256), Value(1.4), e_46249, Value((-7.0)), e_46249, Value(13.0)}; invoke(t95124, NM(48), SITE(61650), t95125, uint32_t(6)); }); });
(void)({ const Value t95126 = p_46245; ({ const Value t95127[] = {get(v_46248, NM(35), SITE(61651)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95128 = v_46248; ({ const Value t95129[] = {TX(6250), TX(6257)}; invoke(t95128, NM(239), SITE(61652), t95129, uint32_t(2)); }); }), ({ Obj* t95130 = object(2); copyInto(t95130, G.SANS_126); t95130->put(NM(2462), Value(20.0)); Value{t95130}; })}; invoke(t95126, NM(2507), SITE(61653), t95127, uint32_t(6)); }); });
(void)({ const Value t95131 = p_46245; ({ const Value t95132[] = {get(v_46248, NM(899), SITE(61654)), Value(15.5), Value(41.0), Value(17.0), TX(6250), ({ Obj* t95133 = object(2); copyInto(t95133, G.SANS_126); t95133->put(NM(2462), Value(52.0)); Value{t95133}; })}; invoke(t95131, NM(2507), SITE(61655), t95132, uint32_t(6)); }); });
(void)({ const Value t95134 = p_46245; ({ const Value t95135[] = {get(v_46248, NM(2516), SITE(61656)), Value(64.0), Value(47.0), Value(9.0), TX(6252), made(SHAPE(1115), {Value(34.0)})}; invoke(t95134, NM(37), SITE(61657), t95135, uint32_t(6)); }); });
return undefined;
}
// on 7215
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value p_46805 = c[0]; Value v_46806 = c[1]; 
(void)({ const Value t96415 = p_46805; ({ const Value t96416[] = {get(v_46806, NM(899), SITE(62821)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96415, NM(2439), SITE(62822), t96416, uint32_t(5)); }); });
(void)({ const Value t96417 = p_46805; ({ const Value t96418[] = {get(G.U_21, NM(115), SITE(62823)), Value((-1.2)), Value(3.2), Value(1.2), TX(6364)}; invoke(t96417, NM(2553), SITE(62824), t96418, uint32_t(5)); }); });
(void)({ const Value t96419 = p_46805; ({ const Value t96420[] = {get(v_46806, NM(35), SITE(62825)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96419, NM(2439), SITE(62826), t96420, uint32_t(5)); }); });
return undefined;
}
// soilOf 8596
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47481 = c[0]; Value R3_47482 = c[1]; 
return ({ const Value t98167 = ({ const Value t98166 = get(R3_47482, NM(1288), SITE(64463)); truthy(t98166) ? t98166 : ({ Value t98163; t98163 = ({ const Value t98165 = ({ Value t98164 = G.DIRT_253; element(t98164, get(land_47481, NM(49), SITE(64464))); }); if (t98165.none()) goto L98162; get(t98165, NM(173), SITE(64465)); }); L98162: t98163; }); }); truthy(t98167) ? t98167 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// rnd 8660
Value w6982(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_281 = ({ double t98215 = G.dice_281; double(i32(t98215) ^ i32(double(int32_t(u32(G.dice_281) << (u32(13.0) & 31))))); }));
(void)(G.dice_281 = ({ double t98216 = G.dice_281; double(i32(t98216) ^ i32(double(u32(G.dice_281) >> (u32(17.0) & 31)))); }));
(void)(G.dice_281 = ({ double t98217 = G.dice_281; double(i32(t98217) ^ i32(double(int32_t(u32(G.dice_281) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_281) >> (u32(0.0) & 31)) / 4294967296.0));
}
// hit 8699
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47522 = c[0]; 
if ((less(get(self, NM(1136), SITE(64525)), Value(0.12), 0) && less(px3_47522, get(self, NM(2644), SITE(64526)), 2))) {
return undefined;
}
(void)({ const Value t98259 = px3_47522; set(self, NM(2644), t98259, SITE(64527)); t98259; });
(void)({ const double t98260 = 0.0; set(self, NM(1136), Value(t98260), SITE(64528)); t98260; });
return undefined;
}
// make 11221
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48247 = c[0]; Value kind3_48248 = c[1]; Value name_48249 = c[2]; Value i_48250 = c[3]; Value t99433 = c[4]; if (t99433.undef()) t99433 = Value(0.0); Value t_48251 = t99433; 
Value w_48252 = get(self, NM(4), SITE(65466)); Value sd_48253 = get(w_48252, NM(106), SITE(65467)); Value k_48255 = element(G.KIND3_442, kind3_48248); Value RG_48256 = get(get(w_48252, NM(78), SITE(65468)), NM(392), SITE(65469)); Value half5_48257 = ({ const Value t99434[] = {f7120(2.0, sd_48253, i_48250, t_48251), get(k_48255, NM(345), SITE(65470))}; call(G.pick_445, undefined, t99434, uint32_t(2)); }); Value near13_48258 = ({ const Value t99435[] = {f7120(3.0, sd_48253, i_48250, t_48251), get(k_48255, NM(197), SITE(65471))}; call(G.pick_445, undefined, t99435, uint32_t(2)); }); Value b_48259 = made(SHAPE(1229), {s2_48247, kind3_48248, k_48255, half5_48257, near13_48258, (truthy(get(k_48255, NM(336), SITE(65474))) ? add(near13_48258, ({ const Value t99436[] = {f7120(4.0, sd_48253, i_48250, t_48251), get(k_48255, NM(299), SITE(65472))}; call(G.pick_445, undefined, t99436, uint32_t(2)); })) : Value((num(near13_48258) * num(({ const Value t99437[] = {f7120(4.0, sd_48253, i_48250, t_48251), get(k_48255, NM(337), SITE(65473))}; call(G.pick_445, undefined, t99437, uint32_t(2)); }))))), add(Value((num(i_48250) * 7.0)), t_48251), name_48249});
for (Walk t99438(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99438.next();) { Value u_48261 = t99438.now();
{
Value R3_48262 = ({ const Value t99439 = w_48252; ({ const Value t99440[] = {add(s2_48247, Value((num(u_48261) * num(half5_48257))))}; invoke(t99439, NM(400), SITE(65475), t99440, uint32_t(1)); }); });
for (Walk t99441(listed({element(R3_48262, 0.0), element(R3_48262, 1.0)})); t99441.next();) { Value q2_48263 = t99441.now();
if (truthy(({ const bool t99445 = !equal(q2_48263, name_48249); !t99445 ? Value(t99445) : ({ const Value t99444 = ({ const Value t99443 = ({ const Value t99442 = get(element(RG_48256, q2_48263), NM(459), SITE(65476)); truthy(t99442) ? t99442 : get(element(RG_48256, q2_48263), NM(421), SITE(65477)); }); truthy(t99443) ? t99443 : get(element(RG_48256, q2_48263), NM(99), SITE(65478)); }); truthy(t99444) ? t99444 : get(element(RG_48256, q2_48263), NM(127), SITE(65479)); }); }))) {
return null;
}
}
}
}
for (Walk t99446(({ const Value t99447 = w_48252; ({ const Value t99448[] = {Value(((num(s2_48247) - (num(half5_48257) * 1.2)) - 300.0)), add(add(s2_48247, Value((num(half5_48257) * 1.2))), Value(300.0))}; invoke(t99447, NM(74), SITE(65480), t99448, uint32_t(2)); }); })); t99446.next();) { Value o_48264 = t99446.now();
{
Value a2_48265 = get(o_48264, NM(77), SITE(65481)); Value e_48266 = ({ const Value t99449 = get(o_48264, NM(75), SITE(65482)); !t99449.none() ? t99449 : get(o_48264, NM(77), SITE(65483)); });
if (equal(get(o_48264, NM(56), SITE(65484)), TX(172))) {
{
if (((equal(get(o_48264, NM(85), SITE(65485)), TX(181)) && !equal(kind3_48248, TX(2157))) || ((({ Value t99450 = get(o_48264, NM(108), SITE(65486)); less(t99450, Value((num(near13_48258) * 0.62)), 1); }) && ({ Value t99451 = get(o_48264, NM(108), SITE(65487)); less(t99451, Value((num(get(b_48259, NM(337), SITE(65488))) * 1.12)), 0); })) && ({ double t99452 = std::fabs((num(a2_48265) - num(s2_48247))); less(Value(t99452), add(half5_48257, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48264, NM(56), SITE(65489)), TX(56)) || equal(get(o_48264, NM(56), SITE(65490)), TX(47))) || equal(get(o_48264, NM(56), SITE(65491)), TX(40))) || equal(get(o_48264, NM(56), SITE(65492)), TX(41))) || equal(get(o_48264, NM(56), SITE(65493)), TX(52))) || equal(get(o_48264, NM(56), SITE(65494)), TX(48))) && less(e_48266, Value(((num(s2_48247) - num(half5_48257)) - 60.0)), 1)) && less(a2_48265, add(add(s2_48247, half5_48257), Value(60.0)), 0)) && !(less(near13_48258, Value(2000.0), 1) && !equal(get(o_48264, NM(56), SITE(65495)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48267 = 0.0;
for (; (q2_48267 < 4.0); (q2_48267 = (q2_48267 + 1.0)), (void)({ const Value t99453 = b_48259; const Value t99455 = get(t99453, NM(345), SITE(65496)); const double t99456 = (num(t99455) * 0.7); set(t99453, NM(345), Value(t99456), SITE(65497)); t99456; })) {
if (truthy(({ const Value t99458 = self; ({ const Value t99459[] = {b_48259, ({ const Value t99460[] = {f7120(5.0, sd_48253, i_48250, t_48251), get(k_48255, NM(450), SITE(65498))}; call(G.pick_445, undefined, t99460, uint32_t(2)); })}; invoke(t99458, NM(422), SITE(65499), t99459, uint32_t(2)); }); }))) {
return b_48259;
}
} }
return null;
}
// hallig 11869
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48541 = c[0]; Value i_48542 = c[1]; Value T4_48543 = c[2]; 
const Value t100203 = T4_48543; needObject(t100203); Value r_48544 = get(t100203, NM(126), SITE(66023)); double m3_48545 = Jmax(num(get(T4_48543, NM(235), SITE(66024))), 0.3); Value y_48546 = ({ const Value t100204 = K_48541; ({ const Value t100205[] = {Value(0.0), get(i_48542, NM(108), SITE(66025))}; invoke(t100204, NM(297), SITE(66026), t100205, uint32_t(2)); }); }); Value P14_48547 = ({ const Value t100206[] = {K_48541, get(T4_48543, NM(83), SITE(66027)), y_48546, Value(m3_48545), get(T4_48543, NM(48), SITE(66028))}; call(G.pen_463, undefined, t100206, uint32_t(5)); });
(void)({ const double t100207 = 0.8; set(get(K_48541, NM(128), SITE(66029)), NM(162), Value(t100207), SITE(66030)); t100207; });
(void)({ const Value t100208 = P14_48547; ({ const Value t100209[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100210 = K_48541; ({ const Value t100211[] = {({ const Value t100212 = K_48541; ({ const Value t100213[] = {get(i_48542, NM(108), SITE(66031)), ({ const Value t100214 = K_48541; ({ const Value t100215[] = {({ const Value t100216 = get(K_48541, NM(171), SITE(66032)); ({ const Value t100217[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100216, NM(267), SITE(66033), t100217, uint32_t(1)); }); })}; invoke(t100214, NM(281), SITE(66034), t100215, uint32_t(1)); }); })}; invoke(t100212, NM(284), SITE(66035), t100213, uint32_t(2)); }); })}; invoke(t100210, NM(233), SITE(66036), t100211, uint32_t(1)); }); })}; invoke(t100208, NM(245), SITE(66037), t100209, uint32_t(2)); }); });
{ double e_48548 = 0.0;
for (; (e_48548 < 4.0); (e_48548 = (e_48548 + 1.0))) {
{
double a2_48549 = ((-23.0) + (e_48548 * 12.4)); double w_48550 = (8.0 + (3.0 * num(({ const Value t100219[] = {Value(e_48548)}; call(r_48544, undefined, t100219, uint32_t(1)); }))));
(void)({ const Value t100220 = P14_48547; ({ const Value t100221[] = {Value(a2_48549), Value(6.6), Value(w_48550), Value(4.0), ({ const Value t100222 = T4_48543; ({ const Value t100223[] = {(less(({ const Value t100224[] = {Value((e_48548 + 9.0))}; call(r_48544, undefined, t100224, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100222, NM(240), SITE(66038), t100223, uint32_t(1)); }); })}; invoke(t100220, NM(82), SITE(66039), t100221, uint32_t(5)); }); });
(void)({ const Value t100225 = P14_48547; ({ const Value t100226[] = {listed({listed({Value((a2_48549 - 0.8)), Value(10.4)}), listed({Value((a2_48549 + 2.0)), Value(16.0)}), listed({Value(((a2_48549 + w_48550) - 2.0)), Value(16.0)}), listed({Value(((a2_48549 + w_48550) + 0.8)), Value(10.4)})}), ({ const Value t100227 = T4_48543; ({ const Value t100228[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100227, NM(240), SITE(66040), t100228, uint32_t(1)); }); })}; invoke(t100225, NM(245), SITE(66041), t100226, uint32_t(2)); }); });
}
} }
(void)({ Value t100232 = get(K_48541, NM(128), SITE(66043)); ({ const Value t100231 = ({ const Value t100229 = T4_48543; ({ const Value t100230[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100229, NM(240), SITE(66042), t100230, uint32_t(1)); }); }); set(t100232, NM(25), t100231, SITE(66044)); t100231; }); });
(void)({ const Value t100233 = get(K_48541, NM(128), SITE(66045)); invoke(t100233, NM(159), SITE(66046), nullptr, uint32_t(0)); });
(void)({ const Value t100234 = get(K_48541, NM(128), SITE(66047)); ({ const Value t100235[] = {({ const Value t100236 = P14_48547; ({ const Value t100237[] = {Value(30.0)}; invoke(t100236, NM(83), SITE(66048), t100237, uint32_t(1)); }); }), ({ const Value t100238 = P14_48547; ({ const Value t100239[] = {Value(9.6)}; invoke(t100238, NM(241), SITE(66049), t100239, uint32_t(1)); }); }), Value((3.6 * m3_48545)), Value(0.0), Value(G.TAU10_458)}; invoke(t100234, NM(175), SITE(66050), t100235, uint32_t(5)); }); });
(void)({ const Value t100240 = get(K_48541, NM(128), SITE(66051)); invoke(t100240, NM(161), SITE(66052), nullptr, uint32_t(0)); });
if (less(get(get(K_48541, NM(171), SITE(66053)), NM(203), SITE(66054)), Value(0.01), 1)) {
{
(void)({ Value t100244 = get(K_48541, NM(128), SITE(66056)); ({ const Value t100243 = ({ const Value t100241 = T4_48543; ({ const Value t100242[] = {Value(0.9)}; invoke(t100241, NM(204), SITE(66055), t100242, uint32_t(1)); }); }); set(t100244, NM(25), t100243, SITE(66057)); t100243; }); });
for (Walk t100245(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100245.next();) { Value a2_48551 = t100245.now();
(void)({ const Value t100246 = get(K_48541, NM(128), SITE(66058)); ({ const Value t100247[] = {({ const Value t100248 = P14_48547; ({ const Value t100249[] = {a2_48551}; invoke(t100248, NM(83), SITE(66059), t100249, uint32_t(1)); }); }), ({ const Value t100250 = P14_48547; ({ const Value t100251[] = {Value(9.4)}; invoke(t100250, NM(241), SITE(66060), t100251, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100246, NM(44), SITE(66061), t100247, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 11944
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48613 = c.fn->held_()[0];  Value K_48614 = c[0]; Value n3_48615 = c[1]; Value z_48616 = c[2]; Value i0_48617 = c[3]; Value N8_48618 = c[4]; Value x02_48619 = c[5]; Value dx_48620 = c[6]; Value SP_48621 = c[7]; Value Y_48622 = c[8]; 
if (truthy(({ const bool t100360 = equal(z_48616, Value(150.0)); !t100360 ? Value(t100360) : ({ const Value t100359 = get(({ Value t100357 = get(K_48614, NM(372), SITE(66133)); element(t100357, get(K_48614, NM(373), SITE(66134))); }), NM(63), SITE(66135)); truthy(t100359) ? t100359 : get(({ Value t100358 = get(K_48614, NM(372), SITE(66136)); element(t100358, get(K_48614, NM(375), SITE(66137))); }), NM(63), SITE(66138)); }); }))) {
(void)f193(K_48614, i0_48617, N8_48618, x02_48619, dx_48620, SP_48621, Y_48622);
}
if (truthy(({ const bool t100364 = equal(z_48616, Value(95.0)); !t100364 ? Value(t100364) : ({ const Value t100363 = get(({ Value t100361 = get(K_48614, NM(372), SITE(66139)); element(t100361, get(K_48614, NM(373), SITE(66140))); }), NM(63), SITE(66141)); truthy(t100363) ? t100363 : get(({ Value t100362 = get(K_48614, NM(372), SITE(66142)); element(t100362, get(K_48614, NM(375), SITE(66143))); }), NM(63), SITE(66144)); }); }))) {
(void)f202(K_48614, i0_48617, N8_48618, x02_48619, dx_48620, SP_48621, Y_48622);
}
Value R3_48623 = ({ const Value t100365[] = {K_48614}; call(G.river_467, undefined, t100365, uint32_t(1)); });
if (!truthy(R3_48623)) {
return undefined;
}
if (equal(z_48616, Value(53.0))) {
{
double G16_48648 = 44.0; double m3_48649 = ({ Value t100366 = get(K_48614, NM(181), SITE(66145)); (num(t100366) / num(add(Value(54.0), get(K_48614, NM(285), SITE(66146))))); });
{ Box* i_48650 = box(Value(std::floor(((num(get(K_48614, NM(77), SITE(66147))) - 110.0) / G16_48648))));
for (bool t100367 = false;; t100367 = true) { if (t100367) { i_48650 = box(i_48650->v); (i_48650->v = Value((num(i_48650->v) + 1.0)));
 } if (!({ Value t100368 = i_48650->v; less(t100368, Value(std::ceil((num(add(get(K_48614, NM(77), SITE(66148)), Value(200.0))) / G16_48648))), 2); })) break;
{
double X_48651 = (num(add(i_48650->v, Value(0.5))) * G16_48648);
if ((({ Value t100370 = ({ const Value t100369[] = {K_48614, Value((X_48651 + 27.0))}; call(G.PX0_472, undefined, t100369, uint32_t(2)); }); less(t100370, Value((num(get(get(K_48614, NM(82), SITE(66149)), NM(7), SITE(66150))) - 20.0)), 0); }) || ({ Value t100372 = ({ const Value t100371[] = {K_48614, Value((X_48651 - 27.0))}; call(G.PX0_472, undefined, t100371, uint32_t(2)); }); less(t100372, add(get(K_48614, NM(300), SITE(66151)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100381 = ({ const bool t100378 = (less(({ const Value t100373[] = {get(get(K_48614, NM(119), SITE(66152)), NM(106), SITE(66153)), Value(X_48651)}; call(terrace4_48613, undefined, t100373, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100374 = get(K_48614, NM(119), SITE(66154)); ({ const Value t100375[] = {Value(X_48651), Value(function(w7178, "", 1, {}, 2))}; invoke(t100374, NM(302), SITE(66155), t100375, uint32_t(2)); }); }), Value(0.9), 0)); t100378 ? Value(t100378) : ({ const Value t100376 = get(K_48614, NM(197), SITE(66156)); ({ const Value t100377[] = {Value(function(w7179, "", 1, {Value(X_48651)}, 2))}; invoke(t100376, NM(55), SITE(66157), t100377, uint32_t(1)); }); }); }); truthy(t100381) ? t100381 : Value(!truthy(({ const Value t100379 = K_48614; ({ const Value t100380[] = {Value(X_48651), Value(45.0)}; invoke(t100379, NM(305), SITE(66158), t100380, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100385 = made(SHAPE(1062), {i_48650->v}); f206(K_48614, t100385, made(SHAPE(1232), {Value(m3_48649), Value(X_48651), Value(54.0), Value(function(w7180, "r", 1, {K_48614, Value(reinterpret_cast<uint64_t>(i_48650), 0)}, 2)), ({ const Value t100382[] = {K_48614, Value(X_48651)}; call(G.ground2_473, undefined, t100382, uint32_t(2)); }), ({ const Value t100383 = K_48614; ({ const Value t100384[] = {get(K_48614, NM(48), SITE(66159)), Value(0.8)}; invoke(t100383, NM(233), SITE(66160), t100384, uint32_t(2)); }); }), Value(function(w7181, "fill", 1, {K_48614}, 2))})); });
}
} }
return undefined;
}
}
const Value t100386 = K_48614; needObject(t100386); Value c2_48624 = get(t100386, NM(128), SITE(66161)); Value L3_48625 = get(t100386, NM(171), SITE(66162)); Value world_48626 = get(t100386, NM(119), SITE(66163)); Value land_48627 = get(t100386, NM(78), SITE(66164)); Value PX_48628 = get(t100386, NM(296), SITE(66165)); Value PY_48629 = get(t100386, NM(297), SITE(66166)); Value css12_48630 = get(t100386, NM(233), SITE(66167)); Value mixc16_48631 = get(t100386, NM(234), SITE(66168)); Value tone3_48632 = get(t100386, NM(284), SITE(66169)); Value box10_48633 = get(t100386, NM(82), SITE(66170)); Value right_48634 = get(t100386, NM(300), SITE(66171)); Value f3_48635 = get(t100386, NM(181), SITE(66172)); Value dz_48636 = get(t100386, NM(285), SITE(66173)); double doy_48637 = Jmod(num(({ Value t100387 = get(world_48626, NM(351), SITE(66174)); add(t100387, Value((num(get(get(K_48614, NM(121), SITE(66175)), NM(122), SITE(66176))) / 24.0))); })), 365.0);
if (((equal(z_48616, Value(900.0)) || equal(z_48616, Value(1800.0))) || equal(z_48616, Value(480.0)))) {
{
double z2_48656 = (equal(z_48616, Value(1800.0)) ? 900.0 : (equal(z_48616, Value(900.0)) ? 480.0 : 260.0)); double W8_48657 = (equal(z_48616, Value(1800.0)) ? 300.0 : (equal(z_48616, Value(900.0)) ? 150.0 : 90.0)); double a2_48658 = (std::floor(((num(i0_48617) * num(dx_48620)) / W8_48657)) - 1.0); double b_48659 = (std::ceil(((num(add(i0_48617, N8_48618)) * num(dx_48620)) / W8_48657)) + 1.0); double dx2_48661 = ((num(get(K_48614, NM(1468), SITE(66177))) * z2_48656) / num(f3_48635)); Value vine2_48663 = ({ const Value t100388[] = {Value(doy_48637)}; call(G.VINES_471, undefined, t100388, uint32_t(1)); }); double wide4_48664 = (((equal(z_48616, Value(480.0)) && !truthy(get(({ Value t100389 = get(K_48614, NM(372), SITE(66178)); element(t100389, get(K_48614, NM(373), SITE(66179))); }), NM(1823), SITE(66180)))) && !truthy(get(({ Value t100390 = get(K_48614, NM(372), SITE(66181)); element(t100390, get(K_48614, NM(375), SITE(66182))); }), NM(1823), SITE(66183)))) ? 0.4 : 0.9);
{ Box* i_48669 = box(Value(a2_48658));
for (bool t100391 = false;; t100391 = true) { if (t100391) { i_48669 = box(i_48669->v); (i_48669->v = Value((num(i_48669->v) + 1.0)));
 } if (!less(i_48669->v, Value(b_48659), 2)) break;
{
double X_48670 = (num(i_48669->v) * W8_48657);
if ((less(f7184(0.0, world_48626, i_48669, n3_48615), Value(wide4_48664), 1) || !truthy(({ const Value t100392 = world_48626; ({ const Value t100393[] = {Value((X_48670 + (W8_48657 / 2.0))), Value(function(w7185, "", 1, {}, 2))}; invoke(t100392, NM(302), SITE(66184), t100393, uint32_t(2)); }); })))) {
continue;
}
double xb_48672 = (X_48670 + (W8_48657 * (0.82 + (0.18 * num(f7184(1.0, world_48626, i_48669, n3_48615)))))); double top3_48673 = (equal(z_48616, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7184(2.0, world_48626, i_48669, n3_48615))))); double low9_48674 = (equal(z_48616, Value(480.0)) ? 0.6 : 0.97); Value L1_48675 = ({ const Value t100394[] = {Value(X_48670), z_48616}; call(PX_48628, undefined, t100394, uint32_t(2)); }); Value R1_48676 = ({ const Value t100395[] = {Value(xb_48672), z_48616}; call(PX_48628, undefined, t100395, uint32_t(2)); }); Value l2_48677 = ({ const Value t100396[] = {Value(X_48670), Value(z2_48656)}; call(PX_48628, undefined, t100396, uint32_t(2)); }); Value r22_48678 = ({ const Value t100397[] = {Value(xb_48672), Value(z2_48656)}; call(PX_48628, undefined, t100397, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48676), num(r22_48678))), get(box10_48633, NM(7), SITE(66185)), 0) || less(Value(Jmin(num(L1_48675), num(l2_48677))), right_48634, 1))) {
continue;
}
Value ya_48679 = f7182(X_48670, dx_48620, i0_48617, N8_48618, Y_48622); Value yb_48680 = f7182(xb_48672, dx_48620, i0_48617, N8_48618, Y_48622); Value yc_48681 = f7183(X_48670, PY_48629, land_48627, n3_48615, f3_48635, dx2_48661, z2_48656); Value yd_48682 = f7183(xb_48672, PY_48629, land_48627, n3_48615, f3_48635, dx2_48661, z2_48656);
if ((less(yc_48681, add(ya_48679, Value(5.0)), 0) || less(yd_48682, add(yb_48680, Value(5.0)), 0))) {
continue;
}
Value q2_48683 = ({ const Value t100398 = K_48614; ({ const Value t100399[] = {({ const Value t100400 = L3_48625; ({ const Value t100401[] = {({ const Value t100402[] = {Value(double(i32((num(f7184(3.0, world_48626, i_48669, n3_48615)) * 3.0)) | i32(0.0)))}; call(vine2_48663, undefined, t100402, uint32_t(1)); })}; invoke(t100400, NM(267), SITE(66186), t100401, uint32_t(1)); }); })}; invoke(t100398, NM(281), SITE(66187), t100399, uint32_t(1)); }); }); Value col_48684 = ({ const Value t100403[] = {z_48616, q2_48683}; call(tone3_48632, undefined, t100403, uint32_t(2)); });
(void)({ const Value t100404 = c2_48624; invoke(t100404, NM(159), SITE(66188), nullptr, uint32_t(0)); });
for (Walk t100405(listed({listed({Value(0.0), Value(top3_48673)}), listed({Value(0.5), Value((top3_48673 - 0.05))}), listed({Value(1.0), Value((top3_48673 + 0.05))}), listed({Value(1.0), Value(low9_48674)}), listed({Value(0.0), Value(low9_48674)})})); t100405.next();) { const Value t100406 = listOf(t100405.now()); Value u_48692 = element(t100406, 0.0); Value v_48693 = element(t100406, 1.0);
(void)({ const Value t100407 = c2_48624; ({ Arr* t100408 = array(1); spread(t100408, f7186(u_48692, v_48693, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100408r = invoke(t100407, NM(165), SITE(66189), t100408->a, uint32_t(t100408->n)); keep(t100408); t100408r; }); });
}
(void)({ const Value t100409 = c2_48624; invoke(t100409, NM(164), SITE(66190), nullptr, uint32_t(0)); });
(void)({ const Value t100411 = ({ const Value t100410[] = {col_48684, Value(0.95)}; call(css12_48630, undefined, t100410, uint32_t(2)); }); set(c2_48624, NM(25), t100411, SITE(66191)); t100411; });
(void)({ const Value t100412[] = {Value(function(w7187, "", 0, {c2_48624}, 2))}; call(G.plain_438, undefined, t100412, uint32_t(1)); });
double w_48686 = std::fabs((num(R1_48676) - num(L1_48675))); Value k_48687 = ({ const Value t100413[] = {Value(Jround((w_48686 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_220, undefined, t100413, uint32_t(3)); });
(void)({ const Value t100414 = c2_48624; invoke(t100414, NM(159), SITE(66192), nullptr, uint32_t(0)); });
{ double e_48694 = 1.0;
for (; less(Value(e_48694), k_48687, 0); (e_48694 = (e_48694 + 1.0))) {
{
double u_48695 = (e_48694 / num(k_48687));
(void)({ const Value t100416 = c2_48624; ({ Arr* t100417 = array(1); spread(t100417, f7186(Value(u_48695), Value(top3_48673), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100417r = invoke(t100416, NM(166), SITE(66193), t100417->a, uint32_t(t100417->n)); keep(t100417); t100417r; }); });
(void)({ const Value t100418 = c2_48624; ({ Arr* t100419 = array(1); spread(t100419, f7186(Value((u_48695 + (0.04 * (num(f7184(4.0, world_48626, i_48669, n3_48615)) - 0.5)))), Value(low9_48674), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100419r = invoke(t100418, NM(165), SITE(66194), t100419->a, uint32_t(t100419->n)); keep(t100419); t100419r; }); });
}
} }
(void)({ const Value t100422 = ({ const Value t100420[] = {({ const Value t100421[] = {col_48684, get(L3_48625, NM(78), SITE(66195)), Value(0.55)}; call(mixc16_48631, undefined, t100421, uint32_t(3)); }), Value(0.55)}; call(css12_48630, undefined, t100420, uint32_t(2)); }); set(c2_48624, NM(158), t100422, SITE(66196)); t100422; });
(void)({ const double t100423 = 0.8; set(c2_48624, NM(162), Value(t100423), SITE(66197)); t100423; });
(void)({ const Value t100424 = c2_48624; invoke(t100424, NM(163), SITE(66198), nullptr, uint32_t(0)); });
if ((equal(z_48616, Value(900.0)) && less(f7184(5.0, world_48626, i_48669, n3_48615), Value(0.75), 0))) {
{
(void)({ const Value t100425 = c2_48624; invoke(t100425, NM(159), SITE(66199), nullptr, uint32_t(0)); });
for (Walk t100426(listed({Value(0.42), Value(0.7)})); t100426.next();) { Value v_48696 = t100426.now();
{
(void)({ const Value t100427 = c2_48624; ({ Arr* t100428 = array(1); spread(t100428, f7186(Value(0.0), v_48696, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100428r = invoke(t100427, NM(166), SITE(66200), t100428->a, uint32_t(t100428->n)); keep(t100428); t100428r; }); });
(void)({ const Value t100429 = c2_48624; ({ Arr* t100430 = array(1); spread(t100430, f7186(Value(0.5), add(v_48696, Value((0.03 * num(f7184(6.0, world_48626, i_48669, n3_48615))))), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100430r = invoke(t100429, NM(165), SITE(66201), t100430->a, uint32_t(t100430->n)); keep(t100430); t100430r; }); });
(void)({ const Value t100431 = c2_48624; ({ Arr* t100432 = array(1); spread(t100432, f7186(Value(1.0), v_48696, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100432r = invoke(t100431, NM(165), SITE(66202), t100432->a, uint32_t(t100432->n)); keep(t100432); t100432r; }); });
}
}
(void)({ const Value t100437 = ({ const Value t100433[] = {({ const Value t100434[] = {z_48616, ({ const Value t100435 = L3_48625; ({ const Value t100436[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100435, NM(267), SITE(66203), t100436, uint32_t(1)); }); })}; call(tone3_48632, undefined, t100434, uint32_t(2)); }), Value(0.8)}; call(css12_48630, undefined, t100433, uint32_t(2)); }); set(c2_48624, NM(158), t100437, SITE(66204)); t100437; });
(void)({ const double t100438 = 1.0; set(c2_48624, NM(162), Value(t100438), SITE(66205)); t100438; });
(void)({ const Value t100439 = c2_48624; invoke(t100439, NM(163), SITE(66206), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48616, Value(260.0))) {
return undefined;
}
Value top2_48638 = Value(array()); double step4_48639 = 8.0;
bool any2_48640 = false;
{ double i_48697 = std::floor((num(({ Value t100444 = get(K_48614, NM(77), SITE(66207)); add(t100444, Value((({ double t100443 = ({ double t100442 = (num(get(box10_48633, NM(7), SITE(66208))) - 20.0); (t100442 - num(({ const Value t100441[] = {get(K_48614, NM(77), SITE(66209)), Value(300.0)}; call(PX_48628, undefined, t100441, uint32_t(2)); }))); }); (t100443 * num(add(Value(300.0), dz_48636))); }) / num(f3_48635)))); })) / step4_48639)); Value x_48698 = Value((-9000000000.0));
for (; ({ Value t100445 = x_48698; less(t100445, add(right_48634, Value(20.0)), 2); }); (i_48697 = (i_48697 + 1.0))) {
{
(void)(x_48698 = ({ const Value t100446[] = {Value((i_48697 * step4_48639)), Value(300.0)}; call(PX_48628, undefined, t100446, uint32_t(2)); }));
Value zf_48699 = Value(300.0);
{ double e_48702 = 0.0;
for (; (e_48702 < 2.0); (e_48702 = (e_48702 + 1.0))) {
{
Value X2_48703 = ({ Value t100451 = get(K_48614, NM(77), SITE(66210)); add(t100451, Value((({ double t100450 = ({ Value t100449 = x_48698; (num(t100449) - num(({ const Value t100448[] = {get(K_48614, NM(77), SITE(66211)), Value(30.0)}; call(PX_48628, undefined, t100448, uint32_t(2)); }))); }); (t100450 * num(add(zf_48699, dz_48636))); }) / num(f3_48635)))); });
(void)(zf_48699 = ({ const Value t100452[] = {world_48626, X2_48703}; call(G.far2_475, undefined, t100452, uint32_t(2)); }));
}
} }
Value X_48700 = ({ Value t100456 = get(K_48614, NM(77), SITE(66212)); add(t100456, Value((({ double t100455 = ({ Value t100454 = x_48698; (num(t100454) - num(({ const Value t100453[] = {get(K_48614, NM(77), SITE(66213)), Value(30.0)}; call(PX_48628, undefined, t100453, uint32_t(2)); }))); }); (t100455 * num(add(zf_48699, dz_48636))); }) / num(f3_48635)))); }); Value y_48701 = ({ const Value t100457[] = {get(R3_48623, NM(422), SITE(66214)), zf_48699}; call(PY_48629, undefined, t100457, uint32_t(2)); });
if (less(zf_48699, Value(84.0), 1)) {
(void)(any2_48640 = true);
}
(void)({ const Value t100458 = top2_48638; ({ const Value t100459[] = {listed({x_48698, y_48701, X_48700})}; invoke(t100458, NM(2), SITE(66215), t100459, uint32_t(1)); }); });
}
} }
if (!any2_48640) {
return undefined;
}
Value y12_48641 = ({ const Value t100460[] = {get(R3_48623, NM(422), SITE(66216)), Value(78.0)}; call(PY_48629, undefined, t100460, uint32_t(2)); }); double y02_48642 = num(({ const Value t100461 = global(NM(14), SITE(66217)); ({ Arr* t100462 = array(1); spread(t100462, ({ const Value t100463 = top2_48638; ({ const Value t100464[] = {Value(function(w7188, "", 1, {}, 2))}; invoke(t100463, NM(16), SITE(66218), t100464, uint32_t(1)); }); })); const Value t100462r = invoke(t100461, NM(287), SITE(66219), t100462->a, uint32_t(t100462->n)); keep(t100462); t100462r; }); })); Value g_48643 = ({ const Value t100465 = c2_48624; ({ const Value t100466[] = {Value(0.0), Value(y02_48642), Value(0.0), Value(Jmax(num(y12_48641), (y02_48642 + 4.0)))}; invoke(t100465, NM(265), SITE(66220), t100466, uint32_t(4)); }); }); Value slope2_48644 = ({ const Value t100467[] = {({ const Value t100468[] = {Value(500.0)}; call(tone3_48632, undefined, t100468, uint32_t(1)); }), get(L3_48625, NM(78), SITE(66221)), Value(0.35)}; call(mixc16_48631, undefined, t100467, uint32_t(3)); }); Value sky2_48645 = ({ const Value t100469[] = {get(L3_48625, NM(13), SITE(66222)), get(L3_48625, NM(274), SITE(66223)), Value(0.55)}; call(mixc16_48631, undefined, t100469, uint32_t(3)); }); Value body3_48646 = ({ const Value t100470 = get(R3_48623, NM(291), SITE(66224)); truthy(t100470) ? t100470 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48647 = ({ const Value t100471[] = {sky2_48645, ({ const Value t100472 = L3_48625; ({ const Value t100473[] = {body3_48646}; invoke(t100472, NM(267), SITE(66225), t100473, uint32_t(1)); }); }), Value((truthy(get(R3_48623, NM(291), SITE(66226))) ? 0.62 : 0.45))}; call(mixc16_48631, undefined, t100471, uint32_t(3)); });
(void)({ const Value t100474 = g_48643; ({ const Value t100475[] = {Value(0.0), ({ const Value t100476[] = {({ const Value t100477[] = {slope2_48644, deep4_48647, Value((truthy(get(R3_48623, NM(291), SITE(66227))) ? 0.6 : 0.25))}; call(mixc16_48631, undefined, t100477, uint32_t(3)); })}; call(css12_48630, undefined, t100476, uint32_t(1)); })}; invoke(t100474, NM(43), SITE(66228), t100475, uint32_t(2)); }); });
(void)({ const Value t100478 = g_48643; ({ const Value t100479[] = {Value(0.3), ({ const Value t100480[] = {({ const Value t100481[] = {slope2_48644, deep4_48647, Value((truthy(get(R3_48623, NM(291), SITE(66229))) ? 0.88 : 0.72))}; call(mixc16_48631, undefined, t100481, uint32_t(3)); })}; call(css12_48630, undefined, t100480, uint32_t(1)); })}; invoke(t100478, NM(43), SITE(66230), t100479, uint32_t(2)); }); });
(void)({ const Value t100482 = g_48643; ({ const Value t100483[] = {Value(0.75), ({ const Value t100484[] = {deep4_48647}; call(css12_48630, undefined, t100484, uint32_t(1)); })}; invoke(t100482, NM(43), SITE(66231), t100483, uint32_t(2)); }); });
(void)({ const Value t100485 = g_48643; ({ const Value t100486[] = {Value(1.0), ({ const Value t100487[] = {({ const Value t100488[] = {deep4_48647, get(L3_48625, NM(78), SITE(66232)), Value(0.3)}; call(mixc16_48631, undefined, t100488, uint32_t(3)); })}; call(css12_48630, undefined, t100487, uint32_t(1)); })}; invoke(t100485, NM(43), SITE(66233), t100486, uint32_t(2)); }); });
(void)({ const Value t100489 = c2_48624; invoke(t100489, NM(159), SITE(66234), nullptr, uint32_t(0)); });
(void)({ const Value t100490 = c2_48624; ({ const Value t100491[] = {element(element(top2_48638, 0.0), 0.0), y12_48641}; invoke(t100490, NM(166), SITE(66235), t100491, uint32_t(2)); }); });
for (Walk t100492(top2_48638); t100492.next();) { const Value t100493 = listOf(t100492.now()); Value x_48705 = element(t100493, 0.0); Value y_48706 = element(t100493, 1.0);
(void)({ const Value t100494 = c2_48624; ({ const Value t100495[] = {x_48705, y_48706}; invoke(t100494, NM(165), SITE(66236), t100495, uint32_t(2)); }); });
}
(void)({ const Value t100496 = c2_48624; ({ const Value t100497[] = {element(({ const Value t100498 = top2_48638; ({ const Value t100499[] = {Value((-1.0))}; invoke(t100498, NM(53), SITE(66237), t100499, uint32_t(1)); }); }), 0.0), y12_48641}; invoke(t100496, NM(165), SITE(66238), t100497, uint32_t(2)); }); });
(void)({ const Value t100500 = c2_48624; invoke(t100500, NM(164), SITE(66239), nullptr, uint32_t(0)); });
(void)({ const Value t100501 = g_48643; set(c2_48624, NM(25), t100501, SITE(66240)); t100501; });
(void)({ const Value t100502 = c2_48624; invoke(t100502, NM(161), SITE(66241), nullptr, uint32_t(0)); });
(void)f178(K_48614, MISSING);
(void)({ const Value t100503 = c2_48624; invoke(t100503, NM(159), SITE(66242), nullptr, uint32_t(0)); });
(void)({ const Value t100504 = top2_48638; ({ const Value t100505[] = {Value(function(w7189, "", 2, {c2_48624}, 2))}; invoke(t100504, NM(21), SITE(66243), t100505, uint32_t(1)); }); });
(void)({ const Value t100508 = ({ const Value t100506[] = {({ const Value t100507[] = {get(K_48614, NM(48), SITE(66244)), slope2_48644, Value(0.3)}; call(mixc16_48631, undefined, t100507, uint32_t(3)); }), Value(0.6)}; call(css12_48630, undefined, t100506, uint32_t(2)); }); set(c2_48624, NM(158), t100508, SITE(66245)); t100508; });
(void)({ const double t100509 = 0.9; set(c2_48624, NM(162), Value(t100509), SITE(66246)); t100509; });
(void)({ const Value t100510 = c2_48624; invoke(t100510, NM(163), SITE(66247), nullptr, uint32_t(0)); });
(void)({ const Value t100511 = c2_48624; invoke(t100511, NM(31), SITE(66248), nullptr, uint32_t(0)); });
(void)({ const Value t100512 = c2_48624; invoke(t100512, NM(159), SITE(66249), nullptr, uint32_t(0)); });
(void)({ const Value t100513 = c2_48624; ({ const Value t100514[] = {element(element(top2_48638, 0.0), 0.0), y12_48641}; invoke(t100513, NM(166), SITE(66250), t100514, uint32_t(2)); }); });
for (Walk t100515(top2_48638); t100515.next();) { const Value t100516 = listOf(t100515.now()); Value x_48710 = element(t100516, 0.0); Value y_48711 = element(t100516, 1.0);
(void)({ const Value t100517 = c2_48624; ({ const Value t100518[] = {x_48710, y_48711}; invoke(t100517, NM(165), SITE(66251), t100518, uint32_t(2)); }); });
}
(void)({ const Value t100519 = c2_48624; ({ const Value t100520[] = {element(({ const Value t100521 = top2_48638; ({ const Value t100522[] = {Value((-1.0))}; invoke(t100521, NM(53), SITE(66252), t100522, uint32_t(1)); }); }), 0.0), y12_48641}; invoke(t100519, NM(165), SITE(66253), t100520, uint32_t(2)); }); });
(void)({ const Value t100523 = c2_48624; invoke(t100523, NM(290), SITE(66254), nullptr, uint32_t(0)); });
(void)({ const Value t100524[] = {K_48614, made(SHAPE(438), {get(R3_48623, NM(422), SITE(66255)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100525 = global(NM(14), SITE(66256)); ({ Arr* t100526 = array(1); spread(t100526, ({ const Value t100527 = top2_48638; ({ const Value t100528[] = {Value(function(w7190, "", 1, {world_48626}, 2))}; invoke(t100527, NM(16), SITE(66257), t100528, uint32_t(1)); }); })); const Value t100526r = invoke(t100525, NM(288), SITE(66258), t100526->a, uint32_t(t100526->n)); keep(t100526); t100526r; }); })))), Value(91.0), body3_48646})}; call(G.waves_5944, undefined, t100524, uint32_t(2)); });
(void)({ const Value t100529 = c2_48624; invoke(t100529, NM(38), SITE(66259), nullptr, uint32_t(0)); });
return undefined;
}
// q2 13547
Value f7304(Value l_49369, Value f3_49370, Value c2_49354, Value X_49358, Value m3_49357, Value y_49359) { 
(void)({ const Value t102241 = c2_49354; invoke(t102241, NM(159), SITE(67344), nullptr, uint32_t(0)); });
(void)({ const Value t102242 = l_49369; ({ const Value t102243[] = {Value(function(w7305, "", 2, {c2_49354, X_49358, m3_49357, y_49359}, 2))}; invoke(t102242, NM(21), SITE(67345), t102243, uint32_t(1)); }); });
(void)({ const Value t102244 = c2_49354; invoke(t102244, NM(164), SITE(67346), nullptr, uint32_t(0)); });
(void)({ const Value t102245 = f3_49370; set(c2_49354, NM(25), t102245, SITE(67347)); t102245; });
(void)({ const Value t102246 = c2_49354; invoke(t102246, NM(161), SITE(67348), nullptr, uint32_t(0)); });
(void)({ const Value t102247 = c2_49354; invoke(t102247, NM(163), SITE(67349), nullptr, uint32_t(0)); });
return undefined;
}
// snowpoles 14774
Value w7384(const Call& c) { (void)c;     Value K_49952 = c[0]; Value q2_49953 = c[1]; Value T4_49954 = c[2]; 
const Value t104111 = K_49952; needObject(t104111); Value c2_49955 = get(t104111, NM(128), SITE(68739)); const Value t104112 = T4_49954; needObject(t104112); Value m3_49956 = get(t104112, NM(235), SITE(68740));
{ double j_49957 = 0.0;
for (; (j_49957 < 12.0); (j_49957 = (j_49957 + 1.0))) {
{
const Value t104117 = listOf(({ const Value t104114 = T4_49954; ({ const Value t104115[] = {({ Value t104116 = get(q2_49953, NM(77), SITE(68741)); add(t104116, Value(((j_49957 - 6.0) * 12.0))); })}; invoke(t104114, NM(53), SITE(68742), t104115, uint32_t(1)); }); })); Value x_49958 = element(t104117, 0.0); Value y_49959 = element(t104117, 1.0);
(void)({ const double t104118 = Jmax(1.2, (0.09 * num(m3_49956))); set(c2_49955, NM(162), Value(t104118), SITE(68743)); t104118; });
{ double e_49960 = 0.0;
for (; (e_49960 < 5.0); (e_49960 = (e_49960 + 1.0))) {
{
(void)({ const Value t104122 = ({ const Value t104120 = T4_49954; ({ const Value t104121[] = {(truthy(double(i32(e_49960) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104120, NM(161), SITE(68744), t104121, uint32_t(1)); }); }); set(c2_49955, NM(158), t104122, SITE(68745)); t104122; });
(void)({ const Value t104123 = c2_49955; invoke(t104123, NM(159), SITE(68746), nullptr, uint32_t(0)); });
(void)({ const Value t104124 = c2_49955; ({ const Value t104125[] = {x_49958, Value((num(y_49959) - ((e_49960 * 0.6) * num(m3_49956))))}; invoke(t104124, NM(166), SITE(68747), t104125, uint32_t(2)); }); });
(void)({ const Value t104126 = c2_49955; ({ const Value t104127[] = {x_49958, Value((num(y_49959) - (((e_49960 + 1.0) * 0.6) * num(m3_49956))))}; invoke(t104126, NM(165), SITE(68748), t104127, uint32_t(2)); }); });
(void)({ const Value t104128 = c2_49955; invoke(t104128, NM(163), SITE(68749), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// bastion 15865
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value K_50471 = c[0]; Value i_50472 = c[1]; Value T4_50473 = c[2]; 
Value P14_50474 = f126(K_50471, T4_50473, made(SHAPE(1274), {Value((num(({ const Value t105634 = K_50471; ({ const Value t105635[] = {Value(0.9), get(T4_50473, NM(235), SITE(69704))}; invoke(t105634, NM(30), SITE(69705), t105635, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105636 = T4_50473; ({ const Value t105637[] = {Value(1.0)}; invoke(t105636, NM(126), SITE(69706), t105637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50475 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7444((-62.0), 26.0, 66.0, 3.0, P14_50474, rock3_50475, K_50471);
(void)f7444(54.0, 24.0, 58.0, 4.0, P14_50474, rock3_50475, K_50471);
(void)f7444(84.0, 18.0, 38.0, 6.0, P14_50474, rock3_50475, K_50471);
(void)({ const Value t105638 = P14_50474; ({ const Value t105639[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105638, NM(82), SITE(69707), t105639, uint32_t(5)); }); });
{ double e_50488 = 0.0;
for (; (e_50488 < 6.0); (e_50488 = (e_50488 + 1.0))) {
{
double a2_50489 = ((-40.0) + (e_50488 * 13.4));
(void)({ const Value t105641 = P14_50474; ({ const Value t105642[] = {listed({listed({Value(a2_50489), Value(32.0)}), listed({Value(a2_50489), Value(35.0)}), listed({Value((a2_50489 + 2.0)), Value(38.6)}), listed({Value((a2_50489 + 4.5)), Value(39.6)}), listed({Value((a2_50489 + 7.0)), Value(38.6)}), listed({Value((a2_50489 + 9.0)), Value(35.0)}), listed({Value((a2_50489 + 9.0)), Value(32.0)})}), ({ const Value t105643 = K_50471; ({ const Value t105644[] = {({ const Value t105645 = K_50471; ({ const Value t105646[] = {({ const Value t105647 = K_50471; ({ const Value t105648[] = {get(i_50472, NM(108), SITE(69708))}; invoke(t105647, NM(284), SITE(69709), t105648, uint32_t(1)); }); }), get(get(K_50471, NM(171), SITE(69710)), NM(78), SITE(69711)), Value(0.55)}; invoke(t105645, NM(234), SITE(69712), t105646, uint32_t(3)); }); })}; invoke(t105643, NM(233), SITE(69713), t105644, uint32_t(1)); }); }), Value(false)}; invoke(t105641, NM(245), SITE(69714), t105642, uint32_t(3)); }); });
(void)({ const Value t105649 = P14_50474; ({ const Value t105650[] = {Value((a2_50489 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105649, NM(82), SITE(69715), t105650, uint32_t(5)); }); });
}
} }
(void)({ const Value t105651 = P14_50474; ({ const Value t105652[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105651, NM(82), SITE(69716), t105652, uint32_t(5)); }); });
(void)({ const Value t105653 = P14_50474; ({ const Value t105654[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105653, NM(82), SITE(69717), t105654, uint32_t(5)); }); });
if (less(get(get(K_50471, NM(171), SITE(69718)), NM(352), SITE(69719)), Value((-2.0)), 1)) {
{ double e_50490 = 0.0;
for (; (e_50490 < 9.0); (e_50490 = (e_50490 + 1.0))) {
(void)({ const Value t105656 = P14_50474; ({ const Value t105657[] = {Value(({ double t105659 = ((-40.0) + (e_50490 * 9.0)); (t105659 + (4.0 * std::sin(({ double t105658 = (num(get(K_50471, NM(123), SITE(69720))) * 0.06); (t105658 + (e_50490 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105660 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105660, Jmod(e_50490, 3.0)); }), Value(false)}; invoke(t105656, NM(82), SITE(69721), t105657, uint32_t(6)); }); });
} }
}
(void)f7444((-34.0), 15.0, 27.0, 8.0, P14_50474, rock3_50475, K_50471);
(void)f7444(20.0, 13.0, 22.0, 9.0, P14_50474, rock3_50475, K_50471);
(void)f7444((-104.0), 28.0, 44.0, 11.0, P14_50474, rock3_50475, K_50471);
(void)f7444(116.0, 26.0, 40.0, 12.0, P14_50474, rock3_50475, K_50471);
(void)({ const Value t105661[] = {K_50471, P14_50474, Value(150.0), Value(17.0), get(i_50472, NM(106), SITE(69722))}; call(G.skirt_576, undefined, t105661, uint32_t(5)); });
return undefined;
}
// needle 15899
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50491 = c[0]; Value i_50492 = c[1]; Value T4_50493 = c[2]; 
double g_50494 = Jmax(1.3, (0.9 / num(get(T4_50493, NM(235), SITE(69734))))); Value P14_50495 = f126(K_50491, T4_50493, made(SHAPE(807), {Value(g_50494)})); Value rock3_50496 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50497 = 5.0;
{ double e_50498 = 0.0;
for (; (e_50498 < n3_50497); (e_50498 = (e_50498 + 1.0))) {
{
double a2_50499 = ({ double t105694 = ((e_50498 - 2.0) * 27.0); (t105694 + (12.0 * num(({ const Value t105692 = T4_50493; ({ const Value t105693[] = {Value(1.0), Value(e_50498)}; invoke(t105692, NM(126), SITE(69735), t105693, uint32_t(2)); }); })))); }); double h4_50500 = (40.0 + ({ double t105697 = (42.0 * num(({ const Value t105695 = T4_50493; ({ const Value t105696[] = {Value(2.0), Value(e_50498)}; invoke(t105695, NM(126), SITE(69736), t105696, uint32_t(2)); }); }))); (t105697 * std::sin((((e_50498 + 0.7) / 5.4) * M_PI))); })); double w_50501 = (11.0 + (9.0 * num(({ const Value t105698 = T4_50493; ({ const Value t105699[] = {Value(3.0), Value(e_50498)}; invoke(t105698, NM(126), SITE(69737), t105699, uint32_t(2)); }); })))); Value l_50502 = listed({listed({Value((a2_50499 - (w_50501 * 0.8))), Value((-8.0))})});
{ double q2_50503 = 0.0;
for (; (q2_50503 <= 8.0); (q2_50503 = (q2_50503 + 1.0))) {
(void)({ const Value t105701 = l_50502; ({ const Value t105702[] = {listed({Value((a2_50499 - (w_50501 * ({ double t105705 = (0.5 - (0.16 * (q2_50503 / 8.0))); (t105705 + (0.12 * num(({ const Value t105703 = T4_50493; ({ const Value t105704[] = {Value((20.0 + q2_50503)), Value(e_50498)}; invoke(t105703, NM(126), SITE(69738), t105704, uint32_t(2)); }); })))); })))), Value(((h4_50500 * q2_50503) / 8.0))})}; invoke(t105701, NM(2), SITE(69739), t105702, uint32_t(1)); }); });
} }
{ double q2_50504 = 8.0;
for (; (q2_50504 >= 0.0); (q2_50504 = (q2_50504 - 1.0))) {
(void)({ const Value t105707 = l_50502; ({ const Value t105708[] = {listed({Value((a2_50499 + (w_50501 * ({ double t105711 = (0.46 - (0.12 * (q2_50504 / 8.0))); (t105711 + (0.14 * num(({ const Value t105709 = T4_50493; ({ const Value t105710[] = {Value((30.0 + q2_50504)), Value(e_50498)}; invoke(t105709, NM(126), SITE(69740), t105710, uint32_t(2)); }); })))); })))), Value(((h4_50500 * q2_50504) / 8.0))})}; invoke(t105707, NM(2), SITE(69741), t105708, uint32_t(1)); }); });
} }
(void)({ const Value t105712 = l_50502; ({ const Value t105713[] = {listed({Value((a2_50499 + (w_50501 * 0.8))), Value((-8.0))})}; invoke(t105712, NM(2), SITE(69742), t105713, uint32_t(1)); }); });
(void)({ const Value t105714 = P14_50495; ({ const Value t105715[] = {l_50502, rock3_50496}; invoke(t105714, NM(245), SITE(69743), t105715, uint32_t(2)); }); });
(void)({ const Value t105716 = P14_50495; ({ const Value t105717[] = {({ const Value t105720 = ({ const Value t105718 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105719[] = {Value(function(w7446, "", 1, {Value(a2_50499), Value(w_50501), Value(h4_50500)}, 2))}; invoke(t105718, NM(16), SITE(69744), t105719, uint32_t(1)); }); }); ({ const Value t105721[] = {listed({listed({listed({Value((a2_50499 + (w_50501 * 0.08))), Value((h4_50500 * 0.95))}), listed({Value((a2_50499 + (w_50501 * 0.14))), Value((h4_50500 * 0.1))})})})}; invoke(t105720, NM(386), SITE(69745), t105721, uint32_t(1)); }); }), ({ const Value t105722 = K_50491; ({ const Value t105723[] = {G.BLACK2_393, Value(0.28)}; invoke(t105722, NM(233), SITE(69746), t105723, uint32_t(2)); }); }), Value(0.8)}; invoke(t105716, NM(246), SITE(69747), t105717, uint32_t(3)); }); });
(void)({ const Value t105724 = P14_50495; ({ const Value t105725[] = {listed({listed({Value((a2_50499 + (w_50501 * 0.12))), Value(h4_50500)}), listed({Value((a2_50499 + (w_50501 * 0.4))), Value(h4_50500)}), listed({Value((a2_50499 + (w_50501 * 0.5))), Value(0.0)}), listed({Value((a2_50499 + (w_50501 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105724, NM(250), SITE(69748), t105725, uint32_t(2)); }); });
if (((less(get(get(K_50491, NM(171), SITE(69749)), NM(352), SITE(69750)), Value(0.0), 1) && less(get(get(K_50491, NM(120), SITE(69751)), NM(103), SITE(69752)), Value(0.05), 0)) && (e_50498 < 2.0))) {
{
double u_50506 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105726 = (num(get(K_50491, NM(123), SITE(69753))) * 0.008); (t105726 + e_50498); }))))); double y_50507 = (h4_50500 * u_50506);
(void)({ const Value t105727 = P14_50495; ({ const Value t105728[] = {listed({listed({listed({Value((a2_50499 - (w_50501 * 0.2))), Value(h4_50500)}), listed({Value((a2_50499 - (w_50501 * 0.3))), Value(y_50507)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105727, NM(246), SITE(69754), t105728, uint32_t(3)); }); });
(void)({ const Value t105729 = P14_50495; ({ const Value t105730[] = {Value((a2_50499 - (w_50501 * 0.34))), Value(y_50507), Value(1.0), Value(1.7), ({ Value t105731 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105731, e_50498); }), Value(false)}; invoke(t105729, NM(82), SITE(69755), t105730, uint32_t(6)); }); });
(void)({ const Value t105732 = P14_50495; ({ const Value t105733[] = {Value((a2_50499 - (w_50501 * 0.3))), Value(h4_50500), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105732, NM(82), SITE(69756), t105733, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105734[] = {K_50491, P14_50495, Value(104.0), Value(15.0), get(i_50492, NM(106), SITE(69757))}; call(G.skirt_576, undefined, t105734, uint32_t(5)); });
return undefined;
}
// function 16227
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value K_50669 = c[0]; Value i_50670 = c[1]; Value T4_50671 = c[2]; 
if (less(({ const Value t106288 = get(K_50669, NM(78), SITE(70091)); ({ const Value t106289[] = {get(i_50670, NM(77), SITE(70092)), get(i_50670, NM(108), SITE(70093))}; invoke(t106288, NM(53), SITE(70094), t106289, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50672 = f126(K_50669, T4_50671, made(SHAPE(807), {({ const Value t106290 = K_50669; ({ const Value t106291[] = {Value(0.8), get(T4_50671, NM(235), SITE(70095))}; invoke(t106290, NM(30), SITE(70096), t106291, uint32_t(2)); }); })})); Value w_50673 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50674 = ({ const Value t106292 = get(K_50669, NM(171), SITE(70097)); ({ const Value t106293[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106292, NM(101), SITE(70098), t106293, uint32_t(4)); }); });
(void)({ const Value t106294 = P14_50672; ({ const Value t106295[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106294, NM(82), SITE(70099), t106295, uint32_t(5)); }); });
(void)({ const Value t106296 = P14_50672; ({ const Value t106297[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106296, NM(82), SITE(70100), t106297, uint32_t(5)); }); });
(void)({ const Value t106298 = P14_50672; ({ const Value t106299[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106298, NM(82), SITE(70101), t106299, uint32_t(5)); }); });
(void)({ const Value t106300 = P14_50672; ({ const Value t106301[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50673, Value(5.4)}; invoke(t106300, NM(255), SITE(70102), t106301, uint32_t(6)); }); });
(void)({ const Value t106302 = P14_50672; ({ const Value t106303[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106302, NM(82), SITE(70103), t106303, uint32_t(5)); }); });
(void)({ const Value t106304 = P14_50672; ({ const Value t106305[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106306 = K_50669; ({ const Value t106307[] = {({ const Value t106308 = K_50669; ({ const Value t106309[] = {({ const Value t106310 = get(K_50669, NM(171), SITE(70104)); ({ const Value t106311[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106310, NM(267), SITE(70105), t106311, uint32_t(1)); }); }), G.WARM4_392, on13_50674}; invoke(t106308, NM(234), SITE(70106), t106309, uint32_t(3)); }); })}; invoke(t106306, NM(233), SITE(70107), t106307, uint32_t(1)); }); })}; invoke(t106304, NM(82), SITE(70108), t106305, uint32_t(5)); }); });
(void)({ const Value t106312 = P14_50672; ({ const Value t106313[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106312, NM(245), SITE(70109), t106313, uint32_t(2)); }); });
(void)({ const Value t106314 = P14_50672; ({ const Value t106315[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_396, Value(1.0)}; invoke(t106314, NM(151), SITE(70110), t106315, uint32_t(8)); }); });
(void)({ const Value t106316 = P14_50672; ({ const Value t106317[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50670, NM(106), SITE(70111))}; invoke(t106316, NM(254), SITE(70112), t106317, uint32_t(9)); }); });
if (less(on13_50674, Value(0.02), 1)) {
{
Value a2_50675 = ({ double t106319 = (({ Value t106318 = get(K_50669, NM(123), SITE(70113)); (num(t106318) * G.TAU7_390); }) / 12.0); add(Value(t106319), get(i_50670, NM(106), SITE(70114))); });
for (Walk t106320(listed({Value(0.0), Value(M_PI)})); t106320.next();) { Value q2_50676 = t106320.now();
{
double u_50677 = std::cos(num(add(a2_50675, q2_50676))); double len2_50678 = ((150.0 * std::fabs(u_50677)) + 6.0); Value x_50679 = ({ const Value t106321 = P14_50672; ({ const Value t106322[] = {Value(7.7)}; invoke(t106321, NM(83), SITE(70115), t106322, uint32_t(1)); }); }); Value y_50680 = ({ const Value t106323 = P14_50672; ({ const Value t106324[] = {Value(29.4)}; invoke(t106323, NM(241), SITE(70116), t106324, uint32_t(1)); }); }); Value g_50681 = ({ const Value t106325 = get(K_50669, NM(128), SITE(70117)); ({ const Value t106326[] = {x_50679, Value(0.0), add(x_50679, Value((Jsign(u_50677) * len2_50678))), Value(0.0)}; invoke(t106325, NM(265), SITE(70118), t106326, uint32_t(4)); }); });
(void)({ const Value t106327 = g_50681; ({ const Value t106328[] = {Value(0.0), ({ const Value t106329 = K_50669; ({ const Value t106330[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50674)))}; invoke(t106329, NM(233), SITE(70119), t106330, uint32_t(2)); }); })}; invoke(t106327, NM(43), SITE(70120), t106328, uint32_t(2)); }); });
(void)({ const Value t106331 = g_50681; ({ const Value t106332[] = {Value(1.0), ({ const Value t106333 = K_50669; ({ const Value t106334[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106333, NM(233), SITE(70121), t106334, uint32_t(2)); }); })}; invoke(t106331, NM(43), SITE(70122), t106332, uint32_t(2)); }); });
(void)({ const Value t106335 = g_50681; set(get(K_50669, NM(128), SITE(70123)), NM(25), t106335, SITE(70124)); t106335; });
(void)({ const Value t106336 = get(K_50669, NM(128), SITE(70125)); invoke(t106336, NM(159), SITE(70126), nullptr, uint32_t(0)); });
(void)({ const Value t106337 = get(K_50669, NM(128), SITE(70127)); ({ const Value t106338[] = {x_50679, y_50680}; invoke(t106337, NM(166), SITE(70128), t106338, uint32_t(2)); }); });
(void)({ const Value t106339 = get(K_50669, NM(128), SITE(70129)); ({ const Value t106340[] = {add(x_50679, Value((Jsign(u_50677) * len2_50678))), Value((num(y_50680) - 5.0))}; invoke(t106339, NM(165), SITE(70130), t106340, uint32_t(2)); }); });
(void)({ const Value t106341 = get(K_50669, NM(128), SITE(70131)); ({ const Value t106342[] = {add(x_50679, Value((Jsign(u_50677) * len2_50678))), add(y_50680, Value(5.0))}; invoke(t106341, NM(165), SITE(70132), t106342, uint32_t(2)); }); });
(void)({ const Value t106343 = get(K_50669, NM(128), SITE(70133)); invoke(t106343, NM(161), SITE(70134), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106344 = P14_50672; ({ const Value t106345[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106344, NM(259), SITE(70135), t106345, uint32_t(6)); }); });
}
}
return undefined;
}
// function 16286
Value w7469(const Call& c) { (void)c;     Value p_50706 = c[0]; Value q2_50707 = c[1]; 
return Value(({ Value t106416 = element(q2_50707, 1.0); (num(t106416) - num(element(p_50706, 1.0))); }));
}
// house7 16287
Value w7470(const Call& c) { (void)c;   const Value K_50692 = c.fn->held_()[0]; const Value T4_50694 = c.fn->held_()[1]; const double m3_50696 = num(c.fn->held_()[2]); const Value i_50693 = c.fn->held_()[3];  const Value t106417 = listOf(c[0]); Value a2_50708 = element(t106417, 0.0); Value up6_50709 = element(t106417, 1.0); Value e_50710 = element(t106417, 2.0); 
return ({ const Value t106418 = get(get(K_50692, NM(119), SITE(70176)), NM(78), SITE(70177)); ({ const Value t106419[] = {K_50692, ({ Value t106420 = get(T4_50694, NM(83), SITE(70178)); add(t106420, Value((num(a2_50708) * m3_50696))); }), Value((({ Value t106421 = get(T4_50694, NM(8), SITE(70179)); (num(t106421) - (num(up6_50709) * m3_50696)); }) + 1.0)), Value((m3_50696 * (0.94 + (0.12 * num(({ const Value t106422 = T4_50694; ({ const Value t106423[] = {Value(3.0), e_50710}; invoke(t106422, NM(126), SITE(70180), t106423, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106424 = get(i_50693, NM(106), SITE(70181)); add(t106424, Value((num(e_50710) * 7.0))); }), Value((21.0 + Jmod(num(e_50710), 3.0))), get(i_50693, NM(108), SITE(70182)), get(i_50693, NM(77), SITE(70183)), ({ const Value t106425 = get(K_50692, NM(171), SITE(70184)); ({ const Value t106426[] = {({ const Value t106427 = T4_50694; ({ const Value t106428[] = {Value(4.0), e_50710}; invoke(t106427, NM(126), SITE(70185), t106428, uint32_t(2)); }); }), ({ const Value t106429 = T4_50694; ({ const Value t106430[] = {Value(5.0), e_50710}; invoke(t106429, NM(126), SITE(70186), t106430, uint32_t(2)); }); })}; invoke(t106425, NM(269), SITE(70187), t106426, uint32_t(2)); }); }), Value((less(({ const Value t106431 = T4_50694; ({ const Value t106432[] = {Value(6.0), e_50710}; invoke(t106431, NM(126), SITE(70188), t106432, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50709)))})}; invoke(t106418, NM(1413), SITE(70189), t106419, uint32_t(5)); }); });
}
// lakes 16435
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50792 = c[0]; Value X_50793 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106749[] = {({ Value t106752 = ({ const Value t106750[] = {sd_50792, Value(1422.0), Value((num(X_50793) / 2300.0))}; call(G.noise_225, undefined, t106750, uint32_t(3)); }); add(t106752, Value((0.3 * num(({ const Value t106751[] = {sd_50792, Value(1423.0), Value((num(X_50793) / 700.0))}; call(G.noise_225, undefined, t106751, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_223, undefined, t106749, uint32_t(3)); })))));
}
// stripes 17771
Value w7592(const Call& c) { (void)c;     Value P14_51291 = c[0]; Value a2_51292 = c[1]; Value b_51293 = c[2]; Value w_51294 = c[3]; Value d_51295 = c[4]; Value h4_51296 = c[5]; Value n3_51297 = c[6]; Value q1_51298 = c[7]; Value q2_51299 = c[8]; 
{ double e_51300 = 0.0;
for (; less(Value(e_51300), n3_51297, 0); (e_51300 = (e_51300 + 1.0))) {
(void)({ const Value t107684 = P14_51291; ({ const Value t107685[] = {listed({listed({add(a2_51292, Value(((num(w_51294) * e_51300) / num(n3_51297)))), add(b_51293, h4_51296)}), listed({add(a2_51292, Value(((num(w_51294) * (e_51300 + 1.0)) / num(n3_51297)))), add(b_51293, h4_51296)}), listed({Value(({ double t107687 = (num(a2_51292) - num(d_51295)); (t107687 + (({ Value t107686 = add(w_51294, Value((2.0 * num(d_51295)))); (num(t107686) * (e_51300 + 1.0)); }) / num(n3_51297))); })), b_51293}), listed({Value(({ double t107689 = (num(a2_51292) - num(d_51295)); (t107689 + (({ Value t107688 = add(w_51294, Value((2.0 * num(d_51295)))); (num(t107688) * e_51300); }) / num(n3_51297))); })), b_51293})}), (truthy(double(i32(e_51300) & i32(1.0))) ? q1_51298 : q2_51299), Value(false)}; invoke(t107684, NM(245), SITE(70970), t107685, uint32_t(3)); }); });
} }
return undefined;
}
// scots 18609
Value w7669(const Call& c) { (void)c;     Value set7_51793 = c[0]; Value h4_51794 = c[1]; 
return ({ const Value t109070[] = {Value(6.0), Value(function(w7670, "", 1, {h4_51794}, 2))}; call(set7_51793, undefined, t109070, uint32_t(2)); });
}
// function 18609
Value w7670(const Call& c) { (void)c;   const Value h4_51794 = c.fn->held_()[0];  Value s2_51795 = c[0]; 
Value m3_51796 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51797 = (4.0 + double(i32((num(({ const Value t109071[] = {s2_51795, Value(1.0)}; call(h4_51794, undefined, t109071, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51798 = 0.0;
for (; (i_51798 < n3_51797); (i_51798 = (i_51798 + 1.0))) {
{
double y_51799 = (0.56 + ((0.38 * i_51798) / (n3_51797 - 1.0))); double w_51800 = ({ double t109074 = (0.25 - ((0.15 * i_51798) / n3_51797)); (t109074 * (0.75 + (0.5 * num(({ const Value t109073[] = {s2_51795, Value(i_51798), Value(2.0)}; call(h4_51794, undefined, t109073, uint32_t(3)); }))))); }); double x_51801 = ({ double t109076 = ((num(({ const Value t109075[] = {s2_51795, Value(i_51798), Value(3.0)}; call(h4_51794, undefined, t109075, uint32_t(3)); })) - 0.5) * 0.2); (t109076 * (1.0 - (i_51798 / n3_51797))); }); Value l_51802 = Value(array());
{ double e_51803 = 0.0;
for (; (e_51803 < 14.0); (e_51803 = (e_51803 + 1.0))) {
{
double a2_51804 = (((e_51803 / 14.0) * M_PI) * 2.0); double r_51805 = (0.82 + (0.3 * num(({ const Value t109078[] = {s2_51795, Value(({ double t109079 = (i_51798 * 20.0); (t109079 + e_51803); }))}; call(h4_51794, undefined, t109078, uint32_t(2)); }))));
(void)({ const Value t109080 = l_51802; ({ const Value t109081[] = {listed({Value((x_51801 + ((std::cos(a2_51804) * w_51800) * r_51805))), Value((y_51799 + (((std::sin(a2_51804) * 0.09) * r_51805) * ((std::sin(a2_51804) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109080, NM(2), SITE(71806), t109081, uint32_t(1)); }); });
}
} }
(void)({ const Value t109082 = m3_51796; ({ const Value t109083[] = {l_51802}; invoke(t109082, NM(2), SITE(71807), t109083, uint32_t(1)); }); });
}
} }
return ({ const Value t109084 = global(NM(50), SITE(71808)); ({ const Value t109085[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51796})}; invoke(t109084, NM(427), SITE(71809), t109085, uint32_t(2)); }); });
}
// classOf 20780
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value o_51960 = c[0]; 
return ({ const Value t109325 = ({ Value t109324 = G.CLASS_742; element(t109324, get(o_51960, NM(135), SITE(71931))); }); truthy(t109325) ? t109325 : (less(get(o_51960, NM(58), SITE(71933)), Value(9.0), 1) ? TX(1285) : (less(get(o_51960, NM(58), SITE(71932)), Value(2.6), 0) ? TX(1226) : TX(2525))); });
}
// solve 21838
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52420 = c[0]; Value dt_52421 = c[1]; Value st4_52422 = c[2]; Value s2_52423 = c[3]; Value v_52424 = c[4]; 
Value T4_52425 = get(self, NM(830), SITE(73365)); Value l_52426 = get(T4_52425, NM(183), SITE(73366)); bool me_52427 = equal(M7_52420, T4_52425); Value dir_52428 = get(M7_52420, NM(114), SITE(73367)); Value sm_52429 = get(M7_52420, NM(77), SITE(73368)); double vm_52430 = Jmax(0.0, num(get(M7_52420, NM(167), SITE(73369)))); Value all6_52431 = (me_52427 ? l_52426 : ({ Arr* t110647 = array(2); spread(t110647, l_52426); t110647->push(T4_52425); Value{t110647}; }));
Value E2_52432 = null; double tm_52433 = 99.0;
Value foes_52434 = Value(array());
for (Walk t110648(all6_52431); t110648.next();) { Value o_52444 = t110648.now();
{
if (truthy(({ const Value t110652 = ({ const bool t110649 = (equal(o_52444, M7_52420) || equal(get(o_52444, NM(114), SITE(73370)), dir_52428)); t110649 ? Value(t110649) : get(o_52444, NM(523), SITE(73371)); }); truthy(t110652) ? t110652 : ({ const bool t110651 = equal(o_52444, T4_52425); !t110651 ? Value(t110651) : ({ const Value t110650 = get(st4_52422, NM(854), SITE(73372)); truthy(t110650) ? t110650 : Value((less(get(T4_52425, NM(924), SITE(73373)), Value((-0.9)), 0) && less(v_52424, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110653 = self; ({ const Value t110654[] = {o_52444}; invoke(t110653, NM(519), SITE(73374), t110654, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52444, NM(167), SITE(73375)), Value(1.0), 1))) {
continue;
}
double d_52445 = ({ double t110656 = ((num(get(o_52444, NM(77), SITE(73376))) - num(sm_52429)) * num(dir_52428)); (t110656 - (num(({ Value t110655 = get(o_52444, NM(58), SITE(73377)); add(t110655, get(M7_52420, NM(58), SITE(73378))); })) / 2.0)); });
if ((d_52445 < ((-num(({ Value t110657 = get(o_52444, NM(58), SITE(73379)); add(t110657, get(M7_52420, NM(58), SITE(73380))); }))) - 1.0))) {
continue;
}
double t_52446 = (d_52445 / Jmax(2.0, (vm_52430 + Jmax(0.0, num(get(o_52444, NM(167), SITE(73381)))))));
(void)({ const Value t110658 = foes_52434; ({ const Value t110659[] = {listed({o_52444, Value(t_52446)})}; invoke(t110658, NM(2), SITE(73382), t110659, uint32_t(1)); }); });
if ((t_52446 < tm_52433)) {
{
(void)(tm_52433 = t_52446);
(void)(E2_52432 = o_52444);
}
}
}
}
if ((!truthy(E2_52432) || (tm_52433 > 3.6))) {
return undefined;
}

Value by3_52436 = null; Value soon2_52437 = null; Value ahead3_52438 = null;
double ma_52439 = Jmax(0.0, tm_52433);
for (Walk t110660(all6_52431); t110660.next();) { Value o_52448 = t110660.now();
{
if (truthy(({ const Value t110665 = ({ const Value t110662 = ({ const bool t110661 = (equal(o_52448, M7_52420) || !equal(get(o_52448, NM(114), SITE(73383)), dir_52428)); t110661 ? Value(t110661) : get(o_52448, NM(523), SITE(73384)); }); truthy(t110662) ? t110662 : Value(((equal(o_52448, T4_52425) && less(get(T4_52425, NM(924), SITE(73385)), Value((-0.9)), 0)) && less(v_52424, Value(2.0), 0))); }); truthy(t110665) ? t110665 : Value(less(({ const Value t110663 = self; ({ const Value t110664[] = {o_52448}; invoke(t110663, NM(519), SITE(73386), t110664, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52449 = ((num(get(o_52448, NM(77), SITE(73387))) - num(sm_52429)) * num(dir_52428)); double rel_52450 = (Jmax(0.0, num(get(o_52448, NM(167), SITE(73388)))) - vm_52430);
if ((std::fabs(d_52449) < (f7842(o_52448, M7_52420) + 1.2))) {
(void)(by3_52436 = o_52448);
} else {
if (((d_52449 > 0.0) && (!truthy(ahead3_52438) || (d_52449 < ((num(get(ahead3_52438, NM(77), SITE(73389))) - num(sm_52429)) * num(dir_52428)))))) {
(void)(ahead3_52438 = o_52448);
}
}
if (((std::fabs((d_52449 + (rel_52450 * ma_52439))) < (f7842(o_52448, M7_52420) + 2.4)) || ((d_52449 > 0.0) && ((d_52449 + (rel_52450 * ma_52439)) < f7842(o_52448, M7_52420))))) {
(void)(soon2_52437 = o_52448);
}
}
}
if (!equal(E2_52432, T4_52425)) {
{
Value f3_52451 = (me_52427 ? ({ const Value t110666 = T4_52425; ({ const Value t110667[] = {E2_52432, Value(tm_52433)}; invoke(t110666, NM(2741), SITE(73390), t110667, uint32_t(2)); }); }) : Value((tm_52433 < 2.4)));
(void)({ Value t110671 = E2_52432; ({ const double t110670 = ({ Value t110669 = ({ const Value t110668 = get(E2_52432, NM(204), SITE(73391)); truthy(t110668) ? t110668 : Value(0.0); }); Jmax(num(t110669), (truthy(f3_52451) ? 0.12 : 0.0)); }); set(t110671, NM(204), Value(t110670), SITE(73392)); t110670; }); });
if (truthy(({ const bool t110672 = me_52427; !t110672 ? Value(t110672) : f3_52451; }))) {
(void)({ const bool t110673 = true; set(E2_52432, NM(1403), Value(t110673), SITE(73393)); t110673; });
}
}
}
bool clear2_52440 = (!truthy(by3_52436) && !truthy(soon2_52437)); Value B12_52441 = ({ const Value t110674 = by3_52436; truthy(t110674) ? t110674 : soon2_52437; }); double tail3_52442 = (truthy(B12_52441) ? ({ double t110676 = ({ double t110675 = (f7842(B12_52441, M7_52420) + 1.6); (t110675 + ((num(get(B12_52441, NM(77), SITE(73394))) - num(sm_52429)) * num(dir_52428))); }); (t110676 / Jmax(0.5, (vm_52430 - Jmax(0.0, num(get(B12_52441, NM(167), SITE(73395))))))); }) : 0.0);
if (clear2_52440) {
{
if (((tm_52433 < 3.4) || (me_52427 && less(get(T4_52425, NM(1462), SITE(73396)), Value(0.3), 0)))) {
{
if (({ double t110679 = tm_52433; (t110679 < (me_52427 ? 2.6 : Jmax(2.6, num(add(({ const Value t110677 = self; ({ const Value t110678[] = {M7_52420, Value(0.0)}; invoke(t110677, NM(2520), SITE(73397), t110678, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110680 = self; ({ const Value t110681[] = {M7_52420, Value(tm_52433)}; invoke(t110680, NM(533), SITE(73398), t110681, uint32_t(2)); }); });
}
}
}
if ((tm_52433 < (me_52427 ? 1.3 : 1.9))) {
(void)({ const Value t110682 = self; ({ const Value t110683[] = {E2_52432, Value(tm_52433)}; invoke(t110682, NM(344), SITE(73399), t110683, uint32_t(2)); }); });
}
(void)({ const Value t110684 = self; ({ const Value t110685[] = {M7_52420, E2_52432, Value(tm_52433), st4_52422}; invoke(t110684, NM(787), SITE(73400), t110685, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110686 = self; ({ const Value t110687[] = {M7_52420, E2_52432, Value(tm_52433), st4_52422}; invoke(t110686, NM(787), SITE(73401), t110687, uint32_t(4)); }); });
if (truthy(({ const Value t110688 = B12_52441; !truthy(t110688) ? t110688 : Value(((tail3_52442 + 0.55) < tm_52433)); }))) {
return undefined;
}
if (truthy(({ const Value t110694 = ({ const Value t110690 = ({ const Value t110689 = B12_52441; !truthy(t110689) ? t110689 : Value(!equal(B12_52441, T4_52425)); }); !truthy(t110690) ? t110690 : Value(equal(get(B12_52441, NM(114), SITE(73402)), dir_52428)); }); !truthy(t110694) ? t110694 : Value(({ double t110693 = tm_52433; less(Value(t110693), add(({ const Value t110691 = self; ({ const Value t110692[] = {B12_52441, Value(G.OUT_777)}; invoke(t110691, NM(2520), SITE(73403), t110692, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110695 = self; ({ const Value t110696[] = {B12_52441, Value(G.OUT_777), Value(0.3), Value(true)}; invoke(t110695, NM(1993), SITE(73404), t110696, uint32_t(4)); }); });
}
if ((tm_52433 > 1.75)) {
return undefined;
}
Value q2_52443 = get(self, NM(1700), SITE(73405));
if (((!truthy(q2_52443) || !equal(get(q2_52443, NM(1302), SITE(73406)), M7_52420)) || ({ Value t110697 = get(q2_52443, NM(426), SITE(73407)); !equal(t110697, E2_52432); }))) {
{
if (((me_52427 || equal(E2_52432, T4_52425)) || equal(B12_52441, T4_52425))) {
({ const Value t110698 = get(self, NM(2277), SITE(73408)); const Value t110700 = get(t110698, NM(1700), SITE(73409)); const double t110701 = (num(t110700) + 1.0); set(t110698, NM(1700), Value(t110701), SITE(73410)); t110701; });
}
(void)(q2_52443 = ({ const Value t110704 = made(SHAPE(1330), {M7_52420, E2_52432, B12_52441, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110702 = self; invoke(t110702, NM(1269), SITE(73411), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110703 = self; invoke(t110703, NM(1269), SITE(73412), nullptr, uint32_t(0)); })))))}); set(self, NM(1700), t110704, SITE(73413)); t110704; }));
}
} else {
(void)({ Value t110706 = q2_52443; ({ const double t110705 = Jmax(num(get(q2_52443, NM(122), SITE(73414))), 0.6); set(t110706, NM(122), Value(t110705), SITE(73415)); t110705; }); });
}
(void)({ const Value t110707 = self; ({ const Value t110708[] = {M7_52420, Value(G.LEFT_776), Value(0.3), Value(true)}; invoke(t110707, NM(1993), SITE(73416), t110708, uint32_t(4)); }); });
(void)({ const Value t110709 = self; ({ const Value t110710[] = {B12_52441, Value(G.OUT_777), get(q2_52443, NM(96), SITE(73417)), Value(true)}; invoke(t110709, NM(1993), SITE(73418), t110710, uint32_t(4)); }); });
for (Walk t110711(foes_52434); t110711.next();) { const Value t110712 = listOf(t110711.now()); Value o_52452 = element(t110712, 0.0); Value t_52453 = element(t110712, 1.0);
if (less(t_52453, Value(Jmax(1.75, num((equal(o_52452, T4_52425) ? Value(0.0) : add(({ const Value t110713 = self; ({ const Value t110714[] = {o_52452, Value(G.OUT_777)}; invoke(t110713, NM(2520), SITE(73419), t110714, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110715 = self; ({ const Value t110716[] = {o_52452, Value(G.OUT_777), get(q2_52443, NM(216), SITE(73420)), Value(true)}; invoke(t110715, NM(1993), SITE(73421), t110716, uint32_t(4)); }); });
}
}
if ((!equal(B12_52441, T4_52425) && less(get(B12_52441, NM(167), SITE(73422)), Value((vm_52430 - 4.0)), 1))) {
(void)({ const double t110718 = Jmax(num(({ const Value t110717 = get(B12_52441, NM(1919), SITE(73423)); truthy(t110717) ? t110717 : Value(0.0); })), 0.2); set(B12_52441, NM(1919), Value(t110718), SITE(73424)); t110718; });
}
if (!equal(E2_52432, T4_52425)) {
(void)({ Value t110721 = E2_52432; ({ const double t110720 = Jmax(num(({ const Value t110719 = get(E2_52432, NM(1919), SITE(73425)); truthy(t110719) ? t110719 : Value(0.0); })), 0.4); set(t110721, NM(1919), Value(t110720), SITE(73426)); t110720; }); });
}
return undefined;
}
// ours 22185
Value w7867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52539 = c[0]; 
Value T4_52540 = get(self, NM(830), SITE(73716)); Value H6_52541 = get(T4_52540, NM(552), SITE(73717));
if (truthy(get(H6_52541, NM(101), SITE(73718)))) {
{
Value a2_52542 = get(H6_52541, NM(1432), SITE(73719));
return Value(({ double t110978 = (-G.LANE2_790); (t110978 * num(element(a2_52542, ({ double t110977 = (num(lengthOf(a2_52542, SITE(73720))) - 1.0); Jmin(t110977, Jmax(0.0, Jround((num(t_52539) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t110979[] = {get(T4_52540, NM(467), SITE(73721)), ({ Value t110981 = get(T4_52540, NM(924), SITE(73722)); add(t110981, ({ const Value t110980[] = {Value((num(get(T4_52540, NM(1461), SITE(73723))) * num(t_52539))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t110980, uint32_t(3)); })); })}; call(G.oursAt_236, undefined, t110979, uint32_t(2)); }))));
}
// word 22698
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52846 = c[0]; Value t111637 = c[1]; if (t111637.undef()) t111637 = TX(9); Value right_52847 = t111637; 
if (((({ Value t111638 = get(self, NM(1186), SITE(74343)); !equal(t111638, ({ 0.0; undefined; })); }) && (({ Value t111639 = get(get(self, NM(830), SITE(74344)), NM(123), SITE(74345)); (num(t111639) - num(get(self, NM(1186), SITE(74346)))); }) < 2.0)) && ({ Value t111640 = get(get(self, NM(830), SITE(74347)), NM(123), SITE(74348)); less(t111640, get(self, NM(1186), SITE(74349)), 3); }))) {
return listed({TX(6669), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74350)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74351)))) {
return listed({glue({TX(6670)}), TX(2754)});
}
if ((!equal(get(self, NM(576), SITE(74352)), null) && less(get(self, NM(576), SITE(74353)), Value(0.0), 1))) {
return listed({glue({TX(6671), ({ const Value t111641[] = {get(self, NM(576), SITE(74354))}; call(far7_52846, undefined, t111641, uint32_t(1)); }), TX(6672), (truthy(right_52847) ? glue({TX(3320), right_52847}) : TX(6673))}), (equal(get(self, NM(135), SITE(74355)), null) ? TX(4967) : TX(2754))});
}
return null;
}
// stretch 24862
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53726 = c[0]; 
double a2_53727 = ({ Value t114544 = ({ const Value t114542[] = {t_53726, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114542, uint32_t(3)); }); (num(t114544) * (1.0 - num(({ const Value t114543[] = {t_53726, Value(2.6), Value(3.4)}; call(G.ease2_854, undefined, t114543, uint32_t(3)); })))); });
return made(SHAPE(1369), {Value(((-0.12) * a2_53727)), ({ const Value t114545[] = {G.D2_857, listed({Value(0.1), Value(0.54)}), Value(a2_53727)}; call(G.mid2_856, undefined, t114545, uint32_t(3)); }), ({ const Value t114546[] = {G.E_858, listed({Value((-0.08)), Value(0.54)}), Value(a2_53727)}; call(G.mid2_856, undefined, t114546, uint32_t(3)); }), Value(((-0.25) * a2_53727)), Value((0.03 * a2_53727))});
}
// kneel 24877
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53735 = c[0]; 
return made(SHAPE(1374), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114556[] = {Value((num(t_53735) * 6.0))}; call(G.sin2_844, undefined, t114556, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114557[] = {Value((num(t_53735) * 6.0))}; call(G.cos2_845, undefined, t114557, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// lotus 24901
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53750 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114576[] = {t_53750}; call(G.sin2_844, undefined, t114576, uint32_t(1)); }))))});
}
// shiver 25010
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53826 = c[0]; 
return made(SHAPE(1400), {listed({Value((0.18 + (0.012 * num(({ const Value t114711[] = {Value((num(t_53826) * 40.0))}; call(G.sin2_844, undefined, t114711, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114712[] = {Value((num(t_53826) * 37.0))}; call(G.sin2_844, undefined, t114712, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114713[] = {Value((num(t_53826) * 43.0))}; call(G.sin2_844, undefined, t114713, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114714[] = {({ const Value t114715[] = {Value((num(t_53826) * 5.0))}; call(G.sin2_844, undefined, t114715, uint32_t(1)); })}; call(G.abs_846, undefined, t114714, uint32_t(1)); })))), Value(0.14)});
}
// constructor 29456
Value w8288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115729 = get(G.STOP_672, NM(854), SITE(78243)); set(self, NM(853), t115729, SITE(78244)); t115729; });
(void)({ const double t115730 = 0.0; set(self, NM(602), Value(t115730), SITE(78245)); t115730; });
(void)({ const Value t115731 = TX(6695); set(self, NM(519), t115731, SITE(78246)); t115731; });
(void)({ const double t115732 = 0.0; set(self, NM(1200), Value(t115732), SITE(78247)); t115732; });
(void)({ const double t115733 = 0.0; set(self, NM(95), Value(t115733), SITE(78248)); t115733; });
return self;
}
// function 35804
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55132 = c[0]; 
Value a2_55133 = ({ const Value t119054 = S37_55132; ({ const Value t119055[] = {TX(684), TX(687)}; invoke(t119054, NM(920), SITE(80966), t119055, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119056 = a2_55133; ({ const Value t119057[] = {get(S37_55132, NM(7), SITE(80967)), get(S37_55132, NM(108), SITE(80968))}; invoke(t119056, NM(918), SITE(80969), t119057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119058 = a2_55133; ({ const Value t119059[] = {TX(920), ({ const Value t119060 = S37_55132; ({ const Value t119061[] = {Value(4.0), Value(7.0)}; invoke(t119060, NM(115), SITE(80970), t119061, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119058, NM(922), SITE(80971), t119059, uint32_t(3)); }); })});
if (truthy(({ const Value t119062 = S37_55132; ({ const Value t119063[] = {Value(0.12)}; invoke(t119062, NM(221), SITE(80972), t119063, uint32_t(1)); }); }))) {
{
(void)({ const Value t119064 = S37_55132; ({ const Value t119065[] = {TX(791), Value((-18.0)), a2_55133}; invoke(t119064, NM(902), SITE(80973), t119065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119066 = a2_55133; ({ const Value t119067[] = {TX(791), Value(4.0)}; invoke(t119066, NM(922), SITE(80974), t119067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119068 = a2_55133; ({ const Value t119069[] = {TX(973), Value(5.0)}; invoke(t119068, NM(922), SITE(80975), t119069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119070 = a2_55133; ({ const Value t119071[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119070, NM(922), SITE(80976), t119071, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119072 = a2_55133; ({ const Value t119073[] = {TX(792), Value(2.6)}; invoke(t119072, NM(922), SITE(80977), t119073, uint32_t(2)); }); })});
(void)({ const Value t119074 = S37_55132; ({ const Value t119075[] = {TX(694), get(a2_55133, NM(7), SITE(80978)), get(a2_55133, NM(108), SITE(80979)), Value(1.0)}; invoke(t119074, NM(933), SITE(80980), t119075, uint32_t(4)); }); });
if (truthy(({ const Value t119076 = S37_55132; ({ const Value t119077[] = {Value(0.3)}; invoke(t119076, NM(221), SITE(80981), t119077, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119078 = a2_55133; ({ const Value t119079[] = {Value(9.0)}; invoke(t119078, NM(360), SITE(80982), t119079, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119080 = a2_55133; ({ const Value t119081[] = {get(S37_55132, NM(7), SITE(80983)), get(S37_55132, NM(108), SITE(80984))}; invoke(t119080, NM(918), SITE(80985), t119081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119082 = a2_55133; ({ const Value t119083[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119082, NM(922), SITE(80986), t119083, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119084 = a2_55133; ({ const Value t119085[] = {TX(926), Value(2.0)}; invoke(t119084, NM(922), SITE(80987), t119085, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119086 = a2_55133; invoke(t119086, NM(924), SITE(80988), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35940
Value w8528(const Call& c) { (void)c;     Value a2_55170 = c[0]; 
return Value(({ const double t119372 = 1.0; set(a2_55170, NM(114), Value(t119372), SITE(81178)); t119372; }));
}
// z 37454
Value w8631(const Call& c) { (void)c;   const Value g_55499 = c.fn->held_()[0];   
return Value(f8629(g_55499));
}
// direct 37799
Value w8679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55640 = c[0]; 
Value N8_55641 = get(self, NM(494), SITE(82805)); Value R3_55642 = get(self, NM(1269), SITE(82806)); Value E2_55643 = get(self, NM(480), SITE(82807)); Value G16_55644 = get(self, NM(1399), SITE(82808)); double k_55646 = std::sqrt(num(E2_55643));
Value M7_55647 = get(self, NM(2041), SITE(82809));
if ((!truthy(M7_55647) || (({ const Value t121324 = M7_55647; const Value t121326 = get(t121324, NM(122), SITE(82810)); const double t121327 = (num(t121326) - num(dt_55640)); set(t121324, NM(122), Value(t121327), SITE(82811)); t121327; }) < 0.0))) {
(void)(M7_55647 = ({ const Value t121329 = (truthy(({ const Value t121328 = M7_55647; !truthy(t121328) ? t121328 : Value(!truthy(get(M7_55647, NM(760), SITE(82812)))); })) ? made(SHAPE(1469), {Value(true), Value((f8680(35.0, 100.0, R3_55642) / k_55646))}) : made(SHAPE(1470), {Value(false), Value((f8680(60.0, 150.0, R3_55642) * k_55646)), Value((less(E2_55643, Value(0.3), 0) ? 1.0 : ((less(E2_55643, Value(0.8), 1) && less(call(R3_55642, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2041), t121329, SITE(82813)); t121329; }));
}
{ double i_55653 = 1.0;
for (; (i_55653 < 4.0); (i_55653 = (i_55653 + 1.0))) {
(void)({ const Value t121331 = N8_55641; const Value t121332 = Value(i_55653); const Value t121333 = element(t121331, t121332); const double t121334 = (num(t121333) - (num(dt_55640) * (0.4 + (0.6 * num(E2_55643))))); put(t121331, t121332, Value(t121334)); t121334; });
} }
Value on13_55648 = ({ const Value t121335 = self; invoke(t121335, NM(2262), SITE(82814), nullptr, uint32_t(0)); }); bool full_55649 = (less(on13_55648, get(self, NM(596), SITE(82815)), 3) || ({ Value t121337 = ({ const Value t121336 = self; invoke(t121336, NM(1278), SITE(82816), nullptr, uint32_t(0)); }); less(t121337, Value((2.0 + (5.0 * num(E2_55643)))), 1); }));
(void)({ const Value t121338 = self; const Value t121340 = get(t121338, NM(303), SITE(82817)); const double t121341 = (num(t121340) - (num(dt_55640) * (truthy(on13_55648) ? 1.0 : 1.7))); set(t121338, NM(303), Value(t121341), SITE(82818)); t121341; });
(void)({ const double t121342 = (3.1 / Jpow(num(E2_55643), 0.8)); set(G16_55644, NM(948), Value(t121342), SITE(82819)); t121342; });
(void)({ const double t121343 = (less(E2_55643, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55644, NM(3), Value(t121343), SITE(82820)); t121343; });
(void)({ const bool t121344 = (full_55649 || less(get(self, NM(303), SITE(82821)), Value(0.0), 1)); set(G16_55644, NM(2378), Value(t121344), SITE(82822)); t121344; });
if (truthy(({ const Value t121345 = get(G16_55644, NM(2378), SITE(82823)); truthy(t121345) ? t121345 : get(G16_55644, NM(2710), SITE(82824)); }))) {
return undefined;
}
Value odd3_55650 = ({ const Value t121346 = get(self, NM(2848), SITE(82825)); ({ const Value t121347[] = {Value(function(w8681, "", 1, {}, 2))}; invoke(t121346, NM(55), SITE(82826), t121347, uint32_t(1)); }); });
{ double r_55655 = 3.0;
for (; (r_55655 >= 0.0); (r_55655 = (r_55655 - 1.0))) {
{
if (truthy(({ const Value t121351 = ({ const double t121349 = r_55655; !truthy(t121349) ? Value(t121349) : Value(less(element(N8_55641, r_55655), Value(0.0), 1)); }); truthy(t121351) ? t121351 : ({ const bool t121350 = (r_55655 > 1.0); !t121350 ? Value(t121350) : odd3_55650; }); }))) {
continue;
}
Value p_55656 = ({ const Value t121352 = self; ({ const Value t121353[] = {Value(r_55655)}; invoke(t121352, NM(919), SITE(82827), t121353, uint32_t(1)); }); });
if (!truthy(p_55656)) {
{
if (truthy(r_55655)) {
(void)({ const double t121354 = 6.0; put(N8_55641, Value(r_55655), Value(t121354)); t121354; });
}
continue;
}
}
if (truthy(r_55655)) {
(void)({ double t121357 = r_55655; ({ const Value t121356 = ({ Value t121355 = listed({Value(0.0), Value(f8680(110.0, 230.0, R3_55642)), Value(f8680(290.0, 560.0, R3_55642)), Value(f8680(760.0, 1300.0, R3_55642))}); element(t121355, r_55655); }); put(N8_55641, Value(t121357), t121356); t121356; }); });
}
(void)({ const double t121358 = ((truthy(get(M7_55647, NM(760), SITE(82828))) ? f8680(25.0, 65.0, R3_55642) : f8680(13.0, 40.0, R3_55642)) / k_55646); set(self, NM(303), Value(t121358), SITE(82829)); t121358; });
(void)({ const bool t121359 = true; set(G16_55644, NM(2378), Value(t121359), SITE(82830)); t121359; });
(void)({ const Value t121360 = self; ({ const Value t121361[] = {p_55656, get(p_55656, NM(826), SITE(82831))}; invoke(t121360, NM(890), SITE(82832), t121361, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121362 = 5.0; set(self, NM(303), Value(t121362), SITE(82833)); t121362; });
return undefined;
}
// ladder 38322
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56187 = c[0]; Value a2_56188 = c[1]; Value x_56189 = c[2]; Value y_56190 = c[3]; Value m3_56191 = c[4]; Value t_56192 = c[5]; 
Value P14_56193 = ({ const Value t122230[] = {K_56187, a2_56188, x_56189, y_56190, m3_56191}; call(G.pen2_1184, undefined, t122230, uint32_t(5)); }); Value q2_56194 = ({ const Value t122231[] = {TX(1058)}; call(t_56192, undefined, t122231, uint32_t(1)); });
(void)({ const Value t122232 = P14_56193; ({ const Value t122233[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56194, Value(0.05)}; invoke(t122232, NM(48), SITE(83449), t122233, uint32_t(3)); }); });
(void)({ const Value t122234 = P14_56193; ({ const Value t122235[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56194, Value(0.05)}; invoke(t122234, NM(48), SITE(83450), t122235, uint32_t(3)); }); });
{ double i_56195 = 1.0;
for (; (i_56195 < 10.0); (i_56195 = (i_56195 + 1.0))) {
(void)({ const Value t122237 = P14_56193; ({ const Value t122238[] = {listed({listed({Value(((-0.5) + (i_56195 * 0.06))), Value((i_56195 * 0.32))}), listed({Value(((-0.2) + (i_56195 * 0.055))), Value((i_56195 * 0.32))})}), q2_56194}; invoke(t122237, NM(48), SITE(83451), t122238, uint32_t(2)); }); });
} }
return undefined;
}
// function 44728
Value w8977(const Call& c) { (void)c;     Value h4_57132 = c[0]; 
return ({ const Value t124384 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124385[] = {Value(function(w8978, "", 1, {h4_57132}, 2))}; invoke(t124384, NM(16), SITE(84937), t124385, uint32_t(1)); }); });
}
// SIZE 46126
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1490;
}
// pan 46164
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1550;
}
// function 46504
Value w9158(const Call& c) { (void)c;   const Value area5_57367 = c.fn->held_()[0]; const Value rubble2_57456 = c.fn->held_()[1]; const Value out10_57358 = c.fn->held_()[2];  Value p_57523 = c[0]; 
return f9132(p_57523, rubble2_57456, made(SHAPE(196), {Value(1.4)}), out10_57358);
}
// function 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57602 = c.fn->held_()[0]; const Value near13_57607 = c.fn->held_()[1]; const Value far7_57608 = c.fn->held_()[2]; const Value dirt2_57609 = c.fn->held_()[3]; const Value area5_57605 = c.fn->held_()[4]; const Value j_57601 = c.fn->held_()[5];  Value h4_57623 = c[0]; Value i_57624 = c[1]; 
Value X_57625 = add(S03_57602, Value(({ Value t125342 = ({ const Value t125341[] = {Value(0.0)}; call(h4_57623, undefined, t125341, uint32_t(1)); }); (num(t125342) * G.CELL7_1338); }))); Value o_57626 = ({ Value t125346 = listed({add(({ const Value t125343[] = {X_57625}; call(near13_57607, undefined, t125343, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125344[] = {X_57625}; call(far7_57608, undefined, t125344, uint32_t(1)); })) - 0.6))}); element(t125346, double(i32((num(({ const Value t125345[] = {Value(1.0)}; call(h4_57623, undefined, t125345, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125347[] = {X_57625}; call(dirt2_57609, undefined, t125347, uint32_t(1)); }))) {
{ double e_57627 = 0.0;
for (; (e_57627 < 3.0); (e_57627 = (e_57627 + 1.0))) {
(void)({ const Value t125349[] = {({ const Value t125350 = self; ({ const Value t125351[] = {add(X_57625, Value(({ double t125353 = (e_57627 - 1.0); (t125353 * (0.5 + (1.2 * num(({ const Value t125352[] = {Value(2.0)}; call(h4_57623, undefined, t125352, uint32_t(1)); }))))); }))), add(o_57626, Value(((num(({ const Value t125354 = self; ({ const Value t125355[] = {Value(210.0), add(Value((num(j_57601) * 8.0)), i_57624), Value(e_57627)}; invoke(t125354, NM(182), SITE(85363), t125355, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125356 = self; ({ const Value t125357[] = {Value(211.0), add(Value((num(j_57601) * 8.0)), i_57624), Value(e_57627)}; invoke(t125356, NM(182), SITE(85364), t125357, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125359 = ({ double t125358 = (num(j_57601) * 64.0); (t125358 + (num(i_57624) * 4.0)); }); (t125359 + e_57627); }))}; invoke(t125350, NM(1794), SITE(85365), t125351, uint32_t(5)); }); }), Value((truthy(double(i32(e_57627) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57605, undefined, t125349, uint32_t(3)); });
} }
}
return undefined;
}
// cells 46682
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57703 = c[0]; Value seed2_57704 = c[1]; 
Value g_57705 = ({ const Value t125480[] = {Value(((num(P14_57703) * num(P14_57703)) * 2.0))}; construct(global(NM(510), SITE(85411)), t125480, uint32_t(1)); });
{ double i_57706 = 0.0;
for (; ({ double t125482 = i_57706; (t125482 < ((num(P14_57703) * num(P14_57703)) * 2.0)); }); (i_57706 = (i_57706 + 1.0))) {
(void)({ double t125485 = i_57706; ({ const Value t125484 = ({ const Value t125483[] = {seed2_57704, P14_57703, Value(i_57706)}; call(G.hash_224, undefined, t125483, uint32_t(3)); }); put(g_57705, Value(t125485), t125484); t125484; }); });
} }
return Value(function(w9194, "", 2, {P14_57703, g_57705}, 2));
}
// function 47289
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58253 = c.fn->held_()[0]; const Value s1_58254 = c.fn->held_()[1]; const double sa_58251 = num(c.fn->held_()[2]); const double ca_58250 = num(c.fn->held_()[3]); const Value k_58252 = c.fn->held_()[4]; const Value s2_58246 = c.fn->held_()[5]; const Value ph_58247 = c.fn->held_()[6]; const double feather2_58255 = num(c.fn->held_()[7]);  Value U2_58256 = c[0]; Value Z6_58257 = c[1]; Value lod_58258 = c[2]; 
Value m3_58259 = ({ const Value t126177[] = {add(Value((num(U2_58256) * 0.1)), s0_58253), add(Value((num(Z6_58257) * 0.1)), s1_58254)}; call(G.fb_1376, undefined, t126177, uint32_t(2)); }); Value m22_58260 = ({ const Value t126178[] = {add(Value((num(U2_58256) * 0.5)), s1_58254), add(Value((num(Z6_58257) * 0.3)), s0_58253)}; call(G.fb_1376, undefined, t126178, uint32_t(2)); }); double y_58261 = ({ double t126179 = (num(U2_58256) * sa_58251); (t126179 + (num(Z6_58257) * ca_58250)); }); double x_58262 = (({ double t126181 = ({ double t126180 = (num(U2_58256) * ca_58250); (t126180 - (num(Z6_58257) * sa_58251)); }); (t126181 + (0.07 * num(m3_58259))); }) * num(k_58252));
double q2_58263 = 0.0;
{ double j_58264 = (-1.0);
for (; (j_58264 < 2.0); (j_58264 = (j_58264 + 1.0))) {
{
double i_58265 = (std::floor(x_58262) + j_58264); Value on13_58266 = ({ const Value t126183[] = {s2_58246, Value(31.0), Value(i_58265)}; call(G.hash_224, undefined, t126183, uint32_t(3)); });
if (less(on13_58266, Value(0.1), 0)) {
continue;
}
double e_58267 = (((x_58262 - i_58265) - 0.5) - (0.3 * (num(({ const Value t126184[] = {s2_58246, Value(33.0), Value(i_58265)}; call(G.hash_224, undefined, t126184, uint32_t(3)); })) - 0.5))); double wd_58268 = (0.13 + (0.15 * num(({ const Value t126185[] = {s2_58246, Value(32.0), Value(i_58265)}; call(G.hash_224, undefined, t126185, uint32_t(3)); })))); Value sh3_58269 = ({ Value t126188 = ({ const Value t126186[] = {Value((((y_58261 * 0.15) + (num(on13_58266) * 7.7)) + (0.12 * e_58267))), Value(({ double t126187 = (num(on13_58266) * 3.3); (t126187 + (num(ph_58247) * 0.003)); }))}; call(G.fb_1376, undefined, t126186, uint32_t(2)); }); add(t126188, Value((0.35 * num(m22_58260)))); }); Value bar3_58270 = ({ const Value t126189[] = {Value((((y_58261 + ((feather2_58255 * e_58267) * 0.7)) * 0.95) + (num(on13_58266) * 5.0))), add(Value((x_58262 * 0.1)), s1_58254)}; call(G.fb_1376, undefined, t126189, uint32_t(2)); }); Value th2_58271 = ({ const Value t126190[] = {add(Value(((y_58261 + ((feather2_58255 * e_58267) * 1.2)) * 2.3)), on13_58266), add(Value((e_58267 * 0.3)), s0_58253)}; call(G.fb_1376, undefined, t126190, uint32_t(2)); }); double v_58272 = ((e_58267 + (0.1 * num(m22_58260))) / wd_58268);
(void)(q2_58263 = ({ double t126196 = q2_58263; (t126196 + ({ double t126195 = (std::exp((((-v_58272) * v_58272) * 1.1)) * num(({ const Value t126191[] = {sh3_58269, Value((-0.55)), Value(0.12)}; call(G.ease_223, undefined, t126191, uint32_t(3)); }))); (t126195 * num(({ const Value t126192[] = {Value(({ double t126194 = (0.62 + (num(({ const Value t126193[] = {Value(0.15), Value(0.85), lod_58258}; call(G.mix3_221, undefined, t126193, uint32_t(3)); })) * num(bar3_58270))); (t126194 + ((0.6 * num(th2_58271)) * num(lod_58258))); }))}; call(G.clamp4_220, undefined, t126192, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.5) * q2_58263)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// paint 49188
Value w9343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58704 = c[0]; Value z_58705 = c[1]; Value col_58706 = c[2]; Value t127684 = c[3]; if (t127684.undef()) t127684 = Value(1.0); Value a2_58707 = t127684; 
return ({ const Value t127685 = K_58704; ({ const Value t127686[] = {({ const Value t127687 = K_58704; ({ const Value t127688[] = {({ const Value t127689 = K_58704; ({ const Value t127690[] = {(less(z_58705, Value(52.0), 1) ? z_58705 : Value(0.0)), ({ const Value t127691 = get(K_58704, NM(171), SITE(86887)); ({ const Value t127692[] = {col_58706}; invoke(t127691, NM(267), SITE(86888), t127692, uint32_t(1)); }); })}; invoke(t127689, NM(284), SITE(86889), t127690, uint32_t(2)); }); }), get(get(K_58704, NM(171), SITE(86890)), NM(78), SITE(86891)), Value((0.3 * num(get(get(K_58704, NM(171), SITE(86892)), NM(203), SITE(86893)))))}; invoke(t127687, NM(234), SITE(86894), t127688, uint32_t(3)); }); }), a2_58707}; invoke(t127685, NM(233), SITE(86895), t127686, uint32_t(2)); }); });
}
// function 50034
Value w9411(const Call& c) { (void)c;   const double d_59087 = num(c.fn->held_()[0]); const double k_59088 = num(c.fn->held_()[1]); const double m3_59060 = num(c.fn->held_()[2]); const Value K_59050 = c.fn->held_()[3]; const Value q2_59051 = c.fn->held_()[4]; const Value time_59057 = c.fn->held_()[5]; const Value z_59059 = c.fn->held_()[6]; const double slim4_59066 = num(c.fn->held_()[7]); const double H6_59062 = num(c.fn->held_()[8]); const double tip2_59065 = num(c.fn->held_()[9]); const Value G16_59061 = c.fn->held_()[10];  Value h4_59089 = c[0]; 
return listed({({ Value t129085 = f9406(h4_59089, K_59050, q2_59051, time_59057, z_59059); add(t129085, Value((((d_59087 * k_59088) * f9408(h4_59089, q2_59051, slim4_59066, H6_59062, time_59057, tip2_59065)) * m3_59060))); }), f9407(h4_59089, K_59050, G16_59061, z_59059)});
}
// shape11 50080
Value f9414(double a2_59118, double b_59119, double al_59120, Value col_59121, Value c2_59052, double N8_59072, Value hs_59073, double m3_59060, Value K_59050, Value q2_59051, Value time_59057, Value z_59059, double slim4_59066, double H6_59062, double tip2_59065, Value G16_59061) { 
Value l_59122 = f9410((-1.0), a2_59118, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); Value r_59123 = f9410(1.0, b_59119, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)({ const Value t129137 = c2_59052; invoke(t129137, NM(159), SITE(88011), nullptr, uint32_t(0)); });
(void)({ const Value t129138 = l_59122; ({ const Value t129139[] = {Value(function(w9415, "", 2, {c2_59052}, 2))}; invoke(t129138, NM(21), SITE(88012), t129139, uint32_t(1)); }); });
{ double i_59126 = N8_59072;
for (; (i_59126 >= 0.0); (i_59126 = (i_59126 - 1.0))) {
(void)({ const Value t129141 = c2_59052; ({ const Value t129142[] = {element(element(r_59123, i_59126), 0.0), element(element(r_59123, i_59126), 1.0)}; invoke(t129141, NM(165), SITE(88013), t129142, uint32_t(2)); }); });
} }
(void)({ const Value t129143 = c2_59052; invoke(t129143, NM(164), SITE(88014), nullptr, uint32_t(0)); });
(void)({ const double t129144 = al_59120; set(c2_59052, NM(45), Value(t129144), SITE(88015)); t129144; });
(void)({ const Value t129145 = col_59121; set(c2_59052, NM(25), t129145, SITE(88016)); t129145; });
(void)({ const Value t129146 = c2_59052; invoke(t129146, NM(161), SITE(88017), nullptr, uint32_t(0)); });
return undefined;
}
// dress 50297
Value w9429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59221 = c[0]; Value X_59222 = c[1]; Value o_59223 = c[2]; 
return ({ const Value t129321 = get(self, NM(1041), SITE(88202)); ({ const Value t129322[] = {o_59223, X_59222, K_59221}; invoke(t129321, NM(1442), SITE(88203), t129322, uint32_t(3)); }); });
}
// function 51117
Value w9492(const Call& c) { (void)c;   const Value x_60031 = c.fn->held_()[0];  Value p_60032 = c[0]; Value i_60033 = c[1]; 
return (truthy(i_60033) ? ({ const Value t130680 = x_60031; ({ const Value t130681[] = {element(p_60032, 0.0), element(p_60032, 1.0)}; invoke(t130680, NM(165), SITE(89336), t130681, uint32_t(2)); }); }) : ({ const Value t130682 = x_60031; ({ const Value t130683[] = {element(p_60032, 0.0), element(p_60032, 1.0)}; invoke(t130682, NM(166), SITE(89337), t130683, uint32_t(2)); }); }));
}
// engadinvillage 59804
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_61748 = c[0]; Value i_61749 = c[1]; Value T4_61750 = c[2]; 
Value g_61751 = ({ const Value t134635 = K_61748; ({ const Value t134636[] = {Value(0.7), get(T4_61750, NM(235), SITE(91713))}; invoke(t134635, NM(30), SITE(91714), t134636, uint32_t(2)); }); }); Value P14_61752 = f126(K_61748, T4_61750, made(SHAPE(807), {g_61751})); double n3_61753 = (8.0 + double(i32((num(({ const Value t134637 = T4_61750; ({ const Value t134638[] = {Value(1.0)}; invoke(t134637, NM(126), SITE(91715), t134638, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61754 = 1.0;
for (; (q2_61754 >= 0.0); (q2_61754 = (q2_61754 - 1.0))) {
{
if (!truthy(q2_61754)) {
{
double a2_61755 = (10.0 * (num(({ const Value t134640 = T4_61750; ({ const Value t134641[] = {Value(6.0)}; invoke(t134640, NM(126), SITE(91716), t134641, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134642 = P14_61752; ({ const Value t134643[] = {Value((a2_61755 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134642, NM(151), SITE(91717), t134643, uint32_t(8)); }); });
(void)({ const Value t134644 = P14_61752; ({ const Value t134645[] = {Value((a2_61755 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61749, NM(106), SITE(91718)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134644, NM(254), SITE(91719), t134645, uint32_t(10)); }); });
(void)({ const Value t134646[] = {P14_61752, Value(a2_61755), Value(2.0), Value(24.0), Value(5.0), get(i_61749, NM(106), SITE(91720)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1773, undefined, t134646, uint32_t(8)); });
}
}
{ double e_61756 = 0.0;
for (; ({ double t134648 = e_61756; (t134648 < (n3_61753 - q2_61754)); }); (e_61756 = (e_61756 + 1.0))) {
{
double a2_61757 = ({ double t134653 = ({ double t134652 = ((e_61756 - (n3_61753 / 2.0)) * 17.0); (t134652 + (6.0 * num(({ const Value t134649 = T4_61750; ({ const Value t134650[] = {Value(2.0), Value(({ double t134651 = e_61756; (t134651 + (q2_61754 * 20.0)); }))}; invoke(t134649, NM(126), SITE(91721), t134650, uint32_t(2)); }); })))); }); (t134653 + (q2_61754 * 8.0)); }); double w_61758 = (13.0 + (4.0 * num(({ const Value t134654 = T4_61750; ({ const Value t134655[] = {Value(3.0), Value(({ double t134656 = e_61756; (t134656 + (q2_61754 * 9.0)); }))}; invoke(t134654, NM(126), SITE(91722), t134655, uint32_t(2)); }); })))); double h4_61759 = (8.0 + (2.6 * num(({ const Value t134657 = T4_61750; ({ const Value t134658[] = {Value(4.0), Value(({ double t134659 = e_61756; (t134659 + (q2_61754 * 7.0)); }))}; invoke(t134657, NM(126), SITE(91723), t134658, uint32_t(2)); }); })))); Value wall4_61760 = ({ Value t134663 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134663, double(i32((num(({ const Value t134660 = T4_61750; ({ const Value t134661[] = {Value(5.0), Value(({ double t134662 = e_61756; (t134662 + (q2_61754 * 5.0)); }))}; invoke(t134660, NM(126), SITE(91724), t134661, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134664 = P14_61752; ({ const Value t134665[] = {listed({listed({Value(a2_61757), Value(((q2_61754 * 4.0) - 1.0))}), listed({Value(a2_61757), Value(((q2_61754 * 4.0) + h4_61759))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)))}), listed({Value((a2_61757 + w_61758)), Value(((q2_61754 * 4.0) + h4_61759))}), listed({Value((a2_61757 + w_61758)), Value(((q2_61754 * 4.0) - 1.0))})}), wall4_61760}; invoke(t134664, NM(245), SITE(91725), t134665, uint32_t(2)); }); });
(void)({ const Value t134666 = P14_61752; ({ const Value t134667[] = {listed({listed({Value((a2_61757 - 0.8)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value(((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)) + 0.4))}), listed({Value(((a2_61757 + w_61758) + 0.8)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value(((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)) - 0.5))})}), ({ const Value t134668 = P14_61752; ({ const Value t134669[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134668, NM(249), SITE(91726), t134669, uint32_t(1)); }); })}; invoke(t134666, NM(245), SITE(91727), t134667, uint32_t(2)); }); });
(void)({ const Value t134670 = P14_61752; ({ const Value t134671[] = {Value((a2_61757 + 2.0)), Value(((q2_61754 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61758 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134673 = ({ Value t134672 = get(i_61749, NM(106), SITE(91728)); add(t134672, Value(e_61756)); }); add(t134673, Value((q2_61754 * 30.0))); })}; invoke(t134670, NM(254), SITE(91729), t134671, uint32_t(9)); }); });
if (!truthy(q2_61754)) {
(void)({ const Value t134674 = P14_61752; ({ const Value t134675[] = {listed({listed({Value(((a2_61757 + (w_61758 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61757 + (w_61758 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61757 + (w_61758 * 0.33))), Value(2.4)}), listed({Value(((a2_61757 + (w_61758 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61757 + (w_61758 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134674, NM(245), SITE(91730), t134675, uint32_t(3)); }); });
}
if (less(get(P14_61752, NM(235), SITE(91731)), Value(1.4), 1)) {
(void)({ const Value t134676 = P14_61752; ({ const Value t134677[] = {listed({listed({listed({Value((a2_61757 + 0.5)), Value((q2_61754 * 4.0))}), listed({Value((a2_61757 + 0.5)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))})}), listed({listed({Value(((a2_61757 + w_61758) - 0.5)), Value((q2_61754 * 4.0))}), listed({Value(((a2_61757 + w_61758) - 0.5)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134676, NM(246), SITE(91732), t134677, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// over6 60577
Value w9939(const Call& c) { (void)c;     Value first3_62253 = c[0]; 
return Value(function(w9940, "", 9, {first3_62253}, 2));
}
// ashore 60851
Value w9967(const Call& c) { (void)c;     Value f3_62392 = c[0]; 
return ({ const Value t136199 = global(NM(50), SITE(92711)); ({ const Value t136200[] = {Value(function(w9968, "", 3, {f3_62392}, 2)), made(SHAPE(845), {f3_62392})}; invoke(t136199, NM(427), SITE(92712), t136200, uint32_t(2)); }); });
}
// gelato 61194
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K_62499 = c[0]; Value q2_62500 = c[1]; Value T4_62501 = c[2]; 
if ((!truthy(({ const Value t136333[] = {K_62499}; call(G.warm6_1854, undefined, t136333, uint32_t(1)); })) || less(get(get(K_62499, NM(120), SITE(92825)), NM(103), SITE(92826)), Value(0.3), 1))) {
return undefined;
}
Value P14_62502 = f126(K_62499, T4_62501, undefined);
(void)({ const Value t136334[] = {P14_62502, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1859, undefined, t136334, uint32_t(6)); });
for (Walk t136335(listed({Value((-0.8)), Value(0.8)})); t136335.next();) { Value a2_62503 = t136335.now();
(void)({ const Value t136336 = P14_62502; ({ const Value t136337[] = {a2_62503, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136336, NM(231), SITE(92827), t136337, uint32_t(4)); }); });
}
(void)({ const Value t136338[] = {P14_62502, TX(7357), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1862, undefined, t136338, uint32_t(6)); });
if (truthy(({ const Value t136339[] = {K_62499}; call(G.out4_1853, undefined, t136339, uint32_t(1)); }))) {
{
(void)({ const Value t136340[] = {K_62499, q2_62500, Value((-2.0)), made(SHAPE(1597), {Value(1.0), TX(2097)})}; call(G.one3_1856, undefined, t136340, uint32_t(4)); });
{ double e_62504 = 0.0;
for (; (e_62504 < 4.0); (e_62504 = (e_62504 + 1.0))) {
(void)({ const Value t136342 = K_62499; ({ const Value t136343[] = {({ Value t136344 = add(get(q2_62500, NM(77), SITE(92828)), Value(2.2)); add(t136344, Value((e_62504 * 0.95))); }), get(q2_62500, NM(108), SITE(92829)), (truthy(double(i32(e_62504) & i32(1.0))) ? ({ const Value t136345[] = {K_62499, ({ Value t136346 = get(q2_62500, NM(110), SITE(92830)); add(t136346, Value(e_62504)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136345, uint32_t(3)); }) : ({ Obj* t136347 = object(3); copyInto(t136347, ({ const Value t136348 = K_62499; ({ const Value t136349[] = {({ Value t136350 = get(q2_62500, NM(110), SITE(92831)); add(t136350, Value(e_62504)); })}; invoke(t136348, NM(353), SITE(92832), t136349, uint32_t(1)); }); })); t136347->put(NM(114), Value((-1.0))); t136347->put(NM(57), ((e_62504 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136347}; }))}; invoke(t136342, NM(125), SITE(92833), t136343, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// larch 61899
Value w10072(const Call& c) { (void)c;     Value set7_62791 = c[0]; Value h4_62792 = c[1]; Value S37_62793 = c[2]; 
return get(S37_62793, NM(367), SITE(93193));
}
// yucca 62250
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137415[] = {Value(5.0), G.yucca_1903}; call(G.set3_1894, undefined, t137415, uint32_t(2)); });
}
// day4 64717
Value w10318(const Call& c) { (void)c;     Value e_64042 = c[0]; 
return Value(less(get(e_64042, NM(203), SITE(95172)), Value(0.6), 0));
}
// species 65035
Value w10338(const Call& c) { (void)c;     Value r_64073 = c[0]; 
return (less(r_64073, Value(0.74), 0) ? listed({TX(7722), Value(17.0), Value(34.0)}) : (less(r_64073, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// dip 65241
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value z_64089 = c[0]; 
return Value((232.0 * num(({ const Value t140236[] = {z_64089, Value(5000.0), Value(14500.0)}; call(G.ease_223, undefined, t140236, uint32_t(3)); }))));
}
// hotspring 67121
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_65095 = c[0]; Value i_65096 = c[1]; Value T4_65097 = c[2]; 
Value P14_65098 = ({ const Value t142930[] = {K_65095, T4_65097}; call(G.kit3_2039, undefined, t142930, uint32_t(2)); });
(void)({ const Value t142931 = P14_65098; ({ const Value t142932[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142933 = K_65095; ({ const Value t142934[] = {({ const Value t142935 = K_65095; ({ const Value t142936[] = {get(get(K_65095, NM(171), SITE(96791)), NM(274), SITE(96792)), ({ const Value t142937 = get(K_65095, NM(171), SITE(96793)); ({ const Value t142938[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142937, NM(267), SITE(96794), t142938, uint32_t(1)); }); }), Value(0.5)}; invoke(t142935, NM(234), SITE(96795), t142936, uint32_t(3)); }); })}; invoke(t142933, NM(233), SITE(96796), t142934, uint32_t(1)); }); }), Value(false)}; invoke(t142931, NM(245), SITE(96797), t142932, uint32_t(3)); }); });
(void)({ const Value t142939 = P14_65098; ({ const Value t142940[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142939, NM(82), SITE(96798), t142940, uint32_t(5)); }); });
(void)({ const Value t142941 = P14_65098; ({ const Value t142942[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142941, NM(246), SITE(96799), t142942, uint32_t(3)); }); });
(void)({ const Value t142943 = P14_65098; ({ const Value t142944[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t142943, NM(246), SITE(96800), t142944, uint32_t(3)); }); });
if (less(get(get(K_65095, NM(171), SITE(96801)), NM(352), SITE(96802)), Value((-9.0)), 1)) {
for (Walk t142945(listed({listed({Value((-2.4)), TX(7405)}), listed({Value(0.4), TX(7406)}), listed({Value(2.6), null})})); t142945.next();) { const Value t142946 = listOf(t142945.now()); Value a2_65099 = element(t142946, 0.0); Value h4_65100 = element(t142946, 1.0);
{
(void)({ const Value t142947 = P14_65098; ({ const Value t142948[] = {Value((num(a2_65099) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t142947, NM(82), SITE(96803), t142948, uint32_t(6)); }); });
(void)({ const Value t142949 = P14_65098; ({ const Value t142950[] = {a2_65099, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t142949, NM(231), SITE(96804), t142950, uint32_t(4)); }); });
if (truthy(h4_65100)) {
(void)({ const Value t142951 = P14_65098; ({ const Value t142952[] = {listed({listed({Value((num(a2_65099) - 0.42)), Value(1.78)}), listed({add(a2_65099, Value(0.42)), Value(1.78)}), listed({add(a2_65099, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65099) - 0.2)), Value(2.02)})}), ({ const Value t142953 = K_65095; ({ const Value t142954[] = {h4_65100}; invoke(t142953, NM(1473), SITE(96805), t142954, uint32_t(1)); }); })}; invoke(t142951, NM(245), SITE(96806), t142952, uint32_t(2)); }); });
}
}
}
}
{ double e_65101 = 0.0;
for (; (e_65101 < 7.0); (e_65101 = (e_65101 + 1.0))) {
{
Value u_65102 = ({ Value t142956 = get(K_65095, NM(123), SITE(96807)); f58(t142956, 0.09, e_65101, Value(7.0), undefined); });
(void)({ Value t142967 = get(K_65095, NM(128), SITE(96808)); Value t142968 = ({ const Value t142957 = P14_65098; ({ const Value t142958[] = {Value(({ double t142959 = ((-3.0) + e_65101); (t142959 + (num(u_65102) * 2.0)); }))}; invoke(t142957, NM(83), SITE(96809), t142958, uint32_t(1)); }); }); Value t142969 = ({ const Value t142960 = P14_65098; ({ const Value t142961[] = {Value((1.4 + (num(u_65102) * 3.6)))}; invoke(t142960, NM(241), SITE(96810), t142961, uint32_t(1)); }); }); double t142970 = ({ double t142962 = (0.5 + (1.0 * num(u_65102))); (t142962 * num(get(P14_65098, NM(235), SITE(96811)))); }); Value t142971 = ({ const Value t142963 = K_65095; ({ const Value t142964[] = {get(get(K_65095, NM(171), SITE(96812)), NM(274), SITE(96813)), G.WHITE2_391, Value(0.3)}; invoke(t142963, NM(234), SITE(96814), t142964, uint32_t(3)); }); }); double t142972 = ({ double t142966 = (0.26 * (1.0 - num(u_65102))); (t142966 * (1.0 - (0.5 * num(({ const Value t142965[] = {get(get(K_65095, NM(120), SITE(96815)), NM(104), SITE(96816)), Value(10.0), Value(28.0)}; call(G.ease_223, undefined, t142965, uint32_t(3)); }))))); }); f66(t142967, t142968, t142969, t142970, t142971, Value(t142972), Value(e_65101)); });
}
} }
(void)({ const Value t142973[] = {K_65095, i_65096, Value((num(get(i_65096, NM(108), SITE(96817))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t142974 = G.PAINT_2049; element(t142974, Jmod(num(get(i_65096, NM(106), SITE(96818))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142973, uint32_t(4)); });
return undefined;
}
// weaver 67452
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65342 = c[0]; Value q2_65343 = c[1]; Value T4_65344 = c[2]; 
Value P14_65345 = f126(K_65342, T4_65344, undefined);
(void)({ const Value t143458 = P14_65345; ({ const Value t143459[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143458, NM(246), SITE(97173), t143459, uint32_t(3)); }); });
(void)({ const Value t143460 = P14_65345; ({ const Value t143461[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143460, NM(245), SITE(97174), t143461, uint32_t(2)); }); });
(void)({ const Value t143462 = P14_65345; ({ const Value t143463[] = {({ const Value t143464 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143465[] = {Value(function(w10562, "", 1, {}, 2))}; invoke(t143464, NM(16), SITE(97175), t143465, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143462, NM(246), SITE(97176), t143463, uint32_t(3)); }); });
(void)({ const Value t143466 = P14_65345; ({ const Value t143467[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143466, NM(82), SITE(97177), t143467, uint32_t(5)); }); });
(void)({ const Value t143468 = P14_65345; ({ const Value t143469[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143468, NM(245), SITE(97178), t143469, uint32_t(3)); }); });
(void)({ const Value t143470 = P14_65345; ({ const Value t143471[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143470, NM(245), SITE(97179), t143471, uint32_t(3)); }); });
if (truthy(({ const Value t143472[] = {K_65342}; call(G.out5_2062, undefined, t143472, uint32_t(1)); }))) {
{
(void)({ const Value t143473[] = {K_65342, q2_65343, Value(1.9), made(SHAPE(1662), {TX(866), Value((-1.0)), TX(7799), TX(970), TX(7800)})}; call(G.one4_2065, undefined, t143473, uint32_t(4)); });
(void)({ const Value t143474[] = {K_65342, q2_65343, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143474, uint32_t(5)); });
(void)({ const Value t143475[] = {K_65342, q2_65343, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2065, undefined, t143475, uint32_t(5)); });
}
}
return undefined;
}
// elk 67840
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65562 = c[0]; Value q2_65563 = c[1]; Value T4_65564 = c[2]; 
(void)({ const Value t144021[] = {K_65562, q2_65563, TX(1828), Value((4.0 + double(i32((num(({ const Value t144022 = T4_65564; ({ const Value t144023[] = {Value(1.0)}; invoke(t144022, NM(126), SITE(97512), t144023, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1685), {TX(1827), listed({TX(7824), TX(7825)}), TX(7826), Value(1.22)})}; call(G.flock_2075, undefined, t144021, uint32_t(6)); });
return undefined;
}
// prairiedogs 68184
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65781 = c[0]; Value q2_65782 = c[1]; Value T4_65783 = c[2]; 
Value P14_65784 = f126(K_65781, T4_65783, undefined); Value hide_65785 = ({ const Value t144544[] = {Value(std::sin(num(({ double t144545 = (num(get(K_65781, NM(123), SITE(97832))) * 0.17); add(Value(t144545), get(q2_65782, NM(110), SITE(97833))); })))), Value(0.86), Value(0.95)}; call(G.ease_223, undefined, t144544, uint32_t(3)); });
{ double e_65786 = 0.0;
for (; (e_65786 < 6.0); (e_65786 = (e_65786 + 1.0))) {
{
Value a2_65787 = ({ double t144549 = ((e_65786 - 2.5) * 1.7); add(Value(t144549), ({ const Value t144547 = T4_65783; ({ const Value t144548[] = {Value(e_65786)}; invoke(t144547, NM(126), SITE(97834), t144548, uint32_t(1)); }); })); }); bool up6_65788 = (std::sin(({ double t144550 = (num(get(K_65781, NM(123), SITE(97835))) * 0.3); (t144550 + (e_65786 * 2.0)); })) > 0.3);
(void)({ const Value t144551 = P14_65784; ({ const Value t144552[] = {listed({listed({Value((num(a2_65787) - 0.6)), Value(0.0)}), listed({Value((num(a2_65787) - 0.25)), Value(0.2)}), listed({add(a2_65787, Value(0.25)), Value(0.2)}), listed({add(a2_65787, Value(0.6)), Value(0.0)})}), ({ const Value t144553 = K_65781; ({ const Value t144554[] = {({ const Value t144555 = get(K_65781, NM(171), SITE(97836)); ({ const Value t144556[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144555, NM(267), SITE(97837), t144556, uint32_t(1)); }); }), Value(0.5)}; invoke(t144553, NM(281), SITE(97838), t144554, uint32_t(2)); }); })}; invoke(t144551, NM(245), SITE(97839), t144552, uint32_t(2)); }); });
if ((less(hide_65785, Value(0.5), 0) || (e_65786 == 1.0))) {
(void)({ const Value t144557 = K_65781; ({ const Value t144558[] = {((up6_65788 || (e_65786 == 1.0)) ? TX(6535) : TX(741)), add(add(get(q2_65782, NM(77), SITE(97840)), a2_65787), Value(0.1)), get(q2_65782, NM(108), SITE(97841)), made(SHAPE(1700), {Value((truthy(double(i32(e_65786) & i32(1.0))) ? 1.0 : (-1.0))), TX(7870), Value(0.72), Value(({ Value t144561 = element(({ const Value t144559 = T4_65783; ({ const Value t144560[] = {add(get(q2_65782, NM(77), SITE(97842)), a2_65787)}; invoke(t144559, NM(53), SITE(97843), t144560, uint32_t(1)); }); }), 1.0); (num(t144561) - (0.14 * num(get(T4_65783, NM(235), SITE(97844))))); }))})}; invoke(t144557, NM(946), SITE(97845), t144558, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// pool2 68455
Value w10684(const Call& c) { (void)c;     Value K_65999 = c[0]; Value P14_66000 = c[1]; Value a2_66001 = c[2]; Value w_66002 = c[3]; Value t145022 = c[4]; if (t145022.undef()) t145022 = Value(0.5); Value y_66003 = t145022; 
(void)({ const Value t145023 = P14_66000; ({ const Value t145024[] = {Value((num(a2_66001) - 0.6)), Value((-1.4)), add(w_66002, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145023, NM(82), SITE(98150), t145024, uint32_t(5)); }); });
(void)({ const Value t145025 = P14_66000; ({ const Value t145026[] = {listed({listed({a2_66001, y_66003}), listed({add(a2_66001, Value(1.4)), add(y_66003, Value(0.7))}), listed({Value((num(add(a2_66001, w_66002)) - 1.4)), add(y_66003, Value(0.7))}), listed({add(a2_66001, w_66002), y_66003})}), ({ const Value t145027 = K_65999; ({ const Value t145028[] = {({ const Value t145029 = K_65999; ({ const Value t145030[] = {({ const Value t145031 = K_65999; ({ const Value t145032[] = {get(get(K_65999, NM(171), SITE(98151)), NM(274), SITE(98152)), ({ const Value t145033 = get(K_65999, NM(171), SITE(98153)); ({ const Value t145034[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145033, NM(267), SITE(98154), t145034, uint32_t(1)); }); }), Value(0.4)}; invoke(t145031, NM(234), SITE(98155), t145032, uint32_t(3)); }); }), get(get(K_65999, NM(171), SITE(98156)), NM(78), SITE(98157)), Value(0.2)}; invoke(t145029, NM(234), SITE(98158), t145030, uint32_t(3)); }); })}; invoke(t145027, NM(233), SITE(98159), t145028, uint32_t(1)); }); }), Value(false)}; invoke(t145025, NM(245), SITE(98160), t145026, uint32_t(3)); }); });
return undefined;
}
// camel 69802
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66527 = c[0]; 
Value L3_66529 = Value(array()); Value W8_66530 = listed({({ const Value t146326[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2116, undefined, t146326, uint32_t(6)); })}); double n3_66531 = 5.0;
{ double i_66533 = 0.0;
for (; (i_66533 < n3_66531); (i_66533 = (i_66533 + 1.0))) {
{
double u_66534 = (((i_66533 / (n3_66531 - 1.0)) * 2.0) - 1.0); double x_66535 = (u_66534 * 0.56); double y_66536 = ((0.66 + (0.16 * (1.0 - (u_66534 * u_66534)))) + (0.06 * num(f10768((4.0 + i_66533), s2_66527))));
(void)({ const Value t146328 = W8_66530; ({ const Value t146329[] = {({ const Value t146330[] = {Value(0.05), Value(0.28), Value((x_66535 * 0.5)), Value((y_66536 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2116, undefined, t146330, uint32_t(6)); }), ({ const Value t146331[] = {Value((x_66535 * 0.5)), Value((y_66536 - 0.2)), Value(x_66535), Value(y_66536), Value(0.02), Value(0.008)}; call(G.stick2_2116, undefined, t146331, uint32_t(6)); })}; invoke(t146328, NM(2), SITE(98895), t146329, uint32_t(2)); }); });
(void)({ const Value t146332 = L3_66529; ({ const Value t146333[] = {({ const Value t146334[] = {Value(({ double t146335 = (num(s2_66527) * 9.0); (t146335 + i_66533); })), Value(x_66535), Value((y_66536 - 0.04)), Value((0.25 + (0.06 * num(f10768((20.0 + i_66533), s2_66527))))), Value((0.2 + (0.06 * num(f10768((30.0 + i_66533), s2_66527)))))}; call(G.cushion_2118, undefined, t146334, uint32_t(5)); })}; invoke(t146332, NM(2), SITE(98896), t146333, uint32_t(1)); }); });
}
} }
return ({ const Value t146336[] = {({ const Value t146337[] = {L3_66529, W8_66530}; call(G.many2_2115, undefined, t146337, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146336, uint32_t(2)); });
}
// h4 69821
Value f10772(double n3_66551, Value s2_66547) { Globals& G = *now_; 
return ({ const Value t146369[] = {s2_66547, Value(n3_66551)}; call(G.hash_224, undefined, t146369, uint32_t(2)); });
}
// van 70275
Value w10841(const Call& c) { (void)c;     Value K_66808 = c[0]; Value q2_66809 = c[1]; Value o_66810 = c[2]; 
return ({ const Value t146704 = K_66808; ({ const Value t146705[] = {({ Obj* t146706 = object(6); t146706->put(NM(114), Value(1.0)); t146706->put(NM(167), Value(0.0)); t146706->put(NM(544), Value(0.0)); t146706->put(NM(854), Value(1.0)); t146706->put(NM(540), Value(true)); copyInto(t146706, o_66810); Value{t146706}; }), get(q2_66809, NM(108), SITE(99025)), get(get(K_66808, NM(119), SITE(99026)), NM(40), SITE(99027))}; invoke(t146704, NM(1475), SITE(99028), t146705, uint32_t(3)); }); });
}
// function 70509
Value w10895(const Call& c) { (void)c;   const Value T4_67030 = c.fn->held_()[0];  Value o_67035 = c[0]; 
return ({ const Value t147182 = T4_67030; ({ const Value t147183[] = {o_67035}; invoke(t147182, NM(161), SITE(99319), t147183, uint32_t(1)); }); });
}
// fruits 72611
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68080 = c[0]; 
const Value t150483 = S37_68080; needObject(t150483); Value P14_68081 = get(t150483, NM(633), SITE(101482)); Value mat5_68082 = get(t150483, NM(240), SITE(101483)); Value r_68083 = get(t150483, NM(126), SITE(101484));
if (less(({ const Value t150484[] = {Value(1.0)}; call(r_68083, undefined, t150484, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150485[] = {S37_68080, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150488[] = {Value(2.0)}; call(r_68083, undefined, t150488, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150486 = S37_68080; ({ const Value t150487[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150486, NM(919), SITE(101485), t150487, uint32_t(2)); }); }))}; call(G.tarp_6257, undefined, t150485, uint32_t(5)); });
} else {
(void)({ const Value t150489[] = {S37_68080, Value(0.0), ({ const Value t150490 = S37_68080; ({ const Value t150491[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150490, NM(919), SITE(101486), t150491, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150489, uint32_t(3)); });
}
(void)({ const Value t150492[] = {S37_68080, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2206, undefined, t150492, uint32_t(4)); });
(void)({ const Value t150493 = S37_68080; ({ const Value t150494[] = {Value(function(w11117, "", 0, {S37_68080, r_68083, P14_68081, mat5_68082}, 2))}; invoke(t150493, NM(1034), SITE(101487), t150494, uint32_t(1)); }); });
(void)({ const Value t150495[] = {S37_68080, Value(0.4)}; call(G.seller_2215, undefined, t150495, uint32_t(2)); });
(void)({ const Value t150496[] = {S37_68080, listed({Value(2.2)})}; call(G.buyers_2216, undefined, t150496, uint32_t(2)); });
return undefined;
}
// pane3 72787
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value K_68137 = c[0]; Value h4_68138 = c[1]; Value t150667 = c[2]; if (t150667.undef()) t150667 = G.WARM12_2229; Value col_68139 = t150667; 
return ({ const Value t150668 = K_68137; ({ const Value t150669[] = {({ const Value t150670 = K_68137; ({ const Value t150671[] = {({ const Value t150672 = K_68137; ({ const Value t150673[] = {({ const Value t150674 = get(K_68137, NM(171), SITE(101601)); ({ const Value t150675[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150674, NM(267), SITE(101602), t150675, uint32_t(1)); }); }), get(get(K_68137, NM(171), SITE(101603)), NM(78), SITE(101604)), Value(0.3)}; invoke(t150672, NM(234), SITE(101605), t150673, uint32_t(3)); }); }), col_68139, Value((0.92 * num(({ const Value t150676 = get(K_68137, NM(171), SITE(101606)); ({ const Value t150677[] = {h4_68138, Value(Jmod((num(h4_68138) * 7.31), 1.0))}; invoke(t150676, NM(269), SITE(101607), t150677, uint32_t(2)); }); }))))}; invoke(t150670, NM(234), SITE(101608), t150671, uint32_t(3)); }); })}; invoke(t150668, NM(233), SITE(101609), t150669, uint32_t(1)); }); });
}
// washing 73772
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_68424 = c[0]; Value P14_68425 = c[1]; Value a2_68426 = c[2]; Value b_68427 = c[3]; Value h4_68428 = c[4]; Value seed2_68429 = c[5]; Value fill_68430 = c[6]; 
double n3_68431 = Jmax(3.0, double(i32(((num(b_68427) - num(a2_68426)) / 0.8)) | i32(0.0)));
(void)({ const Value t151180 = P14_68425; ({ const Value t151181[] = {listed({listed({listed({a2_68426, Value(0.0)}), listed({a2_68426, h4_68428})}), listed({listed({b_68427, Value(0.0)}), listed({b_68427, h4_68428})}), listed({listed({a2_68426, h4_68428}), listed({Value((num(add(a2_68426, b_68427)) / 2.0)), Value((num(h4_68428) - 0.2))}), listed({b_68427, h4_68428})})})}; invoke(t151180, NM(246), SITE(101871), t151181, uint32_t(1)); }); });
if (less(get(get(K_68424, NM(120), SITE(101872)), NM(103), SITE(101873)), Value(0.3), 1)) {
return undefined;
}
{ double e_68432 = 0.0;
for (; (e_68432 < n3_68431); (e_68432 = (e_68432 + 1.0))) {
{
Value x_68433 = ({ Value t151184 = add(a2_68426, Value(0.4)); add(t151184, Value((({ double t151183 = ((num(b_68427) - num(a2_68426)) - 0.8); (t151183 * e_68432); }) / n3_68431))); }); double s2_68434 = (0.06 * std::sin(({ double t151185 = (num(get(K_68424, NM(123), SITE(101874))) * 1.7); (t151185 + e_68432); })));
(void)({ const Value t151186 = P14_68425; ({ const Value t151187[] = {listed({listed({x_68433, Value((num(h4_68428) - 0.12))}), listed({add(x_68433, Value(0.5)), Value((num(h4_68428) - 0.12))}), listed({add(add(x_68433, Value(0.5)), Value(s2_68434)), Value(({ double t151189 = (num(h4_68428) - 0.8); (t151189 - (0.3 * num(({ const Value t151188[] = {seed2_68429, Value(e_68432)}; call(G.hash_224, undefined, t151188, uint32_t(2)); })))); }))}), listed({add(x_68433, Value(s2_68434)), Value(({ double t151191 = (num(h4_68428) - 0.8); (t151191 - (0.3 * num(({ const Value t151190[] = {seed2_68429, Value(e_68432)}; call(G.hash_224, undefined, t151190, uint32_t(2)); })))); }))})}), ({ const Value t151192[] = {({ Value t151194 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151194, double(i32((num(({ const Value t151193[] = {seed2_68429, Value(e_68432), Value(3.0)}; call(G.hash_224, undefined, t151193, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68430, undefined, t151192, uint32_t(1)); })}; invoke(t151186, NM(245), SITE(101875), t151187, uint32_t(2)); }); });
}
} }
return undefined;
}
// sail2 74228
Value f11224(double a2_68780, double h4_68781, double w_68782, Value P14_68778, Value T4_68767, double m3_68777, Value css12_68770) { Globals& G = *now_; 
(void)({ const Value t152286 = P14_68778; ({ const Value t152287[] = {listed({listed({Value((a2_68780 - (w_68782 * 0.5))), Value(4.0)}), listed({Value((a2_68780 - (w_68782 * 0.62))), Value((h4_68781 * 0.6)), Value((a2_68780 - (w_68782 * 0.3))), Value(h4_68781)}), listed({Value((a2_68780 + (w_68782 * 0.2))), Value((h4_68781 + 1.6))}), listed({Value((a2_68780 + (w_68782 * 0.72))), Value((h4_68781 * 0.55)), Value((a2_68780 + (w_68782 * 0.52))), Value(4.2)})}), ({ const Value t152288 = T4_68767; ({ const Value t152289[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152288, NM(240), SITE(102587), t152289, uint32_t(1)); }); })}; invoke(t152286, NM(481), SITE(102588), t152287, uint32_t(2)); }); });
if ((m3_68777 > 0.8)) {
(void)({ const Value t152290 = P14_68778; ({ const Value t152291[] = {({ const Value t152292 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152293[] = {Value(function(w11225, "", 1, {Value(a2_68780), Value(w_68782), Value(h4_68781)}, 2))}; invoke(t152292, NM(16), SITE(102589), t152293, uint32_t(1)); }); }), ({ const Value t152294[] = {G.BLACK11_2230, Value(0.3)}; call(css12_68770, undefined, t152294, uint32_t(2)); }), Value(0.7)}; invoke(t152290, NM(246), SITE(102590), t152291, uint32_t(3)); }); });
}
return undefined;
}
// liondance 75018
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69361 = c[0]; Value q2_69362 = c[1]; Value T4_69363 = c[2]; 
Value P14_69364 = ({ const Value t153975[] = {K_69361, get(T4_69363, NM(7), SITE(103773)), get(T4_69363, NM(8), SITE(103774)), get(T4_69363, NM(235), SITE(103775)), get(T4_69363, NM(239), SITE(103776))}; call(G.pen5_2238, undefined, t153975, uint32_t(5)); }); Value f3_69365 = get(T4_69363, NM(161), SITE(103777)); Value t_69366 = get(K_69361, NM(123), SITE(103778)); double hop2_69367 = (std::fabs(std::sin((num(t_69366) * 2.4))) * 0.3); Value red_69368 = ({ const Value t153976[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69365, undefined, t153976, uint32_t(1)); }); Value gold_69369 = ({ const Value t153977[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69365, undefined, t153977, uint32_t(1)); });
for (Walk t153978(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t153978.next();) { Value a2_69371 = t153978.now();
(void)({ const Value t153979 = P14_69364; ({ const Value t153980[] = {listed({listed({listed({a2_69371, Value(0.85)}), listed({add(a2_69371, Value((0.12 * std::sin(({ double t153981 = (num(t_69366) * 7.0); (t153981 + (num(a2_69371) * 5.0)); }))))), Value(0.0)})})}), gold_69369, Value(Jmax(2.0, (0.16 * num(get(T4_69363, NM(235), SITE(103779))))))}; invoke(t153979, NM(246), SITE(103780), t153980, uint32_t(3)); }); });
}
(void)({ const Value t153982 = P14_69364; ({ const Value t153983[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69367 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69367)), Value(0.9), Value((1.5 + hop2_69367))}), listed({Value(0.9), Value((0.8 + hop2_69367))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69368}; invoke(t153982, NM(481), SITE(103781), t153983, uint32_t(2)); }); });
(void)({ const Value t153984 = P14_69364; ({ const Value t153985[] = {({ const Value t153986 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153987[] = {Value(function(w11288, "", 1, {Value(hop2_69367)}, 2))}; invoke(t153986, NM(16), SITE(103782), t153987, uint32_t(1)); }); }), gold_69369, Value(1.4)}; invoke(t153984, NM(246), SITE(103783), t153985, uint32_t(3)); }); });
Value h4_69370 = ({ const Value t153988[] = {K_69361, ({ const Value t153989 = P14_69364; ({ const Value t153990[] = {Value(1.15)}; invoke(t153989, NM(83), SITE(103784), t153990, uint32_t(1)); }); }), ({ const Value t153991 = P14_69364; ({ const Value t153992[] = {Value((1.3 + hop2_69367))}; invoke(t153991, NM(241), SITE(103785), t153992, uint32_t(1)); }); }), get(T4_69363, NM(235), SITE(103786)), get(T4_69363, NM(239), SITE(103787))}; call(G.pen5_2238, undefined, t153988, uint32_t(5)); });
(void)({ const Value t153993 = h4_69370; ({ const Value t153994[] = {Value(0.0), Value(0.15), Value(0.52), red_69368, Value(true)}; invoke(t153993, NM(231), SITE(103788), t153994, uint32_t(5)); }); });
(void)({ const Value t153995 = h4_69370; ({ const Value t153996[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t153997[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69365, undefined, t153997, uint32_t(1)); }), Value(true)}; invoke(t153995, NM(231), SITE(103789), t153996, uint32_t(5)); }); });
(void)({ const Value t153998 = h4_69370; ({ const Value t153999[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t154000[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69365, undefined, t154000, uint32_t(1)); })}; invoke(t153998, NM(231), SITE(103790), t153999, uint32_t(4)); }); });
(void)({ const Value t154001 = h4_69370; ({ const Value t154002[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69366) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69369}; invoke(t154001, NM(245), SITE(103791), t154002, uint32_t(2)); }); });
(void)({ const Value t154003 = h4_69370; ({ const Value t154004[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69369, Value(1.6)}; invoke(t154003, NM(246), SITE(103792), t154004, uint32_t(3)); }); });
(void)({ const Value t154005 = K_69361; ({ const Value t154006[] = {add(get(q2_69362, NM(77), SITE(103793)), Value(3.4)), get(q2_69362, NM(108), SITE(103794)), ({ Obj* t154007 = object(3); copyInto(t154007, ({ const Value t154008 = K_69361; ({ const Value t154009[] = {get(q2_69362, NM(110), SITE(103795))}; invoke(t154008, NM(353), SITE(103796), t154009, uint32_t(1)); }); })); t154007->put(NM(113), TX(625)); t154007->put(NM(114), Value(1.0)); Value{t154007}; })}; invoke(t154005, NM(125), SITE(103797), t154006, uint32_t(3)); }); });
(void)({ const Value t154010 = P14_69364; ({ const Value t154011[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69368}; invoke(t154010, NM(82), SITE(103798), t154011, uint32_t(5)); }); });
{ double e_69373 = 0.0;
for (; (e_69373 < 6.0); (e_69373 = (e_69373 + 1.0))) {
(void)({ const Value t154013 = K_69361; ({ const Value t154014[] = {Value(({ double t154015 = (num(get(q2_69362, NM(77), SITE(103799))) - 3.0); (t154015 - (e_69373 * 0.7)); })), add(get(q2_69362, NM(108), SITE(103800)), Value(0.3)), ({ Obj* t154016 = object(4); copyInto(t154016, ({ const Value t154017 = K_69361; ({ const Value t154018[] = {({ Value t154019 = get(q2_69362, NM(110), SITE(103801)); add(t154019, Value(e_69373)); })}; invoke(t154017, NM(353), SITE(103802), t154018, uint32_t(1)); }); })); t154016->put(NM(135), Value(((Jmod(e_69373, 3.0) == 2.0) ? 0.64 : 1.0))); t154016->put(NM(114), Value(1.0)); t154016->put(NM(113), (truthy(double(i32(e_69373) & i32(1.0))) ? TX(959) : TX(61))); Value{t154016}; })}; invoke(t154013, NM(125), SITE(103803), t154014, uint32_t(3)); }); });
} }
return undefined;
}
// verge3 76771
Value w11389(const Call& c) { (void)c;     Value K_70074 = c[0]; Value q2_70075 = c[1]; 
return Value(function(w11390, "", 1, {q2_70075, K_70074}, 2));
}
// cabbages 76856
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_70136 = c[0]; Value q2_70137 = c[1]; Value T4_70138 = c[2]; 
Value f3_70139 = get(T4_70138, NM(161), SITE(105114)); const Value t156265 = K_70136; needObject(t156265); Value c2_70140 = get(t156265, NM(128), SITE(105115));
{ double j_70142 = 5.0;
for (; (j_70142 >= 0.0); (j_70142 = (j_70142 - 1.0))) {
{
Value z_70143 = ({ Value t156267 = get(q2_70137, NM(108), SITE(105116)); add(t156267, Value((j_70142 * 1.5))); }); const Value t156269 = listOf(({ const Value t156268[] = {K_70136, get(q2_70137, NM(77), SITE(105117)), z_70143}; call(G.foot4_2280, undefined, t156268, uint32_t(3)); })); Value x_70144 = element(t156269, 0.0); Value y_70145 = element(t156269, 1.0); Value m3_70146 = element(t156269, 2.0); bool on13_70147 = (Jmod(j_70142, 3.0) == 2.0); double w_70148 = (9.0 - (0.3 * j_70142));
(void)({ const Value t156271 = ({ const Value t156270[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70139, undefined, t156270, uint32_t(1)); }); set(c2_70140, NM(25), t156271, SITE(105118)); t156271; });
(void)({ const Value t156272 = c2_70140; ({ const Value t156273[] = {Value((num(x_70144) - (w_70148 * num(m3_70146)))), Value((num(y_70145) - (0.16 * num(m3_70146)))), Value(((w_70148 * 2.0) * num(m3_70146))), Value(((0.3 * num(m3_70146)) + 1.0))}; invoke(t156272, NM(44), SITE(105119), t156273, uint32_t(4)); }); });
(void)({ const Value t156274 = c2_70140; invoke(t156274, NM(159), SITE(105120), nullptr, uint32_t(0)); });
{ double e_70149 = 0.0;
for (; (e_70149 < 26.0); (e_70149 = (e_70149 + 1.0))) {
{
Value px3_70150 = add(x_70144, Value(((((-w_70148) + 0.4) + ((e_70149 * ((2.0 * w_70148) - 0.8)) / 25.0)) * num(m3_70146))));
if (on13_70147) {
{
(void)({ const Value t156276 = c2_70140; ({ const Value t156277[] = {px3_70150, y_70145}; invoke(t156276, NM(166), SITE(105121), t156277, uint32_t(2)); }); });
(void)({ const Value t156278 = c2_70140; ({ const Value t156279[] = {Value((num(px3_70150) - (0.1 * num(m3_70146)))), Value((num(y_70145) - (0.5 * num(m3_70146))))}; invoke(t156278, NM(165), SITE(105122), t156279, uint32_t(2)); }); });
(void)({ const Value t156280 = c2_70140; ({ const Value t156281[] = {px3_70150, y_70145}; invoke(t156280, NM(166), SITE(105123), t156281, uint32_t(2)); }); });
(void)({ const Value t156282 = c2_70140; ({ const Value t156283[] = {add(px3_70150, Value((0.12 * num(m3_70146)))), Value((num(y_70145) - (0.46 * num(m3_70146))))}; invoke(t156282, NM(165), SITE(105124), t156283, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156284 = c2_70140; ({ const Value t156285[] = {add(px3_70150, Value((0.26 * num(m3_70146)))), Value((num(y_70145) - (0.16 * num(m3_70146))))}; invoke(t156284, NM(166), SITE(105125), t156285, uint32_t(2)); }); });
(void)({ const Value t156286 = c2_70140; ({ const Value t156287[] = {px3_70150, Value((num(y_70145) - (0.16 * num(m3_70146)))), Value((0.26 * num(m3_70146))), Value((0.18 * num(m3_70146))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156286, NM(160), SITE(105126), t156287, uint32_t(7)); }); });
}
}
}
} }
if (on13_70147) {
{
(void)({ const Value t156289 = ({ const Value t156288[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70139, undefined, t156288, uint32_t(1)); }); set(c2_70140, NM(158), t156289, SITE(105127)); t156289; });
(void)({ const double t156290 = Jmax(1.0, (0.07 * num(m3_70146))); set(c2_70140, NM(162), Value(t156290), SITE(105128)); t156290; });
(void)({ const Value t156291 = c2_70140; invoke(t156291, NM(163), SITE(105129), nullptr, uint32_t(0)); });
(void)({ const double t156292 = 0.9; set(c2_70140, NM(162), Value(t156292), SITE(105130)); t156292; });
}
} else {
{
(void)({ const Value t156294 = ({ const Value t156293[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70139, undefined, t156293, uint32_t(1)); }); set(c2_70140, NM(25), t156294, SITE(105131)); t156294; });
(void)({ const Value t156295 = c2_70140; invoke(t156295, NM(161), SITE(105132), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70151 = 0.0;
for (; (e_70151 < 2.0); (e_70151 = (e_70151 + 1.0))) {
(void)({ const Value t156297[] = {K_70136, Value(({ double t156298 = (num(get(q2_70137, NM(77), SITE(105133))) - 4.0); (t156298 + (e_70151 * 7.0)); })), Value((num(get(q2_70137, NM(108), SITE(105134))) - 0.4)), ({ Value t156299 = get(q2_70137, NM(110), SITE(105135)); add(t156299, Value(e_70151)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70151) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t156297, uint32_t(5)); });
} }
Value P14_70141 = ({ const Value t156300[] = {K_70136, ({ Value t156301 = get(T4_70138, NM(7), SITE(105136)); add(t156301, Value((1.2 * num(get(T4_70138, NM(235), SITE(105137)))))); }), get(T4_70138, NM(8), SITE(105138)), get(T4_70138, NM(235), SITE(105139)), get(T4_70138, NM(239), SITE(105140))}; call(G.pen5_2238, undefined, t156300, uint32_t(5)); });
(void)({ const Value t156302 = P14_70141; ({ const Value t156303[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156304[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70139, undefined, t156304, uint32_t(1)); })}; invoke(t156302, NM(481), SITE(105141), t156303, uint32_t(2)); }); });
(void)({ const Value t156305 = P14_70141; ({ const Value t156306[] = {({ const Value t156307[] = {get(q2_70137, NM(110), SITE(105142)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t156307, uint32_t(7)); }), ({ const Value t156308[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70139, undefined, t156308, uint32_t(1)); })}; invoke(t156305, NM(245), SITE(105143), t156306, uint32_t(2)); }); });
return undefined;
}
// berg 77238
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value X_70425 = c[0]; Value z_70426 = c[1]; Value base10_70427 = c[2]; Value k_70428 = c[3]; Value sd_70429 = c[4]; 
Value n3_70430 = ({ const Value t156956[] = {sd_70429, k_70428, X_70425, z_70426}; call(G.roll_2354, undefined, t156956, uint32_t(4)); }); double off3_70431 = Jmax(0.0, (num(z_70426) - 45.0)); Value a2_70432 = ({ const Value t156957[] = {sd_70429, k_70428, Value((num(X_70425) / ((num(z_70426) * 0.3) + 420.0)))}; call(G.ridge4_2355, undefined, t156957, uint32_t(3)); }); Value low9_70433 = ({ Value t156959 = add(base10_70427, Value(((num(({ const Value t156958[] = {Value(off3_70431), Value(10.0), Value(260.0)}; call(G.ease_223, undefined, t156958, uint32_t(3)); })) * 9.0) * num(n3_70430)))); add(t156959, Value(((Jmin(off3_70431, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70432)))), n3_70430))))); });
if (less(z_70426, Value(2600.0), 0)) {
return low9_70433;
}
Value cut3_70434 = ({ const Value t156960[] = {sd_70429, add(k_70428, Value(300.0)), Value((num(X_70425) / ((num(z_70426) * 0.07) + 260.0)))}; call(G.noise_225, undefined, t156960, uint32_t(3)); }); double top2_70435 = (less(z_70426, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70433, ({ const Value t156961[] = {Value((150.0 * num(a2_70432))), Value((top2_70435 * ({ double t156966 = ({ double t156964 = (0.8 + (0.16 * num(({ const Value t156962[] = {cut3_70434, Value((-0.2)), Value(0.1)}; call(G.ease_223, undefined, t156962, uint32_t(3)); })))); (t156964 + (0.12 * num(({ const Value t156963[] = {cut3_70434, Value(0.24), Value(0.38)}; call(G.ease_223, undefined, t156963, uint32_t(3)); })))); }); (t156966 - (0.3 * num(({ const Value t156965[] = {Value((-num(cut3_70434))), Value(0.28), Value(0.5)}; call(G.ease_223, undefined, t156965, uint32_t(3)); })))); }))), ({ const Value t156967[] = {Value(std::log(num(z_70426))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_223, undefined, t156967, uint32_t(3)); })}; call(G.mix3_221, undefined, t156961, uint32_t(3)); }));
}
// teeth 78022
Value f11477(double a2_70723, double b_70724, double y_70725, Value P14_70718, Value col_70720) { 
{ double x_70726 = a2_70723;
for (; (x_70726 < (b_70724 - 0.4)); (void)(x_70726 = (x_70726 + 1.25))) {
(void)({ const Value t157844 = P14_70718; ({ const Value t157845[] = {listed({listed({Value(x_70726), Value(y_70725)}), listed({Value(x_70726), Value((y_70725 + 0.7))}), listed({Value((x_70726 + 0.35)), Value((y_70725 + 1.1))}), listed({Value((x_70726 + 0.7)), Value((y_70725 + 0.7))}), listed({Value((x_70726 + 0.7)), Value(y_70725)})}), col_70720}; invoke(t157844, NM(245), SITE(106033), t157845, uint32_t(2)); }); });
} }
return undefined;
}
// species 79741
Value w11601(const Call& c) { (void)c;     Value r_71323 = c[0]; 
return (less(r_71323, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71323, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71323, Value(0.92), 0) ? listed({TX(8127), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// function 80256
Value w11654(const Call& c) { (void)c;   const double w_71471 = num(c.fn->held_()[0]);  Value __71479 = c[0]; Value f3_71480 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71480) * 3.1) + 9.3))}), listed({Value(w_71471), Value(((num(f3_71480) * 3.1) + 9.3))})});
}
// slashpine 81480
Value w11753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160489[] = {Value(6.0), ({ const Value t160490[] = {G.slashpine_2486}; call(G.mid3_2263, undefined, t160490, uint32_t(1)); })}; call(G.set6_2246, undefined, t160489, uint32_t(2)); });
}
// rail_ 82537
double f11826(double x_72387) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72387 + 62.0) * 0.115))))) * (1.0 - ((x_72387 + 62.0) / 150.0))));
}
// function 83718
Value w11929(const Call& c) { (void)c;   const Value K_73045 = c.fn->held_()[0]; const Value i_73047 = c.fn->held_()[1];  Value u_73052 = c[0]; 
return ({ const Value t164215 = get(K_73045, NM(78), SITE(109902)); ({ const Value t164216[] = {add(get(i_73047, NM(77), SITE(109903)), u_73052), get(i_73047, NM(108), SITE(109904))}; invoke(t164215, NM(53), SITE(109905), t164216, uint32_t(2)); }); });
}
// share4 83825
Value w11949(const Call& c) { (void)c;     Value K_73172 = c[0]; Value X_73173 = c[1]; Value k_73174 = c[2]; 
return ({ const Value t164401 = get(K_73172, NM(119), SITE(109971)); ({ const Value t164402[] = {X_73173, Value(function(w11950, "", 1, {k_73174}, 2))}; invoke(t164401, NM(302), SITE(109972), t164402, uint32_t(2)); }); });
}
// function 85026
Value w12014(const Call& c) { (void)c;     Value __73665 = c[0]; Value e_73666 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73666)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73666) * 2.5))});
}
// harvesters 85224
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73815 = c[0]; Value i_73816 = c[1]; Value T4_73817 = c[2]; 
Value P14_73818 = ({ const Value t166471[] = {K_73815, T4_73817}; call(G.P04_2540, undefined, t166471, uint32_t(2)); }); const Value t166472 = T4_73817; needObject(t166472); Value mat5_73819 = get(t166472, NM(240), SITE(111060)); Value r_73820 = get(t166472, NM(126), SITE(111061));
(void)({ const Value t166473 = P14_73818; ({ const Value t166474[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166475[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73819, undefined, t166475, uint32_t(1)); })}; invoke(t166473, NM(82), SITE(111062), t166474, uint32_t(5)); }); });
(void)({ const Value t166476 = P14_73818; ({ const Value t166477[] = {listed({({ const Value t166478 = global(NM(154), SITE(111063)); ({ const Value t166479[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12035, "", 2, {}, 2))}; invoke(t166478, NM(100), SITE(111064), t166479, uint32_t(2)); }); })}), ({ const Value t166480[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73819, undefined, t166480, uint32_t(1)); }), Value(1.4)}; invoke(t166476, NM(246), SITE(111065), t166477, uint32_t(3)); }); });
(void)({ const Value t166481 = P14_73818; ({ const Value t166482[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166483[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73819, undefined, t166483, uint32_t(1)); }), Value(false)}; invoke(t166481, NM(245), SITE(111066), t166482, uint32_t(3)); }); });
double u_73821 = (8.0 + (5.0 * std::sin((num(get(K_73815, NM(123), SITE(111067))) * 0.05))));
(void)({ const Value t166484 = P14_73818; ({ const Value t166485[] = {Value((u_73821 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166486[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73819, undefined, t166486, uint32_t(1)); })}; invoke(t166484, NM(82), SITE(111068), t166485, uint32_t(5)); }); });
(void)({ const Value t166487 = P14_73818; ({ const Value t166488[] = {Value((u_73821 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166489[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73819, undefined, t166489, uint32_t(1)); })}; invoke(t166487, NM(82), SITE(111069), t166488, uint32_t(5)); }); });
(void)({ const Value t166490 = P14_73818; ({ const Value t166491[] = {Value((u_73821 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166492[] = {K_73815, Value(0.3)}; call(G.glass_2548, undefined, t166492, uint32_t(2)); })}; invoke(t166490, NM(82), SITE(111070), t166491, uint32_t(5)); }); });
(void)({ const Value t166493 = P14_73818; ({ const Value t166494[] = {listed({listed({Value((u_73821 + 4.0)), Value(0.6)}), listed({Value((u_73821 + 6.6)), Value(0.1)}), listed({Value((u_73821 + 6.2)), Value(2.6)}), listed({Value((u_73821 + 4.0)), Value(3.2)})}), ({ const Value t166495[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73819, undefined, t166495, uint32_t(1)); })}; invoke(t166493, NM(245), SITE(111071), t166494, uint32_t(2)); }); });
(void)({ const Value t166496 = P14_73818; ({ const Value t166497[] = {listed({listed({listed({Value((u_73821 - 3.6)), Value(3.0)}), listed({Value((u_73821 - 9.0)), Value(5.4)})})}), ({ const Value t166498[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73819, undefined, t166498, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73818, NM(235), SITE(111072))))))}; invoke(t166496, NM(246), SITE(111073), t166497, uint32_t(3)); }); });
(void)({ const Value t166499 = P14_73818; ({ const Value t166500[] = {Value((u_73821 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166501[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73819, undefined, t166501, uint32_t(1)); })}; invoke(t166499, NM(82), SITE(111074), t166500, uint32_t(5)); }); });
Value s2_73822 = ({ const bool t166504 = less(({ const Value t166502[] = {K_73815}; call(G.season2_2544, undefined, t166502, uint32_t(1)); }), Value(0.2), 1); !t166504 ? Value(t166504) : ({ const Value t166503[] = {K_73815}; call(G.day13_2545, undefined, t166503, uint32_t(1)); }); });
for (Walk t166505(listed({listed({Value((u_73821 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73821 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166505.next();) { const Value t166506 = listOf(t166505.now()); Value a2_73825 = element(t166506, 0.0); Value q2_73826 = element(t166506, 1.0);
{
(void)({ const Value t166507 = P14_73818; ({ const Value t166508[] = {Value((num(a2_73825) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166509[] = {q2_73826}; call(mat5_73819, undefined, t166509, uint32_t(1)); })}; invoke(t166507, NM(82), SITE(111075), t166508, uint32_t(5)); }); });
(void)({ const Value t166510 = P14_73818; ({ const Value t166511[] = {listed({listed({Value((num(a2_73825) - 3.8)), Value(3.5)}), listed({a2_73825, Value(4.4)}), listed({add(a2_73825, Value(3.8)), Value(3.5)})}), ({ const Value t166512[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73819, undefined, t166512, uint32_t(1)); })}; invoke(t166510, NM(245), SITE(111076), t166511, uint32_t(2)); }); });
for (Walk t166513(listed({Value((-2.0)), Value(2.0)})); t166513.next();) { Value x_73827 = t166513.now();
(void)({ const Value t166514 = P14_73818; ({ const Value t166515[] = {add(a2_73825, x_73827), Value(0.8), Value(0.8), ({ const Value t166516[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73819, undefined, t166516, uint32_t(1)); })}; invoke(t166514, NM(231), SITE(111077), t166515, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73822)) {
{
{ double e_73828 = 0.0;
for (; (e_73828 < 8.0); (e_73828 = (e_73828 + 1.0))) {
{
Value v_73829 = ({ Value t166518 = get(K_73815, NM(123), SITE(111078)); f58(t166518, 1.6, e_73828, Value(8.0), undefined); });
(void)({ const Value t166519 = P14_73818; ({ const Value t166520[] = {Value(((u_73821 - 9.0) - (num(v_73829) * 2.0))), Value((5.4 - ((num(v_73829) * num(v_73829)) * 1.6))), Value(0.12), ({ const Value t166521[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73819, undefined, t166521, uint32_t(1)); }), Value(false)}; invoke(t166519, NM(231), SITE(111079), t166520, uint32_t(5)); }); });
}
} }
{ double e_73830 = 0.0;
for (; (e_73830 < 4.0); (e_73830 = (e_73830 + 1.0))) {
(void)({ Value t166532 = get(K_73815, NM(128), SITE(111080)); Value t166533 = ({ const Value t166523 = P14_73818; ({ const Value t166524[] = {Value(((u_73821 + 2.0) - (e_73830 * 3.0)))}; invoke(t166523, NM(83), SITE(111081), t166524, uint32_t(1)); }); }); Value t166534 = ({ const Value t166525 = P14_73818; ({ const Value t166526[] = {Value((1.6 + (e_73830 * 0.4)))}; invoke(t166525, NM(241), SITE(111082), t166526, uint32_t(1)); }); }); double t166535 = ({ double t166527 = (1.4 + (0.5 * e_73830)); (t166527 * num(get(P14_73818, NM(235), SITE(111083)))); }); Value t166536 = ({ const Value t166528 = K_73815; ({ const Value t166529[] = {({ const Value t166530 = get(K_73815, NM(171), SITE(111084)); ({ const Value t166531[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166530, NM(267), SITE(111085), t166531, uint32_t(1)); }); }), get(get(K_73815, NM(171), SITE(111086)), NM(274), SITE(111087)), Value(0.3)}; invoke(t166528, NM(234), SITE(111088), t166529, uint32_t(3)); }); }); f66(t166532, t166533, t166534, t166535, t166536, Value(0.16), Value(e_73830)); });
} }
}
}
{ double e_73831 = 0.0;
for (; (e_73831 < 7.0); (e_73831 = (e_73831 + 1.0))) {
(void)({ const Value t166538 = K_73815; ({ const Value t166539[] = {TX(8057), Value(({ double t166542 = ({ double t166540 = (num(get(i_73816, NM(77), SITE(111089))) - 30.0); (t166540 + (e_73831 * 4.4)); }); (t166542 + (2.0 * num(({ const Value t166541[] = {Value(e_73831)}; call(r_73820, undefined, t166541, uint32_t(1)); })))); })), Value(({ Value t166544 = get(i_73816, NM(108), SITE(111090)); (num(t166544) - (2.0 * num(({ const Value t166543[] = {Value((e_73831 + 9.0))}; call(r_73820, undefined, t166543, uint32_t(1)); })))); })), made(SHAPE(1625), {Value((less(({ const Value t166545[] = {Value((e_73831 + 20.0))}; call(r_73820, undefined, t166545, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8323)})}; invoke(t166538, NM(946), SITE(111091), t166539, uint32_t(4)); }); });
} }
(void)({ const Value t166546 = K_73815; ({ const Value t166547[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73816, NM(77), SITE(111092)), Value(u_73821))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73822))}), Value((num(get(i_73816, NM(108), SITE(111093))) - 1.0)), Value(function(w12036, "", 1, {K_73815, i_73816}, 2))}; invoke(t166546, NM(1475), SITE(111094), t166547, uint32_t(3)); }); });
return undefined;
}
// r 86103
Value f12130(double n3_74359, Value i_74343, Box* e_74350) { Globals& G = *now_; 
return ({ const Value t168108[] = {get(i_74343, NM(106), SITE(111979)), e_74350->v, Value(n3_74359)}; call(G.hash_224, undefined, t168108, uint32_t(3)); });
}
// function 87463
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74587 = c[0]; const Value t168418 = c[1]; needObject(t168418); Value put6_74588 = get(t168418, NM(448), SITE(112233)); Value seed2_74589 = get(t168418, NM(106), SITE(112234)); 
Value q2_74590 = ({ const Value t168419[] = {seed2_74589, Value(7004.0), get(c2_74587, NM(49), SITE(112235))}; call(G.hash_224, undefined, t168419, uint32_t(3)); }); Value what_74591 = (less(q2_74590, get(G.RARE_2660, NM(1981), SITE(112238)), 0) ? TX(8450) : (less(q2_74590, ({ Value t168420 = get(G.RARE_2660, NM(1981), SITE(112236)); add(t168420, get(G.RARE_2660, NM(3040), SITE(112237))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168421 = what_74591; !truthy(t168421) ? t168421 : Value(less(get(c2_74587, NM(171), SITE(112239)), Value(6000.0), 1)); }))) {
(void)({ const Value t168422[] = {TX(172), Value(({ Value t168425 = get(c2_74587, NM(171), SITE(112240)); (num(t168425) * num(({ const Value t168423[] = {Value(0.34), Value(0.66), ({ const Value t168424[] = {seed2_74589, Value(7005.0), get(c2_74587, NM(49), SITE(112241))}; call(G.hash_224, undefined, t168424, uint32_t(3)); })}; call(G.mix3_221, undefined, t168423, uint32_t(3)); }))); })), made(SHAPE(1836), {what_74591, Value(Jround(num((equal(what_74591, TX(8450)) ? ({ const Value t168426[] = {Value(300.0), Value(400.0), ({ const Value t168427[] = {seed2_74589, Value(7006.0), get(c2_74587, NM(49), SITE(112242))}; call(G.hash_224, undefined, t168427, uint32_t(3)); })}; call(G.mix3_221, undefined, t168426, uint32_t(3)); }) : ({ const Value t168428[] = {Value(900.0), Value(1300.0), ({ const Value t168429[] = {seed2_74589, Value(7006.0), get(c2_74587, NM(49), SITE(112243))}; call(G.hash_224, undefined, t168429, uint32_t(3)); })}; call(G.mix3_221, undefined, t168428, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168430[] = {seed2_74589, Value(7007.0), get(c2_74587, NM(49), SITE(112244))}; call(G.hash_224, undefined, t168430, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74588, undefined, t168422, uint32_t(3)); });
}
if ((equal(what_74591, TX(86)) && less(({ const Value t168431[] = {seed2_74589, Value(7008.0), get(c2_74587, NM(49), SITE(112245))}; call(G.hash_224, undefined, t168431, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168432[] = {TX(172), ({ Value t168436 = add(get(({ const Value t168433 = get(c2_74587, NM(440), SITE(112246)); ({ const Value t168434[] = {Value((-1.0))}; invoke(t168433, NM(53), SITE(112247), t168434, uint32_t(1)); }); }), NM(7), SITE(112248)), Value(150.0)); add(t168436, Value((200.0 * num(({ const Value t168435[] = {seed2_74589, Value(7009.0), get(c2_74587, NM(49), SITE(112249))}; call(G.hash_224, undefined, t168435, uint32_t(3)); }))))); }), made(SHAPE(1836), {TX(8451), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168437[] = {seed2_74589, Value(7007.0), get(c2_74587, NM(49), SITE(112250))}; call(G.hash_224, undefined, t168437, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74588, undefined, t168432, uint32_t(3)); });
}
return undefined;
}
// function 87769
Value w12267(const Call& c) { (void)c;   const double s2_74769 = num(c.fn->held_()[0]);  Value p_74772 = c[0]; 
return ((s2_74769 < 0.0) ? ({ const Value t168751 = p_74772; ({ const Value t168752[] = {Value(function(w12268, "", 2, {}, 2))}; invoke(t168751, NM(16), SITE(112441), t168752, uint32_t(1)); }); }) : p_74772);
}
// column 87855
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74840 = c[0]; Value w_74841 = c[1]; Value h4_74842 = c[2]; Value sd_74843 = c[3]; 
Value l_74845 = Value(array()); double n3_74846 = 26.0;
{ double i_74849 = 0.0;
for (; (i_74849 <= n3_74846); (i_74849 = (i_74849 + 1.0))) {
(void)({ const Value t168859 = l_74845; ({ const Value t168860[] = {listed({Value((-f12281((i_74849 / n3_74846), w_74841))), Value(((num(h4_74842) * i_74849) / n3_74846))})}; invoke(t168859, NM(2), SITE(112482), t168860, uint32_t(1)); }); });
} }
{ double i_74850 = n3_74846;
for (; (i_74850 >= 0.0); (i_74850 = (i_74850 - 1.0))) {
(void)({ const Value t168862 = l_74845; ({ const Value t168863[] = {listed({Value(f12281((i_74850 / n3_74846), w_74841)), Value(((num(h4_74842) * i_74850) / n3_74846))})}; invoke(t168862, NM(2), SITE(112483), t168863, uint32_t(1)); }); });
} }
(void)({ const Value t168864 = B12_74840; ({ const Value t168865[] = {l_74845, ({ Value t168866 = G.STONE3_2687; element(t168866, Jmod(num(sd_74843), 5.0)); })}; invoke(t168864, NM(245), SITE(112484), t168865, uint32_t(2)); }); });
Value c2_74847 = get(B12_74840, NM(128), SITE(112485));
(void)({ const Value t168867 = c2_74847; invoke(t168867, NM(31), SITE(112486), nullptr, uint32_t(0)); });
(void)({ const Value t168868 = B12_74840; ({ const Value t168869[] = {l_74845}; invoke(t168868, NM(244), SITE(112487), t168869, uint32_t(1)); }); });
(void)({ const Value t168870 = c2_74847; invoke(t168870, NM(164), SITE(112488), nullptr, uint32_t(0)); });
(void)({ const Value t168871 = c2_74847; invoke(t168871, NM(290), SITE(112489), nullptr, uint32_t(0)); });
(void)({ const Value t168872 = B12_74840; ({ const Value t168873[] = {Value((-num(w_74841))), w_74841, Value(6.0), Value((num(h4_74842) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74843, Value(0.62)}; invoke(t168872, NM(1605), SITE(112490), t168873, uint32_t(10)); }); });
{ double y_74851 = 30.0;
for (; less(Value(y_74851), h4_74842, 0); (void)(y_74851 = (y_74851 + 34.0))) {
{
(void)({ const Value t168875 = B12_74840; ({ const Value t168876[] = {Value((-num(w_74841))), Value(y_74851), Value((2.0 * num(w_74841))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168875, NM(82), SITE(112491), t168876, uint32_t(6)); }); });
(void)({ const Value t168877 = B12_74840; ({ const Value t168878[] = {Value((-num(w_74841))), Value((y_74851 + 0.3)), Value((2.0 * num(w_74841))), Value(3.0), add(sd_74843, Value(y_74851))}; invoke(t168877, NM(71), SITE(112492), t168878, uint32_t(5)); }); });
if (truthy(get(B12_74840, NM(115), SITE(112493)))) {
(void)({ const Value t168879 = B12_74840; ({ const Value t168880[] = {Value(0.0), Value((y_74851 + 3.0)), Value((num(w_74841) * 0.8)), G.WARM18_2680, Value(0.3)}; invoke(t168879, NM(314), SITE(112494), t168880, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168881 = B12_74840; ({ const Value t168882[] = {Value(((-num(w_74841)) * 0.7)), Value(0.0), Value((num(w_74841) * 1.4)), h4_74842, Value(0.5)}; invoke(t168881, NM(15), SITE(112495), t168882, uint32_t(5)); }); });
(void)({ const Value t168883 = c2_74847; invoke(t168883, NM(38), SITE(112496), nullptr, uint32_t(0)); });
(void)({ const Value t168884 = B12_74840; ({ const Value t168885[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74842, ({ const Value t168886 = B12_74840; ({ const Value t168887[] = {G.COOL2_2681, Value(0.5), Value(0.16)}; invoke(t168886, NM(101), SITE(112497), t168887, uint32_t(3)); }); }), Value(0.0)}; invoke(t168884, NM(82), SITE(112498), t168885, uint32_t(6)); }); });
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
// landmark 88752
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75378 = c[0]; Value seed2_75379 = c[1]; Value i_75380 = c[2]; 
double b_75381 = std::floor((num(i_75380) / 40.0)); double k_75382 = (num(i_75380) - (b_75381 * 40.0));
return ({ const Value t170140 = G.ONCE_2729; ({ const Value t170141[] = {Value(function(w12387, "", 2, {sq_75378, Value(k_75382), seed2_75379, Value(b_75381)}, 2))}; invoke(t170140, NM(355), SITE(113144), t170141, uint32_t(1)); }); });
}
// lamp6 90805
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75595 = c[0]; Value x_75596 = c[1]; Value y_75597 = c[2]; Value r_75598 = c[3]; Value col_75599 = c[4]; Value a2_75600 = c[5]; 
if (less(a2_75600, Value(0.004), 0)) {
return undefined;
}
Value g_75601 = ({ const Value t170467 = c2_75595; ({ const Value t170468[] = {x_75596, y_75597, Value(0.0), x_75596, y_75597, r_75598}; invoke(t170467, NM(42), SITE(113399), t170468, uint32_t(6)); }); });
(void)({ const Value t170469 = g_75601; ({ const Value t170470[] = {Value(0.0), ({ const Value t170471[] = {col_75599, a2_75600}; call(G.css2_1625, undefined, t170471, uint32_t(2)); })}; invoke(t170469, NM(43), SITE(113400), t170470, uint32_t(2)); }); });
(void)({ const Value t170472 = g_75601; ({ const Value t170473[] = {Value(0.35), ({ const Value t170474[] = {col_75599, Value((num(a2_75600) * 0.32))}; call(G.css2_1625, undefined, t170474, uint32_t(2)); })}; invoke(t170472, NM(43), SITE(113401), t170473, uint32_t(2)); }); });
(void)({ const Value t170475 = g_75601; ({ const Value t170476[] = {Value(1.0), ({ const Value t170477[] = {col_75599, Value(0.0)}; call(G.css2_1625, undefined, t170477, uint32_t(2)); })}; invoke(t170475, NM(43), SITE(113402), t170476, uint32_t(2)); }); });
(void)({ const Value t170478 = g_75601; set(c2_75595, NM(25), t170478, SITE(113403)); t170478; });
(void)({ const Value t170479 = c2_75595; ({ const Value t170480[] = {Value((num(x_75596) - num(r_75598))), Value((num(y_75597) - num(r_75598))), Value((2.0 * num(r_75598))), Value((2.0 * num(r_75598)))}; invoke(t170479, NM(44), SITE(113404), t170480, uint32_t(4)); }); });
return undefined;
}
// bigdome 93271
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76474 = c[0]; Value i_76475 = c[1]; Value T4_76476 = c[2]; 
Value P14_76477 = ({ const Value t172906[] = {K_76474, i_76475, T4_76476}; call(G.begin2_2897, undefined, t172906, uint32_t(3)); }); Value mat5_76478 = ({ const Value t172907[] = {K_76474, T4_76476}; call(G.matOf_2914, undefined, t172907, uint32_t(2)); }); const Value t172908 = K_76474; needObject(t172908); Value c2_76479 = get(t172908, NM(128), SITE(114771)); Value L3_76480 = get(t172908, NM(171), SITE(114772)); double R3_76481 = 52.0; Value r_76482 = get(T4_76476, NM(126), SITE(114773));
(void)f3347(K_76474, P14_76477, Value(0.0), Value(R3_76481), made(SHAPE(1888), {mat5_76478, get(i_76475, NM(106), SITE(114774)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76483 = 0.0;
for (; (e_76483 < 7.0); (e_76483 = (e_76483 + 1.0))) {
{
double x_76484 = ({ double t172911 = ((e_76483 - 3.0) * 12.0); (t172911 + (4.0 * (num(({ const Value t172910[] = {Value(e_76483)}; call(r_76482, undefined, t172910, uint32_t(1)); })) - 0.5))); }); double h4_76485 = (12.0 + ({ double t172913 = (20.0 * num(({ const Value t172912[] = {Value((e_76483 + 9.0))}; call(r_76482, undefined, t172912, uint32_t(1)); }))); (t172913 * (1.0 - (std::fabs((e_76483 - 3.0)) / 4.4))); })); double w_76486 = (3.4 + (2.0 * num(({ const Value t172914[] = {Value((e_76483 + 20.0))}; call(r_76482, undefined, t172914, uint32_t(1)); }))));
(void)({ const Value t172915 = P14_76477; ({ const Value t172916[] = {Value((x_76484 - w_76486)), Value(1.0), Value((2.0 * w_76486)), Value(h4_76485), ({ const Value t172917[] = {({ Value t172918 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172918, Jmod(e_76483, 3.0)); })}; call(mat5_76478, undefined, t172917, uint32_t(1)); })}; invoke(t172915, NM(82), SITE(114775), t172916, uint32_t(5)); }); });
if (less(get(P14_76477, NM(235), SITE(114776)), Value(0.7), 1)) {
{ double y_76487 = 3.0;
for (; (y_76487 < (h4_76485 - 1.0)); (void)(y_76487 = (y_76487 + 3.4))) {
{ double q2_76488 = (-1.0);
for (; (q2_76488 <= 1.0); (q2_76488 = (q2_76488 + 1.0))) {
{
(void)({ const Value t172924 = ({ const Value t172921[] = {K_76474, ({ const Value t172922[] = {({ Value t172923 = get(i_76475, NM(106), SITE(114777)); add(t172923, Value(e_76483)); }), Value(double(i32(y_76487) | i32(0.0))), Value((q2_76488 + 2.0))}; call(G.hash_224, undefined, t172922, uint32_t(3)); })}; call(G.pane3_2237, undefined, t172921, uint32_t(2)); }); set(c2_76479, NM(25), t172924, SITE(114778)); t172924; });
(void)({ const Value t172925 = c2_76479; ({ const Value t172926[] = {({ const Value t172927 = P14_76477; ({ const Value t172928[] = {Value(((x_76484 + ((q2_76488 * w_76486) * 0.6)) - 0.7))}; invoke(t172927, NM(83), SITE(114779), t172928, uint32_t(1)); }); }), ({ const Value t172929 = P14_76477; ({ const Value t172930[] = {Value((y_76487 + 1.8))}; invoke(t172929, NM(241), SITE(114780), t172930, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76477, NM(235), SITE(114781))))), Value((1.7 * num(get(P14_76477, NM(235), SITE(114782)))))}; invoke(t172925, NM(44), SITE(114783), t172926, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172931(listed({Value(((-R3_76481) - 15.0)), Value((R3_76481 + 15.0))})); t172931.next();) { Value x_76489 = t172931.now();
(void)f3347(K_76474, P14_76477, x_76489, Value(13.0), made(SHAPE(1889), {mat5_76478, add(get(i_76475, NM(106), SITE(114784)), x_76489), Value(0.66)}));
}
return undefined;
}
// rocks 93613
Value w12655(const Call& c) { (void)c;     Value q2_76664 = c[0]; 
return ({ const Value t173413 = global(NM(50), SITE(115137)); ({ const Value t173414[] = {({ const Value t173415[] = {Value(6.0), Value(function(w12656, "", 1, {}, 2))}; call(q2_76664, undefined, t173415, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t173413, NM(427), SITE(115138), t173414, uint32_t(2)); }); });
}
// maple 93948
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76764 = c[0]; 
return ({ const Value t173538[] = {d_76764, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2954, undefined, t173538, uint32_t(5)); });
}
// function 94070
Value w12715(const Call& c) { (void)c;   const Value c2_76862 = c.fn->held_()[0];   
return ({ const Value t173743 = c2_76862; invoke(t173743, NM(161), SITE(115274), nullptr, uint32_t(0)); });
}
// sasa 94267
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77079 = c[0]; 
Value m3_77080 = Value(array());
{ double i_77081 = 0.0;
for (; (i_77081 < 10.0); (i_77081 = (i_77081 + 1.0))) {
{
double a2_77082 = ((-1.1) + ((2.2 * i_77081) / 9.0)); double L3_77083 = (0.5 + (0.45 * num(({ const Value t174083[] = {s2_77079, Value(i_77081)}; call(G.hash_224, undefined, t174083, uint32_t(2)); }))));
(void)({ const Value t174084 = m3_77080; ({ const Value t174085[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77082) * L3_77083) * 0.6) - 0.05)), Value(((std::cos(a2_77082) * L3_77083) * 0.7))}), listed({Value((std::sin(a2_77082) * L3_77083)), Value((std::cos(a2_77082) * L3_77083))}), listed({Value((((std::sin(a2_77082) * L3_77083) * 0.6) + 0.06)), Value(((std::cos(a2_77082) * L3_77083) * 0.6))})})}; invoke(t174084, NM(2), SITE(115407), t174085, uint32_t(1)); }); });
}
} }
return ({ const Value t174086[] = {m3_77080}; call(G.many3_2248, undefined, t174086, uint32_t(1)); });
}
// cover2 94892
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K_77270 = c[0]; Value kind3_77271 = c[1]; Value x_77272 = c[2]; Value y_77273 = c[3]; Value w_77274 = c[4]; Value h4_77275 = c[5]; Value cw_77276 = c[6]; Value ch2_77277 = c[7]; Value al_77278 = c[8]; Value t174442 = c[9]; if (t174442.undef()) t174442 = Value(0.0); Value seed2_77279 = t174442; 
if (((less(al_77278, Value((0.02 + (0.1 * num(({ const Value t174443[] = {K_77270}; call(G.eve3_2962, undefined, t174443, uint32_t(1)); }))))), 0) || less(w_77274, Value(1.0), 0)) || less(h4_77275, Value(1.0), 0))) {
return undefined;
}
const Value t174444 = K_77270; needObject(t174444); Value c2_77280 = get(t174444, NM(128), SITE(115586)); double want_77281 = (num(cw_77276) * 2.4); double px3_77282 = ((want_77281 > 22.0) ? 28.0 : ((want_77281 > 10.0) ? 14.0 : ((want_77281 > 5.0) ? 7.0 : 4.0))); Value t_77283 = ({ const Value t174445[] = {K_77270, kind3_77271, Value(px3_77282)}; call(G.tex_3027, undefined, t174445, uint32_t(3)); });
if (!truthy(t_77283)) {
return undefined;
}
double sx_77284 = (num(cw_77276) / px3_77282); double sy_77285 = (num(ch2_77277) / px3_77282); double ox_77286 = (num(({ const Value t174446[] = {Value((num(seed2_77279) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174446, uint32_t(2)); })) * px3_77282); double oy_77287 = (num(({ const Value t174447[] = {Value((num(seed2_77279) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174447, uint32_t(2)); })) * px3_77282);
(void)({ const Value t174448 = c2_77280; invoke(t174448, NM(31), SITE(115587), nullptr, uint32_t(0)); });
(void)({ const Value t174449 = c2_77280; const Value t174451 = get(t174449, NM(45), SITE(115588)); const double t174452 = (num(t174451) * num(al_77278)); set(t174449, NM(45), Value(t174452), SITE(115589)); t174452; });
(void)({ const Value t174453 = c2_77280; ({ const Value t174454[] = {x_77272, y_77273}; invoke(t174453, NM(180), SITE(115590), t174454, uint32_t(2)); }); });
(void)({ const Value t174455 = c2_77280; ({ const Value t174456[] = {Value(sx_77284), Value(sy_77285)}; invoke(t174455, NM(155), SITE(115591), t174456, uint32_t(2)); }); });
(void)({ const Value t174457 = c2_77280; ({ const Value t174458[] = {Value((-ox_77286)), Value((-oy_77287))}; invoke(t174457, NM(180), SITE(115592), t174458, uint32_t(2)); }); });
(void)({ const Value t174459 = t_77283; set(c2_77280, NM(25), t174459, SITE(115593)); t174459; });
(void)({ const Value t174460 = c2_77280; ({ const Value t174461[] = {Value(ox_77286), Value(oy_77287), Value((num(w_77274) / sx_77284)), Value((num(h4_77275) / sy_77285))}; invoke(t174460, NM(44), SITE(115594), t174461, uint32_t(4)); }); });
(void)({ const Value t174462 = c2_77280; invoke(t174462, NM(38), SITE(115595), nullptr, uint32_t(0)); });
return undefined;
}
// nightTex 94907
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77288 = c[0]; Value px3_77289 = c[1]; Value a2_77290 = c[2]; Value b_77291 = c[3]; Value d_77292 = c[4]; 
double key7_77293 = ({ Value t174465 = add(Value(({ double t174464 = ({ double t174463 = (num(px3_77289) * 1000.0); (t174463 + (num(a2_77290) * 100.0)); }); (t174464 + (num(b_77291) * 10.0)); })), d_77292); (num(t174465) * (equal(get(get(K_77288, NM(128), SITE(115596)), NM(312), SITE(115597)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77294 = ({ const Value t174466 = G.NIGHT2_3029; ({ const Value t174467[] = {Value(key7_77293)}; invoke(t174466, NM(176), SITE(115598), t174467, uint32_t(1)); }); });
if (({ Value t174468 = t_77294; !equal(t174468, ({ 0.0; undefined; })); })) {
return t_77294;
}
Value o_77295 = ({ const Value t174469[] = {Value((16.0 * num(px3_77289))), Value((32.0 * num(px3_77289)))}; call(G.can3_3026, undefined, t174469, uint32_t(2)); }); Value g_77296 = ({ Value t174471; t174471 = ({ const Value t174472 = o_77295; if (t174472.none()) goto L174470; const Value t174473 = get(t174472, NM(41), SITE(115599)); if (t174473.none()) goto L174470; ({ const Value t174474[] = {TX(19)}; call(t174473, t174472, t174474, uint32_t(1)); }); }); L174470: t174471; });
if ((!truthy(g_77296) || !truthy(get(get(K_77288, NM(128), SITE(115600)), NM(2954), SITE(115601))))) {
return null;
}

{ double e_77301 = 0.0;
for (; (e_77301 < 32.0); (e_77301 = (e_77301 + 1.0))) {
{ double k_77302 = 0.0;
for (; (k_77302 < 16.0); (k_77302 = (k_77302 + 1.0))) {
{
Value v_77303 = ({ double t174477 = e_77301; f12782(t174477, k_77302, 1.0); }); Value al_77304 = (less(v_77303, Value(0.3), 0) ? a2_77290 : (less(v_77303, Value(0.62), 0) ? b_77291 : (less(v_77303, Value(0.74), 0) ? d_77292 : Value(0.0)))); Value u_77305 = ({ double t174478 = e_77301; f12782(t174478, k_77302, 3.0); }); Value col_77306 = (less(v_77303, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77305)))), Value(110.0)}) : (less(u_77305, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77305, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77307 = ((less(v_77303, Value(0.3), 3) && less(v_77303, Value(0.62), 0)) && less(f12782(e_77301, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174482 = (truthy(al_77304) ? glue({TX(85), ({ const Value t174479 = col_77306; ({ const Value t174480[] = {Value(function(w12783, "", 1, {}, 2))}; invoke(t174479, NM(16), SITE(115602), t174480, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174481 = e_77301; f12782(t174481, k_77302, 4.0); })))) * num(al_77304)) / 6.0)), TX(21)}) : TX(8559)); set(g_77296, NM(25), t174482, SITE(115603)); t174482; });
(void)({ const Value t174483 = g_77296; ({ const Value t174484[] = {Value(({ double t174485 = (k_77302 * num(px3_77289)); (t174485 + (row7_77307 ? 0.0 : (num(px3_77289) * 0.14))); })), Value(({ double t174486 = (e_77301 * num(px3_77289)); (t174486 + (num(px3_77289) * 0.24)); })), (row7_77307 ? px3_77289 : Value((num(px3_77289) * 0.72))), Value((num(px3_77289) * 0.56))}; invoke(t174483, NM(44), SITE(115604), t174484, uint32_t(4)); }); });
}
} }
} }
(void)(t_77294 = ({ const Value t174487 = get(K_77288, NM(128), SITE(115605)); ({ const Value t174488[] = {o_77295, TX(7228)}; invoke(t174487, NM(2954), SITE(115606), t174488, uint32_t(2)); }); }));
(void)({ const Value t174489 = G.NIGHT2_3029; ({ const Value t174490[] = {Value(key7_77293), t_77294}; invoke(t174489, NM(179), SITE(115607), t174490, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3029, NM(177), SITE(115608)), Value(70.0), 1)) {
(void)({ const Value t174491 = G.NIGHT2_3029; ({ const Value t174492[] = {get(({ const Value t174494 = ({ const Value t174493 = G.NIGHT2_3029; invoke(t174493, NM(442), SITE(115609), nullptr, uint32_t(0)); }); invoke(t174494, NM(494), SITE(115610), nullptr, uint32_t(0)); }), NM(495), SITE(115611))}; invoke(t174491, NM(496), SITE(115612), t174492, uint32_t(1)); }); });
}
return t_77294;
}
// nose 97049
Value f12846(double x02_77644, double k_77645, Value P14_77619, double H6_77623, double N8_77639, Value w_77640) { 
return ({ const Value t175077 = P14_77619; ({ const Value t175078[] = {listed({listed({Value(x02_77644), Value((H6_77623 + 4.4))}), listed({Value((x02_77644 + ((k_77645 * N8_77639) * 0.5))), Value((H6_77623 + 4.3)), Value((x02_77644 + ((k_77645 * N8_77639) * 0.8))), Value((H6_77623 + 2.4))}), listed({Value((x02_77644 + (k_77645 * N8_77639))), Value((H6_77623 + 1.6)), Value((x02_77644 + ((k_77645 * N8_77639) * 0.97))), Value((H6_77623 + 0.9))}), listed({Value(x02_77644), Value((H6_77623 + 0.9))})}), w_77640}; invoke(t175077, NM(481), SITE(115876), t175078, uint32_t(2)); }); });
}
// onFloor 98126
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K_78341 = c[0]; Value X_78342 = c[1]; Value z_78343 = c[2]; Value o_78344 = c[3]; 
Value x_78345 = ({ const Value t177105 = K_78341; ({ const Value t177106[] = {X_78342, z_78343}; invoke(t177105, NM(296), SITE(116935), t177106, uint32_t(2)); }); }); double m3_78346 = ({ Value t177107 = get(K_78341, NM(181), SITE(116936)); (num(t177107) / num(add(z_78343, get(K_78341, NM(285), SITE(116937))))); }); Value y_78347 = ({ const Value t177108 = K_78341; ({ const Value t177109[] = {(less(z_78343, Value(52.0), 0) ? ({ const Value t177110 = get(K_78341, NM(119), SITE(116938)); ({ const Value t177111[] = {X_78342}; invoke(t177110, NM(40), SITE(116939), t177111, uint32_t(1)); }); }) : ({ const Value t177112 = get(K_78341, NM(78), SITE(116940)); ({ const Value t177113[] = {X_78342, z_78343}; invoke(t177112, NM(53), SITE(116941), t177113, uint32_t(2)); }); })), z_78343}; invoke(t177108, NM(297), SITE(116942), t177109, uint32_t(2)); }); }); Value f3_78348 = ({ const Value t177114[] = {K_78341}; call(G.near6_2235, undefined, t177114, uint32_t(1)); });
if ((less(x_78345, Value((num(get(get(K_78341, NM(82), SITE(116943)), NM(7), SITE(116944))) - 30.0)), 0) || less(x_78345, add(get(K_78341, NM(300), SITE(116945)), Value(30.0)), 1))) {
return undefined;
}
const Value t177115 = K_78341; needObject(t177115); Value c2_78350 = get(t177115, NM(128), SITE(116946));
(void)({ const Value t177116 = c2_78350; invoke(t177116, NM(31), SITE(116947), nullptr, uint32_t(0)); });
(void)f523(c2_78350, x_78345, y_78347, Value(m3_78346), ({ Obj* t177117 = object(4); copyInto(t177117, o_78344); t177117->put(NM(123), get(K_78341, NM(123), SITE(116948))); t177117->put(NM(291), Value(function(w12941, "tint", 1, {f3_78348}, 2))); t177117->put(NM(48), ({ const Value t177118 = K_78341; ({ const Value t177119[] = {get(K_78341, NM(48), SITE(116949)), Value(0.7)}; invoke(t177118, NM(233), SITE(116950), t177119, uint32_t(2)); }); })); Value{t177117}; }));
(void)({ const Value t177120 = c2_78350; invoke(t177120, NM(38), SITE(116951), nullptr, uint32_t(0)); });
return undefined;
}
// function 98410
Value w12978(const Call& c) { (void)c;     Value p_78553 = c[0]; 
return (equal(lengthOf(p_78553, SITE(117267)), Value(4.0)) ? p_78553 : p_78553);
}
// function 98564
Value w12992(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78664 = c.fn->held_()[0]; const Value q2_78665 = c.fn->held_()[1]; const Value T4_78666 = c.fn->held_()[2];  Value X_78667 = c[0]; Value j_78668 = c[1]; Value dir_78669 = c[2]; Value u_78670 = c[3]; 
(void)({ Value t178039 = get(q2_78665, NM(108), SITE(117467)); Value t178040 = add(get(q2_78665, NM(110), SITE(117468)), j_78668); f3634(K_78664, X_78667, t178039, t178040, made(SHAPE(1917), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78669, add(({ const Value t178038[] = {u_78670}; call(G.step3_3113, undefined, t178038, uint32_t(1)); }), j_78668), made(SHAPE(104), {TX(934)})})); });
Value P14_78671 = ({ const Value t178041[] = {K_78664, ({ const Value t178042 = K_78664; ({ const Value t178043[] = {X_78667, get(q2_78665, NM(108), SITE(117469))}; invoke(t178042, NM(296), SITE(117470), t178043, uint32_t(2)); }); }), ({ const Value t178044 = K_78664; ({ const Value t178045[] = {({ const Value t178046 = get(K_78664, NM(119), SITE(117471)); ({ const Value t178047[] = {X_78667}; invoke(t178046, NM(40), SITE(117472), t178047, uint32_t(1)); }); }), get(q2_78665, NM(108), SITE(117473))}; invoke(t178044, NM(297), SITE(117474), t178045, uint32_t(2)); }); }), get(T4_78666, NM(235), SITE(117475)), get(T4_78666, NM(239), SITE(117476)), dir_78669}; call(G.pen6_2953, undefined, t178041, uint32_t(6)); });
(void)({ const Value t178048 = P14_78671; ({ const Value t178049[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178051 = ({ const Value t178050[] = {K_78664}; call(G.near6_2235, undefined, t178050, uint32_t(1)); }); ({ const Value t178052[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178051, undefined, t178052, uint32_t(1)); }); })}; invoke(t178048, NM(245), SITE(117477), t178049, uint32_t(2)); }); });
(void)({ const Value t178053 = P14_78671; ({ const Value t178054[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178056 = ({ const Value t178055[] = {K_78664}; call(G.near6_2235, undefined, t178055, uint32_t(1)); }); ({ const Value t178057[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178056, undefined, t178057, uint32_t(1)); }); }), Value(false)}; invoke(t178053, NM(82), SITE(117478), t178054, uint32_t(6)); }); });
return undefined;
}
// closer 101434
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79759 = c[0]; Value F6_79760 = c[1]; 
if (truthy(({ const bool t180494 = less(get(g_79759, NM(108), SITE(118969)), Value(200.0), 0); t180494 ? Value(t180494) : get(F6_79760, NM(131), SITE(118970)); }))) {
return get(g_79759, NM(108), SITE(118971));
}
Value c2_79761 = get(self, NM(128), SITE(118972)); Value w_79762 = get(c2_79761, NM(4), SITE(118973)); double a2_79763 = ({ Value t180495 = get(g_79759, NM(77), SITE(118974)); (num(t180495) - num(get(F6_79760, NM(345), SITE(118975)))); }); Value b_79764 = ({ Value t180496 = get(g_79759, NM(77), SITE(118976)); add(t180496, get(F6_79760, NM(345), SITE(118977))); });
if (truthy(({ const Value t180499 = ({ const Value t180497 = w_79762; ({ const Value t180498[] = {Value((a2_79763 - 900.0)), b_79764, TX(52)}; invoke(t180497, NM(74), SITE(118978), t180498, uint32_t(3)); }); }); ({ const Value t180500[] = {Value(function(w13222, "", 1, {Value(a2_79763)}, 2))}; invoke(t180499, NM(55), SITE(118979), t180500, uint32_t(1)); }); }))) {
return get(g_79759, NM(108), SITE(118980));
}
Value S37_79765 = ({ const Value t180505 = ({ const Value t180503 = ({ const Value t180501 = w_79762; ({ const Value t180502[] = {Value((a2_79763 - 100.0)), add(b_79764, Value(100.0)), TX(172)}; invoke(t180501, NM(74), SITE(118981), t180502, uint32_t(3)); }); }); ({ const Value t180504[] = {Value(function(w13223, "", 1, {g_79759}, 2))}; invoke(t180503, NM(52), SITE(118982), t180504, uint32_t(1)); }); }); ({ const Value t180506[] = {Value(function(w13224, "", 1, {c2_79761}, 2))}; invoke(t180505, NM(16), SITE(118983), t180506, uint32_t(1)); }); });
for (Walk t180507(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180507.next();) { Value z_79774 = t180507.now();
if (((less(z_79774, Value((num(get(g_79759, NM(108), SITE(118984))) - 20.0)), 0) && !truthy(({ const Value t180508 = S37_79765; ({ const Value t180509[] = {Value(function(w13226, "", 1, {z_79774}, 2))}; invoke(t180508, NM(55), SITE(118985), t180509, uint32_t(1)); }); }))) && !f13225(z_79774, a2_79763, b_79764, c2_79761))) {
return z_79774;
}
}
return get(g_79759, NM(108), SITE(118986));
}
// wing 101774
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value e_80077 = c[0]; 
return Value(({ double t180875 = G.WING_3246; (t180875 + (0.1 * Jmax(0.0, (-num(e_80077))))); }));
}
// palm 103434
Value w13355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80655 = c[0]; Value d_80656 = c[1]; Value h4_80657 = c[2]; 
(void)({ const Value t181992 = self; ({ const Value t181993[] = {X_80655, d_80656}; invoke(t181992, NM(53), SITE(119788), t181993, uint32_t(2)); }); });
double lean5_80658 = (0.8 * (num(({ const Value t181994 = self; invoke(t181994, NM(126), SITE(119789), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80659 = add(X_80655, Value(((lean5_80658 * num(h4_80657)) * 0.3)));
{ double i_80660 = 0.0;
for (; (i_80660 < 4.0); (i_80660 = (i_80660 + 1.0))) {
{
double u_80661 = (i_80660 / 4.0); double v_80662 = ((i_80660 + 1.0) / 4.0); double w_80663 = (0.17 - (0.02 * i_80660));
(void)({ const Value t181996 = self; ({ const Value t181997[] = {listed({listed({Value((num(f13356(u_80661, X_80655, lean5_80658, h4_80657)) - w_80663)), Value((num(h4_80657) * u_80661)), d_80656}), listed({add(f13356(u_80661, X_80655, lean5_80658, h4_80657), Value(w_80663)), Value((num(h4_80657) * u_80661)), d_80656}), listed({add(f13356(v_80662, X_80655, lean5_80658, h4_80657), Value((w_80663 * 0.9))), Value((num(h4_80657) * v_80662)), d_80656}), listed({Value((num(f13356(v_80662, X_80655, lean5_80658, h4_80657)) - (w_80663 * 0.9))), Value((num(h4_80657) * v_80662)), d_80656})}), ({ const Value t181998[] = {get(G.C2_3305, NM(209), SITE(119790)), Value((truthy(double(i32(i_80660) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3304, undefined, t181998, uint32_t(2)); })}; invoke(t181996, NM(644), SITE(119791), t181997, uint32_t(2)); }); });
}
} }
{ double i_80666 = 0.0;
for (; (i_80666 < 9.0); (i_80666 = (i_80666 + 1.0))) {
{
double a2_80667 = ((((i_80666 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80668 = (2.1 + (0.5 * num(({ const Value t182000 = self; invoke(t182000, NM(126), SITE(119792), nullptr, uint32_t(0)); })))); double x_80669 = (std::cos(a2_80667) * L3_80668); double z_80670 = ((std::sin(a2_80667) * L3_80668) * 0.8); double up6_80671 = (0.35 + (0.3 * num(({ const Value t182001 = self; invoke(t182001, NM(126), SITE(119793), nullptr, uint32_t(0)); })))); double dn_80672 = (0.5 + (0.5 * num(({ const Value t182002 = self; invoke(t182002, NM(126), SITE(119794), nullptr, uint32_t(0)); })))); double w_80673 = 0.26; Value c2_80674 = ({ const Value t182003[] = {get(G.C2_3305, NM(851), SITE(119795)), Value((0.8 + (0.35 * num(({ const Value t182004 = self; invoke(t182004, NM(126), SITE(119796), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t182003, uint32_t(2)); });
(void)({ const Value t182005 = self; ({ const Value t182006[] = {listed({listed({T4_80659, h4_80657, d_80656}), listed({add(T4_80659, Value((x_80669 * 0.5))), Value((num(add(h4_80657, Value(up6_80671))) - w_80673)), add(d_80656, Value((z_80670 * 0.5)))}), listed({add(T4_80659, Value((x_80669 * 0.55))), add(add(h4_80657, Value(up6_80671)), Value((w_80673 * 0.7))), add(d_80656, Value((z_80670 * 0.55)))}), listed({T4_80659, add(h4_80657, Value(0.12)), d_80656})}), c2_80674, Value(3.0), Value(1.0)}; invoke(t182005, NM(644), SITE(119797), t182006, uint32_t(4)); }); });
(void)({ const Value t182007 = self; ({ const Value t182008[] = {listed({listed({add(T4_80659, Value((x_80669 * 0.5))), Value((num(add(h4_80657, Value(up6_80671))) - w_80673)), add(d_80656, Value((z_80670 * 0.5)))}), listed({add(T4_80659, Value(x_80669)), Value(((num(add(h4_80657, Value(up6_80671))) - dn_80672) - 0.3)), add(d_80656, Value(z_80670))}), listed({add(T4_80659, Value(x_80669)), Value(((num(add(h4_80657, Value(up6_80671))) - dn_80672) - 0.2)), add(d_80656, Value(z_80670))}), listed({add(T4_80659, Value((x_80669 * 0.55))), add(add(h4_80657, Value(up6_80671)), Value((w_80673 * 0.7))), add(d_80656, Value((z_80670 * 0.55)))})}), ({ const Value t182009[] = {c2_80674, Value(0.88)}; call(G.dim6_3304, undefined, t182009, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182007, NM(644), SITE(119798), t182008, uint32_t(4)); }); });
}
} }
return undefined;
}
// cart 103655
Value w13391(const Call& c) { (void)c;   Box* MAKE_80761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80750 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80870 = c[0]; Value B12_80871 = c[1]; 
(void)({ const Value t182341 = MAKE_80761->v; ({ const Value t182342[] = {A3_80870, B12_80871}; invoke(t182341, NM(1655), SITE(119917), t182342, uint32_t(2)); }); });
(void)f13370(A3_80870, B12_80871, 13.0, Value(function(w13392, "", 3, {B12_80871, K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
return undefined;
}
// function 104207
Value w13422(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value q2_81086 = c[0]; 
return ({ const Value t183307 = K_81041; ({ const Value t183308[] = {q2_81086, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183307, NM(3121), SITE(120418), t183308, uint32_t(4)); }); });
}
// function 104663
Value w13447(const Call& c) { (void)c;   const double s2_81196 = num(c.fn->held_()[0]); const double c2_81197 = num(c.fn->held_()[1]);  const Value t183652 = listOf(c[0]); Value t_81198 = element(t183652, 0.0); Value e_81199 = element(t183652, 1.0); 
return listed({Value(({ double t183653 = (s2_81196 * num(t_81198)); (t183653 + (c2_81197 * num(e_81199))); })), Value(({ double t183654 = (c2_81197 * num(t_81198)); (t183654 - (s2_81196 * num(e_81199))); }))});
}
// narrow 105801
Value w13523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81542 = c[0]; 
if (truthy(({ const Value t184302 = ({ const Value t184301[] = {get(self, NM(4), SITE(121096)), Value((num(s2_81542) - 2.0)), add(s2_81542, Value(2.0))}; call(G.locksNear_2646, undefined, t184301, uint32_t(3)); }); ({ const Value t184303[] = {Value(function(w13524, "", 1, {s2_81542}, 2))}; invoke(t184302, NM(55), SITE(121097), t184303, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81543 = get(({ const Value t184304 = get(self, NM(4), SITE(121098)); ({ const Value t184305[] = {s2_81542}; invoke(t184304, NM(87), SITE(121099), t184305, uint32_t(1)); }); }), NM(1290), SITE(121100));
return ({ const bool t184312 = (((!!truthy(t_81543) && less(s2_81542, get(t_81543, NM(77), SITE(121101)), 1)) && less(s2_81542, get(t_81543, NM(75), SITE(121102)), 0)) && !truthy(({ const Value t184306 = get(t_81543, NM(76), SITE(121103)); ({ const Value t184307[] = {Value(function(w13525, "", 1, {s2_81542}, 2))}; invoke(t184306, NM(55), SITE(121104), t184307, uint32_t(1)); }); }))); t184312 ? Value(t184312) : ({ const Value t184310 = ({ const Value t184308 = get(self, NM(4), SITE(121105)); ({ const Value t184309[] = {Value((num(s2_81542) - 1.0)), add(s2_81542, Value(1.0)), TX(47)}; invoke(t184308, NM(74), SITE(121106), t184309, uint32_t(3)); }); }); ({ const Value t184311[] = {Value(function(w13526, "", 1, {s2_81542}, 2))}; invoke(t184310, NM(55), SITE(121107), t184311, uint32_t(1)); }); }); });
}
// function 106055
Value w13582(const Call& c) { (void)c;     Value v_81819 = c[0]; 
return Value((num(v_81819) / 255.0));
}
// street 106361
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82258 = c[0]; Value q2_82259 = c[1]; Value a2_82260 = c[2]; Value b_82261 = c[3]; Value U2_82262 = c[4]; Value stopNear_82263 = c[5]; 
const Value t185318 = k_82258; needObject(t185318); Value sc_82264 = get(t185318, NM(1146), SITE(121642)); Value L3_82265 = get(t185318, NM(171), SITE(121643)); Value F6_82266 = get(t185318, NM(283), SITE(121644)); Value pt_82267 = get(t185318, NM(3137), SITE(121645)); Value out10_82268 = get(t185318, NM(924), SITE(121646)); Value fine_82269 = get(t185318, NM(832), SITE(121647));
if (!truthy(fine_82269)) {
return undefined;
}
bool hall5_82270 = ({ Value t185319 = get(q2_82259, NM(95), SITE(121648)); !equal(t185319, ({ 0.0; undefined; })); }); Value kind3_82271 = (hall5_82270 ? get(q2_82259, NM(56), SITE(121649)) : TX(1410)); Value col_82272 = ({ const Value t185320 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82271); truthy(t185320) ? t185320 : G.WARM18_2680; }); Value steel_82273 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82274 = Value(function(w13654, "at14", 3, {pt_82267}, 2)); Value w_82275 = get(self, NM(4), SITE(121650)); Value st4_82276 = ({ const Value t185321[] = {made(SHAPE(1634), {w_82275}), ({ const Value t185322[] = {w_82275, q2_82259, Value((-1.0))}; call(G.place32_2779, undefined, t185322, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185321, uint32_t(2)); });
{ Box* s2_82282 = box(Value((std::ceil((num(a2_82260) / 32.0)) * 32.0)));
for (bool t185323 = false;; t185323 = true) { if (t185323) { s2_82282 = box(s2_82282->v); (void)(s2_82282->v = add(s2_82282->v, Value(32.0)));
 } if (!less(s2_82282->v, b_82261, 0)) break;
{
if (truthy(({ const bool t185331 = (({ Value t185325 = s2_82282->v; less(t185325, add(({ const Value t185324 = get(q2_82259, NM(95), SITE(121651)); !t185324.none() ? t185324 : get(q2_82259, NM(77), SITE(121652)); }), Value(14.0)), 0); }) || ({ Value t185327 = s2_82282->v; less(t185327, Value((num(({ const Value t185326 = get(q2_82259, NM(96), SITE(121653)); !t185326.none() ? t185326 : get(q2_82259, NM(75), SITE(121654)); })) - 14.0)), 1); })); t185331 ? Value(t185331) : ({ const Value t185329 = ({ const Value t185328[] = {w_82275, Value((num(s2_82282->v) - 4.0)), add(s2_82282->v, Value(4.0))}; call(G.locksNear_2646, undefined, t185328, uint32_t(3)); }); ({ const Value t185330[] = {Value(function(w13655, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82282), 0)}, 2))}; invoke(t185329, NM(55), SITE(121655), t185330, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82283 = ({ const Value t185332[] = {s2_82282->v}; call(F6_82266, undefined, t185332, uint32_t(1)); });
for (Walk t185333(listed({Value((-1.0)), Value(1.0)})); t185333.next();) { Value side7_82285 = t185333.now();
{
if (truthy(({ const bool t185335 = less(side7_82285, Value(0.0), 1); !t185335 ? Value(t185335) : ({ const Value t185334[] = {s2_82282->v}; call(stopNear_82263, undefined, t185334, uint32_t(1)); }); }))) {
continue;
}
Value o_82286 = ({ const Value t185336 = self; ({ const Value t185337[] = {side7_82285, p_82283, Value(37.3)}; invoke(t185336, NM(394), SITE(121656), t185337, uint32_t(3)); }); }); double e_82287 = (-num(side7_82285));
(void)({ const Value t185338 = sc_82264; ({ const Value t185339[] = {L3_82265, p_82283, at14_82274, o_82286, Value(0.15), Value(6.4), Value(0.15), steel_82273, Value(0.0), add(U2_82262, Value(3.0))}; invoke(t185338, NM(882), SITE(121657), t185339, uint32_t(10)); }); });
(void)({ const Value t185340 = sc_82264; ({ const Value t185341[] = {L3_82265, p_82283, at14_82274, add(o_82286, Value((e_82287 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82273, Value(6.4), add(U2_82262, Value(3.0))}; invoke(t185340, NM(882), SITE(121658), t185341, uint32_t(10)); }); });
(void)({ const Value t185342 = sc_82264; ({ const Value t185343[] = {L3_82265, p_82283, at14_82274, add(o_82286, Value((e_82287 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82262, Value(3.0))}; invoke(t185342, NM(882), SITE(121659), t185343, uint32_t(10)); }); });
(void)({ const Value t185344 = L3_82265; ({ const Value t185345[] = {({ const Value t185346[] = {p_82283, add(o_82286, Value((e_82287 * 0.9))), Value(6.29)}; call(pt_82267, undefined, t185346, uint32_t(3)); }), ({ const Value t185347[] = {p_82283, add(o_82286, Value((e_82287 * 2.2))), Value(6.29)}; call(pt_82267, undefined, t185347, uint32_t(3)); }), ({ const Value t185348[] = {({ const Value t185349[] = {add(s2_82282->v, Value(0.34))}; call(F6_82266, undefined, t185349, uint32_t(1)); }), add(o_82286, Value((e_82287 * 2.2))), Value(6.29)}; call(pt_82267, undefined, t185348, uint32_t(3)); }), ({ const Value t185350[] = {({ const Value t185351[] = {add(s2_82282->v, Value(0.34))}; call(F6_82266, undefined, t185351, uint32_t(1)); }), add(o_82286, Value((e_82287 * 0.9))), Value(6.29)}; call(pt_82267, undefined, t185350, uint32_t(3)); }), col_82272, Value(17.0)}; invoke(t185344, NM(1625), SITE(121660), t185345, uint32_t(6)); }); });
(void)({ const Value t185352 = get(out10_82268, NM(258), SITE(121661)); ({ const Value t185353[] = {made(SHAPE(591), {({ const Value t185354[] = {p_82283, add(o_82286, Value((e_82287 * 1.5))), Value(6.2)}; call(pt_82267, undefined, t185354, uint32_t(3)); }), Value(3.2), ({ const Value t185355 = col_82272; ({ const Value t185356[] = {Value(function(w13656, "", 1, {}, 2))}; invoke(t185355, NM(16), SITE(121662), t185356, uint32_t(1)); }); }), Value(0.75), Value(({ double t185357 = (Jround((num(s2_82282->v) / 32.0)) * 2.0); (t185357 + (less(side7_82285, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185358[] = {p_82283, add(o_82286, Value((e_82287 * 1.5))), Value(0.12)}; call(pt_82267, undefined, t185358, uint32_t(3)); })})}; invoke(t185352, NM(2), SITE(121663), t185353, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82276, NM(1367), SITE(121664)))) {
return undefined;
}
Value A3_82277 = ({ const Value t185359 = get(q2_82259, NM(95), SITE(121665)); !t185359.none() ? t185359 : get(q2_82259, NM(77), SITE(121666)); }); Value B12_82278 = ({ const Value t185360 = get(q2_82259, NM(96), SITE(121667)); !t185360.none() ? t185360 : get(q2_82259, NM(75), SITE(121668)); });
{ double s2_82289 = (std::ceil((num(get(out10_82268, NM(77), SITE(121669))) / 50.0)) * 50.0);
for (; ({ double t185363 = s2_82289; less(Value(t185363), ({ Value t185362 = get(out10_82268, NM(77), SITE(121670)); add(t185362, get(out10_82268, NM(58), SITE(121671))); }), 0); }); (void)(s2_82289 = (s2_82289 + 50.0))) {
{
if ((({ double t185364 = (s2_82289 + 50.0); less(Value(t185364), add(A3_82277, Value(4.0)), 0); }) || ({ double t185365 = s2_82289; (t185365 > (num(B12_82278) - 4.0)); }))) {
continue;
}
for (Walk t185366(listed({Value((-1.0)), Value(1.0)})); t185366.next();) { Value side7_82290 = t185366.now();
if ((less(side7_82290, Value(0.0), 0) || !truthy(({ const Value t185367[] = {Value((s2_82289 + 25.0))}; call(stopNear_82263, undefined, t185367, uint32_t(1)); })))) {
(void)({ const Value t185368 = get(out10_82268, NM(440), SITE(121672)); ({ const Value t185369[] = {made(SHAPE(1978), {TX(664), q2_82259, Value(s2_82289), side7_82290, Value(1.0), Value(24.4), Value((hall5_82270 ? 11.0 : 3.0))})}; invoke(t185368, NM(2), SITE(121673), t185369, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 106709
Value w13748(const Call& c) { (void)c;     Value d_82673 = c[0]; 
return get(d_82673, NM(82), SITE(122183));
}
// plate5 106913
Value f13774(double w_82830, double h4_82831, Value t_82832, Value k_82833) { 
return Value(function(w13775, "", 1, {Value(w_82830), Value(h4_82831), t_82832}, 2));
}
// near 108353
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3516;
}
// blow 108657
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83128 = c[0]; Value kind3_83129 = c[1]; 
double v_83130 = (num(kmh_83128) / 3.6); Value hard_83131 = ({ const Value t186608[] = {Value((num(kmh_83128) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3461, undefined, t186608, uint32_t(3)); }); Value fold2_83132 = ({ const Value t186609[] = {Value((((num(kmh_83128) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186610 = element(G.MOST12_3477, kind3_83129); !t186610.none() ? t186610 : Value(1.0); })}; call(G.clamp13_3461, undefined, t186609, uint32_t(3)); }); double mean_83133 = ({ double t186612 = G.G11_3460; (t186612 * num(({ const Value t186611[] = {Value((16.0 + ((num(kmh_83128) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3461, undefined, t186611, uint32_t(3)); }))); }); double all6_83134 = Jmax(num(add(fold2_83132, Value(0.06))), ((v_83130 * v_83130) / (2.0 * mean_83133))); double give_83135 = (all6_83134 - num(fold2_83132)); Value e_83136 = ({ const Value t186613[] = {Value((0.33 - (num(fold2_83132) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3461, undefined, t186613, uint32_t(3)); });
return made(SHAPE(1991), {Value(0.0), Value(v_83130), kmh_83128, hard_83131, fold2_83132, Value(give_83135), Value(all6_83134), Value(((M_PI * all6_83134) / (2.0 * v_83130))), Value(Jmin(1.6, ({ double t186614 = Jpow((v_83130 * num(e_83136)), 2.0); (t186614 / ((2.0 * 0.55) * G.G11_3460)); }))), e_83136, Value(0.0), Value(0.0), Value(0.0), Value((give_83135 * ((give_83135 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83128, Value(25.0), 0) ? 0.0 : (less(kmh_83128, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83131))))});
}
// stalls2 110354
Value w13932(const Call& c) { (void)c;     Value w_83361 = c[0]; Value X_83362 = c[1]; 
Value R3_83363 = ({ const Value t187233 = get(({ const Value t187231 = w_83361; ({ const Value t187232[] = {X_83362}; invoke(t187231, NM(87), SITE(123159), t187232, uint32_t(1)); }); }), NM(90), SITE(123160)); truthy(t187233) ? t187233 : Value(object()); });
return Value((equal(get(get(w_83361, NM(78), SITE(123165)), NM(49), SITE(123166)), TX(53)) ? (truthy(get(R3_83363, NM(1550), SITE(123161))) ? 5.6 : 0.0) : ((equal(get(get(w_83361, NM(78), SITE(123162)), NM(49), SITE(123163)), TX(70)) && !equal(get(R3_83363, NM(91), SITE(123164)), TX(39))) ? 7.3 : 0.0)));
}
// woods 110672
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83579 = c[0]; Value z_83580 = c[1]; Value h4_83581 = c[2]; Value side7_83582 = c[3]; 
if (truthy(f3672(self, X_83579, z_83580, side7_83582))) {
return Value(0.0);
}
Value w_83583 = get(self, NM(4), SITE(123602)); const Value t187732 = listOf(({ const Value t187730 = w_83583; ({ const Value t187731[] = {X_83579}; invoke(t187730, NM(400), SITE(123603), t187731, uint32_t(1)); }); })); Value a2_83584 = element(t187732, 0.0); Value b_83585 = element(t187732, 1.0); Value t_83586 = element(t187732, 2.0); Value A3_83587 = element(get(get(self, NM(78), SITE(123604)), NM(372), SITE(123605)), a2_83584); Value B12_83588 = element(get(get(self, NM(78), SITE(123606)), NM(372), SITE(123607)), b_83585);
Box* k_83589 = box(Value(0.0));

(void)f13975(A3_83587, Value((1.0 - num(t_83586))), side7_83582, w_83583, X_83579, z_83580, h4_83581, k_83589);
(void)f13975(B12_83588, t_83586, side7_83582, w_83583, X_83579, z_83580, h4_83581, k_83589);
return Value(({ double t187735 = ({ Value t187734 = k_83589->v; (num(t187734) * num(({ const Value t187733[] = {z_83580, Value(78.0), Value(130.0)}; call(G.ease_223, undefined, t187733, uint32_t(3)); }))); }); Jmax(t187735, f3658(self, X_83579, z_83580, h4_83581, side7_83582)); }));
}
// function 111320
Value w14122(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value side7_84251 = c.fn->held_()[1]; const Value zt_84269 = c.fn->held_()[2];  Value q3_84292 = c[0]; 
return Value((std::fabs(({ double t189130 = ({ double t189129 = (num(X_84264) - num(get(q3_84292, NM(1058), SITE(124868)))); Jhypot(t189129, ({ Value t189128 = (less(side7_84251, Value(0.0), 0) ? zt_84269 : Value((63.7 - num(zt_84269)))); (num(t189128) - num(get(q3_84292, NM(1621), SITE(124869)))); })); }); (t189130 - num(get(q3_84292, NM(90), SITE(124870)))); })) < 16.0));
}
// hang 111364
Value w14128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84350 = c[0]; Value S03_84351 = c[1]; Value S110_84352 = c[2]; Value tun_84353 = c[3]; Value all6_84354 = c[4]; 
Value w_84355 = get(self, NM(4), SITE(124936)); Value st4_84356 = get(self, NM(121), SITE(124937)); Value sd_84357 = get(w_84355, NM(106), SITE(124938));
for (Walk t189199(listed({Value((-1.0)), Value(1.0)})); t189199.next();) { Value side7_84358 = t189199.now();
(void)({ const Value t189200 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t189201[] = {Value(function(w14129, "", 2, {S03_84351, S110_84352, side7_84358, sd_84357, tun_84353, out10_84350, st4_84356, all6_84354, self}, 2))}; invoke(t189200, NM(21), SITE(124939), t189201, uint32_t(1)); }); });
}
return undefined;
}
// pt 111993
Value f14211(Value v_84984, double y_84985, Value P14_84980, Value O2_84981, Value i_84924, Value out10_84925) { Globals& G = *now_; 
Value o3_84986 = ({ const Value t190482[] = {P14_84980, add(O2_84981, Value((num(get(i_84924, NM(84), SITE(126413))) * num(v_84984))))}; call(G.bow2_3190, undefined, t190482, uint32_t(2)); });
return listed({({ Value t190483 = get(P14_84980, NM(7), SITE(126414)); add(t190483, Value((num(get(P14_84980, NM(128), SITE(126415))) * num(o3_84986)))); }), Value((({ Value t190484 = get(P14_84980, NM(200), SITE(126416)); (num(t190484) - num(get(out10_84925, NM(8), SITE(126417)))); }) + y_84985)), ({ Value t190485 = get(P14_84980, NM(108), SITE(126418)); add(t190485, Value((num(get(P14_84980, NM(115), SITE(126419))) * num(o3_84986)))); })});
}
// place 112051
Value w14221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85027 = c[0]; 
Value g_85028 = ({ const Value t190555 = get(self, NM(3095), SITE(126460)); ({ const Value t190556[] = {i_85027, Value(4.6)}; invoke(t190555, NM(1492), SITE(126461), t190556, uint32_t(2)); }); }); Value d_85029 = ({ Value t190557 = G.OVER_3583; element(t190557, get(g_85028, NM(85), SITE(126462))); });
if (equal(d_85029, ({ 0.0; undefined; }))) {
return g_85028;
}
Value w_85030 = get(get(self, NM(121), SITE(126463)), NM(4), SITE(126464)); const Value t190560 = listOf(({ const Value t190558 = w_85030; ({ const Value t190559[] = {get(g_85028, NM(77), SITE(126465))}; invoke(t190558, NM(400), SITE(126466), t190559, uint32_t(1)); }); })); Value a2_85031 = element(t190560, 0.0); Value b_85032 = element(t190560, 1.0); Value R3_85033 = get(get(w_85030, NM(78), SITE(126467)), NM(392), SITE(126468));
if (!truthy(({ const Value t190561 = get(element(R3_85033, a2_85031), NM(421), SITE(126469)); truthy(t190561) ? t190561 : get(element(R3_85033, b_85032), NM(421), SITE(126470)); }))) {
return g_85028;
}
Value B12_85034 = ({ const Value t190562[] = {w_85030, get(g_85028, NM(77), SITE(126471))}; call(G.far2_475, undefined, t190562, uint32_t(2)); }); Value r_85035 = ({ const Value t190563[] = {get(g_85028, NM(106), SITE(126472)), Value(6.0), Value(0.0)}; call(G.hash_224, undefined, t190563, uint32_t(3)); }); Value z_85036 = (equal(get(g_85028, NM(85), SITE(126475)), TX(7263)) ? Value(Jmin(470.0, (num(B12_85034) * (0.5 + (0.14 * num(r_85035)))))) : (equal(get(g_85028, NM(85), SITE(126474)), TX(7283)) ? ({ const Value t190564[] = {Value((150.0 + (230.0 * num(r_85035)))), Value(150.0), Value(Jmax(150.0, (num(B12_85034) - 60.0)))}; call(G.clamp4_220, undefined, t190564, uint32_t(3)); }) : (equal(get(g_85028, NM(85), SITE(126473)), TX(7266)) ? Value(Jmax(300.0, num(add(B12_85034, Value(26.0))))) : add(B12_85034, d_85029))));
return (truthy(({ const bool t190567 = less(z_85036, Value(128.0), 0); t190567 ? Value(t190567) : ({ const Value t190566 = d_85029; !truthy(t190566) ? t190566 : Value(less(z_85036, Value(210.0), 0)); }); })) ? g_85028 : ({ Obj* t190565 = object(3); copyInto(t190565, g_85028); t190565->put(NM(108), z_85036); t190565->put(NM(1622), Value(1.0)); Value{t190565}; }));
}
// f 112565
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85242 = c[0]; Value t191323 = c[1]; if (t191323.undef()) t191323 = TX(1446); Value col_85243 = t191323; Value t191324 = c[2]; if (t191324.undef()) t191324 = Value(1.0); Value a2_85244 = t191324; 
if (truthy(({ const Value t191325 = get(self, NM(1166), SITE(127307)); !truthy(t191325) ? t191325 : Value(equal(col_85243, TX(1446))); }))) {
(void)({ const Value t191327 = element(({ const Value t191326[] = {d_85242}; call(G.path3_3603, undefined, t191326, uint32_t(1)); }), 0.0); set(self, NM(133), t191327, SITE(127308)); t191327; });
}
(void)({ const Value t191328 = self; ({ const Value t191329[] = {element(({ const Value t191330[] = {d_85242}; call(G.path3_3603, undefined, t191330, uint32_t(1)); }), 0.0), col_85243, a2_85244}; invoke(t191328, NM(3238), SITE(127309), t191329, uint32_t(3)); }); });
return undefined;
}
// lid 114211
Value w14336(const Call& c) { (void)c;     Value P14_85527 = c[0]; 
(void)({ const Value t191813 = P14_85527; ({ const Value t191814[] = {TX(8833), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191813, NM(1805), SITE(127524), t191814, uint32_t(4)); }); });
(void)({ const Value t191815 = P14_85527; ({ const Value t191816[] = {TX(8834), Value(0.7), TX(2505), Value(0.8)}; invoke(t191815, NM(1804), SITE(127525), t191816, uint32_t(4)); }); });
return undefined;
}
// nose 115172
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85705 = c[0]; 
Value f3_85706 = ({ const Value t192839[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3624, undefined, t192839, uint32_t(6)); });
(void)({ const Value t192840 = P14_85705; ({ const Value t192841[] = {f3_85706}; invoke(t192840, NM(181), SITE(127814), t192841, uint32_t(1)); }); });
(void)({ const Value t192842 = P14_85705; ({ const Value t192843[] = {f3_85706, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192842, NM(236), SITE(127815), t192843, uint32_t(4)); }); });
(void)({ const Value t192844 = P14_85705; ({ const Value t192845[] = {f3_85706, Value(0.7), TX(2505), Value(0.7)}; invoke(t192844, NM(183), SITE(127816), t192845, uint32_t(4)); }); });
(void)({ const Value t192846 = P14_85705; ({ const Value t192847[] = {({ const Value t192848[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192848, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192846, NM(236), SITE(127817), t192847, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_85705; ({ const Value t192850[] = {({ const Value t192851[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192851, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192849, NM(183), SITE(127818), t192850, uint32_t(4)); }); });
(void)({ Value t192852 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4583(P14_85705, t192852, TX(12), made(SHAPE(2053), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192853 = P14_85705; ({ const Value t192854[] = {TX(8911), Value(1.4), TX(1424), Value(0.9)}; invoke(t192853, NM(183), SITE(127819), t192854, uint32_t(4)); }); });
Value g_85707 = ({ const Value t192855[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t192855, uint32_t(5)); });
(void)({ const Value t192856[] = {P14_85705, g_85707, Value(72.0), Value(108.0)}; call(G.hole2_3650, undefined, t192856, uint32_t(4)); });
(void)({ const Value t192857[] = {P14_85705, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2532), Value(0.8), Value(1.5)}; call(G.slats_3649, undefined, t192857, uint32_t(9)); });
(void)({ const Value t192858 = P14_85705; ({ const Value t192859[] = {g_85707, Value(1.2), TX(2510), Value(0.9)}; invoke(t192858, NM(183), SITE(127820), t192859, uint32_t(4)); }); });
(void)f4562(P14_85705, TX(180), Value(57.0), 92.0, 9.4, TX(2510), undefined);
(void)({ const Value t192860[] = {P14_85705, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3687, undefined, t192860, uint32_t(4)); });
(void)({ const Value t192861 = P14_85705; ({ const Value t192862[] = {TX(8815), ({ const Value t192863[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3626, undefined, t192863, uint32_t(3)); })}; invoke(t192861, NM(257), SITE(127821), t192862, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_85705; ({ const Value t192865[] = {({ const Value t192866[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192866, uint32_t(5)); }), TX(2510)}; invoke(t192864, NM(181), SITE(127822), t192865, uint32_t(2)); }); });
(void)({ const Value t192867 = P14_85705; ({ const Value t192868[] = {({ const Value t192869[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192869, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192867, NM(236), SITE(127823), t192868, uint32_t(4)); }); });
(void)({ const Value t192870 = P14_85705; ({ const Value t192871[] = {TX(8912), Value(3.2), TX(2510), Value(1.0)}; invoke(t192870, NM(183), SITE(127824), t192871, uint32_t(4)); }); });
(void)({ const Value t192872 = P14_85705; ({ const Value t192873[] = {({ const Value t192874[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t192874, uint32_t(5)); }), TX(2531), Value(0.7)}; invoke(t192872, NM(181), SITE(127825), t192873, uint32_t(3)); }); });
(void)({ const Value t192875 = P14_85705; ({ const Value t192876[] = {TX(8913), Value(3.0), TX(2532), Value(0.7)}; invoke(t192875, NM(183), SITE(127826), t192876, uint32_t(4)); }); });
(void)({ const Value t192877[] = {P14_85705, Value(75.0), TX(1830)}; call(G.plate4_6671, undefined, t192877, uint32_t(3)); });
(void)({ const Value t192878 = P14_85705; ({ const Value t192879[] = {({ const Value t192880[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3625, undefined, t192880, uint32_t(5)); }), TX(2510)}; invoke(t192878, NM(181), SITE(127827), t192879, uint32_t(2)); }); });
(void)({ const Value t192881 = P14_85705; ({ const Value t192882[] = {({ const Value t192883[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t192883, uint32_t(5)); }), TX(2510)}; invoke(t192881, NM(181), SITE(127828), t192882, uint32_t(2)); }); });
(void)({ const Value t192884[] = {P14_85705, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510)}; call(G.ears2_3641, undefined, t192884, uint32_t(6)); });
(void)({ const Value t192885 = P14_85705; ({ const Value t192886[] = {({ const Value t192887[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3625, undefined, t192887, uint32_t(5)); }), TX(2510)}; invoke(t192885, NM(96), SITE(127829), t192886, uint32_t(2)); }); });
(void)({ const Value t192888 = P14_85705; ({ const Value t192889[] = {({ const Value t192890[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3625, undefined, t192890, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192888, NM(96), SITE(127830), t192889, uint32_t(3)); }); });
return undefined;
}
// nose 115970
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85826 = c[0]; 
(void)({ Value t193797 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4583(P14_85826, t193797, TX(9), made(SHAPE(2053), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193799 = ({ const Value t193798[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3624, undefined, t193798, uint32_t(4)); }); f4563(P14_85826, t193799, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193800 = P14_85826; ({ const Value t193801[] = {TX(1857), ({ const Value t193802[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t193802, uint32_t(5)); })}; invoke(t193800, NM(257), SITE(128078), t193801, uint32_t(2)); }); });
(void)({ const Value t193803 = P14_85826; ({ const Value t193804[] = {({ const Value t193805[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3625, undefined, t193805, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193803, NM(183), SITE(128079), t193804, uint32_t(4)); }); });
(void)({ const Value t193806[] = {P14_85826, ({ const Value t193807[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3625, undefined, t193807, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3650, undefined, t193806, uint32_t(4)); });
(void)({ const Value t193808[] = {P14_85826, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t193808, uint32_t(6)); });
(void)({ const Value t193809[] = {P14_85826, Value(44.0)}; call(G.keip_3696, undefined, t193809, uint32_t(2)); });
return undefined;
}
// back 116482
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
(void)({ const Value t194134 = P14_85906; ({ const Value t194135[] = {({ const Value t194136[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3625, undefined, t194136, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194134, NM(181), SITE(128170), t194135, uint32_t(2)); }); });
(void)({ const Value t194137 = P14_85906; ({ const Value t194138[] = {({ const Value t194139[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3625, undefined, t194139, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194137, NM(183), SITE(128171), t194138, uint32_t(4)); }); });
for (Walk t194140(listed({Value(40.0), Value(78.0)})); t194140.next();) { Value x_85907 = t194140.now();
(void)({ const Value t194141 = P14_85906; ({ const Value t194142[] = {glue({TX(1643), x_85907, TX(8976), x_85907, TX(8977)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194141, NM(1804), SITE(128172), t194142, uint32_t(4)); }); });
}
(void)({ const Value t194143 = P14_85906; ({ const Value t194144[] = {({ const Value t194145[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194145, uint32_t(4)); }), TX(2532)}; invoke(t194143, NM(181), SITE(128173), t194144, uint32_t(2)); }); });
(void)({ const Value t194146 = P14_85906; ({ const Value t194147[] = {({ const Value t194148[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3625, undefined, t194148, uint32_t(4)); }), TX(1424)}; invoke(t194146, NM(181), SITE(128174), t194147, uint32_t(2)); }); });
(void)({ const Value t194149 = P14_85906; ({ const Value t194150[] = {({ const Value t194151[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3626, undefined, t194151, uint32_t(3)); }), TX(2510)}; invoke(t194149, NM(96), SITE(128175), t194150, uint32_t(2)); }); });
(void)f4600(P14_85906, 96.0, made(SHAPE(662), {Value(0.0)}));
(void)({ const Value t194152 = P14_85906; ({ const Value t194153[] = {TX(8978), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194152, NM(183), SITE(128176), t194153, uint32_t(4)); }); });
(void)({ const Value t194154 = P14_85906; ({ const Value t194155[] = {TX(8979), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194154, NM(183), SITE(128177), t194155, uint32_t(4)); }); });
(void)({ const Value t194156[] = {P14_85906, Value(104.0), Value(364.0)}; call(G.tops_3704, undefined, t194156, uint32_t(3)); });
return undefined;
}
// back 117212
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86067 = c[0]; 
(void)({ const Value t194940[] = {P14_86067, TX(9026)}; call(G.line5_3648, undefined, t194940, uint32_t(2)); });
(void)({ const Value t194941 = P14_86067; ({ const Value t194942[] = {({ const Value t194943[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3627, undefined, t194943, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t194941, NM(181), SITE(128426), t194942, uint32_t(3)); }); });
(void)({ const Value t194944[] = {P14_86067, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8839), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t194944, uint32_t(5)); });
(void)({ const Value t194945 = P14_86067; ({ const Value t194946[] = {TX(1421), ({ const Value t194947[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3625, undefined, t194947, uint32_t(5)); })}; invoke(t194945, NM(257), SITE(128427), t194946, uint32_t(2)); }); });
(void)({ const Value t194948 = P14_86067; ({ const Value t194949[] = {({ const Value t194950[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3625, undefined, t194950, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194948, NM(181), SITE(128428), t194949, uint32_t(3)); }); });
return undefined;
}
// back 118488
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86313 = c[0]; 
for (Walk t196534(listed({Value((-34.0)), Value(34.0)})); t196534.next();) { Value x_86315 = t196534.now();
{
(void)f4611(P14_86313, x_86315, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196535 = P14_86313; ({ const Value t196536[] = {({ const Value t196537[] = {Value((num(x_86315) - 25.0)), Value(72.0), add(x_86315, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196537, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196535, NM(181), SITE(128958), t196536, uint32_t(2)); }); });
{ double i_86316 = 0.0;
for (; (i_86316 < 5.0); (i_86316 = (i_86316 + 1.0))) {
(void)({ const Value t196539 = P14_86313; ({ const Value t196540[] = {glue({TX(1643), Value((num(x_86315) - 23.0)), TX(1), Value((80.0 + (i_86316 * 9.0))), TX(2502), add(x_86315, Value(23.0)), TX(1), Value((80.0 + (i_86316 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196539, NM(183), SITE(128959), t196540, uint32_t(4)); }); });
} }
(void)({ const Value t196541 = P14_86313; ({ const Value t196542[] = {({ const Value t196543[] = {Value((num(x_86315) - 25.0)), Value(72.0), add(x_86315, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196543, uint32_t(5)); }), Value(2.2), TX(2549), Value(1.0)}; invoke(t196541, NM(183), SITE(128960), t196542, uint32_t(4)); }); });
}
}
Value t_86314 = ({ const Value t196544[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t196544, uint32_t(5)); });
(void)({ const Value t196545 = P14_86313; ({ const Value t196546[] = {t_86314, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196545, NM(181), SITE(128961), t196546, uint32_t(2)); }); });
(void)({ const Value t196547 = P14_86313; ({ const Value t196548[] = {t_86314, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196547, NM(236), SITE(128962), t196548, uint32_t(4)); }); });
for (Walk t196549(listed({Value((-20.0)), Value(18.0)})); t196549.next();) { Value x_86317 = t196549.now();
(void)({ const Value t196550 = P14_86313; ({ const Value t196551[] = {glue({TX(1643), x_86317, TX(9134), add(x_86317, Value(3.0)), TX(9135)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196550, NM(183), SITE(128963), t196551, uint32_t(4)); }); });
}
(void)({ const Value t196552 = P14_86313; ({ const Value t196553[] = {t_86314, Value(0.6), TX(1424), Value(0.7)}; invoke(t196552, NM(183), SITE(128964), t196553, uint32_t(4)); }); });
(void)({ const Value t196554[] = {P14_86313, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9028), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196554, uint32_t(5)); });
(void)({ const Value t196555 = P14_86313; ({ const Value t196556[] = {({ const Value t196557[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t196557, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196555, NM(181), SITE(128965), t196556, uint32_t(3)); }); });
return undefined;
}
// function 118920
Value w14701(const Call& c) { (void)c;     Value v_86395 = c[0]; 
return Value((std::fabs(num(get(v_86395, NM(7), SITE(129084)))) > 0.01));
}
// CHROME 121230
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87105 = c[0]; Value x_87106 = c[1]; Value y_87107 = c[2]; Value w_87108 = c[3]; Value h4_87109 = c[4]; 
(void)({ const Value t201673 = P14_87105; ({ const Value t201674[] = {({ const Value t201675[] = {x_87106, y_87107, w_87108, h4_87109}; call(G.box6_3784, undefined, t201675, uint32_t(4)); }), x_87106, add(x_87106, w_87108), G.SHINE_3802}; invoke(t201673, NM(1803), SITE(130714), t201674, uint32_t(4)); }); });
(void)({ const Value t201676 = P14_87105; ({ const Value t201677[] = {({ const Value t201678[] = {Value(((-num(x_87106)) - num(w_87108))), y_87107, w_87108, h4_87109}; call(G.box6_3784, undefined, t201678, uint32_t(4)); }), Value(((-num(x_87106)) - num(w_87108))), Value((-num(x_87106))), G.SHINE_3802}; invoke(t201676, NM(1803), SITE(130715), t201677, uint32_t(4)); }); });
return undefined;
}
// rear 121751
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87224 = c[0]; 
(void)({ const Value t202755 = P14_87224; ({ const Value t202756[] = {({ const Value t202757[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3784, undefined, t202757, uint32_t(4)); }), TX(1424)}; invoke(t202755, NM(181), SITE(131072), t202756, uint32_t(2)); }); });
(void)({ const Value t202758 = P14_87224; ({ const Value t202759[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202758, NM(539), SITE(131073), t202759, uint32_t(3)); }); });
(void)({ const Value t202760 = P14_87224; ({ const Value t202761[] = {({ const Value t202762[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t202762, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202760, NM(236), SITE(131074), t202761, uint32_t(4)); }); });
(void)({ const Value t202763 = P14_87224; ({ const Value t202764[] = {({ const Value t202765[] = {G.E56r_3812}; call(G.half2_3779, undefined, t202765, uint32_t(1)); }), TX(2510)}; invoke(t202763, NM(181), SITE(131075), t202764, uint32_t(2)); }); });
(void)({ const Value t202766 = P14_87224; ({ const Value t202767[] = {({ const Value t202768[] = {TX(10269)}; call(G.half2_3779, undefined, t202768, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202766, NM(236), SITE(131076), t202767, uint32_t(4)); }); });
(void)({ const Value t202769 = P14_87224; ({ const Value t202770[] = {({ const Value t202771[] = {TX(10270)}; call(G.arch2_3780, undefined, t202771, uint32_t(1)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t202769, NM(183), SITE(131077), t202770, uint32_t(4)); }); });
(void)({ const Value t202772 = P14_87224; ({ const Value t202773[] = {({ const Value t202774[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t202774, uint32_t(5)); }), TX(1424)}; invoke(t202772, NM(181), SITE(131078), t202773, uint32_t(2)); }); });
(void)({ const Value t202775 = P14_87224; ({ const Value t202776[] = {({ const Value t202777[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3784, undefined, t202777, uint32_t(5)); }), TX(1424)}; invoke(t202775, NM(181), SITE(131079), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P14_87224; ({ const Value t202779[] = {({ const Value t202780[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3784, undefined, t202780, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202778, NM(236), SITE(131080), t202779, uint32_t(4)); }); });
(void)({ const Value t202781 = P14_87224; ({ const Value t202782[] = {({ const Value t202783[] = {TX(10271)}; call(G.shut_3781, undefined, t202783, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202781, NM(1805), SITE(131081), t202782, uint32_t(4)); }); });
(void)({ const Value t202784 = P14_87224; ({ const Value t202785[] = {({ const Value t202786[] = {TX(10272)}; call(G.run4_3782, undefined, t202786, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202784, NM(1804), SITE(131082), t202785, uint32_t(4)); }); });
(void)({ const Value t202787 = P14_87224; ({ const Value t202788[] = {({ const Value t202789[] = {TX(10273)}; call(G.half2_3779, undefined, t202789, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202787, NM(236), SITE(131083), t202788, uint32_t(4)); }); });
Value b_87225 = ({ const Value t202790[] = {TX(10274)}; call(G.half2_3779, undefined, t202790, uint32_t(1)); });
(void)({ const Value t202791 = P14_87224; ({ const Value t202792[] = {b_87225}; invoke(t202791, NM(181), SITE(131084), t202792, uint32_t(1)); }); });
(void)({ const Value t202793 = P14_87224; ({ const Value t202794[] = {b_87225, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202793, NM(236), SITE(131085), t202794, uint32_t(4)); }); });
(void)({ const Value t202795 = P14_87224; ({ const Value t202796[] = {b_87225, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202795, NM(1803), SITE(131086), t202796, uint32_t(4)); }); });
(void)({ const Value t202797 = P14_87224; ({ const Value t202798[] = {({ const Value t202799[] = {TX(10275)}; call(G.half2_3779, undefined, t202799, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202797, NM(236), SITE(131087), t202798, uint32_t(4)); }); });
(void)({ const Value t202800 = P14_87224; ({ const Value t202801[] = {({ const Value t202802[] = {TX(10276)}; call(G.arch2_3780, undefined, t202802, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.28)}; invoke(t202800, NM(183), SITE(131088), t202801, uint32_t(4)); }); });
(void)({ const Value t202803 = P14_87224; ({ const Value t202804[] = {({ const Value t202805[] = {TX(10277)}; call(G.run4_3782, undefined, t202805, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202803, NM(1804), SITE(131089), t202804, uint32_t(4)); }); });
(void)({ const Value t202806 = P14_87224; ({ const Value t202807[] = {({ const Value t202808[] = {TX(10278)}; call(G.run4_3782, undefined, t202808, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202806, NM(1804), SITE(131090), t202807, uint32_t(4)); }); });
(void)({ const Value t202809 = P14_87224; ({ const Value t202810[] = {({ const Value t202811[] = {TX(10279)}; call(G.half2_3779, undefined, t202811, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202809, NM(236), SITE(131091), t202810, uint32_t(4)); }); });
(void)({ const Value t202812 = P14_87224; ({ const Value t202813[] = {({ const Value t202814[] = {TX(10280)}; call(G.arch2_3780, undefined, t202814, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t202812, NM(183), SITE(131092), t202813, uint32_t(4)); }); });
(void)({ const Value t202815 = P14_87224; ({ const Value t202816[] = {({ const Value t202817[] = {TX(10281)}; call(G.arch2_3780, undefined, t202817, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202815, NM(183), SITE(131093), t202816, uint32_t(4)); }); });
(void)({ const Value t202818 = P14_87224; ({ const Value t202819[] = {({ const Value t202820[] = {TX(10282)}; call(G.arch2_3780, undefined, t202820, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.3)}; invoke(t202818, NM(183), SITE(131094), t202819, uint32_t(4)); }); });
(void)({ const Value t202821 = P14_87224; ({ const Value t202822[] = {({ const Value t202823[] = {TX(10283)}; call(G.half2_3779, undefined, t202823, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202821, NM(236), SITE(131095), t202822, uint32_t(4)); }); });
(void)({ const Value t202824 = P14_87224; ({ const Value t202825[] = {({ const Value t202826[] = {TX(10284)}; call(G.half2_3779, undefined, t202826, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202824, NM(236), SITE(131096), t202825, uint32_t(4)); }); });
(void)({ const Value t202827 = P14_87224; ({ const Value t202828[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202827, NM(573), SITE(131097), t202828, uint32_t(4)); }); });
(void)({ const Value t202829 = P14_87224; ({ const Value t202830[] = {({ const Value t202831[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3783, undefined, t202831, uint32_t(3)); }), TX(2510)}; invoke(t202829, NM(181), SITE(131098), t202830, uint32_t(2)); }); });
(void)({ const Value t202832 = P14_87224; ({ const Value t202833[] = {({ const Value t202834[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3784, undefined, t202834, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202832, NM(181), SITE(131099), t202833, uint32_t(3)); }); });
(void)({ const Value t202835 = P14_87224; ({ const Value t202836[] = {TX(1421), ({ const Value t202837[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3784, undefined, t202837, uint32_t(5)); }), TX(8813)}; invoke(t202835, NM(257), SITE(131100), t202836, uint32_t(3)); }); });
Value L3_87226 = TX(10285);
(void)({ const Value t202838 = P14_87224; ({ const Value t202839[] = {({ const Value t202840[] = {TX(10286)}; call(G.shut_3781, undefined, t202840, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202838, NM(96), SITE(131101), t202839, uint32_t(3)); }); });
(void)({ const Value t202841 = P14_87224; ({ const Value t202842[] = {TX(46), ({ const Value t202843[] = {L3_87226}; call(G.shut_3781, undefined, t202843, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202841, NM(257), SITE(131102), t202842, uint32_t(3)); }); });
(void)({ const Value t202844 = P14_87224; ({ const Value t202845[] = {TX(1857), ({ const Value t202846[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3783, undefined, t202846, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202844, NM(257), SITE(131103), t202845, uint32_t(3)); }); });
(void)({ const Value t202847 = P14_87224; ({ const Value t202848[] = {TX(2524), ({ const Value t202849[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3783, undefined, t202849, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202847, NM(257), SITE(131104), t202848, uint32_t(3)); }); });
(void)({ const Value t202850 = P14_87224; ({ const Value t202851[] = {({ const Value t202852[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3783, undefined, t202852, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202850, NM(1804), SITE(131105), t202851, uint32_t(4)); }); });
(void)({ const Value t202853 = P14_87224; ({ const Value t202854[] = {({ const Value t202855[] = {L3_87226}; call(G.shut_3781, undefined, t202855, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202853, NM(1805), SITE(131106), t202854, uint32_t(4)); }); });
(void)({ const Value t202856 = P14_87224; ({ const Value t202857[] = {({ const Value t202858[] = {TX(10287)}; call(G.shut_3781, undefined, t202858, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202856, NM(96), SITE(131107), t202857, uint32_t(2)); }); });
(void)({ const Value t202859 = P14_87224; ({ const Value t202860[] = {({ const Value t202861[] = {TX(10288)}; call(G.shut_3781, undefined, t202861, uint32_t(1)); }), TX(1424)}; invoke(t202859, NM(181), SITE(131108), t202860, uint32_t(2)); }); });
(void)({ const Value t202862 = P14_87224; ({ const Value t202863[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202862, NM(743), SITE(131109), t202863, uint32_t(5)); }); });
(void)({ const Value t202864 = P14_87224; ({ const Value t202865[] = {({ const Value t202866[] = {TX(10289)}; call(G.run4_3782, undefined, t202866, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202864, NM(1804), SITE(131110), t202865, uint32_t(4)); }); });
(void)({ const Value t202867 = P14_87224; ({ const Value t202868[] = {({ const Value t202869[] = {TX(10290)}; call(G.run4_3782, undefined, t202869, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202867, NM(1804), SITE(131111), t202868, uint32_t(4)); }); });
return undefined;
}
// front 122088
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87265 = c[0]; 
(void)({ const Value t203512 = P14_87265; ({ const Value t203513[] = {({ const Value t203514[] = {TX(10436)}; call(G.half2_3779, undefined, t203514, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203512, NM(236), SITE(131325), t203513, uint32_t(4)); }); });
(void)({ const Value t203515 = P14_87265; ({ const Value t203516[] = {({ const Value t203517[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3784, undefined, t203517, uint32_t(4)); }), TX(1424)}; invoke(t203515, NM(181), SITE(131326), t203516, uint32_t(2)); }); });
(void)({ const Value t203518 = P14_87265; ({ const Value t203519[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203518, NM(539), SITE(131327), t203519, uint32_t(3)); }); });
(void)({ const Value t203520[] = {P14_87265, ({ const Value t203521[] = {G.E58f_3817}; call(G.half2_3779, undefined, t203521, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3786, undefined, t203520, uint32_t(6)); });
(void)({ const Value t203522[] = {P14_87265, ({ const Value t203523[] = {TX(10437)}; call(G.half2_3779, undefined, t203523, uint32_t(1)); }), ({ const Value t203524[] = {TX(10438)}; call(G.half2_3779, undefined, t203524, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3788, undefined, t203522, uint32_t(5)); });
(void)({ const Value t203525 = P14_87265; ({ const Value t203526[] = {({ const Value t203527[] = {TX(10439)}; call(G.shut_3781, undefined, t203527, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203525, NM(96), SITE(131328), t203526, uint32_t(3)); }); });
(void)({ const Value t203528 = P14_87265; ({ const Value t203529[] = {({ const Value t203530[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203530, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203528, NM(181), SITE(131329), t203529, uint32_t(3)); }); });
(void)({ const Value t203531 = P14_87265; ({ const Value t203532[] = {({ const Value t203533[] = {TX(10440)}; call(G.run4_3782, undefined, t203533, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203531, NM(183), SITE(131330), t203532, uint32_t(4)); }); });
(void)({ const Value t203534 = P14_87265; ({ const Value t203535[] = {({ const Value t203536[] = {TX(10441)}; call(G.run4_3782, undefined, t203536, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203534, NM(183), SITE(131331), t203535, uint32_t(4)); }); });
(void)({ const Value t203537 = P14_87265; ({ const Value t203538[] = {({ const Value t203539[] = {TX(10442)}; call(G.half2_3779, undefined, t203539, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203537, NM(236), SITE(131332), t203538, uint32_t(4)); }); });
(void)({ const Value t203540 = P14_87265; ({ const Value t203541[] = {({ const Value t203542[] = {TX(10443)}; call(G.run4_3782, undefined, t203542, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203540, NM(1804), SITE(131333), t203541, uint32_t(4)); }); });
(void)({ const Value t203543 = P14_87265; ({ const Value t203544[] = {({ const Value t203545[] = {TX(10444)}; call(G.shut_3781, undefined, t203545, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203543, NM(1805), SITE(131334), t203544, uint32_t(4)); }); });
(void)({ const Value t203546 = P14_87265; ({ const Value t203547[] = {({ const Value t203548[] = {TX(10445)}; call(G.arch2_3780, undefined, t203548, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203546, NM(183), SITE(131335), t203547, uint32_t(4)); }); });
(void)({ const Value t203549 = P14_87265; ({ const Value t203550[] = {({ const Value t203551[] = {TX(10446)}; call(G.half2_3779, undefined, t203551, uint32_t(1)); }), TX(1424)}; invoke(t203549, NM(181), SITE(131336), t203550, uint32_t(2)); }); });
for (Walk t203552(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203552.next();) { Value y_87266 = t203552.now();
(void)({ const Value t203553 = P14_87265; ({ const Value t203554[] = {({ const Value t203555[] = {glue({TX(9426), y_87266, TX(9205), Value((36.0 + ((num(y_87266) - 56.0) * 0.2))), TX(1), y_87266, TX(9205), Value((36.2 + ((num(y_87266) - 56.0) * 0.2))), TX(1), add(y_87266, Value(1.7)), TX(9427), add(y_87266, Value(1.7)), TX(1396)})}; call(G.half2_3779, undefined, t203555, uint32_t(1)); }), y_87266, add(y_87266, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203553, NM(236), SITE(131337), t203554, uint32_t(4)); }); });
}
(void)({ const Value t203556 = P14_87265; ({ const Value t203557[] = {({ const Value t203558[] = {TX(10447)}; call(G.shut_3781, undefined, t203558, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203556, NM(96), SITE(131338), t203557, uint32_t(3)); }); });
(void)({ const Value t203559 = P14_87265; ({ const Value t203560[] = {TX(180), ({ const Value t203561[] = {TX(10448)}; call(G.shut_3781, undefined, t203561, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203559, NM(257), SITE(131339), t203560, uint32_t(3)); }); });
(void)({ const Value t203562 = P14_87265; ({ const Value t203563[] = {({ const Value t203564[] = {TX(10448)}; call(G.shut_3781, undefined, t203564, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203562, NM(1805), SITE(131340), t203563, uint32_t(4)); }); });
for (Walk t203565(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203565.next();) { Value x_87267 = t203565.now();
(void)({ const Value t203566 = P14_87265; ({ const Value t203567[] = {glue({TX(1643), x_87267, TX(10449)}), Value(0.25), TX(2510), Value(0.45)}; invoke(t203566, NM(1804), SITE(131341), t203567, uint32_t(4)); }); });
}
(void)({ const Value t203568 = P14_87265; ({ const Value t203569[] = {({ const Value t203570[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3783, undefined, t203570, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.4)}; invoke(t203568, NM(1804), SITE(131342), t203569, uint32_t(4)); }); });
(void)({ const Value t203571 = P14_87265; ({ const Value t203572[] = {TX(1857), ({ const Value t203573[] = {TX(10450)}; call(G.shut_3781, undefined, t203573, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203571, NM(257), SITE(131343), t203572, uint32_t(3)); }); });
(void)({ const Value t203574 = P14_87265; ({ const Value t203575[] = {({ const Value t203576[] = {TX(10451)}; call(G.shut_3781, undefined, t203576, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203574, NM(96), SITE(131344), t203575, uint32_t(2)); }); });
(void)({ const Value t203577 = P14_87265; ({ const Value t203578[] = {({ const Value t203579[] = {TX(10452)}; call(G.half2_3779, undefined, t203579, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203577, NM(236), SITE(131345), t203578, uint32_t(4)); }); });
(void)({ const Value t203580 = P14_87265; ({ const Value t203581[] = {({ const Value t203582[] = {TX(10453)}; call(G.arch2_3780, undefined, t203582, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203580, NM(183), SITE(131346), t203581, uint32_t(4)); }); });
(void)({ const Value t203583 = P14_87265; ({ const Value t203584[] = {({ const Value t203585[] = {TX(10454)}; call(G.arch2_3780, undefined, t203585, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203583, NM(183), SITE(131347), t203584, uint32_t(4)); }); });
(void)({ const Value t203586 = P14_87265; ({ const Value t203587[] = {({ const Value t203588[] = {TX(10455)}; call(G.half2_3779, undefined, t203588, uint32_t(1)); }), TX(1424)}; invoke(t203586, NM(181), SITE(131348), t203587, uint32_t(2)); }); });
for (Walk t203589(listed({Value(37.0), Value(39.6)})); t203589.next();) { Value y_87268 = t203589.now();
(void)({ const Value t203590 = P14_87265; ({ const Value t203591[] = {glue({TX(10456), y_87268, TX(10457)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203590, NM(183), SITE(131349), t203591, uint32_t(4)); }); });
}
(void)({ const Value t203592 = P14_87265; ({ const Value t203593[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203592, NM(573), SITE(131350), t203593, uint32_t(4)); }); });
(void)({ const Value t203594 = P14_87265; ({ const Value t203595[] = {({ const Value t203596[] = {TX(10458)}; call(G.half2_3779, undefined, t203596, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203594, NM(236), SITE(131351), t203595, uint32_t(4)); }); });
(void)({ const Value t203597 = P14_87265; ({ const Value t203598[] = {({ const Value t203599[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3784, undefined, t203599, uint32_t(5)); }), TX(1424)}; invoke(t203597, NM(96), SITE(131352), t203598, uint32_t(2)); }); });
(void)({ const Value t203600 = P14_87265; ({ const Value t203601[] = {({ const Value t203602[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203602, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203600, NM(96), SITE(131353), t203601, uint32_t(2)); }); });
(void)({ const Value t203603 = P14_87265; ({ const Value t203604[] = {({ const Value t203605[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203605, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203603, NM(1805), SITE(131354), t203604, uint32_t(4)); }); });
for (Walk t203606(listed({Value(52.0), Value(56.0), Value(60.0)})); t203606.next();) { Value x_87269 = t203606.now();
(void)({ const Value t203607 = P14_87265; ({ const Value t203608[] = {glue({TX(1643), x_87269, TX(10459)}), Value(0.25), TX(2510), Value(0.5)}; invoke(t203607, NM(1804), SITE(131355), t203608, uint32_t(4)); }); });
}
(void)({ const Value t203609 = P14_87265; ({ const Value t203610[] = {({ const Value t203611[] = {TX(10460)}; call(G.run4_3782, undefined, t203611, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203609, NM(1804), SITE(131356), t203610, uint32_t(4)); }); });
return undefined;
}
// front 129264
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88996 = c[0]; 
(void)({ const Value t216372 = P14_88996; ({ const Value t216373[] = {({ const Value t216374[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216374, uint32_t(4)); }), TX(1424)}; invoke(t216372, NM(181), SITE(136127), t216373, uint32_t(2)); }); });
(void)({ const Value t216375 = P14_88996; ({ const Value t216376[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216375, NM(539), SITE(136128), t216376, uint32_t(3)); }); });
(void)({ const Value t216377[] = {P14_88996, ({ const Value t216378[] = {G.E51f_3932}; call(G.half2_3779, undefined, t216378, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3786, undefined, t216377, uint32_t(6)); });
(void)({ const Value t216379[] = {P14_88996, ({ const Value t216380[] = {TX(12973)}; call(G.half2_3779, undefined, t216380, uint32_t(1)); }), ({ const Value t216381[] = {TX(12974)}; call(G.half2_3779, undefined, t216381, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3788, undefined, t216379, uint32_t(5)); });
(void)({ const Value t216382 = P14_88996; ({ const Value t216383[] = {({ const Value t216384[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3784, undefined, t216384, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216382, NM(181), SITE(136129), t216383, uint32_t(3)); }); });
for (Walk t216385(listed({Value(34.0), Value((-34.0))})); t216385.next();) { Value x_89002 = t216385.now();
(void)({ const Value t216386 = P14_88996; ({ const Value t216387[] = {({ const Value t216388[] = {glue({Value((num(x_89002) - 10.0)), TX(12975), Value((num(x_89002) - 9.0)), TX(12976), Value((num(x_89002) - 5.6)), TX(12977), add(x_89002, Value(5.6)), TX(12977), add(x_89002, Value(9.0)), TX(12976), add(x_89002, Value(10.0)), TX(12978)})}; call(G.shut_3781, undefined, t216388, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216386, NM(181), SITE(136130), t216387, uint32_t(3)); }); });
}
(void)({ const Value t216389 = P14_88996; ({ const Value t216390[] = {({ const Value t216391[] = {TX(12979)}; call(G.run4_3782, undefined, t216391, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216389, NM(183), SITE(136131), t216390, uint32_t(4)); }); });
(void)({ const Value t216392 = P14_88996; ({ const Value t216393[] = {({ const Value t216394[] = {TX(12980)}; call(G.half2_3779, undefined, t216394, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216392, NM(236), SITE(136132), t216393, uint32_t(4)); }); });
(void)({ const Value t216395 = P14_88996; ({ const Value t216396[] = {({ const Value t216397[] = {TX(12981)}; call(G.run4_3782, undefined, t216397, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t216395, NM(1804), SITE(136133), t216396, uint32_t(4)); }); });
(void)({ const Value t216398 = P14_88996; ({ const Value t216399[] = {({ const Value t216400[] = {TX(12982)}; call(G.shut_3781, undefined, t216400, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216398, NM(1805), SITE(136134), t216399, uint32_t(4)); }); });
(void)({ const Value t216401 = P14_88996; ({ const Value t216402[] = {({ const Value t216403[] = {TX(12983)}; call(G.shut_3781, undefined, t216403, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216401, NM(1805), SITE(136135), t216402, uint32_t(4)); }); });
{
Value d_89003 = ({ const Value t216404[] = {TX(12984)}; call(G.shut_3781, undefined, t216404, uint32_t(1)); });
(void)({ const Value t216405 = P14_88996; ({ const Value t216406[] = {d_89003, TX(1416)}; invoke(t216405, NM(96), SITE(136136), t216406, uint32_t(2)); }); });
(void)({ const Value t216407 = P14_88996; ({ const Value t216408[] = {({ const Value t216409[] = {TX(12985)}; call(G.shut_3781, undefined, t216409, uint32_t(1)); }), TX(1424)}; invoke(t216407, NM(96), SITE(136137), t216408, uint32_t(2)); }); });
(void)({ const Value t216410 = P14_88996; ({ const Value t216411[] = {d_89003, Value(0.35), TX(2505), Value(0.7)}; invoke(t216410, NM(1804), SITE(136138), t216411, uint32_t(4)); }); });
}
(void)({ const Value t216412 = P14_88996; ({ const Value t216413[] = {({ const Value t216414[] = {TX(12986)}; call(G.shut_3781, undefined, t216414, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216412, NM(1804), SITE(136139), t216413, uint32_t(4)); }); });
(void)({ const Value t216415 = P14_88996; ({ const Value t216416[] = {({ const Value t216417[] = {TX(12986)}; call(G.shut_3781, undefined, t216417, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216415, NM(1805), SITE(136140), t216416, uint32_t(4)); }); });
Value L3_88997 = ({ const Value t216418[] = {TX(12987)}; call(G.shut_3781, undefined, t216418, uint32_t(1)); });
(void)({ const Value t216419 = P14_88996; ({ const Value t216420[] = {L3_88997, TX(1424)}; invoke(t216419, NM(96), SITE(136141), t216420, uint32_t(2)); }); });
Value I2_88998 = ({ const Value t216421[] = {TX(12988)}; call(G.shut_3781, undefined, t216421, uint32_t(1)); });
(void)({ const Value t216422 = P14_88996; ({ const Value t216423[] = {I2_88998, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216422, NM(96), SITE(136142), t216423, uint32_t(2)); }); });
(void)({ const Value t216424 = P14_88996; ({ const Value t216425[] = {I2_88998, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216424, NM(1805), SITE(136143), t216425, uint32_t(4)); }); });
(void)({ const Value t216426 = P14_88996; ({ const Value t216427[] = {({ const Value t216428[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t216428, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216426, NM(96), SITE(136144), t216427, uint32_t(2)); }); });
(void)({ const Value t216429 = P14_88996; ({ const Value t216430[] = {TX(180), ({ const Value t216431[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3784, undefined, t216431, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216429, NM(257), SITE(136145), t216430, uint32_t(3)); }); });
(void)({ const Value t216432 = P14_88996; ({ const Value t216433[] = {TX(1857), ({ const Value t216434[] = {TX(12989)}; call(G.shut_3781, undefined, t216434, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216432, NM(257), SITE(136146), t216433, uint32_t(3)); }); });
(void)({ const Value t216435 = P14_88996; ({ const Value t216436[] = {TX(8815), ({ const Value t216437[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3784, undefined, t216437, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216435, NM(257), SITE(136147), t216436, uint32_t(3)); }); });
(void)({ const Value t216438 = P14_88996; ({ const Value t216439[] = {I2_88998, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216438, NM(1805), SITE(136148), t216439, uint32_t(4)); }); });
(void)({ const Value t216440 = P14_88996; ({ const Value t216441[] = {L3_88997, Value(0.4), TX(2505), Value(0.8)}; invoke(t216440, NM(1804), SITE(136149), t216441, uint32_t(4)); }); });
(void)({ const Value t216442 = P14_88996; ({ const Value t216443[] = {({ const Value t216444[] = {TX(12990)}; call(G.arch2_3780, undefined, t216444, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216442, NM(183), SITE(136150), t216443, uint32_t(4)); }); });
(void)({ const Value t216445 = P14_88996; ({ const Value t216446[] = {({ const Value t216447[] = {TX(12991)}; call(G.half2_3779, undefined, t216447, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216445, NM(236), SITE(136151), t216446, uint32_t(4)); }); });
Value M7_88999 = ({ const Value t216448[] = {TX(12992)}; call(G.half2_3779, undefined, t216448, uint32_t(1)); });
(void)({ const Value t216449 = P14_88996; ({ const Value t216450[] = {M7_88999, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216449, NM(181), SITE(136152), t216450, uint32_t(2)); }); });
{ double y_89004 = 21.0; double q2_89005 = 0.0;
for (; (y_89004 < 28.6); (void)(y_89004 = (y_89004 + 1.5)), (q2_89005 = (q2_89005 + 1.0))) {
{ double x_89006 = (0.6 + (Jmod(q2_89005, 2.0) * 1.1));
for (; (x_89006 < 50.0); (void)(x_89006 = (x_89006 + 2.2))) {
(void)({ const Value t216453 = P14_88996; ({ const Value t216454[] = {({ const Value t216455[] = {Value(x_89006), Value(y_89004), Value(0.5), Value(0.35)}; call(G.ov2_3783, undefined, t216455, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216453, NM(96), SITE(136153), t216454, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216456 = P14_88996; ({ const Value t216457[] = {M7_88999, Value(0.5), TX(2505), Value(0.8)}; invoke(t216456, NM(183), SITE(136154), t216457, uint32_t(4)); }); });
Value D9_89000 = ({ const Value t216458[] = {TX(12993)}; call(G.shut_3781, undefined, t216458, uint32_t(1)); });
(void)({ const Value t216459 = P14_88996; ({ const Value t216460[] = {D9_89000, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216459, NM(96), SITE(136155), t216460, uint32_t(2)); }); });
{ double x_89007 = 72.4;
for (; (x_89007 < 86.0); (void)(x_89007 = (x_89007 + 2.0))) {
(void)({ const Value t216462 = P14_88996; ({ const Value t216463[] = {glue({TX(1643), Value(x_89007), TX(12994)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216462, NM(1804), SITE(136156), t216463, uint32_t(4)); }); });
} }
(void)({ const Value t216464 = P14_88996; ({ const Value t216465[] = {D9_89000, Value(0.5), TX(2505), Value(0.7)}; invoke(t216464, NM(1804), SITE(136157), t216465, uint32_t(4)); }); });
Value lip_89001 = ({ const Value t216466[] = {TX(12995)}; call(G.half2_3779, undefined, t216466, uint32_t(1)); });
(void)({ const Value t216467 = P14_88996; ({ const Value t216468[] = {lip_89001, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216467, NM(181), SITE(136158), t216468, uint32_t(2)); }); });
(void)({ const Value t216469 = P14_88996; ({ const Value t216470[] = {lip_89001, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216469, NM(236), SITE(136159), t216470, uint32_t(4)); }); });
(void)({ const Value t216471 = P14_88996; ({ const Value t216472[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216471, NM(573), SITE(136160), t216472, uint32_t(4)); }); });
return undefined;
}
// rear 130205
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89236 = c[0]; 
Value B12_89237 = ({ const Value t218148[] = {G.E44_3942}; call(G.half2_3779, undefined, t218148, uint32_t(1)); });
(void)({ const Value t218149 = P14_89236; ({ const Value t218150[] = {B12_89237, TX(1446)}; invoke(t218149, NM(181), SITE(136750), t218150, uint32_t(2)); }); });
(void)({ const Value t218151 = P14_89236; ({ const Value t218152[] = {B12_89237, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218151, NM(236), SITE(136751), t218152, uint32_t(4)); }); });
(void)({ const Value t218153 = P14_89236; ({ const Value t218154[] = {({ const Value t218155[] = {TX(13307)}; call(G.run4_3782, undefined, t218155, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218153, NM(1804), SITE(136752), t218154, uint32_t(4)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136753)), NM(540), SITE(136754)))) {
{
(void)({ const Value t218156 = P14_89236; ({ const Value t218157[] = {({ const Value t218158[] = {TX(13308)}; call(G.half2_3779, undefined, t218158, uint32_t(1)); }), ({ const Value t218159[] = {P14_89236}; call(G.CLOTH7_3947, undefined, t218159, uint32_t(1)); })}; invoke(t218156, NM(181), SITE(136755), t218157, uint32_t(2)); }); });
(void)({ const Value t218160 = P14_89236; ({ const Value t218161[] = {({ const Value t218162[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218162, uint32_t(4)); }), G.HELM3_3946}; invoke(t218160, NM(181), SITE(136756), t218161, uint32_t(2)); }); });
(void)({ const Value t218163 = P14_89236; ({ const Value t218164[] = {({ const Value t218165[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218165, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218163, NM(236), SITE(136757), t218164, uint32_t(4)); }); });
}
}
(void)({ const Value t218166 = P14_89236; ({ const Value t218167[] = {({ const Value t218168[] = {TX(13309)}; call(G.half2_3779, undefined, t218168, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218166, NM(181), SITE(136758), t218167, uint32_t(2)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136759)), NM(978), SITE(136760)))) {
{
(void)({ const Value t218169 = P14_89236; ({ const Value t218170[] = {({ const Value t218171[] = {TX(13310)}; call(G.run4_3782, undefined, t218171, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218169, NM(183), SITE(136761), t218170, uint32_t(4)); }); });
(void)({ const Value t218172 = P14_89236; ({ const Value t218173[] = {({ const Value t218174[] = {TX(13311)}; call(G.run4_3782, undefined, t218174, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218172, NM(183), SITE(136762), t218173, uint32_t(4)); }); });
}
}
(void)({ const Value t218175 = P14_89236; ({ const Value t218176[] = {({ const Value t218177[] = {TX(13312)}; call(G.half2_3779, undefined, t218177, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218175, NM(181), SITE(136763), t218176, uint32_t(2)); }); });
for (Walk t218178(listed({Value(1.0), Value((-1.0))})); t218178.next();) { Value s2_89240 = t218178.now();
{
Value c2_89241 = ({ const Value t218179[] = {glue({Value((num(s2_89240) * 13.0)), TX(13313), Value((num(s2_89240) * 25.4)), TX(13314), Value((num(s2_89240) * 30.6)), TX(13313), Value((num(s2_89240) * 18.6)), TX(13315)})}; call(G.shut_3781, undefined, t218179, uint32_t(1)); });
(void)({ const Value t218180 = P14_89236; ({ const Value t218181[] = {c2_89241, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218180, NM(181), SITE(136764), t218181, uint32_t(2)); }); });
(void)({ const Value t218182 = P14_89236; ({ const Value t218183[] = {c2_89241, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218182, NM(236), SITE(136765), t218183, uint32_t(4)); }); });
(void)({ const Value t218184 = P14_89236; ({ const Value t218185[] = {c2_89241, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218184, NM(183), SITE(136766), t218185, uint32_t(4)); }); });
for (Walk t218186(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218186.next();) { const Value t218187 = listOf(t218186.now()); Value x_89242 = element(t218187, 0.0); Value y_89243 = element(t218187, 1.0);
(void)({ const Value t218188 = P14_89236; ({ const Value t218189[] = {({ const Value t218190[] = {Value((num(s2_89240) * num(x_89242))), y_89243, Value(0.7)}; call(G.ov2_3783, undefined, t218190, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218188, NM(181), SITE(136767), t218189, uint32_t(2)); }); });
}
(void)({ const Value t218191 = P14_89236; ({ const Value t218192[] = {({ const Value t218193[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218193, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218191, NM(181), SITE(136768), t218192, uint32_t(2)); }); });
(void)({ const Value t218194 = P14_89236; ({ const Value t218195[] = {({ const Value t218196[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3783, undefined, t218196, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218194, NM(181), SITE(136769), t218195, uint32_t(2)); }); });
(void)({ const Value t218197 = P14_89236; ({ const Value t218198[] = {({ const Value t218199[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218199, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218197, NM(183), SITE(136770), t218198, uint32_t(4)); }); });
(void)({ const Value t218200 = P14_89236; ({ const Value t218201[] = {({ const Value t218202[] = {Value(((num(s2_89240) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3784, undefined, t218202, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218200, NM(236), SITE(136771), t218201, uint32_t(4)); }); });
}
}
for (Walk t218203(listed({Value(1.0), Value((-1.0))})); t218203.next();) { Value s2_89244 = t218203.now();
{
(void)({ const Value t218204 = P14_89236; ({ const Value t218205[] = {glue({TX(1643), Value((num(s2_89244) * 34.0)), TX(13316), Value((num(s2_89244) * 43.0)), TX(13317)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218204, NM(1804), SITE(136772), t218205, uint32_t(4)); }); });
{ double i_89245 = 0.0;
for (; (i_89245 < 7.0); (i_89245 = (i_89245 + 1.0))) {
(void)({ const Value t218207 = P14_89236; ({ const Value t218208[] = {glue({TX(1643), Value((num(s2_89244) * (31.4 + (i_89245 * 1.35)))), TX(1), Value((47.4 - (i_89245 * 3.9))), TX(2502), Value((num(s2_89244) * (39.0 + (i_89245 * 1.35)))), TX(1), Value((49.0 - (i_89245 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218207, NM(1804), SITE(136773), t218208, uint32_t(4)); }); });
} }
(void)({ const Value t218209[] = {P14_89236, Value((num(s2_89244) * 12.0)), Value(54.0), Value((num(s2_89244) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3944, undefined, t218209, uint32_t(6)); });
(void)({ const Value t218210[] = {P14_89236, Value((num(s2_89244) * 15.0)), Value(33.0), Value((num(s2_89244) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3944, undefined, t218210, uint32_t(6)); });
(void)({ const Value t218211 = P14_89236; ({ const Value t218212[] = {({ const Value t218213[] = {Value((num(s2_89244) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3783, undefined, t218213, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218211, NM(96), SITE(136774), t218212, uint32_t(2)); }); });
(void)({ const Value t218214 = P14_89236; ({ const Value t218215[] = {({ const Value t218216[] = {Value((num(s2_89244) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3783, undefined, t218216, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218214, NM(96), SITE(136775), t218215, uint32_t(2)); }); });
(void)({ const Value t218217[] = {P14_89236, Value((num(s2_89244) * 12.0)), Value(17.0), Value((num(s2_89244) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3944, undefined, t218217, uint32_t(6)); });
(void)({ const Value t218218[] = {P14_89236, Value((num(s2_89244) * 14.0)), Value(24.0), Value((num(s2_89244) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3944, undefined, t218218, uint32_t(6)); });
(void)({ const Value t218219[] = {P14_89236, Value((num(s2_89244) * 57.0)), Value(53.0), Value((num(s2_89244) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3944, undefined, t218219, uint32_t(6)); });
}
}
Value G16_89238 = ({ const Value t218220[] = {TX(13318)}; call(G.half2_3779, undefined, t218220, uint32_t(1)); });
(void)({ const Value t218221 = P14_89236; ({ const Value t218222[] = {G16_89238, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218221, NM(181), SITE(136776), t218222, uint32_t(2)); }); });
(void)({ const Value t218223 = P14_89236; ({ const Value t218224[] = {G16_89238, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218223, NM(236), SITE(136777), t218224, uint32_t(4)); }); });
(void)({ const Value t218225 = P14_89236; ({ const Value t218226[] = {G16_89238, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218225, NM(1803), SITE(136778), t218226, uint32_t(4)); }); });
(void)({ const Value t218227 = P14_89236; ({ const Value t218228[] = {G16_89238, Value(0.5), TX(1424), Value(0.8)}; invoke(t218227, NM(183), SITE(136779), t218228, uint32_t(4)); }); });
for (Walk t218229(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218229.next();) { Value x_89246 = t218229.now();
(void)({ const Value t218230 = P14_89236; ({ const Value t218231[] = {glue({TX(1643), x_89246, TX(13319)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218230, NM(1804), SITE(136780), t218231, uint32_t(4)); }); });
}
for (Walk t218232(listed({Value(23.6), Value(31.0), Value(38.6)})); t218232.next();) { Value y_89247 = t218232.now();
(void)({ const Value t218233 = P14_89236; ({ const Value t218234[] = {glue({TX(13320), y_89247, TX(13321)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218233, NM(1804), SITE(136781), t218234, uint32_t(4)); }); });
}
for (Walk t218235(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218235.next();) { const Value t218236 = listOf(t218235.now()); Value x_89248 = element(t218236, 0.0); Value y_89249 = element(t218236, 1.0);
(void)({ const Value t218237 = P14_89236; ({ const Value t218238[] = {({ const Value t218239[] = {x_89248, y_89249, Value(0.9)}; call(G.ov2_3783, undefined, t218239, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218237, NM(181), SITE(136782), t218238, uint32_t(2)); }); });
}
Value C5_89239 = ({ const Value t218240[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3784, undefined, t218240, uint32_t(5)); });
(void)({ const Value t218241 = P14_89236; ({ const Value t218242[] = {C5_89239, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218241, NM(181), SITE(136783), t218242, uint32_t(2)); }); });
(void)({ const Value t218243 = P14_89236; ({ const Value t218244[] = {C5_89239, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218243, NM(236), SITE(136784), t218244, uint32_t(4)); }); });
(void)({ const Value t218245 = P14_89236; ({ const Value t218246[] = {C5_89239, Value(0.4), TX(1424), Value(0.6)}; invoke(t218245, NM(183), SITE(136785), t218246, uint32_t(4)); }); });
(void)({ const Value t218247 = P14_89236; ({ const Value t218248[] = {TX(13322), Value(1.0), TX(1424), Value(0.85)}; invoke(t218247, NM(1804), SITE(136786), t218248, uint32_t(4)); }); });
(void)({ const Value t218249 = P14_89236; ({ const Value t218250[] = {({ const Value t218251[] = {TX(13323)}; call(G.run4_3782, undefined, t218251, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218249, NM(183), SITE(136787), t218250, uint32_t(4)); }); });
(void)({ const Value t218252 = P14_89236; ({ const Value t218253[] = {({ const Value t218254[] = {TX(13324)}; call(G.run4_3782, undefined, t218254, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218252, NM(183), SITE(136788), t218253, uint32_t(4)); }); });
(void)({ const Value t218255 = P14_89236; ({ const Value t218256[] = {({ const Value t218257[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3783, undefined, t218257, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218255, NM(181), SITE(136789), t218256, uint32_t(2)); }); });
(void)({ const Value t218258 = P14_89236; ({ const Value t218259[] = {TX(1421), ({ const Value t218260[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3783, undefined, t218260, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218258, NM(257), SITE(136790), t218259, uint32_t(3)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136791)), NM(978), SITE(136792)))) {
for (Walk t218261(listed({Value(1.0), Value((-1.0))})); t218261.next();) { Value s2_89250 = t218261.now();
{
(void)({ const Value t218262 = P14_89236; ({ const Value t218263[] = {glue({TX(1643), Value((num(s2_89250) * 14.0)), TX(13325), Value((num(s2_89250) * 24.0)), TX(13326)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218262, NM(1804), SITE(136793), t218263, uint32_t(4)); }); });
(void)({ const Value t218264 = P14_89236; ({ const Value t218265[] = {glue({TX(1643), Value((num(s2_89250) * 13.4)), TX(13327), Value((num(s2_89250) * 23.0)), TX(13326)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218264, NM(1804), SITE(136794), t218265, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218266 = P14_89236; ({ const Value t218267[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218266, NM(743), SITE(136795), t218267, uint32_t(3)); }); });
(void)({ const Value t218268 = P14_89236; ({ const Value t218269[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218268, NM(539), SITE(136796), t218269, uint32_t(3)); }); });
(void)({ const Value t218270 = P14_89236; ({ const Value t218271[] = {({ const Value t218272[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3784, undefined, t218272, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218270, NM(1805), SITE(136797), t218271, uint32_t(4)); }); });
{ double y_89251 = 5.0;
for (; (y_89251 < 68.0); (void)(y_89251 = (y_89251 + 4.2))) {
for (Walk t218274(listed({Value(66.0), Value(74.4), Value(82.8)})); t218274.next();) { Value x_89252 = t218274.now();
(void)({ const Value t218275 = P14_89236; ({ const Value t218276[] = {glue({TX(1643), x_89252, TX(1), Value(y_89251), TX(13328)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218275, NM(1804), SITE(136798), t218276, uint32_t(4)); }); });
}
} }
return undefined;
}
// two5 130477
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89395 = c[0]; Value y02_89396 = c[1]; Value x12_89397 = c[2]; Value y12_89398 = c[3]; Value t218696 = c[4]; if (t218696.undef()) t218696 = Value(0.0); Value b_89399 = t218696; 
return glue({TX(1643), ({ const Value t218697[] = {x02_89395}; call(G.N5_3949, undefined, t218697, uint32_t(1)); }), TX(1), ({ const Value t218698[] = {y02_89396}; call(G.N5_3949, undefined, t218698, uint32_t(1)); }), TX(8817), ({ const Value t218699[] = {add(Value((num(add(x02_89395, x12_89397)) / 2.0)), b_89399)}; call(G.N5_3949, undefined, t218699, uint32_t(1)); }), TX(1), ({ const Value t218700[] = {Value((num(add(y02_89396, y12_89398)) / 2.0))}; call(G.N5_3949, undefined, t218700, uint32_t(1)); }), TX(197), ({ const Value t218701[] = {x12_89397}; call(G.N5_3949, undefined, t218701, uint32_t(1)); }), TX(1), ({ const Value t218702[] = {y12_89398}; call(G.N5_3949, undefined, t218702, uint32_t(1)); })});
}
// draw 130595
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89479 = c[0]; Value L3_89480 = c[1]; Value X_89481 = c[2]; 
const Value t218889 = listOf(({ const Value t218888[] = {P14_89479, L3_89480, X_89481, made(SHAPE(2093), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3965, undefined, t218888, uint32_t(4)); })); Value x_89482 = element(t218889, 0.0); Value y_89483 = element(t218889, 1.0);
(void)({ const Value t218890[] = {P14_89479, ({ const Value t218891[] = {Value((num(x_89482) * 0.6)), Value(0.0), Value((num(x_89482) * 0.36)), Value((num(y_89483) - 3.0))}; call(G.two5_3962, undefined, t218891, uint32_t(4)); }), Value(0.24)}; call(G.fold_3955, undefined, t218890, uint32_t(3)); });
return undefined;
}
// step 131383
Value w15325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219903 = c[0]; if (t219903.undef()) t219903 = Value(10.0); Value budget_90015 = t219903; Value t219904 = c[1]; if (t219904.undef()) t219904 = Value(3.0); Value most_90016 = t219904; 
if (truthy(get(self, NM(1914), SITE(137344)))) {
{
Value j_90027 = get(self, NM(1914), SITE(137345)); Value r_90028 = ({ const Value t219905 = get(j_90027, NM(3252), SITE(137346)); invoke(t219905, NM(494), SITE(137347), nullptr, uint32_t(0)); });
if (truthy(get(r_90028, NM(860), SITE(137348)))) {
{
(void)({ const Value t219906 = null; set(self, NM(1914), t219906, SITE(137349)); t219906; });
(void)({ const Value t219907 = self; ({ const Value t219908[] = {TX(1268), get(j_90027, NM(115), SITE(137350)), get(r_90028, NM(495), SITE(137351))}; invoke(t219907, NM(967), SITE(137352), t219908, uint32_t(3)); }); });
(void)({ const Value t219909 = get(self, NM(312), SITE(137353)); invoke(t219909, NM(540), SITE(137354), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90028, NM(495), SITE(137355)))) {
(void)({ const Value t219910 = self; ({ const Value t219911[] = {TX(13383), get(j_90027, NM(115), SITE(137356)), get(r_90028, NM(495), SITE(137357))}; invoke(t219910, NM(967), SITE(137358), t219911, uint32_t(3)); }); });
}
}
}
}
Value l_90017 = ({ const Value t219912 = get(self, NM(1391), SITE(137359)); truthy(t219912) ? t219912 : Value(array()); }); Value own8_90018 = ({ const Value t219913 = l_90017; ({ const Value t219914[] = {Value(function(w15326, "", 1, {}, 2))}; invoke(t219913, NM(500), SITE(137360), t219914, uint32_t(1)); }); }); Value car3_90019 = Value(function(w15327, "car3", 1, {l_90017, self}, 2));
if (less(own8_90018, Value(0.0), 3)) {
return ({ const Value t219915[] = {own8_90018}; call(car3_90019, undefined, t219915, uint32_t(1)); });
}
if (truthy(({ const Value t219917 = lengthOf(l_90017, SITE(137361)); !truthy(t219917) ? t219917 : Value(({ const bool t219916 = !truthy(get(self, NM(363), SITE(137362))); set(self, NM(363), Value(t219916), SITE(137363)); t219916; })); }))) {
return ({ const Value t219918[] = {Value(0.0)}; call(car3_90019, undefined, t219918, uint32_t(1)); });
}
Value q2_90020 = get(self, NM(554), SITE(137364));
if ((!truthy(q2_90020) || !truthy(get(self, NM(2616), SITE(137365))))) {
return (truthy(lengthOf(l_90017, SITE(137367))) ? ({ const Value t219919[] = {Value(0.0)}; call(car3_90019, undefined, t219919, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1914), SITE(137366)))));
}
Value st4_90021 = get(self, NM(3251), SITE(137368));
(void)({ const Value t219920 = get(q2_90020, NM(122), SITE(137369)); set(st4_90021, NM(102), t219920, SITE(137370)); t219920; });
(void)({ const Value t219921 = get(q2_90020, NM(123), SITE(137371)); set(st4_90021, NM(123), t219921, SITE(137372)); t219921; });
(void)({ const Value t219922 = get(q2_90020, NM(77), SITE(137373)); set(st4_90021, NM(53), t219922, SITE(137374)); t219922; });
(void)({ const Value t219923 = get(q2_90020, NM(204), SITE(137375)); set(st4_90021, NM(204), t219923, SITE(137376)); t219923; });
if (!equal(get(self, NM(3253), SITE(137377)), q2_90020)) {
{
(void)({ const Value t219924 = q2_90020; set(self, NM(3253), t219924, SITE(137378)); t219924; });
(void)({ const Value t219925 = st4_90021; ({ const Value t219926[] = {get(q2_90020, NM(77), SITE(137379))}; invoke(t219925, NM(3254), SITE(137380), t219926, uint32_t(1)); }); });
}
}
Value sc_90022 = ({ const Value t219928 = self; Value t219927 = get(t219928, NM(1988), SITE(137381)); if (!truthy(t219927)) { t219927 = ({ const Value t219929[] = {get(self, NM(312), SITE(137383)), get(self, NM(4), SITE(137384)), get(self, NM(1432), SITE(137385)), st4_90021, get(q2_90020, NM(77), SITE(137386))}; construct(G.Scene2_3587, t219929, uint32_t(5)); }); set(t219928, NM(1988), t219927, SITE(137382)); } t219927; });
(void)({ const Value t219930 = get(q2_90020, NM(332), SITE(137387)); set(sc_90022, NM(332), t219930, SITE(137388)); t219930; });
(void)({ const Value t219931 = get(q2_90020, NM(333), SITE(137389)); set(sc_90022, NM(333), t219931, SITE(137390)); t219931; });
(void)({ const Value t219932 = get(q2_90020, NM(596), SITE(137391)); set(sc_90022, NM(596), t219932, SITE(137392)); t219932; });
double lead_90023 = (less(get(q2_90020, NM(167), SITE(137395)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90020, NM(167), SITE(137393))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90020, NM(167), SITE(137394)))) * 1.6)));
if (truthy(({ const Value t219939 = get(self, NM(3255), SITE(137396)); !truthy(t219939) ? t219939 : Value(((({ double t219937 = ({ double t219935 = std::fabs(({ Value t219933 = element(get(self, NM(3255), SITE(137397)), 0.0); (num(t219933) - num(element(get(q2_90020, NM(204), SITE(137398)), 0.0))); })); (t219935 + std::fabs(({ Value t219934 = element(get(self, NM(3255), SITE(137399)), 1.0); (num(t219934) - num(element(get(q2_90020, NM(204), SITE(137400)), 1.0))); }))); }); (t219937 + std::fabs(({ Value t219936 = element(get(self, NM(3255), SITE(137401)), 2.0); (num(t219936) - num(element(get(q2_90020, NM(204), SITE(137402)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t219938 = get(self, NM(3256), SITE(137403)); (num(t219938) - num(get(q2_90020, NM(203), SITE(137404)))); })) > 0.14))); }))) {
{
(void)({ const Value t219940 = sc_90022; invoke(t219940, NM(3210), SITE(137405), nullptr, uint32_t(0)); });
(void)({ const Value t219941 = null; set(self, NM(3255), t219941, SITE(137406)); t219941; });
}
}
if (!truthy(get(self, NM(3255), SITE(137407)))) {
{
(void)({ const Value t219942 = get(q2_90020, NM(204), SITE(137408)); set(self, NM(3255), t219942, SITE(137409)); t219942; });
(void)({ const Value t219943 = get(q2_90020, NM(203), SITE(137410)); set(self, NM(3256), t219943, SITE(137411)); t219943; });
}
}
Value t0_90024 = ({ const Value t219944 = global(NM(1028), SITE(137412)); invoke(t219944, NM(939), SITE(137413), nullptr, uint32_t(0)); });
Value n3_90025 = Value(0.0); Value m3_90026 = undefined;
do {
{
(void)(m3_90026 = (truthy(({ const Value t219947 = sc_90022; ({ const Value t219948[] = {get(q2_90020, NM(77), SITE(137416)), Value(lead_90023)}; invoke(t219947, NM(276), SITE(137417), t219948, uint32_t(2)); }); })) ? ({ const Value t219945 = sc_90022; ({ const Value t219946[] = {get(q2_90020, NM(77), SITE(137414)), Value(1.0), budget_90015, Value(lead_90023)}; invoke(t219945, NM(1189), SITE(137415), t219946, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t219949 = m3_90026; if (!truthy(t219949)) { t219949 = ({ const Value t219950 = sc_90022; ({ const Value t219951[] = {get(q2_90020, NM(77), SITE(137418)), Value(1.0), Value(lead_90023)}; invoke(t219950, NM(2313), SITE(137419), t219951, uint32_t(3)); }); }); m3_90026 = t219949; } t219949; });
if (!truthy(m3_90026)) {
(void)(m3_90026 = ({ Value t219954 = m3_90026; add(t219954, ({ const Value t219952 = sc_90022; ({ const Value t219953[] = {get(q2_90020, NM(77), SITE(137420)), Value(2.0), budget_90015, Value(lead_90023)}; invoke(t219952, NM(1189), SITE(137421), t219953, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90026)) {
(void)(m3_90026 = ({ Value t219957 = m3_90026; add(t219957, ({ const Value t219955 = sc_90022; ({ const Value t219956[] = {get(q2_90020, NM(77), SITE(137422))}; invoke(t219955, NM(2989), SITE(137423), t219956, uint32_t(1)); }); })); }));
}
(void)(n3_90025 = ({ Value t219958 = n3_90025; add(t219958, m3_90026); }));
}
} while (truthy(({ const Value t219961 = ({ const Value t219960 = m3_90026; !truthy(t219960) ? t219960 : Value(less(Value((num(({ const Value t219959 = global(NM(1028), SITE(137424)); invoke(t219959, NM(939), SITE(137425), nullptr, uint32_t(0)); })) - num(t0_90024))), budget_90015, 0)); }); !truthy(t219961) ? t219961 : Value(less(n3_90025, most_90016, 0)); })));
(void)({ const Value t219962 = self; ({ const Value t219963[] = {sc_90022}; invoke(t219962, NM(2111), SITE(137426), t219963, uint32_t(1)); }); });
return Value(((less(n3_90025, Value(0.0), 1) || less(lengthOf(l_90017, SITE(137427)), Value(0.0), 1)) || !!truthy(get(self, NM(1914), SITE(137428)))));
}
// home 131573
Value w15345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220127; t220127 = ({ const Value t220128 = get(self, NM(135), SITE(137632)); if (t220128.none()) goto L220126; invoke(t220128, NM(3260), SITE(137633), nullptr, uint32_t(0)); }); L220126: t220127; });
(void)({ Value t220130; t220130 = ({ const Value t220131 = get(self, NM(635), SITE(137634)); if (t220131.none()) goto L220129; invoke(t220131, NM(3260), SITE(137635), nullptr, uint32_t(0)); }); L220129: t220130; });
(void)({ const Value t220133 = ({ const Value t220132 = null; set(self, NM(635), t220132, SITE(137636)); t220132; }); set(self, NM(135), t220133, SITE(137637)); t220133; });
(void)({ const Value t220135 = ({ const Value t220134[] = {made(SHAPE(1634), {get(self, NM(4), SITE(137638))}), Value(function(w15346, "", 0, {self}, 2))}; construct(G.Maker_3988, t220134, uint32_t(2)); }); set(self, NM(235), t220135, SITE(137639)); t220135; });
(void)({ const bool t220136 = true; set(get(self, NM(235), SITE(137640)), NM(94), Value(t220136), SITE(137641)); t220136; });
if (truthy(get(self, NM(1271), SITE(137642)))) {
{
(void)({ const Value t220137 = get(self, NM(235), SITE(137643)); ({ const Value t220138[] = {({ Obj* t220139 = object(2); copyInto(t220139, get(self, NM(1271), SITE(137644))); t220139->put(NM(3080), get(self, NM(1809), SITE(137645))); Value{t220139}; })}; invoke(t220137, NM(53), SITE(137646), t220138, uint32_t(1)); }); });
}
}
(void)({ const Value t220140 = get(self, NM(197), SITE(137647)); invoke(t220140, NM(178), SITE(137648), nullptr, uint32_t(0)); });
(void)({ const Value t220141 = get(self, NM(299), SITE(137649)); invoke(t220141, NM(178), SITE(137650), nullptr, uint32_t(0)); });
(void)({ const Value t220142 = get(self, NM(621), SITE(137651)); invoke(t220142, NM(178), SITE(137652), nullptr, uint32_t(0)); });
return undefined;
}
// P14 132063
Value f15405(Value u_90314, Value T4_90285, Value side7_90293, Value z_90299, Value w_90278, Value off3_90304, Value E2_90286, Value H6_90300) { Globals& G = *now_; 
Value p_90315 = ({ const Value t220779 = T4_90285; ({ const Value t220780[] = {u_90314, Value(object())}; invoke(t220779, NM(53), SITE(138233), t220780, uint32_t(2)); }); }); Value o_90316 = ({ const Value t220781[] = {({ Obj* t220782 = object(2); copyInto(t220782, p_90315); copyInto(t220782, ({ const Value t220783 = T4_90285; ({ const Value t220784[] = {u_90314, Value(object())}; invoke(t220783, NM(981), SITE(138234), t220784, uint32_t(2)); }); })); Value{t220782}; }), add(Value((less(side7_90293, Value(0.0), 0) ? (30.0 - num(z_90299)) : (num(add(Value((30.0 - num(({ const Value t220785[] = {({ const Value t220786 = w_90278; ({ const Value t220787[] = {u_90314}; invoke(t220786, NM(116), SITE(138235), t220787, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t220785, uint32_t(1)); })))), z_90299)) - 35.6))), off3_90304)}; call(G.bow2_3190, undefined, t220781, uint32_t(2)); });
return listed({Value(({ Value t220789 = ({ Value t220788 = get(p_90315, NM(7), SITE(138236)); add(t220788, Value((std::cos(num(get(p_90315, NM(95), SITE(138237)))) * num(o_90316)))); }); (num(t220789) - num(element(E2_90286, 0.0))); })), Value(({ Value t220792 = add(({ const Value t220790 = w_90278; ({ const Value t220791[] = {u_90314}; invoke(t220790, NM(40), SITE(138238), t220791, uint32_t(1)); }); }), H6_90300); (num(t220792) - num(element(E2_90286, 1.0))); })), Value(({ Value t220794 = ({ Value t220793 = get(p_90315, NM(108), SITE(138239)); add(t220793, Value((std::sin(num(get(p_90315, NM(95), SITE(138240)))) * num(o_90316)))); }); (num(t220794) - num(element(E2_90286, 2.0))); }))});
}
// function 133030
Value w15476(const Call& c) { (void)c;   const Value from3_90862 = c.fn->held_()[0]; const Value to_90863 = c.fn->held_()[1];  Value q2_90878 = c[0]; 
return Value((less(add(get(q2_90878, NM(77), SITE(139366)), Value(100.0)), from3_90862, 1) && less(get(q2_90878, NM(77), SITE(139367)), to_90863, 0)));
}
// function 133290
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91021 = c.fn->held_()[0]; const Value H6_91010 = c.fn->held_()[1];   
return ({ const Value t222638[] = {o_91021, H6_91010}; call(G.stands2_4067, undefined, t222638, uint32_t(2)); });
}
// trail 134041
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91404 = c[0]; Value r_91405 = c[1]; Value c2_91406 = c[2]; Value a2_91407 = c[3]; Value d_91408 = c[4]; 
Value l_91409 = get(self, NM(3315), SITE(140451)); Value i_91410 = get(self, NM(3318), SITE(140452));
if ((({ Value t223420 = add(i_91410, Value(54.0)); less(t223420, lengthOf(l_91409, SITE(140453)), 1); }) || less(a2_91407, Value(0.01), 0))) {
return undefined;
}
Value e_91411 = get(self, NM(805), SITE(140454)); Value A3_91412 = listed({Value(({ Value t223421 = element(p_91404, 0.0); (num(t223421) - num(element(e_91411, 0.0))); })), Value(({ Value t223422 = element(p_91404, 1.0); (num(t223422) - num(element(e_91411, 1.0))); })), Value(({ Value t223423 = element(p_91404, 2.0); (num(t223423) - num(element(e_91411, 2.0))); }))}); double n3_91413 = ({ Value t223424 = element(d_91408, 0.0); Value t223425 = element(d_91408, 1.0); Jhypot({num(t223424), num(t223425), num(element(d_91408, 2.0))}); });
if (((n3_91413 < 0.3) || (({ double t223428 = ({ Value t223426 = element(A3_91412, 0.0); (num(t223426) * num(element(get(self, NM(1669), SITE(140455)), 0.0))); }); (t223428 + ({ Value t223427 = element(A3_91412, 2.0); (num(t223427) * num(element(get(self, NM(1669), SITE(140456)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91414 = listed({({ Value t223429 = element(A3_91412, 0.0); add(t223429, Value((num(element(d_91408, 0.0)) / 2.0))); }), ({ Value t223430 = element(A3_91412, 1.0); add(t223430, Value((num(element(d_91408, 1.0)) / 2.0))); }), ({ Value t223431 = element(A3_91412, 2.0); add(t223431, Value((num(element(d_91408, 2.0)) / 2.0))); })});
Value X_91415 = listed({Value(({ double t223434 = ({ Value t223432 = element(d_91408, 1.0); (num(t223432) * num(element(m3_91414, 2.0))); }); (t223434 - ({ Value t223433 = element(d_91408, 2.0); (num(t223433) * num(element(m3_91414, 1.0))); })); })), Value(({ double t223437 = ({ Value t223435 = element(d_91408, 2.0); (num(t223435) * num(element(m3_91414, 0.0))); }); (t223437 - ({ Value t223436 = element(d_91408, 0.0); (num(t223436) * num(element(m3_91414, 2.0))); })); })), Value(({ double t223440 = ({ Value t223438 = element(d_91408, 0.0); (num(t223438) * num(element(m3_91414, 1.0))); }); (t223440 - ({ Value t223439 = element(d_91408, 1.0); (num(t223439) * num(element(m3_91414, 0.0))); })); }))});
double q2_91416 = (num(r_91405) / Jmax(0.000001, ({ Value t223441 = element(X_91415, 0.0); Value t223442 = element(X_91415, 1.0); Jhypot({num(t223441), num(t223442), num(element(X_91415, 2.0))}); })));
(void)(X_91415 = ({ const Value t223443 = X_91415; ({ const Value t223444[] = {Value(function(w15572, "", 1, {Value(q2_91416)}, 2))}; invoke(t223443, NM(16), SITE(140457), t223444, uint32_t(1)); }); }));
Value j_91417 = i_91410;
for (Walk t223445(G.CORN2_4118); t223445.next();) { const Value t223446 = listOf(t223445.now()); Value u_91419 = element(t223446, 0.0); Value v_91420 = element(t223446, 1.0);
{
double t_91421 = (less(v_91420, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91422 = 0.0;
for (; (k_91422 < 3.0); (k_91422 = (k_91422 + 1.0))) {
(void)({ double t223453 = ({ const double t223451 = num(j_91417); j_91417 = Value((t223451 + 1.0)); t223451; }); ({ const Value t223452 = ({ Value t223450 = ({ Value t223449 = element(A3_91412, k_91422); add(t223449, Value((num(({ Value t223448 = X_91415; element(t223448, k_91422); })) * num(u_91419)))); }); add(t223450, Value((num(element(d_91408, k_91422)) * t_91421))); }); put(l_91409, Value(t223453), t223452); t223452; }); });
} }
(void)({ const Value t223455 = u_91419; put(l_91409, Value(({ const double t223454 = num(j_91417); j_91417 = Value((t223454 + 1.0)); t223454; })), t223455); t223455; });
(void)({ const double t223457 = 0.0; put(l_91409, Value(({ const double t223456 = num(j_91417); j_91417 = Value((t223456 + 1.0)); t223456; })), Value(t223457)); t223457; });
(void)({ double t223460 = ({ const double t223458 = num(j_91417); j_91417 = Value((t223458 + 1.0)); t223458; }); ({ const Value t223459 = element(c2_91406, 0.0); put(l_91409, Value(t223460), t223459); t223459; }); });
(void)({ double t223463 = ({ const double t223461 = num(j_91417); j_91417 = Value((t223461 + 1.0)); t223461; }); ({ const Value t223462 = element(c2_91406, 1.0); put(l_91409, Value(t223463), t223462); t223462; }); });
(void)({ double t223466 = ({ const double t223464 = num(j_91417); j_91417 = Value((t223464 + 1.0)); t223464; }); ({ const Value t223465 = element(c2_91406, 2.0); put(l_91409, Value(t223466), t223465); t223465; }); });
(void)({ const Value t223468 = (truthy(t_91421) ? Value(0.0) : a2_91407); put(l_91409, Value(({ const double t223467 = num(j_91417); j_91417 = Value((t223467 + 1.0)); t223467; })), t223468); t223468; });
}
}
(void)({ const Value t223469 = j_91417; set(self, NM(3318), t223469, SITE(140458)); t223469; });
return undefined;
}
// function 134263
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91456 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value time_91464 = c.fn->held_()[2];   
return ({ const Value t224206 = get(self, NM(325), SITE(141197)); ({ const Value t224207[] = {st4_91456, s2_91459, time_91464}; invoke(t224206, NM(2046), SITE(141198), t224207, uint32_t(3)); }); });
}
// function 134389
Value w15604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91456 = c.fn->held_()[0]; const Value K_91490 = c.fn->held_()[1]; const Value L3_91491 = c.fn->held_()[2];   
return f4207(self, st4_91456, K_91490, L3_91491);
}
// put6 134629
Value w15625(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91718 = c.fn->held_()[0]; const double sx_91720 = num(c.fn->held_()[1]); const double cx_91719 = num(c.fn->held_()[2]); const Value c2_91723 = c.fn->held_()[3];  Value z_91725 = c[0]; Value o_91726 = c[1]; Value y_91727 = c[2]; Value r_91728 = c[3]; Value a2_91729 = c[4]; 
return ({ const Value t224633 = self; ({ const Value t224634[] = {listed({({ Value t224636 = ({ Value t224635 = element(e_91718, 0.0); add(t224635, Value((sx_91720 * num(z_91725)))); }); add(t224636, Value((cx_91719 * num(o_91726)))); }), y_91727, Value(({ double t224638 = ({ Value t224637 = element(e_91718, 2.0); (num(t224637) - (cx_91719 * num(z_91725))); }); (t224638 + (sx_91720 * num(o_91726))); }))}), r_91728, c2_91723, a2_91729, listed({Value(0.0), Value(0.0)})}; invoke(t224633, NM(826), SITE(141612), t224634, uint32_t(5)); }); });
}
// door 136453
Value w15779(const Call& c) { (void)c;     Value D9_92428 = c[0]; 
(void)({ const Value t227156 = D9_92428; ({ const Value t227157[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t227156, NM(183), SITE(142962), t227157, uint32_t(4)); }); });
{ double b_92429 = 4.0;
for (; (b_92429 < 60.0); (void)(b_92429 = (b_92429 + 7.0))) {
(void)({ const Value t227159 = D9_92428; ({ const Value t227160[] = {({ const Value t227161 = D9_92428; ({ const Value t227162[] = {Value(b_92429), Value(1.7), Value(0.5)}; invoke(t227161, NM(15), SITE(142963), t227162, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227159, NM(181), SITE(142964), t227160, uint32_t(2)); }); });
} }
(void)({ const Value t227163 = D9_92428; ({ const Value t227164[] = {({ const Value t227165 = D9_92428; ({ const Value t227166[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227165, NM(82), SITE(142965), t227166, uint32_t(5)); }); }), TX(1424)}; invoke(t227163, NM(181), SITE(142966), t227164, uint32_t(2)); }); });
(void)({ const Value t227167 = D9_92428; ({ const Value t227168[] = {TX(13698), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227167, NM(183), SITE(142967), t227168, uint32_t(5)); }); });
(void)({ const Value t227169 = D9_92428; ({ const Value t227170[] = {TX(13699), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227169, NM(47), SITE(142968), t227170, uint32_t(4)); }); });
(void)({ const Value t227171 = D9_92428; ({ const Value t227172[] = {({ const Value t227173 = D9_92428; ({ const Value t227174[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227173, NM(82), SITE(142969), t227174, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227171, NM(181), SITE(142970), t227172, uint32_t(2)); }); });
(void)({ const Value t227175 = D9_92428; ({ const Value t227176[] = {({ const Value t227177 = D9_92428; ({ const Value t227178[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227177, NM(82), SITE(142971), t227178, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227175, NM(47), SITE(142972), t227176, uint32_t(4)); }); });
return undefined;
}
// function 136939
Value w15828(const Call& c) { (void)c;   const Value cx_92629 = c.fn->held_()[0]; Box* q2_92593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92630 = num(c.fn->held_()[2]);  Value X_92647 = c[0]; 
return listed({add(cx_92629, Value((num(X_92647) * num(get(q2_92593->v, NM(135), SITE(143680)))))), Value(cy_92630), Value((10.0 * num(get(q2_92593->v, NM(135), SITE(143681)))))});
}
// plan 137887
Value w15925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93022 = c[0]; 
double d_93023 = ({ Value t228655 = ({ const Value t228654 = get(p_93022, NM(7), SITE(144055)); !t228654.none() ? t228654 : ({ Value t228653 = get(self, NM(7), SITE(144056)); add(t228653, get(p_93022, NM(1505), SITE(144057))); }); }); (num(t228655) - num(get(self, NM(7), SITE(144058)))); }); double f3_93024 = std::fabs(d_93023);
(void)({ const double t228656 = ((d_93023 < 0.0) ? (-1.0) : 1.0); set(p_93022, NM(114), Value(t228656), SITE(144059)); t228656; });
(void)({ const double t228657 = 0.26; set(p_93022, NM(221), Value(t228657), SITE(144060)); t228657; });
(void)({ const double t228658 = 0.0; set(p_93022, NM(928), Value(t228658), SITE(144061)); t228658; });
(void)({ const double t228659 = f3_93024; set(p_93022, NM(58), Value(t228659), SITE(144062)); t228659; });
if (truthy(get(p_93022, NM(336), SITE(144063)))) {
{
(void)({ const double t228660 = 1.0; set(p_93022, NM(474), Value(t228660), SITE(144064)); t228660; });
return undefined;
}
}
double n3_93025 = Jmax(1.0, std::ceil(((f3_93024 / (G.LONG6_4228 / 2.0)) - 0.12)));
(void)({ const double t228661 = Jmax(0.02, ((f3_93024 / n3_93025) * 2.0)); set(p_93022, NM(171), Value(t228661), SITE(144065)); t228661; });
(void)({ const double t228663 = ({ Value t228662 = get(p_93022, NM(171), SITE(144066)); (num(t228662) / G.LONG6_4228); }); set(p_93022, NM(474), Value(t228663), SITE(144067)); t228663; });
(void)({ const double t228667 = ({ double t228666 = (1.3 * std::sqrt(num(({ const Value t228664[] = {get(p_93022, NM(474), SITE(144068)), Value(0.3), Value(1.05)}; call(G.clamp18_4203, undefined, t228664, uint32_t(3)); })))); (t228666 * num(({ const Value t228665 = get(p_93022, NM(1022), SITE(144069)); truthy(t228665) ? t228665 : Value(1.0); }))); }); set(p_93022, NM(167), Value(t228667), SITE(144070)); t228667; });
(void)({ const double t228668 = n3_93025; set(p_93022, NM(626), Value(t228668), SITE(144071)); t228668; });
return undefined;
}
// wide 141023
Value w16127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94481 = c[0]; Value box10_94482 = c[1]; Value q2_94483 = c[2]; 
double more7_94484 = (truthy(get(q2_94483, NM(1783), SITE(147844))) ? 0.5 : 1.0); double base10_94485 = (truthy(get(q2_94483, NM(1971), SITE(147845))) ? 0.33 : 0.29); Value C5_94486 = ({ const bool t232961 = equal(get(q2_94483, NM(1343), SITE(147846)), Value(2.0)); !t232961 ? Value(t232961) : ({ Value t232959; t232959 = ({ const Value t232960 = element(G.ENDS_3968, i_94481); if (t232960.none()) goto L232958; get(t232960, NM(1450), SITE(147847)); }); L232958: t232959; }); });
if (!truthy(C5_94486)) {
return Value((base10_94485 + (more7_94484 * (equal(get(q2_94483, NM(1343), SITE(147852)), Value(0.0)) ? (truthy(get(q2_94483, NM(1971), SITE(147848))) ? 0.11 : 0.025) : (truthy(({ const bool t232963 = equal(get(q2_94483, NM(1343), SITE(147851)), Value(1.0)); !t232963 ? Value(t232963) : ({ const Value t232962[] = {i_94481}; call(G.lensOf_4185, undefined, t232962, uint32_t(1)); }); })) ? (truthy(get(q2_94483, NM(1971), SITE(147849))) ? 0.09 : 0.07) : (truthy(get(q2_94483, NM(1971), SITE(147850))) ? 0.17 : 0.13))))));
}
return ({ const Value t232964[] = {Value(({ double t232968 = (-num(({ const Value t232965 = G.Cab_4169; ({ const Value t232966[] = {i_94481, box10_94482, ({ const Value t232967[] = {box10_94482}; call(G.scaleOf_4296, undefined, t232967, uint32_t(1)); }), q2_94483}; invoke(t232965, NM(3513), SITE(147853), t232966, uint32_t(4)); }); }))); (t232968 / num(get(box10_94482, NM(182), SITE(147854)))); })), Value(base10_94485), Value((truthy(get(q2_94483, NM(1971), SITE(147855))) ? 0.48 : 0.42))}; call(G.clamp20_4294, undefined, t232964, uint32_t(3)); });
}
// long 141853
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value i_94865 = c[0]; 
return Value(({ const double t234302 = (num(({ Value t234300; t234300 = ({ const Value t234301 = element(G.BOOK_4309, i_94865); if (t234301.none()) goto L234299; get(t234301, NM(151), SITE(149219)); }); L234299: t234300; })) / 1000.0); truthy(t234302) ? t234302 : 0.0; }));
}
// function 141869
Value w16203(const Call& c) { (void)c;     Value c2_94875 = c[0]; 
return Value(equal(get(get(c2_94875, NM(1169), SITE(149236)), NM(3537), SITE(149237)), Value(12.0)));
}
// function 142228
Value w16268(const Call& c) { (void)c;   const Value open11_94988 = c.fn->held_()[0];  Value __95009 = c[0]; Value g_95010 = c[1]; 
return ({ Value t234770 = add(TX(1356), g_95010); f16264(t234770, add(TX(13931), add(g_95010, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_94988); });
}
// G16 143452
Value f16391(double v_95374, Value c2_95359) { 
Value g_95375 = ({ const Value t236305 = c2_95359; invoke(t236305, NM(3643), SITE(151175), nullptr, uint32_t(0)); });
(void)({ const double t236306 = v_95374; set(get(g_95375, NM(627), SITE(151176)), NM(495), Value(t236306), SITE(151177)); t236306; });
return g_95375;
}
// function 143752
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value((({ Value t237135 = ({ const Value t237132[] = {e_95524, TX(14022), TX(1903), TX(14023), TX(14024)}; call(G.at12_4388, undefined, t237132, uint32_t(5)); }); (num(t237135) * num(({ const Value t237133 = e_95524; ({ const Value t237134[] = {Value(0.0), Value(5.0)}; invoke(t237133, NM(377), SITE(151717), t237134, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143988
Value w16656(const Call& c) { (void)c;     Value e_95702 = c[0]; 
return Value((({ Value t238176 = ({ const Value t238172 = e_95702; ({ const Value t238173[] = {TX(155)}; invoke(t238172, NM(53), SITE(152196), t238173, uint32_t(1)); }); }); (num(t238176) * num(({ const Value t238174 = e_95702; ({ const Value t238175[] = {Value((-5.0)), Value(0.0)}; invoke(t238174, NM(377), SITE(152197), t238175, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144050
Value w16714(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value(({ Value t238581 = ({ const Value t238576 = e_95760; ({ const Value t238577[] = {TX(3334), TX(182), TX(52), TX(8153), TX(57)}; invoke(t238576, NM(53), SITE(152423), t238577, uint32_t(5)); }); }); (num(t238581) * ({ double t238580 = ({ double t238579 = ({ double t238578 = (num(get(e_95760, NM(3663), SITE(152424))) * 2.0); (t238578 + (0.5 * num(get(e_95760, NM(263), SITE(152425))))); }); (t238579 + (0.7 * num(get(e_95760, NM(3664), SITE(152426))))); }); (t238580 + (0.08 * num(get(e_95760, NM(326), SITE(152427))))); })); }));
}
// function 144100
Value w16768(const Call& c) { (void)c;     Value e_95814 = c[0]; 
return ({ const Value t238966 = e_95814; ({ const Value t238967[] = {TX(199)}; invoke(t238966, NM(53), SITE(152638), t238967, uint32_t(1)); }); });
}
// function 144354
Value w16812(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95929 = c.fn->held_()[0];  Value i_95942 = c[0]; 
return Value(({ double t239555 = ({ double t239554 = ({ Value t239553 = get(i_95942, NM(77), SITE(153133)); (num(t239553) - num(get(self, NM(1754), SITE(153134)))); }); Jhypot(t239554, num(get(i_95942, NM(108), SITE(153135)))); }); (t239555 < (num(b_95929) * 1.6)); }));
}
// db2 144743
Value w16862(const Call& c) { (void)c;     Value x_96154 = c[0]; 
return Value(Jpow(10.0, (num(x_96154) / 20.0)));
}
// stopMusic 145209
Value w16914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240977 = c[0]; if (t240977.undef()) t240977 = Value(0.3); Value s2_96333 = t240977; 
Value m3_96334 = get(self, NM(939), SITE(154477));
if (!truthy(m3_96334)) {
return undefined;
}
(void)({ const Value t240978 = null; set(self, NM(939), t240978, SITE(154478)); t240978; });
(void)({ const bool t240979 = true; set(m3_96334, NM(2131), Value(t240979), SITE(154479)); t240979; });
(void)({ Value t240981; t240981 = ({ const Value t240982 = self; const Value t240983 = get(t240982, NM(1912), SITE(154480)); if (t240983.none()) goto L240980; ({ const Value t240984[] = {made(SHAPE(2335), {get(self, NM(122), SITE(154481)), get(m3_96334, NM(135), SITE(154482))})}; call(t240983, t240982, t240984, uint32_t(1)); }); }); L240980: t240981; });
if (truthy(get(m3_96334, NM(627), SITE(154483)))) {
{ try {
Value a2_96335 = get(get(self, NM(1991), SITE(154484)), NM(3625), SITE(154485));
(void)({ const Value t240986 = get(get(m3_96334, NM(627), SITE(154486)), NM(627), SITE(154487)); ({ const Value t240987[] = {Value(0.0), a2_96335, Value((num(s2_96333) / 3.0))}; invoke(t240986, NM(3627), SITE(154488), t240987, uint32_t(3)); }); });
(void)({ const Value t240988 = get(m3_96334, NM(845), SITE(154489)); ({ const Value t240989[] = {add(a2_96335, Value((num(s2_96333) * 1.6)))}; invoke(t240988, NM(944), SITE(154490), t240989, uint32_t(1)); }); });
}
 catch (Thrown& t240985) { (void)t240985; 
} }
}
return undefined;
}
// pts3 147189
Value f17157(Value l_97283) { Globals& G = *now_; 
return ({ const Value t243951 = ({ const Value t243949 = ({ const Value t243948[] = {l_97283}; call(G.evened_50, undefined, t243948, uint32_t(1)); }); ({ const Value t243950[] = {Value(function(w17158, "", 2, {}, 2))}; invoke(t243949, NM(16), SITE(157125), t243950, uint32_t(1)); }); }); ({ const Value t243952[] = {Value(function(w17159, "", 1, {}, 2))}; invoke(t243951, NM(52), SITE(157126), t243952, uint32_t(1)); }); });
}
// mouth2 147371
Value f17170(Value a3_97373, double y2_97374, double d_97375, Value x_97353, Value k_97355, double r_97364) { Globals& G = *now_; 
(void)({ const Value t244197 = x_97353; invoke(t244197, NM(31), SITE(157341), nullptr, uint32_t(0)); });
(void)({ const Value t244198 = x_97353; ({ const Value t244199[] = {a3_97373, Value(y2_97374)}; invoke(t244198, NM(180), SITE(157342), t244199, uint32_t(2)); }); });
(void)({ const Value t244200 = x_97353; ({ const Value t244201[] = {Value(d_97375)}; invoke(t244200, NM(556), SITE(157343), t244201, uint32_t(1)); }); });
(void)({ const Value t244202 = TX(3889); set(x_97353, NM(25), t244202, SITE(157344)); t244202; });
(void)({ const Value t244203 = G.INK7_4466; set(x_97353, NM(158), t244203, SITE(157345)); t244203; });
(void)({ const double t244204 = 1.0; set(x_97353, NM(162), Value(t244204), SITE(157346)); t244204; });
(void)({ const Value t244205 = x_97353; invoke(t244205, NM(159), SITE(157347), nullptr, uint32_t(0)); });
(void)({ const Value t244206 = x_97353; ({ const Value t244207[] = {Value(0.0), Value(((-0.15) * num(k_97355)))}; invoke(t244206, NM(166), SITE(157348), t244207, uint32_t(2)); }); });
(void)({ const Value t244208 = x_97353; ({ const Value t244209[] = {Value(((-0.2) * num(k_97355))), Value(((-r_97364) / 2.0))}; invoke(t244208, NM(165), SITE(157349), t244209, uint32_t(2)); }); });
(void)({ const Value t244210 = x_97353; ({ const Value t244211[] = {Value(((-0.2) * num(k_97355))), Value((r_97364 / 2.0))}; invoke(t244210, NM(165), SITE(157350), t244211, uint32_t(2)); }); });
(void)({ const Value t244212 = x_97353; ({ const Value t244213[] = {Value(0.0), Value((0.15 * num(k_97355)))}; invoke(t244212, NM(165), SITE(157351), t244213, uint32_t(2)); }); });
(void)({ const Value t244214 = x_97353; invoke(t244214, NM(164), SITE(157352), nullptr, uint32_t(0)); });
(void)({ const Value t244215 = x_97353; invoke(t244215, NM(161), SITE(157353), nullptr, uint32_t(0)); });
(void)({ const Value t244216 = x_97353; invoke(t244216, NM(163), SITE(157354), nullptr, uint32_t(0)); });
(void)({ const Value t244217 = TX(14182); set(x_97353, NM(25), t244217, SITE(157355)); t244217; });
(void)({ const Value t244218 = x_97353; invoke(t244218, NM(159), SITE(157356), nullptr, uint32_t(0)); });
(void)({ const Value t244219 = x_97353; ({ const Value t244220[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97355))), Value((0.15 * num(k_97355))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244219, NM(160), SITE(157357), t244220, uint32_t(7)); }); });
(void)({ const Value t244221 = x_97353; invoke(t244221, NM(161), SITE(157358), nullptr, uint32_t(0)); });
(void)({ const Value t244222 = x_97353; invoke(t244222, NM(38), SITE(157359), nullptr, uint32_t(0)); });
return undefined;
}
// blind 147895
Value w17213(const Call& c) { (void)c;      
return Value(false);
}
// function 148112
Value w17243(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97697 = c.fn->held_()[0]; const Value I2_97749 = c.fn->held_()[1]; const double w_97748 = num(c.fn->held_()[2]); const Value now4_97714 = c.fn->held_()[3]; const double W1_97750 = num(c.fn->held_()[4]); const double H1_97751 = num(c.fn->held_()[5]);  Value px3_97755 = c[0]; Value py2_97756 = c[1]; Value k__97757 = c[2]; Value die2_97758 = c[3]; 
return ({ const Value t245431 = c2_97697; ({ const Value t245432[] = {I2_97749, Value((num(k__97757) * w_97748)), Value(((f3815(now4_97714, die2_97758, ({ const Value t245433 = get(self, NM(1104), SITE(158383)); truthy(t245433) ? t245433 : Value(0.0); })) * 2.0) * w_97748)), Value(w_97748), Value((2.0 * w_97748)), Value((num(px3_97755) - (W1_97750 / 2.0))), Value((num(py2_97756) - H1_97751)), Value(W1_97750), Value(H1_97751)}; invoke(t245431, NM(46), SITE(158384), t245432, uint32_t(9)); }); });
}
// function 148363
Value w17276(const Call& c) { (void)c;   const double k_97967 = num(c.fn->held_()[0]);  Value v_97979 = c[0]; 
return Value((num(v_97979) * (0.6 + (0.4 * k_97967))));
}
// rest 149064
Value w17341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246709 = ({ const double t246708 = ({ const double t246707 = 0.0; set(self, NM(110), Value(t246707), SITE(159548)); t246707; }); set(self, NM(236), Value(t246708), SITE(159549)); t246708; }); set(self, NM(96), Value(t246709), SITE(159550)); t246709; });
(void)({ const Value t246710 = ({ 0.0; undefined; }); set(self, NM(1200), t246710, SITE(159551)); t246710; });
return undefined;
}
// clamp25 149151
Value w17347(const Call& c) { (void)c;     Value x_98370 = c[0]; Value t246833 = c[1]; if (t246833.undef()) t246833 = Value(0.0); Value a2_98371 = t246833; Value t246834 = c[2]; if (t246834.undef()) t246834 = Value(1.0); Value b_98372 = t246834; 
return (less(x_98370, a2_98371, 0) ? a2_98371 : (less(x_98370, b_98372, 1) ? b_98372 : x_98370));
}
// line 149903
Value w17421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98622 = c[0]; Value e_98623 = c[1]; Value y_98624 = c[2]; Value m3_98625 = c[3]; 
Value cab3_98626 = ({ const Value t247871 = ({ const Value t247869 = get(get(global(NM(5), SITE(161015)), NM(6), SITE(161016)), NM(18), SITE(161017)); ({ const Value t247870[] = {TX(4824)}; invoke(t247869, NM(2346), SITE(161018), t247870, uint32_t(1)); }); }); !truthy(t247871) ? t247871 : get(self, NM(1474), SITE(161019)); }); Value x_98627 = (truthy(cab3_98626) ? Value(({ double t247874 = (num(e_98623) - 210.0); Jmin(t247874, num(({ const Value t247872 = get(self, NM(1474), SITE(161020)); ({ const Value t247873[] = {l_98622, Value((num(y_98624) - 17.0)), e_98623, y_98624, Value(1.0)}; invoke(t247872, NM(470), SITE(161021), t247873, uint32_t(5)); }); }))); })) : l_98622);
return made(SHAPE(2251), {x_98627, Value((num(e_98623) - num(x_98627))), y_98624, Value((num(e_98623) - num((truthy(m3_98625) ? (truthy(cab3_98626) ? Value(Jmin(num(x_98627), num(({ const Value t247875 = get(self, NM(1474), SITE(161022)); ({ const Value t247876[] = {m3_98625, Value((num(y_98624) - 17.0)), x_98627, y_98624, Value(1.0)}; invoke(t247875, NM(470), SITE(161023), t247876, uint32_t(5)); }); })))) : m3_98625) : x_98627))))});
}
// side7 149913
Value f17423(Value n3_98636) { 
return ({ Value t247907; t247907 = ({ const Value t247910 = ({ const Value t247908 = global(NM(5), SITE(161068)); ({ const Value t247909[] = {n3_98636}; invoke(t247908, NM(2370), SITE(161069), t247909, uint32_t(1)); }); }); if (t247910.none()) goto L247906; invoke(t247910, NM(11), SITE(161070), nullptr, uint32_t(0)); }); L247906: t247907; });
}
// function 150026
Value w17437(const Call& c) { (void)c;     Value a2_98743 = c[0]; Value b_98744 = c[1]; 
return add(a2_98743, b_98744);
}
// function 150247
Value w17463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248476 = self; invoke(t248476, NM(3080), SITE(161695), nullptr, uint32_t(0)); });
}
// X 150401
double f17480(Value u_98892, double v2_98893, Value m3_98864) { Globals& G = *now_; 
return ({ double t248741 = (num(f17479(get(m3_98864, NM(519), SITE(161902)))) * 0.35); (t248741 + ({ double t248740 = ({ double t248738 = (num(u_98892) - 0.28); (t248738 - (0.44 * num(get(m3_98864, NM(519), SITE(161903))))); }); (t248740 * num(({ const Value t248739[] = {Value(5.0), Value(92.0), Value(v2_98893)}; call(G.mix16_4540, undefined, t248739, uint32_t(3)); }))); })); });
}
// then 151705
Value w17615(const Call& c) { (void)c;     Value x_99109 = c[0]; Value k_99110 = c[1]; 
return (equal(k_99110, TX(662)) ? listed({listed({TX(2), TX(14631)})}) : listed({listed({TX(2), TX(14632)})}));
}
// act 151706
Value w17616(const Call& c) { (void)c;     Value x_99111 = c[0]; 
(void)({ const double t249221 = 1.0; set(get(x_99111, NM(181), SITE(162362)), NM(1904), Value(t249221), SITE(162363)); t249221; });
return undefined;
}
// then 151782
Value w17636(const Call& c) { (void)c;     Value x_99132 = c[0]; Value k_99133 = c[1]; 
return ({ Arr* t249238 = array(2); spread(t249238, (equal(k_99133, TX(14425)) ? listed({listed({TX(2452), TX(14758), TX(6407)}), listed({TX(14359), TX(14759), TX(14760)})}) : listed({listed({TX(2), TX(14761)}), listed({TX(2452), TX(14762), TX(2379)})}))); t249238->push(listed({TX(2452), (truthy(get(get(x_99132, NM(181), SITE(162384)), NM(1194), SITE(162385))) ? TX(14763) : TX(14764)), TX(3950)})); Value{t249238}; });
}
// none 151787
Value w17639(const Call& c) { (void)c;      
return TX(14770);
}
// tease 151966
Value w17702(const Call& c) { (void)c;      
return TX(14958);
}
// function 152318
Value w17793(const Call& c) { (void)c;     Value x_99279 = c[0]; 
return get(get(x_99279, NM(181), SITE(162608)), NM(74), SITE(162609));
}
// the 152694
Value w17845(const Call& c) { Globals& G = *now_; (void)c;     Value i_99364 = c[0]; Value lent2_99365 = c[1]; 
return ({ const Value t249440 = ({ const bool t249438 = !truthy(lent2_99365); !t249438 ? Value(t249438) : ({ const Value t249437[] = {i_99364}; call(G.given_4617, undefined, t249437, uint32_t(1)); }); }); truthy(t249440) ? t249440 : add(TX(3320), ({ const Value t249439[] = {i_99364}; call(G.carName_4616, undefined, t249439, uint32_t(1)); })); });
}
// grown2 152741
Value w17857(const Call& c) { (void)c;     Value x_99383 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249473 = get(x_99383, NM(236), SITE(162700)); !t249473.none() ? t249473 : Value(1.0); })))));
}
// SATURDAY 152778
Value w17865(const Call& c) { (void)c;     Value w_99396 = c[0]; 
return ((Jmod(num(w_99396), 2.0) == 0.0) ? ((equal(w_99396, Value(8.0)) || equal(w_99396, Value(16.0))) ? listed({TX(528), TX(3256)}) : listed({TX(528)})) : ({ const Value t249506 = element(made(SHAPE(2457), {listed({TX(3165)}), listed({TX(3026)}), listed({TX(3165), TX(2448)}), listed({TX(3165), TX(3026)}), listed({TX(3165)}), listed({TX(3172), TX(3026)}), listed({TX(3165)}), listed({TX(3165), TX(3026), TX(2448)}), listed({TX(3165), TX(3280)}), listed({TX(3226), TX(3172)})}), w_99396); truthy(t249506) ? t249506 : listed({TX(3165)}); }));
}
// title 153531
Value w18042(const Call& c) { (void)c;     Value r_99668 = c[0]; 
return glue({get(r_99668, NM(115), SITE(163093)), TX(15405)});
}
// dial 154377
Value w18173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99961 = c[0]; Value v_99962 = c[1]; 
Value e_99963 = get(s2_99961, NM(2034), SITE(163976));
(void)({ const Value t251187[] = {({ const Value t251189 = ({ const Value t251188 = e_99963; !truthy(t251188) ? t251188 : Value(equal(get(e_99963, NM(1755), SITE(163977)), TX(3316))); }); !truthy(t251189) ? t251189 : get(e_99963, NM(2052), SITE(163978)); }), TX(15625)}; call(G.need2_4786, undefined, t251187, uint32_t(2)); });
(void)(v_99962 = ({ const Value t251190[] = {Value(num(v_99962))}; call(G.r2_4596, undefined, t251190, uint32_t(1)); }));
Value c2_99964 = ({ Value t251191 = G.CLASSES_4646; element(t251191, get(e_99963, NM(2057), SITE(163979))); });
if (truthy(({ const Value t251192 = c2_99964; !truthy(t251192) ? t251192 : Value(equal(get(e_99963, NM(1337), SITE(163980)), Value(2.0))); }))) {
(void)(v_99962 = ({ const Value t251193[] = {v_99962, get(c2_99964, NM(1054), SITE(163981)), get(c2_99964, NM(624), SITE(163982))}; call(G.clamp29_4595, undefined, t251193, uint32_t(3)); }));
}
(void)({ const Value t251194 = v_99962; set(e_99963, NM(2053), t251194, SITE(163983)); t251194; });
return undefined;
}
// oneIn 155120
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value p_100074 = c[0]; 
double n3_100075 = Jmax(2.0, Jround((1.0 / num(p_100074))));
return glue({TX(15663), ({ const Value t251421 = element(G.WORD2_4828, n3_100075); truthy(t251421) ? t251421 : ((n3_100075 < 18.0) ? TX(15664) : ((n3_100075 < 30.0) ? TX(15665) : TX(3280))); })});
}
// function 155599
Value w18265(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100149 = c.fn->held_()[0]; const Value s2_100150 = c.fn->held_()[1];  Value v_100152 = c[0]; 
return ({ const Value t251577[] = {(truthy(get(q2_100149, NM(910), SITE(164360))) ? v_100152 : ({ const Value t251578[] = {s2_100150, v_100152}; call(G.pays_4846, undefined, t251578, uint32_t(2)); }))}; call(G.money_4599, undefined, t251577, uint32_t(1)); });
}
// leave 155928
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100454 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253086 = get(self, NM(3526), SITE(165917)); needObject(t253086); Value S37_100491 = get(t253086, NM(601), SITE(165918)); Value host4_100492 = get(t253086, NM(2191), SITE(165919)); Value r_100493 = get(S37_100491, NM(1783), SITE(165920)); Value t_100494 = get(host4_100492, NM(939), SITE(165921));
if (truthy(({ const bool t253087 = !truthy(r_100493); t253087 ? Value(t253087) : get(r_100493, NM(924), SITE(165922)); }))) {
return undefined;
}
if (truthy(get(r_100493, NM(412), SITE(165923)))) {
{
(void)({ const Value t253088 = self; ({ const Value t253089[] = {r_100493, t_100494}; invoke(t253088, NM(2277), SITE(165924), t253089, uint32_t(2)); }); });
Value km_100495 = ({ const Value t253090 = self; ({ const Value t253091[] = {r_100493}; invoke(t253090, NM(337), SITE(165925), t253091, uint32_t(1)); }); });
if (truthy(({ const bool t253098 = ((less(km_100495, Value(0.3), 1) || less(get(r_100493, NM(2068), SITE(165926)), Value(0.2), 1)) || (({ Value t253092 = get(r_100493, NM(3905), SITE(165927)); !equal(t253092, ({ 0.0; undefined; })); }) && ({ Value t253093 = get(t_100494, NM(1839), SITE(165928)); less(t253093, Value((num(get(get(r_100493, NM(930), SITE(165929)), NM(1839), SITE(165930))) - 1.0)), 0); }))); t253098 ? Value(t253098) : ({ const Value t253097 = ({ const Value t253096 = ({ const Value t253094[] = {get(get(r_100493, NM(930), SITE(165931)), NM(110), SITE(165932))}; call(G.doomOf_93, undefined, t253094, uint32_t(1)); }); !truthy(t253096) ? t253096 : ({ const Value t253095[] = {get(get(self, NM(3526), SITE(165933)), NM(601), SITE(165934)), r_100493}; call(G.settled_4875, undefined, t253095, uint32_t(2)); }); }); !truthy(t253097) ? t253097 : Value(less(get(t_100494, NM(1846), SITE(165935)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253099 = self; ({ const Value t253100[] = {r_100493, made(SHAPE(2558), {km_100495, get(r_100493, NM(2068), SITE(165936)), get(r_100493, NM(2069), SITE(165937)), get(r_100493, NM(3905), SITE(165938)), Value((truthy(get(r_100493, NM(115), SITE(165941))) ? ({ Value t253101 = get(r_100493, NM(1307), SITE(165939)); (num(t253101) / num(get(r_100493, NM(115), SITE(165940)))); }) : 0.0)), get(t_100494, NM(1839), SITE(165942)), get(t_100494, NM(1846), SITE(165943)), get(t_100494, NM(1695), SITE(165944)), Value((less(get(t_100494, NM(1920), SITE(165945)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100494, NM(2070), SITE(165946)), Value(0.0), 1)), ({ Arr* t253102 = array(1); spread(t253102, get(r_100493, NM(1902), SITE(165947))); Value{t253102}; }), get(self, NM(78), SITE(165948))})}; invoke(t253099, NM(417), SITE(165949), t253100, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253106 = !truthy(get(r_100493, NM(2341), SITE(165950))); !t253106 ? Value(t253106) : ({ const bool t253105 = less(get(t_100494, NM(1755), SITE(165951)), Value(1.0), 3); t253105 ? Value(t253105) : ({ const Value t253103 = self; ({ const Value t253104[] = {r_100493, t_100494}; invoke(t253103, NM(479), SITE(165952), t253104, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253107 = self; ({ const Value t253108[] = {r_100493, ({ const Value t253109 = self; ({ const Value t253110[] = {t_100494}; invoke(t253109, NM(2349), SITE(165953), t253110, uint32_t(1)); }); })}; invoke(t253107, NM(417), SITE(165954), t253108, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253115 = ({ const Value t253111 = get(r_100493, NM(412), SITE(165955)); !truthy(t253111) ? t253111 : Value(!truthy(get(r_100493, NM(2341), SITE(165956)))); }); !truthy(t253115) ? t253115 : ({ Value t253113; t253113 = ({ const Value t253114 = get(r_100493, NM(1614), SITE(165957)); if (t253114.none()) goto L253112; get(t253114, NM(1500), SITE(165958)); }); L253112: t253113; }); }))) {
(void)({ const Value t253116 = (truthy(get(get(r_100493, NM(1614), SITE(165959)), NM(78), SITE(165960))) ? TX(16154) : TX(16155)); set(_Runs_100454->v, NM(1515), t253116, SITE(165961)); t253116; });
}
(void)({ const bool t253117 = true; set(r_100493, NM(924), Value(t253117), SITE(165962)); t253117; });
(void)({ const Value t253118 = self; invoke(t253118, NM(38), SITE(165963), nullptr, uint32_t(0)); });
return undefined;
}
// wait 156104
Value w18461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100555 = c[0]; 
return Value(({ Value t253347 = get(get(run9_100555, NM(856), SITE(166257)), NM(1982), SITE(166258)); (num(t253347) - num(get(get(run9_100555, NM(856), SITE(166259)), NM(2058), SITE(166260)))); }));
}
// function 157214
Value w18563(const Call& c) { (void)c;     Value c2_100840 = c[0]; 
return ({ const Value t254076 = c2_100840; ({ const Value t254077[] = {TX(3786), Value(function(w18564, "", 1, {c2_100840}, 2))}; invoke(t254076, NM(2211), SITE(167035), t254077, uint32_t(2)); }); });
}
// function 157270
Value w18579(const Call& c) { (void)c;   const Value c2_100866 = c.fn->held_()[0];  Value p_100867 = c[0]; 
return ({ const Value t254157 = p_100867; ({ const Value t254158[] = {Value(0.17), Value(0.0), Value(function(w18580, "", 1, {c2_100866}, 2))}; invoke(t254157, NM(431), SITE(167143), t254158, uint32_t(3)); }); });
}
// function 157313
Value w18590(const Call& c) { (void)c;     Value p2_100895 = c[0]; 
return ({ const Value t254203 = p2_100895; ({ const Value t254204[] = {Value((-0.21)), Value((-0.3)), Value(function(w18591, "", 1, {}, 2))}; invoke(t254203, NM(431), SITE(167212), t254204, uint32_t(3)); }); });
}
// things 157444
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4993;
}
// rng3 157593
Value w18658(const Call& c) { (void)c;     Box* s2_100981 = box(c[0]); 
return Value(function(w18659, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100981), 0)}, 2));
}
// function 157748
Value w18672(const Call& c) { (void)c;     Value p2_101026 = c[0]; 
(void)({ const Value t254518 = p2_101026; ({ const Value t254519[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16285)}; invoke(t254518, NM(126), SITE(167396), t254519, uint32_t(5)); }); });
(void)({ const Value t254520 = p2_101026; ({ const Value t254521[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3835), Value(0.006)}; invoke(t254520, NM(183), SITE(167397), t254521, uint32_t(3)); }); });
(void)({ const Value t254522 = p2_101026; ({ const Value t254523[] = {TX(16286), Value(0.0), Value(0.015), Value(0.05), TX(4299)}; invoke(t254522, NM(122), SITE(167398), t254523, uint32_t(5)); }); });
(void)({ const Value t254524 = p2_101026; ({ const Value t254525[] = {TX(8248), Value(0.0), Value((-0.045)), Value(0.05), TX(4299)}; invoke(t254524, NM(122), SITE(167399), t254525, uint32_t(5)); }); });
return undefined;
}
// function 158026
Value w18681(const Call& c) { (void)c;   const Value id_101056 = c.fn->held_()[0];  Value z_101061 = c[0]; 
return Value(equal(element(z_101061, 0.0), id_101056));
}
// function 158222
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101154 = c[0]; 
return ({ const Value t254869[] = {p2_101154, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t254869, uint32_t(2)); });
}
// idle 158652
Value w18827(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6864;
}
// mixc15 158687
Value w18852(const Call& c) { (void)c;     Value a2_101388 = c[0]; Value b_101389 = c[1]; Value u_101390 = c[2]; 
return ({ const Value t255442 = a2_101388; ({ const Value t255443[] = {Value(function(w18853, "", 2, {b_101389, u_101390}, 2))}; invoke(t255442, NM(16), SITE(168077), t255443, uint32_t(1)); }); });
}
// function 159773
Value w18933(const Call& c) { (void)c;   const Value q2_101613 = c.fn->held_()[0]; const Value c2_101612 = c.fn->held_()[1]; const Value d_101597 = c.fn->held_()[2];  Value p3_101614 = c[0]; 
return ({ const Value t256139 = p3_101614; ({ const Value t256140[] = {q2_101613, f18929(c2_101612, d_101597), Value(0.0)}; invoke(t256139, NM(217), SITE(168571), t256140, uint32_t(3)); }); });
}
// at 160004
Value w18977(const Call& c) { (void)c;   const Value a2_101708 = c.fn->held_()[0];  Value t_101712 = c[0]; 
Value q2_101713 = ({ const Value t256371 = a2_101708; ({ const Value t256372[] = {t_101712}; invoke(t256371, NM(53), SITE(168801), t256372, uint32_t(1)); }); });
for (Walk t256373(({ const Value t256374 = get(q2_101713, NM(2189), SITE(168802)); truthy(t256374) ? t256374 : Value(array()); })); t256373.next();) { Value m3_101714 = t256373.now();
{
if ((equal(get(m3_101714, NM(909), SITE(168803)), TX(3315)) || equal(get(m3_101714, NM(909), SITE(168804)), TX(944)))) {
(void)({ const Value t256375 = TX(4339); set(m3_101714, NM(909), t256375, SITE(168805)); t256375; });
}
}
}
return q2_101713;
}
// function 160380
Value w19050(const Call& c) { (void)c;   const bool truck3_101866 = truthy(c.fn->held_()[0]); const Value shop2_101854 = c.fn->held_()[1];  Value p2_101893 = c[0]; 
(void)({ const Value t256949 = p2_101893; ({ const Value t256950[] = {Value(1.18), Value(0.0), Value(function(w19051, "", 1, {Value(truck3_101866), shop2_101854}, 2))}; invoke(t256949, NM(431), SITE(169144), t256950, uint32_t(3)); }); });
if (equal(get(get(shop2_101854, NM(554), SITE(169145)), NM(1928), SITE(169146)), TX(2585))) {
{
(void)({ const Value t256951 = p2_101893; ({ const Value t256952[] = {Value((-2.05)), Value(0.0), Value(function(w19054, "", 1, {}, 2))}; invoke(t256951, NM(431), SITE(169147), t256952, uint32_t(3)); }); });
(void)({ const Value t256953 = p2_101893; ({ const Value t256954[] = {Value((-1.62)), Value(0.0), Value(function(w19055, "", 1, {}, 2))}; invoke(t256953, NM(431), SITE(169148), t256954, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101854, NM(554), SITE(169149)), NM(1928), SITE(169150)), TX(4394))) {
(void)({ const Value t256955 = p2_101893; ({ const Value t256956[] = {Value((-1.95)), Value(0.0), Value(function(w19056, "", 1, {}, 2))}; invoke(t256955, NM(431), SITE(169151), t256956, uint32_t(3)); }); });
} else {
if (!truck3_101866) {
(void)({ const Value t256957 = p2_101893; ({ const Value t256958[] = {Value((-1.95)), Value(0.0), Value(function(w19057, "", 1, {}, 2))}; invoke(t256957, NM(431), SITE(169152), t256958, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 160580
Value w19084(const Call& c) { (void)c;     Value p2_101995 = c[0]; 
(void)({ const Value t257235 = p2_101995; ({ const Value t257236[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257235, NM(314), SITE(169339), t257236, uint32_t(5)); }); });
(void)({ const Value t257237 = p2_101995; ({ const Value t257238[] = {Value(0.0), Value(0.0), Value(0.15), TX(4100), Value(0.0)}; invoke(t257237, NM(112), SITE(169340), t257238, uint32_t(5)); }); });
return undefined;
}
// tyre2 160619
Value f19090(double x_102012, Value y_102013, double l_102014, Value p_102008) { Globals& G = *now_; if (missing(l_102014)) l_102014 = 1.0; 
(void)({ const Value t257321 = p_102008; ({ const Value t257322[] = {Value((x_102012 - (l_102014 / 2.0))), y_102013, Value(l_102014), Value(0.3), TX(1710), G.INK13_5082, Value(0.05)}; invoke(t257321, NM(126), SITE(169385), t257322, uint32_t(7)); }); });
{ double a2_102015 = (((-l_102014) / 2.0) + 0.06);
for (; (a2_102015 < ((l_102014 / 2.0) - 0.04)); (void)(a2_102015 = (a2_102015 + 0.09))) {
(void)({ const Value t257324 = p_102008; ({ const Value t257325[] = {listed({listed({Value((x_102012 + a2_102015)), add(y_102013, Value(0.03))}), listed({Value((x_102012 + a2_102015)), add(y_102013, Value(0.27))})}), TX(16636), Value(0.02)}; invoke(t257324, NM(183), SITE(169386), t257325, uint32_t(3)); }); });
} }
return undefined;
}
// standBack 161860
Value w19176(const Call& c) { (void)c;     Value t_102262 = c[0]; Value c2_102263 = c[1]; Value far7_102264 = c[2]; Value d_102265 = c[3]; 
Value from3_102266 = add(far7_102264, Value((num(d_102265) * 0.55))); Value to_102267 = add(far7_102264, Value((num(d_102265) * 1.35)));
return ({ Value t257746 = get(c2_102263, NM(909), SITE(169633)); Value t257747 = listed({listed({Value(8.7), from3_102266, TX(4082)}), listed({Value(9.0), from3_102266, TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), to_102267, TX(662)}), listed({Value(10.7), to_102267, TX(662)}), listed({Value(11.4), to_102267, (equal(get(c2_102263, NM(909), SITE(169634)), TX(2884)) ? TX(791) : TX(941))})}); f5320(t_102262, t257746, t257747, made(SHAPE(183), {Value((-num(d_102265)))})); });
}
// read6 163041
Value f19371(Value b_102748, Value c2_102731) { 
return ({ const Value t258983[] = {Value(function(w19372, "", 2, {c2_102731, b_102748}, 2))}; construct(global(NM(2949), SITE(170669)), t258983, uint32_t(1)); });
}
// job 164018
Value w19535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103219 = c[0]; Value was_103220 = c[1]; Value next3_103221 = c[2]; 
Value gone2_103222 = ({ const Value t260736 = get(was_103220, NM(1391), SITE(172412)); ({ const Value t260737[] = {Value(function(w19536, "", 1, {next3_103221}, 2))}; invoke(t260736, NM(355), SITE(172413), t260737, uint32_t(1)); }); }); Value m3_103223 = get(get(self, NM(360), SITE(172414)), NM(2625), SITE(172415));
if (truthy(({ const Value t260738 = gone2_103222; !truthy(t260738) ? t260738 : Value(!truthy(get(m3_103223, NM(457), SITE(172416)))); }))) {
{
(void)({ const Value t260740 = made(SHAPE(1043), {get(gone2_103222, NM(110), SITE(172417)), ({ const Value t260739[] = {gone2_103222}; call(G.coatOf_4689, undefined, t260739, uint32_t(1)); })}); set(m3_103223, NM(457), t260740, SITE(172418)); t260740; });
(void)({ const Value t260741 = get(self, NM(360), SITE(172419)); invoke(t260741, NM(31), SITE(172420), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260748 = ({ const Value t260743 = ({ const bool t260742 = equal(element(a2_103219, 0.0), TX(2415)); !t260742 ? Value(t260742) : get(was_103220, NM(1993), SITE(172421)); }); !truthy(t260743) ? t260743 : Value(!truthy(get(get(was_103220, NM(1993), SITE(172422)), NM(412), SITE(172423)))); }); !truthy(t260748) ? t260748 : ({ Value t260745; t260745 = ({ const Value t260746 = get(get(was_103220, NM(1993), SITE(172424)), NM(1912), SITE(172425)); if (t260746.none()) goto L260744; ({ const Value t260747[] = {Value(function(w19538, "", 1, {}, 2))}; invoke(t260746, NM(55), SITE(172426), t260747, uint32_t(1)); }); }); L260744: t260745; }); }))) {
{
(void)({ const Value t260749 = (truthy(get(get(was_103220, NM(1993), SITE(172433)), NM(2122), SITE(172434))) ? TX(16769) : (truthy(get(get(was_103220, NM(1993), SITE(172431)), NM(2007), SITE(172432))) ? glue({get(get(was_103220, NM(1993), SITE(172427)), NM(2007), SITE(172428)), TX(16770), (less(get(get(was_103220, NM(1993), SITE(172429)), NM(2007), SITE(172430)), Value(1.0), 1) ? TX(7892) : TX(2))}) : TX(16771))); set(m3_103223, NM(1271), t260749, SITE(172435)); t260749; });
(void)({ const Value t260750 = get(self, NM(360), SITE(172436)); invoke(t260750, NM(31), SITE(172437), nullptr, uint32_t(0)); });
}
}
Value own8_103224 = ({ const Value t260751 = self; ({ const Value t260752[] = {a2_103219, was_103220, next3_103221}; invoke(t260751, NM(1834), SITE(172438), t260752, uint32_t(3)); }); });
if (!equal(own8_103224, ({ 0.0; undefined; }))) {
return own8_103224;
}
Value id_103225 = (equal(element(a2_103219, 0.0), TX(2630)) ? element(a2_103219, 2.0) : element(a2_103219, 1.0)); Value b_103226 = ({ const Value t260753 = get(was_103220, NM(1391), SITE(172439)); ({ const Value t260754[] = {Value(function(w19539, "", 1, {id_103225}, 2))}; invoke(t260753, NM(355), SITE(172440), t260754, uint32_t(1)); }); }); Value c2_103227 = ({ const Value t260755 = get(next3_103221, NM(1391), SITE(172441)); ({ const Value t260756[] = {Value(function(w19540, "", 1, {id_103225}, 2))}; invoke(t260755, NM(355), SITE(172442), t260756, uint32_t(1)); }); }); Value spare4_103228 = ({ const bool t260760 = equal(element(a2_103219, 0.0), TX(2865)); !t260760 ? Value(t260760) : ({ Value t260758; t260758 = ({ const Value t260759 = b_103226; if (t260759.none()) goto L260757; get(t260759, NM(1914), SITE(172443)); }); L260757: t260758; }); }); Value act5_103229 = (truthy(spare4_103228) ? f5859(listed({TX(625), id_103225, get(get(b_103226, NM(1914), SITE(172444)), NM(85), SITE(172445))})) : f5859(a2_103219));
if ((!truthy(act5_103229) || !truthy(c2_103227))) {
return null;
}
Value who4_103230 = (truthy(spare4_103228) ? TX(2880) : ({ const Value t260762 = ({ const Value t260761[] = {a2_103219}; call(G.whoFor_5160, undefined, t260761, uint32_t(1)); }); truthy(t260762) ? t260762 : null; })); Value room8_103231 = ({ const Value t260763 = self; ({ const Value t260764[] = {who4_103230}; invoke(t260763, NM(53), SITE(172446), t260764, uint32_t(1)); }); });
return ({ const Value t260765 = self; ({ const Value t260766[] = {next3_103221, id_103225, room8_103231, act5_103229, made(SHAPE(2680), {(equal(element(a2_103219, 0.0), TX(2630)) ? element(a2_103219, 1.0) : element(a2_103219, 2.0)), (equal(element(a2_103219, 0.0), TX(766)) ? ({ const Value t260767[] = {b_103226}; call(G.coatOf_4689, undefined, t260767, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103219, 0.0), TX(4534)) ? Value(num(element(a2_103219, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103230, TX(2880)) && !equal(({ const Value t260768[] = {room8_103231}; call(G.HOST_5214, undefined, t260768, uint32_t(1)); }), who4_103230)) ? who4_103230 : null), Value((equal(who4_103230, TX(2884)) && ({ Value t260771 = ({ const Value t260769[] = {c2_103227}; call(G.loose2_5220, undefined, t260769, uint32_t(1)); }); less(t260771, ({ const Value t260770[] = {b_103226}; call(G.loose2_5220, undefined, t260770, uint32_t(1)); }), 1); }))), Value(function(w19541, "engine", 1, {next3_103221, c2_103227, self}, 2))})}; invoke(t260765, NM(890), SITE(172447), t260766, uint32_t(5)); }); });
}
// haggle 164417
Value w19604(const Call& c) { Globals& G = *now_; (void)c;     Value d_103404 = c[0]; 
return made(SHAPE(2611), {({ Value t261120 = made(SHAPE(1005), {TX(16807), TX(16808), TX(16809), TX(16810)}); element(t261120, get(d_103404, NM(75), SITE(172758))); }), listed({({ const Value t261121[] = {d_103404, Value(function(w19605, "", 1, {d_103404}, 2)), Value(15.6)}; call(G.scene2_5240, undefined, t261121, uint32_t(3)); })})});
}
// st 164866
Value w19672(const Call& c) { Globals& G = *now_; (void)c;     Value t_103554 = c[0]; Value a2_103555 = c[1]; Value b_103556 = c[2]; 
return ({ const Value t261580[] = {Value(({ double t261581 = (num(t_103554) - num(a2_103555)); (t261581 / (num(b_103556) - num(a2_103555))); }))}; call(G.ease23_5282, undefined, t261580, uint32_t(1)); });
}
// pools3 164901
Value w19685(const Call& c) { (void)c;     Value p_103607 = c[0]; Value l_103608 = c[1]; 
for (Walk t261629(l_103608); t261629.next();) { const Value t261630 = listOf(t261629.now()); Value a2_103609 = element(t261630, 0.0); Value y_103610 = element(t261630, 1.0); Value r_103611 = element(t261630, 2.0);
(void)({ const Value t261631 = p_103607; ({ const Value t261632[] = {Value(0.5), Value(function(w19686, "", 0, {p_103607, r_103611, a2_103609, y_103610}, 2))}; invoke(t261631, NM(984), SITE(173150), t261632, uint32_t(2)); }); });
}
return undefined;
}
// function 165382
Value w19750(const Call& c) { Globals& G = *now_; (void)c;   const double g_103929 = num(c.fn->held_()[0]); const Value q2_103926 = c.fn->held_()[1];  Value p2_103930 = c[0]; 
(void)({ const Value t262357 = p2_103930; ({ const Value t262358[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_103929)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_103929)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_103929)) | i32(0.0))), TX(21)}), G.INK16_5279, Value(0.012)}; invoke(t262357, NM(221), SITE(173514), t262358, uint32_t(4)); }); });
(void)({ const Value t262359 = p2_103930; ({ const Value t262360[] = {get(q2_103926, NM(477), SITE(173515)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_103929)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_103929)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_103929)) | i32(0.0))), TX(21)})}; invoke(t262359, NM(122), SITE(173516), t262360, uint32_t(5)); }); });
return undefined;
}
// constructor 165641
Value w19784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104051 = c[0]; Value take3_104052 = c[1]; 
(void)({ const Value t262708 = app_104051; set(self, NM(3526), t262708, SITE(173732)); t262708; });
(void)({ const Value t262709 = take3_104052; set(self, NM(1042), t262709, SITE(173733)); t262709; });
(void)({ const double t262710 = 40.0; set(self, NM(830), Value(t262710), SITE(173734)); t262710; });
(void)({ const Value t262711 = null; set(self, NM(101), t262711, SITE(173735)); t262711; });
(void)({ const double t262712 = 0.0; set(self, NM(122), Value(t262712), SITE(173736)); t262712; });
(void)({ const Value t262713 = null; set(self, NM(1271), t262713, SITE(173737)); t262713; });
(void)({ const Value t262714 = Value(object()); set(self, NM(3592), t262714, SITE(173738)); t262714; });
(void)({ const Value t262715 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262715, SITE(173739)); t262715; });
(void)({ const Value t262716 = made(SHAPE(2707), {TX(17031), null, Value(1.0)}); set(self, NM(1125), t262716, SITE(173740)); t262716; });
Value b_104053 = ({ const Value t262719 = ({ const Value t262717 = global(NM(5), SITE(173741)); ({ const Value t262718[] = {TX(16841)}; invoke(t262717, NM(39), SITE(173742), t262718, uint32_t(1)); }); }); set(self, NM(82), t262719, SITE(173743)); t262719; });
(void)({ const Value t262720 = TX(17032); set(b_104053, NM(2348), t262720, SITE(173744)); t262720; });
(void)({ const Value t262721 = b_104053; ({ const Value t262722[] = {TX(4822), TX(17033)}; invoke(t262721, NM(2357), SITE(173745), t262722, uint32_t(2)); }); });
(void)({ const Value t262723 = TX(17034); set(b_104053, NM(2352), t262723, SITE(173746)); t262723; });
(void)({ const Value t262726 = ({ const Value t262724 = b_104053; ({ const Value t262725[] = {TX(18)}; invoke(t262724, NM(2370), SITE(173747), t262725, uint32_t(1)); }); }); set(self, NM(128), t262726, SITE(173748)); t262726; });
(void)({ const Value t262729 = ({ const Value t262727 = get(self, NM(128), SITE(173749)); ({ const Value t262728[] = {TX(19), made(SHAPE(2708), {Value(true)})}; invoke(t262727, NM(41), SITE(173750), t262728, uint32_t(2)); }); }); set(self, NM(7), t262729, SITE(173751)); t262729; });
(void)({ const Value t262732 = ({ const Value t262730 = b_104053; ({ const Value t262731[] = {TX(2725)}; invoke(t262730, NM(2370), SITE(173752), t262731, uint32_t(1)); }); }); set(self, NM(2072), t262732, SITE(173753)); t262732; });
(void)({ const Value t262733 = Value(object()); set(self, NM(3991), t262733, SITE(173754)); t262733; });
for (Walk t262734(listed({TX(3014), TX(3012), TX(3013)})); t262734.next();) { Value id_104054 = t262734.now();
{
Value q2_104055 = ({ Value t262738 = get(self, NM(3991), SITE(173757)); ({ const Value t262737 = ({ const Value t262735 = global(NM(5), SITE(173755)); ({ const Value t262736[] = {TX(13837)}; invoke(t262735, NM(39), SITE(173756), t262736, uint32_t(1)); }); }); put(t262738, id_104054, t262737); t262737; }); });
(void)({ const Value t262739 = TX(13837); set(q2_104055, NM(89), t262739, SITE(173758)); t262739; });
(void)({ const Value t262740 = id_104054; set(get(q2_104055, NM(2363), SITE(173759)), NM(1188), t262740, SITE(173760)); t262740; });
(void)({ const Value t262741 = q2_104055; ({ const Value t262742[] = {TX(4854), TX(17035)}; invoke(t262741, NM(2357), SITE(173761), t262742, uint32_t(2)); }); });
(void)({ const Value t262743 = b_104053; ({ const Value t262744[] = {q2_104055}; invoke(t262743, NM(2347), SITE(173762), t262744, uint32_t(1)); }); });
}
}
(void)({ const Value t262747 = ({ const Value t262745 = global(NM(5), SITE(173763)); ({ const Value t262746[] = {TX(2396)}; invoke(t262745, NM(39), SITE(173764), t262746, uint32_t(1)); }); }); set(self, NM(2087), t262747, SITE(173765)); t262747; });
(void)({ const Value t262748 = get(self, NM(2087), SITE(173766)); ({ const Value t262749[] = {TX(17036), TX(17037)}; invoke(t262748, NM(2357), SITE(173767), t262749, uint32_t(2)); }); });
(void)({ const Value t262750 = b_104053; ({ const Value t262751[] = {get(self, NM(2087), SITE(173768))}; invoke(t262750, NM(2347), SITE(173769), t262751, uint32_t(1)); }); });
(void)({ const Value t262752 = b_104053; ({ const Value t262753[] = {TX(4408), Value(function(w19785, "", 1, {self}, 2))}; invoke(t262752, NM(2355), SITE(173770), t262753, uint32_t(2)); }); });
(void)({ Value t262755; t262755 = ({ const Value t262757 = ({ const Value t262756 = get(global(NM(1111), SITE(173771)), NM(5), SITE(173772)); if (t262756.none()) goto L262754; get(t262756, NM(3992), SITE(173773)); }); if (t262757.none()) goto L262754; const Value t262758 = get(t262757, NM(2355), SITE(173774)); if (t262758.none()) goto L262754; ({ const Value t262759[] = {TX(16764), Value(function(w19786, "", 0, {self}, 2))}; call(t262758, t262757, t262759, uint32_t(2)); }); }); L262754: t262755; });
return self;
}
// settle 165868
Value w19804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263023 = ({ const Value t263022 = self; invoke(t263022, NM(1462), SITE(174038), nullptr, uint32_t(0)); }); set(self, NM(1343), t263023, SITE(174039)); t263023; });
(void)({ const double t263024 = 1.0; set(get(self, NM(1125), SITE(174040)), NM(588), Value(t263024), SITE(174041)); t263024; });
for (Walk t263025(listed({TX(3014), TX(3012), TX(3013)})); t263025.next();) { Value k_104092 = t263025.now();
(void)({ Value t263027 = get(self, NM(3592), SITE(174043)); ({ const double t263026 = (equal(k_104092, get(self, NM(101), SITE(174042))) ? 1.0 : 0.0); put(t263027, k_104092, Value(t263026)); t263026; }); });
}
(void)({ const Value t263028 = self; ({ const Value t263029[] = {Value(true)}; invoke(t263028, NM(4005), SITE(174044), t263029, uint32_t(1)); }); });
return undefined;
}
// function 166451
Value w19870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104484 = c[0]; 
return ({ const Value t263985 = self; ({ const Value t263986[] = {p3_104484, Value(true)}; invoke(t263985, NM(476), SITE(174889), t263986, uint32_t(2)); }); });
}
// function 167012
Value w19957(const Call& c) { (void)c;   const double f3_104764 = num(c.fn->held_()[0]);  Value p2_104765 = c[0]; 
for (Walk t264705(listed({Value((-1.0)), Value(1.0)})); t264705.next();) { Value d_104766 = t264705.now();
(void)({ const Value t264706 = p2_104765; ({ const Value t264707[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104766) * (0.006 + (0.017 * f3_104764)))), Value(0.017)}), listed({Value((num(d_104766) * (0.008 + (0.012 * f3_104764)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17230), TX(17231), Value(0.0012)}; invoke(t264706, NM(221), SITE(175433), t264707, uint32_t(4)); }); });
}
(void)({ const Value t264708 = p2_104765; ({ const Value t264709[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17232), Value(0.0)}; invoke(t264708, NM(216), SITE(175434), t264709, uint32_t(6)); }); });
return undefined;
}
// ptip 167943
Value w20087(const Call& c) { (void)c;     Value q2_105301 = c[0]; 
return made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4505), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4403), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20088, "back", 3, {}, 2)), Value(function(w20089, "live", 2, {}, 2))});
}
// function 168607
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105582 = c[0]; 
(void)({ const Value t266812 = p2_105582; ({ const Value t266813[] = {TX(17485), TX(17486), G.INK20_5408, Value(0.01)}; invoke(t266812, NM(217), SITE(176358), t266813, uint32_t(4)); }); });
(void)({ const Value t266814 = p2_105582; ({ const Value t266815[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266814, NM(126), SITE(176359), t266815, uint32_t(7)); }); });
(void)({ const Value t266816 = p2_105582; ({ const Value t266817[] = {Value(0.04), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266816, NM(112), SITE(176360), t266817, uint32_t(6)); }); });
return undefined;
}
// function 168615
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105580 = c.fn->held_()[0];  Value p2_105583 = c[0]; 
double a2_105584 = ({ double t266819 = (0.16 * num(({ const Value t266818[] = {Value((num(t_105580) * 5.0))}; call(G.sin9_5413, undefined, t266818, uint32_t(1)); }))); (t266819 * (less(t_105580, Value(7.0), 0) ? std::exp(((-(num(t_105580) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t266820 = p2_105583; ({ const Value t266821[] = {Value(0.0), Value(0.0), Value(function(w20197, "", 1, {}, 2)), Value(a2_105584)}; invoke(t266820, NM(431), SITE(176361), t266821, uint32_t(4)); }); });
return undefined;
}
// function 168650
Value w20205(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105594 = num(c.fn->held_()[0]);  Value p3_105606 = c[0]; 
(void)({ const Value t266868 = p3_105606; ({ const Value t266869[] = {TX(17493), Value(0.078), Value((H6_105594 - 0.05)), Value(0.019), TX(17492)}; invoke(t266868, NM(122), SITE(176380), t266869, uint32_t(5)); }); });
(void)({ const Value t266870 = p3_105606; ({ const Value t266871[] = {Value(0.078), Value(0.245), Value(function(w20206, "", 1, {}, 2)), Value(0.12)}; invoke(t266870, NM(431), SITE(176381), t266871, uint32_t(4)); }); });
(void)({ const Value t266872[] = {p3_105606, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5442, undefined, t266872, uint32_t(5)); });
(void)({ const Value t266873 = p3_105606; ({ const Value t266874[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17494), TX(17495), Value(0.0), Value(0.0025)}; invoke(t266873, NM(126), SITE(176382), t266874, uint32_t(8)); }); });
(void)({ const Value t266875 = p3_105606; ({ const Value t266876[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17496), Value(0.002)}; invoke(t266875, NM(221), SITE(176383), t266876, uint32_t(4)); }); });
(void)({ const Value t266877 = p3_105606; ({ const Value t266878[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17497), Value(0.002)}; invoke(t266877, NM(183), SITE(176384), t266878, uint32_t(3)); }); });
(void)({ const Value t266879 = p3_105606; ({ const Value t266880[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17497), Value(0.002)}; invoke(t266879, NM(183), SITE(176385), t266880, uint32_t(3)); }); });
(void)({ const Value t266881 = p3_105606; ({ const Value t266882[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17494), Value(0.0)}; invoke(t266881, NM(126), SITE(176386), t266882, uint32_t(6)); }); });
(void)({ const Value t266883 = p3_105606; ({ const Value t266884[] = {TX(17498), Value(0.285), Value(0.192), Value(0.026), TX(17499), TX(11), Value(500.0)}; invoke(t266883, NM(122), SITE(176387), t266884, uint32_t(7)); }); });
(void)({ const Value t266885[] = {p3_105606, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5442, undefined, t266885, uint32_t(5)); });
(void)({ const Value t266886 = p3_105606; ({ const Value t266887[] = {TX(17500), Value(0.285), Value((H6_105594 - 0.05)), Value(0.024), TX(17492)}; invoke(t266886, NM(122), SITE(176388), t266887, uint32_t(5)); }); });
(void)({ const Value t266888 = p3_105606; ({ const Value t266889[] = {TX(17501), Value(0.463), Value((H6_105594 - 0.05)), Value(0.019), TX(17492)}; invoke(t266888, NM(122), SITE(176389), t266889, uint32_t(5)); }); });
(void)({ const Value t266890 = p3_105606; ({ const Value t266891[] = {TX(17502), Value(0.0), TX(17503), Value(0.004)}; invoke(t266890, NM(217), SITE(176390), t266891, uint32_t(4)); }); });
{ double i_105609 = 0.0;
for (; (i_105609 < 19.0); (i_105609 = (i_105609 + 1.0))) {
{
(void)({ const Value t266893 = p3_105606; ({ const Value t266894[] = {Value(0.42), Value((0.28 - (i_105609 * 0.0125))), Value(0.03), Value(0.0045), TX(17504), Value(0.0)}; invoke(t266893, NM(126), SITE(176391), t266894, uint32_t(6)); }); });
(void)({ const Value t266895 = p3_105606; ({ const Value t266896[] = {Value(0.462), Value((0.28 - (i_105609 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105609, 2.0)) ? TX(17505) : TX(17506)), Value(0.0)}; invoke(t266895, NM(126), SITE(176392), t266896, uint32_t(6)); }); });
}
} }
return undefined;
}
// bus 169754
Value w20364(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4403), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4593), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20365, "back", 3, {}, 2)), Value(function(w20369, "live", 3, {}, 2)), Value(function(w20370, "over", 1, {}, 2))});
}
// back 170080
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p_106232 = c[0]; Value w_106233 = c[1]; Value h4_106234 = c[2]; 
(void)({ const Value t268565[] = {p_106232, w_106233, h4_106234, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(0.7), Value(0.2), TX(4735)})}; call(G.strip3_5500, undefined, t268565, uint32_t(4)); });
(void)({ const Value t268566 = p_106232; ({ const Value t268567[] = {Value((-0.1)), Value(0.36), add(w_106233, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t268566, NM(126), SITE(177229), t268567, uint32_t(6)); }); });
(void)({ const Value t268568 = p_106232; ({ const Value t268569[] = {Value((-0.1)), Value((-0.2)), add(w_106233, Value(0.2)), Value(0.07), TX(17799), Value(0.0)}; invoke(t268568, NM(126), SITE(177230), t268569, uint32_t(6)); }); });
(void)({ const Value t268570[] = {p_106232, TX(17800), Value(2.0), Value((-0.43)), Value(0.15), TX(17799)}; call(G.hand5_5507, undefined, t268570, uint32_t(6)); });
return undefined;
}
// over 170171
Value w20430(const Call& c) { (void)c;     Value p_106264 = c[0]; 
for (Walk t268675(listed({Value(4.4), Value(6.6)})); t268675.next();) { Value a2_106265 = t268675.now();
(void)({ const Value t268676 = p_106264; ({ const Value t268677[] = {add(a2_106265, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268676, NM(314), SITE(177279), t268677, uint32_t(5)); }); });
}
(void)({ const Value t268678 = p_106264; ({ const Value t268679[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268678, NM(314), SITE(177280), t268679, uint32_t(5)); }); });
return undefined;
}
// what 170763
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106637 = c[0]; Value h4_106638 = c[1]; 
(void)({ const Value t269569 = p2_106637; ({ const Value t269570[] = {add(element(h4_106638, 0.0), Value(0.055)), Value((num(element(h4_106638, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17269), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269569, NM(126), SITE(177694), t269570, uint32_t(8)); }); });
(void)({ const Value t269571 = p2_106637; ({ const Value t269572[] = {add(element(h4_106638, 0.0), Value(0.055)), add(element(h4_106638, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5463, Value(0.006), Value(0.003)}; invoke(t269571, NM(126), SITE(177695), t269572, uint32_t(8)); }); });
return undefined;
}
// function 170796
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106654 = c[0]; 
return ({ const Value t269611[] = {p2_106654, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t269611, uint32_t(5)); });
}
// function 172167
Value w20819(const Call& c) { (void)c;     Value g_107300 = c[0]; 
return get(g_107300, NM(1952), SITE(179815));
}
// side7 172204
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107322 = c.fn->held_()[0];  const Value t271974 = c[0]; needObject(t271974); Value i_107329 = get(t271974, NM(110), SITE(179870)); Value coat3_107330 = get(t271974, NM(1021), SITE(179871)); Value by3_107331 = get(t271974, NM(1505), SITE(179872)); Value name_107332 = c[1]; Value dial_107333 = c[2]; Value wait_107334 = c[3]; Value note2_107335 = c[4]; 
return glue({TX(18087), ({ const Value t271975[] = {made(SHAPE(2885), {i_107329, coat3_107330, by3_107331})}; call(G.pic_5532, undefined, t271975, uint32_t(1)); }), TX(13855), ({ const Value t271976[] = {name_107332}; call(G.h3_5539, undefined, t271976, uint32_t(1)); }), TX(14314), ({ const Value t271977[] = {note2_107335}; call(G.h3_5539, undefined, t271977, uint32_t(1)); }), TX(4801), (truthy(({ const Value t271980 = dial_107333; !truthy(t271980) ? t271980 : get(r_107322, NM(2052), SITE(179874)); })) ? glue({TX(18251), ({ const Value t271978 = dial_107333; ({ const Value t271979[] = {Value(2.0)}; invoke(t271978, NM(174), SITE(179873), t271979, uint32_t(1)); }); }), TX(18252)}) : TX(2)), TX(17041), ({ const Value t271981[] = {wait_107334}; call(G.h3_5539, undefined, t271981, uint32_t(1)); }), TX(18253)});
}
// function 172271
Value w20871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107415 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107419 = c[0]; 
return glue({(truthy(({ const bool t272180 = ({ Value t272179 = get(l_107419, NM(8), SITE(180087)); !equal(t272179, y_107415->v); }); !t272180 ? Value(t272180) : (y_107415->v = get(l_107419, NM(8), SITE(180088))); })) ? glue({TX(18344), get(l_107419, NM(8), SITE(180086)), TX(2694)}) : TX(2)), TX(18345), get(l_107419, NM(135), SITE(180089)), TX(18346), get(l_107419, NM(4), SITE(180090)), TX(18347), ({ const Value t272181[] = {get(l_107419, NM(122), SITE(180091))}; call(G.h3_5539, undefined, t272181, uint32_t(1)); }), ({ const Value t272185 = ({ const Value t272183 = ({ const Value t272182[] = {get(get(self, NM(3526), SITE(180092)), NM(1518), SITE(180093)), get(self, NM(77), SITE(180094)), l_107419}; call(G.kept15_5277, undefined, t272182, uint32_t(3)); }); ({ const Value t272184[] = {Value(function(w20872, "", 1, {self}, 2))}; invoke(t272183, NM(16), SITE(180095), t272184, uint32_t(1)); }); }); ({ const Value t272186[] = {TX(2)}; invoke(t272185, NM(17), SITE(180096), t272186, uint32_t(1)); }); }), TX(18231)});
}
// oldBest 172763
Value w20952(const Call& c) { Globals& G = *now_; (void)c;     Value i_107548 = c[0]; 
return ({ const Value t272678 = G.store4_4336; ({ const Value t272679[] = {({ const Value t272680[] = {i_107548, TX(18403)}; call(G.bestKey_5585, undefined, t272680, uint32_t(2)); }), null}; invoke(t272678, NM(176), SITE(180583), t272679, uint32_t(2)); }); });
}
// noLamps 173583
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5594 || (!less(get(get(G.host3_5560, NM(939), SITE(181174)), NM(1394), SITE(181175)), Value(0.0), 1) && ({ ({ const Value t273328[] = {TX(18476), TX(2), Value(1400.0)}; call(G.say3_6970, undefined, t273328, uint32_t(3)); }); (true); }))));
}
// function 173653
Value w21035(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273371[] = {Value(false)}; call(G.power_5713, undefined, t273371, uint32_t(1)); });
return undefined;
}
// power 173673
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value v_107665 = c[0]; 
(void)({ const Value t273382 = G.host3_5560; ({ const Value t273383[] = {TX(2669), made(SHAPE(61), {v_107665})}; invoke(t273382, NM(2317), SITE(181233), t273383, uint32_t(2)); }); });
if (truthy(v_107665)) {
(void)({ const Value t273384[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273384, uint32_t(1)); });
}
return undefined;
}
// ears3 173836
Value w21084(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18481), (truthy(({ const Value t273520 = G.BIKE_5664; ({ const Value t273521[] = {get(G.S36_5579, NM(110), SITE(181359))}; invoke(t273520, NM(277), SITE(181360), t273521, uint32_t(1)); }); })) ? TX(2659) : TX(18482)), (truthy(({ Value t273523; t273523 = ({ const Value t273525 = ({ Value t273524 = G.ART_1313; element(t273524, get(G.S36_5579, NM(110), SITE(181361))); }); if (t273525.none()) goto L273522; get(t273525, NM(371), SITE(181362)); }); L273522: t273523; })) ? TX(18483) : TX(18484))});
}
// function 174144
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value k_107763 = c[0]; 
return listed({k_107763, ({ const Value t273833 = ({ Value t273831; t273831 = ({ const Value t273832 = element(G.SAY2_3309, k_107763); if (t273832.none()) goto L273830; element(t273832, 0.0); }); L273830: t273831; }); truthy(t273833) ? t273833 : get(element(G.SITES_3319, k_107763), NM(64), SITE(181702)); })});
}
// function 174165
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107780 = c.fn->held_()[0];  const Value t273938 = listOf(c[0]); Value a2_107781 = element(t273938, 0.0); 
return ({ const Value t273940 = ({ const Value t273939[] = {element(get(G.pad2_5848, NM(16), SITE(181823)), a2_107781)}; call(G.codes_4546, undefined, t273939, uint32_t(1)); }); ({ const Value t273941[] = {c2_107780}; invoke(t273940, NM(277), SITE(181824), t273941, uint32_t(1)); }); });
}
// talk 174746
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107908 = c[0]; Value id_107909 = c[1]; 
return f5874(get(G.host3_5560, NM(1991), SITE(182345)), st4_107908, id_107909);
}
// function 174883
Value w21312(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5733, undefined, nullptr, uint32_t(0));
}
// lower 175111
Value w21349(const Call& c) { Globals& G = *now_; (void)c;     Value t_107959 = c[0]; Value am_107960 = c[1]; 
Value r_107961 = (truthy(get(G.S36_5579, NM(1747), SITE(182522))) ? TX(18942) : TX(18943));
return (truthy(am_107960) ? (less(get(t_107959, NM(35), SITE(182523)), Value(0.0), 1) ? TX(18944) : r_107961) : (truthy(({ const Value t274792 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t274792) ? t274792 : Value(less(get(t_107959, NM(35), SITE(182526)), Value(0.0), 0)); })) ? TX(4847) : (truthy(({ const Value t274791 = G.downFoot_5732; !truthy(t274791) ? t274791 : Value(G.byDown_5658); })) ? TX(18945) : (truthy(({ const bool t274790 = equal(get(t_107959, NM(35), SITE(182525)), Value(1.0)); t274790 ? Value(t274790) : ({ const Value t274789[] = {t_107959}; call(G.noBack_5729, undefined, t274789, uint32_t(1)); }); })) ? TX(18944) : (less(get(t_107959, NM(35), SITE(182524)), Value(1.0), 0) ? r_107961 : TX(18836))))));
}
// higher 175115
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value t_107962 = c[0]; Value am_107963 = c[1]; 
return (less(get(t_107962, NM(35), SITE(182529)), Value(0.0), 0) ? TX(18944) : (truthy(am_107963) ? TX(15903) : (equal(get(t_107962, NM(35), SITE(182528)), Value(0.0)) ? TX(18946) : (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5656, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274793 = G.footOnly_5654; !truthy(t274793) ? t274793 : Value(less(get(G.S36_5579, NM(1918), SITE(182527)), Value(0.5), 1)); })) ? TX(18947) : TX(4847)) : TX(18948)) : TX(18834)))));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w201, "germanyview.js:109 function"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)f251, "alpsview.js:170 r"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)f2338, "roadview.js:785 edge5"},
{(const void*)f2376, "alpsland.js:46 long5"},
{(const void*)w2513, "nevadaland.js:140 function"},
{(const void*)w2516, "nevadaland.js:146 function"},
{(const void*)f2571, "nevadacity.js:152 skyrow"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)f2608, "africalittles.js:8 r"}, {(const void*)w2608, "africalittles.js:8 r"},
{(const void*)f2618, "africalittles.js:105 camping"},
{(const void*)w2622, "africalittles.js:107 function"},
{(const void*)w2686, "africamarket.js:64 function"},
{(const void*)f2824, "asiaplaces.js:129 top2"},
{(const void*)w2879, "africaplaces.js:115 function"},
{(const void*)f2898, "floridaview.js:91 lev"},
{(const void*)w2993, "grains.js:7 fly2"},
{(const void*)w3080, "mooncity.js:84 function"},
{(const void*)f3196, "mooncity.js:205 at14"},
{(const void*)f3233, "moonsky.js:10 bent"},
{(const void*)f3365, "dreamview.js:173 house5"},
{(const void*)f3375, "japankit.js:123 fuji"},
{(const void*)f3428, "japantokyo.js:56 skyline4"},
{(const void*)w3449, "japantokyo.js:101 function"},
{(const void*)f3458, "japantokyo.js:128 put6"}, {(const void*)w3458, "japantokyo.js:128 put6"},
{(const void*)w3504, "japantokyo.js:180 function"},
{(const void*)f3632, "japanroad.js:24 run9"},
{(const void*)w3778, "bridges.js:30 function"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)f3898, "stop.js:18 verge5"},
{(const void*)w3921, "form3.js:21 function"},
{(const void*)w3925, "form3.js:24 function"},
{(const void*)f3935, "form3.js:60 steps2"},
{(const void*)f3963, "form3.js:137 uv"}, {(const void*)w3963, "form3.js:137 uv"},
{(const void*)w4237, "lines.js:9 function"},
{(const void*)w4277, "cliffs.js:9 function"},
{(const void*)w4303, "wetland.js:16 function"},
{(const void*)w4350, "skin.js:32 function"},
{(const void*)w4370, "solid.js:12 function"},
{(const void*)w4470, "solid.js:77 function"},
{(const void*)w4484, "solid.js:83 function"},
{(const void*)w4496, "solid.js:97 function"},
{(const void*)w4602, "traffic.js:438 function"},
{(const void*)w4749, "order.js:12 function"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)w4831, "builder.js:102 function"},
{(const void*)w4885, "builder.js:42 function"},
{(const void*)f4983, "career.js:215 worth"}, {(const void*)w4983, "career.js:215 worth"},
{(const void*)f5134, "career.js:825 close"},
{(const void*)w5213, "career.js:954 function"},
{(const void*)w5304, "shopmarta.js:13 function"},
{(const void*)w5356, "shopunder.js:49 at"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)w5533, "shophome.js:69 function"},
{(const void*)w5548, "shophome.js:116 function"},
{(const void*)w5561, "shopshed.js:26 function"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)f5870, "shopvoice.js:21 at14"},
{(const void*)f5880, "shopdeal.js:11 edge5"},
{(const void*)f5975, "shopfilm.js:58 keep2"},
{(const void*)w6000, "storyart.js:152 live"},
{(const void*)f6043, "main.js:205 lowAt"},
{(const void*)w6064, "main.js:452 function"},
{(const void*)w6068, "main.js:465 function"},
{(const void*)w6123, "units.js:22 num"},
{(const void*)w6160, "draw.js:100 metric"},
{(const void*)w6195, "draw.js:183 function"},
{(const void*)w6205, "draw.js:187 function"},
{(const void*)w6221, "draw.js:218 function"},
{(const void*)w6223, "draw.js:220 function"},
{(const void*)w6270, "dials2.js:29 function"},
{(const void*)w6289, "dials2.js:72 live"},
{(const void*)w6390, "dials2.js:345 back"},
{(const void*)w6443, "swaps.js:420 function"},
{(const void*)w6524, "dials.js:145 lin"},
{(const void*)w6558, "dials.js:205 back"},
{(const void*)w6579, "dials.js:276 top"},
{(const void*)w6609, "dials.js:338 pos"},
{(const void*)w6683, "dials.js:434 live"},
{(const void*)w6796, "clocks.js:135 on"},
{(const void*)w6972, "roadshape.js:77 soilOf"},
{(const void*)w6982, "motion.js:34 rnd"},
{(const void*)w6987, "motion.js:45 hit"},
{(const void*)w7119, "water.js:51 make"},
{(const void*)w7162, "germanyview.js:73 hallig"},
{(const void*)w7177, "germanyview.js:88 function"},
{(const void*)f7304, "alpsview.js:44 q2"},
{(const void*)w7384, "alpsview.js:157 snowpoles"},
{(const void*)w7443, "germanysights.js:102 bastion"},
{(const void*)w7445, "germanysights.js:104 needle"},
{(const void*)w7465, "germanysights.js:139 function"},
{(const void*)w7469, "germanysights.js:150 function"},
{(const void*)w7470, "germanysights.js:151 house7"},
{(const void*)w7483, "germanyland.js:6 lakes"},
{(const void*)w7592, "germanylittles.js:6 stripes"},
{(const void*)w7669, "europe.js:24 scots"},
{(const void*)w7670, "europe.js:24 function"},
{(const void*)w7735, "roadhorn.js:10 classOf"},
{(const void*)w7841, "roadclose.js:60 solve"},
{(const void*)w7867, "roadsolid.js:39 ours"},
{(const void*)w7924, "roadhand.js:35 word"},
{(const void*)w8056, "figure.js:31 stretch"},
{(const void*)w8062, "figure.js:37 kneel"},
{(const void*)w8073, "figure.js:49 lotus"},
{(const void*)w8140, "figure.js:116 shiver"},
{(const void*)w8288, "roadyard.js:58 constructor"},
{(const void*)g8515, "stationplays.js:93 function"}, {(const void*)w8515, "stationplays.js:93 function"},
{(const void*)w8528, "stationplays.js:101 function"},
{(const void*)w8631, "stationlife.js:105 z"},
{(const void*)w8679, "stationlife.js:165 direct"},
{(const void*)w8790, "stationlife.js:262 ladder"},
{(const void*)w8977, "carart.js:1330 function"},
{(const void*)w9031, "shopthings.js:1 SIZE"},
{(const void*)w9069, "shopthings.js:1 pan"},
{(const void*)w9158, "roadage.js:120 function"},
{(const void*)w9173, "roadage.js:143 function"},
{(const void*)w9193, "cloudpaint.js:11 cells"},
{(const void*)w9248, "cloudpaint.js:180 function"},
{(const void*)w9343, "wild.js:30 paint"},
{(const void*)w9411, "wild.js:146 function"},
{(const void*)f9414, "wild.js:152 shape11"},
{(const void*)w9429, "weatherview.js:56 dress"},
{(const void*)w9492, "shopthings.js:26 function"},
{(const void*)w9844, "alpssights.js:74 engadinvillage"},
{(const void*)w9939, "alpsland.js:22 over6"},
{(const void*)w9967, "alpsland.js:89 ashore"},
{(const void*)w10010, "alpslittles.js:19 gelato"},
{(const void*)w10072, "alps.js:65 larch"},
{(const void*)w10124, "nevadaview.js:41 yucca"},
{(const void*)w10318, "nevadaregions.js:6 day4"},
{(const void*)w10338, "nevadaregions.js:45 species"},
{(const void*)w10347, "nevadacanyon.js:10 dip"},
{(const void*)w10516, "nevadasights.js:165 hotspring"},
{(const void*)w10561, "nevadalittles.js:62 weaver"},
{(const void*)w10602, "nevadalittles.js:111 elk"},
{(const void*)w10643, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10684, "nevadacity.js:15 pool2"},
{(const void*)w10767, "africaplants.js:17 camel"},
{(const void*)f10772, "africaplants.js:19 h4"},
{(const void*)w10841, "africalittles.js:27 van"},
{(const void*)w10895, "africalittles.js:65 function"},
{(const void*)w11116, "africamarket.js:46 fruits"},
{(const void*)w11136, "asiaview.js:10 pane3"},
{(const void*)w11194, "asiaview.js:197 washing"},
{(const void*)f11224, "asiaview.js:273 sail2"},
{(const void*)w11287, "asiaview.js:371 liondance"},
{(const void*)w11389, "asiaplaces.js:218 verge3"},
{(const void*)w11395, "asiaplaces.js:229 cabbages"},
{(const void*)w11436, "africaplaces.js:30 berg"},
{(const void*)f11477, "africaplaces.js:158 teeth"},
{(const void*)w11601, "africa.js:161 species"},
{(const void*)w11654, "asiabazaar.js:52 function"},
{(const void*)w11753, "floridaview.js:31 slashpine"},
{(const void*)f11826, "floridaview.js:204 rail_"},
{(const void*)w11929, "floridaplaces.js:11 function"},
{(const void*)w11949, "floridaplaces.js:45 share4"},
{(const void*)w12014, "floridaplaces.js:206 function"},
{(const void*)w12034, "floridaplaces.js:224 harvesters"},
{(const void*)f12130, "floridacity.js:48 r"},
{(const void*)w12227, "moonplace.js:24 function"},
{(const void*)w12267, "moonstamp.js:54 function"},
{(const void*)w12280, "moonstamp.js:66 column"},
{(const void*)w12333, "moontown.js:56 slide"},
{(const void*)w12386, "moontown.js:133 landmark"},
{(const void*)w12472, "moonsky.js:62 lamp6"},
{(const void*)w12630, "dreamview.js:124 bigdome"},
{(const void*)w12655, "dreamview.js:188 rocks"},
{(const void*)w12688, "japankit.js:16 maple"},
{(const void*)w12715, "japankit.js:55 function"},
{(const void*)w12743, "japankit.js:100 sasa"},
{(const void*)w12780, "japantokyo.js:29 cover2"},
{(const void*)w12781, "japantokyo.js:32 nightTex"},
{(const void*)f12846, "japanplaces.js:14 nose"},
{(const void*)w12938, "japanlittles.js:18 onFloor"},
{(const void*)w12978, "japanlittles.js:65 function"},
{(const void*)w12992, "japanlittles.js:80 function"},
{(const void*)w13221, "rails.js:18 closer"},
{(const void*)w13266, "portal.js:8 wing"},
{(const void*)w13355, "sites.js:116 palm"},
{(const void*)w13391, "sites.js:148 cart"},
{(const void*)w13422, "sites.js:226 function"},
{(const void*)w13447, "sites.js:306 function"},
{(const void*)w13523, "moon.js:26 narrow"},
{(const void*)w13582, "moon.js:83 function"},
{(const void*)w13653, "moon.js:144 street"},
{(const void*)w13748, "moon.js:196 function"},
{(const void*)f13774, "moon.js:235 plate5"},
{(const void*)w13852, "meet.js:1 near"},
{(const void*)w13876, "loose.js:26 blow"},
{(const void*)w13932, "scene.js:18 stalls2"},
{(const void*)w13974, "scene.js:89 woods"},
{(const void*)w14122, "scene.js:198 function"},
{(const void*)w14128, "scene.js:214 hang"},
{(const void*)f14211, "scene.js:326 pt"},
{(const void*)w14221, "scene.js:342 place"},
{(const void*)w14264, "pen.js:25 f"},
{(const void*)w14336, "traffic.js:82 lid"},
{(const void*)w14406, "traffic.js:228 nose"},
{(const void*)w14473, "traffic.js:317 nose"},
{(const void*)w14507, "traffic.js:401 back"},
{(const void*)w14568, "traffic.js:496 back"},
{(const void*)w14654, "traffic.js:644 back"},
{(const void*)w14701, "eight.js:13 function"},
{(const void*)w14808, "young.js:42 CHROME"},
{(const void*)w14823, "young.js:215 rear"},
{(const void*)w14834, "young.js:347 front"},
{(const void*)w15126, "cars2.js:289 front"},
{(const void*)w15162, "groupc.js:150 rear"},
{(const void*)w15185, "hoods.js:28 two5"},
{(const void*)w15201, "hoods.js:55 draw"},
{(const void*)w15325, "maker.js:22 step"},
{(const void*)w15345, "mirror.js:16 home"},
{(const void*)f15405, "moonview.js:11 P14"},
{(const void*)w15476, "sunmap.js:22 function"},
{(const void*)w15502, "others.js:52 function"},
{(const void*)w15571, "view.js:25 trail"},
{(const void*)w15585, "view.js:56 function"},
{(const void*)w15604, "view.js:73 function"},
{(const void*)w15625, "view.js:113 put6"},
{(const void*)w15779, "cars2.js:47 door"},
{(const void*)w15828, "cab.js:72 function"},
{(const void*)w15925, "scene.js:163 plan"},
{(const void*)w16127, "ride.js:40 wide"},
{(const void*)w16193, "carbook.js:16 long"},
{(const void*)w16203, "order.js:4 function"},
{(const void*)w16268, "garage.js:60 function"},
{(const void*)f16391, "crowd.js:271 G16"},
{(const void*)w16486, "surroundlife.js:84 function"},
{(const void*)w16656, "surround.js:52 function"},
{(const void*)w16714, "surround.js:113 function"},
{(const void*)w16768, "surround.js:163 function"},
{(const void*)w16812, "surround.js:222 function"},
{(const void*)w16862, "station.js:9 db2"},
{(const void*)w16914, "station.js:130 stopMusic"},
{(const void*)f17157, "stage.js:119 pts3"},
{(const void*)f17170, "stage.js:143 mouth2"},
{(const void*)w17213, "venue.js:54 blind"},
{(const void*)w17243, "venue.js:107 function"},
{(const void*)w17276, "venue.js:147 function"},
{(const void*)w17341, "roadaid.js:57 rest"},
{(const void*)w17347, "roadfeel.js:4 clamp25"},
{(const void*)w17421, "tour.js:167 line"},
{(const void*)f17423, "tour.js:169 side7"},
{(const void*)w17437, "tour.js:196 function"},
{(const void*)w17463, "tilt.js:10 function"},
{(const void*)f17480, "hello.js:30 X"},
{(const void*)w17615, "story.js:161 then"},
{(const void*)w17616, "story.js:162 act"},
{(const void*)w17636, "story.js:209 then"},
{(const void*)w17639, "story.js:212 none"},
{(const void*)w17702, "story.js:312 tease"},
{(const void*)w17793, "story.js:475 function"},
{(const void*)w17845, "career.js:79 the"},
{(const void*)w17857, "career.js:113 grown2"},
{(const void*)w17865, "career.js:146 SATURDAY"},
{(const void*)w18042, "career.js:495 title"},
{(const void*)w18173, "career.js:628 dial"},
{(const void*)w18228, "career.js:815 oneIn"},
{(const void*)w18265, "career.js:957 function"},
{(const void*)w18439, "careerrun.js:42 leave"},
{(const void*)w18461, "careerrun.js:87 wait"},
{(const void*)w18563, "shopmarta.js:32 function"},
{(const void*)w18579, "shopmarta.js:40 function"},
{(const void*)w18590, "shopmarta.js:50 function"},
{(const void*)w18640, "shopollie.js:1 things"},
{(const void*)w18658, "shopollie.js:7 rng3"},
{(const void*)w18672, "shopollie.js:37 function"},
{(const void*)w18681, "shopollie.js:77 function"},
{(const void*)w18718, "shopollie.js:107 function"},
{(const void*)w18827, "shophome.js:1 idle"},
{(const void*)w18852, "shopdrive.js:6 mixc15"},
{(const void*)w18933, "shophome.js:80 function"},
{(const void*)w18977, "shophome.js:122 at"},
{(const void*)w19050, "shopshed.js:52 function"},
{(const void*)w19084, "shopshed.js:82 function"},
{(const void*)f19090, "shopshed.js:88 tyre2"},
{(const void*)w19176, "shopacts.js:166 standBack"},
{(const void*)f19371, "shopsound.js:30 read6"},
{(const void*)w19535, "shopview.js:33 job"},
{(const void*)w19604, "shopdeal.js:105 haggle"},
{(const void*)w19672, "firstplaces.js:7 st"},
{(const void*)w19685, "firstplaces.js:17 pools3"},
{(const void*)w19750, "firstplaces.js:126 function"},
{(const void*)w19784, "firstevening.js:36 constructor"},
{(const void*)w19804, "firstevening.js:74 settle"},
{(const void*)w19870, "firstevening.js:179 function"},
{(const void*)w19957, "tin.js:118 function"},
{(const void*)w20087, "weekcard.js:115 ptip"},
{(const void*)w20195, "weekcard.js:186 function"},
{(const void*)w20196, "weekcard.js:186 function"},
{(const void*)w20205, "weekcard.js:191 function"},
{(const void*)w20364, "storyart.js:112 bus"},
{(const void*)w20417, "storyart.js:136 back"},
{(const void*)w20430, "storyart.js:141 over"},
{(const void*)w20545, "storyart.js:198 what"},
{(const void*)w20552, "storyart.js:202 function"},
{(const void*)w20819, "careerview.js:197 function"},
{(const void*)w20834, "careerview.js:208 side7"},
{(const void*)w20871, "careerview.js:251 function"},
{(const void*)w20952, "main.js:109 oldBest"},
{(const void*)w21026, "main.js:271 noLamps"},
{(const void*)w21035, "main.js:280 function"},
{(const void*)w21038, "main.js:284 power"},
{(const void*)w21084, "main.js:302 ears3"},
{(const void*)w21140, "main.js:366 function"},
{(const void*)w21157, "main.js:378 function"},
{(const void*)w21277, "main.js:478 talk"},
{(const void*)w21312, "main.js:500 function"},
{(const void*)w21349, "main.js:539 lower"},
{(const void*)w21350, "main.js:540 higher"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
