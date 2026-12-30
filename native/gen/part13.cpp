#include "game.hpp"
// function 9541
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7426 = num(c.fn->held_()[0]); Box* j_7428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7431 = num(c.fn->held_()[2]);  Value e_7432 = c[0]; 
return ({ const Value t564[] = {add(Value(seed2_7426), e_7432), j_7428->v, Value(k_7431)}; call(G.hash_226, undefined, t564, uint32_t(3)); });
}
// P14 10088
Value f96(double a2_7691, double b_7692, Value x_7679, double ax2_7684, double w_7683, Box* nx_7686, double z_7682, Value y_7680, double ay2_7685, Box* ny_7687) { 
return listed({({ Value t952 = add(x_7679, Value(((ax2_7684 * a2_7691) * w_7683))); add(t952, Value(((num(nx_7686->v) * b_7692) * z_7682))); }), ({ Value t953 = add(y_7680, Value(((ay2_7685 * a2_7691) * w_7683))); add(t953, Value(((num(ny_7687->v) * b_7692) * z_7682))); })});
}
// again3 19322
Value f337(Value what_9715, Value x2_9716, Value put__9545) { 
return ({ const Value t4916 = put__9545; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9715, x2_9716}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// levelOf2 19050
Value f377(Value c2_9847, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9848 = element(REG_9429->v, get(c2_9847, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9848, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9848, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9848, NM(63), SITE(3202)); })) ? get(R3_9848, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9848, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9426->v, Value(31.0), get(c2_9847, NM(356), SITE(3198)), get(c2_9847, NM(110), SITE(3199))}; call(G.hash_226, undefined, t5059, uint32_t(4)); })}; call(G.mix3_223, undefined, t5058, uint32_t(3)); }))); })));
}
// headingAt 19085
double f403(Value c2_9902, Box* seed2_9426) { Globals& G = *now_; 
return ({ double t5148 = (270.0 * G.RAD2_660); (t5148 + ({ double t5147 = ((num(({ const Value t5146[] = {seed2_9426->v, Value(41.0), get(c2_9902, NM(356), SITE(3250)), get(c2_9902, NM(110), SITE(3251))}; call(G.hash_226, undefined, t5146, uint32_t(4)); })) - 0.5) * 100.0); (t5147 * G.RAD2_660); })); });
}
// function 20370
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10327 = c.fn->held_()[0]; const Value o_10328 = c.fn->held_()[1]; const double m3_10331 = num(c.fn->held_()[2]); const double w_10342 = num(c.fn->held_()[3]); const Value night_2_10346 = c.fn->held_()[4];  Value e_10363 = c[0]; Value i_10364 = c[1]; 
return ({ const Value t6099[] = {c2_10327, o_10328, e_10363, i_10364, Value(m3_10331), Value(w_10342), night_2_10346}; call(G.carried_5995, undefined, t6099, uint32_t(7)); });
}
// cig 25685
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value time_10990 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t7849 = listed({listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.03))})}); f556(t7849, 0.018, ({ const Value t7848[] = {TX(358)}; call(tint4_10983, undefined, t7848, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7850 = c2_10980; invoke(t7850, NM(31), SITE(5331), nullptr, uint32_t(0)); });
{ double i_11024 = 0.0;
for (; (i_11024 < 4.0); (i_11024 = (i_11024 + 1.0))) {
{
Value u_11025 = f58(time_10990, 0.3, i_11024, Value(4.0), undefined);
(void)({ const double t7852 = (0.22 * (1.0 - num(u_11025))); set(c2_10980, NM(45), Value(t7852), SITE(5332)); t7852; });
(void)({ const Value t7853[] = {({ Value t7856 = add(x_10991, Value(0.08)); add(t7856, Value((0.08 * num(({ const Value t7854[] = {Value(({ double t7855 = (num(u_11025) * 5.0); (t7855 + i_11024); }))}; call(G.sin2_846, undefined, t7854, uint32_t(1)); }))))); }), ({ Value t7857 = add(y_10992, Value(0.05)); add(t7857, Value((num(u_11025) * 0.6))); }), Value((0.03 + (0.07 * num(u_11025)))), ({ const Value t7858[] = {TX(359)}; call(tint4_10983, undefined, t7858, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7853, uint32_t(5)); });
}
} }
(void)({ const Value t7859 = c2_10980; invoke(t7859, NM(38), SITE(5333), nullptr, uint32_t(0)); });
return undefined;
}
// book 25757
Value w594(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7930 = (num(x_10991) - 0.02); f555(Value(t7930), Value((num(y_10992) - 0.04)), 0.14, 0.18, it_10993, undefined, area5_10986); });
}
// ratchet 25820
Value w612(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7991 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.012))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.008))})}); f556(t7991, 0.034, ({ const Value t7990[] = {TX(75)}; call(tint4_10983, undefined, t7990, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7993 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.006))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.028))})}); f556(t7993, 0.02, ({ const Value t7992[] = {TX(395)}; call(tint4_10983, undefined, t7992, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7994[] = {add(x_10991, Value(0.185)), add(y_10992, Value(0.032)), Value(0.026), ({ const Value t7995[] = {TX(394)}; call(tint4_10983, undefined, t7995, uint32_t(1)); })}; call(disc_10987, undefined, t7994, uint32_t(4)); });
return undefined;
}
// mic 25847
Value w619(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8022 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.05))})}); f556(t8022, 0.03, ({ const Value t8021[] = {TX(75)}; call(tint4_10983, undefined, t8021, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8023[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.08)), Value(0.035), ({ const Value t8024[] = {TX(81)}; call(tint4_10983, undefined, t8024, uint32_t(1)); })}; call(disc_10987, undefined, t8023, uint32_t(4)); });
return undefined;
}
// guitar 25860
Value w623(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
Value a2_11043 = listed({add(element(S37_10988, 0.0), Value(0.02)), Value((num(element(S37_10988, 1.0)) - 0.42))}); Value b_11044 = L3_10979;
(void)({ Value t8042 = listed({a2_11043, listed({add(element(b_11044, 0.0), Value(0.16)), add(element(b_11044, 1.0), Value(0.08))})}); f556(t8042, 0.05, ({ const Value t8041[] = {TX(409)}; call(tint4_10983, undefined, t8041, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8043[] = {add(element(a2_11043, 0.0), Value(0.02)), add(element(a2_11043, 1.0), Value(0.0)), Value(0.17), ({ const Value t8044[] = {({ const Value t8045 = get(o_10989, NM(149), SITE(5359)); truthy(t8045) ? t8045 : TX(410); })}; call(tint4_10983, undefined, t8044, uint32_t(1)); })}; call(disc_10987, undefined, t8043, uint32_t(4)); });
(void)({ const Value t8046[] = {add(element(a2_11043, 0.0), Value(0.17)), add(element(a2_11043, 1.0), Value(0.06)), Value(0.125), ({ const Value t8047[] = {({ const Value t8048 = get(o_10989, NM(149), SITE(5360)); truthy(t8048) ? t8048 : TX(410); })}; call(tint4_10983, undefined, t8047, uint32_t(1)); })}; call(disc_10987, undefined, t8046, uint32_t(4)); });
(void)({ const Value t8049[] = {add(element(a2_11043, 0.0), Value(0.11)), add(element(a2_11043, 1.0), Value(0.04)), Value(0.045), ({ const Value t8050[] = {TX(411)}; call(tint4_10983, undefined, t8050, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8049, uint32_t(5)); });
return undefined;
}
// function 31667
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value o_12939 = ({ const Value t14396 = S37_12938; ({ const Value t14397[] = {TX(672), ({ const Value t14398 = S37_12938; ({ const Value t14399[] = {TX(12), TX(9)}; invoke(t14398, NM(919), SITE(9152), t14399, uint32_t(2)); }); })}; invoke(t14396, NM(920), SITE(9153), t14397, uint32_t(2)); }); }); Value d_12940 = ({ const Value t14400 = S37_12938; ({ const Value t14401[] = {TX(956), o_12939, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14400, NM(921), SITE(9154), t14401, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14402 = o_12939; ({ const Value t14403[] = {get(S37_12938, NM(7), SITE(9155)), get(S37_12938, NM(108), SITE(9156))}; invoke(t14402, NM(918), SITE(9157), t14403, uint32_t(2)); }); })});
(void)({ const Value t14404[] = {S37_12938, d_12940, Value((-14.0))}; call(G.bark_1131, undefined, t14404, uint32_t(3)); });
(void)({ const bool t14405 = true; set(d_12940, NM(923), Value(t14405), SITE(9158)); t14405; });
(void)({ const bool t14406 = true; set(d_12940, NM(764), Value(t14406), SITE(9159)); t14406; });
Value k_12941 = ({ const Value t14407[] = {S37_12938, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14407, uint32_t(5)); });
(void)(co_await Each{({ const Value t14408 = S37_12938; ({ Arr* t14409 = array(1); spread(t14409, ({ const Value t14410 = k_12941; ({ const Value t14411[] = {Value(function(w932, "", 2, {d_12940, S37_12938}, 2))}; invoke(t14410, NM(16), SITE(9160), t14411, uint32_t(1)); }); })); const Value t14409r = invoke(t14408, NM(270), SITE(9161), t14409->a, uint32_t(t14409->n)); keep(t14409); t14409r; }); })});
(void)({ const Value t14412 = k_12941; ({ const Value t14413[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14412, NM(21), SITE(9162), t14413, uint32_t(1)); }); });
(void)({ const Value t14414 = S37_12938; ({ const Value t14415[] = {TX(958), Value((-18.0)), element(k_12941, 0.0)}; invoke(t14414, NM(902), SITE(9163), t14415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14416 = S37_12938; ({ Arr* t14417 = array(1); spread(t14417, ({ const Value t14418 = k_12941; ({ const Value t14419[] = {Value(function(w934, "", 1, {S37_12938}, 2))}; invoke(t14418, NM(16), SITE(9164), t14419, uint32_t(1)); }); })); const Value t14417r = invoke(t14416, NM(270), SITE(9165), t14417->a, uint32_t(t14417->n)); keep(t14417); t14417r; }); })});
(void)({ const bool t14420 = false; set(d_12940, NM(764), Value(t14420), SITE(9166)); t14420; });
(void)({ const bool t14421 = false; set(d_12940, NM(923), Value(t14421), SITE(9167)); t14421; });
(void)(co_await Each{({ const Value t14422 = S37_12938; ({ Arr* t14423 = array(1); spread(t14423, ({ const Value t14424 = k_12941; ({ const Value t14425[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14424, NM(16), SITE(9168), t14425, uint32_t(1)); }); })); const Value t14423r = invoke(t14422, NM(270), SITE(9169), t14423->a, uint32_t(t14423->n)); keep(t14423); t14423r; }); })});
(void)({ const Value t14426 = S37_12938; ({ const Value t14427[] = {({ const Value t14428 = element(k_12941, 0.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(924), SITE(9170), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9171), t14427, uint32_t(1)); }); });
(void)({ const Value t14430 = S37_12938; ({ const Value t14431[] = {({ const Value t14432 = element(k_12941, 1.0); ({ const Value t14433[] = {Value(1.0)}; invoke(t14432, NM(924), SITE(9172), t14433, uint32_t(1)); }); })}; invoke(t14430, NM(317), SITE(9173), t14431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14434 = o_12939; ({ const Value t14435[] = {Value((-1.0))}; invoke(t14434, NM(924), SITE(9174), t14435, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32002
Value w991(const Call& c) { (void)c;     Value a2_13058 = c[0]; 
return Value(({ const double t15121 = 0.0; set(a2_13058, NM(458), Value(t15121), SITE(9642)); t15121; }));
}
// function 32153
Value w1017(const Call& c) { (void)c;     Value a2_13110 = c[0]; 
return ({ const Value t15450 = a2_13110; ({ const Value t15451[] = {TX(791), Value(2.0)}; invoke(t15450, NM(922), SITE(9877), t15451, uint32_t(2)); }); });
}
// function 32189
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13123 = c.fn->held_()[0]; const Value S37_13121 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15526 = m3_13123; ({ const Value t15527[] = {add(element(get(S37_13121, NM(322), SITE(9930)), 1.0), Value(1.0)), get(m3_13123, NM(108), SITE(9931)), made(SHAPE(181), {Value(3.0)})}; invoke(t15526, NM(918), SITE(9932), t15527, uint32_t(3)); }); })});
(void)({ const bool t15528 = true; set(m3_13123, NM(928), Value(t15528), SITE(9933)); t15528; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32662
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13286 = c[0]; 
Value v_13287 = (co_await Each{({ const Value t16573 = S37_13286; ({ const Value t16574[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16573, NM(930), SITE(10605), t16574, uint32_t(1)); }); })});
if (!truthy(v_13287)) {
co_return undefined;
}
Value s2_13288 = ({ const Value t16575 = S37_13286; ({ const Value t16576[] = {TX(763), Value((num(get(v_13287, NM(359), SITE(10606))) - 0.8)), Value((num(get(v_13287, NM(108), SITE(10607))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16575, NM(927), SITE(10608), t16576, uint32_t(4)); }); }); Value a2_13289 = ({ const Value t16577 = v_13287; ({ const Value t16578[] = {TX(684)}; invoke(t16577, NM(924), SITE(10609), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13289; ({ const Value t16580[] = {Value((num(get(v_13287, NM(359), SITE(10610))) - 0.7)), get(v_13287, NM(84), SITE(10611)), made(SHAPE(191), {Value(true)})}; invoke(t16579, NM(918), SITE(10612), t16580, uint32_t(3)); }); })});
(void)({ const Value t16581 = S37_13286; ({ const Value t16582[] = {TX(1109), Value((-14.0)), a2_13289}; invoke(t16581, NM(902), SITE(10613), t16582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16583 = a2_13289; ({ const Value t16584[] = {TX(926), Value(2.4)}; invoke(t16583, NM(922), SITE(10614), t16584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16585 = a2_13289; ({ const Value t16586[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16585, NM(922), SITE(10615), t16586, uint32_t(3)); }); })});
Value b_13290 = ({ const Value t16587 = S37_13286; ({ const Value t16588[] = {TX(987), TX(687)}; invoke(t16587, NM(920), SITE(10616), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16589 = b_13290; ({ const Value t16590[] = {add(get(v_13287, NM(359), SITE(10617)), Value(0.5)), get(v_13287, NM(84), SITE(10618))}; invoke(t16589, NM(918), SITE(10619), t16590, uint32_t(2)); }); })});
(void)({ const Value t16591 = TX(694); set(b_13290, NM(57), t16591, SITE(10620)); t16591; });
(void)(co_await Each{({ const Value t16592 = S37_13286; ({ const Value t16593[] = {({ const Value t16594 = b_13290; ({ const Value t16595[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16594, NM(922), SITE(10621), t16595, uint32_t(3)); }); }), ({ const Value t16596 = a2_13289; ({ const Value t16597[] = {TX(762), Value(6.0)}; invoke(t16596, NM(922), SITE(10622), t16597, uint32_t(2)); }); })}; invoke(t16592, NM(270), SITE(10623), t16593, uint32_t(2)); }); })});
(void)({ const Value t16598 = S37_13286; ({ const Value t16599[] = {TX(983), Value((-16.0)), b_13290}; invoke(t16598, NM(902), SITE(10624), t16599, uint32_t(3)); }); });
(void)({ const double t16600 = 0.9; set(s2_13288, NM(951), Value(t16600), SITE(10625)); t16600; });
(void)(co_await Each{({ const Value t16601 = S37_13286; ({ const Value t16602[] = {({ const Value t16603 = b_13290; ({ const Value t16604[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16603, NM(922), SITE(10626), t16604, uint32_t(3)); }); }), ({ const Value t16605 = a2_13289; ({ const Value t16606[] = {TX(780), Value(3.0)}; invoke(t16605, NM(922), SITE(10627), t16606, uint32_t(2)); }); })}; invoke(t16601, NM(270), SITE(10628), t16602, uint32_t(2)); }); })});
(void)({ const bool t16607 = true; set(s2_13288, NM(928), Value(t16607), SITE(10629)); t16607; });
(void)(co_await Each{({ const Value t16608 = S37_13286; ({ const Value t16609[] = {({ const Value t16610 = b_13290; ({ const Value t16611[] = {TX(816), Value(2.0)}; invoke(t16610, NM(922), SITE(10630), t16611, uint32_t(2)); }); }), ({ const Value t16612 = a2_13289; ({ const Value t16613[] = {TX(731), Value(2.0)}; invoke(t16612, NM(922), SITE(10631), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(270), SITE(10632), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16614 = S37_13286; ({ const Value t16615[] = {({ const Value t16616 = a2_13289; ({ const Value t16617[] = {TX(1111), Value(1.6)}; invoke(t16616, NM(922), SITE(10633), t16617, uint32_t(2)); }); }), ({ const Value t16618 = b_13290; ({ const Value t16619[] = {TX(1111), Value(1.6)}; invoke(t16618, NM(922), SITE(10634), t16619, uint32_t(2)); }); })}; invoke(t16614, NM(270), SITE(10635), t16615, uint32_t(2)); }); })});
(void)({ const Value t16620 = S37_13286; ({ const Value t16621[] = {({ const Value t16622 = b_13290; invoke(t16622, NM(447), SITE(10636), nullptr, uint32_t(0)); })}; invoke(t16620, NM(317), SITE(10637), t16621, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = v_13287; ({ const Value t16624[] = {a2_13289}; invoke(t16623, NM(931), SITE(10638), t16624, uint32_t(1)); }); })});
(void)({ const Value t16625 = v_13287; invoke(t16625, NM(932), SITE(10639), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16626 = S37_13286; ({ const Value t16627[] = {Value(1.6)}; invoke(t16626, NM(856), SITE(10640), t16627, uint32_t(1)); }); })});
(void)({ const Value t16628 = v_13287; invoke(t16628, NM(933), SITE(10641), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32850
Value w1128(const Call& c) { (void)c;     Value b_13347 = c[0]; 
return ({ const Value t17066 = b_13347; ({ const Value t17067[] = {TX(731), Value(2.0)}; invoke(t17066, NM(922), SITE(10926), t17067, uint32_t(2)); }); });
}
// function 33024
Value w1144(const Call& c) { (void)c;   const Value o_13391 = c.fn->held_()[0];   
return get(o_13391, NM(928), SITE(11187));
}
// function 33705
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13547 = c[0]; 
Value c2_13548 = ({ const Value t18830 = S37_13547; ({ const Value t18831[] = {TX(1159), add(get(S37_13547, NM(7), SITE(12196)), Value(0.6)), add(get(S37_13547, NM(108), SITE(12197)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18830, NM(927), SITE(12198), t18831, uint32_t(4)); }); }); Value a2_13549 = ({ const Value t18832 = S37_13547; ({ const Value t18833[] = {TX(671), TX(12)}; invoke(t18832, NM(920), SITE(12199), t18833, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18834 = a2_13549; ({ const Value t18835[] = {Value((num(get(S37_13547, NM(7), SITE(12200))) - 0.8)), get(S37_13547, NM(108), SITE(12201))}; invoke(t18834, NM(918), SITE(12202), t18835, uint32_t(2)); }); })});
(void)({ const double t18836 = 1.0; set(a2_13549, NM(114), Value(t18836), SITE(12203)); t18836; });
(void)(co_await Each{({ const Value t18837 = a2_13549; ({ const Value t18838[] = {TX(180), Value(4.0)}; invoke(t18837, NM(922), SITE(12204), t18838, uint32_t(2)); }); })});
Value l_13550 = Value(array());
{ double i_13551 = 0.0;
for (; (i_13551 < 6.0); (i_13551 = (i_13551 + 1.0))) {
(void)({ const Value t18840 = l_13550; ({ const Value t18841[] = {({ const Value t18842 = S37_13547; ({ const Value t18843[] = {TX(1037), null, made(SHAPE(185), {({ Value t18844 = add(element(get(S37_13547, NM(322), SITE(12205)), 1.0), Value(1.0)); add(t18844, Value((i_13551 * 0.9))); }), Value(({ double t18845 = (num(get(S37_13547, NM(108), SITE(12206))) - 0.2); (t18845 + (i_13551 * 0.06)); })), ({ const Value t18846 = S37_13547; ({ const Value t18847[] = {Value(0.8), Value(1.15)}; invoke(t18846, NM(115), SITE(12207), t18847, uint32_t(2)); }); })})}; invoke(t18842, NM(921), SITE(12208), t18843, uint32_t(3)); }); })}; invoke(t18840, NM(2), SITE(12209), t18841, uint32_t(1)); }); });
} }
(void)({ const Value t18848 = S37_13547; ({ const Value t18849[] = {TX(580), Value((-6.0)), element(l_13550, 0.0)}; invoke(t18848, NM(902), SITE(12210), t18849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18850 = S37_13547; ({ Arr* t18851 = array(1); spread(t18851, ({ const Value t18852 = l_13550; ({ const Value t18853[] = {Value(function(w1218, "", 2, {S37_13547}, 2))}; invoke(t18852, NM(16), SITE(12211), t18853, uint32_t(1)); }); })); const Value t18851r = invoke(t18850, NM(270), SITE(12212), t18851->a, uint32_t(t18851->n)); keep(t18851); t18851r; }); })});
(void)({ const Value t18854 = l_13550; ({ const Value t18855[] = {Value(function(w1219, "", 2, {S37_13547}, 2))}; invoke(t18854, NM(21), SITE(12213), t18855, uint32_t(1)); }); });
(void)({ const Value t18856 = S37_13547; ({ const Value t18857[] = {TX(986), Value((-10.0)), a2_13549}; invoke(t18856, NM(902), SITE(12214), t18857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18858 = a2_13549; ({ const Value t18859[] = {TX(926), Value(1.5)}; invoke(t18858, NM(922), SITE(12215), t18859, uint32_t(2)); }); })});
(void)({ const Value t18860 = TX(626); set(a2_13549, NM(57), t18860, SITE(12216)); t18860; });
{ double i_13556 = 0.0;
for (; (i_13556 < 3.0); (i_13556 = (i_13556 + 1.0))) {
{
(void)(co_await Each{({ const Value t18862 = a2_13549; ({ const Value t18863[] = {Value(({ double t18864 = (num(get(S37_13547, NM(7), SITE(12217))) - 0.8); (t18864 + (i_13556 * 0.9)); })), get(S37_13547, NM(108), SITE(12218)), made(SHAPE(191), {Value(true)})}; invoke(t18862, NM(918), SITE(12219), t18863, uint32_t(3)); }); })});
(void)({ const Value t18865 = S37_13547; ({ const Value t18866[] = {TX(580), Value((-8.0)), element(l_13550, i_13556)}; invoke(t18865, NM(902), SITE(12220), t18866, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18867 = a2_13549; ({ const Value t18868[] = {TX(627), Value(1.6)}; invoke(t18867, NM(922), SITE(12221), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_13547; ({ const Value t18870[] = {Value(1.0)}; invoke(t18869, NM(856), SITE(12222), t18870, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18871 = l_13550; ({ const Value t18872[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18871, NM(21), SITE(12223), t18872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18873 = S37_13547; ({ Arr* t18874 = array(1); spread(t18874, ({ const Value t18875 = l_13550; ({ const Value t18876[] = {Value(function(w1221, "", 2, {S37_13547}, 2))}; invoke(t18875, NM(16), SITE(12224), t18876, uint32_t(1)); }); })); const Value t18874r = invoke(t18873, NM(270), SITE(12225), t18874->a, uint32_t(t18874->n)); keep(t18874); t18874r; }); })});
(void)({ const Value t18877 = ({ 0.0; undefined; }); set(a2_13549, NM(57), t18877, SITE(12226)); t18877; });
(void)(co_await Each{({ const Value t18878 = a2_13549; ({ const Value t18879[] = {TX(762), Value(3.0)}; invoke(t18878, NM(922), SITE(12227), t18879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18880 = a2_13549; ({ const Value t18881[] = {TX(731), Value(2.0)}; invoke(t18880, NM(922), SITE(12228), t18881, uint32_t(2)); }); })});
(void)({ const bool t18882 = true; set(c2_13548, NM(928), Value(t18882), SITE(12229)); t18882; });
(void)(co_await Each{({ const Value t18883 = a2_13549; ({ const Value t18884[] = {Value((-1.0))}; invoke(t18883, NM(924), SITE(12230), t18884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 33974
Value f1247(Value P14_13616) { Globals& G = *now_; 
Value R3_13617 = made(SHAPE(248), {TX(41)}); Value HOT3_13618 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13619 = listed({TX(35), TX(42)});
(void)({ const Value t19226[] = {TX(1168), Value(0.0), ({ Obj* t19227 = object(3); copyInto(t19227, R3_13617); t19227->put(NM(901), TX(663)); t19227->put(NM(104), Value(5.0)); Value{t19227}; }), ({ const Value t19228[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19228, uint32_t(1)); })}; call(P14_13616, undefined, t19226, uint32_t(4)); });
(void)({ const Value t19229[] = {TX(1169), Value(0.0), ({ Obj* t19230 = object(3); copyInto(t19230, R3_13617); t19230->put(NM(901), TX(663)); t19230->put(NM(104), Value(3.0)); Value{t19230}; }), ({ const Value t19231[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1117, undefined, t19231, uint32_t(1)); })}; call(P14_13616, undefined, t19229, uint32_t(4)); });
(void)({ const Value t19232[] = {TX(1170), Value(0.0), ({ Obj* t19233 = object(3); copyInto(t19233, R3_13617); t19233->put(NM(901), TX(663)); t19233->put(NM(104), Value(0.0)); Value{t19233}; }), ({ const Value t19234[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1117, undefined, t19234, uint32_t(1)); })}; call(P14_13616, undefined, t19232, uint32_t(4)); });
(void)({ const Value t19235[] = {TX(1171), Value(0.0), ({ Obj* t19236 = object(3); copyInto(t19236, R3_13617); t19236->put(NM(901), TX(663)); t19236->put(NM(104), Value(0.0)); Value{t19236}; }), ({ const Value t19237[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19237, uint32_t(1)); })}; call(P14_13616, undefined, t19235, uint32_t(4)); });
(void)({ const Value t19238[] = {TX(1172), Value(0.0), ({ Obj* t19239 = object(3); copyInto(t19239, R3_13617); t19239->put(NM(901), TX(663)); t19239->put(NM(104), Value(12.0)); Value{t19239}; }), ({ const Value t19240[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1117, undefined, t19240, uint32_t(1)); })}; call(P14_13616, undefined, t19238, uint32_t(4)); });
(void)({ const Value t19241[] = {TX(1173), Value(0.0), ({ Obj* t19242 = object(3); copyInto(t19242, R3_13617); t19242->put(NM(901), TX(663)); t19242->put(NM(104), Value(10.0)); Value{t19242}; }), ({ const Value t19243[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1117, undefined, t19243, uint32_t(1)); })}; call(P14_13616, undefined, t19241, uint32_t(4)); });
(void)({ const Value t19244[] = {TX(1174), Value(1.0), ({ Obj* t19245 = object(3); copyInto(t19245, R3_13617); t19245->put(NM(901), TX(663)); t19245->put(NM(104), Value(10.0)); Value{t19245}; }), ({ const Value t19246[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1117, undefined, t19246, uint32_t(1)); })}; call(P14_13616, undefined, t19244, uint32_t(4)); });
(void)({ const Value t19247[] = {TX(1175), Value(0.0), ({ Obj* t19248 = object(3); copyInto(t19248, R3_13617); t19248->put(NM(901), TX(663)); t19248->put(NM(104), Value(4.0)); Value{t19248}; }), ({ const Value t19249[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1117, undefined, t19249, uint32_t(1)); })}; call(P14_13616, undefined, t19247, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1176), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13617); t19251->put(NM(901), TX(662)); t19251->put(NM(904), Value(1.0)); t19251->put(NM(488), Value(true)); Value{t19251}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13616, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1177), Value(0.0), ({ Obj* t19253 = object(5); copyInto(t19253, R3_13617); t19253->put(NM(901), TX(699)); t19253->put(NM(904), Value(1.0)); t19253->put(NM(488), Value(true)); t19253->put(NM(907), Value(function(w1254, "when", 2, {}, 2))); Value{t19253}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13616, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1178), Value(0.0), ({ Obj* t19255 = object(4); copyInto(t19255, R3_13617); t19255->put(NM(901), TX(699)); t19255->put(NM(4), Value(3.0)); t19255->put(NM(104), Value(9.0)); Value{t19255}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13616, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1179), Value(0.0), ({ Obj* t19257 = object(4); copyInto(t19257, R3_13617); t19257->put(NM(965), get(G.WC_1085, NM(96), SITE(12472))); t19257->put(NM(901), TX(62)); t19257->put(NM(904), Value(1.0)); Value{t19257}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13616, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1180), Value(0.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13617); t19259->put(NM(965), Value((num(get(G.WC_1085, NM(861), SITE(12473))) - 2.0))); t19259->put(NM(901), TX(62)); t19259->put(NM(904), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13616, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1181), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13617); t19261->put(NM(965), get(G.WC_1085, NM(861), SITE(12474))); t19261->put(NM(901), TX(62)); t19261->put(NM(904), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13616, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1182), Value(2.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13617); t19263->put(NM(965), get(G.WC_1085, NM(861), SITE(12475))); t19263->put(NM(901), TX(62)); t19263->put(NM(904), Value(1.0)); t19263->put(NM(488), Value(true)); Value{t19263}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13616, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1183), Value(0.0), ({ Obj* t19265 = object(5); copyInto(t19265, R3_13617); t19265->put(NM(965), Value(G.BOARD_1088)); t19265->put(NM(901), TX(62)); t19265->put(NM(904), Value(1.0)); t19265->put(NM(488), Value(true)); Value{t19265}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13616, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1184), Value(0.0), ({ Obj* t19267 = object(5); copyInto(t19267, R3_13617); t19267->put(NM(965), Value(G.SCOPE_1089)); t19267->put(NM(901), TX(662)); t19267->put(NM(904), Value(1.0)); t19267->put(NM(950), listed({TX(55)})); Value{t19267}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13616, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1185), Value(0.0), ({ Obj* t19269 = object(3); copyInto(t19269, R3_13617); t19269->put(NM(901), TX(662)); t19269->put(NM(4), Value(3.0)); Value{t19269}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13616, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1186), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13617); t19271->put(NM(901), listed({TX(662), TX(669)})); t19271->put(NM(4), Value(3.4)); t19271->put(NM(104), Value(15.0)); Value{t19271}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13616, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1187), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13617); t19273->put(NM(901), TX(662)); t19273->put(NM(4), Value(4.4)); t19273->put(NM(104), Value(7.0)); Value{t19273}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13616, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1188), Value(0.0), ({ Obj* t19275 = object(4); copyInto(t19275, R3_13617); t19275->put(NM(901), TX(662)); t19275->put(NM(4), Value(7.0)); t19275->put(NM(104), Value(8.0)); Value{t19275}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13616, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1189), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13617); t19277->put(NM(901), TX(662)); t19277->put(NM(4), Value(8.0)); t19277->put(NM(104), Value(12.0)); Value{t19277}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13616, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1190), Value(0.0), ({ Obj* t19279 = object(3); copyInto(t19279, R3_13617); t19279->put(NM(901), TX(662)); t19279->put(NM(4), Value(7.0)); Value{t19279}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13616, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1191), Value(0.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13617); t19281->put(NM(901), TX(62)); t19281->put(NM(4), Value(3.0)); t19281->put(NM(104), Value(4.0)); Value{t19281}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13616, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1192), Value(0.0), ({ Obj* t19283 = object(4); copyInto(t19283, R3_13617); t19283->put(NM(901), TX(669)); t19283->put(NM(4), Value(4.0)); t19283->put(NM(104), Value(9.0)); Value{t19283}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13616, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1193), Value(1.0), ({ Obj* t19285 = object(4); copyInto(t19285, R3_13617); t19285->put(NM(901), listed({TX(669), TX(662)})); t19285->put(NM(4), Value(4.0)); t19285->put(NM(104), Value(7.0)); Value{t19285}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13616, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1194), Value(1.0), ({ Obj* t19287 = object(4); t19287->put(NM(905), TX(744)); copyInto(t19287, R3_13617); t19287->put(NM(901), TX(663)); t19287->put(NM(104), Value(12.0)); Value{t19287}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13616, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1195), Value(1.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13617); t19289->put(NM(901), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(12.0)); t19289->put(NM(203), Value(false)); Value{t19289}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13616, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1196), Value(1.0), ({ Obj* t19291 = object(4); copyInto(t19291, R3_13617); t19291->put(NM(901), TX(662)); t19291->put(NM(4), Value(2.6)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13616, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1197), Value(2.0), ({ Obj* t19293 = object(5); copyInto(t19293, R3_13617); t19293->put(NM(901), TX(662)); t19293->put(NM(4), Value(3.0)); t19293->put(NM(104), Value(23.0)); t19293->put(NM(900), HOT3_13618); Value{t19293}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13616, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1198), Value(2.0), ({ Obj* t19295 = object(5); copyInto(t19295, R3_13617); t19295->put(NM(901), listed({TX(62), TX(669)})); t19295->put(NM(4), Value(3.0)); t19295->put(NM(104), Value(13.0)); t19295->put(NM(203), Value(false)); Value{t19295}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13616, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1199), Value(2.0), ({ Obj* t19297 = object(3); copyInto(t19297, R3_13617); t19297->put(NM(901), TX(663)); t19297->put(NM(104), Value(3.0)); Value{t19297}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13616, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19298[] = {TX(1200), Value(2.0), ({ Obj* t19299 = object(6); t19299->put(NM(905), TX(744)); copyInto(t19299, R3_13617); t19299->put(NM(900), listed({TX(35), TX(42), TX(34), TX(33)})); t19299->put(NM(901), TX(662)); t19299->put(NM(4), Value(6.0)); t19299->put(NM(104), Value(6.0)); Value{t19299}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13616, undefined, t19298, uint32_t(4)); });
(void)({ const Value t19300[] = {TX(1201), Value(2.0), ({ Obj* t19301 = object(5); copyInto(t19301, R3_13617); t19301->put(NM(901), TX(663)); t19301->put(NM(104), Value(2.0)); t19301->put(NM(203), Value(false)); t19301->put(NM(900), ({ Arr* t19302 = array(3); spread(t19302, EU_13619); t19302->push(TX(53)); t19302->push(TX(34)); Value{t19302}; })); Value{t19301}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13616, undefined, t19300, uint32_t(4)); });
(void)({ const Value t19303[] = {TX(1202), Value(2.0), ({ Obj* t19304 = object(5); copyInto(t19304, R3_13617); t19304->put(NM(901), TX(662)); t19304->put(NM(4), Value(6.0)); t19304->put(NM(900), ({ Arr* t19305 = array(2); spread(t19305, EU_13619); t19305->push(TX(53)); Value{t19305}; })); t19304->put(NM(203), Value(false)); Value{t19304}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13616, undefined, t19303, uint32_t(4)); });
(void)({ const Value t19306[] = {TX(1203), Value(0.0), ({ Obj* t19307 = object(3); copyInto(t19307, R3_13617); t19307->put(NM(901), TX(669)); t19307->put(NM(4), Value(2.6)); Value{t19307}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13616, undefined, t19306, uint32_t(4)); });
return undefined;
}
// when 34032
Value w1254(const Call& c) { (void)c;     Value N8_13639 = c[0]; Value P15_13640 = c[1]; 
return Value(true);
}
// function 36494
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14146 = c[0]; 
Value l_14147 = ({ const Value t22517[] = {S37_14146, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1138, undefined, t22517, uint32_t(5)); });
(void)(co_await Each{({ const Value t22518 = S37_14146; ({ Arr* t22519 = array(1); spread(t22519, ({ const Value t22520 = l_14147; ({ const Value t22521[] = {Value(function(w1412, "", 2, {S37_14146}, 2))}; invoke(t22520, NM(16), SITE(14543), t22521, uint32_t(1)); }); })); const Value t22519r = invoke(t22518, NM(270), SITE(14544), t22519->a, uint32_t(t22519->n)); keep(t22519); t22519r; }); })});
(void)(co_await Each{({ const Value t22522 = element(l_14147, 0.0); ({ const Value t22523[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22522, NM(922), SITE(14545), t22523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22524 = S37_14146; ({ Arr* t22525 = array(1); spread(t22525, ({ const Value t22526 = l_14147; ({ const Value t22527[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22526, NM(16), SITE(14546), t22527, uint32_t(1)); }); })); const Value t22525r = invoke(t22524, NM(270), SITE(14547), t22525->a, uint32_t(t22525->n)); keep(t22525); t22525r; }); })});
(void)(co_await Each{({ const Value t22528 = S37_14146; ({ const Value t22529[] = {({ const Value t22530 = element(l_14147, 0.0); ({ const Value t22531[] = {TX(470), Value(3.0)}; invoke(t22530, NM(922), SITE(14548), t22531, uint32_t(2)); }); }), ({ const Value t22532 = element(l_14147, 1.0); ({ const Value t22533[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22532, NM(922), SITE(14549), t22533, uint32_t(3)); }); }), ({ const Value t22534 = element(l_14147, 2.0); ({ const Value t22535[] = {TX(792), Value(3.0)}; invoke(t22534, NM(922), SITE(14550), t22535, uint32_t(2)); }); })}; invoke(t22528, NM(270), SITE(14551), t22529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22536 = S37_14146; ({ Arr* t22537 = array(1); spread(t22537, ({ const Value t22538 = l_14147; ({ const Value t22539[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22538, NM(16), SITE(14552), t22539, uint32_t(1)); }); })); const Value t22537r = invoke(t22536, NM(270), SITE(14553), t22537->a, uint32_t(t22537->n)); keep(t22537); t22537r; }); })});
(void)(co_await Each{({ const Value t22540[] = {S37_14146, element(l_14147, 0.0), element(l_14147, 1.0), Value(9.0)}; call(G.chat_6079, undefined, t22540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22541 = S37_14146; ({ Arr* t22542 = array(1); spread(t22542, ({ const Value t22543 = l_14147; ({ const Value t22544[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22543, NM(16), SITE(14554), t22544, uint32_t(1)); }); })); const Value t22542r = invoke(t22541, NM(270), SITE(14555), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36738
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value b_14242 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23118 = S37_14240; ({ const Value t23119[] = {Value(1.6)}; invoke(t23118, NM(856), SITE(14953), t23119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23120 = b_14242; ({ const Value t23121[] = {Value((-1.0))}; invoke(t23120, NM(924), SITE(14954), t23121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36752
Value w1459(const Call& c) { (void)c;     Value a2_14252 = c[0]; Value i_14253 = c[1]; 
return ({ const Value t23159 = a2_14252; ({ const Value t23160[] = {(truthy(i_14253) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23159, NM(922), SITE(14974), t23160, uint32_t(2)); }); });
}
// touch 36899
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14323 = c[0]; Value a2_14324 = c[1]; Value x_14325 = c[2]; Value z_14326 = c[3]; Value t23277 = c[4]; if (t23277.undef()) t23277 = Value(object()); const Value t23278 = t23277; needObject(t23278); Value t23279 = get(t23278, NM(523), SITE(15061)); if (t23279.undef()) t23279 = Value(false); Value still12_14327 = t23279; Value t23280 = get(t23278, NM(978), SITE(15062)); if (t23280.undef()) t23280 = Value(true); Value solid3_14328 = t23280; Value t23281 = get(t23278, NM(979), SITE(15063)); if (t23281.undef()) t23281 = Value(true); Value others_14329 = t23281; 
const Value t23283 = listOf(({ const Value t23282 = f1462(a2_14324); truthy(t23282) ? t23282 : listed({Value(0.2), Value(0.15)}); })); Value w_14330 = element(t23283, 0.0); Value d_14331 = element(t23283, 1.0);
if (truthy(solid3_14328)) {
{
for (Walk t23284(({ const Value t23285 = L3_14323; invoke(t23285, NM(980), SITE(15064), nullptr, uint32_t(0)); })); t23284.next();) { Value s2_14332 = t23284.now();
if ((({ Value t23288 = ({ const Value t23286[] = {Value((num(x_14325) - num(get(s2_14332, NM(7), SITE(15065)))))}; call(G.abs6_1144, undefined, t23286, uint32_t(1)); }); less(t23288, ({ Value t23287 = get(s2_14332, NM(4), SITE(15066)); add(t23287, Value((num(w_14330) * 0.8))); }), 0); }) && ({ Value t23291 = ({ const Value t23289[] = {Value((num(z_14326) - num(get(s2_14332, NM(108), SITE(15067)))))}; call(G.abs6_1144, undefined, t23289, uint32_t(1)); }); less(t23291, ({ Value t23290 = get(s2_14332, NM(217), SITE(15068)); add(t23290, Value((num(d_14331) * 0.8))); }), 0); }))) {
return s2_14332;
}
}
}
}
if (!truthy(others_14329)) {
return null;
}
for (Walk t23292(f1474(L3_14323)); t23292.next();) { Value b_14333 = t23292.now();
if ((((((!equal(get(b_14333, NM(95), SITE(15069)), a2_14324) && !truthy(({ const Value t23294 = still12_14327; !truthy(t23294) ? t23294 : Value(({ Value t23293 = get(get(b_14333, NM(95), SITE(15070)), NM(111), SITE(15071)); !equal(t23293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14333, NM(95), SITE(15072)), NM(957), SITE(15073)), a2_14324)) && ({ Value t23295 = get(a2_14324, NM(957), SITE(15074)); !equal(t23295, get(b_14333, NM(95), SITE(15075))); })) && !truthy(({ const Value t23296[] = {a2_14324, get(b_14333, NM(95), SITE(15076))}; call(G.own3_1156, undefined, t23296, uint32_t(2)); }))) && less(({ const Value t23297[] = {x_14325, z_14326, b_14333, get(get(b_14333, NM(95), SITE(15077)), NM(7), SITE(15078)), get(get(b_14333, NM(95), SITE(15079)), NM(108), SITE(15080)), ({ Value t23298 = add(w_14330, get(b_14333, NM(4), SITE(15081))); add(t23298, Value(G.AIR4_1155)); }), ({ Value t23299 = add(d_14331, get(b_14333, NM(217), SITE(15082))); add(t23299, Value(G.AIR4_1155)); })}; call(G.deep_1157, undefined, t23297, uint32_t(7)); }), Value(1.0), 0))) {
return b_14333;
}
}
return null;
}
// tone 39996
Value w1518(const Call& c) { (void)c;   const Value dark5_14647 = c.fn->held_()[0];   
return dark5_14647;
}
// function 41063
Value w1545(const Call& c) { (void)c;     Value a2_14909 = c[0]; 
return listed({element(a2_14909, 0.0), element(a2_14909, 1.0), add(element(a2_14909, 1.0), Value(4.0))});
}
// trace2 44180
Value f1570(Value p_15162, Value str_15163, Value ax2_15164, Value voids_15165) { Globals& G = *now_; 
for (Walk t25159(({ const Value t25160 = str_15163; ({ const Value t25161[] = {TX(1387)}; invoke(t25160, NM(20), SITE(16502), t25161, uint32_t(1)); }); })); t25159.next();) { Value part_15166 = t25159.now();
{
Value w_15167 = ({ const Value t25163 = ({ const Value t25162 = part_15166; invoke(t25162, NM(1056), SITE(16503), nullptr, uint32_t(0)); }); ({ const Value t25164[] = {regex(TX(1388), "")}; invoke(t25163, NM(20), SITE(16504), t25164, uint32_t(1)); }); });
if (!truthy(element(w_15167, 0.0))) {
continue;
}
if (equal(element(w_15167, 0.0), TX(1389))) {
{
{ double i_15174 = 1.0;
for (; ({ double t25166 = i_15174; less(Value(t25166), lengthOf(w_15167, SITE(16505)), 0); }); (i_15174 = (i_15174 + 1.0))) {
{
if (equal(element(w_15167, i_15174), TX(1389))) {
continue;
}
const Value t25168 = listOf(({ const Value t25167[] = {element(w_15167, i_15174)}; call(G.num3_1295, undefined, t25167, uint32_t(1)); })); Value x_15175 = element(t25168, 0.0); Value y_15176 = element(t25168, 1.0); Value r_15177 = element(t25168, 2.0);
(void)({ const Value t25169 = p_15162; ({ const Value t25170[] = {add(x_15175, r_15177), y_15176}; invoke(t25169, NM(166), SITE(16506), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_15162; ({ const Value t25172[] = {x_15175, y_15176, r_15177, Value(0.0), Value(G.TAU22_1286)}; invoke(t25171, NM(175), SITE(16507), t25172, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15167, 0.0), TX(1390))) {
{
{ double i_15178 = 1.0;
for (; ({ double t25174 = i_15178; less(Value(t25174), lengthOf(w_15167, SITE(16508)), 0); }); (i_15178 = (i_15178 + 1.0))) {
{
const Value t25176 = listOf(({ const Value t25175[] = {element(w_15167, i_15178)}; call(G.num3_1295, undefined, t25175, uint32_t(1)); })); Value x_15179 = element(t25176, 0.0); Value y_15180 = element(t25176, 1.0); Value W8_15181 = element(t25176, 2.0); Value H6_15182 = element(t25176, 3.0); Value t25177 = element(t25176, 4.0); if (t25177.undef()) t25177 = Value(0.0); Value R3_15183 = t25177; Value t25178 = element(t25176, 5.0); if (t25178.undef()) t25178 = Value(0.0); Value deg_15184 = t25178; double a2_15185 = ((num(deg_15184) * G.TAU22_1286) / 360.0); double c2_15186 = std::cos(a2_15185); double d_15187 = std::sin(a2_15185); double q2_15188 = ({ double t25179 = (num(W8_15181) / 2.0); Jmin(Jmin(num(R3_15183), t25179), (num(H6_15182) / 2.0)); });
for (Walk t25180(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25180.next();) { const Value t25181 = listOf(t25180.now()); Value k_15192 = element(t25181, 0.0); Value sx_15193 = element(t25181, 1.0); Value sy_15194 = element(t25181, 2.0);
{
double u_15195 = (num(sx_15193) * ((num(W8_15181) / 2.0) - q2_15188)); double v_15196 = (num(sy_15194) * ((num(H6_15182) / 2.0) - q2_15188)); const Value t25182 = listOf(f1571(u_15195, v_15196, x_15179, c2_15186, d_15187, y_15180)); Value X_15197 = element(t25182, 0.0); Value Y_15198 = element(t25182, 1.0); double b_15199 = (a2_15185 + (({ double t25183 = (num(k_15192) - 1.0); (t25183 * G.TAU22_1286); }) / 4.0));
if (!truthy(k_15192)) {
(void)({ const Value t25184 = p_15162; ({ const Value t25185[] = {add(X_15197, Value((q2_15188 * std::cos(b_15199)))), add(Y_15198, Value((q2_15188 * std::sin(b_15199))))}; invoke(t25184, NM(166), SITE(16509), t25185, uint32_t(2)); }); });
}
if (truthy(q2_15188)) {
(void)({ const Value t25186 = p_15162; ({ const Value t25187[] = {X_15197, Y_15198, Value(q2_15188), Value(b_15199), Value((b_15199 + (G.TAU22_1286 / 4.0)))}; invoke(t25186, NM(175), SITE(16510), t25187, uint32_t(5)); }); });
} else {
(void)({ const Value t25188 = p_15162; ({ const Value t25189[] = {X_15197, Y_15198}; invoke(t25188, NM(165), SITE(16511), t25189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25190 = p_15162; invoke(t25190, NM(164), SITE(16512), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15168 = Value(array()); Box* open11_15169 = box(Value(false));
bool close3_15170 = equal(element(w_15167, (num(lengthOf(w_15167, SITE(16513))) - 1.0)), TX(1391));
if (close3_15170) {
(void)({ const Value t25191 = w_15167; invoke(t25191, NM(202), SITE(16514), nullptr, uint32_t(0)); });
}
Value items_15171 = ({ const Value t25192 = w_15167; ({ const Value t25193[] = {Value(function(w1572, "", 1, {ax2_15164}, 2))}; invoke(t25192, NM(16), SITE(16515), t25193, uint32_t(1)); }); });
(void)({ const Value t25194 = items_15171; ({ const Value t25195[] = {Value(function(w1573, "", 2, {items_15171}, 2))}; invoke(t25194, NM(21), SITE(16516), t25195, uint32_t(1)); }); });
Value go4_15172 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15169), 0), p_15162}, 2));

if (!truthy(({ const Value t25196 = items_15171; ({ const Value t25197[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25196, NM(55), SITE(16517), t25197, uint32_t(1)); }); }))) {
{
(void)f1575(items_15171, Value(close3_15170), go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25198 = p_15162; invoke(t25198, NM(164), SITE(16518), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25199(items_15171); t25199.next();) { Value t_15253 = t25199.now();
if (truthy(get(t_15253, NM(1025), SITE(16519)))) {
{
double s2_15254 = std::sqrt(({ double t25202 = ({ Value t25200 = get(t_15253, NM(90), SITE(16520)); (num(t25200) * num(get(t_15253, NM(90), SITE(16521)))); }); (t25202 - Jpow(({ Value t25201 = get(t_15253, NM(95), SITE(16522)); (num(t25201) - num(get(t_15253, NM(1057), SITE(16523)))); }), 2.0)); })); double e_15255 = std::sqrt(({ double t25205 = ({ Value t25203 = get(t_15253, NM(90), SITE(16524)); (num(t25203) * num(get(t_15253, NM(90), SITE(16525)))); }); (t25205 - Jpow(({ Value t25204 = get(t_15253, NM(96), SITE(16526)); (num(t25204) - num(get(t_15253, NM(1057), SITE(16527)))); }), 2.0)); })); double a0_15256 = std::atan2(({ Value t25206 = get(t_15253, NM(95), SITE(16528)); (num(t25206) - num(get(t_15253, NM(1057), SITE(16529)))); }), s2_15254); double a1_15257 = ({ double t25209 = std::atan2(({ Value t25207 = get(t_15253, NM(96), SITE(16530)); (num(t25207) - num(get(t_15253, NM(1057), SITE(16531)))); }), (-e_15255)); (t25209 + (({ Value t25208 = get(t_15253, NM(96), SITE(16532)); less(t25208, get(t_15253, NM(1057), SITE(16533)), 0); }) ? G.TAU22_1286 : 0.0)); });
(void)({ const Value t25210 = run9_15168; ({ const Value t25211[] = {made(SHAPE(296), {add(get(t_15253, NM(1058), SITE(16534)), Value(s2_15254)), get(t_15253, NM(95), SITE(16535)), Value(1.0)})}; invoke(t25210, NM(2), SITE(16536), t25211, uint32_t(1)); }); });
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
(void)({ const Value t25212 = p_15162; ({ const Value t25213[] = {get(t_15253, NM(1058), SITE(16537)), get(t_15253, NM(1057), SITE(16538)), get(t_15253, NM(90), SITE(16539)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25212, NM(175), SITE(16540), t25213, uint32_t(6)); }); });
(void)(run9_15168 = listed({made(SHAPE(296), {Value((num(get(t_15253, NM(1058), SITE(16541))) - e_15255)), get(t_15253, NM(96), SITE(16542)), Value(1.0)})}));
if (truthy(voids_15165)) {
{
Value j_15258 = ({ const Value t25214 = items_15171; ({ const Value t25215[] = {t_15253}; invoke(t25214, NM(357), SITE(16543), t25215, uint32_t(1)); }); }); Value f3_15259 = ({ const Value t25217 = element(items_15171, (num(j_15258) - 1.0)); truthy(t25217) ? t25217 : ({ const bool t25216 = close3_15170; !t25216 ? Value(t25216) : element(items_15171, (num(lengthOf(items_15171, SITE(16544))) - 1.0)); }); }); Value g_15260 = ({ const Value t25219 = element(items_15171, add(j_15258, Value(1.0))); truthy(t25219) ? t25219 : ({ const bool t25218 = close3_15170; !t25218 ? Value(t25218) : element(items_15171, 0.0); }); });
if (truthy(f1580(f3_15259, add(get(t_15253, NM(1058), SITE(16545)), Value(s2_15254))))) {
{
(void)({ const Value t25220 = voids_15165; ({ const Value t25221[] = {get(f3_15259, NM(7), SITE(16546)), get(f3_15259, NM(8), SITE(16547))}; invoke(t25220, NM(166), SITE(16548), t25221, uint32_t(2)); }); });
(void)({ const Value t25222 = voids_15165; ({ const Value t25223[] = {add(get(t_15253, NM(1058), SITE(16549)), Value(s2_15254)), get(t_15253, NM(95), SITE(16550))}; invoke(t25222, NM(165), SITE(16551), t25223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25224 = voids_15165; ({ const Value t25225[] = {add(get(t_15253, NM(1058), SITE(16552)), Value(s2_15254)), get(t_15253, NM(95), SITE(16553))}; invoke(t25224, NM(166), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15165; ({ const Value t25227[] = {get(t_15253, NM(1058), SITE(16555)), get(t_15253, NM(1057), SITE(16556)), get(t_15253, NM(90), SITE(16557)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25226, NM(175), SITE(16558), t25227, uint32_t(6)); }); });
if (truthy(f1580(g_15260, Value((num(get(t_15253, NM(1058), SITE(16559))) - e_15255))))) {
(void)({ const Value t25228 = voids_15165; ({ const Value t25229[] = {get(g_15260, NM(7), SITE(16560)), get(g_15260, NM(8), SITE(16561))}; invoke(t25228, NM(165), SITE(16562), t25229, uint32_t(2)); }); });
}
(void)({ const Value t25230 = voids_15165; invoke(t25230, NM(164), SITE(16563), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25231 = run9_15168; ({ const Value t25232[] = {t_15253}; invoke(t25231, NM(2), SITE(16564), t25232, uint32_t(1)); }); });
}
}
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25233 = p_15162; invoke(t25233, NM(164), SITE(16565), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// liveAt 49097
Value f1748(Value place9_16920, Value done2_16921, Value get_16922, Value now4_16923) { Globals& G = *now_; if (missing(now4_16923)) now4_16923 = ({ const Value t29055 = global(NM(511), SITE(19003)); invoke(t29055, NM(939), SITE(19004), nullptr, uint32_t(0)); }); 
Value q2_16924 = ({ const Value t29056 = G.asked2_1466; ({ const Value t29057[] = {get(place9_16920, NM(64), SITE(19005))}; invoke(t29056, NM(176), SITE(19006), t29057, uint32_t(1)); }); });
if ((!truthy(q2_16924) || ({ double t29058 = (num(now4_16923) - num(get(q2_16924, NM(53), SITE(19007)))); (t29058 >= G.EVERY4_1454); }))) {
(void)({ const Value t29059 = G.asked2_1466; ({ const Value t29060[] = {get(place9_16920, NM(64), SITE(19008)), (q2_16924 = made(SHAPE(326), {now4_16923, ({ const Value t29061[] = {place9_16920, get_16922}; call(G.fetchLive_6146, undefined, t29061, uint32_t(2)); })}))}; invoke(t29059, NM(179), SITE(19009), t29060, uint32_t(2)); }); });
}
(void)({ const Value t29062 = get(q2_16924, NM(1218), SITE(19010)); ({ const Value t29063[] = {done2_16921}; invoke(t29062, NM(1219), SITE(19011), t29063, uint32_t(1)); }); });
return undefined;
}
// n3 49105
Value f1750(Value x_16940) { 
return (truthy(({ const Value t29083 = global(NM(1043), SITE(19037)); ({ const Value t29084[] = {x_16940}; invoke(t29083, NM(1222), SITE(19038), t29084, uint32_t(1)); }); })) ? x_16940 : Value(0.0));
}
// function 51952
Value w1773(const Call& c) { (void)c;     Value p2_17061 = c[0]; 
(void)({ const Value t29413 = p2_17061; ({ const Value t29414[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29413, NM(112), SITE(19201), t29414, uint32_t(4)); }); });
(void)({ const Value t29415 = p2_17061; ({ const Value t29416[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29415, NM(221), SITE(19202), t29416, uint32_t(2)); }); });
{ double e_17062 = 0.0;
for (; (e_17062 < 4.0); (e_17062 = (e_17062 + 1.0))) {
(void)({ const Value t29418 = p2_17061; ({ const Value t29419[] = {listed({listed({Value(((-0.01) + (e_17062 * 0.014))), Value(0.02)}), listed({Value((e_17062 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29418, NM(183), SITE(19203), t29419, uint32_t(3)); }); });
} }
return undefined;
}
// function 52960
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17539 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17555 = c[0]; 
return Value(({ Value t30419 = f1838(X_17555, world_17525); (num(t30419) - G.OURS_230); }));
}
// function 54910
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18560 = c.fn->held_()[0];  Value q2_18562 = c[0]; 
return ({ const Value t32074 = ({ const Value t32071 = G.DOGGY_1739; ({ const Value t32072[] = {get(q2_18562, NM(64), SITE(20631))}; invoke(t32071, NM(57), SITE(20632), t32072, uint32_t(1)); }); }); !truthy(t32074) ? t32074 : Value((std::fabs(({ Value t32073 = get(q2_18562, NM(77), SITE(20633)); (num(t32073) - num(get(get(l_18560, NM(586), SITE(20634)), NM(77), SITE(20635)))); })) < 130.0)); });
}
// function 57785
Value w2119(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value i_20020 = c[0]; 
return Value(((equal(get(i_20020, NM(56), SITE(23502)), TX(52)) && less(Value(X_20019), get(i_20020, NM(77), SITE(23503)), 1)) && less(Value(X_20019), get(i_20020, NM(75), SITE(23504)), 0)));
}
// tall2 57838
double f2128(Value X_20050, Value g_20040, double m3_20044) { 
return ((0.78 * num(({ const Value t36795 = g_20040; ({ const Value t36796[] = {X_20050}; invoke(t36795, NM(635), SITE(23568), t36796, uint32_t(1)); }); }))) * m3_20044);
}
// function 58408
Value w2174(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20374 = c[0]; Value i_20375 = c[1]; 
return (truthy(i_20375) ? ({ const Value t37675 = c2_18573->v; ({ Arr* t37676 = array(1); spread(t37676, q2_20374); const Value t37676r = invoke(t37675, NM(165), SITE(24088), t37676->a, uint32_t(t37676->n)); keep(t37676); t37676r; }); }) : ({ const Value t37677 = c2_18573->v; ({ Arr* t37678 = array(1); spread(t37678, q2_20374); const Value t37678r = invoke(t37677, NM(166), SITE(24089), t37678->a, uint32_t(t37678->n)); keep(t37678); t37678r; }); }));
}
// function 55841
Value w2296(const Call& c) { (void)c;   Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20941 = c.fn->held_()[1];  Value X_21028 = c[0]; 
return ({ const Value t38879 = land_18591->v; ({ const Value t38880[] = {X_21028, z_20941}; invoke(t38879, NM(53), SITE(24799), t38880, uint32_t(2)); }); });
}
// land_2 57597
bool f2301(double i_21046, Value P14_18710, Value V3_18711) { 
return ((({ Value t38897 = element(P14_18710, i_21046); (num(t38897) - num(element(V3_18711, i_21046))); }) > (-0.3)) || less(element(V3_18711, i_21046), Value(1.0), 2));
}
// function 57619
Value w2305(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21059 = c[0]; Value k2_21060 = c[1]; 
return ({ const Value t38906 = c2_18573->v; const Value t38907 = element(t38906, (truthy(k2_21060) ? TX(102) : TX(103))); ({ Arr* t38908 = array(1); spread(t38908, f2302(i_21059, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38908r = call(t38907, t38906, t38908->a, uint32_t(t38908->n)); keep(t38908); t38908r; }); });
}
// r 60797
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0]; const Value q2_21474 = c.fn->held_()[1];  Value n3_21477 = c[0]; 
return ({ const Value t39683[] = {get(get(K_21472, NM(119), SITE(25415)), NM(106), SITE(25416)), add(Value(1750.0), n3_21477), ({ const Value t39684 = get(q2_21474, NM(236), SITE(25417)); truthy(t39684) ? t39684 : Value(0.0); })}; call(G.hash_226, undefined, t39683, uint32_t(3)); });
}
// sash 63653
Value f2447(double a2_21922, double b_21923, double w_21924, double h4_21925, double u_21926, Value P14_21900, Value K_21899, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40715 = P14_21900; ({ const Value t40716[] = {Value(a2_21922), Value(b_21923), Value(w_21924), Value(h4_21925), ({ const Value t40717[] = {K_21899, ({ const Value t40718[] = {Value(u_21926)}; call(r_21901, undefined, t40718, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40717, uint32_t(2)); })}; invoke(t40715, NM(82), SITE(26045), t40716, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40719 = P14_21900; ({ const Value t40720[] = {listed({listed({listed({Value((a2_21922 + (w_21924 / 2.0))), Value(b_21923)}), listed({Value((a2_21922 + (w_21924 / 2.0))), Value((b_21923 + h4_21925))})}), listed({listed({Value(a2_21922), Value((b_21923 + (h4_21925 * 0.5)))}), listed({Value((a2_21922 + w_21924)), Value((b_21923 + (h4_21925 * 0.5)))})})}), ({ const Value t40721 = K_21899; ({ const Value t40722[] = {G.BLACK8_1887, Value(0.3)}; invoke(t40721, NM(233), SITE(26046), t40722, uint32_t(2)); }); }), Value(0.6)}; invoke(t40719, NM(246), SITE(26047), t40720, uint32_t(3)); }); });
}
return undefined;
}
// season 63963
Value f2454(Value l_21973, Value d_21974) { Globals& G = *now_; 
double k_21975 = Jround(num(d_21974));
if ((equal(get(G.season_6208, NM(135), SITE(26071)), Value(k_21975)) && equal(get(G.season_6208, NM(100), SITE(26072)), l_21973))) {
return get(G.season_6208, NM(183), SITE(26073));
}
double bare6_21976 = ({ Value t40764 = ({ const Value t40762[] = {d_21974, Value(296.0), Value(312.0)}; call(G.ease_225, undefined, t40762, uint32_t(3)); }); Jmax(num(t40764), (1.0 - num(({ const Value t40763[] = {d_21974, Value(120.0), Value(142.0)}; call(G.ease_225, undefined, t40763, uint32_t(3)); })))); });
(void)({ const double t40765 = k_21975; set(G.season_6208, NM(135), Value(t40765), SITE(26074)); t40765; });
(void)({ const Value t40766 = l_21973; set(G.season_6208, NM(100), t40766, SITE(26075)); t40766; });
return ({ const Value t40776 = ({ Obj* t40767 = object(5); copyInto(t40767, l_21973); t40767->put(NM(1521), ({ Value t40769 = ({ const Value t40768[] = {d_21974}; call(G.ASPEN_1969, undefined, t40768, uint32_t(1)); }); f2455(t40769, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21976); })); t40767->put(NM(1522), ({ Value t40771 = ({ const Value t40770[] = {Value((less(add(d_21974, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21974) - 14.0))))}; call(G.COTTON_1970, undefined, t40770, uint32_t(1)); }); f2455(t40771, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); t40767->put(NM(1523), ({ Value t40773 = ({ const Value t40772[] = {Value(Jmax(1.0, (num(d_21974) - 10.0)))}; call(G.POPLAR_1971, undefined, t40772, uint32_t(1)); }); f2455(t40773, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21976); })); t40767->put(NM(15), ({ Value t40775 = ({ const Value t40774[] = {Value(Jmax(1.0, (num(d_21974) - 14.0)))}; call(G.COTTON_1970, undefined, t40774, uint32_t(1)); }); f2455(t40775, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); Value{t40767}; }); set(G.season_6208, NM(183), t40776, SITE(26076)); t40776; });
}
Value w2454(const Call& c) { (void)c;  return Value(f2454(c[0], c[1])); }
// function 64414
Value w2498(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  const Value t41377 = listOf(c[0]); Value u_22336 = element(t41377, 0.0); Value h4_22337 = element(t41377, 1.0); 
return listed({Value((num(W8_22288) * num(u_22336))), Value((num(H6_22289) * num(h4_22337)))});
}
// R3 77304
Value f2842(Value q2_24987, Value world_24976, Value K_24963) { 
return (equal(Value(kindOf(get(q2_24987, NM(1576), SITE(29906)))), TX(111)) ? ({ const Value t47175 = q2_24987; ({ const Value t47176[] = {Value(Jmod(num(({ Value t47177 = get(world_24976, NM(351), SITE(29901)); add(t47177, Value((num(get(get(K_24963, NM(121), SITE(29902)), NM(122), SITE(29903))) / 24.0))); })), 365.0))}; invoke(t47175, NM(1576), SITE(29904), t47176, uint32_t(1)); }); }) : ({ const Value t47178 = get(q2_24987, NM(1576), SITE(29905)); truthy(t47178) ? t47178 : Value(100000.0); }));
}
// oldbridge 81638
Value f2896(Value K_25484) { Globals& G = *now_; 
const Value t48189 = K_25484; needObject(t48189); Value c2_25485 = get(t48189, NM(128), SITE(30416)); Value css12_25486 = get(t48189, NM(233), SITE(30417)); Value mixc16_25487 = get(t48189, NM(234), SITE(30418)); Value L3_25488 = get(t48189, NM(171), SITE(30419)); Value PX_25489 = get(t48189, NM(296), SITE(30420)); Value PY_25490 = get(t48189, NM(297), SITE(30421)); Value f3_25491 = get(t48189, NM(181), SITE(30422)); Value dz_25492 = get(t48189, NM(285), SITE(30423)); Value box10_25493 = get(t48189, NM(82), SITE(30424)); Value right_25494 = get(t48189, NM(300), SITE(30425)); double z_25495 = 104.0; double m3_25496 = (num(f3_25491) / num(add(Value(z_25495), dz_25492))); double deck4_25497 = 4.6; double G16_25498 = 13.0; Value near__25499 = ({ const Value t48190 = get(K_25484, NM(197), SITE(30426)); ({ const Value t48191[] = {Value(function(w2897, "", 1, {}, 2))}; invoke(t48190, NM(52), SITE(30427), t48191, uint32_t(1)); }); });
if (!truthy(lengthOf(near__25499, SITE(30428)))) {
return undefined;
}
for (Walk t48192(near__25499); t48192.next();) { Value b_25501 = t48192.now();
{
double a0_25502 = ({ Value t48196 = add(get(b_25501, NM(77), SITE(30429)), Value(40.0)); Jmax(num(t48196), (num(({ Value t48195 = get(K_25484, NM(77), SITE(30430)); add(t48195, Value((({ Value t48194 = get(box10_25493, NM(7), SITE(30431)); (num(t48194) - num(({ const Value t48193[] = {get(K_25484, NM(77), SITE(30432)), Value(z_25495)}; call(PX_25489, undefined, t48193, uint32_t(2)); }))); }) / m3_25496))); })) - 20.0)); }); double b0_25503 = ({ double t48199 = (num(get(b_25501, NM(75), SITE(30433))) - 40.0); Jmin(t48199, num(add(({ Value t48198 = get(K_25484, NM(77), SITE(30434)); add(t48198, Value(((num(right_25494) - num(({ const Value t48197[] = {get(K_25484, NM(77), SITE(30435)), Value(z_25495)}; call(PX_25489, undefined, t48197, uint32_t(2)); }))) / m3_25496))); }), Value(20.0)))); });
if ((b0_25503 <= a0_25502)) {
continue;
}
Value gone2_25504 = ({ Value t48202 = get(b_25501, NM(77), SITE(30436)); add(t48202, Value(({ Value t48201 = get(b_25501, NM(58), SITE(30437)); (num(t48201) * (0.38 + (0.24 * num(({ const Value t48200[] = {Value(double(i32(num(get(b_25501, NM(77), SITE(30438)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t48200, uint32_t(2)); }))))); }))); }); Value col_25506 = ({ const Value t48203 = K_25484; ({ const Value t48204[] = {Value(z_25495), ({ const Value t48205 = L3_25488; ({ const Value t48206[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t48205, NM(267), SITE(30439), t48206, uint32_t(1)); }); })}; invoke(t48203, NM(284), SITE(30440), t48204, uint32_t(2)); }); }); Value y_25507 = ({ const Value t48207[] = {Value(deck4_25497), Value(z_25495)}; call(PY_25490, undefined, t48207, uint32_t(2)); }); Value y02_25508 = ({ const Value t48208[] = {Value(0.0), Value(z_25495)}; call(PY_25490, undefined, t48208, uint32_t(2)); });
(void)({ const Value t48209 = c2_25485; invoke(t48209, NM(159), SITE(30441), nullptr, uint32_t(0)); });
{ double i_25510 = std::floor((a0_25502 / G16_25498));
for (; (i_25510 <= (b0_25503 / G16_25498)); (i_25510 = (i_25510 + 1.0))) {
{
double X_25511 = (i_25510 * G16_25498);
if ((less(Value(X_25511), add(get(b_25501, NM(77), SITE(30442)), Value(40.0)), 0) || (X_25511 > (num(get(b_25501, NM(75), SITE(30443))) - 40.0)))) {
continue;
}
Value x_25512 = ({ const Value t48211[] = {Value(X_25511), Value(z_25495)}; call(PX_25489, undefined, t48211, uint32_t(2)); }); double w_25513 = (1.5 * m3_25496);
if (!f2898(X_25511, gone2_25504, G16_25498)) {
(void)({ const Value t48212 = c2_25485; ({ const Value t48213[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((0.9 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (0.9 * m3_25496)))}; invoke(t48212, NM(214), SITE(30444), t48213, uint32_t(4)); }); });
} else {
(void)({ const Value t48214 = c2_25485; ({ const Value t48215[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((2.6 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (2.6 * m3_25496)))}; invoke(t48214, NM(214), SITE(30445), t48215, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t48218 = ({ const Value t48216[] = {({ const Value t48217[] = {col_25506, G.BLACK14_2470, Value(0.22)}; call(mixc16_25487, undefined, t48217, uint32_t(3)); })}; call(css12_25486, undefined, t48216, uint32_t(1)); }); set(c2_25485, NM(25), t48218, SITE(30446)); t48218; });
(void)({ const Value t48219 = c2_25485; invoke(t48219, NM(161), SITE(30447), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = ({ const Value t48220[] = {get(K_25484, NM(48), SITE(30448)), Value(0.5)}; call(css12_25486, undefined, t48220, uint32_t(2)); }); set(c2_25485, NM(158), t48221, SITE(30449)); t48221; });
(void)({ const double t48222 = 0.8; set(c2_25485, NM(162), Value(t48222), SITE(30450)); t48222; });
(void)({ const Value t48223 = c2_25485; invoke(t48223, NM(163), SITE(30451), nullptr, uint32_t(0)); });
(void)({ const Value t48224 = c2_25485; invoke(t48224, NM(159), SITE(30452), nullptr, uint32_t(0)); });
for (Walk t48225(listed({listed({Value(a0_25502), Value(Jmin(b0_25503, (num(gone2_25504) - (G16_25498 * 1.5))))}), listed({Value(Jmax(a0_25502, num(add(gone2_25504, Value((G16_25498 * 1.5)))))), Value(b0_25503)})})); t48225.next();) { const Value t48226 = listOf(t48225.now()); Value p_25514 = element(t48226, 0.0); Value q2_25515 = element(t48226, 1.0);
if (less(q2_25515, p_25514, 1)) {
(void)({ const Value t48227 = c2_25485; ({ const Value t48228[] = {({ const Value t48229[] = {p_25514, Value(z_25495)}; call(PX_25489, undefined, t48229, uint32_t(2)); }), y_25507, Value(((num(q2_25515) - num(p_25514)) * m3_25496)), Value((1.0 * m3_25496))}; invoke(t48227, NM(214), SITE(30453), t48228, uint32_t(4)); }); });
}
}
(void)({ const Value t48231 = ({ const Value t48230[] = {col_25506}; call(css12_25486, undefined, t48230, uint32_t(1)); }); set(c2_25485, NM(25), t48231, SITE(30454)); t48231; });
(void)({ const Value t48232 = c2_25485; invoke(t48232, NM(161), SITE(30455), nullptr, uint32_t(0)); });
(void)({ const Value t48233 = c2_25485; invoke(t48233, NM(163), SITE(30456), nullptr, uint32_t(0)); });
(void)({ const Value t48234 = c2_25485; invoke(t48234, NM(159), SITE(30457), nullptr, uint32_t(0)); });
{ double i_25516 = std::floor((a0_25502 / 6.5));
for (; (i_25516 <= (b0_25503 / 6.5)); (i_25516 = (i_25516 + 1.0))) {
{
double X_25517 = (i_25516 * 6.5);
if ((((f2898(X_25517, gone2_25504, G16_25498) || f2898((X_25517 + 6.5), gone2_25504, G16_25498)) || less(Value(X_25517), add(get(b_25501, NM(77), SITE(30458)), Value(40.0)), 0)) || (X_25517 > (num(get(b_25501, NM(75), SITE(30459))) - 46.0)))) {
continue;
}
Value x_25518 = ({ const Value t48236[] = {Value(X_25517), Value(z_25495)}; call(PX_25489, undefined, t48236, uint32_t(2)); }); Value x2_25519 = ({ const Value t48237[] = {Value((X_25517 + 6.5)), Value(z_25495)}; call(PX_25489, undefined, t48237, uint32_t(2)); });
(void)({ const Value t48238 = c2_25485; ({ const Value t48239[] = {x_25518, y_25507}; invoke(t48238, NM(166), SITE(30460), t48239, uint32_t(2)); }); });
(void)({ const Value t48240 = c2_25485; ({ const Value t48241[] = {x_25518, Value((num(y_25507) - (1.1 * m3_25496)))}; invoke(t48240, NM(165), SITE(30461), t48241, uint32_t(2)); }); });
(void)({ const Value t48242 = c2_25485; ({ const Value t48243[] = {x_25518, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48242, NM(166), SITE(30462), t48243, uint32_t(2)); }); });
(void)({ const Value t48244 = c2_25485; ({ const Value t48245[] = {x2_25519, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48244, NM(165), SITE(30463), t48245, uint32_t(2)); }); });
(void)({ const Value t48246 = c2_25485; ({ const Value t48247[] = {x_25518, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48246, NM(166), SITE(30464), t48247, uint32_t(2)); }); });
(void)({ const Value t48248 = c2_25485; ({ const Value t48249[] = {x2_25519, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48248, NM(165), SITE(30465), t48249, uint32_t(2)); }); });
}
} }
(void)({ const Value t48254 = ({ const Value t48250[] = {({ const Value t48251[] = {({ const Value t48252 = L3_25488; ({ const Value t48253[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t48252, NM(267), SITE(30466), t48253, uint32_t(1)); }); }), get(L3_25488, NM(48), SITE(30467)), Value(0.3)}; call(mixc16_25487, undefined, t48251, uint32_t(3)); }), Value(0.75)}; call(css12_25486, undefined, t48250, uint32_t(2)); }); set(c2_25485, NM(158), t48254, SITE(30468)); t48254; });
(void)({ const double t48255 = 0.9; set(c2_25485, NM(162), Value(t48255), SITE(30469)); t48255; });
(void)({ const Value t48256 = c2_25485; invoke(t48256, NM(163), SITE(30470), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83374
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const double id_25750 = num(c.fn->held_()[0]);  Value c2_25761 = c[0]; Value dim12_25762 = c[1]; Value put6_25763 = c[2]; 
(void)({ const Value t48697[] = {G.HULL_2520, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25763, undefined, t48697, uint32_t(2)); });
(void)({ const Value t48698[] = {G.STRIPE_2521, element(G.SHADE_2475, Jmod(id_25750, 6.0)), Value(false)}; call(put6_25763, undefined, t48698, uint32_t(3)); });
return undefined;
}
// r 85955
Value f2989(double n3_26390, double i_26374) { Globals& G = *now_; 
return ({ const Value t50210[] = {Value(i_26374), Value(n3_26390), Value(91.0)}; call(G.hash_226, undefined, t50210, uint32_t(3)); });
}
// downs 87334
Value f3014(Box* S37_26505) { 
return ({ const Value t50817 = get(S37_26505->v, NM(112), SITE(31944)); ({ const Value t50818[] = {Value(function(w3015, "", 3, {Value(reinterpret_cast<uint64_t>(S37_26505), 0)}, 2)), Value(0.0)}; invoke(t50817, NM(498), SITE(31945), t50818, uint32_t(2)); }); });
}
// side7 90223
Value f3187(Value X_27716, double d_27717, double u_27718, Value l_27711, Value h4_27708, Value world_27701) { Globals& G = *now_; 
(void)({ const Value t53437 = l_27711; ({ const Value t53438[] = {listed({X_27716, Value((num(f3186(X_27716, world_27701)) - 2.0))})}; invoke(t53437, NM(2), SITE(33553), t53438, uint32_t(1)); }); });
(void)({ const Value t53439 = l_27711; ({ const Value t53440[] = {listed({X_27716, add(f3186(X_27716, world_27701), Value(6.2))})}; invoke(t53439, NM(2), SITE(33554), t53440, uint32_t(1)); }); });
{ double e_27719 = 0.0;
for (; (e_27719 <= 12.0); (e_27719 = (e_27719 + 1.0))) {
{
double H6_27720 = (6.2 + (e_27719 * 2.4));
(void)({ const Value t53442 = l_27711; ({ const Value t53443[] = {listed({add(X_27716, Value((d_27717 * ({ double t53445 = ((0.4 + (H6_27720 * 0.16)) + (1.3 * num(({ const Value t53444[] = {get(h4_27708, NM(106), SITE(33555)), Value((7700.0 + u_27718)), Value((H6_27720 / 5.0))}; call(G.noise_227, undefined, t53444, uint32_t(3)); })))); (t53445 - (truthy(e_27719) ? 0.0 : 0.4)); })))), add(f3186(X_27716, world_27701), Value(H6_27720))})}; invoke(t53442, NM(2), SITE(33556), t53443, uint32_t(1)); }); });
}
} }
return undefined;
}
// G16 91406
Value f3275(double X_28386, Value K_28375) { 
return ({ const Value t54780 = get(K_28375, NM(119), SITE(34430)); ({ const Value t54781[] = {Value(X_28386)}; invoke(t54780, NM(40), SITE(34431), t54781, uint32_t(1)); }); });
}
// lo 94503
Value f3386(double X_29200, Value PY_29184, Value land_29182, Value n3_29169, Value K_29168, double dx2_29190, Value z2_29187) { 
return ({ const Value t56641[] = {({ Value t56645 = get(({ Value t56642 = get(land_29182, NM(611), SITE(35581)); element(t56642, add(n3_29169, Value(1.0))); }), NM(182), SITE(35582)); element(t56645, ({ const Value t56643 = land_29182; ({ const Value t56644[] = {add(n3_29169, Value(1.0)), get(K_29168, NM(181), SITE(35583)), Value(Jround((X_29200 / dx2_29190)))}; invoke(t56643, NM(1380), SITE(35584), t56644, uint32_t(3)); }); })); }), z2_29187}; call(PY_29184, undefined, t56641, uint32_t(2)); });
}
// function 95179
Value w3445(const Call& c) { (void)c;     Value __29717 = c[0]; Value i_29718 = c[1]; 
return Value(Jmod(num(i_29718), 2.0));
}
// r 95356
Value f3463(double n4_29857, Value s2_29843) { Globals& G = *now_; 
return ({ const Value t58066[] = {s2_29843, Value(n4_29857), Value(33.0)}; call(G.hash_226, undefined, t58066, uint32_t(3)); });
}
// function 95360
Value w3465(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.9));
}
// function 95369
Value w3467(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const double g_29851 = num(c.fn->held_()[1]); const double h4_29850 = num(c.fn->held_()[2]); const Value w_29842 = c.fn->held_()[3];  Value __29865 = c[0]; Value e_29866 = c[1]; 
return listed({listed({add(a2_29841, Value(0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))}), listed({Value((num(add(a2_29841, w_29842)) - 0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))})});
}
// function 100950
Value w3661(const Call& c) { (void)c;     Value q2_31318 = c[0]; 
return ({ const Value t61947 = get(q2_31318, NM(898), SITE(38194)); truthy(t61947) ? t61947 : Value(0.0); });
}
// banks 101025
Value f3679(Value sc_31440, Value L3_31441, Value out10_31442, double S03_31443, Value len2_31444, Value free4_31445) { Globals& G = *now_; 
if (!truthy(({ Value t62065 = G.PLOTS_3205; element(t62065, get(get(get(sc_31440, NM(4), SITE(38253)), NM(78), SITE(38254)), NM(49), SITE(38255))); }))) {
return undefined;
}
Value col_31446 = ({ const Value t62066 = sc_31440; ({ const Value t62067[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62066, NM(281), SITE(38256), t62067, uint32_t(1)); }); }); Value low9_31447 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62068(listed({Value((-1.0)), Value(1.0)})); t62068.next();) { Value side7_31448 = t62068.now();
{

{ double n3_31460 = 8.0;
for (; (n3_31460 <= 10.0); (n3_31460 = (n3_31460 + 1.0))) {
{
Value z0_31461 = ({ Value t62071 = ({ Value t62070 = G.Z4_3202; element(t62070, (n3_31460 + 1.0)); }); add(t62071, Value(((n3_31460 == 10.0) ? 4.0 : 0.0))); }); Value z1_31462 = ({ Value t62072 = G.Z4_3202; element(t62072, n3_31460); });
Value last4_31463 = null;
{ double X_31464 = (S03_31443 + 5.0);
for (; ({ double t62074 = X_31464; less(Value(t62074), add(Value(S03_31443), len2_31444), 0); }); (void)(X_31464 = (X_31464 + 10.0))) {
{
Value r_31465 = ({ double t62075 = X_31464; f3653(sc_31440, Value(t62075), Value(n3_31460), side7_31448); });
if ((!truthy(r_31465) || !truthy(({ const Value t62076[] = {Value(X_31464), Value(4.0)}; call(free4_31445, undefined, t62076, uint32_t(2)); })))) {
{
(void)(last4_31463 = null);
continue;
}
}
{
Value a2_31466 = f3680(Value((X_31464 - 5.0)), z1_31462, sc_31440, out10_31442, side7_31448); Value b_31467 = f3680(Value((X_31464 + 5.0)), z1_31462, sc_31440, out10_31442, side7_31448);
if (truthy(({ const Value t62079 = ({ const Value t62077 = a2_31466; !truthy(t62077) ? t62077 : b_31467; }); !truthy(t62079) ? t62079 : Value((std::fabs(({ Value t62078 = get(a2_31466, NM(182), SITE(38257)); (num(t62078) - num(get(b_31467, NM(182), SITE(38258)))); })) < 3.0)); }))) {
{
(void)({ const Value t62080 = L3_31441; ({ const Value t62081[] = {({ const Value t62082 = a2_31466; ({ const Value t62083[] = {Value((num(get(a2_31466, NM(182), SITE(38259))) - 0.1)), Value((-0.5))}; invoke(t62082, NM(216), SITE(38260), t62083, uint32_t(2)); }); }), ({ const Value t62084 = b_31467; ({ const Value t62085[] = {Value((num(get(b_31467, NM(182), SITE(38261))) - 0.1)), Value((-0.5))}; invoke(t62084, NM(216), SITE(38262), t62085, uint32_t(2)); }); }), ({ const Value t62086 = b_31467; ({ const Value t62087[] = {add(get(b_31467, NM(182), SITE(38263)), Value(0.34)), Value(0.0)}; invoke(t62086, NM(216), SITE(38264), t62087, uint32_t(2)); }); }), ({ const Value t62088 = a2_31466; ({ const Value t62089[] = {add(get(a2_31466, NM(182), SITE(38265)), Value(0.34)), Value(0.0)}; invoke(t62088, NM(216), SITE(38266), t62089, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62080, NM(1626), SITE(38267), t62081, uint32_t(6)); }); });
(void)({ const Value t62090 = L3_31441; ({ const Value t62091[] = {({ const Value t62092 = a2_31466; ({ const Value t62093[] = {add(get(a2_31466, NM(182), SITE(38268)), Value(0.34)), Value(0.0)}; invoke(t62092, NM(216), SITE(38269), t62093, uint32_t(2)); }); }), ({ const Value t62094 = b_31467; ({ const Value t62095[] = {add(get(b_31467, NM(182), SITE(38270)), Value(0.34)), Value(0.0)}; invoke(t62094, NM(216), SITE(38271), t62095, uint32_t(2)); }); }), ({ const Value t62096 = b_31467; ({ const Value t62097[] = {Value((num(get(b_31467, NM(182), SITE(38272))) - 0.1)), Value(0.5)}; invoke(t62096, NM(216), SITE(38273), t62097, uint32_t(2)); }); }), ({ const Value t62098 = a2_31466; ({ const Value t62099[] = {Value((num(get(a2_31466, NM(182), SITE(38274))) - 0.1)), Value(0.5)}; invoke(t62098, NM(216), SITE(38275), t62099, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62090, NM(1626), SITE(38276), t62091, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31463, null) && ({ Value t62100 = last4_31463; !equal(t62100, element(r_31465, 2.0)); }))) {
{
Value G16_31468 = element(r_31465, 2.0); double M7_31469 = 3.0;
{ double j_31470 = 0.0;
for (; (j_31470 < M7_31469); (j_31470 = (j_31470 + 1.0))) {
{
Value za_31471 = ({ const Value t62102[] = {z0_31461, z1_31462, Value((j_31470 / M7_31469))}; call(G.mix3_223, undefined, t62102, uint32_t(3)); }); Value zb_31472 = ({ const Value t62103[] = {z0_31461, z1_31462, Value(((j_31470 + 1.0) / M7_31469))}; call(G.mix3_223, undefined, t62103, uint32_t(3)); }); Value a2_31473 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value a22_31474 = f3680(add(G16_31468, Value(0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value b_31475 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448); Value b2_31476 = f3680(add(G16_31468, Value(0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
if (((((!truthy(a2_31473) || !truthy(b_31475)) || !truthy(a22_31474)) || !truthy(b2_31476)) || (std::fabs(({ Value t62104 = get(a2_31473, NM(182), SITE(38277)); (num(t62104) - num(get(b_31475, NM(182), SITE(38278)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62105 = L3_31441; ({ const Value t62106[] = {({ const Value t62107 = a2_31473; ({ const Value t62108[] = {add(get(a2_31473, NM(182), SITE(38279)), Value(0.3)), Value(0.0)}; invoke(t62107, NM(216), SITE(38280), t62108, uint32_t(2)); }); }), ({ const Value t62109 = a22_31474; ({ const Value t62110[] = {add(get(a2_31473, NM(182), SITE(38281)), Value(0.3)), Value(0.0)}; invoke(t62109, NM(216), SITE(38282), t62110, uint32_t(2)); }); }), ({ const Value t62111 = b2_31476; ({ const Value t62112[] = {add(get(b_31475, NM(182), SITE(38283)), Value(0.3)), Value(0.0)}; invoke(t62111, NM(216), SITE(38284), t62112, uint32_t(2)); }); }), ({ const Value t62113 = b_31475; ({ const Value t62114[] = {add(get(b_31475, NM(182), SITE(38285)), Value(0.3)), Value(0.0)}; invoke(t62113, NM(216), SITE(38286), t62114, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62105, NM(1626), SITE(38287), t62106, uint32_t(6)); }); });
Value u_31477 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value v_31478 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
(void)({ const Value t62115 = L3_31441; ({ const Value t62116[] = {({ const Value t62117 = u_31477; ({ const Value t62118[] = {Value((num(get(a2_31473, NM(182), SITE(38288))) - 0.1)), Value(0.0)}; invoke(t62117, NM(216), SITE(38289), t62118, uint32_t(2)); }); }), ({ const Value t62119 = u_31477; ({ const Value t62120[] = {add(get(a2_31473, NM(182), SITE(38290)), Value(0.3)), Value(0.0)}; invoke(t62119, NM(216), SITE(38291), t62120, uint32_t(2)); }); }), ({ const Value t62121 = v_31478; ({ const Value t62122[] = {add(get(b_31475, NM(182), SITE(38292)), Value(0.3)), Value(0.0)}; invoke(t62121, NM(216), SITE(38293), t62122, uint32_t(2)); }); }), ({ const Value t62123 = v_31478; ({ const Value t62124[] = {Value((num(get(b_31475, NM(182), SITE(38294))) - 0.1)), Value(0.0)}; invoke(t62123, NM(216), SITE(38295), t62124, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62115, NM(1626), SITE(38296), t62116, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31463 = element(r_31465, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// spot6 101029
Value f3680(Value X_31450, Value z_31451, Value sc_31440, Value out10_31442, Value side7_31448) { 
Value p_31452 = ({ const Value t62125 = sc_31440; ({ const Value t62126[] = {X_31450, out10_31442}; invoke(t62125, NM(173), SITE(38297), t62126, uint32_t(2)); }); }); double o_31453 = (num(side7_31448) * (less(side7_31448, Value(0.0), 0) ? (num(z_31451) - 30.0) : (num(add(get(p_31452, NM(1666), SITE(38298)), z_31451)) - 47.5))); double b_31454 = std::fabs(o_31453);
if (less(Value(b_31454), add((less(side7_31448, Value(0.0), 0) ? get(p_31452, NM(1665), SITE(38299)) : get(p_31452, NM(1666), SITE(38300))), Value(2.0)), 0)) {
return null;
}
double q2_31455 = (num(side7_31448) * b_31454); Value e_31456 = Value(function(w3681, "e", 2, {p_31452, Value(q2_31455), out10_31442}, 2));
return made(SHAPE(571), {p_31452, ({ const Value t62127 = sc_31440; ({ const Value t62128[] = {p_31452, side7_31448, Value(b_31454), X_31450}; invoke(t62127, NM(1166), SITE(38301), t62128, uint32_t(4)); }); }), e_31456});
}
// mouths 101835
Value f3714(Value sc_31732, Value L3_31733, Value out10_31734) { Globals& G = *now_; 
Value w_31735 = get(sc_31732, NM(4), SITE(38482));
for (Walk t62504(({ const Value t62505[] = {w_31735, ({ Value t62506 = get(out10_31734, NM(77), SITE(38483)); add(t62506, Value((num(get(out10_31734, NM(58), SITE(38484))) / 2.0))); })}; call(G.near9_3258, undefined, t62505, uint32_t(2)); })); t62504.next();) { Value t_31736 = t62504.now();
for (Walk t62507(listed({listed({get(t_31736, NM(77), SITE(38485)), Value(1.0)}), listed({get(t_31736, NM(75), SITE(38486)), Value((-1.0))})})); t62507.next();) { const Value t62508 = listOf(t62507.now()); Value m3_31737 = element(t62508, 0.0); Value dir_31738 = element(t62508, 1.0);
if ((less(m3_31737, get(out10_31734, NM(77), SITE(38487)), 3) && less(m3_31737, ({ Value t62509 = get(out10_31734, NM(77), SITE(38488)); add(t62509, get(out10_31734, NM(58), SITE(38489))); }), 0))) {
(void)f3715(sc_31732, L3_31733, out10_31734, t_31736, m3_31737, dir_31738);
}
}
}
return undefined;
}
// back5 101874
Value f3724(double k_31805, double m4_31796, double am_31763, double side__31765, double SPRING_31764, Value B12_31746) { 
double u_31806 = (-std::cos(((M_PI * k_31805) / m4_31796)));
return listed({Value((am_31763 + (side__31765 * u_31806))), Value((SPRING_31764 + ((2.95 + (num(get(B12_31746, NM(1679), SITE(38575))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31806 * u_31806)))))))});
}
// function 102414
Value w3793(const Call& c) { (void)c;     Value t_32418 = c[0]; 
return get(t_32418, NM(182), SITE(39015));
}
// crane2 104627
Value f3822(Value K_32628, Value X_32629, double d_32630) { Globals& G = *now_; 
Value c2_32631 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32632 = ({ const Value t63886[] = {c2_32631, Value(0.84)}; call(G.dim6_3307, undefined, t63886, uint32_t(2)); });
for (Walk t63887(listed({Value(0.0), Value(16.0)})); t63887.next();) { Value e_32633 = t63887.now();
{
(void)({ const Value t63888 = K_32628; ({ const Value t63889[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value(d_32630), Value((d_32630 + 1.2)), Value(0.0), Value(30.0), c2_32631}; invoke(t63888, NM(82), SITE(39198), t63889, uint32_t(7)); }); });
(void)({ const Value t63890 = K_32628; ({ const Value t63891[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value((d_32630 + 16.0)), Value((d_32630 + 17.2)), Value(0.0), Value(30.0), c22_32632}; invoke(t63890, NM(82), SITE(39199), t63891, uint32_t(7)); }); });
(void)({ const Value t63892 = K_32628; ({ const Value t63893[] = {Value((num(add(X_32629, e_32633)) - 0.4)), add(add(X_32629, e_32633), Value(1.6)), Value((d_32630 - 0.6)), Value((d_32630 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3308, NM(203), SITE(39200))}; invoke(t63892, NM(82), SITE(39201), t63893, uint32_t(7)); }); });
}
}
(void)({ const Value t63894 = K_32628; ({ const Value t63895[] = {X_32629, add(X_32629, Value(17.2)), Value(10.0), Value(11.4), Value(d_32630), c2_32631}; invoke(t63894, NM(341), SITE(39202), t63895, uint32_t(6)); }); });
(void)({ const Value t63896 = K_32628; ({ const Value t63897[] = {X_32629, add(X_32629, Value(17.2)), Value(28.6), Value(30.4), Value(d_32630), c2_32631}; invoke(t63896, NM(341), SITE(39203), t63897, uint32_t(6)); }); });
(void)({ const Value t63898 = K_32628; ({ const Value t63899[] = {add(X_32629, Value(1.2)), Value(11.4), Value((d_32630 + 0.1)), add(X_32629, Value(16.0)), Value(28.0), Value((d_32630 + 0.1)), Value(0.5), c22_32632}; invoke(t63898, NM(576), SITE(39204), t63899, uint32_t(8)); }); });
(void)({ const Value t63900 = K_32628; ({ const Value t63901[] = {add(X_32629, Value(6.6)), add(X_32629, Value(8.0)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63900, NM(82), SITE(39205), t63901, uint32_t(7)); }); });
(void)({ const Value t63902 = K_32628; ({ const Value t63903[] = {add(X_32629, Value(9.2)), add(X_32629, Value(10.6)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63902, NM(82), SITE(39206), t63903, uint32_t(7)); }); });
(void)({ const Value t63904 = K_32628; ({ const Value t63905[] = {add(X_32629, Value(7.0)), Value(32.0), Value(d_32630), add(X_32629, Value(8.4)), Value(42.0), Value((d_32630 + 8.0)), Value(0.5), c22_32632}; invoke(t63904, NM(576), SITE(39207), t63905, uint32_t(8)); }); });
(void)({ const Value t63906 = K_32628; ({ const Value t63907[] = {add(X_32629, Value(6.8)), add(X_32629, Value(10.4)), Value((d_32630 + 2.0)), Value((d_32630 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3308, NM(332), SITE(39208))}; invoke(t63906, NM(82), SITE(39209), t63907, uint32_t(7)); }); });
(void)({ const Value t63908 = K_32628; ({ const Value t63909[] = {add(X_32629, Value(7.2)), add(X_32629, Value(10.0)), Value(27.6), Value(28.8), Value((d_32630 + 1.96)), get(G.C2_3308, NM(266), SITE(39210))}; invoke(t63908, NM(341), SITE(39211), t63909, uint32_t(6)); }); });
(void)({ const Value t63910 = K_32628; ({ const Value t63911[] = {add(X_32629, Value(8.0)), add(X_32629, Value(8.4)), Value(41.6), Value(42.0), Value((d_32630 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63910, NM(341), SITE(39212), t63911, uint32_t(7)); }); });
{ double i_32634 = 0.0;
for (; (i_32634 < 3.0); (i_32634 = (i_32634 + 1.0))) {
(void)({ const Value t63913 = K_32628; ({ const Value t63914[] = {add(X_32629, Value(2.4)), Value((d_32630 + 3.0)), Value((i_32634 * 2.6)), ({ const Value t63915 = K_32628; ({ const Value t63916[] = {G.BOXES2_3310}; invoke(t63915, NM(919), SITE(39213), t63916, uint32_t(1)); }); })}; invoke(t63913, NM(1700), SITE(39214), t63914, uint32_t(4)); }); });
} }
return undefined;
}
// skin2 104689
Value f3825(Value site_32656, Value a2_32657, Value b_32658, Value finish2_32659) { Globals& G = *now_; if (missing(finish2_32659)) finish2_32659 = Value((-999.0)); 
Value out10_32660 = Value(array()); const Value t63943 = listOf(G.EDGE2_3330); Value L3_32661 = element(t63943, 0.0); Value R3_32662 = element(t63943, 1.0); Value q2_32663 = get(site_32656, NM(483), SITE(39231));
if (((equal(q2_32663, TX(32)) || equal(q2_32663, TX(2406))) || equal(q2_32663, TX(2407)))) {
{
double d_32685 = (equal(q2_32663, TX(2407)) ? 10.0 : 5.0);
(void)f3827(d_32685, 0.0, Value(function(w3831, "", 3, {q2_32663, L3_32661, R3_32662, out10_32660, Value(d_32685)}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), MISSING, MISSING, out10_32660, a2_32657, b_32658);
}
}
if ((equal(q2_32663, TX(39)) || equal(q2_32663, TX(2408)))) {
{
(void)f3827(9.0, 1.0, Value(function(w3832, "", 3, {q2_32663, L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (equal(q2_32663, TX(39))) {
(void)f3827(17.0, 2.0, Value(function(w3833, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
} else {
(void)f3827(46.0, 3.0, Value(function(w3834, "", 3, {out10_32660}, 2)), a2_32657, b_32658);
}
}
}
if (equal(q2_32663, TX(458))) {
{
Value lime_32710 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32711 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3827(58.0, 8.0, Value(function(w3842, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(8.0, 9.0, Value(function(w3843, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(6.0, 10.0, Value(function(w3845, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);

for (Walk t63944(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63944.next();) { const Value t63945 = listOf(t63944.now()); Value X_32780 = element(t63945, 0.0); Value l_32781 = element(t63945, 1.0); Value o_32782 = element(t63945, 2.0); Value w_32783 = element(t63945, 3.0);
if ((({ Value t63946 = add(X_32780, l_32781); less(t63946, Value((num(a2_32657) - 8.0)), 1); }) && less(X_32780, add(b_32658, Value(1.0)), 0))) {
(void)f3846(X_32780, l_32781, o_32782, w_32783, out10_32660);
}
}
(void)f3827(17.0, 11.0, Value(function(w3847, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (truthy(({ const Value t63947 = get(site_32656, NM(1703), SITE(39232)); !t63947.none() ? t63947 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32657) - 1.0)) && less(Value(131.0), b_32658, 0))) {
{
(void)({ const Value t63948 = out10_32660; ({ const Value t63949[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32661}), listed({Value(134.0), L3_32661}), listed({Value(134.6), R3_32662}), listed({Value(129.2), R3_32662})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63948, NM(2), SITE(39233), t63949, uint32_t(1)); }); });
(void)({ const Value t63950 = out10_32660; ({ const Value t63951[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32661}), listed({Value(132.4), L3_32661}), listed({Value(132.8), R3_32662}), listed({Value(130.5), R3_32662})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63950, NM(2), SITE(39234), t63951, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32657) - 1.0)) && less(Value(66.0), b_32658, 0))) {
{
double k_32794 = 0.07; Value c2_32795 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63952(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32794), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32794), Value(k_32794), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32794), Value(0.004), Value(0.74)})})); t63952.next();) { const Value t63953 = listOf(t63952.now()); Value x02_32796 = element(t63953, 0.0); Value x12_32797 = element(t63953, 1.0); Value y02_32798 = element(t63953, 2.0); Value y12_32799 = element(t63953, 3.0); Value g_32800 = element(t63953, 4.0);
(void)({ Value t63955 = listed({listed({x02_32796, L3_32661}), listed({x12_32797, L3_32661}), listed({x12_32797, R3_32662}), listed({x02_32796, R3_32662})}); Value t63956 = ({ const Value t63954[] = {c2_32795, g_32800}; call(G.dim6_3307, undefined, t63954, uint32_t(2)); }); f3836(t63955, t63956, 6.0, listed({y02_32798, y12_32799, y12_32799, y02_32798}), out10_32660); });
}
{ double i_32801 = 0.0;
for (; (i_32801 < 8.0); (i_32801 = (i_32801 + 1.0))) {
if (!(i_32801 == 3.0)) {
{
Value o_32802 = ({ Value t63960 = ({ Value t63958 = add(L3_32661, Value(0.5)); add(t63958, Value((i_32801 * 1.24))); }); add(t63960, Value((0.1 * num(({ const Value t63959[] = {Value(i_32801), Value(651.0)}; call(G.hash_226, undefined, t63959, uint32_t(2)); }))))); }); double w_32803 = (0.4 + (0.16 * num(({ const Value t63961[] = {Value(i_32801), Value(652.0)}; call(G.hash_226, undefined, t63961, uint32_t(2)); }))));
(void)({ Value t63963 = listed({listed({Value(65.45), o_32802}), listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(65.75), add(o_32802, Value(w_32803))}), listed({Value(65.45), Value((num(add(o_32802, Value(w_32803))) - 0.06))})}); Value t63964 = ({ const Value t63962[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63962, uint32_t(2)); }); f3836(t63963, t63964, 7.0, listed({Value(0.02), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value(0.02)}), out10_32660); });
(void)({ Value t63966 = listed({listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(66.2), add(o_32802, Value(0.1))}), listed({Value(66.2), add(add(o_32802, Value(w_32803)), Value(0.04))}), listed({Value(65.75), add(o_32802, Value(w_32803))})}); Value t63967 = ({ const Value t63965[] = {lime_32710, Value(0.76)}; call(G.dim6_3307, undefined, t63965, uint32_t(2)); }); f3836(t63966, t63967, 7.0, listed({Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006))}), out10_32660); });
}
}
} }
}
}
}
}
(void)f3827(1.6, 12.0, Value(function(w3848, "", 3, {L3_32661, R3_32662, EARTH2_32711, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(12.0, 13.0, Value(function(w3850, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
if (less(a2_32657, Value(24.0), 0)) {
{
for (Walk t63968(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63968.next();) { const Value t63969 = listOf(t63968.now()); Value o_32828 = element(t63969, 0.0); Value x_32829 = element(t63969, 1.0); Value l_32830 = element(t63969, 2.0); Value v_32831 = element(t63969, 3.0);
if ((less(x_32829, a2_32657, 3) && less(x_32829, b_32658, 0))) {
(void)({ const Value t63970 = out10_32660; ({ const Value t63971[] = {made(SHAPE(581), {listed({listed({x_32829, o_32828}), listed({add(x_32829, Value((num(l_32830) * 0.5))), add(o_32828, Value(0.05))}), listed({add(x_32829, l_32830), ({ Value t63972 = add(o_32828, Value(0.02)); add(t63972, Value((0.12 * (num(v_32831) - 0.5)))); })})}), Value(0.19), listed({v_32831, v_32831, v_32831}), Value(2.0)})}; invoke(t63970, NM(2), SITE(39235), t63971, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
{ double i_32832 = 0.0;
for (; (i_32832 < 8.0); (i_32832 = (i_32832 + 1.0))) {
{
Value o0_32833 = ({ Value t63974 = add(L3_32661, Value(0.5)); add(t63974, Value((i_32832 * 1.2))); }); double w_32835 = (0.1 + (0.05 * num(({ const Value t63975[] = {Value(i_32832), Value(659.0)}; call(G.hash_226, undefined, t63975, uint32_t(2)); }))));
(void)({ Value t63977 = listed({listed({Value((f3851(i_32832) - w_32835)), o0_32833}), listed({Value((f3851(i_32832) + w_32835)), o0_32833}), listed({Value((f3851((i_32832 + 1.0)) + w_32835)), add(o0_32833, Value(1.16))}), listed({Value((f3851((i_32832 + 1.0)) - w_32835)), add(o0_32833, Value(1.16))})}); f3836(t63977, ({ const Value t63976[] = {lime_32710, Value((truthy(double(i32(i_32832) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3307, undefined, t63976, uint32_t(2)); }), 7.0, undefined, out10_32660); });
if ((i_32832 < 5.0)) {
(void)({ Value t63979 = listed({listed({Value((f3851(i_32832) - 0.62)), add(o0_32833, Value(0.1))}), listed({Value((f3851(i_32832) - 0.52)), add(o0_32833, Value(0.1))}), listed({Value((f3851((i_32832 + 1.0)) - 0.5)), add(o0_32833, Value(1.2))}), listed({Value((f3851((i_32832 + 1.0)) - 0.6)), add(o0_32833, Value(1.2))})}); f3836(t63979, ({ const Value t63978[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63978, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
} }
}
{

(void)f3827(1.5, 14.0, Value(function(w3854, "", 3, {lime_32710, out10_32660}, 2)), a2_32657, b_32658);
if ((less(Value(86.0), a2_32657, 3) && less(Value(86.0), b_32658, 0))) {
for (Walk t63980(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63980.next();) { const Value t63981 = listOf(t63980.now()); Value x_32846 = element(t63981, 0.0); Value o_32847 = element(t63981, 1.0); Value r_32848 = element(t63981, 2.0);
(void)f3836(listed({listed({Value((num(x_32846) - num(r_32848))), Value((num(o_32847) - (num(r_32848) * 0.5)))}), listed({add(x_32846, Value((num(r_32848) * 0.4))), Value((num(o_32847) - num(r_32848)))}), listed({add(x_32846, r_32848), add(o_32847, Value((num(r_32848) * 0.6)))}), listed({Value((num(x_32846) - (num(r_32848) * 0.5))), add(o_32847, r_32848)})}), lime_32710, 7.0, undefined, out10_32660);
}
}
}
if ((less(finish2_32659, a2_32657, 3) && less(finish2_32659, b_32658, 0))) {
{
{ Box* i_32849 = box(Value(0.0));
for (bool t63982 = false;; t63982 = true) { if (t63982) { i_32849 = box(i_32849->v); (i_32849->v = Value((num(i_32849->v) + 1.0)));
 } if (!less(i_32849->v, Value(11.0), 0)) break;
for (Walk t63983(listed({Value(0.0), Value(1.0)})); t63983.next();) { Value j_32850 = t63983.now();
if (truthy(double(i32(num(add(i_32849->v, j_32850))) & i32(1.0)))) {
{
double w_32851 = (((num(R3_32662) - num(L3_32661)) - 0.8) / 11.0); Value o_32852 = ({ Value t63984 = add(L3_32661, Value(0.4)); add(t63984, Value((num(i_32849->v) * w_32851))); }); Value g_32853 = Value(function(w3856, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32849), 0), j_32850}, 2)); Value x_32854 = add(finish2_32659, Value((num(j_32850) * 0.74)));
(void)({ Value t63998 = listed({listed({add(x_32854, ({ const Value t63985[] = {Value(0.0)}; call(g_32853, undefined, t63985, uint32_t(1)); })), add(o_32852, ({ const Value t63986[] = {Value(1.0)}; call(g_32853, undefined, t63986, uint32_t(1)); }))}), listed({({ Value t63988 = add(x_32854, Value(0.72)); add(t63988, ({ const Value t63987[] = {Value(2.0)}; call(g_32853, undefined, t63987, uint32_t(1)); })); }), add(o_32852, ({ const Value t63989[] = {Value(3.0)}; call(g_32853, undefined, t63989, uint32_t(1)); }))}), listed({({ Value t63991 = add(x_32854, Value(0.74)); add(t63991, ({ const Value t63990[] = {Value(4.0)}; call(g_32853, undefined, t63990, uint32_t(1)); })); }), ({ Value t63993 = add(o_32852, Value(w_32851)); add(t63993, ({ const Value t63992[] = {Value(5.0)}; call(g_32853, undefined, t63992, uint32_t(1)); })); })}), listed({add(x_32854, ({ const Value t63994[] = {Value(6.0)}; call(g_32853, undefined, t63994, uint32_t(1)); })), ({ Value t63996 = add(o_32852, Value(w_32851)); add(t63996, ({ const Value t63995[] = {Value(7.0)}; call(g_32853, undefined, t63995, uint32_t(1)); })); })})}); f3836(t63998, ({ const Value t63997[] = {lime_32710, Value((truthy(double(i32(num(i_32849->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3307, undefined, t63997, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
}
} }
}
}
(void)({ const Value t63999 = out10_32660; ({ const Value t64000[] = {Value(function(w3857, "", 2, {}, 2))}; invoke(t63999, NM(67), SITE(39236), t64000, uint32_t(1)); }); });
}
}
if (equal(q2_32663, TX(2409))) {
{
(void)f3827(8.0, 11.0, Value(function(w3858, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), 0.78, 0.03, out10_32660, a2_32657, b_32658);
for (Walk t64001(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64001.next();) { Value o_32866 = t64001.now();
(void)f3830(o_32866, 0.93, 0.34, out10_32660, a2_32657, b_32658);
}
(void)f3827(11.0, 12.0, Value(function(w3859, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(24.0, 13.0, Value(function(w3860, "", 2, {out10_32660}, 2)), a2_32657, b_32658);
if (((48.0 >= (num(a2_32657) - 1.0)) && less(Value(48.0), b_32658, 0))) {
{
(void)({ const Value t64002 = out10_32660; ({ const Value t64003[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32661}), listed({Value(48.16), L3_32661}), listed({Value(48.16), R3_32662}), listed({Value(47.84), R3_32662})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t64002, NM(2), SITE(39237), t64003, uint32_t(1)); }); });
(void)f3829(Value(48.0), 0.4, 0.05, out10_32660, L3_32661, R3_32662);
{ double i_32884 = 0.0;
for (; (i_32884 < 17.0); (i_32884 = (i_32884 + 1.0))) {
for (Walk t64005(listed({Value(47.88), Value(48.07)})); t64005.next();) { Value x_32885 = t64005.now();
(void)({ const Value t64006 = out10_32660; ({ const Value t64007[] = {made(SHAPE(582), {listed({listed({x_32885, ({ Value t64008 = add(L3_32661, Value(0.3)); add(t64008, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64009 = add(L3_32661, Value(0.3)); add(t64009, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64010 = add(L3_32661, Value(0.42)); add(t64010, Value((i_32884 * 0.6))); })}), listed({x_32885, ({ Value t64011 = add(L3_32661, Value(0.42)); add(t64011, Value((i_32884 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t64006, NM(2), SITE(39238), t64007, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
(void)f3861((-0.09), 0.18, 1.0, L3_32661, R3_32662, out10_32660);
}
if ((((100.584 >= (num(a2_32657) - 1.0)) && less(Value(100.584), b_32658, 0)) && equal(get(site_32656, NM(1337), SITE(39239)), Value(5.0)))) {
(void)f3861(100.584, 0.26, 2.0, L3_32661, R3_32662, out10_32660);
}
if (((30.0 >= (num(a2_32657) - 6.0)) && less(Value(30.0), b_32658, 0))) {
{
(void)f3826(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32660);
(void)f3826(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32660);
}
}
}
}
if (equal(q2_32663, TX(1746))) {
{
(void)f3827(13.0, 4.0, Value(function(w3862, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(31.0, 5.0, Value(function(w3863, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(2410))) {
{
for (Walk t64012(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64012.next();) { Value o_32906 = t64012.now();
(void)f3830(o_32906, 0.93, 0.5, out10_32660, a2_32657, b_32658);
}
(void)f3827(4.0, 6.0, Value(function(w3864, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(1747))) {
{
for (Walk t64013(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64013.next();) { Value o_32914 = t64013.now();
(void)f3830(o_32914, 1.1, 0.45, out10_32660, a2_32657, b_32658);
}
(void)f3827(6.0, 7.0, Value(function(w3865, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
}
}
if ((equal(get(site_32656, NM(66), SITE(39240)), Value(1.0)) && less(a2_32657, Value(30.0), 0))) {
for (Walk t64014(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64014.next();) { Value o_32919 = t64014.now();
{ double i_32920 = 0.0;
for (; (i_32920 < 5.0); (i_32920 = (i_32920 + 1.0))) {
{
Value X_32921 = ({ double t64017 = ((-3.0) + (i_32920 * 4.2)); add(Value(t64017), ({ const Value t64016[] = {Value(i_32920), Value(660.0), Value((num(o_32919) * 10.0))}; call(G.hash_226, undefined, t64016, uint32_t(3)); })); }); double v_32922 = (equal(q2_32663, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32921, Value(5.0)), a2_32657, 1) && less(X_32921, b_32658, 0))) {
(void)({ const Value t64018 = out10_32660; ({ const Value t64019[] = {made(SHAPE(583), {listed({listed({X_32921, Value((num(o_32919) - 0.16))}), listed({add(X_32921, Value(4.5)), Value((num(o_32919) - 0.12))}), listed({add(X_32921, Value(4.5)), add(o_32919, Value(0.12))}), listed({X_32921, add(o_32919, Value(0.16))})}), listed({Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.035)))})})}; invoke(t64018, NM(2), SITE(39241), t64019, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32660;
}
// function 104736
Value w3841(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value h4_32736 = c.fn->held_()[3]; const Value o_32733 = c.fn->held_()[4]; const double w_32734 = num(c.fn->held_()[5]); const bool whole3_32738 = truthy(c.fn->held_()[6]);  Value u_32751 = c[0]; Value k_32752 = c[1]; 
return listed({({ Value t64105 = add(X_32731, u_32751); add(t64105, Value((equal(k_32752, Value(n3_32739)) ? (-e_32741) : (truthy(k_32752) ? (0.2 * (num(({ const Value t64104[] = {Value(94.0), k_32752}; call(h4_32736, undefined, t64104, uint32_t(2)); })) - 0.5)) : (e_32741 * 0.5))))); }), ({ Value t64106 = add(o_32733, Value(w_32734)); add(t64106, Value(f3839(k_32752, 1.0, whole3_32738, h4_32736, w_32734))); })});
}
// function 104754
Value w3844(const Call& c) { (void)c;   const Value h4_32762 = c.fn->held_()[0]; const Value j_32765 = c.fn->held_()[1];  Value e_32768 = restArgs(c, 0); 
return ({ Arr* t64123 = array(3); t64123->push(j_32765); t64123->push(Value(7.0)); spread(t64123, e_32768); const Value t64123r = call(h4_32762, undefined, t64123->a, uint32_t(t64123->n)); keep(t64123); t64123r; });
}
// function 104998
Value w3882(const Call& c) { (void)c;   const Value r_32989 = c.fn->held_()[0]; const Value q2_32988 = c.fn->held_()[1];  Value x_32993 = c[0]; Value y_32994 = c[1]; 
return Value(({ double t64444 = (num(x_32993) - num(y_32994)); (t64444 * Jsign(({ Value t64443 = element(r_32989, 1.0); (num(t64443) - num(element(q2_32988, 1.0))); }))); }));
}
// put42 107746
Value f4023(Value b0_33912, Value b1_33913, Value h0_33914, Value h1_33915, Value c2_33916, Value o_33904, Value n3_33902, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
return ({ Value t66191 = listed({listed({o_33904, h0_33914, b0_33912}), listed({o_33904, h0_33914, b1_33913}), listed({o_33904, h1_33915, b1_33913}), listed({o_33904, h1_33915, b0_33912})}); f3994(t66191, G.PLAIN4_3431, c2_33916, n3_33902, undefined, undefined, V3_33570, at14_33594); });
}
// z 109368
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_34744 = c.fn->held_()[0];  Value s2_34753 = c[0]; Value at14_34754 = c[1]; Value t67649 = c[2]; if (t67649.undef()) t67649 = Value(1.0); Value dir_34755 = t67649; 
return ({ const Value t67650[] = {WAY5_34744, at14_34754, dir_34755}; call(G.zOf_237, undefined, t67650, uint32_t(3)); });
}
// function 112740
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35723 = c.fn->held_()[0]; const Value from3_35719 = c.fn->held_()[1]; const Value len2_35718 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35750 = c[0]; 
return Value(({ Value t69204 = f4315(y_35750, 1.0, from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716); Jmax(num(t69204), (truthy(corner4_35723) ? ({ Value t69203 = ({ const Value t69201[] = {corner4_35723, y_35750}; call(G.round8_3617, undefined, t69201, uint32_t(2)); }); (num(t69203) * num(({ const Value t69202 = get(corner4_35723, NM(484), SITE(42872)); !t69202.none() ? t69202 : element(element(get(corner4_35723, NM(53), SITE(42873)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 112874
Value w4350(const Call& c) { (void)c;   const Value q2_35903 = c.fn->held_()[0];  Value x_35929 = c[0]; 
return Value((Jround((num(x_35929) - num(element(get(q2_35903, NM(7), SITE(43019)), 0.0)))) * 4.0));
}
// top2 113807
double f4538(Value m4_37023, Value len2_36112, Value Ol_36120) { 
return (num(f4406(Value((num(len2_36112) - num(m4_37023))), Ol_36120, len2_36112)) / 100.0);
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
// edge5 137233
Value f4702(double e_37906, Value L3_37896, Value P14_37845) { 
return ({ const Value t73277 = L3_37896; ({ const Value t73278[] = {Value(function(w4703, "", 1, {P14_37845, Value(e_37906)}, 2))}; invoke(t73277, NM(16), SITE(45106), t73278, uint32_t(1)); }); });
}
// fall2 152369
Value f4929(Value x_38973, Value k_38974, Value D9_38975) { 
if (equal(k_38974, TX(2957))) {
return undefined;
}
(void)({ Value t75537 = get(x_38973, NM(181), SITE(46940)); ({ const Value t75536 = (truthy(get(get(x_38973, NM(181), SITE(46938)), NM(74), SITE(46939))) ? TX(2958) : TX(2959)); set(t75537, NM(1982), t75536, SITE(46941)); t75536; }); });
(void)({ const Value t75538 = D9_38975; ({ const Value t75539[] = {get(x_38973, NM(77), SITE(46942)), TX(2960), Value((truthy(get(get(x_38973, NM(181), SITE(46943)), NM(74), SITE(46944))) ? 2.0 : 0.0))}; invoke(t75538, NM(924), SITE(46945), t75539, uint32_t(3)); }); });
return undefined;
}
// text2 152515
Value f4958(Value s2_39095, Value id_39096, Box* ctx_38985, Value run9_38986, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39097 = f4951(s2_39095, n3_38984, D9_38983); Value c2_39098 = element(G.SCENES_4584, id_39096);
return made(SHAPE(741), {id_39096, ({ const Value t75767[] = {get(c2_39098, NM(179), SITE(47192)), x_39097}; call(run9_38986, undefined, t75767, uint32_t(2)); }), ({ const Value t75768[] = {get(c2_39098, NM(1939), SITE(47193)), x_39097}; call(run9_38986, undefined, t75768, uint32_t(2)); }), ({ const Value t75769[] = {get(c2_39098, NM(2009), SITE(47194)), x_39097}; call(run9_38986, undefined, t75769, uint32_t(2)); })});
}
Value w4958(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38986 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; return Value(f4958(c[0], c[1], ctx_38985, run9_38986, n3_38984, D9_38983)); }
// function 154648
Value w5084(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39542 = c[0]; 
return ({ const Value t77192 = get(get(G.GROUPS2_4653, NM(2020), SITE(48390)), NM(1391), SITE(48391)); ({ const Value t77193[] = {get(c2_39542, NM(110), SITE(48392))}; invoke(t77192, NM(277), SITE(48393), t77193, uint32_t(1)); }); });
}
// go4 154854
Value f5113(Value id_39635, Value e_39631, Value s2_39630) { Globals& G = *now_; 
Value f3_39636 = ({ const Value t77566[] = {e_39631, id_39635}; call(G.fieldOf_4829, undefined, t77566, uint32_t(2)); }); Value p_39637 = ({ const Value t77567[] = {s2_39630, id_39635}; call(G.person5_4723, undefined, t77567, uint32_t(2)); });
return ({ const Value t77568[] = {s2_39630, id_39635, get(e_39631, NM(1337), SITE(48782)), made(SHAPE(796), {({ const Value t77569 = get(e_39631, NM(2053), SITE(48783)); !truthy(t77569) ? t77569 : Value(!truthy(get(e_39631, NM(857), SITE(48784)))); }), Value((truthy(f3_39636) ? ({ double t77580 = ({ double t77574 = ({ Value t77572 = ({ Value t77571 = get(({ Value t77570 = G.T3_4620; element(t77570, get(f3_39636, NM(110), SITE(48785))); }), NM(1861), SITE(48786)); element(t77571, get(e_39631, NM(1337), SITE(48787))); }); (num(t77572) * num(get(f3_39636, NM(135), SITE(48788)))); }); (t77574 * num(({ const Value t77573[] = {s2_39630, e_39631, get(f3_39636, NM(110), SITE(48789)), get(e_39631, NM(1337), SITE(48790))}; call(G.flatK_4710, undefined, t77573, uint32_t(4)); }))); }); (t77580 / ({ double t77579 = ({ Value t77577 = ({ Value t77576 = get(({ Value t77575 = G.T3_4620; element(t77575, get(p_39637, NM(110), SITE(48791))); }), NM(1861), SITE(48792)); element(t77576, get(e_39631, NM(1337), SITE(48793))); }); (num(t77577) * num(get(p_39637, NM(854), SITE(48794)))); }); (t77579 * num(({ const Value t77578[] = {s2_39630, e_39631, get(p_39637, NM(110), SITE(48795)), get(e_39631, NM(1337), SITE(48796))}; call(G.flatK_4710, undefined, t77578, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6774, undefined, t77568, uint32_t(4)); });
}
// p 154885
Value f5122(Value s2_39662) { 
return ({ const Value t77676 = ({ Value t77674; t77674 = ({ const Value t77675 = get(s2_39662, NM(1949), SITE(48909)); if (t77675.none()) goto L77673; get(t77675, NM(2124), SITE(48910)); }); L77673: t77674; }); truthy(t77676) ? t77676 : Value(0.0); });
}
// function 155259
Value w5137(const Call& c) { (void)c;   const Value car3_39758 = c.fn->held_()[0];  Value x_39770 = c[0]; 
return Value(!equal(x_39770, car3_39758));
}
// function 158460
Value w5417(const Call& c) { (void)c;     Value p3_40707 = c[0]; 
for (Walk t80775(listed({Value((-0.03)), Value(0.03)})); t80775.next();) { Value a2_40708 = t80775.now();
(void)({ const Value t80776 = p3_40707; ({ const Value t80777[] = {a2_40708, Value(0.018), Value(0.024), TX(4078), TX(4010), Value(0.006)}; invoke(t80776, NM(112), SITE(51384), t80777, uint32_t(6)); }); });
}
(void)({ const Value t80778 = p3_40707; ({ const Value t80779[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4010), Value(0.006)}; invoke(t80778, NM(183), SITE(51385), t80779, uint32_t(3)); }); });
return undefined;
}
// function 159764
Value w5525(const Call& c) { (void)c;     Value p3_41064 = c[0]; 
(void)({ const Value t81979 = p3_41064; ({ const Value t81980[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4045), Value(1.0), Value(0.008)}; invoke(t81979, NM(126), SITE(51999), t81980, uint32_t(7)); }); });
(void)({ const Value t81981 = p3_41064; ({ const Value t81982[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81981, NM(126), SITE(52000), t81982, uint32_t(7)); }); });
(void)({ const Value t81983 = p3_41064; ({ const Value t81984[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4282), Value(0.0)}; invoke(t81983, NM(126), SITE(52001), t81984, uint32_t(6)); }); });
return undefined;
}
// function 160075
Value w5551(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41125 = c[0]; 
(void)({ const Value t82161 = p3_41125; ({ const Value t82162[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(880), {Value(1.0)})}; invoke(t82161, NM(930), SITE(52113), t82162, uint32_t(5)); }); });
(void)({ const Value t82163 = p3_41125; ({ const Value t82164[] = {Value(0.0), Value(0.07), Value(function(w5552, "", 1, {t_41104}, 2)), Value(0.0), Value(0.7)}; invoke(t82163, NM(431), SITE(52114), t82164, uint32_t(5)); }); });
return undefined;
}
// function 161047
Value w5630(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const double dead2_41360 = num(c.fn->held_()[2]); const Value G16_41357 = c.fn->held_()[3]; const double dx_41368 = num(c.fn->held_()[4]);  Value p_41371 = c[0]; 
if ((v_41358 && less(t_41367, Value(dead2_41360), 1))) {
{
Value a2_41372 = ({ double t82751 = f5626(Value(dead2_41360)); add(Value(t82751), get(G16_41357, NM(1916), SITE(52435))); });
(void)({ const Value t82752 = p_41371; ({ const Value t82753[] = {listed({listed({a2_41372, Value(0.02)}), listed({add(Value(dx_41368), get(G16_41357, NM(1916), SITE(52436))), Value(0.02)})}), TX(4400), Value(0.02)}; invoke(t82752, NM(183), SITE(52437), t82753, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 161070
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41378 = c.fn->held_()[0]; const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value x_41389 = c[0]; Value V3_41390 = c[1]; 
if (equal(get(d_41378, NM(135), SITE(52462)), TX(2585))) {
(void)({ const Value t82777[] = {x_41389, V3_41390, G16_41380, t_41386, Value(0.5)}; call(G.fumes2_5121, undefined, t82777, uint32_t(5)); });
}
return undefined;
}
// fx 161243
Value w5704(const Call& c) { (void)c;   const double hit2_41561 = num(c.fn->held_()[0]); const Value t_41569 = c.fn->held_()[1];  Value x__41582 = c[0]; Value V3_41583 = c[1]; 
{ double n3_41584 = 0.0;
for (; (n3_41584 < 10.0); (n3_41584 = (n3_41584 + 1.0))) {
{
double s2_41585 = ((n3_41584 / 10.0) * hit2_41561); double u_41586 = ((num(t_41569) - s2_41585) / 1.7);
if (((u_41586 > 0.0) && (u_41586 < 1.0))) {
(void)({ Value t83100 = ({ const Value t83097 = V3_41583; ({ const Value t83098[] = {Value((f5695(Value(s2_41585), hit2_41561) + 0.2))}; invoke(t83097, NM(83), SITE(52694), t83098, uint32_t(1)); }); }); double t83101 = ({ Value t83099 = get(V3_41583, NM(8), SITE(52695)); (num(t83099) - ((0.15 + (u_41586 * 0.6)) * num(get(V3_41583, NM(135), SITE(52696))))); }); double t83102 = ((0.2 + (u_41586 * 0.5)) * num(get(V3_41583, NM(135), SITE(52697)))); Value t83103 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41582, t83100, Value(t83101), t83102, t83103, Value((0.55 * (1.0 - u_41586))), Value(n3_41584)); });
}
}
} }
return undefined;
}
// function 161328
Value w5725(const Call& c) { (void)c;   const Value d_41638 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value t_41651 = c.fn->held_()[4]; const Value run9_41652 = c.fn->held_()[5]; const double c22_41646 = num(c.fn->held_()[6]); const Value X_41644 = c.fn->held_()[7];  Value p_41655 = c[0]; 
if (equal(get(d_41638, NM(135), SITE(52772)), TX(2585))) {
(void)({ const Value t83225 = p_41655; ({ const Value t83226[] = {Value((num(get(G16_41640, NM(534), SITE(52773))) - 0.32)), Value(0.0), Value(function(w5726, "", 1, {}, 2))}; invoke(t83225, NM(431), SITE(52774), t83226, uint32_t(3)); }); });
}
if (truthy(v_41641)) {
{
(void)({ const Value t83227 = p_41655; ({ const Value t83228[] = {element(m3_41643, 0.0), element(m3_41643, 1.0), Value(function(w5727, "", 1, {}, 2)), Value(({ double t83229 = (0.05 * std::sin((num(t_41651) * 1.7))); (t83229 + (truthy(run9_41652) ? (0.04 * std::sin((num(t_41651) * 41.0))) : 0.0)); }))}; invoke(t83227, NM(431), SITE(52775), t83228, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41638, NM(135), SITE(52776)), TX(4394))) {
(void)({ const Value t83230 = p_41655; ({ const Value t83231[] = {Value((num(get(G16_41640, NM(128), SITE(52777))) - 0.02)), Value(0.92), Value(function(w5728, "", 1, {}, 2))}; invoke(t83230, NM(431), SITE(52778), t83231, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83232 = p_41655; ({ const Value t83233[] = {Value((num(get(G16_41640, NM(128), SITE(52779))) - 0.02)), Value(0.9), Value(function(w5729, "", 1, {}, 2))}; invoke(t83232, NM(431), SITE(52780), t83233, uint32_t(3)); }); });
if (less(t_41651, Value(c22_41646), 1)) {
(void)({ const Value t83234 = p_41655; ({ const Value t83235[] = {Value((num(add(X_41644, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5730, "", 1, {}, 2))}; invoke(t83234, NM(431), SITE(52781), t83235, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83236 = p_41655; ({ const Value t83237[] = {listed({listed({Value((num(get(G16_41640, NM(532), SITE(52782))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41640, NM(532), SITE(52783))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41640, NM(532), SITE(52784))) - 0.16)), Value(0.56)})}), TX(4451), Value(0.0)}; invoke(t83236, NM(221), SITE(52785), t83237, uint32_t(3)); }); });
return undefined;
}
// function 161606
Value w5766(const Call& c) { (void)c;     Value p2_41869 = c[0]; 
return ({ const Value t83639 = p2_41869; ({ const Value t83640[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83639, NM(315), SITE(53040), t83640, uint32_t(3)); }); });
}
// seeded2 162742
Value f5874(double s2_42294_p) { Box* s2_42294 = box(Value(s2_42294_p)); 
return Value(function(w5875, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42294), 0)}, 2));
}
// at 164443
Value w5905(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42440 = num(c.fn->held_()[0]); const Value a2_42436 = c.fn->held_()[1]; const Value w_42441 = c.fn->held_()[2]; const Value q2_42435 = c.fn->held_()[3]; const Value c2_42431 = c.fn->held_()[4]; const Value G16_42434 = c.fn->held_()[5]; const Value d_42432 = c.fn->held_()[6]; const double t1_42438 = num(c.fn->held_()[7]); const double t2_42439 = num(c.fn->held_()[8]); const Value go4_42442 = c.fn->held_()[9]; const double bank7_42437 = num(c.fn->held_()[10]); const Value P14_42433 = c.fn->held_()[11]; const Value foot8_42444 = c.fn->held_()[12];  Value t_42447 = c[0]; 
Value y_42448 = (less(t_42447, Value(walk5_42440), 0) ? made(SHAPE(921), {TX(2880), add(a2_42436, Value(0.1)), Value(1.0), TX(61), t_42447}) : ({ const Value t84647 = w_42441; ({ const Value t84648[] = {t_42447}; invoke(t84647, NM(53), SITE(53691), t84648, uint32_t(1)); }); })); Value s2_42449 = made(SHAPE(921), {get(q2_42435, NM(909), SITE(53692)), add(a2_42436, Value(1.05)), Value((-1.0)), TX(61), t_42447}); Value o_42450 = ({ const Value t84649[] = {q2_42435, c2_42431, t_42447, Value(99.0)}; call(G.props_5241, undefined, t84649, uint32_t(4)); }); Value z_42451 = ({ const Value t84650[] = {G16_42434, get(d_42432, NM(235), SITE(53693)), t_42447}; call(G.see2_5246, undefined, t84650, uint32_t(3)); });
if (truthy(({ const Value t84651 = y_42448; !truthy(t84651) ? t84651 : Value(less(t_42447, Value(walk5_42440), 3)); }))) {
(void)({ const double t84652 = 1.0; set(y_42448, NM(108), Value(t84652), SITE(53694)); t84652; });
}
Value it_42452 = Value(array());
if (less(t_42447, Value(walk5_42440), 0)) {
{
(void)({ const Value t84653 = it_42452; ({ const Value t84654[] = {f5901(y_42448, s2_42449, t_42447, Value(t1_42438), TX(3012)), f5901(s2_42449, y_42448, t_42447, Value(t2_42439), TX(4574))}; invoke(t84653, NM(2), SITE(53695), t84654, uint32_t(2)); }); });
if (truthy(({ const Value t84655[] = {t_42447, Value((t1_42438 + 1.6)), Value((t2_42439 - 0.6))}; call(G.on10_5233, undefined, t84655, uint32_t(3)); }))) {
{
(void)({ const Value t84656 = TX(61); set(s2_42449, NM(113), t84656, SITE(53696)); t84656; });
(void)({ const Value t84657 = TX(3012); set(s2_42449, NM(57), t84657, SITE(53697)); t84657; });
(void)({ const Value t84658 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42447) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42449, NM(633), t84658, SITE(53698)); t84658; });
}
}
}
} else {
(void)({ const Value t84659 = (less(t_42447, add(go4_42442, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42449, NM(113), t84659, SITE(53699)); t84659; });
}
if (truthy(({ const double t84660 = bank7_42437; !truthy(t84660) ? Value(t84660) : Value(less(t_42447, Value((t1_42438 - 0.4)), 0)); }))) {
{
(void)({ const Value t84661 = TX(920); set(y_42448, NM(113), t84661, SITE(53700)); t84661; });
(void)({ const Value t84662 = TX(693); set(y_42448, NM(57), t84662, SITE(53701)); t84662; });
}
}
Value g_42453 = f5904(t_42447, G16_42434, go4_42442); Value clerk_42454 = (truthy(bank7_42437) ? ({ Value t84663 = listed({listed({Value(0.0), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42433, NM(300), SITE(53702)), Value(0.6)), TX(61)})}); f5322(t_42447, TX(4570), t84663, made(SHAPE(872), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1003), {made(SHAPE(1009), {g_42453, Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53703)), NM(126), SITE(53704))))), Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53705)), NM(126), SITE(53706))))), Value(0.0), Value((less(t_42447, go4_42442, 1) && !truthy(foot8_42444))), Value(((less(t_42447, get(w_42441, NM(122), SITE(53707)), 1) && !truthy(foot8_42444)) ? 1.0 : 0.0))}), ({ Arr* t84664 = array(5); spread(t84664, get(o_42450, NM(2190), SITE(53708))); spread(t84664, (truthy(({ const Value t84666 = foot8_42444; !truthy(t84666) ? t84666 : Value(less(t_42447, get(w_42441, NM(122), SITE(53709)), 1)); })) ? listed({({ const Value t84665[] = {TX(2880), G16_42434, t_42447, g_42453}; call(G.leads_5249, undefined, t84665, uint32_t(4)); })}) : Value(array()))); spread(t84664, (truthy(({ const Value t84667 = clerk_42454; !truthy(t84667) ? t84667 : Value(less(t_42447, Value(4.2), 0)); })) ? listed({clerk_42454}) : Value(array()))); t84664->push(s2_42449); spread(t84664, (truthy(y_42448) ? listed({y_42448}) : Value(array()))); Value{t84664}; }), get(o_42450, NM(533), SITE(53710)), get(z_42451, NM(450), SITE(53711)), ({ Arr* t84668 = array(3); t84668->push(Value(function(w5906, "", 1, {g_42453, G16_42434, d_42432, t_42447}, 2))); spread(t84668, get(o_42450, NM(359), SITE(53712))); spread(t84668, ({ const Value t84669 = it_42452; ({ const Value t84670[] = {global(NM(501), SITE(53713))}; invoke(t84669, NM(52), SITE(53714), t84670, uint32_t(1)); }); })); Value{t84668}; })});
}
// start2 164543
Value f5926(Value c2_42508, Value d_42509) { Globals& G = *now_; 
Value a2_42510 = f5854(TX(2742), ({ Obj* t84803 = object(8); copyInto(t84803, c2_42508); t84803->put(NM(909), ({ const Value t84804[] = {get(d_42509, NM(419), SITE(53821))}; call(G.HOST_5219, undefined, t84804, uint32_t(1)); })); t84803->put(NM(419), get(d_42509, NM(419), SITE(53822))); t84803->put(NM(1021), get(d_42509, NM(1021), SITE(53823))); t84803->put(NM(2197), get(d_42509, NM(2197), SITE(53824))); t84803->put(NM(2198), get(d_42509, NM(2198), SITE(53825))); t84803->put(NM(345), Value(1.0)); t84803->put(NM(552), get(d_42509, NM(552), SITE(53826))); Value{t84803}; })); Value said_42511 = Value(object());
return ({ Obj* t84805 = object(4); copyInto(t84805, a2_42510); t84805->put(NM(552), get(d_42509, NM(552), SITE(53827))); t84805->put(NM(246), ({ const Value t84808 = ({ const Value t84806 = get(a2_42510, NM(246), SITE(53828)); ({ const Value t84807[] = {Value(function(w5927, "", 1, {said_42511, d_42509}, 2))}; invoke(t84806, NM(16), SITE(53829), t84807, uint32_t(1)); }); }); ({ const Value t84809[] = {Value(function(w5929, "", 1, {d_42509}, 2))}; invoke(t84808, NM(52), SITE(53830), t84809, uint32_t(1)); }); })); t84805->put(NM(944), Value((num(get(a2_42510, NM(58), SITE(53831))) - 0.05))); Value{t84805}; });
}
// function 164589
Value w5946(const Call& c) { (void)c;   Box* n3_42588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42591 = c[0]; 
return ({ const Value t84891 = p2_42591; ({ const Value t84892[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84893 = listed({TX(4073), TX(4109), TX(4601), TX(1738), TX(4141)}); element(t84893, Jmod(num(n3_42588->v), 5.0)); }), Value(0.0)}; invoke(t84891, NM(126), SITE(53878), t84892, uint32_t(6)); }); });
}
// function 164922
Value w5975(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42690 = c[0]; 
return Value(({ Value t85070 = get(c3_42690, NM(110), SITE(54039)); equal(t85070, get(get(f3_42688, NM(217), SITE(54040)), NM(110), SITE(54041))); }));
}
// function 173196
Value w6043(const Call& c) { (void)c;     const Value t85982 = listOf(c[0]); Value q2_42983 = element(t85982, 0.0); Value n3_42984 = element(t85982, 1.0); Value k_42985 = c[1]; 
return glue({TX(4797), q2_42983, TX(4798), add(k_42985, Value(1.0)), TX(2829), add(k_42985, Value(2.0)), TX(2680), element(listed({TX(4799), TX(3231), TX(2786), TX(4800)}), q2_42983), TX(197), Value(double(i32(num(n3_42984)) | i32(0.0))), TX(4801)});
}
// large 26
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_185;
}
// constructor 438
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87763 = c[0]; if (t87763.undef()) t87763 = Value(0.7); Value hz_43288 = t87763; Value t87764 = c[1]; if (t87764.undef()) t87764 = Value(6.0); Value follow2_43289 = t87764; Value t87765 = c[2]; if (t87765.undef()) t87765 = Value(60.0); Value every_43290 = t87765; 
(void)({ const Value t87766 = hz_43288; set(self, NM(2466), t87766, SITE(56890)); t87766; });
(void)({ const Value t87767 = follow2_43289; set(self, NM(2467), t87767, SITE(56891)); t87767; });
(void)({ const Value t87768 = every_43290; set(self, NM(304), t87768, SITE(56892)); t87768; });
(void)({ const Value t87769 = Value(object()); set(self, NM(235), t87769, SITE(56893)); t87769; });
return self;
}
// function 692
Value w6199(const Call& c) { (void)c;     Value c2_43420 = c[0]; 
return listed({element(c2_43420, 0.0), c2_43420});
}
// back 1343
Value w6286(const Call& c) { (void)c;   const Value TALL9_43713 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43889 = c[0]; Value S37_43890 = c[1]; Value D9_43891 = c[2]; 
(void)({ const Value t88997 = p_43889; ({ const Value t88998[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t88999 = p_43889; ({ const Value t89000[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5256), TX(5257), TX(5258)}; invoke(t88999, NM(1062), SITE(57893), t89000, uint32_t(7)); }); }), TX(5259), Value(1.6)}; invoke(t88997, NM(278), SITE(57894), t88998, uint32_t(5)); }); });
(void)({ const Value t89001 = p_43889; ({ const Value t89002[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5260), TX(14)}; invoke(t89001, NM(278), SITE(57895), t89002, uint32_t(4)); }); });
for (Walk t89003(listed({Value((-1.0)), Value(1.0)})); t89003.next();) { Value m3_43892 = t89003.now();
{
(void)({ const Value t89004 = p_43889; ({ const Value t89005[] = {Value(((num(m3_43892) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5261), TX(5262), Value(1.2)}; invoke(t89004, NM(82), SITE(57896), t89005, uint32_t(8)); }); });
(void)({ const Value t89006 = p_43889; ({ const Value t89007[] = {Value((num(m3_43892) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5263)}; invoke(t89006, NM(683), SITE(57897), t89007, uint32_t(5)); }); });
}
}
(void)({ const Value t89008 = p_43889; ({ const Value t89009[] = {S37_43890, get(S37_43890, NM(1097), SITE(57898)), get(S37_43890, NM(288), SITE(57899)), Value(58.0), Value(6.0), TX(5264)}; invoke(t89008, NM(901), SITE(57900), t89009, uint32_t(6)); }); });
(void)({ const Value t89010 = p_43889; ({ const Value t89011[] = {S37_43890, Value(61.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5265), TX(5265), TX(5266)})})}; invoke(t89010, NM(2509), SITE(57901), t89011, uint32_t(3)); }); });
(void)({ const Value t89012 = p_43889; ({ const Value t89013[] = {S37_43890, Value(42.0), Value(13.0), TX(5265), made(SHAPE(1112), {TALL9_43713, TX(5267)})}; invoke(t89012, NM(2510), SITE(57902), t89013, uint32_t(5)); }); });
(void)({ const Value t89014 = p_43889; ({ const Value t89015[] = {add(TX(5268), get(S37_43890, NM(2511), SITE(57903))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5269)}; invoke(t89014, NM(596), SITE(57904), t89015, uint32_t(5)); }); });
(void)({ Value t89016 = f6258(D9_43891, TOP13_43720, bodyOf3_43710); f6269(p_43889, 68.0, (-12.0), 66.0, t89016, made(SHAPE(562), {TX(5265)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89017 = p_43889; ({ const Value t89018[] = {get(U2_43709, NM(115), SITE(57905)), Value(68.0), Value((-31.0)), Value(8.0), TX(5269)}; invoke(t89017, NM(596), SITE(57906), t89018, uint32_t(5)); }); });
(void)({ const Value t89019 = listed({TX(5270), TX(5271), TX(5272), TX(5273)}); ({ const Value t89020[] = {Value(function(w6287, "", 2, {p_43889}, 2))}; invoke(t89019, NM(21), SITE(57907), t89020, uint32_t(1)); }); });
return undefined;
}
// num2 4537
Value w6543(const Call& c) { (void)c;     Value p_45560 = c[0]; Value s2_45561 = c[1]; Value x_45562 = c[2]; Value y_45563 = c[3]; Value h4_45564 = c[4]; Value c2_45565 = c[5]; Value t92758 = c[6]; if (t92758.undef()) t92758 = Value(0.0); Value fit3_45566 = t92758; Value t92759 = c[7]; if (t92759.undef()) t92759 = Value(object()); Value o_45567 = t92759; 
return ({ const Value t92760 = p_45560; ({ const Value t92761[] = {Value(toStr(s2_45561)), x_45562, y_45563, h4_45564, c2_45565, ({ Obj* t92762 = object(3); t92762->put(NM(4), Value(600.0)); t92762->put(NM(2461), fit3_45566); copyInto(t92762, o_45567); Value{t92762}; })}; invoke(t92760, NM(37), SITE(60166), t92761, uint32_t(6)); }); });
}
// pos 5734
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46070 = c[0]; Value r_46071 = c[1]; 
Value f3_46072 = ({ const Value t94581[] = {Value((num(r_46071) / num(get(S37_46070, NM(288), SITE(61297)))))}; call(G.clamp2_98, undefined, t94581, uint32_t(1)); });
return listed({add(({ const Value t94582 = self; ({ const Value t94583[] = {f3_46072}; invoke(t94582, NM(83), SITE(61298), t94583, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94584 = self; ({ const Value t94585[] = {f3_46072}; invoke(t94584, NM(241), SITE(61299), t94585, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 5860
Value w6647(const Call& c) { (void)c;   const double top2_46121 = num(c.fn->held_()[0]);  Value q2_46125 = c[0]; 
return Value(((top2_46121 / num(q2_46125)) <= 6.5));
}
// function 6030
Value w6674(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46220 = c.fn->held_()[0]; const Value S37_46218 = c.fn->held_()[1]; const Value p_46217 = c.fn->held_()[2];  Value i_46221 = c[0]; Value f3_46222 = c[1]; 
if (truthy(({ const Value t95021 = v_46220; ({ const Value t95022[] = {Value((num(f3_46222) * num(get(S37_46218, NM(288), SITE(61588)))))}; invoke(t95021, NM(204), SITE(61589), t95022, uint32_t(1)); }); }))) {
(void)({ const Value t95023 = self; ({ const Value t95024[] = {p_46217, f3_46222, (({ double t95025 = (num(f3_46222) * num(get(S37_46218, NM(288), SITE(61590)))); less(Value(t95025), get(S37_46218, NM(1097), SITE(61591)), 3); }) ? TX(6230) : TX(6231))}; invoke(t95023, NM(1602), SITE(61592), t95024, uint32_t(3)); }); });
}
return undefined;
}
// pos 6216
Value w6695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46301 = c[0]; Value r_46302 = c[1]; 
return listed({({ const Value t95284 = self; ({ const Value t95285[] = {({ const Value t95286[] = {Value((num(r_46302) / num(get(S37_46301, NM(288), SITE(61760)))))}; call(G.clamp2_98, undefined, t95286, uint32_t(1)); })}; invoke(t95284, NM(83), SITE(61761), t95285, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 6503
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46446 = c.fn->held_()[0]; const Value f3_46448 = c.fn->held_()[1];  Value q2_46449 = c[0]; Value i_46450 = c[1]; 
(void)({ const Value t95656 = (truthy(get(q2_46449, NM(126), SITE(62055))) ? listed({Value(({ double t95648 = ({ Value t95647 = get(q2_46449, NM(235), SITE(62038)); (num(t95647) - num(get(q2_46449, NM(7), SITE(62039)))); }); (t95648 / num(get(q2_46449, NM(135), SITE(62040)))); })), Value(({ double t95650 = ({ Value t95649 = get(q2_46449, NM(128), SITE(62041)); (num(t95649) - num(get(q2_46449, NM(8), SITE(62042)))); }); (t95650 / num(get(q2_46449, NM(135), SITE(62043)))); })), Value(({ Value t95651 = get(q2_46449, NM(126), SITE(62044)); (num(t95651) / num(get(q2_46449, NM(135), SITE(62045)))); }))}) : (truthy(get(self, NM(15), SITE(62054))) ? listed({get(get(self, NM(601), SITE(62046)), NM(7), SITE(62047)), get(get(self, NM(601), SITE(62048)), NM(8), SITE(62049)), Value(({ double t95655 = (num(get(get(self, NM(601), SITE(62050)), NM(126), SITE(62051))) * 1.17); (t95655 * num(({ const Value t95654 = ({ Value t95653 = G.CLEAN_142; element(t95653, ({ const Value t95652[] = {get(get(self, NM(930), SITE(62052)), NM(110), SITE(62053))}; call(G.bodyOf_89, undefined, t95652, uint32_t(1)); })); }); truthy(t95654) ? t95654 : Value(1.0); }))); }))}) : null)); set(self, NM(939), t95656, SITE(62056)); t95656; });
(void)({ const Value t95657 = x_46446; invoke(t95657, NM(31), SITE(62057), nullptr, uint32_t(0)); });
if (truthy(get(q2_46449, NM(126), SITE(62058)))) {
{
(void)({ const Value t95658 = x_46446; invoke(t95658, NM(159), SITE(62059), nullptr, uint32_t(0)); });
(void)({ const Value t95659 = x_46446; ({ const Value t95660[] = {get(q2_46449, NM(235), SITE(62060)), get(q2_46449, NM(128), SITE(62061)), get(q2_46449, NM(126), SITE(62062)), Value(0.0), Value(G.TAU2_97)}; invoke(t95659, NM(175), SITE(62063), t95660, uint32_t(5)); }); });
(void)({ const Value t95661 = x_46446; invoke(t95661, NM(290), SITE(62064), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95662 = x_46446; ({ const Value t95663[] = {get(q2_46449, NM(7), SITE(62065)), get(q2_46449, NM(8), SITE(62066))}; invoke(t95662, NM(180), SITE(62067), t95663, uint32_t(2)); }); });
(void)({ const Value t95664 = x_46446; ({ const Value t95665[] = {get(q2_46449, NM(135), SITE(62068)), get(q2_46449, NM(135), SITE(62069))}; invoke(t95664, NM(155), SITE(62070), t95665, uint32_t(2)); }); });
(void)({ const Value t95666[] = {get(q2_46449, NM(135), SITE(62071)), i_46450}; call(f3_46448, undefined, t95666, uint32_t(2)); });
(void)({ const Value t95667 = x_46446; invoke(t95667, NM(38), SITE(62072), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 8254
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97901 = null; set(self, NM(122), t97901, SITE(64278)); t97901; });
(void)({ const double t97902 = 0.0; set(self, NM(2413), Value(t97902), SITE(64279)); t97902; });
(void)({ const double t97903 = 0.0; set(self, NM(1271), Value(t97903), SITE(64280)); t97903; });
(void)({ const double t97904 = 0.0; set(self, NM(633), Value(t97904), SITE(64281)); t97904; });
(void)({ const Value t97905 = Value(array()); set(self, NM(457), t97905, SITE(64282)); t97905; });
(void)({ const double t97906 = 0.0; set(self, NM(895), Value(t97906), SITE(64283)); t97906; });
return self;
}
// lively 8649
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value k_47526 = c[0]; 
return Value((equal(element(G.set_269, k_47526), Value(2.0)) || (equal(element(G.set_269, k_47526), Value(1.0)) && !truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))))));
}
// ground 8849
Value w6998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47612 = c[0]; Value X_47613 = c[1]; Value eye4_47614 = c[2]; Value k_47615 = c[3]; Value w_47616 = c[4]; Value y02_47617 = c[5]; Value y12_47618 = c[6]; Value col_47619 = c[7]; Value t98518 = c[8]; if (t98518.undef()) t98518 = Value(6.0); Value n3_47620 = t98518; 
double v_47621 = std::fabs(num(get(self, NM(167), SITE(64739)))); Value q2_47622 = ({ const Value t98519[] = {Value(v_47621), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t98519, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64740))) || less(q2_47622, Value(0.02), 0))) {
return undefined;
}
double sm_47623 = (v_47621 * 0.03);
(void)({ const Value t98520 = col_47619; set(c2_47612, NM(158), t98520, SITE(64741)); t98520; });
(void)({ const double t98521 = 1.0; set(c2_47612, NM(162), Value(t98521), SITE(64742)); t98521; });
(void)({ const Value t98522 = c2_47612; const Value t98524 = get(t98522, NM(45), SITE(64743)); const double t98525 = (num(t98524) * num(q2_47622)); set(t98522, NM(45), Value(t98525), SITE(64744)); t98525; });
(void)({ const Value t98526 = c2_47612; invoke(t98526, NM(159), SITE(64745), nullptr, uint32_t(0)); });
{ double e_47624 = 0.0;
for (; less(Value(e_47624), n3_47620, 0); (e_47624 = (e_47624 + 1.0))) {
{
Value y_47625 = ({ const Value t98528[] = {y02_47617, y12_47618, Value(((e_47624 + 0.5) / num(n3_47620)))}; call(G.mix3_223, undefined, t98528, uint32_t(3)); }); double gap3_47626 = (6.0 + (1.7 * e_47624));
{ double i_47627 = (std::floor(((num(eye4_47614) - sm_47623) / gap3_47626)) - 1.0);
for (; ({ double t98530 = (i_47627 * gap3_47626); less(Value(t98530), add(add(eye4_47614, Value((num(w_47616) / num(k_47615)))), Value(sm_47623)), 0); }); (i_47627 = (i_47627 + 1.0))) {
{
Value r_47628 = ({ const Value t98531[] = {Value(77.0), Value((1600.0 + e_47624)), Value(i_47627)}; call(G.hash_226, undefined, t98531, uint32_t(3)); });
if (less(r_47628, Value(0.55), 1)) {
continue;
}
double m3_47629 = (({ double t98532 = i_47627; (t98532 + (num(r_47628) / 0.55)); }) * gap3_47626); double l_47630 = (0.2 + (sm_47623 * (0.4 + (0.77 * num(({ const Value t98533[] = {Value(78.0), Value((1600.0 + e_47624)), Value(i_47627)}; call(G.hash_226, undefined, t98533, uint32_t(3)); }))))));
(void)({ const Value t98534 = c2_47612; ({ const Value t98535[] = {({ const Value t98536[] = {Value((m3_47629 - l_47630))}; call(X_47613, undefined, t98536, uint32_t(1)); }), y_47625}; invoke(t98534, NM(166), SITE(64746), t98535, uint32_t(2)); }); });
(void)({ const Value t98537 = c2_47612; ({ const Value t98538[] = {({ const Value t98539[] = {Value((m3_47629 + l_47630))}; call(X_47613, undefined, t98539, uint32_t(1)); }), y_47625}; invoke(t98537, NM(165), SITE(64747), t98538, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98540 = c2_47612; invoke(t98540, NM(163), SITE(64748), nullptr, uint32_t(0)); });
(void)({ const Value t98541 = c2_47612; const Value t98543 = get(t98541, NM(45), SITE(64749)); const double t98544 = (num(t98543) / num(q2_47622)); set(t98541, NM(45), Value(t98544), SITE(64750)); t98544; });
return undefined;
}
// stadium 13069
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value K_49244 = c[0]; Value i_49245 = c[1]; Value T4_49246 = c[2]; 
Value P14_49247 = f126(K_49244, T4_49246, made(SHAPE(1240), {Value(1.0)})); double W8_49248 = 104.0; bool day62_49249 = (Jmod(num(({ Value t101883 = get(get(K_49244, NM(119), SITE(67063)), NM(351), SITE(67064)); add(t101883, Value(double(i32((num(get(get(K_49244, NM(121), SITE(67065)), NM(122), SITE(67066))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49250 = (((day62_49249 && less(get(K_49244, NM(102), SITE(67067)), Value(13.0), 1)) && less(get(K_49244, NM(102), SITE(67068)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49244, NM(119), SITE(67069)), NM(351), SITE(67070)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49244, NM(102), SITE(67071)), Value(18.0), 1)) && less(get(K_49244, NM(102), SITE(67072)), Value(23.0), 0))); double on13_49251 = ({ double t101886 = (0.5 * num(get(get(K_49244, NM(171), SITE(67073)), NM(203), SITE(67074)))); Jmax(t101886, num((game_49250 ? ({ const Value t101884 = get(K_49244, NM(171), SITE(67075)); ({ const Value t101885[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101884, NM(101), SITE(67076), t101885, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101887(listed({Value(((-W8_49248) + 14.0)), Value((W8_49248 - 14.0))})); t101887.next();) { Value a2_49253 = t101887.now();
(void)f229(K_49244, P14_49247, a2_49253, 66.0, (on13_49251 * 0.9));
}
(void)({ const Value t101888 = P14_49247; ({ const Value t101889[] = {Value((-W8_49248)), Value((-2.0)), Value((2.0 * W8_49248)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101888, NM(82), SITE(67077), t101889, uint32_t(5)); }); });
(void)({ const Value t101890 = P14_49247; ({ const Value t101891[] = {listed({listed({Value((-W8_49248)), Value(12.0)}), listed({Value(((-W8_49248) - 3.0)), Value(27.0)}), listed({Value((W8_49248 + 3.0)), Value(27.0)}), listed({Value(W8_49248), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101890, NM(245), SITE(67078), t101891, uint32_t(2)); }); });
(void)({ const Value t101892 = P14_49247; ({ const Value t101893[] = {listed({listed({Value((-W8_49248)), Value(12.0)}), listed({Value(((-W8_49248) - 3.0)), Value(27.0)}), listed({Value((W8_49248 + 3.0)), Value(27.0)}), listed({Value(W8_49248), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101892, NM(252), SITE(67079), t101893, uint32_t(3)); }); });
Value l_49252 = Value(array());
{ double e_49254 = 1.0;
for (; (e_49254 < 26.0); (e_49254 = (e_49254 + 1.0))) {
(void)({ const Value t101895 = l_49252; ({ const Value t101896[] = {listed({listed({Value(((-W8_49248) + (e_49254 * 8.0))), Value(0.0)}), listed({({ Value t101898 = ({ const Value t101897[] = {Value((-W8_49248)), Value(((-W8_49248) - 3.0)), Value(0.9)}; call(G.mix3_223, undefined, t101897, uint32_t(3)); }); add(t101898, Value((e_49254 * 8.24))); }), Value(26.0)})})}; invoke(t101895, NM(2), SITE(67080), t101896, uint32_t(1)); }); });
} }
(void)({ const Value t101899 = P14_49247; ({ const Value t101900[] = {l_49252, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49246, NM(235), SITE(67081))))))}; invoke(t101899, NM(246), SITE(67082), t101900, uint32_t(3)); }); });
(void)({ const Value t101901 = P14_49247; ({ const Value t101902[] = {Value(((-W8_49248) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49245, NM(106), SITE(67083)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101901, NM(254), SITE(67084), t101902, uint32_t(10)); }); });
(void)({ const Value t101903 = P14_49247; ({ const Value t101904[] = {listed({listed({Value(((-W8_49248) - 9.0)), Value(27.0)}), listed({Value(((-W8_49248) - 7.0)), Value(30.6)}), listed({Value((W8_49248 + 7.0)), Value(30.6)}), listed({Value((W8_49248 + 9.0)), Value(27.0)})}), ({ const Value t101905 = P14_49247; ({ const Value t101906[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101905, NM(249), SITE(67085), t101906, uint32_t(1)); }); })}; invoke(t101903, NM(245), SITE(67086), t101904, uint32_t(2)); }); });
(void)({ const Value t101907 = P14_49247; ({ const Value t101908[] = {Value(((-W8_49248) - 9.0)), Value(26.2), Value(((2.0 * W8_49248) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101907, NM(82), SITE(67087), t101908, uint32_t(6)); }); });
for (Walk t101909(listed({Value(((-W8_49248) - 4.0)), Value((W8_49248 + 4.0))})); t101909.next();) { Value a2_49255 = t101909.now();
(void)f229(K_49244, P14_49247, a2_49255, 72.0, on13_49251);
}
if ((on13_49251 > 0.02)) {
(void)({ const Value t101910 = P14_49247; ({ const Value t101911[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49251))}; invoke(t101910, NM(259), SITE(67088), t101911, uint32_t(5)); }); });
}
{ double e_49256 = 0.0;
for (; (e_49256 < 7.0); (e_49256 = (e_49256 + 1.0))) {
{
double a2_49257 = ((-84.0) + (e_49256 * 28.0)); double u_49258 = std::sin(({ double t101913 = (num(get(K_49244, NM(123), SITE(67089))) * 2.4); (t101913 + e_49256); }));
(void)({ const Value t101914 = P14_49247; ({ const Value t101915[] = {listed({listed({listed({Value(a2_49257), Value(30.6)}), listed({Value(a2_49257), Value(39.0)})})}), get(P14_49247, NM(239), SITE(67090)), Value(0.9)}; invoke(t101914, NM(246), SITE(67091), t101915, uint32_t(3)); }); });
(void)({ const Value t101916 = P14_49247; ({ const Value t101917[] = {listed({listed({Value(a2_49257), Value(38.8)}), listed({Value((a2_49257 + 2.6)), Value((38.6 + (0.3 * u_49258)))}), listed({Value((a2_49257 + 5.0)), Value((38.8 - (0.3 * u_49258)))}), listed({Value((a2_49257 + 5.0)), Value((35.8 - (0.3 * u_49258)))}), listed({Value((a2_49257 + 2.6)), Value((35.6 + (0.3 * u_49258)))}), listed({Value(a2_49257), Value(35.8)})}), (truthy(double(i32(e_49256) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101916, NM(245), SITE(67092), t101917, uint32_t(2)); }); });
}
} }
(void)({ const Value t101918 = P14_49247; ({ const Value t101919[] = {TX(6482), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101918, NM(37), SITE(67093), t101919, uint32_t(5)); }); });
if ((game_49250 || day62_49249)) {
{ double e_49259 = 0.0;
for (; (e_49259 < 30.0); (e_49259 = (e_49259 + 1.0))) {
(void)({ const Value t101921 = K_49244; ({ const Value t101922[] = {Value(({ double t101924 = ({ double t101923 = (num(get(i_49245, NM(77), SITE(67094))) - 80.0); (t101923 + (e_49259 * 5.4)); }); (t101924 + (3.0 * std::sin((e_49259 * 7.0)))); })), Value(({ double t101925 = (num(get(i_49245, NM(108), SITE(67095))) - 5.0); (t101925 - (Jmod(e_49259, 4.0) * 2.0)); })), ({ Obj* t101926 = object(4); copyInto(t101926, ({ const Value t101927 = K_49244; ({ const Value t101928[] = {Value(double(i32(num(({ Value t101929 = get(i_49245, NM(106), SITE(67096)); add(t101929, Value(e_49259)); }))) & i32(4095.0)))}; invoke(t101927, NM(353), SITE(67097), t101928, uint32_t(1)); }); })); t101926->put(NM(130), (truthy(Jmod(e_49259, 3.0)) ? TX(6483) : TX(2097))); t101926->put(NM(114), Value((truthy(double(i32(e_49259) & i32(1.0))) ? 1.0 : (-1.0)))); t101926->put(NM(111), Value(({ double t101930 = (num(get(K_49244, NM(123), SITE(67098))) * 4.6); (t101930 + e_49259); }))); Value{t101926}; })}; invoke(t101921, NM(125), SITE(67099), t101922, uint32_t(3)); }); });
} }
}
for (Walk t101931(listed({Value(((-W8_49248) - 22.0)), Value(((-W8_49248) - 32.0)), Value((W8_49248 + 24.0)), Value((W8_49248 + 34.0))})); t101931.next();) { Value a2_49260 = t101931.now();
(void)({ const Value t101932 = P14_49247; ({ const Value t101933[] = {a2_49260, Value(0.0), Value((13.0 + double(i32(num(a2_49260)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49260)) & i32(7.0)))}; invoke(t101932, NM(261), SITE(67100), t101933, uint32_t(5)); }); });
}
return undefined;
}
// species 13194
Value w7285(const Call& c) { (void)c;     Value r_49281 = c[0]; 
return (less(r_49281, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// q2 13549
Value f7306(Value l_49377, Value f3_49378, Value c2_49370, Value X_49372, Value m3_49371, Value y_49373) { 
(void)({ const Value t102220 = c2_49370; invoke(t102220, NM(159), SITE(67324), nullptr, uint32_t(0)); });
(void)({ const Value t102221 = l_49377; ({ const Value t102222[] = {Value(function(w7307, "", 2, {c2_49370, X_49372, m3_49371, y_49373}, 2))}; invoke(t102221, NM(21), SITE(67325), t102222, uint32_t(1)); }); });
(void)({ const Value t102223 = c2_49370; invoke(t102223, NM(164), SITE(67326), nullptr, uint32_t(0)); });
(void)({ const Value t102224 = f3_49378; set(c2_49370, NM(25), t102224, SITE(67327)); t102224; });
(void)({ const Value t102225 = c2_49370; invoke(t102225, NM(161), SITE(67328), nullptr, uint32_t(0)); });
(void)({ const Value t102226 = c2_49370; invoke(t102226, NM(163), SITE(67329), nullptr, uint32_t(0)); });
return undefined;
}
// kid 14130
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value K_49680 = c[0]; Value i_49681 = c[1]; Value t103015 = c[2]; if (t103015.undef()) t103015 = Value(object()); Value o_49682 = t103015; 
return ({ Obj* t103016 = object(5); copyInto(t103016, ({ const Value t103017 = K_49680; ({ const Value t103018[] = {i_49681}; invoke(t103017, NM(353), SITE(67882), t103018, uint32_t(1)); }); })); t103016->put(NM(135), Value(0.64)); t103016->put(NM(143), Value((less(get(K_49680, NM(332), SITE(67883)), Value(0.4), 1) ? 3.0 : 0.0))); t103016->put(NM(144), element(G.HATS_556, Jmod(std::fabs(num(i_49681)), 5.0))); copyInto(t103016, o_49682); Value{t103016}; });
}
// snowpoles 14803
Value w7389(const Call& c) { (void)c;     Value K_49985 = c[0]; Value q2_49986 = c[1]; Value T4_49987 = c[2]; 
const Value t104178 = K_49985; needObject(t104178); Value c2_49988 = get(t104178, NM(128), SITE(68783)); const Value t104179 = T4_49987; needObject(t104179); Value m3_49989 = get(t104179, NM(235), SITE(68784));
{ double j_49990 = 0.0;
for (; (j_49990 < 12.0); (j_49990 = (j_49990 + 1.0))) {
{
const Value t104184 = listOf(({ const Value t104181 = T4_49987; ({ const Value t104182[] = {({ Value t104183 = get(q2_49986, NM(77), SITE(68785)); add(t104183, Value(((j_49990 - 6.0) * 12.0))); })}; invoke(t104181, NM(53), SITE(68786), t104182, uint32_t(1)); }); })); Value x_49991 = element(t104184, 0.0); Value y_49992 = element(t104184, 1.0);
(void)({ const double t104185 = Jmax(1.2, (0.09 * num(m3_49989))); set(c2_49988, NM(162), Value(t104185), SITE(68787)); t104185; });
{ double e_49993 = 0.0;
for (; (e_49993 < 5.0); (e_49993 = (e_49993 + 1.0))) {
{
(void)({ const Value t104189 = ({ const Value t104187 = T4_49987; ({ const Value t104188[] = {(truthy(double(i32(e_49993) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104187, NM(161), SITE(68788), t104188, uint32_t(1)); }); }); set(c2_49988, NM(158), t104189, SITE(68789)); t104189; });
(void)({ const Value t104190 = c2_49988; invoke(t104190, NM(159), SITE(68790), nullptr, uint32_t(0)); });
(void)({ const Value t104191 = c2_49988; ({ const Value t104192[] = {x_49991, Value((num(y_49992) - ((e_49993 * 0.6) * num(m3_49989))))}; invoke(t104191, NM(166), SITE(68791), t104192, uint32_t(2)); }); });
(void)({ const Value t104193 = c2_49988; ({ const Value t104194[] = {x_49991, Value((num(y_49992) - (((e_49993 + 1.0) * 0.6) * num(m3_49989))))}; invoke(t104193, NM(165), SITE(68792), t104194, uint32_t(2)); }); });
(void)({ const Value t104195 = c2_49988; invoke(t104195, NM(163), SITE(68793), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// wheelmonument 18354
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51659 = c[0]; Value q2_51660 = c[1]; Value T4_51661 = c[2]; 
Value P14_51662 = f126(K_51659, T4_51661, undefined); double R3_51663 = 4.6; Value q1_51664 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108642 = T4_51661; ({ const Value t108643[] = {get(T4_51661, NM(7), SITE(71567)), get(T4_51661, NM(8), SITE(71568)), Value(4.0)}; invoke(t108642, NM(315), SITE(71569), t108643, uint32_t(3)); }); });
(void)({ const Value t108644 = P14_51662; ({ const Value t108645[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108644, NM(82), SITE(71570), t108645, uint32_t(5)); }); });
(void)({ const Value t108646 = P14_51662; ({ const Value t108647[] = {Value(0.0), Value((R3_51663 + 0.7)), Value(R3_51663), null}; invoke(t108646, NM(231), SITE(71571), t108647, uint32_t(4)); }); });
(void)({ const Value t108648 = P14_51662; ({ const Value t108649[] = {Value(0.0), Value((R3_51663 + 0.7)), Value((R3_51663 * 0.86)), null}; invoke(t108648, NM(231), SITE(71572), t108649, uint32_t(4)); }); });
(void)({ const Value t108650 = P14_51662; ({ const Value t108651[] = {Value(0.0), Value((R3_51663 + 0.7)), Value(0.8), q1_51664}; invoke(t108650, NM(231), SITE(71573), t108651, uint32_t(4)); }); });
(void)({ const Value t108652 = P14_51662; ({ const Value t108653[] = {({ const Value t108654 = global(NM(154), SITE(71574)); ({ const Value t108655[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7648, "", 2, {Value(R3_51663)}, 2))}; invoke(t108654, NM(100), SITE(71575), t108655, uint32_t(2)); }); }), q1_51664, Value(Jmax(1.4, (0.2 * num(get(T4_51661, NM(235), SITE(71576))))))}; invoke(t108652, NM(246), SITE(71577), t108653, uint32_t(3)); }); });
{ double e_51668 = 0.0;
for (; (e_51668 < 10.0); (e_51668 = (e_51668 + 1.0))) {
{
double u_51669 = ((({ double t108657 = e_51668; (t108657 * G.TAU7_392); }) / 10.0) + 0.3);
(void)({ const Value t108658 = P14_51662; ({ const Value t108659[] = {listed({listed({Value((std::cos(u_51669) * R3_51663)), Value(((R3_51663 + 0.7) + (std::sin(u_51669) * R3_51663)))}), listed({Value((std::cos(u_51669) * (R3_51663 + 1.1))), Value(((R3_51663 + 0.7) + (std::sin(u_51669) * (R3_51663 + 1.1))))}), listed({Value((std::cos((u_51669 + 0.22)) * (R3_51663 + 1.0))), Value(((R3_51663 + 0.7) + (std::sin((u_51669 + 0.22)) * (R3_51663 + 1.0))))}), listed({Value((std::cos((u_51669 + 0.24)) * R3_51663)), Value(((R3_51663 + 0.7) + (std::sin((u_51669 + 0.24)) * R3_51663)))})}), q1_51664}; invoke(t108658, NM(245), SITE(71578), t108659, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108663 = ({ const Value t108660[] = {K_51659}; call(G.out_642, undefined, t108660, uint32_t(1)); }); !truthy(t108663) ? t108663 : Value(less(({ const Value t108661 = T4_51661; ({ const Value t108662[] = {Value(2.0)}; invoke(t108661, NM(126), SITE(71579), t108662, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108664[] = {K_51659, q2_51660, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_644, undefined, t108664, uint32_t(4)); });
(void)({ const Value t108665 = K_51659; ({ const Value t108666[] = {Value((num(get(q2_51660, NM(77), SITE(71580))) - 2.4)), get(q2_51660, NM(108), SITE(71581)), ({ const Value t108667[] = {K_51659, add(get(q2_51660, NM(110), SITE(71582)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_403, undefined, t108667, uint32_t(3)); })}; invoke(t108665, NM(125), SITE(71583), t108666, uint32_t(3)); }); });
}
}
return undefined;
}
// fresh 21642
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110387 = null; set(self, NM(1146), t110387, SITE(73016)); t110387; });
(void)({ const Value t110388 = null; set(self, NM(2727), t110388, SITE(73017)); t110388; });
(void)({ const Value t110389 = null; set(self, NM(1701), t110389, SITE(73018)); t110389; });
(void)({ const double t110390 = 0.0; set(self, NM(1291), Value(t110390), SITE(73019)); t110390; });
(void)({ const Value t110391 = construct(global(NM(396), SITE(73020)), nullptr, uint32_t(0)); set(self, NM(2340), t110391, SITE(73021)); t110391; });
return undefined;
}
// rnd 21649
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110392 = get(self, NM(830), SITE(73022)); invoke(t110392, NM(1269), SITE(73023), nullptr, uint32_t(0)); });
}
// function 22584
Value w7917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52843 = c[0]; 
return ({ const Value t111570 = self; ({ const Value t111571[] = {o_52843}; invoke(t111570, NM(568), SITE(74238), t111571, uint32_t(1)); }); });
}
// rnd 23465
Value w7980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112825[] = {get(get(self, NM(4), SITE(75577)), NM(106), SITE(75578)), Value(910.0), Value(({ const Value t112826 = self; const Value t112828 = get(t112826, NM(115), SITE(75579)); const double t112829 = (num(t112828) + 1.0); set(t112826, NM(115), Value(t112829), SITE(75580)); t112829; }))}; call(G.hash_226, undefined, t112825, uint32_t(3)); });
}
// twist 24945
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53798 = c[0]; 
double b_53799 = (num(t_53798) * 6.0);
return made(SHAPE(1380), {Value(0.84), Value((0.05 * num(({ const Value t114656[] = {Value(b_53799)}; call(G.sin2_846, undefined, t114656, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114657[] = {Value(b_53799)}; call(G.sin2_846, undefined, t114657, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114658[] = {Value(b_53799)}; call(G.sin2_846, undefined, t114658, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114659[] = {Value(b_53799)}; call(G.sin2_846, undefined, t114659, uint32_t(1)); })))))})})});
}
// on 29189
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54253 = c[0]; Value side7_54254 = c[1]; 
double m3_54255 = ({ double t115415 = G.CELL5_974; (t115415 / G.STEP3_975); }); double n3_54256 = std::floor((num(i_54253) / m3_54255));
return ({ Value t115418 = ({ const Value t115416 = self; ({ const Value t115417[] = {Value(n3_54256), side7_54254}; invoke(t115416, NM(1602), SITE(78033), t115417, uint32_t(2)); }); }); element(t115418, (num(i_54253) - (n3_54256 * m3_54255))); });
}
// function 29261
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54324 = c[0]; 
return ({ const Value t115579 = element(q2_54324, 2.0); !truthy(t115579) ? t115579 : ({ const Value t115577 = self; ({ const Value t115578[] = {element(q2_54324, 0.0)}; invoke(t115577, NM(1389), SITE(78152), t115578, uint32_t(1)); }); }); });
}
// verge_ 29322
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54378 = c[0]; Value side7_54379 = c[1]; 
Value v_54380 = ({ const Value t115692 = self; ({ const Value t115693[] = {s2_54378, side7_54379}; invoke(t115692, NM(2815), SITE(78218), t115693, uint32_t(2)); }); });
if (truthy(({ const Value t115694 = get(get(self, NM(4), SITE(78219)), NM(92), SITE(78220)); truthy(t115694) ? t115694 : Value(less(v_54380, Value(0.2), 2)); }))) {
return v_54380;
}
Value r_54381 = ({ const Value t115695 = self; ({ const Value t115696[] = {Value((num(s2_54378) - 5.0)), add(s2_54378, Value(5.0)), side7_54379}; invoke(t115695, NM(2216), SITE(78221), t115696, uint32_t(3)); }); });
return (equal(r_54381, null) ? v_54380 : Value(Jmax(0.2, Jmin(num(v_54380), (num(r_54381) - 0.2)))));
}
// meal 33906
Value w8463(const Call& c) { (void)c;     Value t117982 = c[0]; if (t117982.undef()) t117982 = Value(object()); Value o_55001 = t117982; 
return Value(function(w8464, "", 1, {o_55001}, 0));
}
// ends 33973
Value w8476(const Call& c) { (void)c;     Value S37_55028 = c[0]; Value g_55029 = c[1]; 
return listed({Value(({ double t118113 = ({ Value t118112 = get(g_55029, NM(77), SITE(80275)); (num(t118112) - num(get(get(S37_55028, NM(929), SITE(80276)), NM(77), SITE(80277)))); }); (t118113 - (num(get(g_55029, NM(58), SITE(80278))) / 2.0)); })), Value(({ double t118115 = ({ Value t118114 = get(g_55029, NM(77), SITE(80279)); (num(t118114) - num(get(get(S37_55028, NM(929), SITE(80280)), NM(77), SITE(80281)))); }); (t118115 + (num(get(g_55029, NM(58), SITE(80282))) / 2.0)); })), Value((30.0 - num(get(g_55029, NM(854), SITE(80283)))))});
}
// function 35824
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55162 = c[0]; 
Value l_55163 = listed({({ const Value t119085 = S37_55162; ({ const Value t119086[] = {TX(684), TX(12)}; invoke(t119085, NM(920), SITE(80985), t119086, uint32_t(2)); }); }), ({ const Value t119087 = S37_55162; ({ const Value t119088[] = {TX(684), TX(12)}; invoke(t119087, NM(920), SITE(80986), t119088, uint32_t(2)); }); })});
(void)({ const Value t119089 = element(l_55163, 1.0); const Value t119091 = get(t119089, NM(7), SITE(80987)); const double t119092 = (num(t119091) - 1.2); set(t119089, NM(7), Value(t119092), SITE(80988)); t119092; });
(void)(co_await Each{({ const Value t119093 = S37_55162; ({ Arr* t119094 = array(1); spread(t119094, ({ const Value t119095 = l_55163; ({ const Value t119096[] = {Value(function(w8518, "", 2, {S37_55162}, 2))}; invoke(t119095, NM(16), SITE(80989), t119096, uint32_t(1)); }); })); const Value t119094r = invoke(t119093, NM(270), SITE(80990), t119094->a, uint32_t(t119094->n)); keep(t119094); t119094r; }); })});
for (Walk t119097(listed({TX(730), TX(1054), ({ const Value t119098 = S37_55162; ({ const Value t119099[] = {TX(1040), TX(1035)}; invoke(t119098, NM(919), SITE(80991), t119099, uint32_t(2)); }); }), TX(730)})); t119097.next();) { Value p_55166 = t119097.now();
(void)(co_await Each{({ const Value t119100 = S37_55162; ({ Arr* t119101 = array(1); spread(t119101, ({ const Value t119102 = l_55163; ({ const Value t119103[] = {Value(function(w8519, "", 1, {p_55166}, 2))}; invoke(t119102, NM(16), SITE(80992), t119103, uint32_t(1)); }); })); const Value t119101r = invoke(t119100, NM(270), SITE(80993), t119101->a, uint32_t(t119101->n)); keep(t119101); t119101r; }); })});
}
(void)(co_await Each{({ const Value t119104 = S37_55162; ({ Arr* t119105 = array(1); spread(t119105, ({ const Value t119106 = l_55163; ({ const Value t119107[] = {Value(function(w8520, "", 1, {}, 2))}; invoke(t119106, NM(16), SITE(80994), t119107, uint32_t(1)); }); })); const Value t119105r = invoke(t119104, NM(270), SITE(80995), t119105->a, uint32_t(t119105->n)); keep(t119105); t119105r; }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35831
static Sleeper g8521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55169 = c[0]; 
Value a2_55170 = ({ const Value t119115 = S37_55169; ({ const Value t119116[] = {TX(684), TX(687)}; invoke(t119115, NM(920), SITE(81001), t119116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119117 = a2_55170; ({ const Value t119118[] = {get(S37_55169, NM(7), SITE(81002)), get(S37_55169, NM(108), SITE(81003))}; invoke(t119117, NM(918), SITE(81004), t119118, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119119 = a2_55170; ({ const Value t119120[] = {TX(920), ({ const Value t119121 = S37_55169; ({ const Value t119122[] = {Value(4.0), Value(7.0)}; invoke(t119121, NM(115), SITE(81005), t119122, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119119, NM(922), SITE(81006), t119120, uint32_t(3)); }); })});
if (truthy(({ const Value t119123 = S37_55169; ({ const Value t119124[] = {Value(0.12)}; invoke(t119123, NM(221), SITE(81007), t119124, uint32_t(1)); }); }))) {
{
(void)({ const Value t119125 = S37_55169; ({ const Value t119126[] = {TX(791), Value((-18.0)), a2_55170}; invoke(t119125, NM(902), SITE(81008), t119126, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119127 = a2_55170; ({ const Value t119128[] = {TX(791), Value(4.0)}; invoke(t119127, NM(922), SITE(81009), t119128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119129 = a2_55170; ({ const Value t119130[] = {TX(973), Value(5.0)}; invoke(t119129, NM(922), SITE(81010), t119130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119131 = a2_55170; ({ const Value t119132[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119131, NM(922), SITE(81011), t119132, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119133 = a2_55170; ({ const Value t119134[] = {TX(792), Value(2.6)}; invoke(t119133, NM(922), SITE(81012), t119134, uint32_t(2)); }); })});
(void)({ const Value t119135 = S37_55169; ({ const Value t119136[] = {TX(694), get(a2_55170, NM(7), SITE(81013)), get(a2_55170, NM(108), SITE(81014)), Value(1.0)}; invoke(t119135, NM(933), SITE(81015), t119136, uint32_t(4)); }); });
if (truthy(({ const Value t119137 = S37_55169; ({ const Value t119138[] = {Value(0.3)}; invoke(t119137, NM(221), SITE(81016), t119138, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119139 = a2_55170; ({ const Value t119140[] = {Value(9.0)}; invoke(t119139, NM(360), SITE(81017), t119140, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119141 = a2_55170; ({ const Value t119142[] = {get(S37_55169, NM(7), SITE(81018)), get(S37_55169, NM(108), SITE(81019))}; invoke(t119141, NM(918), SITE(81020), t119142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119143 = a2_55170; ({ const Value t119144[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119143, NM(922), SITE(81021), t119144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119145 = a2_55170; ({ const Value t119146[] = {TX(926), Value(2.0)}; invoke(t119145, NM(922), SITE(81022), t119146, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119147 = a2_55170; invoke(t119147, NM(924), SITE(81023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 37321
Value w8610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82104)), NM(929), SITE(82105));
}
// covered 38234
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_55998 = c[0]; Value a2_55999 = c[1]; Value x_56000 = c[2]; Value y_56001 = c[3]; Value m3_56002 = c[4]; Value t_56003 = c[5]; Value line8_56004 = c[6]; 
Value P14_56005 = ({ const Value t122065[] = {K_55998, a2_55999, x_56000, y_56001, m3_56002, line8_56004}; call(G.pen2_1186, undefined, t122065, uint32_t(6)); }); double u_56006 = (truthy(get(a2_55999, NM(204), SITE(83395))) ? 0.75 : 0.22);
(void)({ const Value t122066 = P14_56005; ({ const Value t122067[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6792), ({ const Value t122068 = Value((u_56006 * 0.3)); ({ const Value t122069[] = {Value(3.0)}; invoke(t122068, NM(174), SITE(83396), t122069, uint32_t(1)); }); }), TX(21)})}; invoke(t122066, NM(248), SITE(83397), t122067, uint32_t(5)); }); });
(void)({ const Value t122070 = P14_56005; ({ const Value t122071[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122072[] = {TX(6793)}; call(t_56003, undefined, t122072, uint32_t(1)); })}; invoke(t122070, NM(278), SITE(83398), t122071, uint32_t(2)); }); });
(void)({ const Value t122073 = P14_56005; ({ const Value t122074[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122075[] = {TX(6794)}; call(t_56003, undefined, t122075, uint32_t(1)); }), Value(0.02)}; invoke(t122073, NM(48), SITE(83399), t122074, uint32_t(3)); }); });
(void)({ const Value t122076 = P14_56005; ({ const Value t122077[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122078[] = {TX(6794)}; call(t_56003, undefined, t122078, uint32_t(1)); }), Value(0.02)}; invoke(t122076, NM(48), SITE(83400), t122077, uint32_t(3)); }); });
(void)({ const Value t122079 = P14_56005; ({ const Value t122080[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6795), ({ const Value t122081 = Value(u_56006); ({ const Value t122082[] = {Value(2.0)}; invoke(t122081, NM(174), SITE(83401), t122082, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122079, NM(48), SITE(83402), t122080, uint32_t(3)); }); });
return undefined;
}
// foldtable 38273
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56059 = c[0]; Value a2_56060 = c[1]; Value x_56061 = c[2]; Value y_56062 = c[3]; Value m3_56063 = c[4]; Value t_56064 = c[5]; Value line8_56065 = c[6]; 
Value P14_56066 = ({ const Value t122142[] = {K_56059, a2_56060, x_56061, y_56062, m3_56063, line8_56065}; call(G.pen2_1186, undefined, t122142, uint32_t(6)); });
(void)({ const Value t122143 = P14_56066; ({ const Value t122144[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122145[] = {TX(6805)}; call(t_56064, undefined, t122145, uint32_t(1)); })}; invoke(t122143, NM(82), SITE(83430), t122144, uint32_t(5)); }); });
(void)({ const Value t122146 = P14_56066; ({ const Value t122147[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122148[] = {TX(394)}; call(t_56064, undefined, t122148, uint32_t(1)); })}; invoke(t122146, NM(48), SITE(83431), t122147, uint32_t(2)); }); });
(void)({ const Value t122149 = P14_56066; ({ const Value t122150[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122151[] = {TX(394)}; call(t_56064, undefined, t122151, uint32_t(1)); })}; invoke(t122149, NM(48), SITE(83432), t122150, uint32_t(2)); }); });
for (Walk t122152(listed({listed({Value((-0.3)), TX(6803), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122152.next();) { const Value t122153 = listOf(t122152.now()); Value u_56067 = element(t122153, 0.0); Value q2_56068 = element(t122153, 1.0); Value h4_56069 = element(t122153, 2.0);
(void)({ const Value t122154 = P14_56066; ({ const Value t122155[] = {u_56067, Value(0.7), Value(0.11), h4_56069, ({ const Value t122156[] = {q2_56068}; call(t_56064, undefined, t122156, uint32_t(1)); })}; invoke(t122154, NM(82), SITE(83433), t122155, uint32_t(5)); }); });
}
return undefined;
}
// guitarcase 38325
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56171 = c[0]; Value a2_56172 = c[1]; Value x_56173 = c[2]; Value y_56174 = c[3]; Value m3_56175 = c[4]; Value t_56176 = c[5]; Value line8_56177 = c[6]; 
Value P14_56178 = ({ const Value t122241[] = {K_56171, a2_56172, x_56173, y_56174, m3_56175, line8_56177}; call(G.pen2_1186, undefined, t122241, uint32_t(6)); });
(void)({ const Value t122242 = P14_56178; ({ const Value t122243[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122244[] = {TX(75)}; call(t_56176, undefined, t122244, uint32_t(1)); })}; invoke(t122242, NM(278), SITE(83467), t122243, uint32_t(2)); }); });
if (truthy(get(a2_56172, NM(2831), SITE(83468)))) {
{ double i_56179 = 0.0;
for (; ({ double t122247 = i_56179; less(Value(t122247), ({ const Value t122246[] = {Value(5.0), get(a2_56172, NM(2831), SITE(83469))}; call(G.min8_1162, undefined, t122246, uint32_t(2)); }), 0); }); (i_56179 = (i_56179 + 1.0))) {
(void)({ const Value t122248 = P14_56178; ({ const Value t122249[] = {Value(((-0.3) + (i_56179 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122250[] = {TX(319)}; call(t_56176, undefined, t122250, uint32_t(1)); }), Value(false)}; invoke(t122248, NM(231), SITE(83470), t122249, uint32_t(5)); }); });
} }
}
return undefined;
}
// dust 38476
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56338 = c[0]; Value a2_56339 = c[1]; Value x_56340 = c[2]; Value y_56341 = c[3]; Value m3_56342 = c[4]; Value t_56343 = c[5]; 
Value P14_56344 = ({ const Value t122520[] = {K_56338, a2_56339, x_56340, y_56341, m3_56342}; call(G.pen2_1186, undefined, t122520, uint32_t(5)); }); double al_56345 = (1.0 - num(({ const Value t122521[] = {Value(({ Value t122523 = get(a2_56339, NM(122), SITE(83607)); (num(t122523) / num(({ const Value t122522 = get(a2_56339, NM(479), SITE(83608)); truthy(t122522) ? t122522 : Value(1.6); }))); }))}; call(G.clamp6_1168, undefined, t122521, uint32_t(1)); })));
(void)({ const Value t122524 = get(K_56338, NM(128), SITE(83609)); invoke(t122524, NM(31), SITE(83610), nullptr, uint32_t(0)); });
{ double i_56346 = 0.0;
for (; (i_56346 < 7.0); (i_56346 = (i_56346 + 1.0))) {
{
(void)({ const double t122526 = (0.34 * al_56345); set(get(K_56338, NM(128), SITE(83611)), NM(45), Value(t122526), SITE(83612)); t122526; });
(void)({ const Value t122527 = P14_56344; ({ const Value t122528[] = {Value(({ double t122531 = ({ double t122529 = ((i_56346 - 3.0) * 0.22); (t122529 * (1.0 + (num(get(a2_56339, NM(122), SITE(83613))) * 0.5))); }); (t122531 + (0.06 * std::sin(({ double t122530 = (num(get(K_56338, NM(123), SITE(83614))) * 20.0); (t122530 + i_56346); })))); })), Value(({ double t122532 = (0.16 + (0.12 * Jmod(i_56346, 3.0))); (t122532 + (num(get(a2_56339, NM(122), SITE(83615))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56339, NM(122), SITE(83616)))))), ({ const Value t122533[] = {TX(6818)}; call(t_56343, undefined, t122533, uint32_t(1)); }), Value(false)}; invoke(t122527, NM(231), SITE(83617), t122528, uint32_t(5)); }); });
}
} }
(void)({ const Value t122534 = get(K_56338, NM(128), SITE(83618)); invoke(t122534, NM(38), SITE(83619), nullptr, uint32_t(0)); });
return undefined;
}
// propeller 38803
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56522 = c[0]; Value x_56523 = c[1]; Value y_56524 = c[2]; Value m3_56525 = c[3]; Value d_56526 = c[4]; Value o_56527 = c[5]; 
double k_56528 = Jmax(num(m3_56525), 0.8);
(void)({ const Value t122968 = c2_56522; invoke(t122968, NM(31), SITE(83975), nullptr, uint32_t(0)); });
(void)({ const Value t122969 = c2_56522; ({ const Value t122970[] = {x_56523, y_56524}; invoke(t122969, NM(180), SITE(83976), t122970, uint32_t(2)); }); });
(void)({ const Value t122971 = c2_56522; ({ const Value t122972[] = {Value((num(d_56526) * k_56528)), Value(k_56528)}; invoke(t122971, NM(155), SITE(83977), t122972, uint32_t(2)); }); });
(void)({ const Value t122973 = get(o_56527, NM(239), SITE(83978)); set(c2_56522, NM(158), t122973, SITE(83979)); t122973; });
(void)({ const double t122974 = (0.7 / k_56528); set(c2_56522, NM(162), Value(t122974), SITE(83980)); t122974; });
(void)({ const Value t122975 = get(o_56527, NM(239), SITE(83981)); set(c2_56522, NM(25), t122975, SITE(83982)); t122975; });
(void)({ const Value t122976 = c2_56522; invoke(t122976, NM(159), SITE(83983), nullptr, uint32_t(0)); });
for (Walk t122977(listed({Value(2.5), Value(0.4)})); t122977.next();) { Value e_56529 = t122977.now();
{
(void)({ const Value t122978 = c2_56522; ({ const Value t122979[] = {add(e_56529, Value(0.28)), Value(1.25)}; invoke(t122978, NM(166), SITE(83984), t122979, uint32_t(2)); }); });
(void)({ const Value t122980 = c2_56522; ({ const Value t122981[] = {e_56529, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1192)}; invoke(t122980, NM(175), SITE(83985), t122981, uint32_t(5)); }); });
}
}
(void)({ const Value t122982 = c2_56522; invoke(t122982, NM(161), SITE(83986), nullptr, uint32_t(0)); });
(void)({ const Value t122983 = c2_56522; invoke(t122983, NM(159), SITE(83987), nullptr, uint32_t(0)); });
(void)({ const Value t122984 = c2_56522; ({ const Value t122985[] = {Value(2.5), Value(0.5)}; invoke(t122984, NM(166), SITE(83988), t122985, uint32_t(2)); }); });
(void)({ const Value t122986 = c2_56522; ({ const Value t122987[] = {Value(2.5), Value(1.2)}; invoke(t122986, NM(165), SITE(83989), t122987, uint32_t(2)); }); });
(void)({ const Value t122988 = c2_56522; ({ const Value t122989[] = {Value(0.8), Value(0.5)}; invoke(t122988, NM(166), SITE(83990), t122989, uint32_t(2)); }); });
(void)({ const Value t122990 = c2_56522; ({ const Value t122991[] = {Value(0.4), Value(1.2)}; invoke(t122990, NM(165), SITE(83991), t122991, uint32_t(2)); }); });
(void)({ const Value t122992 = c2_56522; invoke(t122992, NM(163), SITE(83992), nullptr, uint32_t(0)); });
(void)({ const Value t122995 = ({ const Value t122993 = o_56527; ({ const Value t122994[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122993, NM(173), SITE(83993), t122994, uint32_t(1)); }); }); set(c2_56522, NM(25), t122995, SITE(83994)); t122995; });
(void)({ const Value t122996 = c2_56522; invoke(t122996, NM(159), SITE(83995), nullptr, uint32_t(0)); });
(void)({ const Value t122997 = c2_56522; ({ const Value t122998[] = {Value(3.3), Value(0.3)}; invoke(t122997, NM(166), SITE(83996), t122998, uint32_t(2)); }); });
(void)({ const Value t122999 = c2_56522; ({ const Value t123000[] = {Value(3.4), Value((-0.35))}; invoke(t122999, NM(165), SITE(83997), t123000, uint32_t(2)); }); });
(void)({ const Value t123001 = c2_56522; ({ const Value t123002[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t123001, NM(212), SITE(83998), t123002, uint32_t(4)); }); });
(void)({ const Value t123003 = c2_56522; ({ const Value t123004[] = {Value(1.3), Value((-1.2))}; invoke(t123003, NM(165), SITE(83999), t123004, uint32_t(2)); }); });
(void)({ const Value t123005 = c2_56522; ({ const Value t123006[] = {Value((-0.6)), Value((-1.2))}; invoke(t123005, NM(165), SITE(84000), t123006, uint32_t(2)); }); });
(void)({ const Value t123007 = c2_56522; ({ const Value t123008[] = {Value((-3.4)), Value((-0.45))}; invoke(t123007, NM(165), SITE(84001), t123008, uint32_t(2)); }); });
(void)({ const Value t123009 = c2_56522; ({ const Value t123010[] = {Value((-4.3)), Value((-1.75))}; invoke(t123009, NM(165), SITE(84002), t123010, uint32_t(2)); }); });
(void)({ const Value t123011 = c2_56522; ({ const Value t123012[] = {Value((-4.75)), Value((-1.75))}; invoke(t123011, NM(165), SITE(84003), t123012, uint32_t(2)); }); });
(void)({ const Value t123013 = c2_56522; ({ const Value t123014[] = {Value((-4.4)), Value((-0.05))}; invoke(t123013, NM(165), SITE(84004), t123014, uint32_t(2)); }); });
(void)({ const Value t123015 = c2_56522; ({ const Value t123016[] = {Value((-1.0)), Value(0.6)}; invoke(t123015, NM(165), SITE(84005), t123016, uint32_t(2)); }); });
(void)({ const Value t123017 = c2_56522; ({ const Value t123018[] = {Value(2.4), Value(0.6)}; invoke(t123017, NM(165), SITE(84006), t123018, uint32_t(2)); }); });
(void)({ const Value t123019 = c2_56522; invoke(t123019, NM(164), SITE(84007), nullptr, uint32_t(0)); });
(void)({ const Value t123020 = c2_56522; invoke(t123020, NM(161), SITE(84008), nullptr, uint32_t(0)); });
(void)({ const Value t123021 = c2_56522; invoke(t123021, NM(163), SITE(84009), nullptr, uint32_t(0)); });
(void)({ const Value t123024 = ({ const Value t123022 = o_56527; ({ const Value t123023[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t123022, NM(173), SITE(84010), t123023, uint32_t(1)); }); }); set(c2_56522, NM(25), t123024, SITE(84011)); t123024; });
(void)({ const Value t123025 = c2_56522; invoke(t123025, NM(159), SITE(84012), nullptr, uint32_t(0)); });
(void)({ const Value t123026 = c2_56522; ({ const Value t123027[] = {Value(1.7), Value((-0.5))}; invoke(t123026, NM(166), SITE(84013), t123027, uint32_t(2)); }); });
(void)({ const Value t123028 = c2_56522; ({ const Value t123029[] = {Value(1.2), Value((-1.05))}; invoke(t123028, NM(165), SITE(84014), t123029, uint32_t(2)); }); });
(void)({ const Value t123030 = c2_56522; ({ const Value t123031[] = {Value((-0.7)), Value((-1.05))}; invoke(t123030, NM(165), SITE(84015), t123031, uint32_t(2)); }); });
(void)({ const Value t123032 = c2_56522; ({ const Value t123033[] = {Value((-1.0)), Value((-0.5))}; invoke(t123032, NM(165), SITE(84016), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = c2_56522; invoke(t123034, NM(164), SITE(84017), nullptr, uint32_t(0)); });
(void)({ const Value t123035 = c2_56522; invoke(t123035, NM(161), SITE(84018), nullptr, uint32_t(0)); });
(void)({ const Value t123038 = ({ const Value t123036 = o_56527; ({ const Value t123037[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t123036, NM(173), SITE(84019), t123037, uint32_t(1)); }); }); set(c2_56522, NM(25), t123038, SITE(84020)); t123038; });
(void)({ const Value t123039 = c2_56522; ({ const Value t123040[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t123039, NM(44), SITE(84021), t123040, uint32_t(4)); }); });
(void)({ const Value t123041 = c2_56522; ({ const Value t123042[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t123041, NM(44), SITE(84022), t123042, uint32_t(4)); }); });
(void)({ const double t123043 = 0.5; set(c2_56522, NM(45), Value(t123043), SITE(84023)); t123043; });
(void)({ const Value t123044 = c2_56522; invoke(t123044, NM(159), SITE(84024), nullptr, uint32_t(0)); });
(void)({ const Value t123045 = c2_56522; ({ const Value t123046[] = {Value(3.5), Value((-1.0))}; invoke(t123045, NM(166), SITE(84025), t123046, uint32_t(2)); }); });
(void)({ const Value t123047 = c2_56522; ({ const Value t123048[] = {Value(3.5), Value(1.0)}; invoke(t123047, NM(165), SITE(84026), t123048, uint32_t(2)); }); });
(void)({ const Value t123049 = c2_56522; invoke(t123049, NM(163), SITE(84027), nullptr, uint32_t(0)); });
(void)({ const double t123050 = 1.0; set(c2_56522, NM(45), Value(t123050), SITE(84028)); t123050; });
(void)({ const Value t123051 = c2_56522; invoke(t123051, NM(38), SITE(84029), nullptr, uint32_t(0)); });
if (less(get(o_56527, NM(203), SITE(84030)), Value(0.1), 1)) {
(void)({ const Value t123052[] = {c2_56522, x_56523, y_56524, o_56527}; call(G.blink_1195, undefined, t123052, uint32_t(4)); });
}
return undefined;
}
// ready3 39344
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56592 = c[0]; 
if (truthy(get(q2_56592, NM(1215), SITE(84191)))) {
return q2_56592;
}
if (equal(Value(kindOf(get(q2_56592, NM(787), SITE(84192)))), TX(100))) {
(void)({ const Value t123330 = ({ const Value t123328 = ({ const Value t123326 = ({ const Value t123324 = get(q2_56592, NM(787), SITE(84193)); ({ const Value t123325[] = {regex(TX(6826), "g")}; invoke(t123324, NM(1045), SITE(84194), t123325, uint32_t(1)); }); }); ({ const Value t123327[] = {Value(0.0), Value(2.0)}; invoke(t123326, NM(211), SITE(84195), t123327, uint32_t(2)); }); }); ({ const Value t123329[] = {global(NM(1043), SITE(84196))}; invoke(t123328, NM(16), SITE(84197), t123329, uint32_t(1)); }); }); set(q2_56592, NM(1004), t123330, SITE(84198)); t123330; });
}
for (Walk t123331(listed({TX(572), TX(522), TX(6827), TX(6828), TX(315), TX(6699), TX(6829), TX(6830), TX(6831), TX(1755), TX(6832), TX(6833)})); t123331.next();) { Value k_56593 = t123331.now();
if (equal(Value(kindOf(element(q2_56592, k_56593))), TX(100))) {
(void)({ const Value t123333 = ({ const Value t123332[] = {element(q2_56592, k_56593)}; call(G.P9_1198, undefined, t123332, uint32_t(1)); }); put(q2_56592, k_56593, t123333); t123333; });
}
}
if (truthy(get(q2_56592, NM(780), SITE(84199)))) {
(void)({ const Value t123335 = listed({({ const Value t123334[] = {element(get(q2_56592, NM(780), SITE(84200)), 0.0)}; call(G.P9_1198, undefined, t123334, uint32_t(1)); }), element(get(q2_56592, NM(780), SITE(84201)), 1.0)}); set(q2_56592, NM(780), t123335, SITE(84202)); t123335; });
}
if (truthy(get(q2_56592, NM(1012), SITE(84203)))) {
(void)({ const Value t123338 = ({ const Value t123336 = get(q2_56592, NM(1012), SITE(84204)); ({ const Value t123337[] = {Value(function(w8849, "", 1, {}, 2))}; invoke(t123336, NM(16), SITE(84205), t123337, uint32_t(1)); }); }); set(q2_56592, NM(1012), t123338, SITE(84206)); t123338; });
}
(void)({ const bool t123339 = true; set(q2_56592, NM(1215), Value(t123339), SITE(84207)); t123339; });
return q2_56592;
}
// function 41353
Value w8908(const Call& c) { (void)c;   const Value r_56878 = c.fn->held_()[0];   
return listed({Value((num(call(r_56878, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56878, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56878, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56878, undefined, nullptr, uint32_t(0)))});
}
// function 41504
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     const Value t124037 = listOf(c[0]); Value n3_56976 = element(t124037, 0.0); Value c2_56977 = element(t124037, 1.0); 
return made(SHAPE(1491), {n3_56976, c2_56977, G.SILVER_1248, TX(6847)});
}
// kitOf3 44525
Value w8950(const Call& c) { (void)c;     Value L3_57074 = c[0]; Value ax2_57075 = c[1]; 
return ({ const Value t124257 = L3_57074; !truthy(t124257) ? t124257 : ({ const Value t124255 = ({ const Value t124253 = Value(array()); ({ const Value t124254[] = {L3_57074}; invoke(t124253, NM(386), SITE(84839), t124254, uint32_t(1)); }); }); ({ const Value t124256[] = {Value(function(w8951, "", 1, {ax2_57075}, 2))}; invoke(t124255, NM(16), SITE(84840), t124256, uint32_t(1)); }); }); });
}
// dress 44794
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value i_57209 = c[0]; Value coat3_57210 = c[1]; 
Value A3_57211 = element(G.ART_1315, i_57209); Value c2_57212 = (equal(element(({ const Value t124581 = coat3_57210; truthy(t124581) ? t124581 : TX(2); }), 0.0), TX(1341)) ? coat3_57210 : TX(544)); double n3_57213 = ({ double t124582 = (num(i_57209) * 7.0); Jmod(t124582, num(lengthOf(G.SUITS_1331, SITE(85041)))); }); Value s2_57214 = ({ const Value t124587 = ({ const Value t124585 = ({ const Value t124583 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124584[] = {Value(function(w9008, "", 1, {Value(n3_57213)}, 2))}; invoke(t124583, NM(16), SITE(85042), t124584, uint32_t(1)); }); }); ({ const Value t124586[] = {Value(function(w9009, "", 1, {c2_57212}, 2))}; invoke(t124585, NM(355), SITE(85043), t124586, uint32_t(1)); }); }); truthy(t124587) ? t124587 : element(G.SUITS_1331, 2.0); });
return ({ Obj* t124588 = object(2); copyInto(t124588, (truthy(({ Value t124590; t124590 = ({ const Value t124591 = A3_57211; if (t124591.none()) goto L124589; get(t124591, NM(1785), SITE(85044)); }); L124589: t124590; })) ? made(SHAPE(1501), {G.SUIT_1307, TX(6923), TX(1445)}) : made(SHAPE(1502), {element(s2_57214, 0.0), element(s2_57214, 1.0)}))); copyInto(t124588, (truthy(({ Value t124593; t124593 = ({ const Value t124594 = A3_57211; if (t124594.none()) goto L124592; get(t124594, NM(143), SITE(85046)); }); L124592: t124593; })) ? made(SHAPE(1503), {get(A3_57211, NM(143), SITE(85045))}) : Value(0.0))); Value{t124588}; });
}
// function 46313
Value w9117(const Call& c) { (void)c;   const double x_57308 = num(c.fn->held_()[0]);  Value t_57326 = c[0]; 
return Value((less(Value(x_57308), get(t_57326, NM(77), SITE(85162)), 1) && less(Value(x_57308), get(t_57326, NM(75), SITE(85163)), 0)));
}
// function 47079
Value w9221(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57925 = num(c.fn->held_()[0]); const Value W8_57920 = c.fn->held_()[1]; const Value s2_57924 = c.fn->held_()[2]; const Value ph_57922 = c.fn->held_()[3]; const Value bow4_57926 = c.fn->held_()[4]; const Value tilt2_57927 = c.fn->held_()[5]; const Value steps3_57928 = c.fn->held_()[6];  Value x_57929 = c[0]; Value y_57930 = c[1]; 
double u_57931 = ({ double t125811 = (num(x_57929) - mid5_57925); (t125811 / (num(W8_57920) * 0.5)); }); Value m3_57932 = ({ const Value t125812[] = {add(Value((num(x_57929) * 0.22)), s2_57924), Value(({ double t125813 = (num(y_57930) * 0.3); (t125813 + (num(ph_57922) * 0.01)); }))}; call(G.fb_1378, undefined, t125812, uint32_t(2)); }); Value n3_57933 = ({ const Value t125814[] = {({ Value t125815 = add(Value((num(x_57929) * 0.9)), s2_57924); add(t125815, Value((0.2 * num(m3_57932)))); }), Value((num(y_57930) * 1.1))}; call(G.fb_1378, undefined, t125814, uint32_t(2)); }); Value f3_57934 = ({ const Value t125816[] = {Value(({ double t125817 = (num(x_57929) * 2.6); (t125817 + (0.3 * num(n3_57933))); })), add(Value((num(y_57930) * 2.2)), s2_57924)}; call(G.fb_1378, undefined, t125816, uint32_t(2)); }); Value e_57935 = ({ const Value t125818[] = {Value((num(x_57929) * 6.5)), add(Value((num(y_57930) * 4.0)), s2_57924)}; call(G.fb_1378, undefined, t125818, uint32_t(2)); }); double base10_57936 = ({ double t125820 = ({ double t125819 = (0.44 - (num(bow4_57926) * Jpow(std::fabs(u_57931), 1.7))); (t125819 + (num(tilt2_57927) * u_57931)); }); (t125820 + (0.05 * num(m3_57932))); }); double rag_57937 = ({ double t125825 = ({ double t125822 = ({ double t125821 = (0.044 * num(n3_57933)); (t125821 + (0.04 * num(f3_57934))); }); (t125822 + (0.008 * num(e_57935))); }); (t125825 * (1.0 + (1.1 * num(({ const Value t125823[] = {Value((0.5 + (1.6 * num(({ const Value t125824[] = {add(Value((num(x_57929) * 0.35)), s2_57924), Value(3.3)}; call(G.fb_1378, undefined, t125824, uint32_t(2)); })))))}; call(G.clamp4_222, undefined, t125823, uint32_t(1)); }))))); }); double d_57938 = ((num(y_57930) - base10_57936) - rag_57937); Value t_57939 = ({ const Value t125826[] = {Value(((num(y_57930) - base10_57936) / Jmax(0.1, (0.92 - base10_57936))))}; call(G.clamp4_222, undefined, t125826, uint32_t(1)); }); double w_57940 = ({ double t125828 = ({ double t125827 = (((num(steps3_57928) * M_PI) * 2.0) * Jpow(num(t_57939), 0.8)); (t125827 + (1.8 * num(m3_57932))); }); (t125828 + (0.8 * num(n3_57933))); }); double step4_57941 = (0.5 + (0.5 * std::sin(w_57940)));
(void)(G.A_1380 = Value((({ Value t125832 = ({ const Value t125829[] = {Value(d_57938), Value((-0.03)), Value(0.06)}; call(G.ease_225, undefined, t125829, uint32_t(3)); }); (num(t125832) * (1.0 - num(({ const Value t125830[] = {({ Value t125831 = add(y_57930, Value((0.1 * num(m3_57932)))); add(t125831, Value((0.05 * num(n3_57933)))); }), Value(0.62), Value(0.98)}; call(G.ease_225, undefined, t125830, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57941)))));
(void)(G.A_1380 = Value(({ Value t125838 = G.A_1380; Jmax(num(t125838), ({ double t125837 = ({ double t125835 = (0.3 * num(({ const Value t125833[] = {Value(d_57938), Value((-0.16)), Value(0.02)}; call(G.ease_225, undefined, t125833, uint32_t(3)); }))); (t125835 * num(({ const Value t125834[] = {Value((0.4 + (1.6 * num(f3_57934))))}; call(G.clamp4_222, undefined, t125834, uint32_t(1)); }))); }); (t125837 * (1.0 - num(({ const Value t125836[] = {y_57930, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t125836, uint32_t(3)); })))); })); })));
(void)(G.H2_1381 = Value(({ double t125840 = ({ double t125839 = ((0.055 * step4_57941) * (1.0 - (0.5 * num(t_57939)))); (t125839 + (0.02 * num(n3_57933))); }); (t125840 + (0.012 * num(f3_57934))); })));
(void)(G.O_1382 = ({ const Value t125841[] = {Value(({ double t125845 = (({ double t125844 = (1.05 - (0.8 * num(({ const Value t125842[] = {t_57939, Value(0.06), Value(0.4)}; call(G.ease_225, undefined, t125842, uint32_t(3)); })))); (t125844 + (0.5 * num(({ const Value t125843[] = {t_57939, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t125843, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57941))); (t125845 + (0.12 * num(n3_57933))); }))}; call(G.clamp4_222, undefined, t125841, uint32_t(1)); }));
return undefined;
}
// function 47291
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58245 = num(c.fn->held_()[0]); const double sa_58246 = num(c.fn->held_()[1]); const Value s0_58247 = c.fn->held_()[2]; const Value s1_58248 = c.fn->held_()[3]; const Value ph_58241 = c.fn->held_()[4]; const Value torn_58249 = c.fn->held_()[5]; const Value p_58243 = c.fn->held_()[6]; const Value gap3_58250 = c.fn->held_()[7];  Value U2_58251 = c[0]; Value Z6_58252 = c[1]; Value lod_58253 = c[2]; 
double x_58254 = ({ double t126183 = (num(U2_58251) * ca_58245); (t126183 + (num(Z6_58252) * sa_58246)); }); double y_58255 = ({ double t126184 = ((-num(U2_58251)) * sa_58246); (t126184 + (num(Z6_58252) * ca_58245)); }); Value m3_58256 = ({ const Value t126185[] = {add(Value((x_58254 * 0.05)), s0_58247), ({ Value t126186 = add(Value((y_58255 * 0.05)), s1_58248); add(t126186, Value((num(ph_58241) * 0.005))); })}; call(G.fb_1378, undefined, t126185, uint32_t(2)); }); double w_58257 = (0.1 * num(m3_58256)); Value n3_58258 = ({ const Value t126187[] = {add(add(Value(((x_58254 * 0.125) * num(torn_58249))), s1_58248), Value(w_58257)), Value(((y_58255 * 0.135) + w_58257))}; call(G.fb_1378, undefined, t126187, uint32_t(2)); }); Value g_58259 = ({ const Value t126188[] = {({ Value t126189 = add(add(Value((x_58254 * 0.15)), s0_58247), Value((0.5 * w_58257))); add(t126189, Value((0.06 * num(n3_58258)))); }), ({ Value t126190 = add(Value((y_58255 * 0.17)), s1_58248); add(t126190, Value((0.06 * num(n3_58258)))); })}; call(G.wo_1379, undefined, t126188, uint32_t(2)); }); Value g2_58260 = ({ const Value t126191[] = {({ Value t126192 = add(Value((x_58254 * 0.36)), s1_58248); add(t126192, Value((0.05 * num(n3_58258)))); }), ({ Value t126193 = add(Value((y_58255 * 0.4)), s0_58247); add(t126193, Value((0.05 * num(n3_58258)))); })}; call(G.wo_1379, undefined, t126191, uint32_t(2)); }); Value f3_58261 = ({ const Value t126194[] = {Value(((x_58254 * 0.44) + (0.12 * num(n3_58258)))), add(Value((y_58255 * 0.52)), s0_58247)}; call(G.fb_1378, undefined, t126194, uint32_t(2)); }); Value e_58262 = ({ const Value t126195[] = {add(Value((x_58254 * 1.25)), s1_58248), Value((y_58255 * 1.5))}; call(G.fb_1378, undefined, t126195, uint32_t(2)); }); double d_58263 = ({ double t126204 = ({ double t126202 = ({ double t126196 = (truthy(get(p_58243, NM(568), SITE(85470))) ? 0.66 : 0.56); (t126196 + (1.15 * num(m3_58256))); }); (t126202 + ({ double t126201 = ({ double t126199 = ({ double t126197 = (0.66 * num(n3_58258)); (t126197 + (0.72 * (num(g_58259) - 0.52))); }); (t126199 + ({ double t126198 = (0.26 * num(lod_58253)); (t126198 * (num(g2_58260) - 0.5)); })); }); (t126201 * num(({ const Value t126200[] = {Value(0.45), Value(1.0), lod_58253}; call(G.mix3_223, undefined, t126200, uint32_t(3)); }))); })); }); (t126204 + ((({ double t126203 = (0.22 * num(f3_58261)); (t126203 + ((0.09 * num(e_58262)) * num(lod_58253))); }) * num(lod_58253)) * num(lod_58253))); });
Value k_58264 = Value(1.0);
if (truthy(get(p_58243, NM(568), SITE(85471)))) {
{
double t_58265 = (1.0 / num(Z6_58252));
(void)(k_58264 = ({ const Value t126205[] = {Value(({ double t126210 = ({ double t126208 = ({ double t126207 = (t_58265 - num(get(p_58243, NM(568), SITE(85472)))); (t126207 - (0.06 * num(({ const Value t126206[] = {Value((((num(U2_58251) * t_58265) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1378, undefined, t126206, uint32_t(2)); })))); }); (t126208 - (0.016 * num(n3_58258))); }); (t126210 - (({ double t126209 = (0.02 * num(f3_58261)); (t126209 + (0.012 * num(e_58262))); }) * num(lod_58253))); })), Value((-0.006)), Value(0.034)}; call(G.ease_225, undefined, t126205, uint32_t(3)); }));
}
}
(void)(G.A_1380 = Value(({ Value t126215 = ({ const Value t126211[] = {Value(({ Value t126214 = ({ const Value t126212[] = {Value(d_58263), Value((num(gap3_58250) - 0.16)), add(gap3_58250, Value(0.34))}; call(G.ease_225, undefined, t126212, uint32_t(3)); }); (num(t126214) * (0.6 + (0.4 * num(({ const Value t126213[] = {Value(d_58263), Value(0.15), Value(0.62)}; call(G.ease_225, undefined, t126213, uint32_t(3)); }))))); }))}; call(G.clamp4_222, undefined, t126211, uint32_t(1)); }); (num(t126215) * num(k_58264)); })));
(void)(G.H2_1381 = Value(((0.16 * d_58263) * num(lod_58253))));
(void)(G.O_1382 = ({ const Value t126216[] = {({ Value t126218 = ({ const Value t126217[] = {Value(d_58263), Value(0.1), Value(0.92)}; call(G.ease_225, undefined, t126217, uint32_t(3)); }); add(t126218, Value(((0.1 * num(f3_58261)) * num(lod_58253)))); })}; call(G.clamp4_222, undefined, t126216, uint32_t(1)); }));
return undefined;
}
// garden 49564
Value w9376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58890 = c[0]; Value y_58891 = c[1]; Value x_58892 = c[2]; Value m3_58893 = c[3]; 
const Value t128311 = K_58890; needObject(t128311); Value c2_58894 = get(t128311, NM(128), SITE(87365)); Value here3_58895 = get(t128311, NM(120), SITE(87366)); Value L3_58896 = get(t128311, NM(171), SITE(87367)); Value time_58897 = get(t128311, NM(123), SITE(87368)); Value q2_58898 = ({ const Value t128314 = get(self, NM(554), SITE(87369)); truthy(t128314) ? t128314 : ({ const Value t128312 = self; ({ const Value t128313[] = {here3_58895}; invoke(t128312, NM(520), SITE(87370), t128313, uint32_t(1)); }); }); }); Value P14_58899 = Value(function(w9377, "P14", 2, {K_58890, y_58891, self}, 2)); Value at14_58900 = Value(function(w9378, "at14", 1, {K_58890, y_58891, self}, 2)); Value h4_58901 = get(y_58891, NM(182), SITE(87371)); Value st4_58902 = get(q2_58898, NM(121), SITE(87372)); bool west_58903 = equal(get(y_58891, NM(221), SITE(87373)), TX(1350)); bool plain11_58904 = (!equal(get(y_58891, NM(221), SITE(87374)), TX(35)) && !west_58903); double blow3_58905 = ({ double t128316 = (less(get(here3_58895, NM(273), SITE(87375)), Value(0.0), 1) ? (-1.0) : 1.0); (t128316 * num(({ const Value t128315[] = {Value((std::fabs(num(get(here3_58895, NM(273), SITE(87376)))) / 14.0))}; call(G.clamp4_222, undefined, t128315, uint32_t(1)); }))); });
(void)({ const Value t128318 = ({ const Value t128317 = TX(82); set(c2_58894, NM(157), t128317, SITE(87377)); t128317; }); set(c2_58894, NM(156), t128318, SITE(87378)); t128318; });
(void)({ const Value t128319 = get(K_58890, NM(239), SITE(87379)); set(c2_58894, NM(158), t128319, SITE(87380)); t128319; });
Value wh_58908 = ({ const Value t128320[] = {get(here3_58895, NM(847), SITE(87381)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128320, uint32_t(3)); }); bool white2_58909 = less(wh_58908, Value(0.02), 1); Value snow2_58910 = ({ const Value t128321[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58908}; call(P14_58899, undefined, t128321, uint32_t(2)); });
if (!plain11_58904) {
(void)f9379(Value((west_58903 ? (-7.0) : (-5.6))), Value(function(w9381, "", 0, {P14_58899, Value(west_58903), h4_58901, c2_58894, Value(white2_58909), snow2_58910, L3_58896, K_58890}, 2)), undefined, c2_58894, x_58892, m3_58893, at14_58900);
}
(void)f9379(Value(0.0), Value(function(w9382, "", 0, {c2_58894, Value(blow3_58905), wh_58908, q2_58898, L3_58896, h4_58901, time_58897, P14_58899, K_58890, st4_58902, self}, 2)), undefined, c2_58894, x_58892, m3_58893, at14_58900);
if (plain11_58904) {
return undefined;
}
Value fallen_58911 = ({ const Value t128322[] = {st4_58902, Value(0.26), Value(0.4)}; call(G.ease_225, undefined, t128322, uint32_t(3)); }); double side7_58912 = ((blow3_58905 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128323(listed({Value(5.2), Value(7.4)})); t128323.next();) { Value X_58932 = t128323.now();
(void)({ Value t128325 = Value(function(w9383, "", 0, {st4_58902, h4_58901, X_58932, c2_58894, Value(side7_58912), P14_58899, self}, 2)); f9379(X_58932, t128325, Value(({ double t128324 = (1.0 - num(wh_58908)); (t128324 * f9380(0.55, 0.62, undefined, st4_58902)); })), c2_58894, x_58892, m3_58893, at14_58900); });
}
}
(void)f9379(Value(6.3), Value(function(w9384, "", 0, {P14_58899, c2_58894, Value(side7_58912), fallen_58911, st4_58902, Value(white2_58909), snow2_58910}, 2)), undefined, c2_58894, x_58892, m3_58893, at14_58900);
(void)({ Value t128328 = Value(function(w9385, "", 0, {c2_58894, here3_58895, L3_58896, st4_58902, P14_58899, h4_58901}, 2)); f9379(Value(6.3), t128328, Value(({ double t128327 = ({ double t128326 = (1.0 - num(wh_58908)); (t128326 * f9380(0.26, 0.34, undefined, st4_58902)); }); (t128327 * f9380(0.35, 0.6, get(q2_58898, NM(103), SITE(87382)), st4_58902)); })), c2_58894, x_58892, m3_58893, at14_58900); });
(void)f9379(Value(3.8), Value(function(w9386, "", 0, {Value(west_58903), c2_58894, Value(blow3_58905), time_58897, P14_58899, here3_58895, self}, 2)), undefined, c2_58894, x_58892, m3_58893, at14_58900);
(void)({ Value t128329 = Value(function(w9387, "", 0, {c2_58894, Value(side7_58912), st4_58902, P14_58899, Value(white2_58909), snow2_58910, self}, 2)); f9379(Value((west_58903 ? (-11.2) : (-8.1))), t128329, Value(f9380(0.44, 0.5, undefined, st4_58902)), c2_58894, x_58892, m3_58893, at14_58900); });
if (less(({ const Value t128330[] = {Value(5.0)}; call(h4_58901, undefined, t128330, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128331 = Value(function(w9388, "", 0, {c2_58894, Value(side7_58912), st4_58902, time_58897, P14_58899, snow2_58910}, 2)); f9379(Value(11.0), t128331, Value(f9380(0.5, 0.56, undefined, st4_58902)), c2_58894, x_58892, m3_58893, at14_58900); });
}
if (less(({ const Value t128332[] = {Value(6.0)}; call(h4_58901, undefined, t128332, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128334 = Value(function(w9389, "", 0, {c2_58894, P14_58899, h4_58901, self}, 2)); f9379(Value(9.4), t128334, ({ const Value t128333[] = {get(here3_58895, NM(2895), SITE(87383)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128333, uint32_t(3)); }), c2_58894, x_58892, m3_58893, at14_58900); });
}
return undefined;
}
// snowman 49752
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58937 = c[0]; Value P14_58938 = c[1]; Value r_58939 = c[2]; Value thumb_58940 = c[3]; 
Value w_58941 = get(c2_58937, NM(162), SITE(87527));
(void)({ const Value t128587 = ({ const Value t128586[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58938, undefined, t128586, uint32_t(1)); }); set(c2_58937, NM(25), t128587, SITE(87528)); t128587; });
for (Walk t128588(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128588.next();) { const Value t128589 = listOf(t128588.now()); Value y_58942 = element(t128589, 0.0); Value R3_58943 = element(t128589, 1.0);
{
(void)({ const Value t128590 = c2_58937; invoke(t128590, NM(159), SITE(87529), nullptr, uint32_t(0)); });
(void)({ const Value t128591 = c2_58937; ({ const Value t128592[] = {Value(0.0), y_58942, R3_58943, Value(0.0), Value(G.TAU26_1471)}; invoke(t128591, NM(175), SITE(87530), t128592, uint32_t(5)); }); });
(void)({ const Value t128593 = c2_58937; invoke(t128593, NM(161), SITE(87531), nullptr, uint32_t(0)); });
(void)({ const double t128594 = (num(w_58941) * 0.7); set(c2_58937, NM(162), Value(t128594), SITE(87532)); t128594; });
(void)({ const Value t128595 = c2_58937; invoke(t128595, NM(163), SITE(87533), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128597 = ({ const Value t128596[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58938, undefined, t128596, uint32_t(1)); }); set(c2_58937, NM(25), t128597, SITE(87534)); t128597; });
(void)({ const Value t128598 = c2_58937; invoke(t128598, NM(159), SITE(87535), nullptr, uint32_t(0)); });
(void)({ const Value t128599 = c2_58937; ({ const Value t128600[] = {Value(0.2), Value(1.74)}; invoke(t128599, NM(166), SITE(87536), t128600, uint32_t(2)); }); });
(void)({ const Value t128601 = c2_58937; ({ const Value t128602[] = {Value(0.52), Value(1.68)}; invoke(t128601, NM(165), SITE(87537), t128602, uint32_t(2)); }); });
(void)({ const Value t128603 = c2_58937; ({ const Value t128604[] = {Value(0.21), Value(1.64)}; invoke(t128603, NM(165), SITE(87538), t128604, uint32_t(2)); }); });
(void)({ const Value t128605 = c2_58937; invoke(t128605, NM(161), SITE(87539), nullptr, uint32_t(0)); });
(void)({ const Value t128607 = ({ const Value t128606[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58938, undefined, t128606, uint32_t(1)); }); set(c2_58937, NM(25), t128607, SITE(87540)); t128607; });
(void)({ const Value t128608 = c2_58937; invoke(t128608, NM(159), SITE(87541), nullptr, uint32_t(0)); });
(void)({ const Value t128609 = c2_58937; ({ const Value t128610[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128609, NM(175), SITE(87542), t128610, uint32_t(5)); }); });
for (Walk t128611(listed({Value(1.05), Value(1.25)})); t128611.next();) { Value y_58944 = t128611.now();
{
(void)({ const Value t128612 = c2_58937; ({ const Value t128613[] = {Value(0.34), y_58944}; invoke(t128612, NM(166), SITE(87543), t128613, uint32_t(2)); }); });
(void)({ const Value t128614 = c2_58937; ({ const Value t128615[] = {Value(0.32), y_58944, Value(0.035), Value(0.0), Value(G.TAU26_1471)}; invoke(t128614, NM(175), SITE(87544), t128615, uint32_t(5)); }); });
}
}
(void)({ const Value t128616 = c2_58937; invoke(t128616, NM(161), SITE(87545), nullptr, uint32_t(0)); });
if (less(r_58939, Value(0.6), 0)) {
{
(void)({ const Value t128617 = c2_58937; ({ const Value t128618[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128617, NM(44), SITE(87546), t128618, uint32_t(4)); }); });
(void)({ const Value t128619 = c2_58937; ({ const Value t128620[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128619, NM(44), SITE(87547), t128620, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128622 = ({ const Value t128621[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58938, undefined, t128621, uint32_t(1)); }); set(c2_58937, NM(25), t128622, SITE(87548)); t128622; });
(void)({ const Value t128623 = c2_58937; invoke(t128623, NM(159), SITE(87549), nullptr, uint32_t(0)); });
(void)({ const Value t128624 = c2_58937; ({ const Value t128625[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128624, NM(175), SITE(87550), t128625, uint32_t(5)); }); });
(void)({ const Value t128626 = c2_58937; invoke(t128626, NM(161), SITE(87551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128628 = ({ const Value t128627[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58938, undefined, t128627, uint32_t(1)); }); set(c2_58937, NM(158), t128628, SITE(87552)); t128628; });
(void)({ const double t128629 = Jmax(0.05, num(w_58941)); set(c2_58937, NM(162), Value(t128629), SITE(87553)); t128629; });
(void)({ const Value t128630 = c2_58937; invoke(t128630, NM(159), SITE(87554), nullptr, uint32_t(0)); });
(void)({ const Value t128631 = c2_58937; ({ const Value t128632[] = {Value((-0.3)), Value(1.3)}; invoke(t128631, NM(166), SITE(87555), t128632, uint32_t(2)); }); });
(void)({ const Value t128633 = c2_58937; ({ const Value t128634[] = {Value((-0.75)), Value(1.05)}; invoke(t128633, NM(165), SITE(87556), t128634, uint32_t(2)); }); });
if (truthy(thumb_58940)) {
{
(void)({ const Value t128635 = c2_58937; ({ const Value t128636[] = {Value(0.3), Value(1.28)}; invoke(t128635, NM(166), SITE(87557), t128636, uint32_t(2)); }); });
(void)({ const Value t128637 = c2_58937; ({ const Value t128638[] = {Value(0.8), Value(1.36)}; invoke(t128637, NM(165), SITE(87558), t128638, uint32_t(2)); }); });
(void)({ const Value t128639 = c2_58937; ({ const Value t128640[] = {Value(0.84), Value(1.58)}; invoke(t128639, NM(165), SITE(87559), t128640, uint32_t(2)); }); });
(void)({ const Value t128641 = c2_58937; ({ const Value t128642[] = {Value(0.8), Value(1.36)}; invoke(t128641, NM(166), SITE(87560), t128642, uint32_t(2)); }); });
(void)({ const Value t128643 = c2_58937; ({ const Value t128644[] = {Value(0.96), Value(1.36)}; invoke(t128643, NM(165), SITE(87561), t128644, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128645 = c2_58937; ({ const Value t128646[] = {Value(0.3), Value(1.28)}; invoke(t128645, NM(166), SITE(87562), t128646, uint32_t(2)); }); });
(void)({ const Value t128647 = c2_58937; ({ const Value t128648[] = {Value(0.72), Value(1.5)}; invoke(t128647, NM(165), SITE(87563), t128648, uint32_t(2)); }); });
}
}
(void)({ const Value t128649 = c2_58937; invoke(t128649, NM(163), SITE(87564), nullptr, uint32_t(0)); });
return undefined;
}
// cut 50140
Value w9424(const Call& c) { (void)c;     Value dx_59172 = c[0]; Value dy_59173 = c[1]; Value max12_59174 = c[2]; 
return Value(Jmin(1.0, (num(max12_59174) / ({ const double t129205 = Jhypot(num(dx_59172), num(dy_59173)); truthy(t129205) ? t129205 : 1.0; }))));
}
// constructor 51074
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60026 = c[0]; Value k_60027 = c[1]; 
(void)({ const Value t130669 = x_60026; set(self, NM(7), t130669, SITE(89312)); t130669; });
(void)({ const Value t130670 = k_60027; set(self, NM(135), t130670, SITE(89313)); t130670; });
(void)({ const bool t130671 = less(k_60027, Value(74.0), 1); set(self, NM(832), Value(t130671), SITE(89314)); t130671; });
return self;
}
// tins 51735
Value w9564(const Call& c) { (void)c;     Value p_60323 = c[0]; Value l_60324 = c[1]; 
return ({ const Value t131485 = l_60324; ({ const Value t131486[] = {Value(function(w9565, "", 1, {p_60323}, 2))}; invoke(t131485, NM(21), SITE(89787), t131486, uint32_t(1)); }); });
}
// hex2 51890
Value w9597(const Call& c) { (void)c;     Value r_60401 = c[0]; Value t131720 = c[1]; if (t131720.undef()) t131720 = Value(6.0); Value n3_60402 = t131720; 
return ({ const Value t131721 = global(NM(154), SITE(89919)); ({ const Value t131722[] = {made(SHAPE(11), {n3_60402}), Value(function(w9598, "", 2, {n3_60402, r_60401}, 2))}; invoke(t131721, NM(100), SITE(89920), t131722, uint32_t(2)); }); });
}
// leaf 51910
Value w9603(const Call& c) { (void)c;     Value p_60418 = c[0]; Value h4_60419 = c[1]; 
(void)({ const Value t131752 = p_60418; ({ const Value t131753[] = {glue({TX(1715), Value((num(h4_60419) * 0.1)), TX(197), Value((num(h4_60419) * 0.5)), TX(197), Value(((-num(h4_60419)) * 0.08)), TX(197), h4_60419}), Value(0.0), TX(7139), Value(0.012)}; invoke(t131752, NM(217), SITE(89932), t131753, uint32_t(4)); }); });
for (Walk t131754(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131754.next();) { const Value t131755 = listOf(t131754.now()); Value y_60420 = element(t131755, 0.0); Value d_60421 = element(t131755, 1.0);
(void)({ const Value t131756 = p_60418; ({ const Value t131757[] = {glue({TX(4058), Value((num(h4_60419) * num(y_60420))), TX(7140), Value(((num(d_60421) * num(h4_60419)) * 0.16)), TX(197), Value((num(h4_60419) * 0.16)), TX(197), Value(((num(d_60421) * num(h4_60419)) * 0.34)), TX(197), Value((num(h4_60419) * 0.04)), TX(7140), Value((((-num(d_60421)) * num(h4_60419)) * 0.14)), TX(197), Value(((-num(h4_60419)) * 0.16)), TX(197), Value((((-num(d_60421)) * num(h4_60419)) * 0.34)), TX(197), Value(((-num(h4_60419)) * 0.04)), TX(3696)}), TX(4355), TX(7141), Value(0.005)}; invoke(t131756, NM(217), SITE(89933), t131757, uint32_t(4)); }); });
}
return undefined;
}
// hump 52052
Value w9607(const Call& c) { (void)c;     Value p_60426 = c[0]; Value G16_60427 = c[1]; Value t131766 = c[2]; if (t131766.undef()) t131766 = Value(0.0); Value pitch_60428 = t131766; Value t131767 = c[3]; if (t131767.undef()) t131767 = Value(0.0); Value j_60429 = t131767; Value t131768 = c[4]; if (t131768.undef()) t131768 = Value(object()); Value o_60430 = t131768; 
if (truthy(get(o_60430, NM(276), SITE(89938)))) {
return undefined;
}
const Value t131769 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60431 = element(t131769, 0.0); Value hy2_60432 = element(t131769, 1.0); double a2_60433 = (((num(({ const Value t131770 = get(o_60430, NM(1279), SITE(89939)); truthy(t131770) ? t131770 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131771 = p_60426; ({ const Value t131772[] = {Value(0.0), get(G16_60427, NM(126), SITE(89940)), Value(function(w9610, "", 1, {G16_60427, p_60426, hx7_60431, hy2_60432, Value(a2_60433)}, 2)), pitch_60428}; invoke(t131771, NM(431), SITE(89941), t131772, uint32_t(4)); }); });
return undefined;
}
// sack 52192
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value p_60518 = c[0]; Value t131937 = c[1]; if (t131937.undef()) t131937 = Value(0.55); Value h4_60519 = t131937; 
(void)({ const Value t131938 = p_60518; ({ const Value t131939[] = {glue({TX(1643), Value(((-num(h4_60519)) * 0.36)), TX(7205), Value(((-num(h4_60519)) * 0.46)), TX(197), Value((num(h4_60519) * 0.5)), TX(197), Value(((-num(h4_60519)) * 0.22)), TX(197), Value((num(h4_60519) * 0.82)), TX(1894), Value(((-num(h4_60519)) * 0.28)), TX(197), h4_60519, TX(1891), Value((num(h4_60519) * 0.28)), TX(1894), Value((num(h4_60519) * 0.22)), TX(197), Value((num(h4_60519) * 0.82)), TX(1525), Value((num(h4_60519) * 0.46)), TX(197), Value((num(h4_60519) * 0.5)), TX(197), Value((num(h4_60519) * 0.36)), TX(6692)}), TX(7206), G.INK4_1561, Value(0.01)}; invoke(t131938, NM(217), SITE(90044), t131939, uint32_t(4)); }); });
{ double n3_60520 = 0.0;
for (; (n3_60520 < 5.0); (n3_60520 = (n3_60520 + 1.0))) {
(void)({ const Value t131941 = p_60518; ({ const Value t131942[] = {listed({listed({Value(((-num(h4_60519)) * 0.34)), Value((num(h4_60519) * (0.12 + (n3_60520 * 0.15))))}), listed({Value((num(h4_60519) * 0.34)), Value((num(h4_60519) * (0.1 + (n3_60520 * 0.15))))})}), TX(7207), Value(0.007)}; invoke(t131941, NM(183), SITE(90045), t131942, uint32_t(3)); }); });
} }
(void)({ const Value t131943 = p_60518; ({ const Value t131944[] = {TX(7208), Value(0.0), Value((num(h4_60519) * 0.34)), Value((num(h4_60519) * 0.18)), TX(7209)}; invoke(t131943, NM(122), SITE(90046), t131944, uint32_t(5)); }); });
for (Walk t131945(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131945.next();) { const Value t131946 = listOf(t131945.now()); Value a2_60521 = element(t131946, 0.0); Value b_60522 = element(t131946, 1.0);
(void)({ const Value t131947 = p_60518; ({ const Value t131948[] = {Value((num(a2_60521) * num(h4_60519))), Value((num(b_60522) * num(h4_60519))), Value(function(w9635, "", 1, {h4_60519}, 2))}; invoke(t131947, NM(431), SITE(90047), t131948, uint32_t(3)); }); });
}
return undefined;
}
// piece 52937
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60774 = c[0]; Value R3_60775 = c[1]; Value a2_60776 = c[2]; Value b_60777 = c[3]; Value o0_60778 = c[4]; Value o1_60779 = c[5]; 
const Value t132432 = K_60774; needObject(t132432); Value c2_60780 = get(t132432, NM(128), SITE(90420)); Value PX_60781 = get(t132432, NM(296), SITE(90421)); Value PY_60782 = get(t132432, NM(297), SITE(90422)); Value world_60783 = get(t132432, NM(119), SITE(90423)); Value XS_60784 = ({ const Value t132433 = K_60774; ({ const Value t132434[] = {a2_60776, b_60777, get(R3_60775, NM(1299), SITE(90424))}; invoke(t132433, NM(366), SITE(90425), t132434, uint32_t(3)); }); }); double n3_60785 = (num(lengthOf(XS_60784, SITE(90426))) - 1.0);
{ double k_60786 = 0.0;
for (; (k_60786 <= n3_60785); (k_60786 = (k_60786 + 1.0))) {
{
Value X_60787 = element(XS_60784, k_60786); Value z_60788 = ({ double t132437 = G.OURS_230; add(Value(t132437), ({ const Value t132436[] = {X_60787}; call(o0_60778, undefined, t132436, uint32_t(1)); })); });
(void)({ const Value t132438 = c2_60780; const Value t132439 = element(t132438, (truthy(k_60786) ? TX(102) : TX(103))); ({ const Value t132440[] = {({ const Value t132441[] = {X_60787, z_60788}; call(PX_60781, undefined, t132441, uint32_t(2)); }), ({ const Value t132442[] = {({ const Value t132443 = world_60783; ({ const Value t132444[] = {X_60787}; invoke(t132443, NM(40), SITE(90427), t132444, uint32_t(1)); }); }), z_60788}; call(PY_60782, undefined, t132442, uint32_t(2)); })}; call(t132439, t132438, t132440, uint32_t(2)); }); });
}
} }
{ double k_60789 = n3_60785;
for (; (k_60789 >= 0.0); (k_60789 = (k_60789 - 1.0))) {
{
Value X_60790 = element(XS_60784, k_60789); Value z_60791 = ({ double t132447 = G.OURS_230; add(Value(t132447), ({ const Value t132446[] = {X_60790}; call(o1_60779, undefined, t132446, uint32_t(1)); })); });
(void)({ const Value t132448 = c2_60780; ({ const Value t132449[] = {({ const Value t132450[] = {X_60790, z_60791}; call(PX_60781, undefined, t132450, uint32_t(2)); }), ({ const Value t132451[] = {({ const Value t132452 = world_60783; ({ const Value t132453[] = {X_60790}; invoke(t132452, NM(40), SITE(90428), t132453, uint32_t(1)); }); }), z_60791}; call(PY_60782, undefined, t132451, uint32_t(2)); })}; invoke(t132448, NM(165), SITE(90429), t132449, uint32_t(2)); }); });
}
} }
(void)({ const Value t132454 = c2_60780; invoke(t132454, NM(164), SITE(90430), nullptr, uint32_t(0)); });
return undefined;
}
// has 60641
Value w9954(const Call& c) { (void)c;     Value R3_62335 = c[0]; 
return get(R3_62335, NM(1824), SITE(92642));
}
// vintage 61305
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value K_62582 = c[0]; Value q2_62583 = c[1]; Value T4_62584 = c[2]; 
Value P14_62585 = f126(K_62582, T4_62584, undefined);
(void)({ const Value t136520 = P14_62585; ({ const Value t136521[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136520, NM(246), SITE(92921), t136521, uint32_t(3)); }); });
double u_62586 = ((std::sin(num(({ double t136522 = (num(get(K_62582, NM(123), SITE(92922))) * 0.12); add(Value(t136522), get(q2_62583, NM(110), SITE(92923))); }))) + 1.0) / 2.0); double a2_62587 = ((-9.0) + (5.6 * u_62586)); double b_62588 = ((u_62586 < 0.53) ? (0.3 + ((2.9 * u_62586) / 0.53)) : (3.2 + ((1.2 * (u_62586 - 0.53)) / 0.47)));
(void)({ const Value t136523 = P14_62585; ({ const Value t136524[] = {Value((a2_62587 - 0.7)), Value((b_62588 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136523, NM(82), SITE(92924), t136524, uint32_t(5)); }); });
(void)({ const Value t136525 = P14_62585; ({ const Value t136526[] = {Value((a2_62587 - 0.6)), Value((b_62588 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136525, NM(82), SITE(92925), t136526, uint32_t(6)); }); });
(void)({ const Value t136527 = P14_62585; ({ const Value t136528[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136527, NM(82), SITE(92926), t136528, uint32_t(5)); }); });
for (Walk t136529(listed({Value(0.7), Value(2.5)})); t136529.next();) { Value e_62589 = t136529.now();
(void)({ const Value t136530 = P14_62585; ({ const Value t136531[] = {e_62589, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136530, NM(231), SITE(92927), t136531, uint32_t(4)); }); });
}
{ double e_62590 = 0.0;
for (; (e_62590 < 3.0); (e_62590 = (e_62590 + 1.0))) {
{
(void)({ const Value t136533 = P14_62585; ({ const Value t136534[] = {Value((0.1 + (e_62590 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136533, NM(255), SITE(92928), t136534, uint32_t(5)); }); });
(void)({ const Value t136535 = P14_62585; ({ const Value t136536[] = {Value((0.57 + (e_62590 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62590) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136535, NM(248), SITE(92929), t136536, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136537[] = {K_62582}; call(G.out4_1856, undefined, t136537, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136538[] = {K_62582, q2_62583, Value(4.0), made(SHAPE(1601), {TX(625), Value((-1.0)), TX(72), TX(7366)})}; call(G.one3_1859, undefined, t136538, uint32_t(4)); });
(void)({ const Value t136539[] = {K_62582, q2_62583, Value(5.4), made(SHAPE(1602), {Value((-1.0)), TX(72), TX(7367), Value(2.0), TX(6609)}), Value(1.0)}; call(G.one3_1859, undefined, t136539, uint32_t(5)); });
(void)({ const Value t136540[] = {K_62582, q2_62583, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1859, undefined, t136540, uint32_t(5)); });
return undefined;
}
// function 61630
Value w10063(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62773 = c.fn->held_()[0]; const Value down5_62774 = c.fn->held_()[1]; const Value flat10_62775 = c.fn->held_()[2]; const Value tall2_62776 = c.fn->held_()[3];  Value X_62777 = c[0]; Value z_62778 = c[1]; Value base10_62779 = c[2]; Value k_62780 = c[3]; Value sd_62781 = c[4]; 
double off3_62782 = Jmax(0.0, (num(z_62778) - 36.0)); double n3_62783 = ({ double t136980 = ({ double t136978 = (num(({ const Value t136976[] = {sd_62781, k_62780, Value((num(X_62777) / ((num(z_62778) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t136976, uint32_t(3)); })) * 0.6); (t136978 + (num(({ const Value t136977[] = {sd_62781, add(k_62780, Value(40.0)), Value((num(X_62777) / ((num(z_62778) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t136977, uint32_t(3)); })) * 0.28)); }); (t136980 + (num(({ const Value t136979[] = {sd_62781, add(k_62780, Value(80.0)), Value((num(X_62777) / ((num(z_62778) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t136979, uint32_t(3)); })) * 0.12)); }); Value side7_62784 = ({ const Value t136981[] = {Value(((num(({ const Value t136982[] = {sd_62781, Value(610.0), Value((num(X_62777) / 2600.0))}; call(G.noise_227, undefined, t136982, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t136981, uint32_t(3)); }); Value near13_62785 = add(add(base10_62779, Value(({ double t136984 = ((Jmin(off3_62782, 620.0) * num((less(side7_62784, Value(0.0), 1) ? up6_62773 : down5_62774))) * num(side7_62784)); (t136984 * num(({ const Value t136983[] = {Value(off3_62782), Value(0.0), flat10_62775}; call(G.ease_225, undefined, t136983, uint32_t(3)); }))); }))), Value(((off3_62782 * 0.035) * n3_62783)));
if (less(z_62778, Value(500.0), 0)) {
return near13_62785;
}
Value open11_62786 = ({ const Value t136985[] = {({ const Value t136986[] = {sd_62781, add(Value(614.0), k_62780), Value((num(X_62777) / (num(z_62778) * 1.5)))}; call(G.noise_227, undefined, t136986, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t136985, uint32_t(3)); }); double r_62787 = (1.0 - std::fabs(num(({ const Value t136987[] = {sd_62781, k_62780, Value((num(X_62777) / ((num(z_62778) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t136987, uint32_t(3)); })))); double far7_62788 = ({ Value t136990 = add(base10_62779, Value((({ double t136988 = (num(z_62778) * num(tall2_62776)); (t136988 * (0.28 + (0.72 * num(open11_62786)))); }) * ((0.45 + ((0.55 * r_62787) * r_62787)) + (0.22 * n3_62783))))); (num(t136990) - (less(side7_62784, Value(0.0), 0) ? ({ double t136989 = (num(down5_62774) * 260.0); (t136989 * (-num(side7_62784))); }) : 0.0)); });
return ({ const Value t136991[] = {near13_62785, Value(far7_62788), ({ const Value t136992[] = {Value(std::log(num(z_62778))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_225, undefined, t136992, uint32_t(3)); })}; call(G.mix3_223, undefined, t136991, uint32_t(3)); });
}
// function 61811
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value e_62800 = c[0]; 
return ({ const Value t136998 = ({ const Value t136997[] = {e_62800}; call(G.day3_1869, undefined, t136997, uint32_t(1)); }); !truthy(t136998) ? t136998 : Value(less(get(get(e_62800, NM(120), SITE(93210)), NM(40), SITE(93211)), Value(1300.0), 1)); });
}
// skull 63310
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63476 = c[0]; Value q2_63477 = c[1]; Value T4_63478 = c[2]; 
Value P14_63479 = ({ const Value t139000[] = {K_63476, q2_63477, T4_63478}; call(G.at4_1928, undefined, t139000, uint32_t(3)); }); Value bone2_63480 = ({ const Value t139001 = K_63476; ({ const Value t139002[] = {({ const Value t139003 = K_63476; ({ const Value t139004[] = {({ const Value t139005 = get(K_63476, NM(171), SITE(94437)); ({ const Value t139006[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t139005, NM(267), SITE(94438), t139006, uint32_t(1)); }); }), get(get(K_63476, NM(171), SITE(94439)), NM(78), SITE(94440)), Value(0.08)}; invoke(t139003, NM(234), SITE(94441), t139004, uint32_t(3)); }); })}; invoke(t139001, NM(233), SITE(94442), t139002, uint32_t(1)); }); });
(void)({ const Value t139007 = T4_63478; ({ const Value t139008[] = {get(T4_63478, NM(7), SITE(94443)), get(T4_63478, NM(8), SITE(94444)), Value(0.8)}; invoke(t139007, NM(315), SITE(94445), t139008, uint32_t(3)); }); });
(void)({ const Value t139009 = P14_63479; ({ const Value t139010[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t139011 = T4_63478; ({ const Value t139012[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t139011, NM(161), SITE(94446), t139012, uint32_t(1)); }); })}; invoke(t139009, NM(245), SITE(94447), t139010, uint32_t(2)); }); });
(void)({ const Value t139013 = P14_63479; ({ const Value t139014[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63478, NM(239), SITE(94448)), Value(Jmax(2.6, (0.11 * num(get(T4_63478, NM(235), SITE(94449))))))}; invoke(t139013, NM(246), SITE(94450), t139014, uint32_t(3)); }); });
(void)({ const Value t139015 = P14_63479; ({ const Value t139016[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63480, Value(Jmax(1.5, (0.075 * num(get(T4_63478, NM(235), SITE(94451))))))}; invoke(t139015, NM(246), SITE(94452), t139016, uint32_t(3)); }); });
(void)({ const Value t139017 = P14_63479; ({ const Value t139018[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63480}; invoke(t139017, NM(245), SITE(94453), t139018, uint32_t(2)); }); });
(void)({ const Value t139019 = P14_63479; ({ const Value t139020[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t139021 = K_63476; ({ const Value t139022[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139021, NM(233), SITE(94454), t139022, uint32_t(2)); }); })}; invoke(t139019, NM(231), SITE(94455), t139020, uint32_t(4)); }); });
(void)({ const Value t139023 = P14_63479; ({ const Value t139024[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t139025 = K_63476; ({ const Value t139026[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139025, NM(233), SITE(94456), t139026, uint32_t(2)); }); })}; invoke(t139023, NM(231), SITE(94457), t139024, uint32_t(4)); }); });
if (less(({ const Value t139027 = T4_63478; ({ const Value t139028[] = {Value(3.0)}; invoke(t139027, NM(126), SITE(94458), t139028, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t139029(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t139029.next();) { const Value t139030 = listOf(t139029.now()); Value a2_63481 = element(t139030, 0.0); Value b_63482 = element(t139030, 1.0);
{
(void)({ const Value t139031 = P14_63479; ({ const Value t139032[] = {a2_63481, b_63482, Value(0.1), ({ const Value t139033 = T4_63478; ({ const Value t139034[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t139033, NM(161), SITE(94459), t139034, uint32_t(1)); }); }), Value(true)}; invoke(t139031, NM(231), SITE(94460), t139032, uint32_t(5)); }); });
(void)({ const Value t139035 = P14_63479; ({ const Value t139036[] = {a2_63481, add(b_63482, Value(0.1)), Value(0.05), ({ const Value t139037 = T4_63478; ({ const Value t139038[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t139037, NM(161), SITE(94461), t139038, uint32_t(1)); }); })}; invoke(t139035, NM(231), SITE(94462), t139036, uint32_t(4)); }); });
}
}
}
return undefined;
}
// highland 63880
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value X_63837 = c[0]; Value z_63838 = c[1]; Value base10_63839 = c[2]; Value k_63840 = c[3]; Value sd_63841 = c[4]; 
double off3_63842 = Jmax(0.0, (num(z_63838) - 36.0)); Value R3_63843 = ({ const Value t139893[] = {sd_63841, add(Value(1430.0), k_63840), Value((num(X_63837) / ((num(z_63838) * 0.9) + 320.0)))}; call(G.noise_227, undefined, t139893, uint32_t(3)); }); Value q2_63844 = ({ const Value t139894[] = {sd_63841, add(Value(1440.0), k_63840), Value((num(X_63837) / ((num(z_63838) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t139894, uint32_t(3)); });
if (less(z_63838, Value(1200.0), 0)) {
return Value(({ Value t139897 = ({ Value t139895 = add(base10_63839, Value((off3_63842 * (0.03 + (0.06 * num(R3_63843)))))); add(t139895, Value(((1.0 + (off3_63842 * 0.01)) * num(q2_63844)))); }); (num(t139897) - (2.0 * num(({ const Value t139896[] = {Value(off3_63842), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139896, uint32_t(3)); })))); }));
}
return ({ Value t139898 = add(base10_63839, Value((less(z_63838, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63843))) : (less(z_63838, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63843))) : (420.0 + (330.0 * num(R3_63843))))))); add(t139898, Value((16.0 * num(q2_63844)))); });
}
// species 64876
Value w10339(const Call& c) { (void)c;     Value r_64093 = c[0]; 
return (less(r_64093, Value(0.8), 0) ? listed({TX(7720), Value(9.0), Value(16.0)}) : listed({TX(7721), Value(3.0), Value(6.0)}));
}
// pylonline 66461
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64703 = c[0]; Value i_64704 = c[1]; Value T4_64705 = c[2]; 
Value P14_64706 = ({ const Value t141761[] = {K_64703, T4_64705}; call(G.kit3_2042, undefined, t141761, uint32_t(2)); });
{ double e_64708 = 0.0;
for (; (e_64708 < 3.0); (e_64708 = (e_64708 + 1.0))) {
{
double a2_64709 = ((-34.0) + (e_64708 * 32.0)); double l_64710 = 4.0;
(void)({ const Value t141763 = P14_64706; ({ const Value t141764[] = {listed({listed({Value((a2_64709 - 2.6)), Value(0.0)}), listed({Value((a2_64709 + l_64710)), Value(22.0)})}), listed({listed({Value((a2_64709 + 2.0)), Value(0.0)}), listed({Value(((a2_64709 + l_64710) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141763, NM(256), SITE(96105), t141764, uint32_t(5)); }); });
for (Walk t141765(listed({Value(15.0), Value(19.0)})); t141765.next();) { Value b_64711 = t141765.now();
{
(void)({ const Value t141766 = P14_64706; ({ const Value t141767[] = {listed({listed({listed({Value(((a2_64709 + l_64710) - 5.6)), b_64711}), listed({Value(((a2_64709 + l_64710) + 5.6)), b_64711})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141766, NM(246), SITE(96106), t141767, uint32_t(3)); }); });
for (Walk t141768(listed({Value((-5.0)), Value(5.0)})); t141768.next();) { Value d_64712 = t141768.now();
(void)({ const Value t141769 = P14_64706; ({ const Value t141770[] = {listed({listed({listed({add(Value((a2_64709 + l_64710)), d_64712), b_64711}), listed({add(Value((a2_64709 + l_64710)), d_64712), Value((num(b_64711) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141769, NM(246), SITE(96107), t141770, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64707 = Value(array());
for (Walk t141771(listed({Value(13.5), Value(17.5)})); t141771.next();) { Value b_64713 = t141771.now();
for (Walk t141772(listed({Value((-5.0)), Value(5.0)})); t141772.next();) { Value d_64714 = t141772.now();
{ double e_64715 = (-1.0);
for (; (e_64715 < 3.0); (e_64715 = (e_64715 + 1.0))) {
{
Value a2_64716 = add(Value((((-34.0) + (e_64715 * 32.0)) + 4.0)), d_64714); Value l_64717 = Value(array());
{ double q2_64718 = 0.0;
for (; (q2_64718 <= 8.0); (q2_64718 = (q2_64718 + 1.0))) {
(void)({ const Value t141775 = l_64717; ({ const Value t141776[] = {listed({add(a2_64716, Value((q2_64718 * 4.0))), Value((num(b_64713) - (2.6 * std::sin(((M_PI * q2_64718) / 8.0)))))})}; invoke(t141775, NM(2), SITE(96108), t141776, uint32_t(1)); }); });
} }
(void)({ const Value t141777 = w_64707; ({ const Value t141778[] = {l_64717}; invoke(t141777, NM(2), SITE(96109), t141778, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141779 = get(K_64703, NM(128), SITE(96110)); invoke(t141779, NM(31), SITE(96111), nullptr, uint32_t(0)); });
{
Value g_64719 = ({ const Value t141780 = get(K_64703, NM(128), SITE(96112)); ({ const Value t141781[] = {({ const Value t141782 = P14_64706; ({ const Value t141783[] = {Value((-66.0))}; invoke(t141782, NM(83), SITE(96113), t141783, uint32_t(1)); }); }), Value(0.0), ({ const Value t141784 = P14_64706; ({ const Value t141785[] = {Value(72.0)}; invoke(t141784, NM(83), SITE(96114), t141785, uint32_t(1)); }); }), Value(0.0)}; invoke(t141780, NM(265), SITE(96115), t141781, uint32_t(4)); }); }); Value q2_64720 = ({ const Value t141786 = K_64703; ({ const Value t141787[] = {({ const Value t141788 = get(K_64703, NM(171), SITE(96116)); ({ const Value t141789[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141788, NM(267), SITE(96117), t141789, uint32_t(1)); }); }), get(get(K_64703, NM(171), SITE(96118)), NM(78), SITE(96119)), Value(0.2)}; invoke(t141786, NM(234), SITE(96120), t141787, uint32_t(3)); }); });
(void)({ const Value t141790 = g_64719; ({ const Value t141791[] = {Value(0.0), ({ const Value t141792 = K_64703; ({ const Value t141793[] = {q2_64720, Value(0.0)}; invoke(t141792, NM(233), SITE(96121), t141793, uint32_t(2)); }); })}; invoke(t141790, NM(43), SITE(96122), t141791, uint32_t(2)); }); });
(void)({ const Value t141794 = g_64719; ({ const Value t141795[] = {Value(0.22), ({ const Value t141796 = K_64703; ({ const Value t141797[] = {q2_64720}; invoke(t141796, NM(233), SITE(96123), t141797, uint32_t(1)); }); })}; invoke(t141794, NM(43), SITE(96124), t141795, uint32_t(2)); }); });
(void)({ const Value t141798 = g_64719; ({ const Value t141799[] = {Value(0.78), ({ const Value t141800 = K_64703; ({ const Value t141801[] = {q2_64720}; invoke(t141800, NM(233), SITE(96125), t141801, uint32_t(1)); }); })}; invoke(t141798, NM(43), SITE(96126), t141799, uint32_t(2)); }); });
(void)({ const Value t141802 = g_64719; ({ const Value t141803[] = {Value(1.0), ({ const Value t141804 = K_64703; ({ const Value t141805[] = {q2_64720, Value(0.0)}; invoke(t141804, NM(233), SITE(96127), t141805, uint32_t(2)); }); })}; invoke(t141802, NM(43), SITE(96128), t141803, uint32_t(2)); }); });
(void)({ const Value t141806 = get(K_64703, NM(128), SITE(96129)); invoke(t141806, NM(159), SITE(96130), nullptr, uint32_t(0)); });
for (Walk t141807(w_64707); t141807.next();) { Value l_64721 = t141807.now();
(void)({ const Value t141808 = l_64721; ({ const Value t141809[] = {Value(function(w10457, "", 2, {K_64703, P14_64706}, 2))}; invoke(t141808, NM(21), SITE(96131), t141809, uint32_t(1)); }); });
}
(void)({ const Value t141810 = g_64719; set(get(K_64703, NM(128), SITE(96132)), NM(158), t141810, SITE(96133)); t141810; });
(void)({ const double t141811 = 0.7; set(get(K_64703, NM(128), SITE(96134)), NM(162), Value(t141811), SITE(96135)); t141811; });
(void)({ const Value t141812 = get(K_64703, NM(128), SITE(96136)); invoke(t141812, NM(163), SITE(96137), nullptr, uint32_t(0)); });
}
(void)({ const Value t141813 = get(K_64703, NM(128), SITE(96138)); invoke(t141813, NM(38), SITE(96139), nullptr, uint32_t(0)); });
return undefined;
}
// function 67077
Value w10515(const Call& c) { (void)c;   const double a2_65092 = num(c.fn->held_()[0]); const Value h4_65094 = c.fn->held_()[1]; const double w_65093 = num(c.fn->held_()[2]);  Value __65095 = c[0]; Value k_65096 = c[1]; 
return listed({listed({Value(a2_65092), Value(((num(k_65096) * num(h4_65094)) / 6.0))}), listed({Value((a2_65092 + w_65093)), Value(((num(k_65096) * num(h4_65094)) / 6.0))})});
}
// balewagon 68209
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65819 = c[0]; Value q2_65820 = c[1]; Value T4_65821 = c[2]; 
Value g_65822 = ({ const Value t144620[] = {K_65819, Value(120.0), Value(2.4), Value((num(({ const Value t144621 = T4_65821; ({ const Value t144622[] = {Value(1.0)}; invoke(t144621, NM(126), SITE(97875), t144622, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144620, uint32_t(4)); }); Value d_65823 = ({ const Value t144623 = get(g_65822, NM(114), SITE(97876)); truthy(t144623) ? t144623 : Value(1.0); }); Value X_65824 = ({ Value t144624 = get(q2_65820, NM(77), SITE(97877)); add(t144624, get(g_65822, NM(7), SITE(97878))); }); const Value t144627 = listOf(({ const Value t144625 = T4_65821; ({ const Value t144626[] = {Value((num(X_65824) - (6.6 * num(d_65823))))}; invoke(t144625, NM(53), SITE(97879), t144626, uint32_t(1)); }); })); Value x_65825 = element(t144627, 0.0); Value y_65826 = element(t144627, 1.0); Value P14_65827 = ({ Value t144629 = ({ Obj* t144628 = object(3); copyInto(t144628, T4_65821); t144628->put(NM(7), x_65825); t144628->put(NM(8), y_65826); Value{t144628}; }); f126(K_65819, t144629, made(SHAPE(183), {d_65823})); });
(void)({ const Value t144630 = K_65819; ({ const Value t144631[] = {made(SHAPE(394), {TX(1798), X_65824, d_65823, Value(2.4), Value(5.0), TX(1802), get(g_65822, NM(7), SITE(97880))}), get(q2_65820, NM(108), SITE(97881)), Value(function(w10652, "", 1, {K_65819, q2_65820}, 2))}; invoke(t144630, NM(1476), SITE(97882), t144631, uint32_t(3)); }); });
(void)({ const Value t144632 = P14_65827; ({ const Value t144633[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144632, NM(82), SITE(97883), t144633, uint32_t(5)); }); });
(void)({ const Value t144634 = P14_65827; ({ const Value t144635[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65827, NM(239), SITE(97884)), Value(1.4)}; invoke(t144634, NM(246), SITE(97885), t144635, uint32_t(3)); }); });
for (Walk t144636(listed({Value((-2.2)), Value(1.8)})); t144636.next();) { Value a2_65829 = t144636.now();
(void)({ const Value t144637 = P14_65827; ({ const Value t144638[] = {a2_65829, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144637, NM(231), SITE(97886), t144638, uint32_t(4)); }); });
}
{ double r_65830 = 0.0;
for (; (r_65830 < 3.0); (r_65830 = (r_65830 + 1.0))) {
{ double e_65831 = 0.0;
for (; (e_65831 < 5.0); (e_65831 = (e_65831 + 1.0))) {
(void)({ const Value t144641 = P14_65827; ({ const Value t144642[] = {Value(((-3.2) + (e_65831 * 1.28))), Value((1.0 + (r_65830 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144643 = r_65830; (t144643 + e_65831); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144641, NM(82), SITE(97887), t144642, uint32_t(5)); }); });
} }
} }
return undefined;
}
// ring 68467
Value w10688(const Call& c) { (void)c;     Value n3_66022 = c[0]; Value f3_66023 = c[1]; 
return ({ const Value t145074 = global(NM(154), SITE(98176)); ({ const Value t145075[] = {made(SHAPE(11), {add(n3_66022, Value(1.0))}), Value(function(w10689, "", 2, {f3_66023, n3_66022}, 2))}; invoke(t145074, NM(100), SITE(98177), t145075, uint32_t(2)); }); });
}
// species 69446
Value w10749(const Call& c) { (void)c;     Value r_66434 = c[0]; 
return (less(r_66434, Value(0.34), 0) ? listed({TX(7717), Value(4.0), Value(9.0)}) : (less(r_66434, Value(0.84), 0) ? listed({TX(7539), Value(1.0), Value(2.4)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// sacks 70200
Value w10834(const Call& c) { (void)c;     Value c2_66768 = c[0]; Value a2_66769 = c[1]; Value b_66770 = c[2]; Value y_66771 = c[3]; 
{ double r_66772 = 0.0;
for (; (r_66772 < 3.0); (r_66772 = (r_66772 + 1.0))) {
{ Value x_66773 = add(a2_66769, Value((r_66772 * 0.22)));
for (; ({ Value t146695 = x_66773; less(t146695, Value(({ double t146694 = (num(b_66770) - 0.4); (t146694 - (r_66772 * 0.2)); })), 0); }); (void)(x_66773 = add(x_66773, Value(0.56)))) {
{
Value Y_66774 = add(y_66771, Value((r_66772 * 0.24)));
(void)({ const Value t146696 = c2_66768; ({ const Value t146697[] = {add(x_66773, Value(0.06)), Y_66774}; invoke(t146696, NM(166), SITE(99011), t146697, uint32_t(2)); }); });
(void)({ const Value t146698 = c2_66768; ({ const Value t146699[] = {Value((num(x_66773) - 0.03)), add(Y_66774, Value(0.12)), add(x_66773, Value(0.08)), add(Y_66774, Value(0.24))}; invoke(t146698, NM(212), SITE(99012), t146699, uint32_t(4)); }); });
(void)({ const Value t146700 = c2_66768; ({ const Value t146701[] = {add(x_66773, Value(0.48)), add(Y_66774, Value(0.24))}; invoke(t146700, NM(165), SITE(99013), t146701, uint32_t(2)); }); });
(void)({ const Value t146702 = c2_66768; ({ const Value t146703[] = {add(x_66773, Value(0.58)), add(Y_66774, Value(0.12)), add(x_66773, Value(0.48)), Y_66774}; invoke(t146702, NM(212), SITE(99014), t146703, uint32_t(4)); }); });
(void)({ const Value t146704 = c2_66768; invoke(t146704, NM(164), SITE(99015), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// each 70300
Value w10852(const Call& c) { (void)c;   const Value K_66844 = c.fn->held_()[0]; const Value l_66848 = c.fn->held_()[1]; const Value T4_66846 = c.fn->held_()[2];  Value j_66851 = c[0]; 
return made(SHAPE(1716), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66844, NM(123), SITE(99065))) * 0.7)), j_66851)))))), Value((equal(element(l_66848, j_66851), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146779 = T4_66846; ({ const Value t146780[] = {add(Value(20.0), j_66851)}; invoke(t146779, NM(126), SITE(99066), t146780, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146781 = T4_66846; ({ const Value t146782[] = {add(Value(20.0), j_66851)}; invoke(t146781, NM(126), SITE(99067), t146782, uint32_t(1)); }); }))))))});
}
// lions 70382
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66932 = c[0]; Value q2_66933 = c[1]; Value T4_66934 = c[2]; 
(void)({ double t146913 = (num(get(q2_66933, NM(77), SITE(99143))) - 1.5); Value t146914 = add(get(q2_66933, NM(108), SITE(99144)), Value(1.5)); Value t146915 = get(q2_66933, NM(110), SITE(99145)); f2608(K_66932, TX(2037), Value(t146913), t146914, Value(5.4), t146915, Value(function(w10876, "", 1, {T4_66934}, 2)), undefined, undefined); });
Value n3_66935 = ({ const Value t146916[] = {T4_66934, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t146916, uint32_t(4)); });
{ double j_66937 = 0.0;
for (; less(Value(j_66937), n3_66935, 0); (j_66937 = (j_66937 + 1.0))) {
(void)({ const Value t146918 = K_66932; ({ const Value t146919[] = {TX(7950), Value(({ double t146920 = (num(get(q2_66933, NM(77), SITE(99146))) - 3.0); (t146920 + (j_66937 * 2.4)); })), Value(({ Value t146921 = get(q2_66933, NM(108), SITE(99147)); (num(t146921) - (0.6 * double(i32(j_66937) & i32(1.0)))); })), made(SHAPE(1729), {Value((truthy(double(i32(j_66937) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66937 == 0.0)), Value(({ double t146922 = (num(get(K_66932, NM(123), SITE(99148))) * 0.8); (t146922 + (j_66937 * 2.0)); })), Value(((std::sin(({ double t146923 = (num(get(K_66932, NM(123), SITE(99149))) * 0.3); (t146923 + (j_66937 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146918, NM(946), SITE(99150), t146919, uint32_t(4)); }); });
} }
if (less(({ const Value t146924 = T4_66934; ({ const Value t146925[] = {Value(5.0)}; invoke(t146924, NM(126), SITE(99151), t146925, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146926 = K_66932; ({ const Value t146927[] = {TX(7951), add(get(q2_66933, NM(77), SITE(99152)), Value(4.6)), get(q2_66933, NM(108), SITE(99153)), made(SHAPE(1730), {Value((-1.0)), Value((num(get(K_66932, NM(123), SITE(99154))) * 0.8))})}; invoke(t146926, NM(946), SITE(99155), t146927, uint32_t(4)); }); });
}
return undefined;
}
// tailor 70676
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_67173 = c[0]; Value q2_67174 = c[1]; Value T4_67175 = c[2]; 
Value P14_67176 = ({ const Value t147647[] = {K_67173, q2_67174, T4_67175}; call(G.straight2_2161, undefined, t147647, uint32_t(3)); });
(void)({ const Value t147648[] = {K_67173, P14_67176, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147649 = T4_67175; ({ const Value t147650[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147649, NM(161), SITE(99614), t147650, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147648, uint32_t(6)); });
(void)({ const Value t147651 = P14_67176; ({ const Value t147652[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67175, NM(239), SITE(99615)), Value(0.9)}; invoke(t147651, NM(246), SITE(99616), t147652, uint32_t(3)); }); });
{ Box* e_67177 = box(Value(0.0));
for (bool t147653 = false;; t147653 = true) { if (t147653) { e_67177 = box(e_67177->v); (e_67177->v = Value((num(e_67177->v) + 1.0)));
 } if (!less(e_67177->v, Value(4.0), 0)) break;
{
double a2_67178 = ((-1.5) + (num(e_67177->v) * 0.8)); Value col_67179 = ({ const Value t147654 = T4_67175; ({ const Value t147655[] = {({ const Value t147656 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147657[] = {Value(function(w10924, "", 1, {q2_67174, Value(reinterpret_cast<uint64_t>(e_67177), 0)}, 2))}; invoke(t147656, NM(16), SITE(99617), t147657, uint32_t(1)); }); })}; invoke(t147654, NM(161), SITE(99618), t147655, uint32_t(1)); }); });
(void)({ const Value t147658 = P14_67176; ({ const Value t147659[] = {listed({listed({Value(a2_67178), Value(1.84)}), listed({Value((a2_67178 - 0.12)), Value(1.6)}), listed({Value((a2_67178 + 0.02)), Value(1.55)}), listed({Value((a2_67178 - 0.08)), Value(0.95)}), listed({Value((a2_67178 + 0.5)), Value(0.95)}), listed({Value((a2_67178 + 0.4)), Value(1.55)}), listed({Value((a2_67178 + 0.54)), Value(1.6)}), listed({Value((a2_67178 + 0.42)), Value(1.84)})}), col_67179}; invoke(t147658, NM(245), SITE(99619), t147659, uint32_t(2)); }); });
}
} }
(void)({ const Value t147660[] = {K_67173, P14_67176, T4_67175, Value(0.5), Value(1.2), ({ const Value t147661 = T4_67175; ({ const Value t147662[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147661, NM(161), SITE(99620), t147662, uint32_t(1)); }); })}; call(G.table6_2170, undefined, t147660, uint32_t(6)); });
(void)({ const Value t147663 = P14_67176; ({ const Value t147664[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147665 = T4_67175; ({ const Value t147666[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147665, NM(161), SITE(99621), t147666, uint32_t(1)); }); })}; invoke(t147663, NM(245), SITE(99622), t147664, uint32_t(2)); }); });
(void)({ const Value t147667 = P14_67176; ({ const Value t147668[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147669 = T4_67175; ({ const Value t147670[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147669, NM(161), SITE(99623), t147670, uint32_t(1)); }); }), Value(true)}; invoke(t147667, NM(231), SITE(99624), t147668, uint32_t(5)); }); });
(void)({ const Value t147671 = K_67173; ({ const Value t147672[] = {Value((num(get(q2_67174, NM(77), SITE(99625))) - 0.5)), get(q2_67174, NM(108), SITE(99626)), ({ Obj* t147673 = object(3); copyInto(t147673, ({ const Value t147674 = K_67173; ({ const Value t147675[] = {get(q2_67174, NM(110), SITE(99627))}; invoke(t147674, NM(353), SITE(99628), t147675, uint32_t(1)); }); })); t147673->put(NM(113), TX(866)); t147673->put(NM(538), TX(1044)); Value{t147673}; })}; invoke(t147671, NM(125), SITE(99629), t147672, uint32_t(3)); }); });
return undefined;
}
// function 70943
Value w10953(const Call& c) { (void)c;   const Value K_67337 = c.fn->held_()[0]; const Value i_67338 = c.fn->held_()[1]; const Value P14_67340 = c.fn->held_()[2]; const double top2_67343 = num(c.fn->held_()[3]); const double k_67341 = num(c.fn->held_()[4]);   
(void)({ const Value t148107 = K_67337; ({ const Value t148108[] = {TX(1150), add(get(i_67338, NM(77), SITE(99908)), Value(1.4)), get(i_67338, NM(108), SITE(99909)), made(SHAPE(967), {Value(1.0), ({ const Value t148109 = P14_67340; ({ const Value t148110[] = {Value((top2_67343 + (4.1 * k_67341)))}; invoke(t148109, NM(241), SITE(99910), t148110, uint32_t(1)); }); })})}; invoke(t148107, NM(946), SITE(99911), t148108, uint32_t(4)); }); });
return undefined;
}
// function 72020
Value w11031(const Call& c) { (void)c;     Value a2_67811 = c[0]; 
return listed({listed({Value((num(a2_67811) * 0.5)), Value(6.5)}), listed({a2_67811, Value(2.9)})});
}
// function 72410
Value w11093(const Call& c) { (void)c;   const double x_68013 = num(c.fn->held_()[0]);  Value __68014 = c[0]; Value k_68015 = c[1]; 
return listed({listed({Value(((x_68013 - 0.46) + (num(k_68015) * 0.23))), Value(0.0)}), listed({Value(((x_68013 - 0.3) + (num(k_68015) * 0.15))), Value(0.66)})});
}
// stilts 73925
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68572 = c[0]; Value i_68573 = c[1]; Value T4_68574 = c[2]; 
const Value t151545 = T4_68574; needObject(t151545); Value r_68575 = get(t151545, NM(126), SITE(102092)); Value P14_68576 = ({ const Value t151546[] = {K_68572, get(T4_68574, NM(83), SITE(102093)), add(get(T4_68574, NM(8), SITE(102094)), Value(1.0)), get(T4_68574, NM(235), SITE(102095)), get(T4_68574, NM(48), SITE(102096))}; call(G.pen5_2241, undefined, t151546, uint32_t(5)); }); double n3_68577 = (2.0 + double(i32((num(({ const Value t151547[] = {Value(1.0)}; call(r_68575, undefined, t151547, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151548 = 0.9; set(get(K_68572, NM(128), SITE(102097)), NM(162), Value(t151548), SITE(102098)); t151548; });
double a2_68578 = ((-n3_68577) * 6.0);
(void)({ const Value t151549[] = {K_68572, P14_68576, Value((a2_68578 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151550[] = {Value(3.0)}; call(r_68575, undefined, t151550, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68573, NM(106), SITE(102099)))) & i32(3.0)))), ({ const Value t151551 = T4_68574; ({ const Value t151552[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151551, NM(240), SITE(102100), t151552, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151549, uint32_t(6)); });
{ double j_68581 = 0.0;
for (; (j_68581 < n3_68577); (j_68581 = (j_68581 + 1.0))) {
{
double w_68582 = (6.0 + (2.4 * num(({ const Value t151554[] = {Value((10.0 + j_68581))}; call(r_68575, undefined, t151554, uint32_t(1)); }))));
(void)({ double t151556 = a2_68578; double t151557 = (1.8 + (0.7 * num(({ const Value t151555[] = {Value((14.0 + j_68581))}; call(r_68575, undefined, t151555, uint32_t(1)); })))); double t151558 = (30.0 + (j_68581 * 20.0)); f2767(K_68572, P14_68576, t151556, w_68582, t151557, r_68575, t151558, get(T4_68574, NM(240), SITE(102101)), undefined); });
if ((j_68581 == 1.0)) {
(void)({ const Value t151559[] = {K_68572, P14_68576, Value(((a2_68578 + w_68582) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151560[] = {Value(4.0)}; call(r_68575, undefined, t151560, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68573, NM(106), SITE(102102)))) & i32(1.0)))), ({ const Value t151561 = T4_68574; ({ const Value t151562[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151561, NM(240), SITE(102103), t151562, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151559, uint32_t(6)); });
}
(void)(a2_68578 = ({ double t151564 = a2_68578; (t151564 + ((w_68582 + 3.0) + (3.0 * num(({ const Value t151563[] = {Value((18.0 + j_68581))}; call(r_68575, undefined, t151563, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68574, NM(235), SITE(102104)), Value(2.4), 1)) {
{
{ double e_68583 = 0.0;
for (; (e_68583 < 3.0); (e_68583 = (e_68583 + 1.0))) {
(void)({ const Value t151566 = P14_68576; ({ const Value t151567[] = {listed({listed({Value(((((-n3_68577) * 6.0) + 1.0) + (e_68583 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68577) * 6.0) + 0.5) + (e_68583 * 0.9))), Value(0.5), Value(((((-n3_68577) * 6.0) + 1.1) + (e_68583 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68577) * 6.0) + 1.5) + (e_68583 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68577) * 6.0) + 2.0) + (e_68583 * 0.9))), Value(0.5), Value(((((-n3_68577) * 6.0) + 1.5) + (e_68583 * 0.9))), Value(0.0)})}), ({ const Value t151568 = T4_68574; ({ const Value t151569[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151568, NM(240), SITE(102105), t151569, uint32_t(1)); }); })}; invoke(t151566, NM(481), SITE(102106), t151567, uint32_t(2)); }); });
} }
(void)({ const Value t151570[] = {K_68572, P14_68576, Value(a2_68578), Value((a2_68578 + 5.0)), Value(1.9), get(i_68573, NM(106), SITE(102107)), get(T4_68574, NM(240), SITE(102108))}; call(G.washing_2287, undefined, t151570, uint32_t(7)); });
if (less(get(get(K_68572, NM(120), SITE(102109)), NM(103), SITE(102110)), Value(0.4), 0)) {
(void)({ const Value t151571[] = {K_68572, Value(((num(get(i_68573, NM(77), SITE(102111))) - (n3_68577 * 6.0)) - 1.5)), Value((num(get(i_68573, NM(108), SITE(102112))) - 1.0)), Value(Jmod(num(get(i_68573, NM(106), SITE(102113))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2285, undefined, t151571, uint32_t(5)); });
}
}
}
if (less(get(get(K_68572, NM(171), SITE(102114)), NM(203), SITE(102115)), Value(0.01), 1)) {
(void)({ const Value t151572[] = {K_68572, P14_68576, listed({listed({Value((((-n3_68577) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68578 - 6.0)), Value(2.6)})}), G.KEROSENE_2278, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151572, uint32_t(6)); });
}
const Value t151573 = K_68572; needObject(t151573); Value c2_68579 = get(t151573, NM(128), SITE(102116)); Value time_68580 = get(t151573, NM(123), SITE(102117));
if (less(({ const Value t151574[] = {Value(6.0)}; call(r_68575, undefined, t151574, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68584 = 0.0;
for (; (e_68584 < 5.0); (e_68584 = (e_68584 + 1.0))) {
{
Value u_68585 = f58(time_68580, 0.07, e_68584, Value(5.0), undefined);
(void)({ const Value t151580 = ({ const Value t151576 = K_68572; ({ const Value t151577[] = {({ const Value t151578 = K_68572; ({ const Value t151579[] = {get(get(K_68572, NM(171), SITE(102118)), NM(274), SITE(102119)), get(get(K_68572, NM(171), SITE(102120)), NM(48), SITE(102121)), Value(0.3)}; invoke(t151578, NM(234), SITE(102122), t151579, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68585))))}; invoke(t151576, NM(233), SITE(102123), t151577, uint32_t(2)); }); }); set(c2_68579, NM(25), t151580, SITE(102124)); t151580; });
(void)({ const Value t151581 = c2_68579; invoke(t151581, NM(159), SITE(102125), nullptr, uint32_t(0)); });
(void)({ const Value t151582 = c2_68579; ({ const Value t151583[] = {({ const Value t151584 = P14_68576; ({ const Value t151585[] = {Value(((((-n3_68577) * 6.0) + 5.0) + (num(u_68585) * 5.0)))}; invoke(t151584, NM(83), SITE(102126), t151585, uint32_t(1)); }); }), ({ const Value t151586 = P14_68576; ({ const Value t151587[] = {Value((5.6 + (num(u_68585) * 7.0)))}; invoke(t151586, NM(241), SITE(102127), t151587, uint32_t(1)); }); }), Value(({ double t151588 = (0.4 + (num(u_68585) * 1.7)); (t151588 * num(get(T4_68574, NM(235), SITE(102128)))); })), Value(0.0), Value(G.TAU39_2230)}; invoke(t151582, NM(175), SITE(102129), t151583, uint32_t(5)); }); });
(void)({ const Value t151589 = c2_68579; invoke(t151589, NM(161), SITE(102130), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// shade 75310
Value w11305(const Call& c) { (void)c;      
return undefined;
}
// longtails 76200
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69655 = c[0]; Value i_69656 = c[1]; Value T4_69657 = c[2]; 
const Value t154743 = T4_69657; needObject(t154743); Value r_69658 = get(t154743, NM(126), SITE(104226)); const Value t154744 = K_69655; needObject(t154744); Value c2_69659 = get(t154744, NM(128), SITE(104227)); double n3_69660 = (3.0 + double(i32((num(({ const Value t154745[] = {Value(1.0)}; call(r_69658, undefined, t154745, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69661 = 0.0;
for (; (j_69661 < n3_69660); (j_69661 = (j_69661 + 1.0))) {
{
Value z_69662 = ({ Value t154747 = get(i_69656, NM(108), SITE(104228)); add(t154747, Value((Jmod(j_69661, 2.0) * 9.0))); }); double m3_69663 = ({ Value t154748 = get(K_69655, NM(181), SITE(104229)); (num(t154748) / num(add(z_69662, get(K_69655, NM(285), SITE(104230))))); }); Value P14_69664 = ({ const Value t154749[] = {K_69655, ({ const Value t154750 = K_69655; ({ const Value t154751[] = {({ Value t154752 = get(i_69656, NM(77), SITE(104231)); add(t154752, Value(((j_69661 - (n3_69660 / 2.0)) * 12.5))); }), z_69662}; invoke(t154750, NM(296), SITE(104232), t154751, uint32_t(2)); }); }), ({ Value t154756 = ({ const Value t154753 = K_69655; ({ const Value t154754[] = {Value(0.0), z_69662}; invoke(t154753, NM(297), SITE(104233), t154754, uint32_t(2)); }); }); add(t154756, Value((0.5 * std::sin(({ double t154755 = (num(get(K_69655, NM(123), SITE(104234))) * 0.9); (t154755 + (j_69661 * 2.0)); }))))); }), Value(m3_69663), get(T4_69657, NM(48), SITE(104235)), Value((less(({ const Value t154757[] = {Value(9.0)}; call(r_69658, undefined, t154757, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t154749, uint32_t(6)); }); Value q2_69665 = ({ const Value t154758 = T4_69657; ({ const Value t154759[] = {({ Value t154761 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154761, double(i32((num(({ const Value t154760[] = {Value((10.0 + j_69661))}; call(r_69658, undefined, t154760, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154758, NM(240), SITE(104236), t154759, uint32_t(1)); }); });
(void)({ const double t154762 = 0.9; set(c2_69659, NM(162), Value(t154762), SITE(104237)); t154762; });
(void)({ const Value t154763[] = {K_69655, ({ const Value t154764 = P14_69664; ({ const Value t154765[] = {Value(0.0)}; invoke(t154764, NM(83), SITE(104238), t154765, uint32_t(1)); }); }), ({ const Value t154766 = P14_69664; ({ const Value t154767[] = {Value(0.0)}; invoke(t154766, NM(241), SITE(104239), t154767, uint32_t(1)); }); }), Value((9.0 * m3_69663)), Value((0.7 * m3_69663))}; call(G.mirrorOf_2289, undefined, t154763, uint32_t(5)); });
(void)({ const Value t154768 = P14_69664; ({ const Value t154769[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69665}; invoke(t154768, NM(481), SITE(104240), t154769, uint32_t(2)); }); });
(void)({ const Value t154770 = P14_69664; ({ const Value t154771[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154772 = T4_69657; ({ const Value t154773[] = {({ Value t154774 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154774, Jmod(j_69661, 3.0)); })}; invoke(t154772, NM(240), SITE(104241), t154773, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69663)))}; invoke(t154770, NM(246), SITE(104242), t154771, uint32_t(3)); }); });
(void)({ const Value t154775 = P14_69664; ({ const Value t154776[] = {({ const Value t154777 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154778[] = {Value(function(w11341, "", 1, {}, 2))}; invoke(t154777, NM(16), SITE(104243), t154778, uint32_t(1)); }); }), ({ const Value t154779 = T4_69657; ({ const Value t154780[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154779, NM(240), SITE(104244), t154780, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69663)))}; invoke(t154775, NM(246), SITE(104245), t154776, uint32_t(3)); }); });
(void)({ const Value t154781 = P14_69664; ({ const Value t154782[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154783 = T4_69657; ({ const Value t154784[] = {({ Value t154786 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154786, double(i32((num(({ const Value t154785[] = {Value((20.0 + j_69661))}; call(r_69658, undefined, t154785, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154783, NM(240), SITE(104246), t154784, uint32_t(1)); }); })}; invoke(t154781, NM(481), SITE(104247), t154782, uint32_t(2)); }); });
(void)({ const Value t154787 = P14_69664; ({ const Value t154788[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69657, NM(48), SITE(104248)), Value(1.1)}; invoke(t154787, NM(246), SITE(104249), t154788, uint32_t(3)); }); });
(void)({ const Value t154789 = P14_69664; ({ const Value t154790[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154791 = T4_69657; ({ const Value t154792[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154791, NM(240), SITE(104250), t154792, uint32_t(1)); }); })}; invoke(t154789, NM(82), SITE(104251), t154790, uint32_t(5)); }); });
{ double e_69667 = 0.0;
for (; (e_69667 < 3.0); (e_69667 = (e_69667 + 1.0))) {
(void)({ const Value t154794 = P14_69664; ({ const Value t154795[] = {listed({listed({Value((5.8 - (e_69667 * 0.16))), Value((2.9 - (e_69667 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69667 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154797 = ({ double t154796 = (num(get(K_69655, NM(123), SITE(104252))) * 2.2); (t154796 + e_69667); }); (t154797 + j_69661); }))))), Value((1.7 - (e_69667 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69667 * 0.2)))}), listed({Value((6.1 - (e_69667 * 0.16))), Value((2.9 - (e_69667 * 0.34)))})}), ({ const Value t154798 = T4_69657; ({ const Value t154799[] = {({ Value t154800 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154800, e_69667); })}; invoke(t154798, NM(240), SITE(104253), t154799, uint32_t(1)); }); }), Value(false)}; invoke(t154794, NM(481), SITE(104254), t154795, uint32_t(3)); }); });
} }
if ((less(get(get(K_69655, NM(171), SITE(104255)), NM(203), SITE(104256)), Value(0.01), 1) && (Jmod(j_69661, 2.0) == 0.0))) {
(void)({ const Value t154801[] = {K_69655, P14_69664, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2309, Value(0.8), Value(1.8)}; call(G.lampRow_2292, undefined, t154801, uint32_t(6)); });
}
}
} }
return undefined;
}
// brickshrines 76519
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_69897 = c[0]; Value i_69898 = c[1]; Value T4_69899 = c[2]; 
const Value t155554 = T4_69899; needObject(t155554); Value r_69900 = get(t155554, NM(126), SITE(104675)); Value P14_69901 = ({ const Value t155555[] = {K_69897, T4_69899, Value((less(({ const Value t155556[] = {Value(1.0)}; call(r_69900, undefined, t155556, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155555, uint32_t(4)); }); double n3_69902 = (3.0 + double(i32((num(({ const Value t155557[] = {Value(2.0)}; call(r_69900, undefined, t155557, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69903 = (n3_69902 - 1.0);
for (; (e_69903 >= 0.0); (e_69903 = (e_69903 - 1.0))) {
(void)({ double t155566 = ({ double t155560 = ((e_69903 - ((n3_69902 - 1.0) / 2.0)) * 10.5); (t155560 + (2.0 * num(({ const Value t155559[] = {Value((3.0 + e_69903))}; call(r_69900, undefined, t155559, uint32_t(1)); })))); }); double t155567 = ((e_69903 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155561[] = {Value(10.0)}; call(r_69900, undefined, t155561, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155562[] = {Value((11.0 + e_69903))}; call(r_69900, undefined, t155562, uint32_t(1)); }))))); Value t155568 = ((e_69903 == 1.0) ? Value((less(({ const Value t155563[] = {Value(12.0)}; call(r_69900, undefined, t155563, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155565 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155565, Jmod(num(({ double t155564 = e_69903; add(Value(t155564), get(i_69898, NM(106), SITE(104676))); })), 5.0)); })); Value t155569 = get(T4_69899, NM(240), SITE(104677)); f2784(K_69897, P14_69901, t155566, Value(t155567), t155568, t155569, r_69900, (20.0 + (e_69903 * 3.0)), true); });
} }
if (((less(get(T4_69899, NM(235), SITE(104678)), Value(3.0), 1) && less(get(get(K_69897, NM(171), SITE(104679)), NM(203), SITE(104680)), Value(0.7), 0)) && less(({ const Value t155570[] = {Value(5.0)}; call(r_69900, undefined, t155570, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69904 = ({ Value t155571 = get(i_69898, NM(77), SITE(104681)); add(t155571, Value((num(get(P14_69901, NM(114), SITE(104682))) * 16.0))); });
(void)({ const Value t155572 = K_69897; ({ const Value t155573[] = {X_69904, Value((num(get(i_69898, NM(108), SITE(104683))) - 1.5)), ({ Obj* t155574 = object(3); copyInto(t155574, ({ const Value t155575 = K_69897; ({ const Value t155576[] = {get(i_69898, NM(106), SITE(104684))}; invoke(t155575, NM(353), SITE(104685), t155576, uint32_t(1)); }); })); t155574->put(NM(114), Value((-num(get(P14_69901, NM(114), SITE(104686)))))); t155574->put(NM(57), TX(624)); Value{t155574}; })}; invoke(t155572, NM(125), SITE(104687), t155573, uint32_t(3)); }); });
(void)({ const Value t155577[] = {K_69897, add(X_69904, Value(3.0)), Value((num(get(i_69898, NM(108), SITE(104688))) - 1.5)), Value(double(i32(num(get(i_69898, NM(106), SITE(104689)))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155577, uint32_t(4)); });
}
}
return undefined;
}
// monkeybridge 76758
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70073 = c[0]; Value i_70074 = c[1]; Value T4_70075 = c[2]; 
const Value t156090 = T4_70075; needObject(t156090); Value r_70076 = get(t156090, NM(126), SITE(104984)); Value y_70077 = add(({ const Value t156091 = K_70073; ({ const Value t156092[] = {Value(3.0), get(i_70074, NM(108), SITE(104985))}; invoke(t156091, NM(297), SITE(104986), t156092, uint32_t(2)); }); }), Value(1.0)); Value P14_70078 = ({ const Value t156093[] = {K_70073, get(T4_70075, NM(83), SITE(104987)), y_70077, get(T4_70075, NM(235), SITE(104988)), get(T4_70075, NM(48), SITE(104989))}; call(G.pen5_2241, undefined, t156093, uint32_t(5)); }); const Value t156094 = K_70073; needObject(t156094); Value c2_70079 = get(t156094, NM(128), SITE(104990));
(void)({ const double t156095 = 0.9; set(c2_70079, NM(162), Value(t156095), SITE(104991)); t156095; });

for (Walk t156096(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156096.next();) { Value a2_70090 = t156096.now();
(void)f11391(add(a2_70090, Value((2.0 * num(({ const Value t156097[] = {Value(double(i32(std::fabs(num(a2_70090))) | i32(0.0)))}; call(r_70076, undefined, t156097, uint32_t(1)); }))))), i_70074, P14_70078, T4_70075);
}
for (Walk t156098(listed({Value((-12.4)), Value(12.2)})); t156098.next();) { Value a2_70091 = t156098.now();
(void)f11391(a2_70091, i_70074, P14_70078, T4_70075);
}
Value wood4_70081 = ({ const Value t156099 = T4_70075; ({ const Value t156100[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156099, NM(240), SITE(104992), t156100, uint32_t(1)); }); }); Value l_70082 = Value(array());
{ double e_70092 = 0.0;
for (; (e_70092 <= 10.0); (e_70092 = (e_70092 + 1.0))) {
(void)({ const Value t156102 = l_70082; ({ const Value t156103[] = {listed({Value(((-11.0) + (e_70092 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70092 / 10.0) * M_PI)))))})}; invoke(t156102, NM(2), SITE(104993), t156103, uint32_t(1)); }); });
} }
(void)({ const Value t156104 = P14_70078; ({ const Value t156105[] = {listed({l_70082}), wood4_70081, Value(Jmax(1.3, (0.22 * num(get(T4_70075, NM(235), SITE(104994))))))}; invoke(t156104, NM(246), SITE(104995), t156105, uint32_t(3)); }); });
(void)({ const Value t156106 = P14_70078; ({ const Value t156107[] = {({ Arr* t156108 = array(2); t156108->push(({ const Value t156109 = l_70082; ({ const Value t156110[] = {Value(function(w11393, "", 1, {}, 2))}; invoke(t156109, NM(16), SITE(104996), t156110, uint32_t(1)); }); })); spread(t156108, ({ const Value t156111 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156112[] = {Value(function(w11394, "", 1, {l_70082}, 2))}; invoke(t156111, NM(472), SITE(104997), t156112, uint32_t(1)); }); })); Value{t156108}; }), wood4_70081, Value(Jmax(1.0, (0.1 * num(get(T4_70075, NM(235), SITE(104998))))))}; invoke(t156106, NM(246), SITE(104999), t156107, uint32_t(3)); }); });
if ((less(get(get(K_70073, NM(171), SITE(105000)), NM(203), SITE(105001)), Value(0.75), 0) && less(get(T4_70075, NM(235), SITE(105002)), Value(1.6), 1))) {
{
double u_70096 = (0.5 + (0.42 * std::sin((num(get(K_70073, NM(123), SITE(105003))) * 0.12)))); double a2_70097 = ((-11.0) + (22.0 * u_70096)); double b_70098 = (1.4 + (2.0 * std::sin((u_70096 * M_PI)))); Value Q2_70099 = ({ const Value t156113[] = {K_70073, ({ const Value t156114 = P14_70078; ({ const Value t156115[] = {Value(a2_70097)}; invoke(t156114, NM(83), SITE(105004), t156115, uint32_t(1)); }); }), ({ const Value t156116 = P14_70078; ({ const Value t156117[] = {Value(b_70098)}; invoke(t156116, NM(241), SITE(105005), t156117, uint32_t(1)); }); }), get(T4_70075, NM(235), SITE(105006)), get(T4_70075, NM(48), SITE(105007)), Value(((std::cos((num(get(K_70073, NM(123), SITE(105008))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156113, uint32_t(6)); }); double s2_70100 = (std::sin((num(get(K_70073, NM(123), SITE(105009))) * 3.0)) * 0.2);
(void)({ const Value t156118 = Q2_70099; ({ const Value t156119[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70100), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70100)), Value(0.0)})})}), ({ const Value t156120 = T4_70075; ({ const Value t156121[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156120, NM(240), SITE(105010), t156121, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70075, NM(235), SITE(105011))))))}; invoke(t156118, NM(246), SITE(105012), t156119, uint32_t(3)); }); });
(void)({ const Value t156122 = Q2_70099; ({ const Value t156123[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156124 = T4_70075; ({ const Value t156125[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156124, NM(240), SITE(105013), t156125, uint32_t(1)); }); })}; invoke(t156122, NM(245), SITE(105014), t156123, uint32_t(2)); }); });
(void)({ const Value t156126[] = {K_70073, ({ const Value t156127 = Q2_70099; ({ const Value t156128[] = {Value(0.0)}; invoke(t156127, NM(83), SITE(105015), t156128, uint32_t(1)); }); }), ({ const Value t156129 = Q2_70099; ({ const Value t156130[] = {Value(0.0)}; invoke(t156129, NM(241), SITE(105016), t156130, uint32_t(1)); }); }), get(T4_70075, NM(235), SITE(105017)), Value(1.66), Value(0.27), get(i_70074, NM(108), SITE(105018))}; call(G.cone4_2282, undefined, t156126, uint32_t(7)); });
}
}
(void)({ const Value t156131[] = {K_70073, P14_70078, Value((2.0 + (3.0 * std::sin((num(get(K_70073, NM(123), SITE(105019))) * 0.06))))), Value(5.0), ({ const Value t156132 = T4_70075; ({ const Value t156133[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156132, NM(240), SITE(105020), t156133, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t156131, uint32_t(5)); });
if (less(get(get(K_70073, NM(171), SITE(105021)), NM(203), SITE(105022)), Value(0.01), 1)) {
(void)({ const Value t156134[] = {K_70073, P14_70078, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2278, Value(0.8), Value(2.4)}; call(G.lampRow_2292, undefined, t156134, uint32_t(6)); });
}
return undefined;
}
// hills2 78689
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value X_71265 = c[0]; Value z_71266 = c[1]; Value base10_71267 = c[2]; Value k_71268 = c[3]; Value sd_71269 = c[4]; 
Value n3_71270 = ({ const Value t159333[] = {sd_71269, k_71268, X_71265, z_71266}; call(G.roll2_2393, undefined, t159333, uint32_t(4)); }); double off3_71271 = Jmax(0.0, (num(z_71266) - 45.0));
return Value((num(({ Value t159340 = ({ Value t159337 = add(base10_71267, Value(((num(({ const Value t159334[] = {Value(off3_71271), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t159334, uint32_t(3)); })) * 7.0) * num(n3_71270)))); add(t159337, Value(({ Value t159336 = ({ const Value t159335[] = {z_71266, Value(120.0), Value(1800.0)}; call(G.ease_225, undefined, t159335, uint32_t(3)); }); (num(t159336) * (16.0 + (74.0 * num(add(n3_71270, Value(0.2)))))); }))); }); add(t159340, Value(({ Value t159339 = ({ const Value t159338[] = {z_71266, Value(1500.0), Value(15000.0)}; call(G.ease_225, undefined, t159338, uint32_t(3)); }); (num(t159339) * (120.0 + (330.0 * num(n3_71270)))); }))); })) - 1.2));
}
// species 81129
Value w11723(const Call& c) { (void)c;     Value r_71720 = c[0]; 
return (less(r_71720, Value(0.46), 0) ? listed({TX(8158), Value(14.0), Value(22.0)}) : (less(r_71720, Value(0.72), 0) ? listed({TX(8154), Value(5.0), Value(9.0)}) : (less(r_71720, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8155), Value(9.0), Value(13.0)}))));
}
// mangrove 81432
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71843 = c[0]; 
Value m3_71844 = Value(array());
{ double i_71846 = 0.0;
for (; (i_71846 < 7.0); (i_71846 = (i_71846 + 1.0))) {
{
double u_71847 = (((i_71846 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160475 = m3_71844; ({ const Value t160476[] = {({ const Value t160477[] = {Value(({ double t160478 = (num(s2_71843) * 7.0); (t160478 + i_71846); })), Value((u_71847 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71847 * u_71847)))) + (0.06 * num(({ const Value t160479[] = {s2_71843, Value(i_71846)}; call(G.hash_226, undefined, t160479, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2255, undefined, t160477, uint32_t(7)); })}; invoke(t160475, NM(2), SITE(107570), t160476, uint32_t(1)); }); });
}
} }
(void)({ const Value t160480 = m3_71844; ({ const Value t160481[] = {({ const Value t160482[] = {Value((num(s2_71843) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2255, undefined, t160482, uint32_t(7)); })}; invoke(t160480, NM(2), SITE(107571), t160481, uint32_t(1)); }); });
{ double i_71848 = 0.0;
for (; (i_71848 < 9.0); (i_71848 = (i_71848 + 1.0))) {
{
double x_71849 = ((((i_71848 / 8.0) * 2.0) - 1.0) * 0.6); double k_71850 = (0.06 * (num(({ const Value t160484[] = {s2_71843, Value(i_71848), Value(2.0)}; call(G.hash_226, undefined, t160484, uint32_t(3)); })) - 0.5));
(void)({ const Value t160485 = m3_71844; ({ const Value t160486[] = {listed({listed({Value((x_71849 * 0.7)), Value(0.5)}), listed({Value(((x_71849 * 0.95) + k_71850)), Value(0.24)}), listed({Value(((x_71849 * 1.05) + k_71850)), Value(0.0)}), listed({Value((((x_71849 * 1.05) + k_71850) + 0.022)), Value(0.0)}), listed({Value((((x_71849 * 0.95) + k_71850) + 0.024)), Value(0.25)}), listed({Value(((x_71849 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160485, NM(2), SITE(107572), t160486, uint32_t(1)); }); });
}
} }
Value g_71845 = ({ const Value t160487[] = {m3_71844}; call(G.many3_2251, undefined, t160487, uint32_t(1)); });
(void)({ const double t160488 = 12.0; set(g_71845, NM(1420), Value(t160488), SITE(107573)); t160488; });
(void)({ const Value t160489 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71845, NM(337), t160489, SITE(107574)); t160489; });
return g_71845;
}
// rocket2 82116
Value f11795(double y_72118, Value al_72119, double x_72120, Value c2_72100, Value P14_72106, Value T4_72099) { if (missing(x_72120)) x_72120 = 0.0; 
(void)({ const Value t161196 = c2_72100; invoke(t161196, NM(31), SITE(107975), nullptr, uint32_t(0)); });
(void)({ const Value t161197 = al_72119; set(c2_72100, NM(45), t161197, SITE(107976)); t161197; });
(void)({ const Value t161198 = P14_72106; ({ const Value t161199[] = {listed({listed({Value((x_72120 - 2.2)), Value(y_72118)}), listed({Value((x_72120 - 2.2)), Value((y_72118 + 26.0))}), listed({Value(x_72120), Value((y_72118 + 32.0))}), listed({Value((x_72120 + 2.2)), Value((y_72118 + 26.0))}), listed({Value((x_72120 + 2.2)), Value(y_72118)})}), ({ const Value t161200 = T4_72099; ({ const Value t161201[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161200, NM(240), SITE(107977), t161201, uint32_t(1)); }); })}; invoke(t161198, NM(245), SITE(107978), t161199, uint32_t(2)); }); });
(void)({ const Value t161202 = P14_72106; ({ const Value t161203[] = {listed({listed({Value((x_72120 - 4.0)), Value(y_72118)}), listed({Value((x_72120 - 4.0)), Value((y_72118 + 15.0))}), listed({Value((x_72120 - 3.1)), Value((y_72118 + 17.0))}), listed({Value((x_72120 - 2.2)), Value((y_72118 + 15.0))}), listed({Value((x_72120 - 2.2)), Value(y_72118)})}), ({ const Value t161204 = T4_72099; ({ const Value t161205[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161204, NM(240), SITE(107979), t161205, uint32_t(1)); }); })}; invoke(t161202, NM(245), SITE(107980), t161203, uint32_t(2)); }); });
(void)({ const Value t161206 = P14_72106; ({ const Value t161207[] = {listed({listed({Value((x_72120 + 4.0)), Value(y_72118)}), listed({Value((x_72120 + 4.0)), Value((y_72118 + 15.0))}), listed({Value((x_72120 + 3.1)), Value((y_72118 + 17.0))}), listed({Value((x_72120 + 2.2)), Value((y_72118 + 15.0))}), listed({Value((x_72120 + 2.2)), Value(y_72118)})}), ({ const Value t161208 = T4_72099; ({ const Value t161209[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161208, NM(240), SITE(107981), t161209, uint32_t(1)); }); })}; invoke(t161206, NM(245), SITE(107982), t161207, uint32_t(2)); }); });
(void)({ const Value t161210 = c2_72100; invoke(t161210, NM(38), SITE(107983), nullptr, uint32_t(0)); });
return undefined;
}
// jogger 82976
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_72714 = c[0]; Value q2_72715 = c[1]; Value T4_72716 = c[2]; 
const Value t163166 = listOf(({ const Value t163162[] = {({ Value t163165 = get(K_72714, NM(123), SITE(109142)); add(t163165, Value((num(({ const Value t163163 = T4_72716; ({ const Value t163164[] = {Value(2.0)}; invoke(t163163, NM(126), SITE(109143), t163164, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2512, undefined, t163162, uint32_t(3)); })); Value at14_72717 = element(t163166, 0.0); Value dir_72718 = element(t163166, 1.0);
(void)({ const Value t163167[] = {K_72714, add(get(q2_72715, NM(77), SITE(109144)), at14_72717), get(q2_72715, NM(108), SITE(109145)), get(q2_72715, NM(110), SITE(109146)), made(SHAPE(1815), {Value(0.0), Value(1.0), ({ Value t163168 = listed({TX(8294), TX(8295), TX(8296)}); element(t163168, Jmod(double(u32(num(get(q2_72715, NM(110), SITE(109147)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8291), TX(2097), dir_72718, Value((num(get(K_72714, NM(123), SITE(109148))) * 9.5)), Value(1.0)})}; call(G.swim_2486, undefined, t163167, uint32_t(5)); });
return undefined;
}
// tortoise 83222
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72912 = c[0]; Value q2_72913 = c[1]; Value T4_72914 = c[2]; 
const Value t163759 = listOf(({ const Value t163758[] = {get(K_72912, NM(123), SITE(109563)), Value(0.06), Value(3.0)}; call(G.turn_2512, undefined, t163758, uint32_t(3)); })); Value at14_72915 = element(t163759, 0.0); Value dir_72916 = element(t163759, 1.0);
(void)({ const Value t163760 = K_72912; ({ const Value t163761[] = {TX(1020), add(get(q2_72913, NM(77), SITE(109564)), at14_72915), get(q2_72913, NM(108), SITE(109565)), made(SHAPE(1818), {dir_72916, TX(304), Value(1.7)})}; invoke(t163760, NM(946), SITE(109566), t163761, uint32_t(4)); }); });
return undefined;
}
// pickers 83234
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72924 = c[0]; Value q2_72925 = c[1]; Value T4_72926 = c[2]; 
Value P14_72927 = ({ const Value t163784[] = {K_72924, T4_72926}; call(G.small6_2480, undefined, t163784, uint32_t(2)); }); Value f3_72928 = get(T4_72926, NM(161), SITE(109579));
(void)({ const Value t163785 = P14_72927; ({ const Value t163786[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163787[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72928, undefined, t163787, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72927, NM(235), SITE(109580))))))}; invoke(t163785, NM(246), SITE(109581), t163786, uint32_t(3)); }); });
(void)({ const Value t163788 = P14_72927; ({ const Value t163789[] = {({ const Value t163790[] = {get(q2_72925, NM(110), SITE(109582)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t163790, uint32_t(7)); }), ({ const Value t163791[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72928, undefined, t163791, uint32_t(1)); })}; invoke(t163788, NM(245), SITE(109583), t163789, uint32_t(2)); }); });
{ double e_72929 = 0.0;
for (; (e_72929 < 11.0); (e_72929 = (e_72929 + 1.0))) {
(void)({ const Value t163793 = P14_72927; ({ const Value t163794[] = {Value((1.4 + ({ double t163795 = (1.5 * std::cos((e_72929 * 2.4))); (t163795 * std::sqrt(((e_72929 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163796 = (1.35 * std::sin((e_72929 * 2.4))); (t163796 * std::sqrt(((e_72929 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163797[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72928, undefined, t163797, uint32_t(1)); }), Value(false)}; invoke(t163793, NM(231), SITE(109584), t163794, uint32_t(5)); }); });
} }
(void)({ const Value t163798 = P14_72927; ({ const Value t163799[] = {({ Arr* t163800 = array(3); t163800->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163800->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163800, ({ const Value t163801 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163802[] = {Value(function(w11903, "", 1, {}, 2))}; invoke(t163801, NM(16), SITE(109585), t163802, uint32_t(1)); }); })); Value{t163800}; }), ({ const Value t163803[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72928, undefined, t163803, uint32_t(1)); }), Value(1.3)}; invoke(t163798, NM(246), SITE(109586), t163799, uint32_t(3)); }); });
(void)({ const Value t163804 = K_72924; ({ const Value t163805[] = {Value((num(get(q2_72925, NM(77), SITE(109587))) - 2.0)), get(q2_72925, NM(108), SITE(109588)), ({ Obj* t163806 = object(7); copyInto(t163806, ({ const Value t163807 = K_72924; ({ const Value t163808[] = {get(q2_72925, NM(110), SITE(109589))}; invoke(t163807, NM(353), SITE(109590), t163808, uint32_t(1)); }); })); t163806->put(NM(143), Value(2.0)); t163806->put(NM(144), TX(8008)); t163806->put(NM(113), TX(625)); t163806->put(NM(123), get(K_72924, NM(123), SITE(109591))); t163806->put(NM(57), TX(72)); t163806->put(NM(147), TX(8008)); Value{t163806}; })}; invoke(t163804, NM(125), SITE(109592), t163805, uint32_t(3)); }); });
(void)({ const Value t163809 = K_72924; ({ const Value t163810[] = {add(get(q2_72925, NM(77), SITE(109593)), Value(3.4)), get(q2_72925, NM(108), SITE(109594)), ({ Obj* t163811 = object(3); copyInto(t163811, ({ const Value t163812 = K_72924; ({ const Value t163813[] = {add(get(q2_72925, NM(110), SITE(109595)), Value(2.0))}; invoke(t163812, NM(353), SITE(109596), t163813, uint32_t(1)); }); })); t163811->put(NM(143), Value(2.0)); t163811->put(NM(144), TX(8008)); Value{t163811}; })}; invoke(t163809, NM(125), SITE(109597), t163810, uint32_t(3)); }); });
{ double j_72931 = 0.0;
for (; (j_72931 < 3.0); (j_72931 = (j_72931 + 1.0))) {
{
(void)({ const Value t163815 = P14_72927; ({ const Value t163816[] = {Value((4.4 + (j_72931 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163817[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72928, undefined, t163817, uint32_t(1)); })}; invoke(t163815, NM(82), SITE(109598), t163816, uint32_t(5)); }); });
{ double e_72932 = 0.0;
for (; (e_72932 < 5.0); (e_72932 = (e_72932 + 1.0))) {
(void)({ const Value t163819 = P14_72927; ({ const Value t163820[] = {Value(({ double t163821 = (4.55 + (j_72931 * 1.3)); (t163821 + (e_72932 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163822[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72928, undefined, t163822, uint32_t(1)); }), Value(false)}; invoke(t163819, NM(231), SITE(109599), t163820, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// harvesters 85237
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_73842 = c[0]; Value i_73843 = c[1]; Value T4_73844 = c[2]; 
Value P14_73845 = ({ const Value t166526[] = {K_73842, T4_73844}; call(G.P04_2543, undefined, t166526, uint32_t(2)); }); const Value t166527 = T4_73844; needObject(t166527); Value mat5_73846 = get(t166527, NM(240), SITE(111088)); Value r_73847 = get(t166527, NM(126), SITE(111089));
(void)({ const Value t166528 = P14_73845; ({ const Value t166529[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166530[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73846, undefined, t166530, uint32_t(1)); })}; invoke(t166528, NM(82), SITE(111090), t166529, uint32_t(5)); }); });
(void)({ const Value t166531 = P14_73845; ({ const Value t166532[] = {listed({({ const Value t166533 = global(NM(154), SITE(111091)); ({ const Value t166534[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12041, "", 2, {}, 2))}; invoke(t166533, NM(100), SITE(111092), t166534, uint32_t(2)); }); })}), ({ const Value t166535[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73846, undefined, t166535, uint32_t(1)); }), Value(1.4)}; invoke(t166531, NM(246), SITE(111093), t166532, uint32_t(3)); }); });
(void)({ const Value t166536 = P14_73845; ({ const Value t166537[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166538[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73846, undefined, t166538, uint32_t(1)); }), Value(false)}; invoke(t166536, NM(245), SITE(111094), t166537, uint32_t(3)); }); });
double u_73848 = (8.0 + (5.0 * std::sin((num(get(K_73842, NM(123), SITE(111095))) * 0.05))));
(void)({ const Value t166539 = P14_73845; ({ const Value t166540[] = {Value((u_73848 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166541[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73846, undefined, t166541, uint32_t(1)); })}; invoke(t166539, NM(82), SITE(111096), t166540, uint32_t(5)); }); });
(void)({ const Value t166542 = P14_73845; ({ const Value t166543[] = {Value((u_73848 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166544[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73846, undefined, t166544, uint32_t(1)); })}; invoke(t166542, NM(82), SITE(111097), t166543, uint32_t(5)); }); });
(void)({ const Value t166545 = P14_73845; ({ const Value t166546[] = {Value((u_73848 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166547[] = {K_73842, Value(0.3)}; call(G.glass_2551, undefined, t166547, uint32_t(2)); })}; invoke(t166545, NM(82), SITE(111098), t166546, uint32_t(5)); }); });
(void)({ const Value t166548 = P14_73845; ({ const Value t166549[] = {listed({listed({Value((u_73848 + 4.0)), Value(0.6)}), listed({Value((u_73848 + 6.6)), Value(0.1)}), listed({Value((u_73848 + 6.2)), Value(2.6)}), listed({Value((u_73848 + 4.0)), Value(3.2)})}), ({ const Value t166550[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73846, undefined, t166550, uint32_t(1)); })}; invoke(t166548, NM(245), SITE(111099), t166549, uint32_t(2)); }); });
(void)({ const Value t166551 = P14_73845; ({ const Value t166552[] = {listed({listed({listed({Value((u_73848 - 3.6)), Value(3.0)}), listed({Value((u_73848 - 9.0)), Value(5.4)})})}), ({ const Value t166553[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73846, undefined, t166553, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73845, NM(235), SITE(111100))))))}; invoke(t166551, NM(246), SITE(111101), t166552, uint32_t(3)); }); });
(void)({ const Value t166554 = P14_73845; ({ const Value t166555[] = {Value((u_73848 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166556[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73846, undefined, t166556, uint32_t(1)); })}; invoke(t166554, NM(82), SITE(111102), t166555, uint32_t(5)); }); });
Value s2_73849 = ({ const bool t166559 = less(({ const Value t166557[] = {K_73842}; call(G.season2_2547, undefined, t166557, uint32_t(1)); }), Value(0.2), 1); !t166559 ? Value(t166559) : ({ const Value t166558[] = {K_73842}; call(G.day13_2548, undefined, t166558, uint32_t(1)); }); });
for (Walk t166560(listed({listed({Value((u_73848 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73848 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166560.next();) { const Value t166561 = listOf(t166560.now()); Value a2_73852 = element(t166561, 0.0); Value q2_73853 = element(t166561, 1.0);
{
(void)({ const Value t166562 = P14_73845; ({ const Value t166563[] = {Value((num(a2_73852) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166564[] = {q2_73853}; call(mat5_73846, undefined, t166564, uint32_t(1)); })}; invoke(t166562, NM(82), SITE(111103), t166563, uint32_t(5)); }); });
(void)({ const Value t166565 = P14_73845; ({ const Value t166566[] = {listed({listed({Value((num(a2_73852) - 3.8)), Value(3.5)}), listed({a2_73852, Value(4.4)}), listed({add(a2_73852, Value(3.8)), Value(3.5)})}), ({ const Value t166567[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73846, undefined, t166567, uint32_t(1)); })}; invoke(t166565, NM(245), SITE(111104), t166566, uint32_t(2)); }); });
for (Walk t166568(listed({Value((-2.0)), Value(2.0)})); t166568.next();) { Value x_73854 = t166568.now();
(void)({ const Value t166569 = P14_73845; ({ const Value t166570[] = {add(a2_73852, x_73854), Value(0.8), Value(0.8), ({ const Value t166571[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73846, undefined, t166571, uint32_t(1)); })}; invoke(t166569, NM(231), SITE(111105), t166570, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73849)) {
{
{ double e_73855 = 0.0;
for (; (e_73855 < 8.0); (e_73855 = (e_73855 + 1.0))) {
{
Value v_73856 = ({ Value t166573 = get(K_73842, NM(123), SITE(111106)); f58(t166573, 1.6, e_73855, Value(8.0), undefined); });
(void)({ const Value t166574 = P14_73845; ({ const Value t166575[] = {Value(((u_73848 - 9.0) - (num(v_73856) * 2.0))), Value((5.4 - ((num(v_73856) * num(v_73856)) * 1.6))), Value(0.12), ({ const Value t166576[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73846, undefined, t166576, uint32_t(1)); }), Value(false)}; invoke(t166574, NM(231), SITE(111107), t166575, uint32_t(5)); }); });
}
} }
{ double e_73857 = 0.0;
for (; (e_73857 < 4.0); (e_73857 = (e_73857 + 1.0))) {
(void)({ Value t166587 = get(K_73842, NM(128), SITE(111108)); Value t166588 = ({ const Value t166578 = P14_73845; ({ const Value t166579[] = {Value(((u_73848 + 2.0) - (e_73857 * 3.0)))}; invoke(t166578, NM(83), SITE(111109), t166579, uint32_t(1)); }); }); Value t166589 = ({ const Value t166580 = P14_73845; ({ const Value t166581[] = {Value((1.6 + (e_73857 * 0.4)))}; invoke(t166580, NM(241), SITE(111110), t166581, uint32_t(1)); }); }); double t166590 = ({ double t166582 = (1.4 + (0.5 * e_73857)); (t166582 * num(get(P14_73845, NM(235), SITE(111111)))); }); Value t166591 = ({ const Value t166583 = K_73842; ({ const Value t166584[] = {({ const Value t166585 = get(K_73842, NM(171), SITE(111112)); ({ const Value t166586[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166585, NM(267), SITE(111113), t166586, uint32_t(1)); }); }), get(get(K_73842, NM(171), SITE(111114)), NM(274), SITE(111115)), Value(0.3)}; invoke(t166583, NM(234), SITE(111116), t166584, uint32_t(3)); }); }); f66(t166587, t166588, t166589, t166590, t166591, Value(0.16), Value(e_73857)); });
} }
}
}
{ double e_73858 = 0.0;
for (; (e_73858 < 7.0); (e_73858 = (e_73858 + 1.0))) {
(void)({ const Value t166593 = K_73842; ({ const Value t166594[] = {TX(8058), Value(({ double t166597 = ({ double t166595 = (num(get(i_73843, NM(77), SITE(111117))) - 30.0); (t166595 + (e_73858 * 4.4)); }); (t166597 + (2.0 * num(({ const Value t166596[] = {Value(e_73858)}; call(r_73847, undefined, t166596, uint32_t(1)); })))); })), Value(({ Value t166599 = get(i_73843, NM(108), SITE(111118)); (num(t166599) - (2.0 * num(({ const Value t166598[] = {Value((e_73858 + 9.0))}; call(r_73847, undefined, t166598, uint32_t(1)); })))); })), made(SHAPE(1625), {Value((less(({ const Value t166600[] = {Value((e_73858 + 20.0))}; call(r_73847, undefined, t166600, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8324)})}; invoke(t166593, NM(946), SITE(111119), t166594, uint32_t(4)); }); });
} }
(void)({ const Value t166601 = K_73842; ({ const Value t166602[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73843, NM(77), SITE(111120)), Value(u_73848))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73849))}), Value((num(get(i_73843, NM(108), SITE(111121))) - 1.0)), Value(function(w12042, "", 1, {K_73842, i_73843}, 2))}; invoke(t166601, NM(1476), SITE(111122), t166602, uint32_t(3)); }); });
return undefined;
}
// function 85360
Value w12051(const Call& c) { (void)c;   const Value x_73916 = c.fn->held_()[0];  Value __73917 = c[0]; Value e_73918 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73918)) & i32(1.0))) ? add(Value((-12.0)), x_73916) : Value((num(x_73916) - 4.0))), Value((11.0 + (num(e_73918) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73918)) & i32(1.0))) ? (num(x_73916) - 4.0) : (num(x_73916) - 12.0))), Value((20.0 + (num(e_73918) * 9.0)))})});
}
// carriage 85700
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_74172 = c[0]; Value q2_74173 = c[1]; Value T4_74174 = c[2]; 
double dir_74175 = (less(({ const Value t167612 = T4_74174; ({ const Value t167613[] = {Value(1.0)}; invoke(t167612, NM(126), SITE(111697), t167613, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167615 = listOf(({ const Value t167614[] = {K_74172, T4_74174, Value(1.5), Value(36.0)}; call(G.pace3_2586, undefined, t167614, uint32_t(4)); })); Value u_74176 = element(t167615, 0.0); Value a2_74177 = element(t167615, 1.0); Value f3_74178 = get(T4_74174, NM(161), SITE(111698));
(void)({ const Value t167616[] = {K_74172, a2_74177, Value(function(w12092, "", 0, {q2_74173, Value(dir_74175), u_74176, K_74172, T4_74174, f3_74178}, 2))}; call(G.faded2_2587, undefined, t167616, uint32_t(3)); });
return undefined;
}
// function 86431
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value e_74464 = c[0]; 
return ({ const Value t168283 = ({ const Value t168282[] = {e_74464}; call(G.day15_2618, undefined, t168282, uint32_t(1)); }); !truthy(t168283) ? t168283 : Value(less(get(get(e_74464, NM(120), SITE(112070)), NM(104), SITE(112071)), Value(14.0), 1)); });
}
// area 87592
Value w12257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74699 = c[0]; Value v_74700 = c[1]; Value t168608 = c[2]; if (t168608.undef()) t168608 = Value(0.34); Value s2_74701 = t168608; 
(void)({ const Value t168609 = self; ({ const Value t168610[] = {l_74699}; invoke(t168609, NM(244), SITE(112358), t168610, uint32_t(1)); }); });
(void)({ const Value t168611 = get(self, NM(128), SITE(112359)); invoke(t168611, NM(164), SITE(112360), nullptr, uint32_t(0)); });
if (truthy(v_74700)) {
{
(void)({ Value t168617 = get(self, NM(128), SITE(112364)); ({ const Value t168616 = (!truthy(({ const Value t168614 = global(NM(154), SITE(112362)); ({ const Value t168615[] = {v_74700}; invoke(t168614, NM(1467), SITE(112363), t168615, uint32_t(1)); }); })) ? v_74700 : ({ const Value t168612 = self; ({ const Value t168613[] = {v_74700}; invoke(t168612, NM(554), SITE(112361), t168613, uint32_t(1)); }); })); set(t168617, NM(25), t168616, SITE(112365)); t168616; }); });
(void)({ const Value t168618 = get(self, NM(128), SITE(112366)); invoke(t168618, NM(161), SITE(112367), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74701)) {
{
(void)({ const Value t168619 = self; ({ const Value t168620[] = {(equal(s2_74701, Value(true)) ? Value(0.34) : s2_74701)}; invoke(t168619, NM(239), SITE(112368), t168620, uint32_t(1)); }); });
(void)({ const Value t168621 = get(self, NM(128), SITE(112369)); invoke(t168621, NM(163), SITE(112370), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tree 88018
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74980 = c[0]; Value w_74981 = c[1]; Value h4_74982 = c[2]; Value sd_74983 = c[3]; 
double k_74985 = Jmod(num(sd_74983), 3.0); Value tr_74986 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169135 = B12_74980; ({ const Value t169136[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12301(1.0, sd_74983)) - 0.5)) * num(w_74981))), Value((num(h4_74982) * 0.5))})}), tr_74986, Value((num(h4_74982) * 0.045))}; invoke(t169135, NM(48), SITE(112592), t169136, uint32_t(3)); }); });
if ((k_74985 == 2.0)) {
{
{ double i_74988 = 0.0;
for (; (i_74988 < 7.0); (i_74988 = (i_74988 + 1.0))) {
{
double y_74989 = (num(h4_74982) * (0.2 + (0.11 * i_74988))); double W8_74990 = ({ double t169138 = (num(w_74981) * 0.42); (t169138 * (1.0 - (i_74988 / 8.0))); });
(void)({ const Value t169139 = B12_74980; ({ const Value t169140[] = {listed({listed({Value((-W8_74990)), Value(y_74989)}), listed({Value(((-W8_74990) * 0.3)), Value((y_74989 + (num(h4_74982) * 0.2)))}), listed({Value((W8_74990 * 0.3)), Value((y_74989 + (num(h4_74982) * 0.2)))}), listed({Value(W8_74990), Value(y_74989)})}), element(G.LEAFS_2689, 2.0), Value(0.16)}; invoke(t169139, NM(245), SITE(112593), t169140, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169141(listed({Value((-0.2)), Value(0.22)})); t169141.next();) { Value x_74991 = t169141.now();
(void)({ const Value t169142 = B12_74980; ({ const Value t169143[] = {listed({listed({Value(0.0), Value((num(h4_74982) * 0.34))}), listed({Value((num(x_74991) * num(w_74981))), Value((num(h4_74982) * 0.6))})}), tr_74986, Value((num(h4_74982) * 0.025))}; invoke(t169142, NM(48), SITE(112594), t169143, uint32_t(3)); }); });
}
{ double e_74992 = 0.0;
for (; (e_74992 < 3.0); (e_74992 = (e_74992 + 1.0))) {
{
Value c2_74993 = get(B12_74980, NM(128), SITE(112595));
(void)({ const Value t169145 = c2_74993; invoke(t169145, NM(159), SITE(112596), nullptr, uint32_t(0)); });
{ double i_74994 = 0.0;
for (; (i_74994 < 9.0); (i_74994 = (i_74994 + 1.0))) {
{
double a2_74995 = ({ double t169147 = (i_74994 / 9.0); (t169147 * G.TAU45_2679); }); double R3_74996 = (num(w_74981) * (0.13 + (0.07 * num(f12301(({ double t169148 = i_74994; (t169148 + (e_74992 * 9.0)); }), sd_74983))))); double X_74997 = ({ double t169150 = ({ double t169149 = (std::cos(a2_74995) * num(w_74981)); (t169149 * (0.27 - (0.06 * e_74992))); }); (t169150 + (((e_74992 - 1.0) * 0.04) * num(w_74981))); }); double Y_74998 = ({ double t169152 = (num(h4_74982) * (0.66 + (0.03 * e_74992))); (t169152 + ({ double t169151 = (std::sin(a2_74995) * num(h4_74982)); (t169151 * (0.19 - (0.05 * e_74992))); })); });
(void)({ const Value t169153 = c2_74993; ({ const Value t169154[] = {Value((X_74997 + R3_74996)), Value(Y_74998)}; invoke(t169153, NM(166), SITE(112597), t169154, uint32_t(2)); }); });
(void)({ const Value t169155 = c2_74993; ({ const Value t169156[] = {Value(X_74997), Value(Y_74998), Value(R3_74996), Value(0.0), Value(G.TAU45_2679)}; invoke(t169155, NM(175), SITE(112598), t169156, uint32_t(5)); }); });
}
} }
(void)({ const Value t169161 = ({ const Value t169157 = B12_74980; ({ const Value t169158[] = {({ const Value t169159[] = {({ Value t169160 = G.LEAFS_2689; element(t169160, double(i32(num(add(sd_74983, Value(k_74985)))) & i32(3.0))); }), (truthy(e_74992) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74992) ? (0.1 * e_74992) : 0.3))}; call(G.mixc3_2682, undefined, t169159, uint32_t(3)); })}; invoke(t169157, NM(554), SITE(112599), t169158, uint32_t(1)); }); }); set(c2_74993, NM(25), t169161, SITE(112600)); t169161; });
(void)({ const Value t169162 = c2_74993; invoke(t169162, NM(161), SITE(112601), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// charHall 88050
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_75005 = c[0]; Value t_75006 = c[1]; Value h4_75007 = c[2]; 
return (equal(get(h4_75007, NM(56), SITE(112614)), TX(156)) ? ({ const Value t169176[] = {w_75005, t_75006}; call(G.charOf_2706, undefined, t169176, uint32_t(2)); }) : (equal(get(h4_75007, NM(56), SITE(112613)), TX(181)) ? (less(({ const Value t169177[] = {get(h4_75007, NM(106), SITE(112611)), Value(7901.0)}; call(G.hash_226, undefined, t169177, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8455)) : get(h4_75007, NM(56), SITE(112612))));
}
// css4 88051
Value w12306(const Call& c) { (void)c;     Value q2_75008 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75008, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75008, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75008, 2.0))) | i32(0.0))), TX(21)});
}
// BENCH 89329
Value w12432(const Call& c) { (void)c;     Value B12_75517 = c[0]; 
(void)({ const Value t170340 = B12_75517; ({ const Value t170341[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170340, NM(82), SITE(113278), t170341, uint32_t(5)); }); });
(void)({ const Value t170342 = B12_75517; ({ const Value t170343[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170342, NM(82), SITE(113279), t170343, uint32_t(5)); }); });
(void)({ const Value t170344 = B12_75517; ({ const Value t170345[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170344, NM(48), SITE(113280), t170345, uint32_t(3)); }); });
(void)({ const Value t170346 = B12_75517; ({ const Value t170347[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170346, NM(48), SITE(113281), t170347, uint32_t(3)); }); });
return undefined;
}
// may 90543
Value w12469(const Call& c) { (void)c;   const Value q2_75589 = c.fn->held_()[0];  Value X_75609 = c[0]; Value z_75610 = c[1]; 
return Value(({ double t170510 = (num(get(q2_75589, NM(428), SITE(113415))) * 0.8); (t170510 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170509 = ({ double t170508 = Jpow((num(X_75609) - num(get(q2_75589, NM(1058), SITE(113416)))), 2.0); (t170508 + Jpow(({ double t170507 = (60.0 - num(z_75610)); (t170507 - num(get(q2_75589, NM(1622), SITE(113417)))); }), 2.0)); }); (t170509 / Jpow(num(get(q2_75589, NM(90), SITE(113418))), 2.0)); }))))); }));
}
// standing 91734
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_75834 = c[0]; Value X_75835 = c[1]; Value z_75836 = c[2]; Value o_75837 = c[3]; 
return ({ const Value t170988[] = {K_75834, X_75835, z_75836, o_75837}; call(G.who_2910, undefined, t170988, uint32_t(4)); });
}
// function 93135
Value w12624(const Call& c) { (void)c;     Value __76398 = c[0]; Value e_76399 = c[1]; 
return Value((Jmod(num(e_76399), 2.0) == 0.0));
}
// stroll 93384
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_76558 = c[0]; Value q2_76559 = c[1]; Value T4_76560 = c[2]; 
const Value t173089 = q2_76559; needObject(t173089); Value r_76561 = get(t173089, NM(126), SITE(114872)); double v_76562 = 0.95; double half5_76563 = (14.0 + (12.0 * num(({ const Value t173090[] = {Value(2.0)}; call(r_76561, undefined, t173090, uint32_t(1)); })))); const Value t173094 = listOf(({ const Value t173091[] = {({ Value t173093 = get(K_76558, NM(123), SITE(114873)); add(t173093, Value((300.0 * num(({ const Value t173092[] = {Value(1.0)}; call(r_76561, undefined, t173092, uint32_t(1)); }))))); }), Value(v_76562), Value(half5_76563)}; call(G.turn2_2903, undefined, t173091, uint32_t(3)); })); Value u_76564 = element(t173094, 0.0); Value dir_76565 = element(t173094, 1.0); double id_76566 = ((num(get(q2_76559, NM(110), SITE(114874))) * 7.0) + 5.0); Value kind3_76567 = ({ Value t173097 = G.STROLL_2908; element(t173097, std::floor(({ Value t173096 = ({ const Value t173095[] = {Value(3.0)}; call(r_76561, undefined, t173095, uint32_t(1)); }); (num(t173096) * num(lengthOf(G.STROLL_2908, SITE(114875)))); }))); }); double k_76568 = (less(({ const Value t173098[] = {Value(4.0)}; call(r_76561, undefined, t173098, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_76569 = add(get(q2_76559, NM(77), SITE(114876)), u_76564); Value D9_76570 = add(X_76569, Value((num(dir_76565) * (1.15 + (0.25 * std::sin(((num(get(K_76558, NM(123), SITE(114877))) * 0.5) + id_76566))))))); double eat_76571 = (num(({ const Value t173099[] = {Value(std::sin(((num(get(K_76558, NM(123), SITE(114878))) * 0.31) + id_76566))), Value(0.55), Value(0.8)}; call(G.ease_225, undefined, t173099, uint32_t(3)); })) * 0.8); Value P14_76572 = ({ const Value t173100 = element(G.PACE_1143, kind3_76567); truthy(t173100) ? t173100 : Value((num(get(element(G.BEASTS_952, kind3_76567), NM(428), SITE(114879))) * 0.85)); }); double m3_76573 = ({ Value t173102 = get(K_76558, NM(181), SITE(114880)); (num(t173102) / num(({ Value t173101 = get(q2_76559, NM(108), SITE(114881)); add(t173101, get(K_76558, NM(285), SITE(114882))); }))); });
(void)({ const Value t173103[] = {K_76558, X_76569, get(q2_76559, NM(108), SITE(114883)), made(SHAPE(1892), {dir_76565, Value(id_76566), ({ const double t173104 = k_76568; truthy(t173104) ? Value(t173104) : ({ 0.0; undefined; }); }), Value(({ double t173106 = (((num(get(K_76558, NM(123), SITE(114884))) * v_76562) / 0.72) * M_PI); (t173106 / ({ const double t173105 = k_76568; truthy(t173105) ? t173105 : 1.0; })); }))})}; call(G.who_2910, undefined, t173103, uint32_t(4)); });
if (less(({ const Value t173107[] = {Value(5.0)}; call(r_76561, undefined, t173107, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t173108[] = {K_76558, Value((num(X_76569) - (num(dir_76565) * 1.1))), add(get(q2_76559, NM(108), SITE(114885)), Value(0.3)), made(SHAPE(1893), {dir_76565, Value((id_76566 + 1.0)), Value(((((num(get(K_76558, NM(123), SITE(114886))) * v_76562) / 0.72) * M_PI) + 1.0))})}; call(G.who_2910, undefined, t173108, uint32_t(4)); });
}
(void)({ double t173110 = (num(get(q2_76559, NM(108), SITE(114887))) - 0.1); f3325(K_76558, D9_76570, t173110, kind3_76567, id_76566, made(SHAPE(1894), {dir_76565, Value(({ double t173109 = ((num(get(K_76558, NM(123), SITE(114888))) * v_76562) / num(P14_76572)); (t173109 * G.TAU52_2888); })), Value(eat_76571)})); });
const Value t173111 = K_76558; needObject(t173111); Value c2_76575 = get(t173111, NM(128), SITE(114889)); Value a2_76576 = listed({({ Value t173114 = ({ const Value t173112 = K_76558; ({ const Value t173113[] = {X_76569, get(q2_76559, NM(108), SITE(114890))}; invoke(t173112, NM(296), SITE(114891), t173113, uint32_t(2)); }); }); add(t173114, Value(((num(dir_76565) * 0.14) * m3_76573))); }), Value(({ Value t173116 = f12644(X_76569, K_76558, q2_76559); (num(t173116) - ((0.86 * m3_76573) * ({ const double t173115 = k_76568; truthy(t173115) ? t173115 : 1.0; }))); }))}); Value b_76577 = listed({({ Value t173119 = ({ const Value t173117 = K_76558; ({ const Value t173118[] = {D9_76570, get(q2_76559, NM(108), SITE(114892))}; invoke(t173117, NM(296), SITE(114893), t173118, uint32_t(2)); }); }); add(t173119, Value(((num(dir_76565) * 0.12) * m3_76573))); }), Value(({ Value t173120 = f12644(D9_76570, K_76558, q2_76559); (num(t173120) - ((num(get(element(G.BEASTS_952, kind3_76567), NM(428), SITE(114894))) * 0.8) * m3_76573)); }))});
(void)({ const Value t173121 = c2_76575; invoke(t173121, NM(159), SITE(114895), nullptr, uint32_t(0)); });
(void)({ const Value t173122 = c2_76575; ({ Arr* t173123 = array(1); spread(t173123, a2_76576); const Value t173123r = invoke(t173122, NM(166), SITE(114896), t173123->a, uint32_t(t173123->n)); keep(t173123); t173123r; }); });
(void)({ const Value t173124 = c2_76575; ({ Arr* t173125 = array(3); t173125->push(Value((num(({ Value t173126 = element(a2_76576, 0.0); add(t173126, element(b_76577, 0.0)); })) / 2.0))); t173125->push(Value((({ Value t173127 = element(a2_76576, 1.0); Jmax(num(t173127), num(element(b_76577, 1.0))); }) + (0.08 * m3_76573)))); spread(t173125, b_76577); const Value t173125r = invoke(t173124, NM(212), SITE(114897), t173125->a, uint32_t(t173125->n)); keep(t173125); t173125r; }); });
(void)({ const Value t173134 = ({ const Value t173128 = K_76558; ({ const Value t173129[] = {({ const Value t173130 = K_76558; ({ const Value t173131[] = {({ const Value t173132 = get(K_76558, NM(171), SITE(114898)); ({ const Value t173133[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t173132, NM(267), SITE(114899), t173133, uint32_t(1)); }); }), get(get(K_76558, NM(171), SITE(114900)), NM(78), SITE(114901)), Value(0.2)}; invoke(t173130, NM(234), SITE(114902), t173131, uint32_t(3)); }); })}; invoke(t173128, NM(233), SITE(114903), t173129, uint32_t(1)); }); }); set(c2_76575, NM(158), t173134, SITE(114904)); t173134; });
(void)({ const double t173135 = Jmax(0.9, (0.02 * m3_76573)); set(c2_76575, NM(162), Value(t173135), SITE(114905)); t173135; });
(void)({ const Value t173136 = c2_76575; invoke(t173136, NM(163), SITE(114906), nullptr, uint32_t(0)); });
(void)({ T4_76560; undefined; });
return undefined;
}
// luggage 93512
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_76662 = c[0]; Value q2_76663 = c[1]; Value T4_76664 = c[2]; 
const Value t173383 = listOf(({ const Value t173379[] = {({ Value t173382 = get(K_76662, NM(123), SITE(115098)); add(t173382, Value((90.0 * num(({ const Value t173380 = q2_76663; ({ const Value t173381[] = {Value(1.0)}; invoke(t173380, NM(126), SITE(115099), t173381, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2903, undefined, t173379, uint32_t(3)); })); Value u_76665 = element(t173383, 0.0); Value dir_76666 = element(t173383, 1.0); Value X_76667 = add(get(q2_76663, NM(77), SITE(115100)), u_76665); Value x_76668 = ({ const Value t173384 = K_76662; ({ const Value t173385[] = {X_76667, get(q2_76663, NM(108), SITE(115101))}; invoke(t173384, NM(296), SITE(115102), t173385, uint32_t(2)); }); }); Value y_76669 = add(({ const Value t173386 = K_76662; ({ const Value t173387[] = {({ const Value t173388 = get(K_76662, NM(119), SITE(115103)); ({ const Value t173389[] = {X_76667}; invoke(t173388, NM(40), SITE(115104), t173389, uint32_t(1)); }); }), get(q2_76663, NM(108), SITE(115105))}; invoke(t173386, NM(297), SITE(115106), t173387, uint32_t(2)); }); }), Value(1.0)); Value P14_76670 = ({ const Value t173390[] = {K_76662, x_76668, y_76669, get(T4_76664, NM(235), SITE(115107)), get(T4_76664, NM(239), SITE(115108)), dir_76666}; call(G.pen5_2241, undefined, t173390, uint32_t(6)); }); Value f3_76671 = get(T4_76664, NM(161), SITE(115109));
(void)({ const double t173391 = 0.9; set(get(K_76662, NM(128), SITE(115110)), NM(162), Value(t173391), SITE(115111)); t173391; });
(void)({ const Value t173392 = T4_76664; ({ const Value t173393[] = {x_76668, y_76669, Value(1.6)}; invoke(t173392, NM(315), SITE(115112), t173393, uint32_t(3)); }); });
{ double e_76672 = 0.0;
for (; (e_76672 < 3.0); (e_76672 = (e_76672 + 1.0))) {
{
double a2_76673 = ((-e_76672) * 1.7);
(void)({ const Value t173395 = P14_76670; ({ const Value t173396[] = {Value((a2_76673 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173397[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76671, undefined, t173397, uint32_t(1)); })}; invoke(t173395, NM(82), SITE(115113), t173396, uint32_t(5)); }); });
(void)({ const Value t173398 = P14_76670; ({ const Value t173399[] = {Value((a2_76673 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173400[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76671, undefined, t173400, uint32_t(1)); }), Value(true)}; invoke(t173398, NM(231), SITE(115114), t173399, uint32_t(5)); }); });
(void)({ const Value t173401 = P14_76670; ({ const Value t173402[] = {Value((a2_76673 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173403[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76671, undefined, t173403, uint32_t(1)); }), Value(true)}; invoke(t173401, NM(231), SITE(115115), t173402, uint32_t(5)); }); });
(void)({ const Value t173404 = P14_76670; ({ const Value t173405[] = {Value((a2_76673 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173406[] = {({ Value t173408 = G.HUE2_2909; element(t173408, double(i32(num(({ Value t173407 = get(q2_76663, NM(110), SITE(115116)); add(t173407, Value(e_76672)); }))) & i32(3.0))); })}; call(f3_76671, undefined, t173406, uint32_t(1)); })}; invoke(t173404, NM(82), SITE(115117), t173405, uint32_t(5)); }); });
(void)({ const Value t173409 = P14_76670; ({ const Value t173410[] = {Value((a2_76673 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173411[] = {({ Value t173413 = G.HUE2_2909; element(t173413, double(i32(num(add(({ Value t173412 = get(q2_76663, NM(110), SITE(115118)); add(t173412, Value(e_76672)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76671, undefined, t173411, uint32_t(1)); })}; invoke(t173409, NM(82), SITE(115119), t173410, uint32_t(5)); }); });
}
} }
(void)({ const Value t173414[] = {K_76662, add(X_76667, Value((num(dir_76666) * 1.7))), get(q2_76663, NM(108), SITE(115120)), made(SHAPE(1896), {dir_76666, Value((num(u_76665) * 4.6)), Value(((num(get(q2_76663, NM(110), SITE(115121))) * 7.0) + 3.0))})}; call(G.who_2910, undefined, t173414, uint32_t(4)); });
return undefined;
}
// probe 93544
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_76686 = c[0]; Value q2_76687 = c[1]; Value T4_76688 = c[2]; 
Value P14_76689 = ({ const Value t173455[] = {K_76686, T4_76688}; call(G.small8_2901, undefined, t173455, uint32_t(2)); }); Value f3_76690 = get(T4_76688, NM(161), SITE(115156));
(void)({ const Value t173456 = T4_76688; ({ const Value t173457[] = {get(T4_76688, NM(7), SITE(115157)), get(T4_76688, NM(8), SITE(115158)), Value(1.3)}; invoke(t173456, NM(315), SITE(115159), t173457, uint32_t(3)); }); });
(void)({ const Value t173458 = P14_76689; ({ const Value t173459[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173458, NM(246), SITE(115160), t173459, uint32_t(3)); }); });
(void)({ const Value t173460 = P14_76689; ({ const Value t173461[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173462[] = {G.GOLD3_2898}; call(f3_76690, undefined, t173462, uint32_t(1)); })}; invoke(t173460, NM(245), SITE(115161), t173461, uint32_t(2)); }); });
(void)f3353(K_76686, P14_76689, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173463[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76690, undefined, t173463, uint32_t(1)); }), undefined);
(void)({ const Value t173464 = P14_76689; ({ const Value t173465[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173464, NM(246), SITE(115162), t173465, uint32_t(3)); }); });
(void)({ const Value t173466[] = {K_76686, P14_76689, Value((-0.5)), Value(1.62), G.CYAN2_2892, Value(((Jmod(num(({ Value t173467 = get(K_76686, NM(123), SITE(115163)); add(t173467, get(q2_76687, NM(110), SITE(115164))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2919, undefined, t173466, uint32_t(6)); });
return undefined;
}
// dayOf2 93936
Value w12681(const Call& c) { (void)c;     Value K_76760 = c[0]; 
return Value(Jmod(num(({ Value t173562 = get(get(K_76760, NM(119), SITE(115175)), NM(351), SITE(115176)); add(t173562, Value((num(get(get(K_76760, NM(121), SITE(115177)), NM(122), SITE(115178))) / 24.0))); })), 365.0));
}
// grow2 94347
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_77146 = c[0]; Value P14_77147 = c[1]; Value a2_77148 = c[2]; Value h4_77149 = c[3]; Value name_77150 = c[4]; Value s2_77151 = c[5]; Value q2_77152 = c[6]; Value t174228 = c[7]; if (t174228.undef()) t174228 = Value(0.0); Value y02_77153 = t174228; Value t174229 = c[8]; if (t174229.undef()) t174229 = Value(1.0); Value w_77154 = t174229; 
const Value t174230 = K_77146; needObject(t174230); Value c2_77155 = get(t174230, NM(128), SITE(115453)); Value g_77156 = ({ const Value t174231[] = {name_77150, s2_77151}; call(G.treeOf_3002, undefined, t174231, uint32_t(2)); }); Value l_77157 = (truthy(({ const Value t174233 = get(g_77156, NM(208), SITE(115458)); !truthy(t174233) ? t174233 : Value(((num(h4_77149) * num(get(P14_77147, NM(235), SITE(115459)))) > 16.0)); })) ? get(g_77156, NM(208), SITE(115454)) : (truthy(get(g_77156, NM(337), SITE(115457))) ? listed({get(g_77156, NM(337), SITE(115455))}) : ({ const Value t174232 = get(g_77156, NM(208), SITE(115456)); truthy(t174232) ? t174232 : listed({g_77156}); }))); Value at14_77158 = Value(function(w12759, "at14", 1, {P14_77147, a2_77148, h4_77149, w_77154, y02_77153}, 2));
Value col_77160 = ({ const Value t174241 = ({ const Value t174240 = ({ const Value t174237 = q2_77152; truthy(t174237) ? t174237 : ({ Value t174235; t174235 = ({ const Value t174236 = get(K_77146, NM(3063), SITE(115460)); if (t174236.none()) goto L174234; element(t174236, name_77150); }); L174234: t174235; }); }); truthy(t174240) ? t174240 : element(({ const Value t174238[] = {get(get(K_77146, NM(78), SITE(115461)), NM(851), SITE(115462)), ({ const Value t174239[] = {K_77146}; call(G.dayOf2_2953, undefined, t174239, uint32_t(1)); })}; call(G.season3_3005, undefined, t174238, uint32_t(2)); }), name_77150); }); truthy(t174241) ? t174241 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174242 = c2_77155; invoke(t174242, NM(159), SITE(115463), nullptr, uint32_t(0)); });
for (Walk t174243(l_77157); t174243.next();) { Value e_77166 = t174243.now();
if (less(lengthOf(e_77166, SITE(115464)), Value(2.0), 1)) {
(void)f12760(e_77166, c2_77155, at14_77158);
}
}
(void)({ const Value t174249 = (equal(Value(kindOf(col_77160)), TX(100)) ? col_77160 : ({ const Value t174245 = ({ const Value t174244[] = {K_77146}; call(G.near6_2238, undefined, t174244, uint32_t(1)); }); ({ const Value t174246[] = {(truthy(get(K_77146, NM(281), SITE(115466))) ? ({ const Value t174247 = K_77146; ({ const Value t174248[] = {col_77160, Value(0.7)}; invoke(t174247, NM(281), SITE(115465), t174248, uint32_t(2)); }); }) : col_77160)}; call(t174245, undefined, t174246, uint32_t(1)); }); })); set(c2_77155, NM(25), t174249, SITE(115467)); t174249; });
(void)({ const Value t174250 = c2_77155; invoke(t174250, NM(161), SITE(115468), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174251 = get(g_77156, NM(209), SITE(115469)); !truthy(t174251) ? t174251 : Value(((num(h4_77149) * num(get(P14_77147, NM(235), SITE(115470)))) > 16.0)); }))) {
{
(void)({ const Value t174252 = c2_77155; invoke(t174252, NM(159), SITE(115471), nullptr, uint32_t(0)); });
(void)f12760(get(g_77156, NM(209), SITE(115472)), c2_77155, at14_77158);
(void)({ const Value t174256 = ({ const Value t174254 = ({ const Value t174253[] = {K_77146}; call(G.near6_2238, undefined, t174253, uint32_t(1)); }); ({ const Value t174255[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174254, undefined, t174255, uint32_t(1)); }); }); set(c2_77155, NM(25), t174256, SITE(115473)); t174256; });
(void)({ const Value t174257 = c2_77155; invoke(t174257, NM(161), SITE(115474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face2 96409
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77606 = c[0]; Value P14_77607 = c[1]; Value a2_77608 = c[2]; Value b_77609 = c[3]; Value w_77610 = c[4]; Value h4_77611 = c[5]; Value k_77612 = c[6]; Value seed2_77613 = c[7]; 
const Value t174932 = K_77606; needObject(t174932); Value c2_77614 = get(t174932, NM(128), SITE(115802)); Value L3_77615 = get(t174932, NM(171), SITE(115803)); Value t_77616 = add(Value((num(get(K_77606, NM(123), SITE(115804))) * 0.35)), seed2_77613); double n3_77617 = std::floor(num(t_77616)); double u_77618 = (num(t_77616) - n3_77617); double on13_77619 = (0.4 + (0.6 * num(({ const Value t174933[] = {K_77606}; call(G.eve3_2965, undefined, t174933, uint32_t(1)); }))));
(void)({ const Value t174934 = P14_77607; ({ const Value t174935[] = {a2_77608, b_77609, w_77610, h4_77611, ({ const Value t174936 = K_77606; ({ const Value t174937[] = {({ const Value t174938 = K_77606; ({ const Value t174939[] = {({ const Value t174940 = L3_77615; ({ const Value t174941[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t174940, NM(267), SITE(115805), t174941, uint32_t(1)); }); }), f12848(n3_77617, seed2_77613), Value(((0.55 * on13_77619) + 0.1))}; invoke(t174938, NM(234), SITE(115806), t174939, uint32_t(3)); }); })}; invoke(t174936, NM(233), SITE(115807), t174937, uint32_t(1)); }); })}; invoke(t174934, NM(82), SITE(115808), t174935, uint32_t(5)); }); });
(void)({ const Value t174942 = c2_77614; invoke(t174942, NM(31), SITE(115809), nullptr, uint32_t(0)); });
(void)({ const Value t174943 = c2_77614; invoke(t174943, NM(159), SITE(115810), nullptr, uint32_t(0)); });
(void)({ const Value t174944 = c2_77614; ({ const Value t174945[] = {({ const Value t174946 = P14_77607; ({ const Value t174947[] = {a2_77608}; invoke(t174946, NM(83), SITE(115811), t174947, uint32_t(1)); }); }), ({ const Value t174948 = P14_77607; ({ const Value t174949[] = {add(b_77609, h4_77611)}; invoke(t174948, NM(241), SITE(115812), t174949, uint32_t(1)); }); }), Value((num(w_77610) * num(get(P14_77607, NM(235), SITE(115813))))), Value((num(h4_77611) * num(get(P14_77607, NM(235), SITE(115814)))))}; invoke(t174944, NM(214), SITE(115815), t174945, uint32_t(4)); }); });
(void)({ const Value t174950 = c2_77614; invoke(t174950, NM(290), SITE(115816), nullptr, uint32_t(0)); });
Value A3_77621 = ({ const Value t174951[] = {add(add(Value(n3_77617), seed2_77613), k_77612), Value(4.0)}; call(G.mod2_3019, undefined, t174951, uint32_t(2)); }); Value B12_77622 = f12848((n3_77617 + 3.0), seed2_77613); Value col_77623 = ({ const Value t174952 = K_77606; ({ const Value t174953[] = {B12_77622, Value(0.9)}; invoke(t174952, NM(233), SITE(115817), t174953, uint32_t(2)); }); }); double up6_77624 = ({ Value t174956 = ({ const Value t174954[] = {Value(u_77618), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174954, uint32_t(3)); }); (num(t174956) * (1.0 - num(({ const Value t174955[] = {Value(u_77618), Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t174955, uint32_t(3)); })))); });
if (equal(A3_77621, Value(0.0))) {
{
(void)({ const Value t174957 = P14_77607; ({ const Value t174958[] = {add(a2_77608, Value((num(w_77610) * (0.3 + (0.4 * u_77618))))), add(b_77609, Value((num(h4_77611) * 0.5))), Value((num(h4_77611) * 0.34)), col_77623, Value(false)}; invoke(t174957, NM(231), SITE(115818), t174958, uint32_t(5)); }); });
(void)({ const Value t174959 = P14_77607; ({ const Value t174960[] = {({ Value t174962 = listed({TX(2249), TX(8565), TX(8566), TX(8567)}); element(t174962, ({ const Value t174961[] = {Value(n3_77617), Value(4.0)}; call(G.mod2_3019, undefined, t174961, uint32_t(2)); })); }), add(a2_77608, Value((num(w_77610) / 2.0))), add(b_77609, Value((num(h4_77611) * 0.38))), Value((num(h4_77611) * 0.26)), ({ const Value t174963 = K_77606; ({ const Value t174964[] = {G.WHITE23_2945, Value((0.96 * up6_77624))}; invoke(t174963, NM(233), SITE(115819), t174964, uint32_t(2)); }); })}; invoke(t174959, NM(37), SITE(115820), t174960, uint32_t(5)); }); });
}
} else {
if (equal(A3_77621, Value(1.0))) {
{
{ double e_77626 = 0.0;
for (; (e_77626 < 5.0); (e_77626 = (e_77626 + 1.0))) {
{
double x_77627 = ({ Value t174966 = add(a2_77608, Value(((Jmod(((e_77626 / 5.0) + (u_77618 * 0.3)), 1.0) * num(w_77610)) * 1.3))); (num(t174966) - (num(w_77610) * 0.15)); });
(void)({ const Value t174967 = P14_77607; ({ const Value t174968[] = {listed({listed({Value(x_77627), b_77609}), listed({Value((x_77627 + (num(w_77610) * 0.12))), b_77609}), listed({Value((x_77627 + (num(w_77610) * 0.26))), add(b_77609, h4_77611)}), listed({Value((x_77627 + (num(w_77610) * 0.14))), add(b_77609, h4_77611)})}), ({ const Value t174969 = K_77606; ({ const Value t174970[] = {f12848((n3_77617 + e_77626), seed2_77613), Value(0.6)}; invoke(t174969, NM(233), SITE(115821), t174970, uint32_t(2)); }); }), Value(false)}; invoke(t174967, NM(245), SITE(115822), t174968, uint32_t(3)); }); });
}
} }
(void)({ const Value t174971 = P14_77607; ({ const Value t174972[] = {({ Value t174974 = listed({TX(8568), TX(8569), TX(8570), TX(2233)}); element(t174974, ({ const Value t174973[] = {Value(n3_77617), Value(4.0)}; call(G.mod2_3019, undefined, t174973, uint32_t(2)); })); }), add(a2_77608, Value((num(w_77610) / 2.0))), add(b_77609, Value((num(h4_77611) * 0.34))), Value((num(h4_77611) * 0.36)), ({ const Value t174975 = K_77606; ({ const Value t174976[] = {G.WHITE23_2945, Value((0.96 * up6_77624))}; invoke(t174975, NM(233), SITE(115823), t174976, uint32_t(2)); }); })}; invoke(t174971, NM(37), SITE(115824), t174972, uint32_t(5)); }); });
}
} else {
if (equal(A3_77621, Value(2.0))) {
{
(void)({ const Value t174977 = P14_77607; ({ const Value t174978[] = {listed({listed({a2_77608, b_77609}), listed({add(a2_77608, Value((num(w_77610) * 0.3))), add(b_77609, Value((num(h4_77611) * 0.62)))}), listed({add(a2_77608, Value((num(w_77610) * 0.46))), add(b_77609, Value((num(h4_77611) * 0.4)))}), listed({add(a2_77608, Value((num(w_77610) * 0.7))), add(b_77609, Value((num(h4_77611) * 0.8)))}), listed({add(a2_77608, w_77610), add(b_77609, Value((num(h4_77611) * 0.3)))}), listed({add(a2_77608, w_77610), b_77609})}), col_77623, Value(false)}; invoke(t174977, NM(245), SITE(115825), t174978, uint32_t(3)); }); });
(void)({ const Value t174979 = P14_77607; ({ const Value t174980[] = {add(a2_77608, Value((num(w_77610) * 0.8))), add(b_77609, Value((num(h4_77611) * 0.74))), Value((num(h4_77611) * 0.1)), ({ const Value t174981 = K_77606; ({ const Value t174982[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t174981, NM(233), SITE(115826), t174982, uint32_t(2)); }); }), Value(false)}; invoke(t174979, NM(231), SITE(115827), t174980, uint32_t(5)); }); });
(void)({ const Value t174983 = P14_77607; ({ const Value t174984[] = {TX(8571), add(a2_77608, Value((num(w_77610) * 0.4))), add(b_77609, Value((num(h4_77611) * 0.12))), Value((num(h4_77611) * 0.2)), ({ const Value t174985 = K_77606; ({ const Value t174986[] = {G.WHITE23_2945, Value((0.96 * up6_77624))}; invoke(t174985, NM(233), SITE(115828), t174986, uint32_t(2)); }); })}; invoke(t174983, NM(37), SITE(115829), t174984, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174987 = P14_77607; ({ const Value t174988[] = {add(a2_77608, Value((num(w_77610) * 0.3))), add(b_77609, Value((num(h4_77611) * 0.46))), Value((num(h4_77611) * 0.22)), ({ const Value t174989 = K_77606; ({ const Value t174990[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t174989, NM(233), SITE(115830), t174990, uint32_t(2)); }); }), Value(false)}; invoke(t174987, NM(231), SITE(115831), t174988, uint32_t(5)); }); });
(void)({ const Value t174991 = P14_77607; ({ const Value t174992[] = {listed({listed({add(a2_77608, Value((num(w_77610) * 0.16))), b_77609}), listed({add(a2_77608, Value((num(w_77610) * 0.18))), add(b_77609, Value((num(h4_77611) * 0.3))), add(a2_77608, Value((num(w_77610) * 0.3))), add(b_77609, Value((num(h4_77611) * 0.3)))}), listed({add(a2_77608, Value((num(w_77610) * 0.44))), add(b_77609, Value((num(h4_77611) * 0.3))), add(a2_77608, Value((num(w_77610) * 0.46))), b_77609})}), col_77623, Value(false)}; invoke(t174991, NM(481), SITE(115832), t174992, uint32_t(3)); }); });
{
Value x_77628 = add(a2_77608, Value((num(w_77610) * 0.3))); Value y_77629 = add(b_77609, Value((num(h4_77611) * 0.46))); double R3_77630 = (num(h4_77611) * 0.22); Value hair_77631 = ({ const Value t174993 = K_77606; ({ const Value t174994[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t174993, NM(233), SITE(115833), t174994, uint32_t(2)); }); });
(void)({ const Value t174995 = P14_77607; ({ const Value t174996[] = {listed({listed({Value((num(x_77628) - (R3_77630 * 1.08))), Value((num(y_77629) - (R3_77630 * 0.5)))}), listed({Value((num(x_77628) - (R3_77630 * 1.3))), add(y_77629, Value((R3_77630 * 1.2))), x_77628, add(y_77629, Value((R3_77630 * 1.2)))}), listed({add(x_77628, Value((R3_77630 * 1.3))), add(y_77629, Value((R3_77630 * 1.2))), add(x_77628, Value((R3_77630 * 1.08))), Value((num(y_77629) - (R3_77630 * 0.5)))}), listed({add(x_77628, Value((R3_77630 * 0.9))), add(y_77629, Value((R3_77630 * 0.5))), Value((num(x_77628) - (R3_77630 * 0.1))), add(y_77629, Value((R3_77630 * 0.42)))}), listed({Value((num(x_77628) - (R3_77630 * 0.8))), add(y_77629, Value((R3_77630 * 0.46))), Value((num(x_77628) - (R3_77630 * 1.08))), Value((num(y_77629) - (R3_77630 * 0.5)))})}), hair_77631, Value(false)}; invoke(t174995, NM(481), SITE(115834), t174996, uint32_t(3)); }); });
for (Walk t174997(listed({Value((-1.0)), Value(1.0)})); t174997.next();) { Value d_77632 = t174997.now();
(void)({ const Value t174998 = P14_77607; ({ const Value t174999[] = {add(x_77628, Value(((num(d_77632) * R3_77630) * 0.42))), Value((num(y_77629) - (R3_77630 * 0.02))), Value((R3_77630 * 0.09)), hair_77631, Value(false)}; invoke(t174998, NM(231), SITE(115835), t174999, uint32_t(5)); }); });
}
(void)({ const Value t175000 = P14_77607; ({ const Value t175001[] = {listed({listed({listed({Value((num(x_77628) - (R3_77630 * 0.2))), Value((num(y_77629) - (R3_77630 * 0.5)))}), listed({x_77628, Value((num(y_77629) - (R3_77630 * 0.56)))}), listed({add(x_77628, Value((R3_77630 * 0.2))), Value((num(y_77629) - (R3_77630 * 0.5)))})})}), ({ const Value t175002 = K_77606; ({ const Value t175003[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t175002, NM(233), SITE(115836), t175003, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_77630) * num(get(P14_77607, NM(235), SITE(115837))))))}; invoke(t175000, NM(246), SITE(115838), t175001, uint32_t(3)); }); });
}
(void)({ const Value t175004[] = {K_77606, P14_77607, ({ Value t175006 = listed({TX(8572), TX(8573), TX(8574)}); element(t175006, ({ const Value t175005[] = {Value(n3_77617), Value(3.0)}; call(G.mod2_3019, undefined, t175005, uint32_t(2)); })); }), add(a2_77608, Value((num(w_77610) * 0.74))), add(b_77609, Value((num(h4_77611) * 0.94))), Value((num(h4_77611) * 0.26)), ({ const Value t175007 = K_77606; ({ const Value t175008[] = {G.WHITE23_2945, Value((0.96 * up6_77624))}; invoke(t175007, NM(233), SITE(115839), t175008, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t175004, uint32_t(7)); });
}
}
}
}
(void)({ const Value t175009 = c2_77614; invoke(t175009, NM(38), SITE(115840), nullptr, uint32_t(0)); });
(void)({ const Value t175010[] = {K_77606, P14_77607, a2_77608, b_77609, w_77610, h4_77611, f12848(n3_77617, seed2_77613), Value(0.7)}; call(G.halo4_2970, undefined, t175010, uint32_t(8)); });
(void)({ const Value t175011 = P14_77607; ({ const Value t175012[] = {a2_77608, b_77609, w_77610, h4_77611, null}; invoke(t175011, NM(82), SITE(115841), t175012, uint32_t(5)); }); });
return undefined;
}
// uni 98175
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K_78399 = c[0]; Value i_78400 = c[1]; Value j_78401 = c[2]; 
bool summer3_78402 = (less(get(get(K_78399, NM(120), SITE(117002)), NM(104), SITE(117003)), Value(19.0), 1) || (less(({ const Value t177204[] = {K_78399}; call(G.dayOf2_2953, undefined, t177204, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177205[] = {K_78399}; call(G.dayOf2_2953, undefined, t177205, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177206 = object(5); copyInto(t177206, ({ const Value t177207 = K_78399; ({ const Value t177208[] = {add(Value((num(i_78400) * 5.0)), j_78401)}; invoke(t177207, NM(353), SITE(117004), t177208, uint32_t(1)); }); })); t177206->put(NM(130), (summer3_78402 ? TX(2339) : TX(8618))); t177206->put(NM(131), TX(8618)); t177206->put(NM(57), (truthy(Jmod(num(j_78401), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177206->put(NM(147), TX(8619)); Value{t177206}; });
}
// limitOf 98205
Value w12959(const Call& c) { (void)c;     Value K_78438 = c[0]; Value X_78439 = c[1]; 
Value w_78440 = get(K_78438, NM(119), SITE(117027)); Value t_78441 = ({ const Value t177289 = w_78440; ({ const Value t177290[] = {X_78439}; invoke(t177289, NM(87), SITE(117028), t177290, uint32_t(1)); }); }); Value R3_78442 = get(t_78441, NM(90), SITE(117029));
return ({ const Value t177294 = get(R3_78442, NM(468), SITE(117030)); truthy(t177294) ? t177294 : (truthy(get(R3_78442, NM(99), SITE(117041))) ? get(get(get(w_78440, NM(78), SITE(117031)), NM(468), SITE(117032)), NM(99), SITE(117033)) : (equal(({ Value t177292; t177292 = ({ const Value t177293 = get(R3_78442, NM(412), SITE(117040)); if (t177293.none()) goto L177291; element(t177293, 0.0); }); L177291: t177292; }), TX(174)) ? get(get(get(w_78440, NM(78), SITE(117034)), NM(468), SITE(117035)), NM(469), SITE(117036)) : get(get(get(w_78440, NM(78), SITE(117037)), NM(468), SITE(117038)), NM(471), SITE(117039)))); });
}
// mirror 98291
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value K_78476 = c[0]; Value q2_78477 = c[1]; Value T4_78478 = c[2]; 
Value P14_78479 = ({ const Value t177419[] = {K_78476, T4_78478}; call(G.at7_3111, undefined, t177419, uint32_t(2)); }); Value f3_78480 = ({ const Value t177420[] = {K_78476}; call(G.near6_2238, undefined, t177420, uint32_t(1)); }); Value o_78481 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78482 = (less(({ const Value t177421 = T4_78478; ({ const Value t177422[] = {Value(1.0)}; invoke(t177421, NM(126), SITE(117095), t177422, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177423 = P14_78479; ({ const Value t177424[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177425[] = {o_78481}; call(f3_78480, undefined, t177425, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78479, NM(235), SITE(117096))))))}; invoke(t177423, NM(246), SITE(117097), t177424, uint32_t(3)); }); });
{ double e_78483 = 0.0;
for (; (e_78483 < two7_78482); (e_78483 = (e_78483 + 1.0))) {
{
double a2_78484 = ((two7_78482 == 1.0) ? 0.0 : (truthy(e_78483) ? 0.42 : (-0.42)));
(void)({ const Value t177427 = P14_78479; ({ const Value t177428[] = {Value(a2_78484), Value(2.9), Value(0.42), ({ const Value t177429[] = {o_78481}; call(f3_78480, undefined, t177429, uint32_t(1)); })}; invoke(t177427, NM(231), SITE(117098), t177428, uint32_t(4)); }); });
(void)({ const Value t177430 = P14_78479; ({ const Value t177431[] = {Value(a2_78484), Value(2.9), Value(0.35), ({ const Value t177432 = K_78476; ({ const Value t177433[] = {({ const Value t177434 = K_78476; ({ const Value t177435[] = {get(get(K_78476, NM(171), SITE(117099)), NM(274), SITE(117100)), ({ const Value t177436 = get(K_78476, NM(171), SITE(117101)); ({ const Value t177437[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177436, NM(267), SITE(117102), t177437, uint32_t(1)); }); }), Value(0.4)}; invoke(t177434, NM(234), SITE(117103), t177435, uint32_t(3)); }); })}; invoke(t177432, NM(233), SITE(117104), t177433, uint32_t(1)); }); }), Value(false)}; invoke(t177430, NM(231), SITE(117105), t177431, uint32_t(5)); }); });
(void)({ const Value t177438 = P14_78479; ({ const Value t177439[] = {listed({listed({Value((a2_78484 - 0.33)), Value(2.8)}), listed({Value((a2_78484 + 0.33)), Value(2.86)}), listed({Value((a2_78484 + 0.2)), Value(2.62)}), listed({Value((a2_78484 - 0.2)), Value(2.6)})}), ({ const Value t177440 = K_78476; ({ const Value t177441[] = {({ const Value t177442 = K_78476; ({ const Value t177443[] = {get(get(K_78476, NM(171), SITE(117106)), NM(78), SITE(117107)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177442, NM(234), SITE(117108), t177443, uint32_t(3)); }); })}; invoke(t177440, NM(233), SITE(117109), t177441, uint32_t(1)); }); }), Value(false)}; invoke(t177438, NM(245), SITE(117110), t177439, uint32_t(3)); }); });
}
} }
(void)({ const Value t177444 = P14_78479; ({ const Value t177445[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177446[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78480, undefined, t177446, uint32_t(1)); })}; invoke(t177444, NM(82), SITE(117111), t177445, uint32_t(5)); }); });
return undefined;
}
// see3 100738
Value f13194(Value q2_79665, Box* w_79662, Box* h4_79663) { 
if (!truthy(q2_79665)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79665, 0.0))), TX(1754))) {
{
(void)(w_79662->v = Value(({ Value t180332 = w_79662->v; double t180333 = std::fabs(num(element(q2_79665, 0.0))); Jmax(Jmax(num(t180332), t180333), (less(lengthOf(q2_79665, SITE(118838)), Value(2.0), 1) ? std::fabs(num(element(q2_79665, 2.0))) : 0.0)); })));
(void)(h4_79663->v = Value(({ Value t180334 = h4_79663->v; Value t180335 = element(q2_79665, 1.0); Jmax(Jmax(num(t180334), num(t180335)), num((less(lengthOf(q2_79665, SITE(118839)), Value(3.0), 1) ? element(q2_79665, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180336 = global(NM(154), SITE(118840)); ({ const Value t180337[] = {q2_79665}; invoke(t180336, NM(1467), SITE(118841), t180337, uint32_t(1)); }); }))) {
for (Walk t180338(q2_79665); t180338.next();) { Value p_79666 = t180338.now();
(void)f13194(p_79666, w_79662, h4_79663);
}
}
(void)f13194(get(q2_79665, NM(208), SITE(118842)), w_79662, h4_79663);
(void)f13194(get(q2_79665, NM(621), SITE(118843)), w_79662, h4_79663);
(void)f13194(get(q2_79665, NM(209), SITE(118844)), w_79662, h4_79663);
(void)f13194(get(q2_79665, NM(553), SITE(118845)), w_79662, h4_79663);
(void)f13194(get(q2_79665, NM(337), SITE(118846)), w_79662, h4_79663);
return undefined;
}
// r 101578
Value f13251(Value n3_79936, Value i_79937, Value l_79928) { Globals& G = *now_; if (missing(i_79937)) i_79937 = Value(0.0); 
return ({ const Value t180776[] = {get(l_79928, NM(106), SITE(119192)), n3_79936, i_79937}; call(G.hash_226, undefined, t180776, uint32_t(3)); });
}
Value w13251(const Call& c) { (void)c; const Value l_79928 = c.fn->held_()[0]; return Value(f13251(c[0], c[1], l_79928)); }
// conc 103502
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80729 = c[0]; Value a2_80730 = c[1]; Value b_80731 = c[2]; 
{ Value X_80732 = a2_80730;
for (; ({ Value t182117 = X_80732; less(t182117, Value((num(b_80731) - 0.1)), 0); }); (void)(X_80732 = add(X_80732, Value(10.0)))) {
{
double i_80733 = Jround((num(X_80732) / 10.0)); Value p_80734 = ((less(X_80732, Value(140.0), 0) || (std::fabs(({ Value t182118 = X_80732; (num(t182118) - num(get(K_80729, NM(283), SITE(119849)))); })) < 90.0)) ? Value(double(i32(i_80733) & i32(1.0))) : Value((Jmod(i_80733, 5.0) == 0.0))); Value c2_80735 = (truthy(p_80734) ? ({ const Value t182119[] = {({ Value t182121 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182121, double(i32((num(({ const Value t182120[] = {Value(77.0), Value(i_80733), add(get(K_80729, NM(77), SITE(119850)), Value(2.0))}; call(G.hash_226, undefined, t182120, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3307, undefined, t182119, uint32_t(2)); }) : ({ const Value t182122[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3307, undefined, t182122, uint32_t(2)); }));
(void)({ const Value t182123 = K_80729; ({ const Value t182124[] = {X_80732, Value(Jmin(num(b_80731), num(add(X_80732, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182125[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3307, undefined, t182125, uint32_t(2)); })}; invoke(t182123, NM(341), SITE(119851), t182124, uint32_t(6)); }); });
(void)({ const Value t182126 = K_80729; ({ const Value t182127[] = {X_80732, Value(Jmin(num(b_80731), num(add(X_80732, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80735}; invoke(t182126, NM(341), SITE(119852), t182127, uint32_t(6)); }); });
(void)({ const Value t182128 = K_80729; ({ const Value t182129[] = {X_80732, Value(Jmin(num(b_80731), num(add(X_80732, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182130[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3307, undefined, t182130, uint32_t(2)); })}; invoke(t182128, NM(418), SITE(119853), t182129, uint32_t(7)); }); });
(void)({ const Value t182131 = K_80729; ({ const Value t182132[] = {X_80732, Value(Jmin(num(b_80731), num(add(X_80732, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182133[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3307, undefined, t182133, uint32_t(2)); })}; invoke(t182131, NM(341), SITE(119854), t182132, uint32_t(6)); }); });
}
} }
return undefined;
}
// fogAt 105755
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81534 = c[0]; Value day17_81535 = c[1]; 
return ({ const Value t184277[] = {({ const Value t184278[] = {element(G.FOG_3387, kind3_81534), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3383, undefined, t184278, uint32_t(3)); }), element(G.FOG_3387, kind3_81534), day17_81535}; call(G.mixc9_3383, undefined, t184277, uint32_t(3)); });
}
// rnd2 108626
Value w13877(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3466 = ({ double t186658 = G.seed_3466; double(i32(t186658) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(13.0) & 31))))); }));
(void)(G.seed_3466 = ({ double t186659 = G.seed_3466; double(i32(t186659) ^ i32(double(u32(G.seed_3466) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3466 = ({ double t186660 = G.seed_3466; double(i32(t186660) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3466) >> (u32(0.0) & 31)) / 4294967296.0));
}
// bi 108632
Value w13878(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// quad 109971
Value w13915(const Call& c) { (void)c;     Value V3_83335 = c[0]; Value a2_83336 = c[1]; Value b_83337 = c[2]; Value c2_83338 = c[3]; Value d_83339 = c[4]; Value u0_83340 = c[5]; Value v0_83341 = c[6]; Value u1_83342 = c[7]; Value v1_83343 = c[8]; 
return ({ const Value t187234 = V3_83335; ({ Arr* t187235 = array(18); spread(t187235, a2_83336); t187235->push(u0_83340); t187235->push(v1_83343); spread(t187235, b_83337); t187235->push(u1_83342); t187235->push(v1_83343); spread(t187235, c2_83338); t187235->push(u1_83342); t187235->push(v0_83341); spread(t187235, a2_83336); t187235->push(u0_83340); t187235->push(v1_83343); spread(t187235, c2_83338); t187235->push(u1_83342); t187235->push(v0_83341); spread(t187235, d_83339); t187235->push(u0_83340); t187235->push(v0_83341); const Value t187235r = invoke(t187234, NM(2), SITE(123141), t187235->a, uint32_t(t187235->n)); keep(t187235); t187235r; }); });
}
// constructor 110419
Value w13943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83417 = c[0]; Value world_83418 = c[1]; Value track3_83419 = c[2]; Value stamps_83420 = c[3]; Value s2_83421 = c[4]; 
(void)({ const Value t187355 = gl_83417; set(self, NM(312), t187355, SITE(123245)); t187355; });
(void)({ const Value t187356 = world_83418; set(self, NM(4), t187356, SITE(123246)); t187356; });
(void)({ const Value t187357 = track3_83419; set(self, NM(122), t187357, SITE(123247)); t187357; });
(void)({ const Value t187358 = stamps_83420; set(self, NM(121), t187358, SITE(123248)); t187358; });
(void)({ const Value t187359 = stamps_83420; ({ const Value t187360[] = {s2_83421, Value(function(w13944, "", 1, {stamps_83420}, 2))}; invoke(t187359, NM(1776), SITE(123249), t187360, uint32_t(2)); }); });
(void)({ const Value t187362 = ({ const Value t187361 = get(stamps_83420, NM(78), SITE(123250)); set(self, NM(3095), t187361, SITE(123251)); t187361; }); set(self, NM(78), t187362, SITE(123252)); t187362; });
(void)({ const Value t187363 = get(get(self, NM(78), SITE(123253)), NM(84), SITE(123254)); set(self, NM(84), t187363, SITE(123255)); t187363; });
(void)({ const Value t187364 = get(world_83418, NM(351), SITE(123256)); set(self, NM(333), t187364, SITE(123257)); t187364; });
(void)({ const double t187365 = 9000000000.0; set(self, NM(596), Value(t187365), SITE(123258)); t187365; });
(void)({ const Value t187366 = construct(global(NM(396), SITE(123259)), nullptr, uint32_t(0)); set(self, NM(197), t187366, SITE(123260)); t187366; });
(void)({ const Value t187367 = construct(global(NM(396), SITE(123261)), nullptr, uint32_t(0)); set(self, NM(299), t187367, SITE(123262)); t187367; });
(void)({ const Value t187368 = construct(global(NM(396), SITE(123263)), nullptr, uint32_t(0)); set(self, NM(621), t187368, SITE(123264)); t187368; });
(void)({ const Value t187369 = Value(array()); set(self, NM(1755), t187369, SITE(123265)); t187369; });
(void)({ const double t187370 = 0.0; set(self, NM(332), Value(t187370), SITE(123266)); t187370; });
(void)({ const double t187371 = 0.0; set(self, NM(66), Value(t187371), SITE(123267)); t187371; });
(void)({ const Value t187372 = construct(global(NM(396), SITE(123268)), nullptr, uint32_t(0)); set(self, NM(455), t187372, SITE(123269)); t187372; });
(void)({ const Value t187375 = (truthy(({ const Value t187374 = get(world_83418, NM(92), SITE(123270)); truthy(t187374) ? t187374 : Value(equal(get(get(world_83418, NM(78), SITE(123271)), NM(49), SITE(123272)), TX(55))); })) ? null : ({ const Value t187373[] = {self}; construct(G.Rails_3243, t187373, uint32_t(1)); })); set(self, NM(1067), t187375, SITE(123273)); t187375; });
(void)({ const Value t187379 = ({ const Value t187377 = stamps_83420; Value t187376 = get(t187377, NM(833), SITE(123274)); if (!truthy(t187376)) { t187376 = ({ const Value t187378[] = {gl_83417, stamps_83420}; construct(G.Close2_3380, t187378, uint32_t(2)); }); set(t187377, NM(833), t187376, SITE(123275)); } t187376; }); set(self, NM(833), t187379, SITE(123276)); t187379; });
(void)({ const Value t187383 = ((equal(get(get(world_83418, NM(78), SITE(123279)), NM(49), SITE(123280)), TX(55)) && !truthy(get(world_83418, NM(92), SITE(123281)))) ? ({ const Value t187381 = stamps_83420; Value t187380 = get(t187381, NM(325), SITE(123277)); if (!truthy(t187380)) { t187380 = ({ const Value t187382[] = {gl_83417, world_83418, stamps_83420}; construct(G.Moon_3401, t187382, uint32_t(3)); }); set(t187381, NM(325), t187380, SITE(123278)); } t187380; }) : null); set(self, NM(325), t187383, SITE(123282)); t187383; });
if (truthy(get(world_83418, NM(92), SITE(123283)))) {
{
Value who4_83423 = ({ const Value t187387 = ({ Value t187385; t187385 = ({ const Value t187386 = get(world_83418, NM(1746), SITE(123284)); if (t187386.none()) goto L187384; get(t187386, NM(125), SITE(123285)); }); L187384: t187385; }); truthy(t187387) ? t187387 : null; });
if (truthy(({ const Value t187388 = get(stamps_83420, NM(3169), SITE(123286)); !truthy(t187388) ? t187388 : Value(!equal(get(stamps_83420, NM(3170), SITE(123287)), who4_83423)); }))) {
{
(void)({ const Value t187389 = gl_83417; ({ const Value t187390[] = {get(stamps_83420, NM(3169), SITE(123288))}; invoke(t187389, NM(928), SITE(123289), t187390, uint32_t(1)); }); });
(void)({ const Value t187391 = null; set(stamps_83420, NM(3169), t187391, SITE(123290)); t187391; });
}
}
(void)({ const Value t187392 = who4_83423; set(stamps_83420, NM(3170), t187392, SITE(123291)); t187392; });
(void)({ const Value t187396 = ({ const Value t187394 = stamps_83420; Value t187393 = get(t187394, NM(3169), SITE(123292)); if (!truthy(t187393)) { t187393 = ({ const Value t187395 = Value(function(w13945, "", 0, {who4_83423, gl_83417}, 2)); call(t187395, undefined, nullptr, uint32_t(0)); }); set(t187394, NM(3169), t187393, SITE(123293)); } t187393; }); set(self, NM(3169), t187396, SITE(123294)); t187396; });
}
}
return self;
}
// o 110970
double f14048(Value q2_83901, Value e_83899) { 
return (num(e_83899) * num(add((less(e_83899, Value(0.0), 0) ? get(q2_83901, NM(1665), SITE(124261)) : get(q2_83901, NM(1666), SITE(124262))), Value(0.5))));
}
// dim12 111078
Value f14074(Value c2_84006, double k_84007) { 
return listed({Value((num(element(c2_84006, 0.0)) * k_84007)), Value((num(element(c2_84006, 1.0)) * k_84007)), Value((num(element(c2_84006, 2.0)) * k_84007))});
}
// function 111399
Value w14140(const Call& c) { (void)c;   const Value X_84440 = c.fn->held_()[0]; const Value r_84441 = c.fn->held_()[1];  Value q2_84442 = c[0]; 
return Value((less(X_84440, Value((num(get(q2_84442, NM(77), SITE(125166))) - num(r_84441))), 1) && less(X_84440, add(get(q2_84442, NM(75), SITE(125167)), r_84441), 0)));
}
// stamp 111516
Value w14155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84524 = c[0]; Value out10_84525 = c[1]; Value t189550 = c[2]; if (t189550.undef()) t189550 = Value(2.0); Value level2_84526 = t189550; 
Value slope2_84527 = (equal(get(i_84524, NM(56), SITE(125267)), TX(662)) ? Value(function(w14156, "", 1, {i_84524, self}, 2)) : (equal(get(i_84524, NM(56), SITE(125266)), TX(1966)) ? Value(function(w14157, "", 1, {i_84524, self}, 2)) : null)); Value f3_84528 = element(element(G.LEVELS2_3570, level2_84526), 1.0); Value old3_84530 = get(i_84524, NM(1729), SITE(125268)); Value opt_84531 = made(SHAPE(2024), {get(self, NM(332), SITE(125269)), (truthy(get(i_84524, NM(385), SITE(125271))) ? null : get(i_84524, NM(82), SITE(125270))), Value((!!truthy(get(i_84524, NM(381), SITE(125272))) && !truthy(get(i_84524, NM(385), SITE(125273))))), ({ const bool t189558 = !truthy(get(i_84524, NM(381), SITE(125274))); !t189558 ? Value(t189558) : ((equal(get(i_84524, NM(56), SITE(125288)), TX(662)) || equal(get(i_84524, NM(56), SITE(125289)), TX(1966))) ? ({ const Value t189551[] = {get(i_84524, NM(56), SITE(125275)), slope2_84527}; call(G.read3_3441, undefined, t189551, uint32_t(2)); }) : ((equal(get(i_84524, NM(56), SITE(125286)), TX(1136)) || equal(get(i_84524, NM(56), SITE(125287)), TX(1163))) ? ({ const Value t189552[] = {get(i_84524, NM(56), SITE(125276))}; call(G.read3_3441, undefined, t189552, uint32_t(1)); }) : (equal(get(i_84524, NM(56), SITE(125285)), TX(4192)) ? ({ const Value t189553[] = {get(get(i_84524, NM(554), SITE(125277)), NM(85), SITE(125278))}; call(G.read3_3441, undefined, t189553, uint32_t(1)); }) : (truthy(({ const bool t189557 = equal(get(i_84524, NM(56), SITE(125281)), TX(8809)); !t189557 ? Value(t189557) : ({ const Value t189555 = G.HUTS_3215; ({ const Value t189556[] = {get(get(i_84524, NM(554), SITE(125282)), NM(64), SITE(125283))}; invoke(t189555, NM(57), SITE(125284), t189556, uint32_t(1)); }); }); })) ? ({ const Value t189554[] = {get(get(i_84524, NM(554), SITE(125279)), NM(64), SITE(125280))}; call(G.read3_3441, undefined, t189554, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189559 = true; set(i_84524, NM(860), Value(t189559), SITE(125290)); t189559; });
(void)({ const Value t189560 = level2_84526; set(i_84524, NM(422), t189560, SITE(125291)); t189560; });
(void)({ const bool t189561 = false; set(i_84524, NM(385), Value(t189561), SITE(125292)); t189561; });
Value w_84532 = get(self, NM(4), SITE(125293)); Value st4_84533 = get(self, NM(121), SITE(125294)); Value paint4_84534 = Value(function(w14159, "paint4", 2, {st4_84533, i_84524, opt_84531, f3_84528, old3_84530}, 2));
Value m0_84535 = get(i_84524, NM(235), SITE(125295)); Value g0_84536 = get(i_84524, NM(253), SITE(125296)); Value c0_84537 = get(i_84524, NM(1035), SITE(125297)); Value h0_84538 = get(i_84524, NM(444), SITE(125298));
(void)({ const Value t189565 = ({ const Value t189564 = ({ const Value t189563 = ({ const Value t189562 = null; set(i_84524, NM(444), t189562, SITE(125299)); t189562; }); set(i_84524, NM(1035), t189563, SITE(125300)); t189563; }); set(i_84524, NM(253), t189564, SITE(125301)); t189564; }); set(i_84524, NM(235), t189565, SITE(125302)); t189565; });
{ Finally fin_189566([&] {
(void)({ const Value t189567 = get(self, NM(312), SITE(125303)); ({ const Value t189568[] = {m0_84535}; invoke(t189567, NM(470), SITE(125304), t189568, uint32_t(1)); }); });
(void)({ const Value t189569 = get(self, NM(312), SITE(125305)); ({ const Value t189570[] = {g0_84536}; invoke(t189569, NM(470), SITE(125306), t189570, uint32_t(1)); }); });
(void)({ const Value t189571 = get(self, NM(312), SITE(125307)); ({ const Value t189572[] = {c0_84537}; invoke(t189571, NM(470), SITE(125308), t189572, uint32_t(1)); }); });
(void)({ const Value t189573 = get(self, NM(312), SITE(125309)); ({ const Value t189574[] = {h0_84538}; invoke(t189573, NM(470), SITE(125310), t189574, uint32_t(1)); }); });
});
try {
if (equal(get(i_84524, NM(56), SITE(125311)), TX(661))) {
{
Value c3_84557 = ({ Value t189576 = get(i_84524, NM(37), SITE(125312)); f4198(t189576, get(i_84524, NM(36), SITE(125313))); }); Value t_84558 = ({ const Value t189577 = get(self, NM(312), SITE(125314)); ({ const Value t189578[] = {Value(256.0), Value(128.0)}; invoke(t189577, NM(1321), SITE(125315), t189578, uint32_t(2)); }); });
(void)({ const Value t189579 = get(self, NM(312), SITE(125316)); ({ const Value t189580[] = {t_84558, c3_84557}; invoke(t189579, NM(161), SITE(125317), t189580, uint32_t(2)); }); });
(void)({ const Value t189581 = made(SHAPE(2025), {t_84558, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14160, "free", 0, {t_84558, self}, 2))}); set(i_84524, NM(1729), t189581, SITE(125318)); t189581; });
Value p2_84559 = ({ const Value t189582 = self; ({ const Value t189583[] = {get(i_84524, NM(83), SITE(125319)), out10_84525}; invoke(t189582, NM(173), SITE(125320), t189583, uint32_t(2)); }); });
(void)({ const Value t189584 = self; ({ const Value t189585[] = {i_84524, out10_84525, p2_84559, (less(get(i_84524, NM(84), SITE(125323)), Value(0.0), 0) ? Value(((-num(get(p2_84559, NM(1665), SITE(125321)))) - 1.3)) : add(get(p2_84559, NM(1666), SITE(125322)), Value(1.3))), get(p2_84559, NM(200), SITE(125324))}; invoke(t189584, NM(632), SITE(125325), t189585, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125326)), TX(1229))) {
{
Value Q3_84560 = ({ const Value t189586 = w_84532; ({ const Value t189587[] = {get(i_84524, NM(83), SITE(125327))}; invoke(t189586, NM(116), SITE(125328), t189587, uint32_t(1)); }); }); Value z_84561 = ({ Value t189592 = ({ const Value t189588[] = {Q3_84560}; call(G.farOf_240, undefined, t189588, uint32_t(1)); }); add(t189592, ({ const Value t189589[] = {Q3_84560, Value((-1.0)), ({ const Value t189590 = get(self, NM(84), SITE(125329)); ({ const Value t189591[] = {get(i_84524, NM(83), SITE(125330)), Value((-1.0))}; invoke(t189590, NM(505), SITE(125331), t189591, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189589, uint32_t(3)); })); }); Value H7_84562 = ({ const Value t189593 = w_84532; ({ const Value t189594[] = {get(i_84524, NM(83), SITE(125332))}; invoke(t189593, NM(40), SITE(125333), t189594, uint32_t(1)); }); });
(void)({ const Value t189596 = ({ Value t189595 = made(SHAPE(2026), {get(i_84524, NM(83), SITE(125334)), z_84561, H7_84562, Value(15.0), Value(5.0), Value(256.0)}); f14159(t189595, Value(function(w14161, "", 1, {i_84524}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189596, SITE(125335)); t189596; });
if (!truthy(get(i_84524, NM(1729), SITE(125336)))) {
return undefined;
}
Value p2_84563 = ({ const Value t189597 = self; ({ const Value t189598[] = {get(i_84524, NM(83), SITE(125337)), out10_84525}; invoke(t189597, NM(173), SITE(125338), t189598, uint32_t(2)); }); }); Value o_84564 = ({ const Value t189599 = self; ({ const Value t189600[] = {get(i_84524, NM(83), SITE(125339)), p2_84563, get(get(i_84524, NM(1729), SITE(125340)), NM(222), SITE(125341)), ({ const Value t189601[] = {Q3_84560, Value(1.0), ({ const Value t189602 = get(self, NM(84), SITE(125342)); ({ const Value t189603[] = {get(i_84524, NM(83), SITE(125343)), Value(1.0)}; invoke(t189602, NM(505), SITE(125344), t189603, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189601, uint32_t(3)); }), out10_84525}; invoke(t189599, NM(3196), SITE(125345), t189600, uint32_t(5)); }); });
if (truthy(({ const bool t189605 = !truthy(get(self, NM(325), SITE(125346))); !t189605 ? Value(t189605) : ({ const Value t189604[] = {w_84532, get(i_84524, NM(83), SITE(125347))}; call(G.at8_3285, undefined, t189604, uint32_t(2)); }); }))) {
{
(void)({ const Value t189606 = self; ({ const Value t189607[] = {i_84524, out10_84525, p2_84563, ({ Value t189608 = add(get(p2_84563, NM(1666), SITE(125348)), Value(0.25)); add(t189608, Value(Jmax(0.0, ((-num(get(get(i_84524, NM(1729), SITE(125349)), NM(222), SITE(125350)))) - 0.85)))); }), get(p2_84563, NM(200), SITE(125351)), Value(false), Value((-0.7))}; invoke(t189606, NM(632), SITE(125352), t189607, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189609 = self; ({ const Value t189610[] = {i_84524, out10_84525, p2_84563, o_84564, get(p2_84563, NM(200), SITE(125353)), Value(false), Value(({ Value t189617 = ({ const Value t189611 = self; ({ const Value t189612[] = {p2_84563, add(o_84564, get(get(i_84524, NM(1729), SITE(125354)), NM(222), SITE(125355)))}; invoke(t189611, NM(2169), SITE(125356), t189612, uint32_t(2)); }); }); Value t189618 = ({ const Value t189613 = self; ({ const Value t189614[] = {p2_84563, o_84564}; invoke(t189613, NM(2169), SITE(125357), t189614, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189617)), num(t189618)), num(({ const Value t189615 = self; ({ const Value t189616[] = {p2_84563, add(o_84564, get(get(i_84524, NM(1729), SITE(125358)), NM(223), SITE(125359)))}; invoke(t189615, NM(2169), SITE(125360), t189616, uint32_t(2)); }); }))); }))}; invoke(t189609, NM(632), SITE(125361), t189610, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125362)), TX(2412))) {
{
(void)({ const Value t189622 = ({ Value t189621 = made(SHAPE(2027), {Value((num(get(get(i_84524, NM(110), SITE(125363)), NM(77), SITE(125364))) - 58.0)), Value(26.3), ({ const Value t189619 = w_84532; ({ const Value t189620[] = {Value((num(get(get(i_84524, NM(110), SITE(125365)), NM(77), SITE(125366))) - 58.0))}; invoke(t189619, NM(40), SITE(125367), t189620, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14159(t189621, Value(function(w14163, "", 1, {i_84524}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189622, SITE(125368)); t189622; });
if (!truthy(get(i_84524, NM(1729), SITE(125369)))) {
return undefined;
}
Value p2_84566 = ({ const Value t189623 = self; ({ const Value t189624[] = {get(i_84524, NM(83), SITE(125370)), out10_84525}; invoke(t189623, NM(173), SITE(125371), t189624, uint32_t(2)); }); });
(void)({ const Value t189625 = self; ({ const Value t189626[] = {i_84524, out10_84525, p2_84566, Value(({ Value t189627 = add(get(p2_84566, NM(1666), SITE(125372)), Value(1.4)); (num(t189627) - num(get(get(i_84524, NM(1729), SITE(125373)), NM(222), SITE(125374)))); })), ({ const Value t189628 = self; ({ const Value t189629[] = {p2_84566, Value(1.0), Value(({ Value t189630 = add(get(p2_84566, NM(1666), SITE(125375)), Value(1.4)); (num(t189630) - num(get(get(i_84524, NM(1729), SITE(125376)), NM(222), SITE(125377)))); })), get(i_84524, NM(83), SITE(125378))}; invoke(t189628, NM(1166), SITE(125379), t189629, uint32_t(4)); }); })}; invoke(t189625, NM(632), SITE(125380), t189626, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84524, NM(56), SITE(125381)), TX(1136)) || equal(get(i_84524, NM(56), SITE(125382)), TX(1163)))) {
{
bool shop2_84568 = equal(get(i_84524, NM(56), SITE(125383)), TX(1136)); Value H7_84569 = ({ const Value t189631 = w_84532; ({ const Value t189632[] = {get(i_84524, NM(553), SITE(125384))}; invoke(t189631, NM(40), SITE(125385), t189632, uint32_t(1)); }); });
(void)({ const Value t189634 = ({ Value t189633 = made(SHAPE(2028), {get(i_84524, NM(553), SITE(125386)), (shop2_84568 ? Value(25.0) : get(G.WC_1085, NM(108), SITE(125387))), H7_84569, Value(26.0), Value(3.0), Value((shop2_84568 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84568)}); f14159(t189633, Value(function(w14164, "", 1, {Value(shop2_84568), i_84524, H7_84569}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189634, SITE(125388)); t189634; });
if ((!truthy(get(i_84524, NM(1729), SITE(125389))) || !truthy(f4065(i_84524, get(i_84524, NM(56), SITE(125390)), undefined)))) {
return undefined;
}
(void)({ const Value t189636 = i_84524; Value t189635 = get(t189636, NM(929), SITE(125391)); if (!truthy(t189635)) { t189635 = ({ Value t189639 = get(i_84524, NM(553), SITE(125393)); Value t189640 = (shop2_84568 ? Value(G.SHOP2_3359) : get(G.WC_1085, NM(108), SITE(125394))); Value t189641 = listed({(shop2_84568 ? ({ const Value t189637[] = {w_84532, get(i_84524, NM(110), SITE(125395))}; call(G.doorOf_1072, undefined, t189637, uint32_t(2)); }) : Value(({ Value t189638 = get(G.WC_1085, NM(861), SITE(125396)); (num(t189638) - num(get(G.WC_1085, NM(553), SITE(125397)))); })))}); f4095(self, i_84524, out10_84525, t189639, t189640, (shop2_84568 ? 1.0 : (-1.0)), t189641, get(i_84524, NM(111), SITE(125398))); }); set(t189636, NM(929), t189635, SITE(125392)); } t189635; });
(void)f4107(self, i_84524, out10_84525, get(i_84524, NM(929), SITE(125399)));
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125400)), TX(662))) {
{
Value H7_84571 = ({ const Value t189642 = get(self, NM(3095), SITE(125401)); ({ const Value t189643[] = {get(i_84524, NM(1777), SITE(125402)), get(i_84524, NM(108), SITE(125403))}; invoke(t189642, NM(53), SITE(125404), t189643, uint32_t(2)); }); });
(void)({ const Value t189645 = ({ Value t189644 = made(SHAPE(2029), {get(i_84524, NM(1777), SITE(125405)), get(i_84524, NM(108), SITE(125406)), H7_84571, Value(2.2), Value((less(get(i_84524, NM(108), SITE(125407)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84524, NM(108), SITE(125409)), Value(240.0), 0) && less(get(i_84524, NM(428), SITE(125410)), Value(120.0), 0)) ? 512.0 : (less(get(i_84524, NM(108), SITE(125408)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84524, NM(770), SITE(125411)), Value(0.5)), get(i_84524, NM(428), SITE(125412)), Value((less(get(i_84524, NM(108), SITE(125415)), Value(200.0), 0) ? 4.0 : (less(get(i_84524, NM(108), SITE(125414)), Value(300.0), 0) ? 2.4 : (less(get(i_84524, NM(108), SITE(125413)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84524, NM(108), SITE(125416)), Value(600.0), 0))}); f14159(t189644, Value(function(w14165, "", 1, {i_84524}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189645, SITE(125417)); t189645; });
if (!truthy(get(i_84524, NM(1729), SITE(125418)))) {
return undefined;
}
Value solid3_84572 = ({ const bool t189646 = less(get(i_84524, NM(108), SITE(125419)), Value(600.0), 0); !t189646 ? Value(t189646) : f4065(i_84524, TX(662), slope2_84527); });
(void)({ const Value t189647 = self; ({ const Value t189648[] = {i_84524, out10_84525, H7_84571, solid3_84572}; invoke(t189647, NM(3197), SITE(125420), t189648, uint32_t(4)); }); });
if (truthy(solid3_84572)) {
(void)f4107(self, i_84524, out10_84525, ({ const Value t189650 = i_84524; Value t189649 = get(t189650, NM(929), SITE(125421)); if (!truthy(t189649)) { t189649 = ({ Value t189651 = get(i_84524, NM(770), SITE(125423)); Value t189652 = Value(function(w14166, "", 0, {i_84524}, 2)); Value t189653 = Value(function(w14167, "", 3, {i_84524, self}, 2)); f4085(self, i_84524, out10_84525, t189651, t189652, t189653, Value(function(w14168, "", 1, {i_84524, H7_84571, self}, 2))); }); set(t189650, NM(929), t189649, SITE(125422)); } t189649; }));
}
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125424)), TX(664))) {
{
(void)({ const Value t189654 = get(self, NM(325), SITE(125425)); ({ const Value t189655[] = {self, i_84524, out10_84525, paint4_84534}; invoke(t189654, NM(359), SITE(125426), t189655, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125427)), TX(1966))) {
{
Value X2_84578 = add(get(i_84524, NM(1777), SITE(125428)), Value(25.0)); Value face4_84579 = ({ const Value t189656 = get(i_84524, NM(644), SITE(125429)); truthy(t189656) ? t189656 : get(get(get(st4_84533, NM(4), SITE(125430)), NM(78), SITE(125431)), NM(3198), SITE(125432)); }); Value z_84580 = (truthy(get(i_84524, NM(644), SITE(125440))) ? get(get(i_84524, NM(644), SITE(125433)), NM(108), SITE(125434)) : (truthy(face4_84579) ? ({ const Value t189657 = face4_84579; ({ const Value t189658[] = {({ const Value t189659 = w_84532; ({ const Value t189660[] = {add(X2_84578, Value((truthy(get(i_84524, NM(97), SITE(125437))) ? (num(({ Value t189661 = element(get(i_84524, NM(97), SITE(125435)), 0.0); add(t189661, element(get(i_84524, NM(97), SITE(125436)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189659, NM(87), SITE(125438), t189660, uint32_t(1)); }); })}; invoke(t189657, NM(108), SITE(125439), t189658, uint32_t(1)); }); }) : Value(60.0))); Value H7_84581 = ({ const Value t189662 = w_84532; ({ const Value t189663[] = {X2_84578}; invoke(t189662, NM(40), SITE(125441), t189663, uint32_t(1)); }); });
(void)({ const Value t189665 = ({ Value t189664 = made(SHAPE(2030), {X2_84578, z_84580, H7_84581, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84524, NM(1824), SITE(125442)))), Value(25.2), Value(!truthy(get(i_84524, NM(644), SITE(125443)))), Value(!truthy(get(i_84524, NM(644), SITE(125444))))}); f14159(t189664, Value(function(w14169, "", 1, {face4_84579, st4_84533}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189665, SITE(125445)); t189665; });
if (!truthy(get(i_84524, NM(1729), SITE(125446)))) {
return undefined;
}
if (truthy(get(get(i_84524, NM(1729), SITE(125447)), NM(341), SITE(125448)))) {
(void)({ const Value t189666 = get(get(i_84524, NM(1729), SITE(125449)), NM(341), SITE(125450)); set(i_84524, NM(1824), t189666, SITE(125451)); t189666; });
}
(void)({ Value t189668 = get(i_84524, NM(1729), SITE(125453)); ({ const Value t189667 = get(i_84524, NM(1824), SITE(125452)); set(t189668, NM(341), t189667, SITE(125454)); t189667; }); });
Value solid3_84582 = ({ const bool t189669 = !truthy(get(i_84524, NM(644), SITE(125455))); !t189669 ? Value(t189669) : f4065(i_84524, TX(1966), slope2_84527); });
if ((!truthy(solid3_84582) && !truthy(get(i_84524, NM(644), SITE(125456))))) {
{
(void)({ const Value t189670 = get(i_84524, NM(1729), SITE(125457)); invoke(t189670, NM(470), SITE(125458), nullptr, uint32_t(0)); });
(void)({ const Value t189671 = null; set(i_84524, NM(1729), t189671, SITE(125459)); t189671; });
(void)({ const bool t189672 = true; set(i_84524, NM(1734), Value(t189672), SITE(125460)); t189672; });
return undefined;
}
}
(void)({ const Value t189673 = self; ({ const Value t189674[] = {i_84524, out10_84525, solid3_84582}; invoke(t189673, NM(1380), SITE(125461), t189674, uint32_t(3)); }); });
if (truthy(solid3_84582)) {
{
(void)({ const Value t189676 = i_84524; Value t189675 = get(t189676, NM(929), SITE(125462)); if (!truthy(t189675)) { t189675 = ({ Value t189677 = Value(function(w14170, "", 1, {i_84524}, 2)); Value t189678 = Value(function(w14171, "", 1, {}, 2)); f4085(self, i_84524, out10_84525, Value(50.0), t189677, t189678, Value(function(w14172, "", 1, {w_84532, X2_84578, H7_84581}, 2))); }); set(t189676, NM(929), t189675, SITE(125463)); } t189675; });
if (truthy(get(i_84524, NM(97), SITE(125464)))) {
(void)({ Value t189680 = get(i_84524, NM(929), SITE(125466)); ({ const Value t189679 = get(i_84524, NM(97), SITE(125465)); set(t189680, NM(97), t189679, SITE(125467)); t189679; }); });
}
(void)f4107(self, i_84524, out10_84525, get(i_84524, NM(929), SITE(125468)));
if (!truthy(get(i_84524, NM(444), SITE(125469)))) {
{
(void)({ const Value t189681 = get(self, NM(312), SITE(125470)); ({ const Value t189682[] = {get(i_84524, NM(235), SITE(125471))}; invoke(t189681, NM(470), SITE(125472), t189682, uint32_t(1)); }); });
(void)({ const Value t189683 = get(self, NM(312), SITE(125473)); ({ const Value t189684[] = {get(i_84524, NM(1035), SITE(125474))}; invoke(t189683, NM(470), SITE(125475), t189684, uint32_t(1)); }); });
(void)({ const Value t189685 = get(i_84524, NM(1729), SITE(125476)); invoke(t189685, NM(470), SITE(125477), nullptr, uint32_t(0)); });
(void)({ const Value t189688 = ({ const Value t189687 = ({ const Value t189686 = null; set(i_84524, NM(1729), t189686, SITE(125478)); t189686; }); set(i_84524, NM(1035), t189687, SITE(125479)); t189687; }); set(i_84524, NM(235), t189688, SITE(125480)); t189688; });
(void)({ const bool t189689 = true; set(i_84524, NM(1734), Value(t189689), SITE(125481)); t189689; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84524, NM(56), SITE(125482)), TX(3634))) {
{
Value X2_84587 = add(get(i_84524, NM(1777), SITE(125483)), Value(25.0)); Value G16_84588 = get(i_84524, NM(425), SITE(125484));
(void)({ const Value t189693 = ({ Value t189692 = made(SHAPE(2031), {X2_84587, Value(47.0), ({ const Value t189690 = w_84532; ({ const Value t189691[] = {X2_84587}; invoke(t189690, NM(40), SITE(125485), t189691, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84588) * 1.2))), Value(4.7), Value(17.0)})}); f14159(t189692, Value(function(w14173, "", 1, {st4_84533}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189693, SITE(125486)); t189693; });
if (truthy(get(i_84524, NM(1729), SITE(125487)))) {
(void)({ const Value t189694 = self; ({ const Value t189695[] = {i_84524, out10_84525}; invoke(t189694, NM(3199), SITE(125488), t189695, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189699 = (equal(get(i_84524, NM(56), SITE(125489)), TX(8809)) && !truthy(get(i_84524, NM(3195), SITE(125490)))); !t189699 ? Value(t189699) : ({ const Value t189698 = get(get(i_84524, NM(554), SITE(125491)), NM(1384), SITE(125492)); truthy(t189698) ? t189698 : ({ const Value t189696 = G.LIVE3_3343; ({ const Value t189697[] = {get(get(i_84524, NM(554), SITE(125493)), NM(64), SITE(125494))}; invoke(t189696, NM(57), SITE(125495), t189697, uint32_t(1)); }); }); }); }))) {
{
Value q3_84590 = get(i_84524, NM(554), SITE(125496)); Value p2_84591 = ({ const Value t189700 = self; ({ const Value t189701[] = {get(i_84524, NM(83), SITE(125497)), out10_84525}; invoke(t189700, NM(173), SITE(125498), t189701, uint32_t(2)); }); }); Value edge5_84592 = (less(get(i_84524, NM(84), SITE(125501)), Value(0.0), 0) ? get(p2_84591, NM(1665), SITE(125499)) : get(p2_84591, NM(1666), SITE(125500))); Value z0_84593 = (less(get(i_84524, NM(84), SITE(125503)), Value(0.0), 0) ? add(Value(30.0), get(p2_84591, NM(1665), SITE(125502))) : Value(35.6)); double lat2_84594 = ({ Value t189705 = get(i_84524, NM(84), SITE(125504)); (num(t189705) * num(add(edge5_84592, (truthy(get(q3_84590, NM(1384), SITE(125511))) ? get(q3_84590, NM(854), SITE(125505)) : Value(({ double t189704 = (truthy(({ const Value t189702 = get(self, NM(84), SITE(125506)); ({ const Value t189703[] = {get(i_84524, NM(83), SITE(125507)), get(i_84524, NM(84), SITE(125508))}; invoke(t189702, NM(505), SITE(125509), t189703, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189704, (num(get(q3_84590, NM(108), SITE(125510))) - num(z0_84593))); })))))); }); Value z_84595 = ({ const Value t189706 = self; ({ const Value t189707[] = {p2_84591, Value(lat2_84594)}; invoke(t189706, NM(3098), SITE(125512), t189707, uint32_t(2)); }); }); Value feet3_84596 = Value(array()); Value h4_84597 = ({ const Value t189708 = self; ({ const Value t189709[] = {p2_84591, get(i_84524, NM(84), SITE(125513)), Value(std::fabs(lat2_84594)), get(i_84524, NM(83), SITE(125514))}; invoke(t189708, NM(1166), SITE(125515), t189709, uint32_t(4)); }); });
if ((less(h4_84597, Value((num(get(p2_84591, NM(200), SITE(125516))) - 200.0)), 0) || (less(get(i_84524, NM(84), SITE(125517)), Value(0.0), 0) && !equal(({ const Value t189710 = self; ({ const Value t189711[] = {get(i_84524, NM(83), SITE(125518)), z_84595, h4_84597}; invoke(t189710, NM(1472), SITE(125519), t189711, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189712 = true; set(i_84524, NM(1734), Value(t189712), SITE(125520)); t189712; });
return undefined;
}
}
{ double k_84598 = (-G.FEET_3344);
for (; ({ double t189714 = k_84598; (t189714 <= G.FEET_3344); }); (k_84598 = (k_84598 + 1.0))) {
{
Value X_84599 = ({ Value t189716 = get(i_84524, NM(83), SITE(125521)); add(t189716, Value(({ double t189715 = k_84598; (t189715 * G.STEP10_3345); }))); }); Value P14_84600 = ({ const Value t189717 = self; ({ const Value t189718[] = {X_84599, out10_84525}; invoke(t189717, NM(173), SITE(125522), t189718, uint32_t(2)); }); }); Value e_84601 = (less(get(i_84524, NM(84), SITE(125525)), Value(0.0), 0) ? get(P14_84600, NM(1665), SITE(125523)) : get(P14_84600, NM(1666), SITE(125524)));
{ double j_84602 = (-G.ROWS6_3346);
for (; ({ double t189720 = j_84602; (t189720 <= G.ROWS6_3346); }); (j_84602 = (j_84602 + 1.0))) {
{
double o_84603 = ({ Value t189722 = get(i_84524, NM(84), SITE(125526)); (num(t189722) * (lat2_84594 + ({ double t189721 = j_84602; (t189721 * G.APART2_3347); }))); });
(void)({ const Value t189723 = feet3_84596; ({ const Value t189724[] = {(less(Value(o_84603), add(e_84601, Value(0.3)), 0) ? get(P14_84600, NM(200), SITE(125527)) : ({ const Value t189725 = self; ({ const Value t189726[] = {P14_84600, get(i_84524, NM(84), SITE(125528)), Value(o_84603), X_84599}; invoke(t189725, NM(1166), SITE(125529), t189726, uint32_t(4)); }); }))}; invoke(t189723, NM(2), SITE(125530), t189724, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84590, NM(1384), SITE(125531)))) {
{
double N8_84604 = ((2.0 * G.ROWS6_3346) + 1.0);
{ double k_84605 = (G.FEET_3344 - 7.0);
for (; ({ double t189728 = k_84605; (t189728 < (G.FEET_3344 + 7.0)); }); (k_84605 = (k_84605 + 1.0))) {
{ double j_84606 = 1.0;
for (; (j_84606 < (N8_84604 - 2.0)); (j_84606 = (j_84606 + 1.0))) {
{
double a2_84607 = ({ double t189730 = (k_84605 * N8_84604); (t189730 + j_84606); }); Value l_84608 = listed({Value(a2_84607), Value((a2_84607 + 1.0)), Value((a2_84607 + N8_84604)), Value(((a2_84607 + N8_84604) + 1.0))}); Value hs_84609 = ({ const Value t189731 = l_84608; ({ const Value t189732[] = {Value(function(w14174, "", 1, {feet3_84596}, 2))}; invoke(t189731, NM(16), SITE(125532), t189732, uint32_t(1)); }); });
if ((({ Value t189737 = ({ const Value t189733 = global(NM(14), SITE(125533)); ({ Arr* t189734 = array(1); spread(t189734, hs_84609); const Value t189734r = invoke(t189733, NM(288), SITE(125534), t189734->a, uint32_t(t189734->n)); keep(t189734); t189734r; }); }); (num(t189737) - num(({ const Value t189735 = global(NM(14), SITE(125535)); ({ Arr* t189736 = array(1); spread(t189736, hs_84609); const Value t189736r = invoke(t189735, NM(287), SITE(125536), t189736->a, uint32_t(t189736->n)); keep(t189736); t189736r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189738 = true; set(i_84524, NM(1734), Value(t189738), SITE(125537)); t189738; });
return undefined;
}
}
Value X_84610 = ({ Value t189741 = get(i_84524, NM(83), SITE(125538)); add(t189741, Value(({ double t189740 = (({ double t189739 = k_84605; (t189739 - G.FEET_3344); }) + 0.5); (t189740 * G.STEP10_3345); }))); }); Value P14_84611 = ({ const Value t189742 = self; ({ const Value t189743[] = {X_84610, out10_84525}; invoke(t189742, NM(173), SITE(125539), t189743, uint32_t(2)); }); }); double o_84612 = ({ Value t189746 = get(i_84524, NM(84), SITE(125540)); (num(t189746) * (lat2_84594 + ({ double t189745 = (({ double t189744 = j_84606; (t189744 - G.ROWS6_3346); }) + 0.5); (t189745 * G.APART2_3347); }))); });
if (less(Value(o_84612), add((less(get(i_84524, NM(84), SITE(125543)), Value(0.0), 0) ? get(P14_84611, NM(1665), SITE(125541)) : get(P14_84611, NM(1666), SITE(125542))), Value(0.4)), 0)) {
continue;
}
double d_84613 = ({ double t189752 = (num(({ Value t189749 = ({ Value t189748 = ({ Value t189747 = element(hs_84609, 0.0); add(t189747, element(hs_84609, 1.0)); }); add(t189748, element(hs_84609, 2.0)); }); add(t189749, element(hs_84609, 3.0)); })) / 4.0); (t189752 - num(({ const Value t189750 = self; ({ const Value t189751[] = {P14_84611, get(i_84524, NM(84), SITE(125544)), Value(o_84612), X_84610}; invoke(t189750, NM(1166), SITE(125545), t189751, uint32_t(4)); }); }))); });
if ((d_84613 > 0.0)) {
for (Walk t189753(l_84608); t189753.next();) { Value m4_84615 = t189753.now();
(void)({ const Value t189754 = feet3_84596; const Value t189755 = m4_84615; const Value t189756 = element(t189754, t189755); const double t189757 = (num(t189756) - (d_84613 + 0.04)); put(t189754, t189755, Value(t189757)); t189757; });
}
}
}
} }
} }
}
}
(void)({ const Value t189758 = made(SHAPE(2032), {get(q3_84590, NM(77), SITE(125546)), get(q3_84590, NM(108), SITE(125547)), get(q3_84590, NM(110), SITE(125548)), get(q3_84590, NM(64), SITE(125549)), get(i_84524, NM(84), SITE(125550)), Value(lat2_84594), feet3_84596, get(q3_84590, NM(1384), SITE(125551))}); set(i_84524, NM(790), t189758, SITE(125552)); t189758; });
return undefined;
}
}
Value P05_84546 = ({ Value t189760; t189760 = ({ const Value t189761 = get(get(w_84532, NM(78), SITE(125553)), NM(3117), SITE(125554)); if (t189761.none()) goto L189759; element(t189761, get(get(i_84524, NM(554), SITE(125555)), NM(64), SITE(125556))); }); L189759: t189760; });
if (truthy(({ const Value t189763 = P05_84546; !truthy(t189763) ? t189763 : Value(({ Value t189762 = get(i_84524, NM(394), SITE(125557)); equal(t189762, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189766 = ({ Obj* t189764 = object(2); copyInto(t189764, get(i_84524, NM(554), SITE(125558))); t189764->put(NM(108), ({ const Value t189765[] = {get(i_84524, NM(554), SITE(125559)), get(self, NM(3095), SITE(125560))}; call(P05_84546, undefined, t189765, uint32_t(2)); })); Value{t189764}; }); set(i_84524, NM(554), t189766, SITE(125561)); t189766; });
}
Value q2_84547 = get(i_84524, NM(554), SITE(125562)); Value hut8_84548 = ({ const Value t189773 = ({ const bool t189769 = (equal(get(i_84524, NM(56), SITE(125563)), TX(8809)) && !truthy(get(i_84524, NM(3195), SITE(125564)))); !t189769 ? Value(t189769) : ({ const Value t189767 = G.HUTS_3215; ({ const Value t189768[] = {get(q2_84547, NM(64), SITE(125565))}; invoke(t189767, NM(57), SITE(125566), t189768, uint32_t(1)); }); }); }); !truthy(t189773) ? t189773 : Value(!truthy(({ const bool t189772 = less(get(q2_84547, NM(108), SITE(125567)), Value(60.0), 0); !t189772 ? Value(t189772) : ({ const Value t189770 = get(out10_84525, NM(74), SITE(125568)); ({ const Value t189771[] = {Value(function(w14175, "", 1, {i_84524}, 2))}; invoke(t189770, NM(55), SITE(125569), t189771, uint32_t(1)); }); }); }))); }); Value H6_84549 = ({ const Value t189774 = get(self, NM(3095), SITE(125570)); ({ const Value t189775[] = {get(q2_84547, NM(77), SITE(125571)), get(q2_84547, NM(108), SITE(125572))}; invoke(t189774, NM(53), SITE(125573), t189775, uint32_t(2)); }); }); Value ground5_84550 = (less(get(q2_84547, NM(108), SITE(125576)), Value(53.0), 0) ? ({ const Value t189776 = w_84532; ({ const Value t189777[] = {get(q2_84547, NM(77), SITE(125574))}; invoke(t189776, NM(40), SITE(125575), t189777, uint32_t(1)); }); }) : H6_84549);
(void)({ const Value t189781 = ({ const bool t189780 = equal(get(i_84524, NM(56), SITE(125577)), TX(8809)); t189780 ? Value(t189780) : ({ const Value t189778 = G.LEVEL5_3587; ({ const Value t189779[] = {get(q2_84547, NM(85), SITE(125578))}; invoke(t189778, NM(57), SITE(125579), t189779, uint32_t(1)); }); }); }); set(i_84524, NM(637), t189781, SITE(125580)); t189781; });
Value Q2_84551 = (truthy(({ const Value t189783 = get(i_84524, NM(637), SITE(125581)); !truthy(t189783) ? t189783 : Value(less(get(q2_84547, NM(108), SITE(125582)), Value(53.0), 0)); })) ? ({ Obj* t189782 = object(2); copyInto(t189782, q2_84547); t189782->put(NM(108), Value(53.0)); Value{t189782}; }) : q2_84547); bool sight_84552 = equal(get(i_84524, NM(56), SITE(125583)), TX(4192)); double m3_84553 = Jmax((sight_84552 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84547, NM(108), SITE(125584)))) * 1.25));
(void)({ const Value t189800 = ({ Value t189799 = made(SHAPE(2033), {get(q2_84547, NM(77), SITE(125585)), get(Q2_84551, NM(108), SITE(125586)), (truthy(({ Value t189787; t189787 = ({ const Value t189788 = get(get(get(get(self, NM(121), SITE(125589)), NM(4), SITE(125590)), NM(78), SITE(125591)), NM(1425), SITE(125592)); if (t189788.none()) goto L189786; ({ const Value t189789[] = {get(q2_84547, NM(85), SITE(125593))}; invoke(t189788, NM(57), SITE(125594), t189789, uint32_t(1)); }); }); L189786: t189787; })) ? ({ const Value t189784 = w_84532; ({ const Value t189785[] = {get(q2_84547, NM(77), SITE(125587))}; invoke(t189784, NM(40), SITE(125588), t189785, uint32_t(1)); }); }) : ground5_84550), Value(m3_84553), Value((sight_84552 ? ({ double t189790 = G.SHARP3_3569; (t189790 / Jmax(200.0, num(get(q2_84547, NM(108), SITE(125595))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189791 = G.ALONG_3584; ({ const Value t189792[] = {get(q2_84547, NM(85), SITE(125596))}; invoke(t189791, NM(57), SITE(125597), t189792, uint32_t(1)); }); }))), Value((truthy(({ const Value t189793 = G.ALONG_3584; ({ const Value t189794[] = {get(q2_84547, NM(85), SITE(125598))}; invoke(t189793, NM(57), SITE(125599), t189794, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189798 = hut8_84548; truthy(t189798) ? t189798 : Value(((sight_84552 && !truthy(({ const Value t189795 = G.ALONG_3584; ({ const Value t189796[] = {get(q2_84547, NM(85), SITE(125600))}; invoke(t189795, NM(57), SITE(125601), t189796, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189797[] = {get(q2_84547, NM(85), SITE(125602))}; call(G.hintOf_3442, undefined, t189797, uint32_t(1)); }), NM(637), SITE(125603))))); })}); f14159(t189799, Value(function(w14176, "", 1, {i_84524, Value(sight_84552), q2_84547, ground5_84550, Q2_84551}, 2)), st4_84533, i_84524, opt_84531, f3_84528, old3_84530); }); set(i_84524, NM(1729), t189800, SITE(125604)); t189800; });
if (!truthy(get(i_84524, NM(1729), SITE(125605)))) {
return undefined;
}
if (truthy(({ const Value t189804 = ({ const Value t189803 = ({ const bool t189801 = sight_84552; t189801 ? Value(t189801) : hut8_84548; }); !truthy(t189803) ? t189803 : ({ const Value t189802 = get(get(i_84524, NM(1729), SITE(125606)), NM(1727), SITE(125607)); truthy(t189802) ? t189802 : get(i_84524, NM(381), SITE(125608)); }); }); !truthy(t189804) ? t189804 : f4065(i_84524, (truthy(hut8_84548) ? get(q2_84547, NM(64), SITE(125609)) : get(q2_84547, NM(85), SITE(125610))), undefined); }))) {
{
Value lake4_84618 = (less(get(q2_84547, NM(108), SITE(125614)), Value(53.0), 3) ? ({ const Value t189805 = self; ({ const Value t189806[] = {get(q2_84547, NM(77), SITE(125611)), get(q2_84547, NM(108), SITE(125612)), H6_84549}; invoke(t189805, NM(1472), SITE(125613), t189806, uint32_t(3)); }); }) : null); bool wet7_84619 = !equal(lake4_84618, null); Value isle_84620 = ({ const bool t189808 = (wet7_84619 && sight_84552); !t189808 ? Value(t189808) : get(({ const Value t189807[] = {get(q2_84547, NM(85), SITE(125615))}; call(G.hintOf_3442, undefined, t189807, uint32_t(1)); }), NM(1732), SITE(125616)); });
if ((wet7_84619 && less(get(i_84524, NM(84), SITE(125617)), Value(0.0), 1))) {
{
(void)({ const Value t189809 = get(i_84524, NM(1729), SITE(125618)); invoke(t189809, NM(470), SITE(125619), nullptr, uint32_t(0)); });
(void)({ const Value t189810 = null; set(i_84524, NM(1729), t189810, SITE(125620)); t189810; });
(void)({ const bool t189811 = true; set(i_84524, NM(1734), Value(t189811), SITE(125621)); t189811; });
return undefined;
}
}
(void)({ const Value t189813 = i_84524; Value t189812 = get(t189813, NM(929), SITE(125622)); if (!truthy(t189812)) { t189812 = ({ Value t189816 = ({ const Value t189814 = self; ({ const Value t189815[] = {get(i_84524, NM(83), SITE(125624)), out10_84525}; invoke(t189814, NM(173), SITE(125625), t189815, uint32_t(2)); }); }); Value t189817 = (truthy(hut8_84548) ? get(q2_84547, NM(64), SITE(125626)) : get(q2_84547, NM(85), SITE(125627))); f4070(self, i_84524, out10_84525, t189816, t189817, (truthy(isle_84620) ? add(lake4_84618, Value(0.7)) : (wet7_84619 ? H6_84549 : ({ 0.0; undefined; })))); }); set(t189813, NM(929), t189812, SITE(125623)); } t189812; });
(void)({ const Value t189818 = isle_84620; set(get(i_84524, NM(929), SITE(125628)), NM(1732), t189818, SITE(125629)); t189818; });
(void)f4107(self, i_84524, out10_84525, get(i_84524, NM(929), SITE(125630)));
return undefined;
}
}
Value c2_84554 = get(i_84524, NM(1729), SITE(125631)); Value p_84555 = ({ const Value t189819 = self; ({ const Value t189820[] = {get(i_84524, NM(83), SITE(125632)), out10_84525}; invoke(t189819, NM(173), SITE(125633), t189820, uint32_t(2)); }); }); double half5_84556 = ({ double t189821 = (-num(get(c2_84554, NM(222), SITE(125634)))); Jmax(t189821, num(get(c2_84554, NM(223), SITE(125635)))); });
if (({ Value t189822 = get(i_84524, NM(394), SITE(125636)); equal(t189822, ({ 0.0; undefined; })); })) {
{
Value street9_84621 = ({ const bool t189825 = less(get(q2_84547, NM(108), SITE(125637)), Value(60.0), 0); !t189825 ? Value(t189825) : ({ const Value t189823 = get(out10_84525, NM(74), SITE(125638)); ({ const Value t189824[] = {Value(function(w14177, "", 1, {i_84524}, 2))}; invoke(t189823, NM(55), SITE(125639), t189824, uint32_t(1)); }); }); }); Value z0_84622 = (less(get(i_84524, NM(84), SITE(125641)), Value(0.0), 0) ? add(Value(30.0), get(p_84555, NM(1665), SITE(125640))) : Value(35.6)); double off3_84623 = ({ double t189826 = Jmax(2.0, (num(get(q2_84547, NM(108), SITE(125642))) - num(z0_84622))); (t189826 * (truthy(street9_84621) ? 0.42 : 1.0)); });
Value lat2_84624 = (less(get(i_84524, NM(84), SITE(125645)), Value(0.0), 0) ? Value(((-num(get(p_84555, NM(1665), SITE(125643)))) - off3_84623)) : add(get(p_84555, NM(1666), SITE(125644)), Value(off3_84623)));
Value edge5_84625 = (less(get(i_84524, NM(84), SITE(125648)), Value(0.0), 0) ? get(p_84555, NM(1665), SITE(125646)) : get(p_84555, NM(1666), SITE(125647))); bool wet7_84626 = (!equal(({ const Value t189827 = self; ({ const Value t189828[] = {get(q2_84547, NM(77), SITE(125649)), get(q2_84547, NM(108), SITE(125650)), H6_84549}; invoke(t189827, NM(1472), SITE(125651), t189828, uint32_t(3)); }); }), null) && less(get(q2_84547, NM(108), SITE(125652)), Value(53.0), 3)); Value need3_84627 = ({ Value t189832 = add(edge5_84625, (truthy(get(i_84524, NM(3195), SITE(125658))) ? add(get(G.BAY_972, NM(299), SITE(125653)), Value(0.7)) : Value((truthy(({ const bool t189831 = !sight_84552; !t189831 ? Value(t189831) : ({ const Value t189829 = get(self, NM(84), SITE(125654)); ({ const Value t189830[] = {get(i_84524, NM(83), SITE(125655)), get(i_84524, NM(84), SITE(125656))}; invoke(t189829, NM(505), SITE(125657), t189830, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189832, Value(Jmin(Jmax(num((less(get(i_84524, NM(84), SITE(125661)), Value(0.0), 0) ? get(c2_84554, NM(223), SITE(125659)) : Value((-num(get(c2_84554, NM(222), SITE(125660))))))), Jmin(half5_84556, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84624))), need3_84627, 0)) {
(void)(lat2_84624 = Value((num(get(i_84524, NM(84), SITE(125662))) * num(need3_84627))));
}
if ((wet7_84626 && less(get(i_84524, NM(84), SITE(125663)), Value(0.0), 1))) {
{
(void)({ const Value t189833 = get(i_84524, NM(1729), SITE(125664)); invoke(t189833, NM(470), SITE(125665), nullptr, uint32_t(0)); });
(void)({ const Value t189834 = null; set(i_84524, NM(1729), t189834, SITE(125666)); t189834; });
(void)({ const bool t189835 = true; set(i_84524, NM(1734), Value(t189835), SITE(125667)); t189835; });
return undefined;
}
}
Value z_84628 = ({ const Value t189836 = self; ({ const Value t189837[] = {p_84555, lat2_84624}; invoke(t189836, NM(3098), SITE(125668), t189837, uint32_t(2)); }); }); Value h4_84629 = ({ const Value t189838 = self; ({ const Value t189839[] = {p_84555, get(i_84524, NM(84), SITE(125669)), Value(std::fabs(num(lat2_84624))), get(i_84524, NM(83), SITE(125670))}; invoke(t189838, NM(1166), SITE(125671), t189839, uint32_t(4)); }); });
if ((less(get(i_84524, NM(84), SITE(125672)), Value(0.0), 0) && less(h4_84629, Value((num(get(p_84555, NM(200), SITE(125673))) - 200.0)), 0))) {
{
(void)({ const Value t189840 = get(i_84524, NM(1729), SITE(125674)); invoke(t189840, NM(470), SITE(125675), nullptr, uint32_t(0)); });
(void)({ const Value t189841 = null; set(i_84524, NM(1729), t189841, SITE(125676)); t189841; });
(void)({ const bool t189842 = true; set(i_84524, NM(1734), Value(t189842), SITE(125677)); t189842; });
return undefined;
}
}
(void)({ const Value t189843 = lat2_84624; set(i_84524, NM(394), t189843, SITE(125678)); t189843; });
Value W8_84630 = (less(get(i_84524, NM(84), SITE(125681)), Value(0.0), 0) ? ({ const Value t189844 = self; ({ const Value t189845[] = {get(i_84524, NM(83), SITE(125679)), z_84628, h4_84629}; invoke(t189844, NM(1472), SITE(125680), t189845, uint32_t(3)); }); }) : null);
(void)({ const Value t189847 = (wet7_84626 ? H6_84549 : Value(Jmax(num(h4_84629), num(({ const Value t189846 = W8_84630; !t189846.none() ? t189846 : Value((-1000000000.0)); }))))); set(i_84524, NM(188), t189847, SITE(125682)); t189847; });
(void)({ const bool t189848 = (wet7_84626 || !equal(W8_84630, null)); set(i_84524, NM(1429), Value(t189848), SITE(125683)); t189848; });
if (equal(get(q2_84547, NM(64), SITE(125684)), TX(1807))) {
{
(void)({ const double t189849 = 0.0; set(i_84524, NM(131), Value(t189849), SITE(125685)); t189849; });
for (Walk t189850(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189850.next();) { Value u_84632 = t189850.now();
(void)({ const double t189856 = ({ Value t189855 = get(i_84524, NM(131), SITE(125686)); Jmin(num(t189855), (({ Value t189854 = ({ const Value t189851 = self; ({ const Value t189852[] = {p_84555, get(i_84524, NM(84), SITE(125687)), Value(({ Value t189853 = add(edge5_84625, Value(0.1)); Jmax(num(t189853), std::fabs(num(add(lat2_84624, u_84632)))); })), get(i_84524, NM(83), SITE(125688))}; invoke(t189851, NM(1166), SITE(125689), t189852, uint32_t(4)); }); }); (num(t189854) - num(get(i_84524, NM(188), SITE(125690)))); }) - 0.2)); }); set(i_84524, NM(131), Value(t189856), SITE(125691)); t189856; });
}
}
} else {
if (((!wet7_84626 && equal(W8_84630, null)) && (({ Value t189857 = get(c2_84554, NM(223), SITE(125692)); (num(t189857) - num(get(c2_84554, NM(222), SITE(125693)))); }) > 6.0))) {
{
Value low9_84633 = get(i_84524, NM(188), SITE(125694)); Value high4_84634 = get(i_84524, NM(188), SITE(125695));
for (Walk t189858(listed({Value((num(get(c2_84554, NM(222), SITE(125696))) * 0.9)), Value((num(get(c2_84554, NM(222), SITE(125697))) * 0.5)), Value((num(get(c2_84554, NM(223), SITE(125698))) * 0.5)), Value((num(get(c2_84554, NM(223), SITE(125699))) * 0.9))})); t189858.next();) { Value u_84635 = t189858.now();
{
Value o_84636 = add(lat2_84624, u_84635);
if (({ double t189859 = (num(o_84636) * num(get(i_84524, NM(84), SITE(125700)))); less(Value(t189859), add(edge5_84625, Value(1.0)), 0); })) {
continue;
}
Value h5_84637 = ({ const Value t189860 = self; ({ const Value t189861[] = {p_84555, get(i_84524, NM(84), SITE(125701)), Value(std::fabs(num(o_84636))), get(i_84524, NM(83), SITE(125702))}; invoke(t189860, NM(1166), SITE(125703), t189861, uint32_t(4)); }); });
(void)(low9_84633 = Value(Jmin(num(low9_84633), num(h5_84637))));
(void)(high4_84634 = Value(Jmax(num(high4_84634), num(h5_84637))));
}
}
if ((((sight_84552 && (half5_84556 < 45.0)) && (({ Value t189862 = high4_84634; (num(t189862) - num(low9_84633)); }) > 0.7)) && (({ Value t189863 = high4_84634; (num(t189863) - num(low9_84633)); }) < 7.0))) {
{
(void)({ const double t189864 = (num(high4_84634) - 0.3); set(i_84524, NM(188), Value(t189864), SITE(125704)); t189864; });
(void)({ const Value t189865 = low9_84633; set(i_84524, NM(739), t189865, SITE(125705)); t189865; });
}
} else {
(void)({ const double t189866 = 1.0; set(i_84524, NM(3200), Value(t189866), SITE(125706)); t189866; });
}
}
} else {
if (((!wet7_84626 && equal(W8_84630, null)) && (({ Value t189867 = get(c2_84554, NM(223), SITE(125707)); (num(t189867) - num(get(c2_84554, NM(222), SITE(125708)))); }) > 1.6))) {
(void)({ const double t189868 = 1.0; set(i_84524, NM(3200), Value(t189868), SITE(125709)); t189868; });
}
}
}
if (truthy(({ const Value t189870 = ({ const Value t189869 = get(i_84524, NM(3200), SITE(125710)); !truthy(t189869) ? t189869 : Value(!sight_84552); }); !truthy(t189870) ? t189870 : Value(!equal(get(q2_84547, NM(64), SITE(125711)), TX(1807))); }))) {
{ Value u_84638 = get(c2_84554, NM(222), SITE(125712)); Value was_84639 = null;
for (; ({ Value t189872 = u_84638; less(t189872, get(c2_84554, NM(223), SITE(125713)), 2); }); (void)(u_84638 = add(u_84638, Value(2.0)))) {
{
Value o_84640 = ({ Value t189873 = lat2_84624; add(t189873, u_84638); });
if (({ double t189874 = (num(o_84640) * num(get(i_84524, NM(84), SITE(125714)))); less(Value(t189874), add(edge5_84625, Value(1.0)), 0); })) {
continue;
}
Value h5_84641 = ({ const Value t189875 = self; ({ const Value t189876[] = {p_84555, get(i_84524, NM(84), SITE(125715)), Value(std::fabs(num(o_84640))), get(i_84524, NM(83), SITE(125716))}; invoke(t189875, NM(1166), SITE(125717), t189876, uint32_t(4)); }); });
if ((!equal(was_84639, null) && (std::fabs((num(h5_84641) - num(was_84639))) > 2.0))) {
{
(void)({ const Value t189877 = get(i_84524, NM(1729), SITE(125718)); invoke(t189877, NM(470), SITE(125719), nullptr, uint32_t(0)); });
(void)({ const Value t189878 = null; set(i_84524, NM(1729), t189878, SITE(125720)); t189878; });
(void)({ const bool t189879 = true; set(i_84524, NM(1734), Value(t189879), SITE(125721)); t189879; });
return undefined;
}
}
(void)(was_84639 = h5_84641);
}
} }
}
}
}
if (truthy(({ const Value t189885 = ({ const Value t189880 = G.ALONG_3584; ({ const Value t189881[] = {get(q2_84547, NM(85), SITE(125722))}; invoke(t189880, NM(57), SITE(125723), t189881, uint32_t(1)); }); }); truthy(t189885) ? t189885 : Value((sight_84552 && ({ Value t189884 = (less(get(i_84524, NM(84), SITE(125727)), Value(0.0), 0) ? get(c2_84554, NM(223), SITE(125724)) : Value(({ double t189882 = (-num(get(c2_84554, NM(222), SITE(125725)))); Jmax(t189882, num(get(c2_84554, NM(223), SITE(125726)))); }))); less(t189884, Value((({ double t189883 = std::fabs(num(get(i_84524, NM(394), SITE(125728)))); (t189883 - num((less(get(i_84524, NM(84), SITE(125731)), Value(0.0), 0) ? get(p_84555, NM(1665), SITE(125729)) : get(p_84555, NM(1666), SITE(125730))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189888 = ({ const Value t189886 = G.ALONG_3584; ({ const Value t189887[] = {get(q2_84547, NM(85), SITE(125732))}; invoke(t189886, NM(57), SITE(125733), t189887, uint32_t(1)); }); }); truthy(t189888) ? t189888 : get(i_84524, NM(1429), SITE(125734)); }))) {
(void)({ const Value t189889 = self; ({ const Value t189890[] = {i_84524, out10_84525}; invoke(t189889, NM(366), SITE(125735), t189890, uint32_t(2)); }); });
} else {
(void)({ const Value t189891 = self; ({ const Value t189892[] = {i_84524, out10_84525, ground5_84550}; invoke(t189891, NM(2316), SITE(125736), t189892, uint32_t(3)); }); });
}
(void)({ const bool t189893 = true; set(i_84524, NM(151), Value(t189893), SITE(125737)); t189893; });
(void)({ const Value t189894 = ({ 0.0; undefined; }); set(i_84524, NM(739), t189894, SITE(125738)); t189894; });
}
} else {
if (truthy(get(i_84524, NM(3200), SITE(125739)))) {
(void)({ const Value t189895 = self; ({ const Value t189896[] = {i_84524, out10_84525, p_84555, ground5_84550, Value((less(get(i_84524, NM(84), SITE(125740)), Value(0.0), 1) && !truthy(get(get(i_84524, NM(1729), SITE(125741)), NM(37), SITE(125742)))))}; invoke(t189895, NM(3200), SITE(125743), t189896, uint32_t(5)); }); });
} else {
(void)({ const Value t189897 = self; ({ const Value t189898[] = {i_84524, out10_84525, p_84555, get(i_84524, NM(394), SITE(125744)), Value(({ Value t189900 = get(i_84524, NM(188), SITE(125745)); (num(t189900) - (truthy(({ const bool t189899 = sight_84552; !t189899 ? Value(t189899) : get(i_84524, NM(637), SITE(125746)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84524, NM(84), SITE(125747)), Value(0.0), 1) && !truthy(get(get(i_84524, NM(1729), SITE(125748)), NM(37), SITE(125749))))), get(i_84524, NM(131), SITE(125750))}; invoke(t189897, NM(632), SITE(125751), t189898, uint32_t(7)); }); });
}
}
if (({ Value t189901 = get(i_84524, NM(739), SITE(125752)); !equal(t189901, ({ 0.0; undefined; })); })) {
(void)({ const Value t189902 = self; ({ const Value t189903[] = {i_84524, out10_84525}; invoke(t189902, NM(3201), SITE(125753), t189903, uint32_t(2)); }); });
}
if (truthy(({ Value t189905; t189905 = ({ const Value t189907 = ({ const Value t189906 = get(i_84524, NM(1729), SITE(125754)); if (t189906.none()) goto L189904; get(t189906, NM(1669), SITE(125755)); }); if (t189907.none()) goto L189904; lengthOf(t189907, SITE(125756)); }); L189904: t189905; }))) {
{
Value c3_84642 = get(i_84524, NM(1729), SITE(125757)); bool flip4_84643 = (less(get(i_84524, NM(84), SITE(125758)), Value(0.0), 1) && !truthy(get(c3_84642, NM(37), SITE(125759)))); Value l0_84644 = ({ const Value t189908[] = {p_84555, get(i_84524, NM(394), SITE(125760))}; call(G.bow2_3193, undefined, t189908, uint32_t(2)); });
(void)({ const Value t189910 = ({ const Value t189909[] = {get(c3_84642, NM(1669), SITE(125761)), Value(function(w14178, "", 2, {i_84524, out10_84525, Value(flip4_84643), c3_84642, p_84555, l0_84644, self}, 2))}; call(G.vents_3220, undefined, t189909, uint32_t(2)); }); set(i_84524, NM(1669), t189910, SITE(125762)); t189910; });
}
}
if (!sight_84552) {
(void)({ const bool t189911 = true; set(i_84524, NM(2101), Value(t189911), SITE(125763)); t189911; });
}
}
 catch (Thrown& t189575) { (void)t189575; Value e_84649 = t189575.v;
(void)({ const bool t189912 = !truthy(get(i_84524, NM(235), SITE(125764))); set(i_84524, NM(1734), Value(t189912), SITE(125765)); t189912; });
if (!truthy(get(self, NM(2340), SITE(125766)))) {
(void)({ const Value t189913 = construct(global(NM(454), SITE(125767)), nullptr, uint32_t(0)); set(self, NM(2340), t189913, SITE(125768)); t189913; });
}
Value n3_84650 = ({ const Value t189921 = ({ const Value t189920 = ({ Value t189915; t189915 = ({ const Value t189916 = get(i_84524, NM(554), SITE(125769)); if (t189916.none()) goto L189914; get(t189916, NM(85), SITE(125770)); }); L189914: t189915; }); truthy(t189920) ? t189920 : ({ Value t189918; t189918 = ({ const Value t189919 = get(i_84524, NM(554), SITE(125771)); if (t189919.none()) goto L189917; get(t189919, NM(64), SITE(125772)); }); L189917: t189918; }); }); truthy(t189921) ? t189921 : get(i_84524, NM(56), SITE(125773)); });
if (!truthy(({ const Value t189922 = get(self, NM(2340), SITE(125774)); ({ const Value t189923[] = {n3_84650}; invoke(t189922, NM(57), SITE(125775), t189923, uint32_t(1)); }); }))) {
{
(void)({ const Value t189924 = get(self, NM(2340), SITE(125776)); ({ const Value t189925[] = {n3_84650}; invoke(t189924, NM(232), SITE(125777), t189925, uint32_t(1)); }); });
(void)({ const Value t189926 = global(NM(2281), SITE(125778)); ({ const Value t189927[] = {TX(8811), n3_84650, get(e_84649, NM(2597), SITE(125779))}; invoke(t189926, NM(36), SITE(125780), t189927, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lid 114491
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85600 = c[0]; 
(void)({ const Value t192117 = P14_85600; ({ const Value t192118[] = {({ const Value t192119[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192119, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192117, NM(236), SITE(127628), t192118, uint32_t(4)); }); });
return undefined;
}
// pane4 114666
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85626 = c[0]; Value d_85627 = c[1]; Value y02_85628 = c[2]; Value y12_85629 = c[3]; Value t192300 = c[4]; if (t192300.undef()) t192300 = Value(1.2); Value f3_85630 = t192300; 
(void)({ const Value t192301 = P14_85626; ({ const Value t192302[] = {d_85627, Value((2.0 * num(f3_85630))), TX(1424), Value(1.0)}; invoke(t192301, NM(1805), SITE(127686), t192302, uint32_t(4)); }); });
(void)({ const Value t192303 = P14_85626; ({ const Value t192304[] = {d_85627, y02_85628, y12_85629, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t192303, NM(1806), SITE(127687), t192304, uint32_t(4)); }); });
return undefined;
}
// back 114781
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85664 = c[0]; 
for (Walk t192372(listed({Value(30.0)})); t192372.next();) { Value x_85665 = t192372.now();
(void)({ const Value t192373 = P14_85664; ({ const Value t192374[] = {glue({TX(1643), x_85665, TX(8878), x_85665, TX(8879)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192373, NM(1805), SITE(127707), t192374, uint32_t(4)); }); });
}
(void)({ const Value t192375[] = {P14_85664, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8880), Value(true), Value(1.6), TX(2510)}; call(G.lam_6673, undefined, t192375, uint32_t(6)); });
(void)({ const Value t192376 = P14_85664; ({ const Value t192377[] = {({ const Value t192378[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3628, undefined, t192378, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t192376, NM(183), SITE(127708), t192377, uint32_t(4)); }); });
(void)({ const Value t192379 = P14_85664; ({ const Value t192380[] = {({ const Value t192381[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192381, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192379, NM(183), SITE(127709), t192380, uint32_t(4)); }); });
(void)({ const Value t192382 = P14_85664; ({ const Value t192383[] = {({ const Value t192384[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192384, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192382, NM(236), SITE(127710), t192383, uint32_t(4)); }); });
(void)({ const Value t192385 = P14_85664; ({ const Value t192386[] = {({ const Value t192387[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3628, undefined, t192387, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192385, NM(181), SITE(127711), t192386, uint32_t(3)); }); });
(void)({ const Value t192388 = P14_85664; ({ const Value t192389[] = {TX(1421), ({ const Value t192390[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3628, undefined, t192390, uint32_t(5)); })}; invoke(t192388, NM(257), SITE(127712), t192389, uint32_t(2)); }); });
(void)({ const Value t192391 = P14_85664; ({ const Value t192392[] = {({ const Value t192393[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3630, undefined, t192393, uint32_t(5)); }), TX(2510), Value(0.9)}; invoke(t192391, NM(181), SITE(127713), t192392, uint32_t(3)); }); });
return undefined;
}
// nose 114959
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85690 = c[0]; 
Value roof4_85691 = ({ const Value t192597[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192597, uint32_t(7)); });
(void)({ const Value t192598 = P14_85690; ({ const Value t192599[] = {roof4_85691, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192598, NM(236), SITE(127767), t192599, uint32_t(4)); }); });
(void)({ const Value t192600[] = {P14_85690, ({ const Value t192601[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192601, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3671, undefined, t192600, uint32_t(5)); });
Value c2_85692 = ({ const Value t192602[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192602, uint32_t(8)); });
(void)({ const Value t192603 = P14_85690; ({ const Value t192604[] = {TX(8896), Value(1.4), TX(1424), Value(0.35)}; invoke(t192603, NM(1805), SITE(127768), t192604, uint32_t(4)); }); });
(void)({ const Value t192605 = P14_85690; ({ const Value t192606[] = {c2_85692, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192605, NM(236), SITE(127769), t192606, uint32_t(4)); }); });
(void)({ Value t192607 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85690, t192607, TX(12), made(SHAPE(2053), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192608 = P14_85690; ({ const Value t192609[] = {({ const Value t192610[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192610, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192608, NM(236), SITE(127770), t192609, uint32_t(4)); }); });
(void)({ const Value t192611[] = {P14_85690, TX(8897), TX(8898)}; call(G.line5_3651, undefined, t192611, uint32_t(3)); });
(void)({ const Value t192612[] = {P14_85690, Value(90.0)}; call(G.vanface_3681, undefined, t192612, uint32_t(2)); });
(void)({ const Value t192613[] = {P14_85690, ({ const Value t192614[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192614, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192613, uint32_t(4)); });
(void)({ const Value t192615[] = {P14_85690, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2549), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192615, uint32_t(9)); });
(void)({ const Value t192616[] = {P14_85690, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192616, uint32_t(7)); });
(void)({ const Value t192617[] = {P14_85690, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192617, uint32_t(3)); });
return undefined;
}
// nose 115457
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85771 = c[0]; 
(void)({ Value t193198 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85771, t193198, TX(12), made(SHAPE(2053), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193199 = P14_85771; ({ const Value t193200[] = {({ const Value t193201[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193201, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193199, NM(236), SITE(127925), t193200, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_85771; ({ const Value t193203[] = {({ const Value t193204[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193204, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t193202, NM(183), SITE(127926), t193203, uint32_t(4)); }); });
Value d_85772 = ({ const Value t193205[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3630, undefined, t193205, uint32_t(5)); });
(void)({ const Value t193206[] = {P14_85771, d_85772, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t193206, uint32_t(4)); });
(void)({ const Value t193207[] = {P14_85771, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2549), Value(0.7), Value(1.0)}; call(G.slats_3652, undefined, t193207, uint32_t(9)); });
(void)({ const Value t193208 = P14_85771; ({ const Value t193209[] = {d_85772, Value(1.2), TX(1423), Value(0.8)}; invoke(t193208, NM(183), SITE(127927), t193209, uint32_t(4)); }); });
(void)f4564(P14_85771, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193210 = P14_85771; ({ const Value t193211[] = {TX(1857), ({ const Value t193212[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3628, undefined, t193212, uint32_t(5)); })}; invoke(t193210, NM(257), SITE(127928), t193211, uint32_t(2)); }); });
(void)({ const Value t193213[] = {P14_85771, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t193213, uint32_t(7)); });
(void)({ const Value t193214 = P14_85771; ({ const Value t193215[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193214, NM(573), SITE(127929), t193215, uint32_t(4)); }); });
return undefined;
}
// nose 115794
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85833 = c[0]; 
Value v_85834 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4585(P14_85833, v_85834, TX(12), made(SHAPE(2055), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193649[] = {P14_85833, ({ Arr* t193650 = array(1); spread(t193650, v_85834); const Value t193650r = call(G.pan2_3630, undefined, t193650->a, uint32_t(t193650->n)); keep(t193650); t193650r; }), Value(function(w14462, "", 0, {P14_85833}, 2))}; call(G.inside9_3635, undefined, t193649, uint32_t(3)); });
(void)({ const Value t193651 = P14_85833; ({ const Value t193652[] = {({ const Value t193653[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3628, undefined, t193653, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193651, NM(181), SITE(128057), t193652, uint32_t(3)); }); });
(void)({ Value t193655 = ({ const Value t193654[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3628, undefined, t193654, uint32_t(5)); }); f4565(P14_85833, t193655, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193656 = P14_85833; ({ const Value t193657[] = {TX(1857), ({ const Value t193658[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3628, undefined, t193658, uint32_t(5)); })}; invoke(t193656, NM(257), SITE(128058), t193657, uint32_t(2)); }); });
(void)({ const Value t193659 = P14_85833; ({ const Value t193660[] = {TX(8952), Value(0.6), TX(2505), Value(0.4)}; invoke(t193659, NM(183), SITE(128059), t193660, uint32_t(4)); }); });
(void)({ const Value t193661[] = {P14_85833, ({ const Value t193662[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3630, undefined, t193662, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193661, uint32_t(4)); });
(void)({ const Value t193663[] = {P14_85833, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3645, undefined, t193663, uint32_t(4)); });
return undefined;
}
// first 116837
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86004 = c[0]; Value back5_86005 = c[1]; 
if (!truthy(back5_86005)) {
{
Value v_86006 = ({ const Value t194571[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3627, undefined, t194571, uint32_t(6)); });
(void)({ const Value t194572 = P14_86004; ({ const Value t194573[] = {v_86006, TX(1423)}; invoke(t194572, NM(181), SITE(128327), t194573, uint32_t(2)); }); });
(void)({ const Value t194574 = P14_86004; ({ const Value t194575[] = {v_86006, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194574, NM(236), SITE(128328), t194575, uint32_t(4)); }); });
(void)({ const Value t194576 = P14_86004; ({ const Value t194577[] = {v_86006, Value(0.8), TX(1424), Value(0.6)}; invoke(t194576, NM(183), SITE(128329), t194577, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 118836
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86406 = c[0]; 
(void)({ const Value t196954[] = {P14_86406, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3750, undefined, t196954, uint32_t(5)); });
(void)({ const Value t196955[] = {P14_86406, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3747, undefined, t196955, uint32_t(5)); });
(void)({ const Value t196956[] = {P14_86406, ({ const Value t196957[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3628, undefined, t196957, uint32_t(4)); }), Value(function(w14694, "", 0, {P14_86406}, 2))}; call(G.inside9_3635, undefined, t196956, uint32_t(3)); });
for (Walk t196958(listed({Value(40.0), Value(84.0)})); t196958.next();) { Value x_86407 = t196958.now();
{
(void)({ const Value t196959 = P14_86406; ({ const Value t196960[] = {({ const Value t196961[] = {Value((num(x_86407) - 9.0)), Value(312.0), add(x_86407, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3628, undefined, t196961, uint32_t(5)); }), TX(1424)}; invoke(t196959, NM(96), SITE(129092), t196960, uint32_t(2)); }); });
(void)({ const Value t196962 = P14_86406; ({ const Value t196963[] = {({ const Value t196964[] = {Value((num(x_86407) - 7.0)), Value(313.4), add(x_86407, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3628, undefined, t196964, uint32_t(5)); }), TX(1596)}; invoke(t196962, NM(96), SITE(129093), t196963, uint32_t(2)); }); });
}
}
return undefined;
}
// ring3 118942
Value w14711(const Call& c) { (void)c;     Value x_86434 = c[0]; Value y_86435 = c[1]; Value r_86436 = c[2]; Value t197039 = c[3]; if (t197039.undef()) t197039 = r_86436; Value q2_86437 = t197039; 
return glue({TX(1643), Value((num(x_86434) - num(r_86436))), TX(1), y_86435, TX(8823), r_86436, TX(1), q2_86437, TX(2595), Value((2.0 * num(r_86436))), TX(8824), r_86436, TX(1), q2_86437, TX(2595), Value(((-2.0) * num(r_86436))), TX(8825)});
}
// draw 120799
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86896 = c[0]; 
(void)({ const Value t200871 = P14_86896; ({ const Value t200872[] = {({ const Value t200873[] = {TX(9946)}; call(G.s_3757, undefined, t200873, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200871, NM(181), SITE(130455), t200872, uint32_t(2)); }); });
(void)({ const Value t200874 = P14_86896; ({ const Value t200875[] = {({ const Value t200876[] = {TX(9946)}; call(G.s_3757, undefined, t200876, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200874, NM(236), SITE(130456), t200875, uint32_t(4)); }); });
(void)({ const Value t200877 = P14_86896; ({ const Value t200878[] = {({ const Value t200879[] = {TX(9947)}; call(G.s_3757, undefined, t200879, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200877, NM(183), SITE(130457), t200878, uint32_t(4)); }); });
(void)({ const Value t200880 = P14_86896; ({ const Value t200881[] = {TX(9948), Value(0.4), TX(1424), Value(0.7)}; invoke(t200880, NM(1805), SITE(130458), t200881, uint32_t(4)); }); });
(void)({ const Value t200882 = P14_86896; ({ const Value t200883[] = {TX(9949), Value(0.4), TX(1424), Value(0.7)}; invoke(t200882, NM(183), SITE(130459), t200883, uint32_t(4)); }); });
(void)({ const Value t200884 = P14_86896; ({ const Value t200885[] = {({ const Value t200886[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t200886, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200884, NM(181), SITE(130460), t200885, uint32_t(2)); }); });
(void)({ const Value t200887 = P14_86896; ({ const Value t200888[] = {({ const Value t200889[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3760, undefined, t200889, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200887, NM(183), SITE(130461), t200888, uint32_t(4)); }); });
(void)({ const Value t200890 = P14_86896; ({ const Value t200891[] = {({ const Value t200892[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3760, undefined, t200892, uint32_t(3)); }), TX(1424)}; invoke(t200890, NM(181), SITE(130462), t200891, uint32_t(2)); }); });
(void)({ const Value t200893 = P14_86896; ({ const Value t200894[] = {({ const Value t200895[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3760, undefined, t200895, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200893, NM(236), SITE(130463), t200894, uint32_t(4)); }); });
{ double q2_86898 = 0.0;
for (; (q2_86898 < 6.0); (q2_86898 = (q2_86898 + 1.0))) {
{
double a2_86899 = ((((q2_86898 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200897 = P14_86896; ({ const Value t200898[] = {({ const Value t200899[] = {Value((std::cos(a2_86899) * 4.5)), Value((std::sin(a2_86899) * 4.5)), Value(0.36)}; call(G.ring3_3760, undefined, t200899, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t200897, NM(181), SITE(130464), t200898, uint32_t(3)); }); });
}
} }
Value R3_86897 = ({ const Value t200900[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t200900, uint32_t(3)); });
(void)({ const Value t200901 = P14_86896; ({ const Value t200902[] = {R3_86897, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200901, NM(183), SITE(130465), t200902, uint32_t(4)); }); });
(void)({ const Value t200903 = P14_86896; ({ const Value t200904[] = {({ const Value t200905[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3760, undefined, t200905, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200903, NM(183), SITE(130466), t200904, uint32_t(4)); }); });
(void)({ const Value t200906 = P14_86896; ({ const Value t200907[] = {({ const Value t200908[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t200908, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200906, NM(183), SITE(130467), t200907, uint32_t(4)); }); });
return undefined;
}
// front 121376
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87176 = c[0]; 
(void)({ const Value t201946 = P14_87176; ({ const Value t201947[] = {({ const Value t201948[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t201948, uint32_t(4)); }), TX(1424)}; invoke(t201946, NM(181), SITE(130822), t201947, uint32_t(2)); }); });
(void)({ const Value t201949 = P14_87176; ({ const Value t201950[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201949, NM(539), SITE(130823), t201950, uint32_t(3)); }); });
(void)({ const Value t201951[] = {P14_87176, ({ const Value t201952[] = {G.E41f_3812}; call(G.half2_3782, undefined, t201952, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201951, uint32_t(6)); });
(void)({ const Value t201953[] = {P14_87176, ({ const Value t201954[] = {TX(10111)}; call(G.half2_3782, undefined, t201954, uint32_t(1)); }), ({ const Value t201955[] = {TX(10112)}; call(G.half2_3782, undefined, t201955, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3791, undefined, t201953, uint32_t(5)); });
(void)({ const Value t201956 = P14_87176; ({ const Value t201957[] = {({ const Value t201958[] = {TX(10113)}; call(G.shut_3784, undefined, t201958, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201956, NM(96), SITE(130824), t201957, uint32_t(3)); }); });
(void)({ const Value t201959 = P14_87176; ({ const Value t201960[] = {({ const Value t201961[] = {TX(10114)}; call(G.run4_3785, undefined, t201961, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201959, NM(1805), SITE(130825), t201960, uint32_t(4)); }); });
(void)({ const Value t201962 = P14_87176; ({ const Value t201963[] = {({ const Value t201964[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3787, undefined, t201964, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201962, NM(181), SITE(130826), t201963, uint32_t(3)); }); });
(void)({ const Value t201965 = P14_87176; ({ const Value t201966[] = {({ const Value t201967[] = {TX(10115)}; call(G.half2_3782, undefined, t201967, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201965, NM(236), SITE(130827), t201966, uint32_t(4)); }); });
(void)({ const Value t201968 = P14_87176; ({ const Value t201969[] = {({ const Value t201970[] = {TX(10116)}; call(G.run4_3785, undefined, t201970, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201968, NM(183), SITE(130828), t201969, uint32_t(4)); }); });
(void)({ const Value t201971 = P14_87176; ({ const Value t201972[] = {({ const Value t201973[] = {TX(10117)}; call(G.run4_3785, undefined, t201973, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201971, NM(183), SITE(130829), t201972, uint32_t(4)); }); });
(void)({ const Value t201974 = P14_87176; ({ const Value t201975[] = {({ const Value t201976[] = {TX(10118)}; call(G.run4_3785, undefined, t201976, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201974, NM(183), SITE(130830), t201975, uint32_t(4)); }); });
(void)({ const Value t201977 = P14_87176; ({ const Value t201978[] = {({ const Value t201979[] = {TX(10119)}; call(G.run4_3785, undefined, t201979, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201977, NM(183), SITE(130831), t201978, uint32_t(4)); }); });
(void)({ const Value t201980 = P14_87176; ({ const Value t201981[] = {({ const Value t201982[] = {TX(10120)}; call(G.half2_3782, undefined, t201982, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201980, NM(236), SITE(130832), t201981, uint32_t(4)); }); });
(void)({ const Value t201983 = P14_87176; ({ const Value t201984[] = {({ const Value t201985[] = {TX(10121)}; call(G.arch2_3783, undefined, t201985, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201983, NM(183), SITE(130833), t201984, uint32_t(4)); }); });
(void)({ const Value t201986 = P14_87176; ({ const Value t201987[] = {({ const Value t201988[] = {TX(10122)}; call(G.run4_3785, undefined, t201988, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t201986, NM(1805), SITE(130834), t201987, uint32_t(4)); }); });
for (Walk t201989(listed({Value((-1.0)), Value(1.0)})); t201989.next();) { Value s2_87178 = t201989.now();
{
Value q2_87179 = ({ const Value t201990[] = {glue({Value((num(s2_87178) * 8.0)), TX(10123), Value((num(s2_87178) * 8.4)), TX(10124), Value((num(s2_87178) * 9.6)), TX(10125), Value((num(s2_87178) * 13.0)), TX(10126), Value((num(s2_87178) * 17.0)), TX(10127), Value((num(s2_87178) * 21.0)), TX(10128)})}; call(G.shut_3784, undefined, t201990, uint32_t(1)); });
(void)({ const Value t201991 = P14_87176; ({ const Value t201992[] = {q2_87179, Value(({ double t201993 = (num(s2_87178) * 8.0); Jmin(t201993, (num(s2_87178) * 21.0)); })), Value(({ double t201994 = (num(s2_87178) * 8.0); Jmax(t201994, (num(s2_87178) * 21.0)); })), (less(s2_87178, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201991, NM(1804), SITE(130835), t201992, uint32_t(4)); }); });
}
}
(void)({ const Value t201995 = P14_87176; ({ const Value t201996[] = {({ const Value t201997[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3786, undefined, t201997, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201995, NM(1806), SITE(130836), t201996, uint32_t(4)); }); });
(void)({ const Value t201998 = P14_87176; ({ const Value t201999[] = {({ const Value t202000[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3786, undefined, t202000, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201998, NM(96), SITE(130837), t201999, uint32_t(2)); }); });
(void)({ const Value t202001 = P14_87176; ({ const Value t202002[] = {({ const Value t202003[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202003, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t202001, NM(96), SITE(130838), t202002, uint32_t(2)); }); });
(void)({ const Value t202004 = P14_87176; ({ const Value t202005[] = {({ const Value t202006[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202006, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202004, NM(1806), SITE(130839), t202005, uint32_t(4)); }); });
(void)({ const Value t202007 = P14_87176; ({ const Value t202008[] = {TX(1857), ({ const Value t202009[] = {TX(10129)}; call(G.shut_3784, undefined, t202009, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t202007, NM(257), SITE(130840), t202008, uint32_t(3)); }); });
(void)({ const Value t202010 = P14_87176; ({ const Value t202011[] = {({ const Value t202012[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3786, undefined, t202012, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t202010, NM(96), SITE(130841), t202011, uint32_t(2)); }); });
(void)({ const Value t202013 = P14_87176; ({ const Value t202014[] = {TX(180), ({ const Value t202015[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202015, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t202013, NM(257), SITE(130842), t202014, uint32_t(3)); }); });
(void)({ const Value t202016 = P14_87176; ({ const Value t202017[] = {TX(8816), TX(10130), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t202016, NM(257), SITE(130843), t202017, uint32_t(3)); }); });
(void)({ const Value t202018 = P14_87176; ({ const Value t202019[] = {({ const Value t202020[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202020, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202018, NM(1806), SITE(130844), t202019, uint32_t(4)); }); });
(void)({ const Value t202021 = P14_87176; ({ const Value t202022[] = {({ const Value t202023[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3786, undefined, t202023, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t202021, NM(96), SITE(130845), t202022, uint32_t(3)); }); });
(void)({ const Value t202024 = P14_87176; ({ const Value t202025[] = {({ const Value t202026[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3786, undefined, t202026, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t202024, NM(1806), SITE(130846), t202025, uint32_t(4)); }); });
(void)({ const Value t202027 = P14_87176; ({ const Value t202028[] = {({ const Value t202029[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3786, undefined, t202029, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202027, NM(96), SITE(130847), t202028, uint32_t(2)); }); });
(void)({ const Value t202030 = P14_87176; ({ const Value t202031[] = {TX(8816), ({ const Value t202032[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202032, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t202030, NM(257), SITE(130848), t202031, uint32_t(3)); }); });
(void)({ const Value t202033 = P14_87176; ({ const Value t202034[] = {({ const Value t202035[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202035, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t202033, NM(1806), SITE(130849), t202034, uint32_t(4)); }); });
(void)({ const Value t202036 = P14_87176; ({ const Value t202037[] = {({ const Value t202038[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3786, undefined, t202038, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t202036, NM(1805), SITE(130850), t202037, uint32_t(4)); }); });
(void)({ const Value t202039 = P14_87176; ({ const Value t202040[] = {({ const Value t202041[] = {TX(10131)}; call(G.half2_3782, undefined, t202041, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t202039, NM(236), SITE(130851), t202040, uint32_t(4)); }); });
(void)({ const Value t202042 = P14_87176; ({ const Value t202043[] = {({ const Value t202044[] = {TX(10132)}; call(G.arch2_3783, undefined, t202044, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t202042, NM(183), SITE(130852), t202043, uint32_t(4)); }); });
(void)({ const Value t202045 = P14_87176; ({ const Value t202046[] = {({ const Value t202047[] = {TX(10133)}; call(G.shut_3784, undefined, t202047, uint32_t(1)); }), TX(1423)}; invoke(t202045, NM(96), SITE(130853), t202046, uint32_t(2)); }); });
(void)({ const Value t202048 = P14_87176; ({ const Value t202049[] = {({ const Value t202050[] = {TX(10133)}; call(G.shut_3784, undefined, t202050, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t202048, NM(1806), SITE(130854), t202049, uint32_t(4)); }); });
(void)({ const Value t202051 = P14_87176; ({ const Value t202052[] = {({ const Value t202053[] = {TX(10133)}; call(G.shut_3784, undefined, t202053, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t202051, NM(1805), SITE(130855), t202052, uint32_t(4)); }); });
(void)({ const Value t202054 = P14_87176; ({ const Value t202055[] = {({ const Value t202056[] = {TX(10134)}; call(G.half2_3782, undefined, t202056, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t202054, NM(181), SITE(130856), t202055, uint32_t(2)); }); });
(void)({ const Value t202057 = P14_87176; ({ const Value t202058[] = {({ const Value t202059[] = {TX(10134)}; call(G.half2_3782, undefined, t202059, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202057, NM(183), SITE(130857), t202058, uint32_t(4)); }); });
(void)({ const Value t202060 = P14_87176; ({ const Value t202061[] = {({ const Value t202062[] = {TX(10135)}; call(G.half2_3782, undefined, t202062, uint32_t(1)); }), TX(1424)}; invoke(t202060, NM(181), SITE(130858), t202061, uint32_t(2)); }); });
(void)({ const Value t202063 = P14_87176; ({ const Value t202064[] = {({ const Value t202065[] = {TX(10136)}; call(G.arch2_3783, undefined, t202065, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t202063, NM(183), SITE(130859), t202064, uint32_t(4)); }); });
(void)({ const Value t202066 = P14_87176; ({ const Value t202067[] = {({ const Value t202068[] = {TX(10137)}; call(G.half2_3782, undefined, t202068, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202066, NM(236), SITE(130860), t202067, uint32_t(4)); }); });
(void)({ const Value t202069 = P14_87176; ({ const Value t202070[] = {({ const Value t202071[] = {TX(10138)}; call(G.run4_3785, undefined, t202071, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202069, NM(1805), SITE(130861), t202070, uint32_t(4)); }); });
Value M7_87177 = ({ const Value t202072[] = {TX(10139)}; call(G.half2_3782, undefined, t202072, uint32_t(1)); });
(void)({ const Value t202073 = P14_87176; ({ const Value t202074[] = {M7_87177, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202073, NM(181), SITE(130862), t202074, uint32_t(2)); }); });
(void)({ const Value t202075 = P14_87176; ({ const Value t202076[] = {M7_87177, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202075, NM(236), SITE(130863), t202076, uint32_t(4)); }); });
(void)({ const Value t202077 = P14_87176; ({ const Value t202078[] = {M7_87177, Value(0.4), TX(2505), Value(0.7)}; invoke(t202077, NM(183), SITE(130864), t202078, uint32_t(4)); }); });
(void)({ const Value t202079 = P14_87176; ({ const Value t202080[] = {({ const Value t202081[] = {TX(10140)}; call(G.half2_3782, undefined, t202081, uint32_t(1)); }), TX(1424)}; invoke(t202079, NM(181), SITE(130865), t202080, uint32_t(2)); }); });
for (Walk t202082(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202082.next();) { Value y_87180 = t202082.now();
(void)({ const Value t202083 = P14_87176; ({ const Value t202084[] = {glue({TX(1643), ({ const Value t202085[] = {Value(((-41.0) - ((num(y_87180) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202085, uint32_t(1)); }), TX(1), y_87180, TX(9242), ({ const Value t202086[] = {Value((41.0 + ((num(y_87180) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202086, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202083, NM(183), SITE(130866), t202084, uint32_t(4)); }); });
}
(void)({ const Value t202087 = P14_87176; ({ const Value t202088[] = {({ const Value t202089[] = {TX(10141)}; call(G.arch2_3783, undefined, t202089, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202087, NM(183), SITE(130867), t202088, uint32_t(4)); }); });
(void)({ const Value t202090 = P14_87176; ({ const Value t202091[] = {({ const Value t202092[] = {TX(10142)}; call(G.shut_3784, undefined, t202092, uint32_t(1)); }), TX(1424)}; invoke(t202090, NM(96), SITE(130868), t202091, uint32_t(2)); }); });
(void)({ const Value t202093 = P14_87176; ({ const Value t202094[] = {({ const Value t202095[] = {TX(10143)}; call(G.shut_3784, undefined, t202095, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202093, NM(1806), SITE(130869), t202094, uint32_t(4)); }); });
(void)({ const Value t202096 = P14_87176; ({ const Value t202097[] = {({ const Value t202098[] = {TX(10144)}; call(G.run4_3785, undefined, t202098, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202096, NM(1805), SITE(130870), t202097, uint32_t(4)); }); });
(void)({ const Value t202099 = P14_87176; ({ const Value t202100[] = {({ const Value t202101[] = {TX(10145)}; call(G.half2_3782, undefined, t202101, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202099, NM(236), SITE(130871), t202100, uint32_t(4)); }); });
(void)({ const Value t202102 = P14_87176; ({ const Value t202103[] = {({ const Value t202104[] = {TX(10146)}; call(G.shut_3784, undefined, t202104, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202102, NM(1806), SITE(130872), t202103, uint32_t(4)); }); });
(void)({ const Value t202105 = P14_87176; ({ const Value t202106[] = {({ const Value t202107[] = {TX(10147)}; call(G.run4_3785, undefined, t202107, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202105, NM(1805), SITE(130873), t202106, uint32_t(4)); }); });
(void)({ const Value t202108 = P14_87176; ({ const Value t202109[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202108, NM(573), SITE(130874), t202109, uint32_t(4)); }); });
(void)({ const Value t202110 = P14_87176; ({ const Value t202111[] = {({ const Value t202112[] = {TX(10148)}; call(G.run4_3785, undefined, t202112, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202110, NM(1805), SITE(130875), t202111, uint32_t(4)); }); });
return undefined;
}
// rear 127818
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88685 = c[0]; 
Value D9_88686 = ({ const Value t213670[] = {G.B40_3910}; call(G.sym_3833, undefined, t213670, uint32_t(1)); }); Value Q2_88687 = TX(12454);
(void)({ const Value t213671 = P14_88685; ({ const Value t213672[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213671, NM(539), SITE(135162), t213672, uint32_t(3)); }); });
(void)({ const Value t213673[] = {P14_88685, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213673, uint32_t(4)); });
(void)({ const Value t213674 = P14_88685; ({ const Value t213675[] = {({ const Value t213676[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t213676, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213674, NM(181), SITE(135163), t213675, uint32_t(2)); }); });
(void)({ const Value t213677 = P14_88685; ({ const Value t213678[] = {Q2_88687, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213677, NM(96), SITE(135164), t213678, uint32_t(2)); }); });
(void)({ const Value t213679 = P14_88685; ({ const Value t213680[] = {D9_88686}; invoke(t213679, NM(181), SITE(135165), t213680, uint32_t(1)); }); });
(void)({ const Value t213681[] = {P14_88685, D9_88686, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3837, undefined, t213681, uint32_t(5)); });
(void)({ const Value t213682 = P14_88685; ({ const Value t213683[] = {Q2_88687, Value(0.3), TX(2505), Value(0.7)}; invoke(t213682, NM(1805), SITE(135166), t213683, uint32_t(4)); }); });
Value W8_88688 = TX(12455);
(void)({ const Value t213684 = P14_88685; ({ const Value t213685[] = {W8_88688, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213684, NM(181), SITE(135167), t213685, uint32_t(2)); }); });
(void)({ const Value t213686 = P14_88685; ({ const Value t213687[] = {TX(12456), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213686, NM(236), SITE(135168), t213687, uint32_t(4)); }); });
for (Walk t213688(listed({Value((-36.0)), Value(36.0)})); t213688.next();) { Value x_88697 = t213688.now();
(void)({ const Value t213689 = P14_88685; ({ const Value t213690[] = {({ const Value t213691[] = {x_88697, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3836, undefined, t213691, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213689, NM(181), SITE(135169), t213690, uint32_t(3)); }); });
}
{ double y_88698 = 100.0;
for (; (y_88698 < 132.0); (void)(y_88698 = (y_88698 + 2.6))) {
(void)({ const Value t213693 = P14_88685; ({ const Value t213694[] = {glue({TX(1643), Value(((-55.0) + ((y_88698 - 98.0) * 0.125))), TX(1), Value(y_88698), TX(2502), Value((55.0 - ((y_88698 - 98.0) * 0.125))), TX(1), Value(y_88698)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213693, NM(183), SITE(135170), t213694, uint32_t(4)); }); });
} }
(void)({ const Value t213695 = P14_88685; ({ const Value t213696[] = {W8_88688, Value(0.5), TX(2505), Value(0.8)}; invoke(t213695, NM(183), SITE(135171), t213696, uint32_t(4)); }); });
(void)({ const Value t213697 = P14_88685; ({ const Value t213698[] = {TX(12457), Value(0.9), TX(1424)}; invoke(t213697, NM(183), SITE(135172), t213698, uint32_t(3)); }); });
(void)({ const Value t213699 = P14_88685; ({ const Value t213700[] = {TX(12458), Value(0.6), TX(1424), Value(0.9)}; invoke(t213699, NM(183), SITE(135173), t213700, uint32_t(4)); }); });
(void)({ const Value t213701 = P14_88685; ({ const Value t213702[] = {({ const Value t213703[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3835, undefined, t213703, uint32_t(4)); }), TX(1424)}; invoke(t213701, NM(181), SITE(135174), t213702, uint32_t(2)); }); });
Value G16_88689 = TX(12459);
(void)({ const Value t213704 = P14_88685; ({ const Value t213705[] = {G16_88689, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213704, NM(236), SITE(135175), t213705, uint32_t(4)); }); });
(void)({ const Value t213706 = P14_88685; ({ const Value t213707[] = {TX(12460), Value(0.5), TX(2505), Value(0.8)}; invoke(t213706, NM(183), SITE(135176), t213707, uint32_t(4)); }); });
Value N8_88690 = TX(12461);
(void)({ const Value t213708 = P14_88685; ({ const Value t213709[] = {N8_88690, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213708, NM(236), SITE(135177), t213709, uint32_t(4)); }); });
(void)({ const Value t213710 = P14_88685; ({ const Value t213711[] = {N8_88690, Value(0.35), TX(2505), Value(0.5)}; invoke(t213710, NM(183), SITE(135178), t213711, uint32_t(4)); }); });
Value Y_88691 = TX(12462);
(void)({ const Value t213712 = P14_88685; ({ const Value t213713[] = {Y_88691, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213712, NM(236), SITE(135179), t213713, uint32_t(4)); }); });
(void)({ const Value t213714 = P14_88685; ({ const Value t213715[] = {Y_88691, Value(0.4), TX(2505), Value(0.6)}; invoke(t213714, NM(183), SITE(135180), t213715, uint32_t(4)); }); });
(void)({ const Value t213716 = P14_88685; ({ const Value t213717[] = {({ const Value t213718[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3836, undefined, t213718, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213716, NM(181), SITE(135181), t213717, uint32_t(3)); }); });
(void)({ const Value t213719 = P14_88685; ({ const Value t213720[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213719, NM(573), SITE(135182), t213720, uint32_t(4)); }); });
(void)({ const Value t213721 = P14_88685; ({ const Value t213722[] = {({ const Value t213723[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213723, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213721, NM(181), SITE(135183), t213722, uint32_t(3)); }); });
(void)({ const Value t213724 = P14_88685; ({ const Value t213725[] = {({ const Value t213726[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213726, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213724, NM(181), SITE(135184), t213725, uint32_t(3)); }); });
(void)({ const Value t213727 = P14_88685; ({ const Value t213728[] = {({ const Value t213729[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213729, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213727, NM(181), SITE(135185), t213728, uint32_t(3)); }); });


Value L3_88694 = f15083(66.0, 136.4);
(void)({ const Value t213730 = P14_88685; ({ const Value t213731[] = {L3_88694, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213730, NM(96), SITE(135186), t213731, uint32_t(2)); }); });
(void)({ const Value t213732 = P14_88685; ({ const Value t213733[] = {TX(46), f15083(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213732, NM(257), SITE(135187), t213733, uint32_t(3)); }); });
(void)({ const Value t213734 = P14_88685; ({ const Value t213735[] = {TX(1857), f15083(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213734, NM(257), SITE(135188), t213735, uint32_t(3)); }); });
(void)({ const Value t213736 = P14_88685; ({ const Value t213737[] = {TX(2524), f15083(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213736, NM(257), SITE(135189), t213737, uint32_t(3)); }); });
(void)({ const Value t213738 = P14_88685; ({ const Value t213739[] = {TX(46), f15083(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213738, NM(257), SITE(135190), t213739, uint32_t(3)); }); });
(void)({ const Value t213740 = P14_88685; ({ const Value t213741[] = {f15083(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213740, NM(96), SITE(135191), t213741, uint32_t(2)); }); });
{ double y_88712 = 68.0;
for (; (y_88712 < 135.0); (void)(y_88712 = (y_88712 + 1.9))) {
(void)({ const Value t213743 = P14_88685; ({ const Value t213744[] = {glue({TX(1643), add(f15082(y_88712, 0.0), Value(0.6)), TX(1), Value(y_88712), TX(2502), Value((num(f15082(y_88712, 1.0)) - 0.6)), TX(1), Value(y_88712)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213743, NM(1805), SITE(135192), t213744, uint32_t(4)); }); });
} }
(void)({ const Value t213745 = P14_88685; ({ const Value t213746[] = {L3_88694, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213745, NM(1806), SITE(135193), t213746, uint32_t(4)); }); });
(void)({ const Value t213747 = P14_88685; ({ const Value t213748[] = {L3_88694, Value(0.5), TX(2505), Value(0.85)}; invoke(t213747, NM(1805), SITE(135194), t213748, uint32_t(4)); }); });
Value U2_88695 = TX(12463);
(void)({ const Value t213749 = P14_88685; ({ const Value t213750[] = {U2_88695, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213749, NM(181), SITE(135195), t213750, uint32_t(2)); }); });
(void)({ const Value t213751 = P14_88685; ({ const Value t213752[] = {U2_88695, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213751, NM(236), SITE(135196), t213752, uint32_t(4)); }); });
(void)({ const Value t213753 = P14_88685; ({ const Value t213754[] = {U2_88695, Value(0.4), TX(2505), Value(0.8)}; invoke(t213753, NM(183), SITE(135197), t213754, uint32_t(4)); }); });
(void)({ const Value t213755 = P14_88685; ({ const Value t213756[] = {TX(12464), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213755, NM(236), SITE(135198), t213756, uint32_t(4)); }); });
(void)({ const Value t213757 = P14_88685; ({ const Value t213758[] = {TX(12465), Value(0.35), TX(2505), Value(0.4)}; invoke(t213757, NM(183), SITE(135199), t213758, uint32_t(4)); }); });
(void)({ const Value t213759 = P14_88685; ({ const Value t213760[] = {TX(12466), Value(0.4), TX(2505), Value(0.5)}; invoke(t213759, NM(183), SITE(135200), t213760, uint32_t(4)); }); });
(void)({ const Value t213761 = P14_88685; ({ const Value t213762[] = {({ const Value t213763[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3836, undefined, t213763, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213761, NM(181), SITE(135201), t213762, uint32_t(3)); }); });
(void)({ const Value t213764 = P14_88685; ({ const Value t213765[] = {({ const Value t213766[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t213766, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213764, NM(181), SITE(135202), t213765, uint32_t(3)); }); });
(void)({ const Value t213767 = P14_88685; ({ const Value t213768[] = {TX(12467), Value(0.4), TX(2505), Value(0.4)}; invoke(t213767, NM(1805), SITE(135203), t213768, uint32_t(4)); }); });
(void)({ const Value t213769 = P14_88685; ({ const Value t213770[] = {TX(12468), TX(1424)}; invoke(t213769, NM(181), SITE(135204), t213770, uint32_t(2)); }); });
(void)({ const Value t213771 = P14_88685; ({ const Value t213772[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213771, NM(743), SITE(135205), t213772, uint32_t(5)); }); });
Value R3_88696 = TX(12469);
(void)({ const Value t213773 = P14_88685; ({ const Value t213774[] = {R3_88696}; invoke(t213773, NM(181), SITE(135206), t213774, uint32_t(1)); }); });
(void)({ const Value t213775 = P14_88685; ({ const Value t213776[] = {R3_88696, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213775, NM(236), SITE(135207), t213776, uint32_t(4)); }); });
(void)({ const Value t213777 = P14_88685; ({ const Value t213778[] = {TX(12470), Value(0.5), TX(2505), Value(0.8)}; invoke(t213777, NM(183), SITE(135208), t213778, uint32_t(4)); }); });
return undefined;
}
// front 128333
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88844 = c[0]; 
Value D9_88845 = ({ const Value t214580[] = {G.F43_3918}; call(G.sym_3833, undefined, t214580, uint32_t(1)); });
(void)({ const Value t214581 = P14_88844; ({ const Value t214582[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214581, NM(539), SITE(135521), t214582, uint32_t(3)); }); });
(void)({ const Value t214583[] = {P14_88844, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3839, undefined, t214583, uint32_t(4)); });
(void)({ const Value t214584 = P14_88844; ({ const Value t214585[] = {D9_88845}; invoke(t214584, NM(181), SITE(135522), t214585, uint32_t(1)); }); });
(void)({ const Value t214586[] = {P14_88844, D9_88845, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3837, undefined, t214586, uint32_t(5)); });
(void)({ const Value t214587[] = {P14_88844, D9_88845, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3838, undefined, t214587, uint32_t(7)); });
Value W8_88846 = TX(12615);
(void)({ const Value t214588[] = {P14_88844, W8_88846, TX(12616), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t214588, uint32_t(6)); });
(void)({ const Value t214589 = P14_88844; ({ const Value t214590[] = {({ const Value t214591[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3836, undefined, t214591, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214589, NM(181), SITE(135523), t214590, uint32_t(3)); }); });
(void)({ const Value t214592 = P14_88844; ({ const Value t214593[] = {TX(12617), Value(1.2), TX(1424), Value(1.0)}; invoke(t214592, NM(183), SITE(135524), t214593, uint32_t(4)); }); });
(void)({ const Value t214594 = P14_88844; ({ const Value t214595[] = {W8_88846, Value(0.5), TX(2510), Value(0.9)}; invoke(t214594, NM(183), SITE(135525), t214595, uint32_t(4)); }); });
Value N8_88847 = TX(12618);
(void)({ const Value t214596 = P14_88844; ({ const Value t214597[] = {N8_88847, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214596, NM(236), SITE(135526), t214597, uint32_t(4)); }); });
(void)({ const Value t214598 = P14_88844; ({ const Value t214599[] = {TX(12619), Value(0.5), TX(2505), Value(0.75)}; invoke(t214598, NM(1805), SITE(135527), t214599, uint32_t(4)); }); });
(void)({ const Value t214600 = P14_88844; ({ const Value t214601[] = {TX(12620), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214600, NM(1806), SITE(135528), t214601, uint32_t(4)); }); });
Value V3_88848 = TX(12621);
(void)({ const Value t214602 = P14_88844; ({ const Value t214603[] = {V3_88848, TX(1424)}; invoke(t214602, NM(96), SITE(135529), t214603, uint32_t(2)); }); });
{ double x_88852 = 26.0;
for (; (x_88852 < 43.0); (void)(x_88852 = (x_88852 + 1.8))) {
(void)({ const Value t214605 = P14_88844; ({ const Value t214606[] = {glue({TX(1643), Value(x_88852), TX(12622), Value(x_88852), TX(12623)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214605, NM(1805), SITE(135530), t214606, uint32_t(4)); }); });
} }
(void)({ const Value t214607 = P14_88844; ({ const Value t214608[] = {V3_88848, Value(0.45), TX(2505), Value(0.8)}; invoke(t214607, NM(1805), SITE(135531), t214608, uint32_t(4)); }); });
(void)({ const Value t214609 = P14_88844; ({ const Value t214610[] = {TX(12624), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214609, NM(1806), SITE(135532), t214610, uint32_t(4)); }); });
(void)({ const Value t214611 = P14_88844; ({ const Value t214612[] = {TX(12625), TX(1424)}; invoke(t214611, NM(181), SITE(135533), t214612, uint32_t(2)); }); });
(void)({ const Value t214613 = P14_88844; ({ const Value t214614[] = {TX(12626), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214613, NM(236), SITE(135534), t214614, uint32_t(4)); }); });
(void)({ const Value t214615 = P14_88844; ({ const Value t214616[] = {({ const Value t214617[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214617, uint32_t(4)); }), TX(1423)}; invoke(t214615, NM(181), SITE(135535), t214616, uint32_t(2)); }); });
(void)({ const Value t214618 = P14_88844; ({ const Value t214619[] = {({ const Value t214620[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3835, undefined, t214620, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214618, NM(181), SITE(135536), t214619, uint32_t(2)); }); });
(void)({ const Value t214621 = P14_88844; ({ const Value t214622[] = {({ const Value t214623[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3835, undefined, t214623, uint32_t(4)); }), TX(1423)}; invoke(t214621, NM(181), SITE(135537), t214622, uint32_t(2)); }); });
(void)({ const Value t214624 = P14_88844; ({ const Value t214625[] = {({ const Value t214626[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214626, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214624, NM(183), SITE(135538), t214625, uint32_t(4)); }); });
Value L3_88849 = TX(12627);
(void)({ const Value t214627 = P14_88844; ({ const Value t214628[] = {L3_88849, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214627, NM(96), SITE(135539), t214628, uint32_t(2)); }); });
(void)({ const Value t214629 = P14_88844; ({ const Value t214630[] = {L3_88849, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214629, NM(1806), SITE(135540), t214630, uint32_t(4)); }); });
(void)({ const Value t214631 = P14_88844; ({ const Value t214632[] = {({ const Value t214633[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3835, undefined, t214633, uint32_t(3)); }), TX(1424)}; invoke(t214631, NM(96), SITE(135541), t214632, uint32_t(2)); }); });
(void)({ const Value t214634 = P14_88844; ({ const Value t214635[] = {({ const Value t214636[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3835, undefined, t214636, uint32_t(3)); }), TX(1423)}; invoke(t214634, NM(96), SITE(135542), t214635, uint32_t(2)); }); });
(void)({ const Value t214637 = P14_88844; ({ const Value t214638[] = {TX(180), ({ const Value t214639[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3835, undefined, t214639, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214637, NM(257), SITE(135543), t214638, uint32_t(3)); }); });
(void)({ const Value t214640 = P14_88844; ({ const Value t214641[] = {({ const Value t214642[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3835, undefined, t214642, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214640, NM(96), SITE(135544), t214641, uint32_t(3)); }); });
(void)({ const Value t214643 = P14_88844; ({ const Value t214644[] = {TX(12628), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214643, NM(96), SITE(135545), t214644, uint32_t(2)); }); });
(void)({ const Value t214645 = P14_88844; ({ const Value t214646[] = {TX(1857), TX(12629), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214645, NM(257), SITE(135546), t214646, uint32_t(3)); }); });
(void)({ const Value t214647 = P14_88844; ({ const Value t214648[] = {TX(8816), TX(12630), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214647, NM(257), SITE(135547), t214648, uint32_t(3)); }); });
(void)({ const Value t214649 = P14_88844; ({ const Value t214650[] = {L3_88849, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214649, NM(1806), SITE(135548), t214650, uint32_t(4)); }); });
(void)({ const Value t214651 = P14_88844; ({ const Value t214652[] = {L3_88849, Value(0.5), TX(2505), Value(0.85)}; invoke(t214651, NM(1805), SITE(135549), t214652, uint32_t(4)); }); });
Value O2_88850 = TX(12631);
(void)({ const Value t214653 = P14_88844; ({ const Value t214654[] = {TX(12632), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214653, NM(1806), SITE(135550), t214654, uint32_t(4)); }); });
(void)({ const Value t214655 = P14_88844; ({ const Value t214656[] = {O2_88850, TX(1424)}; invoke(t214655, NM(96), SITE(135551), t214656, uint32_t(2)); }); });
(void)({ const Value t214657[] = {P14_88844, O2_88850, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214657, uint32_t(10)); });
(void)({ const Value t214658[] = {P14_88844, TX(12633), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214658, uint32_t(10)); });
(void)({ const Value t214659 = P14_88844; ({ const Value t214660[] = {O2_88850, Value(0.55), TX(2505), Value(0.8)}; invoke(t214659, NM(1805), SITE(135552), t214660, uint32_t(4)); }); });
(void)({ const Value t214661 = P14_88844; ({ const Value t214662[] = {TX(12634), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214661, NM(1806), SITE(135553), t214662, uint32_t(4)); }); });
Value G16_88851 = TX(12635);
(void)({ const Value t214663 = P14_88844; ({ const Value t214664[] = {G16_88851, TX(1424)}; invoke(t214663, NM(181), SITE(135554), t214664, uint32_t(2)); }); });
(void)({ const Value t214665[] = {P14_88844, G16_88851, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3919, undefined, t214665, uint32_t(10)); });
(void)({ const Value t214666 = P14_88844; ({ const Value t214667[] = {G16_88851, Value(0.55), TX(2505), Value(0.8)}; invoke(t214666, NM(183), SITE(135555), t214667, uint32_t(4)); }); });
(void)({ const Value t214668 = P14_88844; ({ const Value t214669[] = {TX(12636), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214668, NM(181), SITE(135556), t214669, uint32_t(2)); }); });
(void)({ const Value t214670 = P14_88844; ({ const Value t214671[] = {TX(12637), Value(0.4), TX(1424), Value(0.8)}; invoke(t214670, NM(183), SITE(135557), t214671, uint32_t(4)); }); });
(void)({ const Value t214672 = P14_88844; ({ const Value t214673[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214672, NM(573), SITE(135558), t214673, uint32_t(4)); }); });
return undefined;
}
// draw 128841
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88949 = c[0]; 
Value c2_88950 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88951 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215529[] = {P14_88949, Value(4.0), Value(25.0)}; call(G.stalks_3796, undefined, t215529, uint32_t(3)); });
for (Walk t215530(listed({Value((-1.0)), Value(1.0)})); t215530.next();) { Value k_88953 = t215530.now();
{
(void)({ const Value t215531[] = {P14_88949, listed({listed({Value((num(k_88953) * 4.0)), Value(0.4)}), listed({Value((num(k_88953) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88950}; call(G.spoke2_3794, undefined, t215531, uint32_t(5)); });
(void)({ const Value t215532[] = {P14_88949, listed({listed({Value((num(k_88953) * 3.0)), Value((-3.0))}), listed({Value((num(k_88953) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88950}; call(G.spoke2_3794, undefined, t215532, uint32_t(5)); });
(void)({ const Value t215533 = P14_88949; ({ const Value t215534[] = {glue({TX(1643), Value((num(k_88953) * 7.0)), TX(12802), Value((num(k_88953) * 17.0)), TX(12803)}), Value(0.8), e_88951, Value(0.9)}; invoke(t215533, NM(183), SITE(135850), t215534, uint32_t(4)); }); });
(void)({ const Value t215535 = P14_88949; ({ const Value t215536[] = {glue({TX(1643), Value((num(k_88953) * 5.6)), TX(12804), Value((num(k_88953) * 10.4)), TX(12805)}), Value(0.8), e_88951, Value(0.9)}; invoke(t215535, NM(183), SITE(135851), t215536, uint32_t(4)); }); });
}
}
(void)({ const Value t215537[] = {P14_88949, Value(19.4), Value(2.5), c2_88950}; call(G.rim2_3793, undefined, t215537, uint32_t(4)); });
Value h4_88952 = ({ const Value t215538[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3786, undefined, t215538, uint32_t(3)); });
(void)({ const Value t215539 = P14_88949; ({ const Value t215540[] = {h4_88952, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215539, NM(236), SITE(135852), t215540, uint32_t(4)); }); });
(void)({ const Value t215541 = P14_88949; ({ const Value t215542[] = {h4_88952, Value(0.4), TX(1424), Value(0.8)}; invoke(t215541, NM(183), SITE(135853), t215542, uint32_t(4)); }); });
(void)({ const Value t215543 = P14_88949; ({ const Value t215544[] = {({ const Value t215545[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3786, undefined, t215545, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215543, NM(183), SITE(135854), t215544, uint32_t(4)); }); });
return undefined;
}
// bonnet 129332
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89041 = c[0]; 
Value d_89042 = ({ const Value t216533[] = {TX(12997)}; call(G.shut_3784, undefined, t216533, uint32_t(1)); });
(void)({ const Value t216534 = P14_89041; ({ const Value t216535[] = {d_89042}; invoke(t216534, NM(181), SITE(136194), t216535, uint32_t(1)); }); });
(void)({ const Value t216536 = P14_89041; ({ const Value t216537[] = {d_89042, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216536, NM(236), SITE(136195), t216537, uint32_t(4)); }); });
(void)({ const Value t216538 = P14_89041; ({ const Value t216539[] = {({ const Value t216540[] = {TX(12998)}; call(G.run4_3785, undefined, t216540, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216538, NM(183), SITE(136196), t216539, uint32_t(4)); }); });
(void)({ const Value t216541 = P14_89041; ({ const Value t216542[] = {({ const Value t216543[] = {TX(12999)}; call(G.run4_3785, undefined, t216543, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216541, NM(183), SITE(136197), t216542, uint32_t(4)); }); });
for (Walk t216544(listed({Value(6.0), Value(42.0)})); t216544.next();) { Value x_89043 = t216544.now();
{
(void)({ const Value t216545 = P14_89041; ({ const Value t216546[] = {({ const Value t216547[] = {glue({Value((num(x_89043) - 4.0)), TX(13000), add(x_89043, Value(4.0)), TX(13000), add(x_89043, Value(1.0)), TX(13001), x_89043, TX(13002), Value((num(x_89043) - 1.0)), TX(13003)})}; call(G.shut_3784, undefined, t216547, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216545, NM(181), SITE(136198), t216546, uint32_t(3)); }); });
}
}
return undefined;
}
// raise 130436
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89361 = c[0]; Value d_89362 = c[1]; Value y02_89363 = c[2]; Value y12_89364 = c[3]; Value t218631 = c[4]; if (t218631.undef()) t218631 = Value(0.1); Value a2_89365 = t218631; 
if (truthy(get(get(P14_89361, NM(112), SITE(136939)), NM(381), SITE(136940)))) {
{
if (equal(({ Value t218633; t218633 = ({ const Value t218634 = G.lane2_3966; if (t218634.none()) goto L218632; get(t218634, NM(217), SITE(136941)); }); L218632: t218633; }), d_89362)) {
(void)({ const Value t218635[] = {P14_89361, get(G.lane2_3966, NM(222), SITE(136942)), get(G.lane2_3966, NM(223), SITE(136943)), get(G.lane2_3966, NM(224), SITE(136944)), get(G.lane2_3966, NM(225), SITE(136945)), Value((0.4 + (num(a2_89365) * 14.0))), Value(17.0), made(SHAPE(2082), {get(G.lane2_3966, NM(1799), SITE(136946))})}; call(G.swell_3953, undefined, t218635, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218636 = P14_89361; ({ const Value t218637[] = {d_89362, y02_89363, y12_89364, (truthy(({ const Value t218638[] = {P14_89361}; call(G.pale_3957, undefined, t218638, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89365) * 2.4))}), listed({Value(1.0), TX(1575), a2_89365})}) : listed({listed({Value(0.0), TX(1575), a2_89365}), listed({Value(1.0), TX(1575), Value((num(a2_89365) * 0.5))})}))}; invoke(t218636, NM(236), SITE(136947), t218637, uint32_t(4)); }); });
return undefined;
}
// weld 131058
Value w15267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89798 = construct(global(NM(396), SITE(137121)), nullptr, uint32_t(0));
for (Walk t219575(get(self, NM(74), SITE(137122))); t219575.next();) { const Value t219576 = listOf(t219575.now()); Value p_89802 = element(t219576, 0.0); Value n3_89803 = element(t219576, 1.0);
{
Value k_89804 = f15268(p_89802); Value l_89805 = ({ const Value t219577 = m3_89798; ({ const Value t219578[] = {k_89804}; invoke(t219577, NM(176), SITE(137123), t219578, uint32_t(1)); }); });
if (!truthy(l_89805)) {
(void)({ const Value t219579 = m3_89798; ({ const Value t219580[] = {k_89804, listed({n3_89803})}; invoke(t219579, NM(179), SITE(137124), t219580, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219581 = l_89805; ({ const Value t219582[] = {Value(function(w15270, "", 1, {n3_89803}, 2))}; invoke(t219581, NM(304), SITE(137125), t219582, uint32_t(1)); }); }))) {
(void)({ const Value t219583 = l_89805; ({ const Value t219584[] = {n3_89803}; invoke(t219583, NM(2), SITE(137126), t219584, uint32_t(1)); }); });
}
}
}
}
for (Walk t219585(get(self, NM(74), SITE(137127))); t219585.next();) { const Value t219586 = listOf(t219585.now()); Value p_89807 = element(t219586, 0.0); Value uv_89808 = element(t219586, 2.0); Value k_89809 = element(t219586, 3.0);
(void)({ const Value t219587 = get(self, NM(122), SITE(137128)); ({ const Value t219588[] = {p_89807, uv_89808, k_89809, Value(0.0), ({ const Value t219589[] = {({ const Value t219592 = ({ const Value t219590 = m3_89798; ({ const Value t219591[] = {f15268(p_89807)}; invoke(t219590, NM(176), SITE(137129), t219591, uint32_t(1)); }); }); ({ const Value t219593[] = {Value(function(w15271, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219592, NM(498), SITE(137130), t219593, uint32_t(2)); }); })}; call(G.unit_3979, undefined, t219589, uint32_t(1)); })}; invoke(t219587, NM(448), SITE(137131), t219588, uint32_t(5)); }); });
}
(void)({ const double t219594 = 0.0; set(get(self, NM(74), SITE(137132)), NM(54), Value(t219594), SITE(137133)); t219594; });
return undefined;
}
// bx2 131178
Value f15307(double x02_89969, double x12_89970, double y02_89971, double y12_89972, double u0_89973, double u1_89974, Value col_89975, Value s2_89958, double y_89961) { 
return ({ const Value t219841 = s2_89958; ({ const Value t219842[] = {Value(x02_89969), Value(x12_89970), Value((y_89961 + y02_89971)), Value((y_89961 + y12_89972)), Value(f15306(Value(u1_89974))), Value(f15306(Value(u0_89973))), col_89975}; invoke(t219841, NM(82), SITE(137244), t219842, uint32_t(7)); }); });
}
// ring6 131182
Value f15309(double a0_89983, double a1_89984, double b0_89985, double b1_89986, double u_89987, Value d_89976, double C5_89977, double y_89961) { 
return listed({f15308(a0_89983, b0_89985, u_89987, d_89976, C5_89977, y_89961), f15308(a1_89984, b0_89985, u_89987, d_89976, C5_89977, y_89961), f15308(a1_89984, b1_89986, u_89987, d_89976, C5_89977, y_89961), f15308(a0_89983, b1_89986, u_89987, d_89976, C5_89977, y_89961)});
}
// one 131687
Value w15364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220303 = listOf(c[0]); Value what_90137 = element(t220303, 0.0); Value a2_90138 = element(t220303, 1.0); Value b_90139 = element(t220303, 2.0); Value c2_90140 = element(t220303, 3.0); Value d_90141 = element(t220303, 4.0); Value e_90142 = element(t220303, 5.0); Value f3_90143 = element(t220303, 6.0); 
const Value t220304 = self; needObject(t220304); Value gl_90144 = get(t220304, NM(312), SITE(137793)); Value o_90145 = get(t220304, NM(112), SITE(137794));
{ const Value t220305 = what_90137; int t220306 = -1; if (t220306 < 0 && equal(t220305, TX(1404))) t220306 = 0; if (t220306 < 0 && equal(t220305, TX(13381))) t220306 = 1; if (t220306 < 0 && equal(t220305, TX(657))) t220306 = 2; if (t220306 < 0 && equal(t220305, TX(13382))) t220306 = 3; if (t220306 < 0 && equal(t220305, TX(4740))) t220306 = 4; if (t220306 < 0 && equal(t220305, TX(3817))) t220306 = 5; if (t220306 < 0 && equal(t220305, TX(13383))) t220306 = 6; if (t220306 < 0 && equal(t220305, TX(1268))) t220306 = 7; if (t220306 < 0 && equal(t220305, TX(13384))) t220306 = 8; if (t220306 < 0 && equal(t220305, TX(2525))) t220306 = 9; if (t220306 < 0 && equal(t220305, TX(13385))) t220306 = 10; if (t220306 < 0 && equal(t220305, TX(13387))) t220306 = 11; if (t220306 < 0 && equal(t220305, TX(13389))) t220306 = 12; if (t220306 < 0 && equal(t220305, TX(4992))) t220306 = 13; if (t220306 < 0 && equal(t220305, TX(2483))) t220306 = 14; if (t220306 < 0 && equal(t220305, TX(13390))) t220306 = 15; if (t220306 < 0 && equal(t220305, TX(13388))) t220306 = 16; switch (t220306) {
case 0: {
(void)({ const Value t220307 = o_90145; ({ const Value t220308[] = {a2_90138, ({ const Value t220309 = gl_90144; ({ const Value t220310[] = {b_90139, c2_90140}; invoke(t220309, NM(1733), SITE(137795), t220310, uint32_t(2)); }); })}; invoke(t220307, NM(179), SITE(137796), t220308, uint32_t(2)); }); });
return get(c2_90140, NM(3127), SITE(137797));
}
case 1: {
(void)({ const Value t220311 = o_90145; ({ const Value t220312[] = {a2_90138, ({ const Value t220313 = gl_90144; ({ const Value t220314[] = {b_90139, c2_90140, d_90141}; invoke(t220313, NM(1321), SITE(137798), t220314, uint32_t(3)); }); })}; invoke(t220311, NM(179), SITE(137799), t220312, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220315 = gl_90144; ({ const Value t220316[] = {({ const Value t220317 = o_90145; ({ const Value t220318[] = {a2_90138}; invoke(t220317, NM(176), SITE(137800), t220318, uint32_t(1)); }); }), b_90139, c2_90140, d_90141, e_90142, f3_90143}; invoke(t220315, NM(2955), SITE(137801), t220316, uint32_t(6)); }); });
return get(b_90139, NM(3127), SITE(137802));
}
case 3: {
(void)({ const Value t220319 = gl_90144; ({ const Value t220320[] = {({ const Value t220321 = o_90145; ({ const Value t220322[] = {a2_90138}; invoke(t220321, NM(176), SITE(137803), t220322, uint32_t(1)); }); })}; invoke(t220319, NM(3091), SITE(137804), t220320, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220323 = get(self, NM(1645), SITE(137805)); ({ const Value t220324[] = {listed({({ const Value t220325 = global(NM(1028), SITE(137806)); invoke(t220325, NM(939), SITE(137807), nullptr, uint32_t(0)); }), what_90137, ({ const Value t220326 = o_90145; ({ const Value t220327[] = {a2_90138}; invoke(t220326, NM(176), SITE(137808), t220327, uint32_t(1)); }); })})}; invoke(t220323, NM(2), SITE(137809), t220324, uint32_t(1)); }); });
(void)({ const Value t220328 = o_90145; ({ const Value t220329[] = {a2_90138}; invoke(t220328, NM(496), SITE(137810), t220329, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220330 = a2_90138; set(self, NM(2636), t220330, SITE(137811)); t220330; });
return Value(0.0);
}
case 7: {
(void)({ Value t220332; t220332 = ({ const Value t220333 = get(self, NM(321), SITE(137812)); if (t220333.none()) goto L220331; ({ const Value t220334[] = {a2_90138, b_90139}; invoke(t220333, NM(2102), SITE(137813), t220334, uint32_t(2)); }); }); L220331: t220332; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220335 = get(self, NM(321), SITE(137814)); !truthy(t220335) ? t220335 : Value(equal(a2_90138, get(get(self, NM(321), SITE(137815)), NM(2710), SITE(137816)))); }))) {
(void)({ Value t220338 = get(self, NM(321), SITE(137819)); ({ const double t220337 = Jmax(num(({ const Value t220336 = get(get(self, NM(321), SITE(137817)), NM(2637), SITE(137818)); truthy(t220336) ? t220336 : Value(0.0); })), num(b_90139)); set(t220338, NM(2637), Value(t220337), SITE(137820)); t220337; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90146 = ({ const Value t220339 = get(self, NM(1391), SITE(137821)); ({ const Value t220340[] = {a2_90138}; invoke(t220339, NM(176), SITE(137822), t220340, uint32_t(1)); }); });
if (truthy(q2_90146)) {
(void)({ const Value t220344 = ({ const Value t220342 = ({ const Value t220341 = b_90139; truthy(t220341) ? t220341 : Value(array()); }); ({ const Value t220343[] = {Value(function(w15365, "", 1, {o_90145}, 2))}; invoke(t220342, NM(16), SITE(137823), t220343, uint32_t(1)); }); }); set(q2_90146, NM(531), t220344, SITE(137824)); t220344; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220345 = global(NM(2281), SITE(137825)); ({ const Value t220346[] = {TX(8811), a2_90138}; invoke(t220345, NM(36), SITE(137826), t220346, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90138, get(self, NM(2616), SITE(137827)))) {
(void)({ const Value t220347 = element(self, b_90139); ({ const Value t220348[] = {c2_90140, ({ Obj* t220349 = object(8); copyInto(t220349, d_90141); t220349->put(NM(135), c2_90140); t220349->put(NM(78), ({ const Value t220350 = o_90145; ({ const Value t220351[] = {get(d_90141, NM(78), SITE(137828))}; invoke(t220350, NM(176), SITE(137829), t220351, uint32_t(1)); }); })); t220349->put(NM(412), ({ const Value t220352 = o_90145; ({ const Value t220353[] = {get(d_90141, NM(412), SITE(137830))}; invoke(t220352, NM(176), SITE(137831), t220353, uint32_t(1)); }); })); t220349->put(NM(2394), ({ const Value t220354 = o_90145; ({ const Value t220355[] = {get(d_90141, NM(2394), SITE(137832))}; invoke(t220354, NM(176), SITE(137833), t220355, uint32_t(1)); }); })); t220349->put(NM(219), ({ const Value t220356 = o_90145; ({ const Value t220357[] = {get(d_90141, NM(219), SITE(137834))}; invoke(t220356, NM(176), SITE(137835), t220357, uint32_t(1)); }); })); t220349->put(NM(3171), ({ const Value t220358 = o_90145; ({ const Value t220359[] = {get(d_90141, NM(3171), SITE(137836))}; invoke(t220358, NM(176), SITE(137837), t220359, uint32_t(1)); }); })); t220349->put(NM(440), ({ const Value t220365 = ({ Value t220361; t220361 = ({ const Value t220364 = ({ const Value t220362 = element(self, b_90139); ({ const Value t220363[] = {c2_90140}; invoke(t220362, NM(176), SITE(137838), t220363, uint32_t(1)); }); }); if (t220364.none()) goto L220360; get(t220364, NM(1273), SITE(137839)); }); L220360: t220361; }); truthy(t220365) ? t220365 : Value(array()); })); Value{t220349}; })}; invoke(t220347, NM(179), SITE(137840), t220348, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90150 = ({ const bool t220368 = equal(a2_90138, get(self, NM(2616), SITE(137841))); !t220368 ? Value(t220368) : ({ const Value t220366 = element(self, b_90139); ({ const Value t220367[] = {c2_90140}; invoke(t220366, NM(176), SITE(137842), t220367, uint32_t(1)); }); }); });
if (truthy(({ const Value t220375 = ({ const Value t220369 = q2_90150; !truthy(t220369) ? t220369 : Value(equal(b_90139, TX(4531))); }); !truthy(t220375) ? t220375 : Value(({ Value t220374 = get(q2_90150, NM(77), SITE(137843)); less(t220374, add(({ const Value t220373 = ({ Value t220371; t220371 = ({ const Value t220372 = get(self, NM(1271), SITE(137844)); if (t220372.none()) goto L220370; get(t220372, NM(77), SITE(137845)); }); L220370: t220371; }); truthy(t220373) ? t220373 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220376 = true; set(q2_90150, NM(385), Value(t220376), SITE(137846)); t220376; });
} else {
if (truthy(q2_90150)) {
(void)({ const Value t220377 = element(self, b_90139); ({ const Value t220378[] = {c2_90140}; invoke(t220377, NM(496), SITE(137847), t220378, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90151 = ({ const bool t220381 = equal(a2_90138, get(self, NM(2616), SITE(137848))); !t220381 ? Value(t220381) : ({ const Value t220379 = get(self, NM(197), SITE(137849)); ({ const Value t220380[] = {b_90139}; invoke(t220379, NM(176), SITE(137850), t220380, uint32_t(1)); }); }); });
if (truthy(q2_90151)) {
{
(void)({ const Value t220384 = ({ const Value t220382 = o_90145; ({ const Value t220383[] = {c2_90140}; invoke(t220382, NM(176), SITE(137851), t220383, uint32_t(1)); }); }); set(q2_90151, NM(833), t220384, SITE(137852)); t220384; });
(void)({ const Value t220387 = ({ const Value t220385 = o_90145; ({ const Value t220386[] = {d_90141}; invoke(t220385, NM(176), SITE(137853), t220386, uint32_t(1)); }); }); set(q2_90151, NM(3265), t220387, SITE(137854)); t220387; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90152 = ({ const bool t220390 = equal(a2_90138, get(self, NM(2616), SITE(137855))); !t220390 ? Value(t220390) : ({ const Value t220388 = get(self, NM(197), SITE(137856)); ({ const Value t220389[] = {b_90139}; invoke(t220388, NM(176), SITE(137857), t220389, uint32_t(1)); }); }); });
if (truthy(q2_90152)) {
{
(void)({ const Value t220393 = ({ const Value t220391 = o_90145; ({ const Value t220392[] = {c2_90140}; invoke(t220391, NM(176), SITE(137858), t220392, uint32_t(1)); }); }); set(q2_90152, NM(1454), t220393, SITE(137859)); t220393; });
(void)({ const Value t220396 = ({ const Value t220394 = o_90145; ({ const Value t220395[] = {d_90141}; invoke(t220394, NM(176), SITE(137860), t220395, uint32_t(1)); }); }); set(q2_90152, NM(3266), t220396, SITE(137861)); t220396; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90153 = ({ const bool t220399 = equal(a2_90138, get(self, NM(2616), SITE(137862))); !t220399 ? Value(t220399) : ({ const Value t220397 = element(self, b_90139); ({ const Value t220398[] = {c2_90140}; invoke(t220397, NM(176), SITE(137863), t220398, uint32_t(1)); }); }); });
if (truthy(q2_90153)) {
(void)({ Value t220416 = get(q2_90153, NM(440), SITE(137879)); ({ const Value t220415 = (truthy(({ Value t220413; t220413 = ({ const Value t220414 = e_90142; if (t220414.none()) goto L220412; get(t220414, NM(790), SITE(137878)); }); L220412: t220413; })) ? e_90142 : ({ const Value t220411 = e_90142; !truthy(t220411) ? t220411 : ({ Obj* t220400 = object(8); t220400->put(NM(235), ({ const Value t220401 = o_90145; ({ const Value t220402[] = {get(e_90142, NM(235), SITE(137864))}; invoke(t220401, NM(176), SITE(137865), t220402, uint32_t(1)); }); })); t220400->put(NM(444), ({ const Value t220403 = o_90145; ({ const Value t220404[] = {get(e_90142, NM(444), SITE(137866))}; invoke(t220403, NM(176), SITE(137867), t220404, uint32_t(1)); }); })); t220400->put(NM(1035), ({ const Value t220405 = o_90145; ({ const Value t220406[] = {get(e_90142, NM(1035), SITE(137868))}; invoke(t220405, NM(176), SITE(137869), t220406, uint32_t(1)); }); })); t220400->put(NM(122), ({ const Value t220407 = o_90145; ({ const Value t220408[] = {get(e_90142, NM(122), SITE(137870))}; invoke(t220407, NM(176), SITE(137871), t220408, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90142, NM(3203), SITE(137872))) ? TX(13395) : TX(158))); t220400->put(k_, ({ const Value t220409 = o_90145; ({ const Value t220410[] = {get(e_90142, NM(253), SITE(137873))}; invoke(t220409, NM(176), SITE(137874), t220410, uint32_t(1)); }); })); } t220400->put(NM(83), get(e_90142, NM(83), SITE(137875))); t220400->put(NM(204), get(e_90142, NM(204), SITE(137876))); t220400->put(NM(1669), get(e_90142, NM(1669), SITE(137877))); Value{t220400}; }); })); put(t220416, d_90141, t220415); t220415; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90138, get(self, NM(2616), SITE(137880)))) {
{
Value q2_90154 = c2_90140; Value m3_90155 = (truthy(get(q2_90154, NM(978), SITE(137897))) ? ({ const Value t220417 = o_90145; ({ const Value t220418[] = {get(q2_90154, NM(235), SITE(137881))}; invoke(t220417, NM(176), SITE(137882), t220418, uint32_t(1)); }); }) : ({ const Value t220419 = gl_90144; ({ const Value t220420[] = {TX(2420), ({ const Value t220421[] = {listed({get(q2_90154, NM(222), SITE(137883)), get(q2_90154, NM(224), SITE(137884)), Value(0.0), Value(0.0), Value(1.0), get(q2_90154, NM(223), SITE(137885)), get(q2_90154, NM(224), SITE(137886)), Value(0.0), Value(1.0), Value(1.0), get(q2_90154, NM(223), SITE(137887)), get(q2_90154, NM(225), SITE(137888)), Value(0.0), Value(1.0), Value(0.0), get(q2_90154, NM(222), SITE(137889)), get(q2_90154, NM(224), SITE(137890)), Value(0.0), Value(0.0), Value(1.0), get(q2_90154, NM(223), SITE(137891)), get(q2_90154, NM(225), SITE(137892)), Value(0.0), Value(1.0), Value(0.0), get(q2_90154, NM(222), SITE(137893)), get(q2_90154, NM(225), SITE(137894)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137895)), t220421, uint32_t(1)); })}; invoke(t220419, NM(1733), SITE(137896), t220420, uint32_t(2)); }); }));
Value was_90156 = ({ const Value t220422 = get(self, NM(337), SITE(137898)); ({ const Value t220423[] = {b_90139}; invoke(t220422, NM(176), SITE(137899), t220423, uint32_t(1)); }); });
if (truthy(({ const Value t220424 = was_90156; !truthy(t220424) ? t220424 : Value(!truthy(get(was_90156, NM(978), SITE(137900)))); }))) {
(void)({ const Value t220425 = gl_90144; ({ const Value t220426[] = {get(was_90156, NM(235), SITE(137901))}; invoke(t220425, NM(470), SITE(137902), t220426, uint32_t(1)); }); });
}
(void)({ const Value t220427 = get(self, NM(337), SITE(137903)); ({ const Value t220428[] = {b_90139, ({ Obj* t220429 = object(4); copyInto(t220429, q2_90154); t220429->put(NM(122), ({ const Value t220430 = o_90145; ({ const Value t220431[] = {get(q2_90154, NM(122), SITE(137904))}; invoke(t220430, NM(176), SITE(137905), t220431, uint32_t(1)); }); })); t220429->put(NM(444), ({ const Value t220432 = o_90145; ({ const Value t220433[] = {get(q2_90154, NM(444), SITE(137906))}; invoke(t220432, NM(176), SITE(137907), t220433, uint32_t(1)); }); })); t220429->put(NM(235), m3_90155); Value{t220429}; })}; invoke(t220427, NM(179), SITE(137908), t220428, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 132102
Value w15413(const Call& c) { (void)c;   const double len2_90372 = num(c.fn->held_()[0]);  Value v_90394 = c[0]; 
return Value((num(v_90394) / len2_90372));
}
// function 132403
Value w15449(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90596 = c.fn->held_()[0]; const Value S37_90612 = c.fn->held_()[1]; const Value time_90599 = c.fn->held_()[2]; const Value spot6_90600 = c.fn->held_()[3]; const double jr_90613 = num(c.fn->held_()[4]);  Value g_90614 = c[0]; Value k_90615 = c[1]; 
if ((less(g_90614, Value((num(s2_90596) - 4.0)), 0) || less(g_90614, add(s2_90596, Value(900.0)), 1))) {
return undefined;
}
Value o_90616 = element(get(S37_90612, NM(112), SITE(138641)), k_90615); bool move3_90617 = (std::fabs(num(element(get(S37_90612, NM(167), SITE(138642)), k_90615))) > 0.01); double n3_90618 = (less(o_90616, Value(0.97), 1) ? 0.0 : ((move3_90617 || less(o_90616, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90619 = (!(n3_90618 == 1.0) || (Jmod((num(time_90599) * 3.0), 1.0) < 0.6)); Value C5_90620 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90618); double near13_90621 = (1.0 - num(({ const Value t221384[] = {Value((num(g_90614) - num(s2_90596))), Value(40.0), Value(300.0)}; call(G.ease_225, undefined, t221384, uint32_t(3)); })));
{ double j_90622 = 0.0;
for (; (j_90622 < 3.0); (j_90622 = (j_90622 + 1.0))) {
{
bool lit6_90623 = ((j_90622 == n3_90618) && on13_90619); Value c2_90624 = ({ Value t221386 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221386, j_90622); });
(void)({ const Value t221387[] = {Value((num(g_90614) - 1.17)), Value(((j_90622 - 1.0) * 0.58)), Value(5.9), Value((lit6_90623 ? 0.24 : 0.17)), c2_90624, Value((lit6_90623 ? 1.0 : 0.1))}; call(spot6_90600, undefined, t221387, uint32_t(6)); });
(void)({ const Value t221388[] = {Value((num(g_90614) - 1.06)), Value((jr_90613 - 0.02)), Value((2.4 + (j_90622 * 0.56))), Value((lit6_90623 ? 0.22 : 0.15)), c2_90624, Value((lit6_90623 ? 1.0 : 0.1))}; call(spot6_90600, undefined, t221388, uint32_t(6)); });
if (lit6_90623) {
{
(void)({ const Value t221389[] = {Value((num(g_90614) - 1.2)), Value(((j_90622 - 1.0) * 0.58)), Value(5.9), ({ const Value t221390[] = {Value(1.6), Value(0.8), Value(near13_90621)}; call(G.mix3_223, undefined, t221390, uint32_t(3)); }), c2_90624, Value(0.5)}; call(spot6_90600, undefined, t221389, uint32_t(6)); });
(void)({ const Value t221391[] = {Value((num(g_90614) - 1.1)), Value((jr_90613 - 0.02)), Value((2.4 + (j_90622 * 0.56))), Value(1.1), c2_90624, Value(0.4)}; call(spot6_90600, undefined, t221391, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90620; undefined; });
return undefined;
}
// sc0 133954
Value w15557(const Call& c) { (void)c;     Value A3_91357 = c[0]; 
return ({ const Value t223302 = get(get(A3_91357, NM(1668), SITE(140351)), NM(299), SITE(140352)); invoke(t223302, NM(1296), SITE(140353), nullptr, uint32_t(0)); });
}
// snowy 134013
Value w15567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91386 = c[0]; Value L3_91387 = c[1]; Value here3_91388 = c[2]; 
Value W8_91389 = (equal(get(get(get(self, NM(4), SITE(140445)), NM(78), SITE(140446)), NM(49), SITE(140447)), TX(55)) ? Value(0.0) : ({ const Value t223395 = get(K_91386, NM(332), SITE(140444)); truthy(t223395) ? t223395 : Value(0.0); }));
if (less(W8_91389, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91390 = ({ const Value t223396 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223397[] = {Value(function(w15568, "", 2, {here3_91388}, 2))}; invoke(t223396, NM(16), SITE(140448), t223397, uint32_t(1)); }); }); Value a2_91391 = ({ const Value t223398 = K_91386; ({ const Value t223399[] = {get(L3_91387, NM(78), SITE(140449)), S37_91390, Value(({ double t223401 = (0.22 + (0.16 * num(({ const Value t223400 = get(L3_91387, NM(325), SITE(140450)); truthy(t223400) ? t223400 : Value(0.0); })))); (t223401 + (0.62 * num(get(L3_91387, NM(263), SITE(140451))))); }))}; invoke(t223398, NM(234), SITE(140452), t223399, uint32_t(3)); }); }); Value b_91392 = ({ const Value t223402 = K_91386; ({ const Value t223403[] = {get(L3_91387, NM(13), SITE(140453)), get(L3_91387, NM(274), SITE(140454)), Value(0.6)}; invoke(t223402, NM(234), SITE(140455), t223403, uint32_t(3)); }); });
return ({ Arr* t223404 = array(2); spread(t223404, ({ const Value t223407 = ({ const Value t223405 = K_91386; ({ const Value t223406[] = {a2_91391, b_91392, Value((0.34 * (1.0 - num(get(L3_91387, NM(263), SITE(140456))))))}; invoke(t223405, NM(234), SITE(140457), t223406, uint32_t(3)); }); }); ({ const Value t223408[] = {Value(function(w15569, "", 1, {}, 2))}; invoke(t223407, NM(16), SITE(140458), t223408, uint32_t(1)); }); })); t223404->push(Value(Jmin(1.0, num(W8_91389)))); Value{t223404}; });
}
// function 134400
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91523 = c.fn->held_()[0]; const Value st4_91489 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2];   
return ({ const Value t224339 = get(self, NM(1415), SITE(141290)); ({ const Value t224340[] = {self, K_91523, st4_91489, s2_91492}; invoke(t224339, NM(74), SITE(141291), t224340, uint32_t(4)); }); });
}
// function 135019
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92124 = c.fn->held_()[0];  Value p_92126 = c[0]; Value i_92127 = c[1]; 
return listed({Value(({ Value t225404 = element(p_92126, 0.0); (num(t225404) * num(get(self, NM(77), SITE(142098)))); })), element(p_92126, 1.0), Value((equal(i_92127, Value(0.0)) || equal(i_92127, Value((num(lengthOf(a2_92124, SITE(142099))) - 1.0)))))});
}
// door 135417
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92260 = c[0]; 
Value I2_92261 = TX(13506);
(void)({ const Value t225911 = D9_92260; ({ const Value t225912[] = {I2_92261, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225911, NM(181), SITE(142378), t225912, uint32_t(2)); }); });
(void)({ const Value t225913 = D9_92260; ({ const Value t225914[] = {I2_92261, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225913, NM(236), SITE(142379), t225914, uint32_t(2)); }); });
(void)({ const Value t225915 = D9_92260; ({ const Value t225916[] = {I2_92261, Value(0.4), TX(1424), Value(0.8)}; invoke(t225915, NM(47), SITE(142380), t225916, uint32_t(4)); }); });
(void)({ const Value t225917 = D9_92260; ({ const Value t225918[] = {({ const Value t225919 = D9_92260; ({ const Value t225920[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225919, NM(82), SITE(142381), t225920, uint32_t(5)); }); }), TX(1424)}; invoke(t225917, NM(181), SITE(142382), t225918, uint32_t(2)); }); });
(void)({ const Value t225921 = D9_92260; ({ const Value t225922[] = {({ const Value t225923 = D9_92260; ({ const Value t225924[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225923, NM(82), SITE(142383), t225924, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225921, NM(47), SITE(142384), t225922, uint32_t(4)); }); });
(void)({ const Value t225925 = D9_92260; ({ const Value t225926[] = {({ const Value t225927 = D9_92260; ({ const Value t225928[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225927, NM(82), SITE(142385), t225928, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225925, NM(181), SITE(142386), t225926, uint32_t(4)); }); });
(void)({ const Value t225929 = D9_92260; ({ const Value t225930[] = {TX(13507), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225929, NM(181), SITE(142387), t225930, uint32_t(4)); }); });
(void)({ const Value t225931 = D9_92260; ({ const Value t225932[] = {TX(13508), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225931, NM(183), SITE(142388), t225932, uint32_t(5)); }); });
for (Walk t225933(listed({Value(14.0), Value(18.0), Value(22.0)})); t225933.next();) { Value b_92262 = t225933.now();
(void)({ const Value t225934 = D9_92260; ({ const Value t225935[] = {({ const Value t225936 = D9_92260; ({ const Value t225937[] = {b_92262, Value(17.3), add(b_92262, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225936, NM(82), SITE(142389), t225937, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225934, NM(181), SITE(142390), t225935, uint32_t(4)); }); });
}
(void)({ const Value t225938 = D9_92260; ({ const Value t225939[] = {TX(13509), Value(0.45), TX(1424), Value(0.7)}; invoke(t225938, NM(183), SITE(142391), t225939, uint32_t(4)); }); });
(void)({ const Value t225940[] = {D9_92260, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4134, undefined, t225940, uint32_t(4)); });
return undefined;
}
// function 137591
Value w15888(const Call& c) { (void)c;     Value a2_92936 = c[0]; Value p_92937 = c[1]; 
return add(a2_92936, element(p_92937, 0.0));
}
// function 137596
Value w15891(const Call& c) { (void)c;     Value b_92943 = c[0]; Value n3_92944 = c[1]; 
return ({ Arr* t228414 = array(2); spread(t228414, ({ const Value t228415 = b_92943; ({ const Value t228416[] = {Value(function(w15892, "", 1, {}, 2))}; invoke(t228415, NM(16), SITE(144040), t228416, uint32_t(1)); }); })); t228414->push(n3_92944); Value{t228414}; });
}
// step 137921
Value w15932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93059 = c[0]; 
Value p_93060 = get(self, NM(221), SITE(144105));
if (!truthy(p_93060)) {
{
(void)({ const bool t228729 = true; set(self, NM(860), Value(t228729), SITE(144106)); t228729; });
return undefined;
}
}
(void)({ const Value t228730 = self; const Value t228732 = get(t228730, NM(122), SITE(144107)); const Value t228733 = add(t228732, dt_93059); set(t228730, NM(122), t228733, SITE(144108)); t228733; });
Value u_93061 = get(self, NM(122), SITE(144109)); Value n3_93062 = get(self, NM(115), SITE(144110)); Value s2_93063 = get(self, NM(77), SITE(144111));
(void)({ const double t228734 = 0.0; put(n3_93062, Value(13.0), Value(t228734)); t228734; });
if (equal(get(p_93060, NM(918), SITE(144112)), TX(735))) {
{
(void)({ const Value t228735 = p_93060; ({ const Value t228736[] = {self}; invoke(t228735, NM(181), SITE(144113), t228736, uint32_t(1)); }); });
(void)({ const Value t228737 = self; invoke(t228737, NM(494), SITE(144114), nullptr, uint32_t(0)); });
return ({ const Value t228738 = self; ({ const Value t228739[] = {Value(0.0)}; invoke(t228738, NM(397), SITE(144115), t228739, uint32_t(1)); }); });
}
}
if (equal(get(p_93060, NM(918), SITE(144116)), TX(1857))) {
{
(void)({ const Value t228743 = ({ const Value t228740[] = {get(self, NM(3413), SITE(144117)), Value(({ Value t228741 = get(p_93060, NM(504), SITE(144118)); (num(t228741) * G.D5_4202); })), ({ const Value t228742[] = {Value((num(u_93061) / num(get(p_93060, NM(217), SITE(144119)))))}; call(G.ease9_4208, undefined, t228742, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228740, uint32_t(3)); }); set(self, NM(644), t228743, SITE(144120)); t228743; });
(void)({ const Value t228744 = s2_93063; ({ const Value t228745[] = {get(self, NM(112), SITE(144121))}; invoke(t228744, NM(179), SITE(144122), t228745, uint32_t(1)); }); });
(void)({ const double t228746 = 0.0; put(s2_93063, Value(13.0), Value(t228746)); t228746; });
double l_93064 = (std::sin(({ Value t228748 = ({ const Value t228747[] = {Value((num(u_93061) / num(get(p_93060, NM(217), SITE(144123)))))}; call(G.clamp18_4206, undefined, t228747, uint32_t(1)); }); (num(t228748) * G.TAU62_4201); })) * 0.05);
(void)({ const Value t228749 = add(element(get(self, NM(112), SITE(144124)), 4.0), Value(Jmax(0.0, l_93064))); put(s2_93063, Value(4.0), t228749); t228749; });
(void)({ const Value t228750 = add(element(get(self, NM(112), SITE(144125)), 7.0), Value(Jmax(0.0, (-l_93064)))); put(s2_93063, Value(7.0), t228750); t228750; });
if (less(u_93061, get(p_93060, NM(217), SITE(144126)), 3)) {
(void)({ const Value t228751 = self; invoke(t228751, NM(494), SITE(144127), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93060, NM(918), SITE(144128)), TX(13723))) {
{
(void)({ const Value t228752 = G.DO_4246; const Value t228753 = element(t228752, get(p_93060, NM(115), SITE(144129))); ({ const Value t228754[] = {n3_93062, u_93061, get(p_93060, NM(217), SITE(144130))}; call(t228753, t228752, t228754, uint32_t(3)); }); });
(void)({ const Value t228755 = self; ({ const Value t228756[] = {n3_93062, get(p_93060, NM(115), SITE(144131))}; invoke(t228755, NM(499), SITE(144132), t228756, uint32_t(2)); }); });
(void)({ const Value t228757 = self; ({ const Value t228758[] = {Value((num(u_93061) / 0.3))}; invoke(t228757, NM(400), SITE(144133), t228758, uint32_t(1)); }); });
if (less(u_93061, get(p_93060, NM(217), SITE(144134)), 3)) {
(void)({ const Value t228759 = self; invoke(t228759, NM(494), SITE(144135), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93060, NM(918), SITE(144136)), TX(62))) {
{
double want_93065 = (less(get(p_93060, NM(114), SITE(144137)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93066 = ({ const Value t228762 = get(p_93060, NM(3414), SITE(144138)); truthy(t228762) ? t228762 : Value(({ const double t228761 = ((std::fabs(({ Value t228760 = get(self, NM(3413), SITE(144139)); (num(t228760) - (want_93065 * G.D5_4202)); })) > 1.0) ? 0.4 : 0.2); set(p_93060, NM(3414), Value(t228761), SITE(144140)); t228761; })); });
(void)({ const Value t228765 = (less(u_93061, turn5_93066, 0) ? ({ const Value t228763[] = {get(self, NM(3413), SITE(144141)), Value((want_93065 * G.D5_4202)), ({ const Value t228764[] = {Value((num(u_93061) / num(turn5_93066)))}; call(G.ease9_4208, undefined, t228764, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228763, uint32_t(3)); }) : Value((want_93065 * G.D5_4202))); set(self, NM(644), t228765, SITE(144142)); t228765; });
if (less(u_93061, Value((num(turn5_93066) * 0.5)), 0)) {
{
(void)({ const Value t228766 = self; ({ const Value t228767[] = {Value(0.0)}; invoke(t228766, NM(400), SITE(144143), t228767, uint32_t(1)); }); });
return undefined;
}
}
double dp_93067 = (truthy(get(p_93060, NM(336), SITE(144147))) ? ({ double t228770 = ({ double t228768 = (num(get(p_93060, NM(167), SITE(144144))) * num(dt_93059)); (t228768 / G.RUNLONG_4232); }); (t228770 * num(({ const Value t228769[] = {Value((0.25 + ((num(u_93061) - (num(turn5_93066) * 0.5)) * 1.6)))}; call(G.clamp18_4206, undefined, t228769, uint32_t(1)); }))); }) : ({ double t228771 = (num(get(p_93060, NM(167), SITE(144145))) * num(dt_93059)); (t228771 / num(get(p_93060, NM(171), SITE(144146)))); })); double go4_93068 = (truthy(get(p_93060, NM(336), SITE(144149))) ? (G.RUNLONG_4232 * dp_93067) : (num(get(p_93060, NM(171), SITE(144148))) * dp_93067));
(void)({ const Value t228772 = p_93060; const Value t228774 = get(t228772, NM(221), SITE(144150)); const Value t228775 = add(t228774, Value(dp_93067)); set(t228772, NM(221), t228775, SITE(144151)); t228775; });
(void)({ const Value t228776 = p_93060; const Value t228778 = get(t228776, NM(928), SITE(144152)); const Value t228779 = add(t228778, Value(go4_93068)); set(t228776, NM(928), t228779, SITE(144153)); t228779; });
(void)({ const Value t228780 = self; const Value t228782 = get(t228780, NM(7), SITE(144154)); const Value t228783 = add(t228782, Value((go4_93068 * num(get(p_93060, NM(114), SITE(144155)))))); set(t228780, NM(7), t228783, SITE(144156)); t228783; });
(void)({ Value t228784 = get(p_93060, NM(221), SITE(144157)); Value t228785 = get(p_93060, NM(474), SITE(144158)); f4707(t228784, t228785, get(p_93060, NM(336), SITE(144159)), n3_93062); });
(void)({ const Value t228786 = self; ({ const Value t228787[] = {n3_93062, TX(62)}; invoke(t228786, NM(499), SITE(144160), t228787, uint32_t(2)); }); });
(void)({ const Value t228788 = self; ({ const Value t228789[] = {Value(((num(u_93061) - (num(turn5_93066) * 0.5)) / 0.28))}; invoke(t228788, NM(400), SITE(144161), t228789, uint32_t(1)); }); });
if ((truthy(get(p_93060, NM(336), SITE(144167))) ? (({ Value t228790 = get(p_93060, NM(928), SITE(144162)); less(t228790, Value((num(get(p_93060, NM(58), SITE(144163))) - 0.35)), 3); }) && (Jmod((num(get(p_93060, NM(221), SITE(144164))) * 2.0), 1.0) < 0.24)) : ({ Value t228791 = get(p_93060, NM(221), SITE(144165)); less(t228791, Value((0.13 + (num(get(p_93060, NM(626), SITE(144166))) * 0.5))), 3); }))) {
{
double c2_93069 = ({ Value t228792 = get(p_93060, NM(221), SITE(144168)); (num(t228792) - std::floor(num(get(p_93060, NM(221), SITE(144169))))); });
(void)({ const Value t228795 = made(SHAPE(2186), {TX(4992), Value(0.42), ({ Value t228794 = get(self, NM(7), SITE(144170)); add(t228794, Value(({ Value t228793 = get(p_93060, NM(114), SITE(144171)); (num(t228793) * num(element(n3_93062, ((c2_93069 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228795, SITE(144172)); t228795; });
(void)({ const Value t228796 = get(self, NM(112), SITE(144173)); ({ const Value t228797[] = {s2_93063}; invoke(t228796, NM(179), SITE(144174), t228797, uint32_t(1)); }); });
(void)({ const Value t228798 = get(self, NM(7), SITE(144175)); set(self, NM(222), t228798, SITE(144176)); t228798; });
(void)({ const double t228799 = 0.0; set(self, NM(122), Value(t228799), SITE(144177)); t228799; });
}
}
return undefined;
}
}
if (equal(get(p_93060, NM(918), SITE(144178)), TX(4992))) {
{
(void)({ const Value t228800 = G.DO_4246; ({ const Value t228801[] = {n3_93062, Value(0.0)}; invoke(t228800, NM(632), SITE(144179), t228801, uint32_t(2)); }); });
(void)({ const Value t228802 = self; ({ const Value t228803[] = {n3_93062, TX(61)}; invoke(t228802, NM(499), SITE(144180), t228803, uint32_t(2)); }); });
(void)({ const Value t228806 = ({ const Value t228804[] = {get(self, NM(222), SITE(144181)), get(p_93060, NM(7), SITE(144182)), ({ const Value t228805[] = {Value((num(u_93061) / num(get(p_93060, NM(217), SITE(144183)))))}; call(G.ease9_4208, undefined, t228805, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228804, uint32_t(3)); }); set(self, NM(7), t228806, SITE(144184)); t228806; });
(void)({ const Value t228807 = self; ({ const Value t228808[] = {Value((num(u_93061) / num(get(p_93060, NM(217), SITE(144185)))))}; invoke(t228807, NM(400), SITE(144186), t228808, uint32_t(1)); }); });
(void)({ const Value t228809 = s2_93063; const Value t228810 = Value((({ Value t228813 = element(get(self, NM(112), SITE(144187)), 3.0); less(t228813, element(get(self, NM(112), SITE(144188)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228811 = element(t228809, t228810); const Value t228812 = add(t228811, Value((std::sin((num(({ const Value t228814[] = {Value((num(u_93061) / num(get(p_93060, NM(217), SITE(144189)))))}; call(G.clamp18_4206, undefined, t228814, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228809, t228810, t228812); t228812; });
if (less(u_93061, get(p_93060, NM(217), SITE(144190)), 3)) {
(void)({ const Value t228815 = self; invoke(t228815, NM(494), SITE(144191), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93060, NM(918), SITE(144192)), TX(13724))) {
{
(void)({ const Value t228816 = self; ({ const Value t228817[] = {p_93060, u_93061}; invoke(t228816, NM(290), SITE(144193), t228817, uint32_t(2)); }); });
if (less(u_93061, get(p_93060, NM(75), SITE(144194)), 3)) {
(void)({ const Value t228818 = self; invoke(t228818, NM(494), SITE(144195), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// reset 138447
Value w15956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228987 = self; invoke(t228987, NM(178), SITE(144354), nullptr, uint32_t(0)); });
(void)({ const double t228988 = 0.0; set(get(self, NM(129), SITE(144355)), NM(54), Value(t228988), SITE(144356)); t228988; });
(void)({ const Value t228997 = ({ const Value t228996 = ({ const Value t228995 = ({ const Value t228994 = ({ const Value t228993 = ({ const Value t228992 = ({ const Value t228991 = ({ const Value t228990 = ({ const Value t228989 = null; set(self, NM(698), t228989, SITE(144357)); t228989; }); set(self, NM(1659), t228990, SITE(144358)); t228990; }); set(self, NM(2095), t228991, SITE(144359)); t228991; }); set(self, NM(2857), t228992, SITE(144360)); t228992; }); set(self, NM(2071), t228993, SITE(144361)); t228993; }); set(self, NM(82), t228994, SITE(144362)); t228994; }); set(self, NM(2021), t228995, SITE(144363)); t228995; }); set(self, NM(1773), t228996, SITE(144364)); t228996; }); set(self, NM(1982), t228997, SITE(144365)); t228997; });
(void)({ const double t228998 = (-1.0); set(self, NM(3422), Value(t228998), SITE(144366)); t228998; });
(void)({ const double t229018 = ({ const double t229017 = ({ const double t229016 = ({ const double t229015 = ({ const double t229014 = ({ const double t229013 = ({ const double t229012 = ({ const double t229011 = ({ const double t229010 = ({ const double t229009 = ({ const double t229008 = ({ const double t229007 = ({ const double t229006 = ({ const double t229005 = ({ const double t229004 = ({ const double t229003 = ({ const double t229002 = ({ const double t229001 = ({ const double t229000 = ({ const double t228999 = 0.0; set(self, NM(479), Value(t228999), SITE(144367)); t228999; }); set(self, NM(3423), Value(t229000), SITE(144368)); t229000; }); set(self, NM(3424), Value(t229001), SITE(144369)); t229001; }); set(self, NM(3425), Value(t229002), SITE(144370)); t229002; }); set(self, NM(911), Value(t229003), SITE(144371)); t229003; }); set(self, NM(237), Value(t229004), SITE(144372)); t229004; }); set(self, NM(3426), Value(t229005), SITE(144373)); t229005; }); set(self, NM(1279), Value(t229006), SITE(144374)); t229006; }); set(self, NM(3427), Value(t229007), SITE(144375)); t229007; }); set(self, NM(3428), Value(t229008), SITE(144376)); t229008; }); set(self, NM(3429), Value(t229009), SITE(144377)); t229009; }); set(self, NM(3430), Value(t229010), SITE(144378)); t229010; }); set(self, NM(202), Value(t229011), SITE(144379)); t229011; }); set(self, NM(3431), Value(t229012), SITE(144380)); t229012; }); set(self, NM(1206), Value(t229013), SITE(144381)); t229013; }); set(self, NM(2241), Value(t229014), SITE(144382)); t229014; }); set(self, NM(3432), Value(t229015), SITE(144383)); t229015; }); set(self, NM(1318), Value(t229016), SITE(144384)); t229016; }); set(self, NM(3433), Value(t229017), SITE(144385)); t229017; }); set(self, NM(2196), Value(t229018), SITE(144386)); t229018; });
(void)({ const double t229020 = ({ const double t229019 = (-1.0); set(self, NM(1122), Value(t229019), SITE(144387)); t229019; }); set(self, NM(35), Value(t229020), SITE(144388)); t229020; });
(void)({ const double t229021 = 0.0; set(self, NM(945), Value(t229021), SITE(144389)); t229021; });
(void)({ const bool t229022 = false; set(self, NM(1408), Value(t229022), SITE(144390)); t229022; });
(void)({ const bool t229027 = ({ const bool t229026 = ({ const bool t229025 = ({ const bool t229024 = ({ const bool t229023 = false; set(self, NM(371), Value(t229023), SITE(144391)); t229023; }); set(self, NM(2008), Value(t229024), SITE(144392)); t229024; }); set(self, NM(2007), Value(t229025), SITE(144393)); t229025; }); set(self, NM(2340), Value(t229026), SITE(144394)); t229026; }); set(self, NM(350), Value(t229027), SITE(144395)); t229027; });
(void)({ const bool t229028 = true; set(self, NM(3434), Value(t229028), SITE(144396)); t229028; });
(void)({ const double t229029 = 99.0; set(self, NM(3435), Value(t229029), SITE(144397)); t229029; });
(void)({ const double t229034 = ({ const double t229033 = ({ const double t229032 = ({ const double t229031 = ({ const double t229030 = (-1.0); set(self, NM(3436), Value(t229030), SITE(144398)); t229030; }); set(self, NM(1811), Value(t229031), SITE(144399)); t229031; }); set(self, NM(3437), Value(t229032), SITE(144400)); t229032; }); set(self, NM(3438), Value(t229033), SITE(144401)); t229033; }); set(self, NM(3439), Value(t229034), SITE(144402)); t229034; });
Value p_93166 = get(self, NM(2408), SITE(144403));
(void)({ const double t229044 = ({ const double t229043 = ({ const double t229042 = ({ const double t229041 = ({ const double t229040 = ({ const double t229039 = ({ const double t229038 = ({ const double t229037 = ({ const double t229036 = ({ const double t229035 = 0.0; set(p_93166, NM(819), Value(t229035), SITE(144404)); t229035; }); set(p_93166, NM(2217), Value(t229036), SITE(144405)); t229036; }); set(p_93166, NM(3417), Value(t229037), SITE(144406)); t229037; }); set(p_93166, NM(3440), Value(t229038), SITE(144407)); t229038; }); set(p_93166, NM(1087), Value(t229039), SITE(144408)); t229039; }); set(p_93166, NM(645), Value(t229040), SITE(144409)); t229040; }); set(p_93166, NM(3441), Value(t229041), SITE(144410)); t229041; }); set(p_93166, NM(3416), Value(t229042), SITE(144411)); t229042; }); set(p_93166, NM(3442), Value(t229043), SITE(144412)); t229043; }); set(p_93166, NM(169), Value(t229044), SITE(144413)); t229044; });
(void)({ const bool t229045 = true; set(p_93166, NM(1102), Value(t229045), SITE(144414)); t229045; });
return undefined;
}
// playing 138474
Value w15958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93168 = get(self, NM(2095), SITE(144422));
return Value((!!truthy(get(self, NM(422), SITE(144423))) && (((less(lengthOf(get(self, NM(129), SITE(144424)), SITE(144425)), Value(0.0), 1) || !!truthy(get(self, NM(2857), SITE(144426)))) || (!!truthy(get(self, NM(1982), SITE(144427))) && less(get(get(self, NM(1982), SITE(144428)), NM(122), SITE(144429)), Value(3.0), 0))) || (!!truthy(w_93168) && less(get(w_93168, NM(1448), SITE(144430)), Value((-45.0)), 1)))));
}
// suit 138672
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229378 = object(2); copyInto(t229378, get(G.LOOKS3_4248, NM(1102), SITE(144738))); copyInto(t229378, ({ const Value t229379[] = {get(self, NM(110), SITE(144739)), ({ const Value t229384 = get(self, NM(1631), SITE(144740)); truthy(t229384) ? t229384 : ({ Value t229381; t229381 = ({ const Value t229383 = ({ const Value t229382[] = {get(self, NM(909), SITE(144741))}; call(G.worn_1268, undefined, t229382, uint32_t(1)); }); if (t229383.none()) goto L229380; get(t229383, NM(128), SITE(144742)); }); L229380: t229381; }); })}; call(G.dress_1334, undefined, t229379, uint32_t(2)); })); Value{t229378}; });
}
// function 139276
Value w16013(const Call& c) { (void)c;     Value h4_93574 = c[0]; 
return h4_93574;
}
// T4 139732
Value f16030(Value p_93805, Value ox_93787, Value k_93789, Value y_93788, Box* m3_93798) { 
Value X_93806 = add(ox_93787, Value((num(element(p_93805, 0.0)) * num(k_93789)))); double Y_93807 = (num(y_93788) - (num(element(p_93805, 1.0)) * num(k_93789)));
return listed({({ double t231297 = ({ double t231296 = (num(element(m3_93798->v, 0.0)) * num(X_93806)); (t231296 + (num(element(m3_93798->v, 2.0)) * Y_93807)); }); add(Value(t231297), element(m3_93798->v, 4.0)); }), ({ double t231299 = ({ double t231298 = (num(element(m3_93798->v, 1.0)) * num(X_93806)); (t231298 + (num(element(m3_93798->v, 3.0)) * Y_93807)); }); add(Value(t231299), element(m3_93798->v, 5.0)); })});
}
Value w16030(const Call& c) { (void)c; const Value ox_93787 = c.fn->held_()[0]; const Value k_93789 = c.fn->held_()[1]; const Value y_93788 = c.fn->held_()[2]; Box* m3_93798 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16030(c[0], ox_93787, k_93789, y_93788, m3_93798)); }
// thick 139795
double f16036(Value i_93848, Value n3_93842) { 
return (0.022 + ({ double t231367 = (0.05 * Jmin(1.0, (num(i_93848) / 3.0))); (t231367 * Jmin(1.0, ((((num(n3_93842) - 1.0) - num(i_93848)) / 1.5) + 0.4))); }));
}
// hand7 139881
Value f16048(double more7_93905, Value col_93906, Value k_93871, Value x_93868, Value at14_93895, Value f3_93872) { 
Value pen7_93907 = Value(function(w16049, "pen7", 1, {k_93871, Value(more7_93905), x_93868, col_93906, at14_93895}, 2));
if (equal(get(f3_93872, NM(56), SITE(146469)), TX(13725))) {
{
(void)({ const Value t231442[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93907, undefined, t231442, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231443[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93907, undefined, t231443, uint32_t(3)); });
if (less(k_93871, Value(20.0), 1)) {
{
for (Walk t231444(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231444.next();) { Value n3_93912 = t231444.now();
(void)({ const Value t231445[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93912) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93912)) * 0.012))), Value((num(n3_93912) * 0.036))})}; call(pen7_93907, undefined, t231445, uint32_t(3)); });
}
(void)({ const Value t231446[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93907, undefined, t231446, uint32_t(3)); });
}
} else {
(void)({ const Value t231447[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93907, undefined, t231447, uint32_t(3)); });
}
return undefined;
}
// function 141085
Value w16138(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94545 = c.fn->held_()[0]; const Value r_94547 = c.fn->held_()[1]; const Value t_94546 = c.fn->held_()[2]; const Value b_94548 = c.fn->held_()[3];  const Value t233075 = listOf(c[0]); Value x_94549 = element(t233075, 0.0); Value y_94550 = element(t233075, 1.0); Value q2_94551 = element(t233075, 2.0); 
return Value(({ double t233079 = ({ double t233078 = (num(({ const Value t233076[] = {x_94549, l_94545, r_94547}; call(G.clamp20_4297, undefined, t233076, uint32_t(3)); })) - num(x_94549)); Jhypot(t233078, (num(({ const Value t233077[] = {y_94550, t_94546, b_94548}; call(G.clamp20_4297, undefined, t233077, uint32_t(3)); })) - num(y_94550))); }); (t233079 < (num(q2_94551) * 0.94)); }));
}
// ease11 141208
Value w16155(const Call& c) { (void)c;     Value x_94635 = c[0]; 
return Value(({ double t233353 = (num(x_94635) * num(x_94635)); (t233353 * (3.0 - (2.0 * num(x_94635)))); }));
}
// at11 142525
Value w16304(const Call& c) { (void)c;     Value a2_95136 = c[0]; Value k_95137 = c[1]; 
if (less(k_95137, Value(0.0), 2)) {
return element(a2_95136, 0.0);
}
double n3_95138 = (num(lengthOf(a2_95136, SITE(149995))) - 1.0);
if (less(k_95137, Value(n3_95138), 3)) {
return element(a2_95136, n3_95138);
}
double i_95139 = double(i32(num(k_95137)) | i32(0.0));
return ({ Value t235104 = element(a2_95136, i_95139); add(t235104, Value(({ double t235103 = ({ Value t235102 = element(a2_95136, (i_95139 + 1.0)); (num(t235102) - num(element(a2_95136, i_95139))); }); (t235103 * (num(k_95137) - i_95139)); }))); });
}
// hush 143419
Value w16384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236217(({ Arr* t236218 = array(1); spread(t236218, get(self, NM(1358), SITE(151049))); Value{t236218}; })); t236217.next();) { Value v_95381 = t236217.now();
(void)({ const Value t236219 = self; ({ const Value t236220[] = {v_95381, Value(0.15)}; invoke(t236219, NM(913), SITE(151050), t236220, uint32_t(2)); }); });
}
(void)({ const Value t236221 = Value(array()); set(self, NM(445), t236221, SITE(151051)); t236221; });
if (truthy(get(self, NM(571), SITE(151052)))) {
{
(void)({ const Value t236222 = self; ({ const Value t236223[] = {get(self, NM(571), SITE(151053)), Value(0.0), Value(0.15), Value(true)}; invoke(t236222, NM(984), SITE(151054), t236223, uint32_t(4)); }); });
(void)({ const Value t236224 = null; set(self, NM(571), t236224, SITE(151055)); t236224; });
}
}
for (Keys t236225(get(self, NM(490), SITE(151056))); t236225.next();) { Value k_95382 = t236225.now();
if (truthy(get(element(get(self, NM(490), SITE(151057)), k_95382), NM(96), SITE(151058)))) {
{
(void)({ const Value t236226 = self; ({ const Value t236227[] = {get(element(get(self, NM(490), SITE(151059)), k_95382), NM(96), SITE(151060)), Value(0.0), Value(0.15), Value(true)}; invoke(t236226, NM(984), SITE(151061), t236227, uint32_t(4)); }); });
(void)({ const Value t236228 = null; set(element(get(self, NM(490), SITE(151062)), k_95382), NM(96), t236228, SITE(151063)); t236228; });
}
}
}
return undefined;
}
// function 143453
Value w16389(const Call& c) { (void)c;     Value r_95399 = c[0]; 
return (truthy(get(r_95399, NM(1215), SITE(151106))) ? ({ const Value t236277 = r_95399; invoke(t236277, NM(3630), SITE(151105), nullptr, uint32_t(0)); }) : null);
}
// function 143692
Value w16415(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95482 = c.fn->held_()[0];  Value b_95485 = c[0]; 
(void)({ const Value t236641 = b_95485; set(L3_95482, NM(96), t236641, SITE(151480)); t236641; });
(void)({ const bool t236642 = false; set(L3_95482, NM(923), Value(t236642), SITE(151481)); t236642; });
if (!truthy(b_95485)) {
(void)({ const Value t236643 = add(get(self, NM(122), SITE(151482)), Value(60.0)); set(L3_95482, NM(1559), t236643, SITE(151483)); t236643; });
}
return undefined;
}
// function 143773
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95551 = c[0]; 
return Value((({ Value t237064 = ({ const Value t237062[] = {e_95551, TX(38), TX(1906), TX(1922), TX(14014), TX(52), TX(1909)}; call(G.at12_4391, undefined, t237062, uint32_t(7)); }); (num(t237064) * num(({ Value t237063 = get(e_95551, NM(263), SITE(151692)); add(t237063, get(e_95551, NM(3664), SITE(151693))); }))); }) * 0.8));
}
// function 143925
Value w16612(const Call& c) { (void)c;     Value e_95693 = c[0]; 
return Value(((equal(get(e_95693, NM(419), SITE(152164)), TX(156)) || equal(get(e_95693, NM(419), SITE(152165)), TX(1784))) ? 1.0 : (equal(get(e_95693, NM(419), SITE(152163)), TX(1410)) ? 0.5 : (equal(get(e_95693, NM(419), SITE(152162)), TX(655)) ? 0.8 : (truthy(get(e_95693, NM(419), SITE(152161))) ? 0.3 : 0.0)))));
}
// airs 145808
Value w16973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96615 = c[0]; 
Box* r_96616 = box(Value(271.0));

Value out10_96621 = Value(function(w16978, "out10", 1, {self}, 2));
Value air_96622 = f16975(7.0, Value(function(w16979, "", 2, {Value(reinterpret_cast<uint64_t>(r_96616), 0)}, 2)), c2_96615); Value dry6_96623 = f16975(11.3, Value(function(w16980, "", 2, {c2_96615, Value(reinterpret_cast<uint64_t>(r_96616), 0)}, 2)), c2_96615);
Value hi_96624 = f16976(TX(13998), 260.0, c2_96615); Value lo_96625 = f16976(TX(13997), 1150.0, c2_96615); Value split4_96626 = ({ const Value t241893 = c2_96615; ({ const Value t241894[] = {Value(2.0)}; invoke(t241893, NM(3752), SITE(155363), t241894, uint32_t(1)); }); }); Value join2_96627 = ({ const Value t241895 = c2_96615; ({ const Value t241896[] = {Value(2.0)}; invoke(t241895, NM(3642), SITE(155364), t241896, uint32_t(1)); }); }); Value l_96628 = f16977(c2_96615); Value R3_96629 = f16977(c2_96615);
(void)({ const Value t241897 = air_96622; ({ const Value t241898[] = {hi_96624}; invoke(t241897, NM(3635), SITE(155365), t241898, uint32_t(1)); }); });
(void)({ const Value t241899 = hi_96624; ({ const Value t241900[] = {lo_96625}; invoke(t241899, NM(3635), SITE(155366), t241900, uint32_t(1)); }); });
(void)({ const Value t241901 = lo_96625; ({ const Value t241902[] = {split4_96626}; invoke(t241901, NM(3635), SITE(155367), t241902, uint32_t(1)); }); });
(void)({ const Value t241903 = split4_96626; ({ const Value t241904[] = {l_96628, Value(0.0)}; invoke(t241903, NM(3635), SITE(155368), t241904, uint32_t(2)); }); });
(void)({ const Value t241905 = split4_96626; ({ const Value t241906[] = {R3_96629, Value(1.0)}; invoke(t241905, NM(3635), SITE(155369), t241906, uint32_t(2)); }); });
(void)({ const Value t241907 = l_96628; ({ const Value t241908[] = {join2_96627, Value(0.0), Value(0.0)}; invoke(t241907, NM(3635), SITE(155370), t241908, uint32_t(3)); }); });
(void)({ const Value t241909 = R3_96629; ({ const Value t241910[] = {join2_96627, Value(0.0), Value(1.0)}; invoke(t241909, NM(3635), SITE(155371), t241910, uint32_t(3)); }); });
(void)({ const Value t241911 = join2_96627; ({ const Value t241912[] = {get(self, NM(2152), SITE(155372))}; invoke(t241911, NM(3635), SITE(155373), t241912, uint32_t(1)); }); });
Value deep4_96630 = f16976(TX(13998), 42.0, c2_96615); Value deeper_96631 = f16976(TX(13997), 150.0, c2_96615); Value low9_96632 = ({ const Value t241913[] = {f16977(c2_96615)}; call(out10_96621, undefined, t241913, uint32_t(1)); });
(void)({ const Value t241914 = air_96622; ({ const Value t241915[] = {deep4_96630}; invoke(t241914, NM(3635), SITE(155374), t241915, uint32_t(1)); }); });
(void)({ const Value t241916 = deep4_96630; ({ const Value t241917[] = {deeper_96631}; invoke(t241916, NM(3635), SITE(155375), t241917, uint32_t(1)); }); });
(void)({ const Value t241918 = deeper_96631; ({ const Value t241919[] = {low9_96632}; invoke(t241918, NM(3635), SITE(155376), t241919, uint32_t(1)); }); });
Value top2_96633 = f16976(TX(13998), 1900.0, c2_96615); Value soft9_96634 = f16976(TX(13997), 6200.0, c2_96615); Value g_96635 = ({ const Value t241920[] = {f16977(c2_96615)}; call(out10_96621, undefined, t241920, uint32_t(1)); });
(void)({ const Value t241921 = dry6_96623; ({ const Value t241922[] = {top2_96633}; invoke(t241921, NM(3635), SITE(155377), t241922, uint32_t(1)); }); });
(void)({ const Value t241923 = top2_96633; ({ const Value t241924[] = {soft9_96634}; invoke(t241923, NM(3635), SITE(155378), t241924, uint32_t(1)); }); });
(void)({ const Value t241925 = soft9_96634; ({ const Value t241926[] = {g_96635}; invoke(t241925, NM(3635), SITE(155379), t241926, uint32_t(1)); }); });
return made(SHAPE(2346), {c2_96615, hi_96624, lo_96625, l_96628, R3_96629, low9_96632, g_96635});
}
// function 146885
Value w17147(const Call& c) { (void)c;     Value v_97170 = c[0]; 
return Value(!equal(v_97170, ({ 0.0; undefined; })));
}
// lanes 147942
Value w17219(const Call& c) { (void)c;      
return Value(0.0);
}
// ahead2 149092
Value w17345(const Call& c) { (void)c;     Value a2_98379 = c[0]; Value b_98380 = c[1]; 
return (!truthy(a2_98379) ? b_98380 : ((!truthy(b_98380) || ({ Value t246779 = get(a2_98379, NM(217), SITE(159581)); less(t246779, get(b_98380, NM(217), SITE(159582)), 0); })) ? a2_98379 : b_98380));
}
// low 149945
Value w17430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98665 = c[0]; Value w_98666 = c[1]; Value y_98667 = c[2]; Value H6_98668 = c[3]; 
Value B12_98669 = get(get(global(NM(5), SITE(161055)), NM(6), SITE(161056)), NM(18), SITE(161057)); Value on13_98670 = ({ const Value t247971 = ({ const Value t247970 = get(f3_98665, NM(299), SITE(161058)); !truthy(t247970) ? t247970 : Value(equal(get(get(self, NM(179), SITE(161059)), NM(398), SITE(161060)), Value(1.0))); }); !truthy(t247971) ? t247971 : Value(less(get(G.HUD_63, NM(218), SITE(161061)), Value(2.0), 0)); }); double end_98671 = (truthy(get(f3_98665, NM(371), SITE(161064))) ? (num(get(f3_98665, NM(553), SITE(161062))) - 12.0) : (num(get(f3_98665, NM(183), SITE(161063))) - 22.0)); Value cab3_98672 = ({ const Value t247972 = B12_98669; ({ const Value t247973[] = {TX(4824)}; invoke(t247972, NM(2345), SITE(161065), t247973, uint32_t(1)); }); }); double h4_98673 = (truthy(get(self, NM(1701), SITE(161066))) ? 44.0 : 40.0); double top2_98674 = ((num(y_98667) - (truthy(({ const Value t247975 = self; ({ const Value t247976[] = {f3_98665}; invoke(t247975, NM(2316), SITE(161068), t247976, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247974 = get(f3_98665, NM(371), SITE(161067)); !truthy(t247974) ? t247974 : Value(!truthy(cab3_98672)); })) ? 33.0 : 15.0))) - h4_98673);
if (!truthy(get(f3_98665, NM(299), SITE(161069)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98675 = (num(w_98666) - num(get(f3_98665, NM(126), SITE(161070)))); Value l_98676 = (truthy(cab3_98672) ? ({ const Value t247980 = ({ Value t247978; t247978 = ({ const Value t247979 = get(f3_98665, NM(3827), SITE(161071)); if (t247979.none()) goto L247977; get(t247979, NM(12), SITE(161072)); }); L247977: t247978; }); !t247980.none() ? t247980 : get(f3_98665, NM(183), SITE(161073)); }) : get(f3_98665, NM(183), SITE(161074)));
const Value t247984 = listOf((truthy(({ const Value t247983 = cab3_98672; !truthy(t247983) ? t247983 : get(self, NM(1475), SITE(161077)); })) ? ({ const Value t247981 = get(self, NM(1475), SITE(161075)); ({ const Value t247982[] = {made(SHAPE(534), {w_98666, H6_98668})}; invoke(t247981, NM(2130), SITE(161076), t247982, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98677 = element(t247984, 0.0); Value b_98678 = element(t247984, 1.0); double left_98679 = (Jmin((num(a2_98677) - 12.0), end_98671) - num(l_98676)); double right_98680 = (e_98675 - ({ Value t247985 = (truthy(get(f3_98665, NM(371), SITE(161079))) ? get(f3_98665, NM(183), SITE(161078)) : Value((num(w_98666) * 0.66))); Jmax(num(t247985), num(add(b_98678, Value(12.0)))); })); bool R3_98681 = ((left_98679 < 76.0) || ((left_98679 < 130.0) && (right_98680 > (left_98679 * 1.25))));
Value side7_98682 = (truthy(get(f3_98665, NM(371), SITE(161081))) ? get(f3_98665, NM(183), SITE(161080)) : Value((num(w_98666) * 0.66))); Value from3_98683 = side7_98682; Value x_98684 = (truthy(cab3_98672) ? (R3_98681 ? Value(Jmax(num(side7_98682), num(add(b_98678, Value(12.0))))) : l_98676) : from3_98683); double W8_98685 = ((truthy(({ const Value t247986 = cab3_98672; !truthy(t247986) ? t247986 : Value(!R3_98681); })) ? Jmin((num(a2_98677) - 12.0), end_98671) : e_98675) - num(x_98684));
(void)({ const Value t247991 = (less(get(G.HUD_63, NM(218), SITE(161091)), Value(2.0), 1) ? (truthy(get(f3_98665, NM(371), SITE(161086))) ? ({ const Value t247987 = self; ({ const Value t247988[] = {get(f3_98665, NM(183), SITE(161082)), Value(e_98675), Value((num(H6_98668) - 12.0)), get(f3_98665, NM(553), SITE(161083))}; invoke(t247987, NM(48), SITE(161084), t247988, uint32_t(4)); }); }) : made(SHAPE(2240), {Value((num(w_98666) * 0.25)), Value((num(w_98666) * 0.5)), Value((num(H6_98668) - num(get(f3_98665, NM(967), SITE(161085)))))})) : ({ const Value t247989 = self; ({ const Value t247990[] = {get(f3_98665, NM(183), SITE(161087)), Value(e_98675), Value((num(H6_98668) - num(get(f3_98665, NM(967), SITE(161088))))), get(f3_98665, NM(553), SITE(161089))}; invoke(t247989, NM(48), SITE(161090), t247990, uint32_t(4)); }); })); set(self, NM(826), t247991, SITE(161092)); t247991; });
(void)({ Value t247992 = get(self, NM(826), SITE(161093)); f2(t247992, get(get(self, NM(77), SITE(161094)), NM(324), SITE(161095))); });
return (truthy(on13_98670) ? made(SHAPE(1927), {x_98684, Value(top2_98674), Value(W8_98685), Value(h4_98673)}) : null);
}
// crooked 150373
double f17482(Value v_98917) { Globals& G = *now_; 
return ({ double t248712 = (-G.SLANT_4541); Jmax(t248712, Jmin(G.SLANT_4541, num(v_98917))); });
}
// function 150420
Value w17488(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98925 = c.fn->held_()[0]; const Value done2_98927 = c.fn->held_()[1];   
(void)({ const bool t248738 = true; set(self, NM(479), Value(t248738), SITE(161919)); t248738; });
(void)({ const bool t248739 = true; set(el2_98925, NM(952), Value(t248739), SITE(161920)); t248739; });
(void)({ const Value t248740 = TX(2); set(el2_98925, NM(2351), t248740, SITE(161921)); t248740; });
(void)({ Value t248742; t248742 = ({ const Value t248743 = done2_98927; if (t248743.none()) goto L248741; call(t248743, undefined, nullptr, uint32_t(0)); }); L248741: t248742; });
return undefined;
}
// act 151563
Value w17563(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
(void)({ Value t249371 = get(x_99127, NM(181), SITE(162442)); ({ const double t249370 = (equal(k_99128, TX(14372)) ? 1.0 : 0.0); set(t249371, NM(1194), Value(t249370), SITE(162443)); t249370; }); });
return undefined;
}
// log 151689
Value w17599(const Call& c) { (void)c;     Value x_99161 = c[0]; Value k_99162 = c[1]; 
return glue({TX(14523), (equal(k_99162, TX(14513)) ? TX(14524) : TX(14525))});
}
// none 151764
Value w17624(const Call& c) { (void)c;     Value x_99184 = c[0]; 
(void)({ const double t249394 = 1.0; set(get(x_99184, NM(181), SITE(162493)), NM(422), Value(t249394), SITE(162494)); t249394; });
return TX(14621);
}
// log 151986
Value w17697(const Call& c) { Globals& G = *now_; (void)c;     Value x_99247 = c[0]; Value k_99248 = c[1]; 
return (equal(k_99248, TX(14870)) ? glue({TX(14882), G.FOOT2_4576, TX(14883)}) : TX(14884));
}
// with 151992
Value w17699(const Call& c) { (void)c;      
return made(SHAPE(2446), {TX(14886)});
}
// ask 152207
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value x_99301 = c[0]; 
return (truthy(({ const Value t249490[] = {x_99301}; call(G.know_4582, undefined, t249490, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15120), TX(15121)}), listed({TX(513), TX(15122), TX(15123)})})}) : null);
}
// whose 152819
Value w17869(const Call& c) { Globals& G = *now_; (void)c;     Value i_99458 = c[0]; Value f3_99459 = c[1]; 
return (truthy(({ const Value t249645 = listed({TX(2751), TX(2752)}); ({ const Value t249646[] = {get(element(G.FAULTS_4637, f3_99459), NM(1786), SITE(162833))}; invoke(t249645, NM(277), SITE(162834), t249646, uint32_t(1)); }); })) ? ({ const Value t249643[] = {i_99458}; call(G.engineOf_90, undefined, t249643, uint32_t(1)); }) : ({ const Value t249644[] = {i_99458}; call(G.bodyOf_89, undefined, t249644, uint32_t(1)); }));
}
// function 153427
Value w17989(const Call& c) { (void)c;     Value q2_99676 = c[0]; 
return Value(!equal(get(q2_99676, NM(135), SITE(163127)), TX(1285)));
}
// function 153597
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99727 = c[0]; 
return Value((less(get(get(c2_99727, NM(1696), SITE(163201)), NM(12), SITE(163202)), Value(40.0), 1) && equal(get(({ Value t250149 = G.CARS4_4615; element(t250149, get(c2_99727, NM(110), SITE(163203))); }), NM(56), SITE(163204)), TX(2525))));
}
// ok 153608
Value w18047(const Call& c) { (void)c;     Value s2_99742 = c[0]; 
return ({ const Value t250170 = get(s2_99742, NM(1391), SITE(163220)); ({ const Value t250171[] = {Value(function(w18048, "", 1, {s2_99742}, 2))}; invoke(t250170, NM(55), SITE(163221), t250171, uint32_t(1)); }); });
}
// advertise 153879
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99859 = c[0]; Value id_99860 = c[1]; 
(void)({ const Value t250509[] = {s2_99859}; call(G.free2_4792, undefined, t250509, uint32_t(1)); });
Value c2_99861 = ({ const Value t250510[] = {s2_99859, id_99860}; call(G.own7_4719, undefined, t250510, uint32_t(2)); });
(void)({ const Value t250511[] = {Value(!truthy(({ Value t250513; t250513 = ({ const Value t250514 = c2_99861; if (t250514.none()) goto L250512; get(t250514, NM(1929), SITE(163482)); }); L250512: t250513; }))), TX(15467)}; call(G.need2_4791, undefined, t250511, uint32_t(2)); });
(void)({ const Value t250515[] = {({ const Value t250520 = ({ const Value t250519 = ({ const Value t250516 = c2_99861; !truthy(t250516) ? t250516 : Value(!truthy(get(c2_99861, NM(1915), SITE(163483)))); }); !truthy(t250519) ? t250519 : Value(({ Value t250518 = get(c2_99861, NM(924), SITE(163484)); less(t250518, ({ const Value t250517[] = {s2_99859}; call(G.stamp2_4718, undefined, t250517, uint32_t(1)); }), 2); })); }); !truthy(t250520) ? t250520 : Value(!truthy(get(c2_99861, NM(1959), SITE(163485)))); }), TX(15473)}; call(G.need2_4791, undefined, t250515, uint32_t(2)); });
(void)({ const Value t250521[] = {Value(!truthy(get(c2_99861, NM(2087), SITE(163486)))), ({ const Value t250522[] = {c2_99861}; call(G.NOTYOURS_4840, undefined, t250522, uint32_t(1)); })}; call(G.need2_4791, undefined, t250521, uint32_t(2)); });
(void)({ const Value t250523[] = {s2_99859, Value(40.0)}; call(G.cash_4794, undefined, t250523, uint32_t(2)); });
(void)f4981(s2_99859, Value((-40.0)), TX(3247));
(void)({ const Value t250525 = add(({ const Value t250524[] = {s2_99859}; call(G.stamp2_4718, undefined, t250524, uint32_t(1)); }), Value(1.0)); set(c2_99861, NM(1959), t250525, SITE(163487)); t250525; });
return undefined;
}
// gear 154035
Value w18145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99917 = c[0]; Value k_99918 = c[1]; Value id_99919 = c[2]; 
(void)({ const Value t250764[] = {s2_99917}; call(G.free2_4792, undefined, t250764, uint32_t(1)); });
Value g_99920 = element(G.GEAR_4720, k_99918);
(void)({ const Value t250765[] = {s2_99917, get(g_99920, NM(477), SITE(163669))}; call(G.cash_4794, undefined, t250765, uint32_t(2)); });
if (equal(get(g_99920, NM(909), SITE(163670)), TX(2880))) {
{
(void)({ const Value t250766[] = {Value(!truthy(element(get(s2_99917, NM(35), SITE(163671)), k_99918))), TX(15506)}; call(G.need2_4791, undefined, t250766, uint32_t(2)); });
if (truthy(get(g_99920, NM(1958), SITE(163672)))) {
(void)({ const Value t250767[] = {s2_99917, get(g_99920, NM(1958), SITE(163673))}; call(G.evening_4793, undefined, t250767, uint32_t(2)); });
}
(void)({ const bool t250768 = true; put(get(s2_99917, NM(35), SITE(163674)), k_99918, Value(t250768)); t250768; });
}
} else {
{
Value c2_99921 = ({ const Value t250769[] = {s2_99917, id_99919}; call(G.own7_4719, undefined, t250769, uint32_t(2)); });
(void)({ const Value t250770[] = {({ const Value t250771 = c2_99921; !truthy(t250771) ? t250771 : Value(!truthy(element(get(c2_99921, NM(2048), SITE(163675)), k_99918))); }), TX(15507)}; call(G.need2_4791, undefined, t250770, uint32_t(2)); });
(void)({ const double t250772 = 1.0; put(get(c2_99921, NM(2048), SITE(163676)), k_99918, Value(t250772)); t250772; });
}
}
(void)f4981(s2_99917, Value((-num(get(g_99920, NM(477), SITE(163677))))), TX(15508));
if (equal(k_99918, TX(3030))) {
(void)({ const Value t250773[] = {s2_99917, TX(15509), TX(2786)}; call(G.note_4681, undefined, t250773, uint32_t(3)); });
}
return undefined;
}
// suits2 155603
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100205 = c[0]; Value q2_100206 = c[1]; 
return Value((truthy(get(c2_100205, NM(1952), SITE(164438))) ? 1000000.0 : (truthy(({ const Value t251711 = get(q2_100206, NM(2053), SITE(164436)); truthy(t251711) ? t251711 : get(q2_100206, NM(857), SITE(164437)); })) ? ({ double t251709 = ({ Value t251705 = get(c2_100205, NM(1840), SITE(164428)); Value t251706 = get(c2_100205, NM(1847), SITE(164429)); Value t251707 = get(c2_100205, NM(1919), SITE(164430)); Jmin(Jmin(Jmin(Jmin(num(t251705), num(t251706)), num(t251707)), (num(get(get(c2_100205, NM(1696), SITE(164431)), NM(12), SITE(164432))) * 2.0)), 85.0); }); (t251709 + (num(({ const Value t251708 = get(c2_100205, NM(1973), SITE(164433)); truthy(t251708) ? t251708 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251710[] = {c2_100205, get(q2_100206, NM(1337), SITE(164434)), get(q2_100206, NM(364), SITE(164435))}; call(G.expected_4712, undefined, t251710, uint32_t(3)); })) * 10.0)))));
}
// d 155745
Value f18307(Value v_100303, Value name_100304, Value note2_100305, Value e_100288) { Globals& G = *now_; 
return ({ const Value t252222[] = {glue({name_100304, TX(2680), ({ const Value t252223[] = {({ const Value t252224[] = {e_100288, v_100303}; call(G.clampDial_4831, undefined, t252224, uint32_t(2)); })}; call(G.sec5_4606, undefined, t252223, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252225[] = {e_100288, v_100303}; call(G.clampDial_4831, undefined, t252225, uint32_t(2)); })}), made(SHAPE(2514), {((std::fabs((num(({ const Value t252227[] = {e_100288, v_100303}; call(G.clampDial_4831, undefined, t252227, uint32_t(2)); })) - num(v_100303))) < 0.006) ? note2_100305 : glue({TX(15881), (less(v_100303, ({ const Value t252226[] = {e_100288, v_100303}; call(G.clampDial_4831, undefined, t252226, uint32_t(2)); }), 1) ? TX(15882) : TX(15883)), TX(2801)})), ({ const Value t252228[] = {e_100288, v_100303}; call(G.clampDial_4831, undefined, t252228, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252222, uint32_t(3)); });
}
// function 155791
Value w18348(const Call& c) { (void)c;     Value x_100382 = c[0]; 
return get(x_100382, NM(1877), SITE(165452));
}
// function 155798
Value w18354(const Call& c) { (void)c;     Value x_100390 = c[0]; 
return get(get(x_100390, NM(554), SITE(165470)), NM(525), SITE(165471));
}
// people 155859
Value w18400(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100469 = c[0]; 
return made(SHAPE(2544), {TX(3647), TX(3649), ({ Value t252992 = listed({TX(16102), TX(16103), TX(16104), TX(16105)}); element(t252992, ({ const Value t252991[] = {s2_100469}; call(G.tier_4774, undefined, t252991, uint32_t(1)); })); }), G.SCREENS_4864, ({ const Value t252995 = ({ const Value t252993 = global(NM(50), SITE(165778)); ({ const Value t252994[] = {G.RIVALS_4668}; invoke(t252993, NM(51), SITE(165779), t252994, uint32_t(1)); }); }); ({ const Value t252996[] = {Value(function(w18401, "", 1, {s2_100469}, 2))}; invoke(t252995, NM(16), SITE(165780), t252996, uint32_t(1)); }); })});
}
// lands 155985
Value w18447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4874, SITE(166018))) ? ({ const Value t253231 = G.LANDS6_4874; ({ const Value t253232[] = {Value(function(w18448, "", 1, {}, 2))}; invoke(t253231, NM(16), SITE(166017), t253232, uint32_t(1)); }); }) : listed({TX(35)}));
}
// function 156893
Value w18542(const Call& c) { (void)c;   const Value c2_100772 = c.fn->held_()[0];  Value p_100778 = c[0]; 
double f3_100779 = std::fabs(std::sin((num(get(c2_100772, NM(122), SITE(166833))) * 31.0)));
(void)({ const Value t253855 = p_100778; ({ const Value t253856[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100779) + 0.003)), TX(4039), Value(0.0)}; invoke(t253855, NM(216), SITE(166834), t253856, uint32_t(6)); }); });
(void)({ const Value t253857 = p_100778; ({ const Value t253858[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100779) + 0.003)), TX(4039), Value(0.0)}; invoke(t253857, NM(216), SITE(166835), t253858, uint32_t(6)); }); });
(void)({ const Value t253859 = p_100778; ({ const Value t253860[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16214), Value(0.0)}; invoke(t253859, NM(126), SITE(166836), t253860, uint32_t(6)); }); });
return undefined;
}
// function 157349
Value w18593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100943 = c.fn->held_()[0];  Value p2_100945 = c[0]; 
return ({ const Value t254333[] = {p2_100945, made(SHAPE(2570), {get(c2_100943, NM(122), SITE(167279)), get(get(c2_100943, NM(77), SITE(167280)), NM(2260), SITE(167281))})}; call(G.plant2_1549, undefined, t254333, uint32_t(2)); });
}
// HALF 157497
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4957);
}
// LIVE 157499
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4991;
}
// S17 157662
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value t_101052 = c[0]; Value a2_101053 = c[1]; Value b_101054 = c[2]; 
return ({ const Value t254490[] = {Value(({ double t254491 = (num(t_101052) - num(a2_101053)); (t254491 / (num(b_101054) - num(a2_101053))); }))}; call(G.ease15_4948, undefined, t254490, uint32_t(1)); });
}
// run8 157693
Value w18675(const Call& c) { (void)c;     Value G16_101061 = c[0]; 
return Value(({ double t254500 = (truthy(({ const Value t254495 = get(G16_101061, NM(2169), SITE(167434)); !truthy(t254495) ? t254495 : get(G16_101061, NM(555), SITE(167435)); })) ? (({ double t254494 = ({ Value t254493 = get(G16_101061, NM(128), SITE(167431)); (num(t254493) - num(get(G16_101061, NM(1916), SITE(167432)))); }); (t254494 + (num(get(G16_101061, NM(770), SITE(167433))) / 2.0)); }) + 0.1) : 0.0); double t254501 = ({ Value t254497 = ({ Value t254496 = get(get(G16_101061, NM(359), SITE(167436)), NM(7), SITE(167437)); add(t254496, Value((num(get(get(G16_101061, NM(359), SITE(167438)), NM(126), SITE(167439))) * 0.6))); }); (num(t254497) - num(get(G16_101061, NM(128), SITE(167440)))); }); Jmax(Jmax(Jmax(1.95, t254500), t254501), ({ double t254499 = ({ Value t254498 = get(G16_101061, NM(128), SITE(167441)); (num(t254498) - num(get(get(G16_101061, NM(533), SITE(167442)), NM(7), SITE(167443)))); }); (t254499 + (num(get(get(G16_101061, NM(533), SITE(167444)), NM(126), SITE(167445))) * 0.6)); })); }));
}
// cups 158101
Value w18692(const Call& c) { (void)c;     Value p_101127 = c[0]; Value V3_101128 = c[1]; Value P14_101129 = c[2]; Value s2_101130 = c[3]; 
Value n3_101131 = ({ const Value t254761 = get(s2_101130, NM(3157), SITE(167567)); !t254761.none() ? t254761 : Value(2.0); }); Value q2_101132 = ({ const Value t254762 = listed({listed({TX(3945), Value(0.68), Value(0.205)}), listed({TX(3942), Value(0.16), Value((-0.01))}), listed({TX(3940), Value(1.04), Value(0.735)}), listed({TX(3946), Value(0.76), Value(0.65)}), listed({TX(3941), Value(0.3), Value(0.5)})}); ({ const Value t254763[] = {Value(0.0), n3_101131}; invoke(t254762, NM(211), SITE(167568), t254763, uint32_t(2)); }); });
for (Walk t254764(q2_101132); t254764.next();) { const Value t254765 = listOf(t254764.now()); Value id_101133 = element(t254765, 0.0); Value a2_101134 = element(t254765, 1.0); Value b_101135 = element(t254765, 2.0);
{
Value t_101136 = element(get(P14_101129, NM(53), SITE(167569)), id_101133);
if (truthy(t_101136)) {
(void)({ const Value t254766 = p_101127; ({ const Value t254767[] = {({ const Value t254768 = V3_101128; ({ const Value t254769[] = {add(get(t_101136, NM(7), SITE(167570)), a2_101134)}; invoke(t254768, NM(83), SITE(167571), t254769, uint32_t(1)); }); }), Value(({ Value t254771 = get(V3_101128, NM(88), SITE(167572)); (num(t254771) - ({ Value t254770 = add(get(t_101136, NM(8), SITE(167573)), b_101135); (num(t254770) * num(get(V3_101128, NM(135), SITE(167574)))); })); })), Value(function(w18693, "", 1, {q2_101132, id_101133}, 2))}; invoke(t254766, NM(53), SITE(167575), t254767, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 158657
Value w18801(const Call& c) { (void)c;     Value q2_101429 = c[0]; 
return listed({q2_101429, TX(2630), Value(0.0), Value(0.2)});
}
// function 159290
Value w18912(const Call& c) { (void)c;     Value c2_101591 = c[0]; 
return Value(!truthy(get(c2_101591, NM(1952), SITE(168498))));
}
// outside4 159827
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value p_101669 = c[0]; Value w_101670 = c[1]; Value h4_101671 = c[2]; Value s2_101672 = c[3]; Value t_101673 = c[4]; 
Value d_101674 = ({ const Value t256244[] = {({ const Value t256245 = get(s2_101672, NM(102), SITE(168677)); !t256245.none() ? t256245 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256244, uint32_t(1)); }); Value wet7_101675 = ({ const Value t256246 = get(s2_101672, NM(488), SITE(168678)); truthy(t256246) ? t256246 : Value(0.0); }); Value up6_101677 = ({ const Value t256247[] = {({ const Value t256248[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101674}; call(G.mixc15_5023, undefined, t256248, uint32_t(3)); }), ({ const Value t256249 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256250[] = {Value(function(w18944, "", 1, {d_101674}, 2))}; invoke(t256249, NM(16), SITE(168679), t256250, uint32_t(1)); }); }), Value((truthy(wet7_101675) ? 0.7 : 0.0))}; call(G.mixc15_5023, undefined, t256247, uint32_t(3)); });
(void)({ const Value t256251 = p_101669; ({ const Value t256252[] = {Value(0.0), Value(0.0), w_101670, h4_101671, Value(function(w18945, "", 1, {w_101670, h4_101671, up6_101677, d_101674, wet7_101675, s2_101672, t_101673}, 2))}; invoke(t256251, NM(290), SITE(168680), t256252, uint32_t(5)); }); });
(void)({ const Value t256253 = p_101669; ({ const Value t256254[] = {Value(((num(w_101670) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101671, TX(4240), Value(0.0)}; invoke(t256253, NM(126), SITE(168681), t256254, uint32_t(6)); }); });
(void)({ const Value t256255 = p_101669; ({ const Value t256256[] = {listed({listed({Value(0.05), Value((num(h4_101671) * 0.92))}), listed({Value(0.2), Value((num(h4_101671) * 0.5))})}), TX(5404), Value(0.03)}; invoke(t256255, NM(183), SITE(168682), t256256, uint32_t(3)); }); });
(void)({ const Value t256257 = p_101669; ({ const Value t256258[] = {glue({TX(4058), h4_101671, TX(1622), Value((num(h4_101671) * 0.5)), TX(16495), Value((num(h4_101671) * 0.7)), TX(16496), h4_101671, TX(3696)}), TX(16497), Value(0.0)}; invoke(t256257, NM(217), SITE(168683), t256258, uint32_t(3)); }); });
return undefined;
}
// function 159917
Value w18962(const Call& c) { (void)c;     Value c2_101731 = c[0]; 
return ({ const Value t256386 = c2_101731; ({ const Value t256387[] = {TX(4187), Value(function(w18963, "", 1, {c2_101731}, 2))}; invoke(t256386, NM(2212), SITE(168768), t256387, uint32_t(2)); }); });
}
// at 160132
Value w18999(const Call& c) { (void)c;   const Value g_101814 = c.fn->held_()[0]; const Value h4_101815 = c.fn->held_()[1]; const Value t1_101818 = c.fn->held_()[2];  Value t_101819 = c[0]; 
Value m3_101820 = ({ const Value t256632 = g_101814; ({ const Value t256633[] = {t_101819}; invoke(t256632, NM(53), SITE(168989), t256633, uint32_t(1)); }); });
return made(SHAPE(2599), {({ const Value t256634 = h4_101815; ({ const Value t256635[] = {t_101819}; invoke(t256634, NM(53), SITE(168990), t256635, uint32_t(1)); }); }), listed({m3_101820}), (truthy(({ const bool t256636 = less(t_101819, t1_101818, 3); !t256636 ? Value(t256636) : m3_101820; })) ? listed({Value(function(w19000, "", 1, {m3_101820}, 2))}) : Value(array()))});
}
// function 160233
Value w19034(const Call& c) { (void)c;     Value c2_101904 = c[0]; 
return Value((less(get(c2_101904, NM(102), SITE(169176)), Value(1.0), 3) && less(get(c2_101904, NM(102), SITE(169177)), Value(4.0), 0)));
}
// function 160236
Value w19037(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 160254
Value w19049(const Call& c) { (void)c;      
return undefined;
}
// function 160547
Value w19079(const Call& c) { (void)c;     Value c2_102000 = c[0]; 
const Value t257235 = c2_102000; needObject(t257235); Value P14_102001 = get(t257235, NM(633), SITE(169350)); Value V3_102002 = get(t257235, NM(2206), SITE(169351)); Value t_102003 = get(t257235, NM(122), SITE(169352)); double u_102004 = Jmod((num(t_102003) * 0.5), 7.0);
if (!equal(get(get(get(c2_102000, NM(360), SITE(169353)), NM(554), SITE(169354)), NM(1929), SITE(169355)), TX(1285))) {
return undefined;
}
Value a2_102005 = add(add(get(P14_102001, NM(128), SITE(169356)), Value(1.2)), Value(((u_102004 < 2.0) ? 0.0 : ((u_102004 < 3.0) ? ((u_102004 - 2.0) * 0.5) : ((u_102004 < 5.5) ? 0.5 : (0.5 - (((u_102004 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257236 = get(c2_102000, NM(221), SITE(169357)); ({ const Value t257237[] = {({ const Value t257238 = c2_102000; ({ const Value t257239[] = {a2_102005}; invoke(t257238, NM(83), SITE(169358), t257239, uint32_t(1)); }); }), Value(({ Value t257240 = get(V3_102002, NM(88), SITE(169359)); (num(t257240) - (0.84 * num(get(V3_102002, NM(135), SITE(169360))))); })), Value(function(w19080, "", 1, {Value(u_102004)}, 2))}; invoke(t257236, NM(53), SITE(169361), t257237, uint32_t(3)); }); });
return undefined;
}
// function 160551
Value w19080(const Call& c) { Globals& G = *now_; (void)c;   const double u_102004 = num(c.fn->held_()[0]);  Value p_102006 = c[0]; 
(void)({ const Value t257241 = p_102006; ({ const Value t257242[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16601), G.INK13_5087, Value(0.004)}; invoke(t257241, NM(216), SITE(169362), t257242, uint32_t(7)); }); });
(void)({ const Value t257243 = p_102006; ({ const Value t257244[] = {Value(0.035), Value(0.045), Value(0.014), TX(16602), G.INK13_5087, Value(0.003)}; invoke(t257243, NM(112), SITE(169363), t257244, uint32_t(6)); }); });
(void)({ const Value t257245 = p_102006; ({ const Value t257246[] = {TX(16603), Value(0.0), TX(16604), Value(0.006)}; invoke(t257245, NM(217), SITE(169364), t257246, uint32_t(4)); }); });
(void)({ const Value t257247 = p_102006; ({ const Value t257248[] = {Value(0.05), Value(0.03), Value(0.004), TX(16605), Value(0.0)}; invoke(t257247, NM(112), SITE(169365), t257248, uint32_t(5)); }); });
if (truthy(({ const Value t257249[] = {Value(u_102004), Value(3.0), Value(5.5)}; call(G.on6_5089, undefined, t257249, uint32_t(3)); }))) {
(void)({ const Value t257250 = p_102006; ({ const Value t257251[] = {Value(0.05), Value(0.03), Value(function(w19081, "", 1, {}, 2))}; invoke(t257250, NM(431), SITE(169366), t257251, uint32_t(3)); }); });
}
return undefined;
}
// hazy 160755
Value w19109(const Call& c) { Globals& G = *now_; (void)c;     Value x_102117 = c[0]; Value V3_102118 = c[1]; Value G16_102119 = c[2]; Value i_102120 = c[3]; Value t_102121 = c[4]; Value n3_102122 = c[5]; Value t257555 = c[6]; if (t257555.undef()) t257555 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102123 = t257555; Value t257556 = c[7]; if (t257556.undef()) t257556 = Value(0.4); Value a2_102124 = t257556; 
Value E2_102125 = ({ Value t257558; t257558 = ({ const Value t257559 = get(element(G.ART_1315, i_102120), NM(1049), SITE(169541)); if (t257559.none()) goto L257557; element(t257559, 0.0); }); L257557: t257558; }); Value k_102126 = get(V3_102118, NM(135), SITE(169542)); Value X_102127 = (truthy(E2_102125) ? get(E2_102125, NM(7), SITE(169543)) : get(G16_102119, NM(534), SITE(169544))); Value Y_102128 = (truthy(E2_102125) ? get(E2_102125, NM(8), SITE(169545)) : Value(0.3));
{ double q2_102129 = 0.0;
for (; less(Value(q2_102129), n3_102122, 0); (q2_102129 = (q2_102129 + 1.0))) {
{
Value f3_102130 = f58(t_102121, 0.5, q2_102129, n3_102122, undefined);
(void)({ double t257565 = ({ Value t257563 = ({ const Value t257561 = V3_102118; ({ const Value t257562[] = {X_102127}; invoke(t257561, NM(83), SITE(169546), t257562, uint32_t(1)); }); }); (num(t257563) - ((0.12 + (num(f3_102130) * 1.1)) * num(k_102126))); }); double t257566 = ({ Value t257564 = get(V3_102118, NM(8), SITE(169547)); (num(t257564) - (num(add(Y_102128, Value((num(f3_102130) * 0.5)))) * num(k_102126))); }); double t257567 = ((0.06 + (num(f3_102130) * 0.32)) * num(k_102126)); double t257568 = (num(a2_102124) * (1.0 - num(f3_102130))); f66(x_102117, Value(t257565), Value(t257566), t257567, col_102123, Value(t257568), Value(q2_102129)); });
}
} }
return undefined;
}
// low7 160877
Value w19143(const Call& c) { (void)c;     Value d_102187 = c[0]; 
return (equal(get(d_102187, NM(135), SITE(169617)), TX(1285)) ? made(SHAPE(2612), {Value((-0.05)), Value(true)}) : (equal(get(d_102187, NM(135), SITE(169616)), TX(2585)) ? made(SHAPE(2612), {Value((-0.025)), Value(true)}) : (equal(get(d_102187, NM(135), SITE(169615)), TX(4394)) ? made(SHAPE(2613), {Value(0.035)}) : Value(object()))));
}
// onseat 160958
Value w19155(const Call& c) { (void)c;     Value p_102216 = c[0]; Value x_102217 = c[1]; Value y_102218 = c[2]; Value bottle2_102219 = c[3]; 
(void)({ const Value t257727 = p_102216; ({ const Value t257728[] = {Value((num(x_102217) - 0.9)), Value((num(y_102218) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257727, NM(126), SITE(169648), t257728, uint32_t(6)); }); });
(void)({ const Value t257729 = p_102216; ({ const Value t257730[] = {x_102217, y_102218, Value(function(w19156, "", 1, {bottle2_102219}, 2))}; invoke(t257729, NM(431), SITE(169649), t257730, uint32_t(3)); }); });
return undefined;
}
// function 161376
Value w19175(const Call& c) { (void)c;   const Value c2_102273 = c.fn->held_()[0];  Value n3_102274 = c[0]; 
return ({ const Value t257836[] = {({ const Value t257837 = c2_102273; ({ const Value t257838[] = {n3_102274, add(n3_102274, Value(2.0))}; invoke(t257837, NM(211), SITE(169699), t257838, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(169698)), undefined, t257836, uint32_t(2)); });
}
// function 163473
Value w19428(const Call& c) { (void)c;     Value l_102961 = c[0]; 
return element(l_102961, 2.0);
}
// function 163638
Value w19458(const Call& c) { (void)c;   const Value V3_103013 = c.fn->held_()[0];  Value q2_103021 = c[0]; 
return Value(((less(({ Value t260001 = get(q2_103021, NM(7), SITE(171645)); add(t260001, get(q2_103021, NM(4), SITE(171646))); }), Value(0.0), 1) && ({ Value t260002 = get(q2_103021, NM(7), SITE(171647)); less(t260002, get(V3_103013, NM(4), SITE(171648)), 0); })) && less(({ Value t260003 = get(q2_103021, NM(8), SITE(171649)); add(t260003, get(q2_103021, NM(182), SITE(171650))); }), Value(0.0), 1)));
}
// low9 163778
Value f19482(Value f3_103119, Value p_103101, Value X_103102, Value V3_103081, bool marta_103094, Value k_103083) { 
return ({ const Value t260503 = p_103101; ({ const Value t260504[] = {({ const Value t260505[] = {Value(0.0)}; call(X_103102, undefined, t260505, uint32_t(1)); }), Value(({ Value t260506 = get(V3_103081, NM(8), SITE(172126)); (num(t260506) - ((marta_103094 ? 0.13 : 0.2) * num(k_103083))); })), f3_103119}; invoke(t260503, NM(53), SITE(172127), t260504, uint32_t(3)); }); });
}
// function 163818
Value w19488(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103099 = num(c.fn->held_()[0]); const Value G16_103091 = c.fn->held_()[1];  Value p3_103142 = c[0]; 
(void)({ const Value t260511 = p3_103142; ({ const Value t260512[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260511, NM(315), SITE(172131), t260512, uint32_t(3)); }); });
(void)({ const Value t260513[] = {p3_103142, add(Value(up6_103099), get(G16_103091, NM(528), SITE(172132)))}; call(G.boxstand_1507, undefined, t260513, uint32_t(2)); });
return undefined;
}
// function 163823
Value w19490(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103099 = num(c.fn->held_()[0]); const Value G16_103091 = c.fn->held_()[1];  Value p3_103145 = c[0]; 
(void)({ const Value t260517 = p3_103145; ({ const Value t260518[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260517, NM(315), SITE(172135), t260518, uint32_t(3)); }); });
(void)({ const Value t260519[] = {p3_103145, add(Value(up6_103099), get(G16_103091, NM(528), SITE(172136)))}; call(G.stand2_1509, undefined, t260519, uint32_t(2)); });
return undefined;
}
// function 164048
Value w19535(const Call& c) { (void)c;   const Value app_103266 = c.fn->held_()[0];   
return ({ Value t260809; t260809 = ({ const Value t260810 = app_103266; const Value t260811 = get(t260810, NM(2103), SITE(172436)); if (t260811.none()) goto L260808; call(t260811, t260810, nullptr, uint32_t(0)); }); L260808: t260809; });
}
// pipe5 164222
Value w19574(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103366 = c[0]; 
return ({ const Value t261113 = ({ Value t261110; t261110 = ({ const Value t261112 = get(({ Value t261111 = G.ART_1315; element(t261111, get(G16_103366, NM(110), SITE(172745))); }), NM(1049), SITE(172746)); if (t261112.none()) goto L261109; element(t261112, 0.0); }); L261109: t261110; }); truthy(t261113) ? t261113 : made(SHAPE(79), {add(get(G16_103366, NM(534), SITE(172747)), Value(0.1)), Value(0.3)}); });
}
// cam 165029
Value w19705(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// curve4 165714
Value w19790(const Call& c) { (void)c;     Value f3_104113 = c[0]; 
return ({ const Value t262863 = global(NM(154), SITE(173863)); ({ const Value t262864[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19791, "", 2, {f3_104113}, 2))}; invoke(t262863, NM(100), SITE(173864), t262864, uint32_t(2)); }); });
}
// function 165965
Value w19821(const Call& c) { (void)c;   const Value t_104176 = c.fn->held_()[0];  const Value t263222 = listOf(c[0]); Value a2_104177 = element(t263222, 0.0); Value d_104178 = element(t263222, 1.0); 
return Value((less(t_104176, a2_104177, 3) && less(t_104176, add(a2_104177, d_104178), 0)));
}
// veil 166217
Value w19837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104303 = c[0]; Value V3_104304 = c[1]; 
double a2_104305 = (1.0 - std::fabs(((num(m3_104303) * 2.0) - 1.0)));
(void)({ Value t263597 = get(self, NM(7), SITE(174604)); ({ const Value t263596 = glue({TX(17076), ({ const Value t263594 = Value(a2_104305); ({ const Value t263595[] = {Value(3.0)}; invoke(t263594, NM(174), SITE(174603), t263595, uint32_t(1)); }); }), TX(21)}); set(t263597, NM(25), t263596, SITE(174605)); t263596; }); });
(void)({ const Value t263598 = get(self, NM(7), SITE(174606)); ({ const Value t263599[] = {get(V3_104304, NM(7), SITE(174607)), get(V3_104304, NM(8), SITE(174608)), get(V3_104304, NM(4), SITE(174609)), get(V3_104304, NM(182), SITE(174610))}; invoke(t263598, NM(44), SITE(174611), t263599, uint32_t(4)); }); });
return undefined;
}
// frame 166749
Value w19922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104668 = c[0]; 
if (truthy(({ const Value t264340 = ({ const Value t264339 = ({ const bool t264334 = !truthy(get(get(self, NM(82), SITE(175134)), NM(1856), SITE(175135))); t264334 ? Value(t264334) : get(global(NM(5), SITE(175136)), NM(952), SITE(175137)); }); truthy(t264339) ? t264339 : ({ Value t264336; t264336 = ({ const Value t264337 = get(self, NM(3526), SITE(175138)); const Value t264338 = get(t264337, NM(2855), SITE(175139)); if (t264338.none()) goto L264335; call(t264338, t264337, nullptr, uint32_t(0)); }); L264335: t264336; }); }); truthy(t264340) ? t264340 : Value(!truthy(get(self, NM(217), SITE(175140)))); }))) {
return undefined;
}
Value w_104669 = get(get(self, NM(128), SITE(175141)), NM(3515), SITE(175142));
if (!truthy(w_104669)) {
return undefined;
}
if ((!equal(w_104669, get(self, NM(4), SITE(175143))) || ({ Value t264341 = get(self, NM(2591), SITE(175144)); !equal(t264341, global(NM(1112), SITE(175145))); }))) {
{
(void)({ const Value t264342 = w_104669; set(self, NM(4), t264342, SITE(175146)); t264342; });
(void)({ const Value t264343 = global(NM(1112), SITE(175147)); set(self, NM(2591), t264343, SITE(175148)); t264343; });
(void)({ const Value t264344 = null; set(self, NM(88), t264344, SITE(175149)); t264344; });
(void)({ const bool t264345 = true; set(self, NM(1273), Value(t264345), SITE(175150)); t264345; });
}
}
if (truthy(({ const Value t264346 = get(self, NM(923), SITE(175151)); !truthy(t264346) ? t264346 : get(self, NM(523), SITE(175152)); }))) {
(void)({ const Value t264347 = self; invoke(t264347, NM(1638), SITE(175153), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(923), SITE(175154)))) {
{
if (truthy(get(self, NM(1273), SITE(175155)))) {
{
(void)({ const bool t264348 = false; set(self, NM(1273), Value(t264348), SITE(175156)); t264348; });
(void)({ const Value t264349 = self; invoke(t264349, NM(307), SITE(175157), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(175158)), Value(0.0), 1)) {
{
(void)({ const Value t264350 = self; const Value t264352 = get(t264350, NM(47), SITE(175159)); const double t264353 = (num(t264352) - num(dt_104668)); set(t264350, NM(47), Value(t264353), SITE(175160)); t264353; });
(void)({ Value t264355; t264355 = ({ const Value t264356 = get(get(self, NM(3526), SITE(175161)), NM(902), SITE(175162)); if (t264356.none()) goto L264354; ({ const Value t264357[] = {Value(array())}; invoke(t264356, NM(2410), SITE(175163), t264357, uint32_t(1)); }); }); L264354: t264355; });
}
}
return undefined;
}
}
Value wait_104670 = ({ const Value t264359 = add(({ const Value t264358 = get(self, NM(856), SITE(175164)); truthy(t264358) ? t264358 : Value(0.0); }), dt_104668); set(self, NM(856), t264359, SITE(175165)); t264359; });
if (less(wait_104670, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264360 = 0.0; set(self, NM(856), Value(t264360), SITE(175166)); t264360; });
Value snd_104671 = get(get(self, NM(3526), SITE(175167)), NM(902), SITE(175168));
(void)({ Value t264362; t264362 = ({ const Value t264363 = snd_104671; if (t264363.none()) goto L264361; ({ const Value t264364[] = {TX(4086), get(self, NM(1896), SITE(175169))}; invoke(t264363, NM(371), SITE(175170), t264364, uint32_t(2)); }); }); L264361: t264362; });
(void)({ const Value t264365 = self; const Value t264367 = get(t264365, NM(122), SITE(175171)); const Value t264368 = add(t264367, Value(Jmin(num(wait_104670), 0.1))); set(t264365, NM(122), t264368, SITE(175172)); t264368; });
(void)({ const bool t264369 = true; set(self, NM(1273), Value(t264369), SITE(175173)); t264369; });
(void)({ const double t264370 = 2.0; set(self, NM(47), Value(t264370), SITE(175174)); t264370; });
while ((({ Value t264371 = get(self, NM(3622), SITE(175175)); less(t264371, lengthOf(get(get(self, NM(633), SITE(175176)), NM(2116), SITE(175177)), SITE(175178)), 0); }) && ({ Value t264374 = element(({ Value t264372 = get(get(self, NM(633), SITE(175179)), NM(2116), SITE(175180)); element(t264372, get(self, NM(3622), SITE(175181))); }), 0.0); less(t264374, ({ Value t264373 = get(self, NM(122), SITE(175182)); add(t264373, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t264380 = listOf(({ Value t264379 = get(get(self, NM(633), SITE(175183)), NM(2116), SITE(175184)); element(t264379, ({ const Value t264375 = self; const double t264377 = num(get(t264375, NM(3622), SITE(175185))); const double t264378 = (t264377 + 1.0); set(t264375, NM(3622), Value(t264378), SITE(175186)); t264377; })); })); Value at14_104672 = element(t264380, 0.0); Value k_104673 = element(t264380, 1.0); Value dB_104674 = element(t264380, 2.0); Value side7_104675 = element(t264380, 3.0); Value t264381 = element(t264380, 4.0); if (t264381.undef()) t264381 = Value(0.0); Value behind6_104676 = t264381; Value till2_104677 = element(t264380, 5.0);
if (truthy(snd_104671)) {
{
(void)({ const Value t264382 = (truthy(behind6_104676) ? TX(2848) : TX(4086)); set(snd_104671, NM(419), t264382, SITE(175187)); t264382; });
(void)({ const Value t264383 = snd_104671; ({ const Value t264384[] = {k_104673, dB_104674, side7_104675, Value(function(w19923, "", 0, {at14_104672, self}, 2)), (truthy(till2_104677) ? Value(function(w19924, "", 0, {till2_104677, self}, 2)) : null), made(SHAPE(2710), {behind6_104676})}; invoke(t264383, NM(890), SITE(175188), t264384, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264386; t264386 = ({ const Value t264387 = snd_104671; if (t264387.none()) goto L264385; ({ const Value t264388[] = {Value(array())}; invoke(t264387, NM(2410), SITE(175189), t264388, uint32_t(1)); }); }); L264385: t264386; });
(void)({ const Value t264389 = self; invoke(t264389, NM(2278), SITE(175190), nullptr, uint32_t(0)); });
(void)({ const Value t264390 = self; invoke(t264390, NM(307), SITE(175191), nullptr, uint32_t(0)); });
return undefined;
}
// function 166877
Value w19935(const Call& c) { (void)c;   const Value d_104723 = c.fn->held_()[0];  const Value t264517 = listOf(c[0]); Value k_104725 = element(t264517, 0.0); Value v_104726 = element(t264517, 1.0); 
return glue({({ const Value t264518 = d_104723; ({ const Value t264519[] = {k_104725}; invoke(t264518, NM(230), SITE(175300), t264519, uint32_t(1)); }); }), TX(197), (less(v_104726, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264520 = d_104723; ({ const Value t264521[] = {Value(std::fabs(num(v_104726)))}; invoke(t264520, NM(885), SITE(175301), t264521, uint32_t(1)); }); })});
}
// back 167868
Value w20066(const Call& c) { Globals& G = *now_; (void)c;     Value p_105298 = c[0]; 
for (Walk t265946(listed({Value(1.35), Value(3.05)})); t265946.next();) { Value a2_105299 = t265946.now();
(void)({ const Value t265947 = p_105298; ({ const Value t265948[] = {a2_105299, Value(0.0), Value(0.09), Value(1.7), TX(3835)}; invoke(t265947, NM(126), SITE(176102), t265948, uint32_t(5)); }); });
}
(void)({ const Value t265949 = p_105298; ({ const Value t265950[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3732), G.INK20_5413, Value(0.02)}; invoke(t265949, NM(126), SITE(176103), t265950, uint32_t(7)); }); });
(void)({ const Value t265951 = p_105298; ({ const Value t265952[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17360), G.INK20_5413, Value(0.01)}; invoke(t265951, NM(126), SITE(176104), t265952, uint32_t(7)); }); });
for (Walk t265953(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4228), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17361), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17362), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265953.next();) { const Value t265954 = listOf(t265953.now()); Value a2_105300 = element(t265954, 0.0); Value y_105301 = element(t265954, 1.0); Value w_105302 = element(t265954, 2.0); Value h4_105303 = element(t265954, 3.0); Value c2_105304 = element(t265954, 4.0); Value r_105305 = element(t265954, 5.0);
(void)({ const Value t265955 = p_105298; ({ const Value t265956[] = {a2_105300, y_105301, Value(function(w20067, "", 1, {w_105302, h4_105303, c2_105304}, 2)), r_105305}; invoke(t265955, NM(431), SITE(176105), t265956, uint32_t(4)); }); });
}
return undefined;
}
// function 167920
Value w20078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105323 = c[0]; 
(void)({ const Value t266014 = p2_105323; ({ const Value t266015[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17366), G.INK20_5413, Value(0.01)}; invoke(t266014, NM(126), SITE(176129), t266015, uint32_t(7)); }); });
{ Box* i_105324 = box(Value(0.0));
for (bool t266016 = false;; t266016 = true) { if (t266016) { i_105324 = box(i_105324->v); (i_105324->v = Value((num(i_105324->v) + 1.0)));
 } if (!less(i_105324->v, Value(11.0), 0)) break;
(void)({ const Value t266017 = p2_105323; ({ const Value t266018[] = {Value((0.09 + (num(i_105324->v) * 0.13))), Value(0.16), Value(function(w20079, "", 1, {Value(reinterpret_cast<uint64_t>(i_105324), 0)}, 2)), Value(0.0)}; invoke(t266017, NM(431), SITE(176130), t266018, uint32_t(4)); }); });
} }
return undefined;
}
// function 167997
Value w20094(const Call& c) { (void)c;     Value p2_105361 = c[0]; 
{ double i_105362 = 0.0;
for (; (i_105362 < 4.0); (i_105362 = (i_105362 + 1.0))) {
(void)({ const Value t266084 = p2_105361; ({ const Value t266085[] = {Value(0.0), Value(0.0), Value(function(w20095, "", 1, {}, 2)), Value((0.5 - (i_105362 * 0.28)))}; invoke(t266084, NM(431), SITE(176160), t266085, uint32_t(4)); }); });
} }
return undefined;
}
// lend 168178
Value w20122(const Call& c) { (void)c;     Value q2_105442 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4377), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3937), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4416), Value((-8.0)), Value(0.3)})}), Value(function(w20123, "live", 2, {q2_105442}, 2))});
}
// X 168826
Value w20234(const Call& c) { (void)c;   const Value P14_105723 = c.fn->held_()[0]; const Value cx_105720 = c.fn->held_()[1]; const double M7_105716 = num(c.fn->held_()[2]);  Value a2_105724 = c[0]; 
return Value((num(add(Value((num(a2_105724) - num(get(P14_105723, NM(128), SITE(176643))))), cx_105720)) * M7_105716));
}
// draw 168845
Value w20238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176658)))) {
(void)({ const Value t267191 = self; invoke(t267191, NM(4007), SITE(176659), nullptr, uint32_t(0)); });
}
Value E2_105741 = get(self, NM(426), SITE(176660)); Value x_105742 = get(self, NM(7), SITE(176661)); Value t_105743 = ({ const Value t267192 = self; invoke(t267192, NM(939), SITE(176662), nullptr, uint32_t(0)); }); Value p_105744 = ({ const Value t267193[] = {x_105742, get(self, NM(1302), SITE(176663))}; construct(G.Pen8_5411, t267193, uint32_t(2)); }); Value at14_105745 = Value(function(w20239, "at14", 1, {p_105744, self}, 2));
(void)({ const Value t267194 = x_105742; ({ const Value t267195[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t267194, NM(1039), SITE(176664), t267195, uint32_t(6)); }); });
(void)({ const Value t267196 = x_105742; ({ const Value t267197[] = {get(self, NM(88), SITE(176665)), Value(0.0), Value(0.0)}; invoke(t267196, NM(46), SITE(176666), t267197, uint32_t(3)); }); });
(void)({ const Value t267198[] = {Value(function(w20240, "", 1, {E2_105741, t_105743}, 2))}; call(at14_105745, undefined, t267198, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(633), SITE(176667)), NM(552), SITE(176668)), SITE(176669)))) {
(void)({ const Value t267199[] = {Value(function(w20241, "", 1, {self}, 2))}; call(at14_105745, undefined, t267199, uint32_t(1)); });
}
if (truthy(get(E2_105741, NM(721), SITE(176670)))) {
(void)({ const Value t267200 = self; ({ const Value t267201[] = {get(self, NM(271), SITE(176671)), ({ const Value t267202 = E2_105741; ({ const Value t267203[] = {t_105743}; invoke(t267202, NM(721), SITE(176672), t267203, uint32_t(1)); }); })}; invoke(t267200, NM(257), SITE(176673), t267201, uint32_t(2)); }); });
}
(void)({ const Value t267204 = TX(1868); set(x_105742, NM(220), t267204, SITE(176674)); t267204; });
(void)({ const Value t267205 = x_105742; ({ const Value t267206[] = {get(self, NM(271), SITE(176675)), Value(0.0), Value(0.0)}; invoke(t267205, NM(46), SITE(176676), t267206, uint32_t(3)); }); });
(void)({ const Value t267207 = TX(97); set(x_105742, NM(220), t267207, SITE(176677)); t267207; });
if (truthy(get(E2_105741, NM(479), SITE(176678)))) {
(void)({ const Value t267208[] = {Value(function(w20242, "", 1, {E2_105741, t_105743}, 2))}; call(at14_105745, undefined, t267208, uint32_t(1)); });
}
return undefined;
}
// eye3 169198
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value p_105844 = c[0]; Value a2_105845 = c[1]; Value y_105846 = c[2]; Value t267349 = c[3]; if (t267349.undef()) t267349 = Value(object()); Value o_105847 = t267349; 
(void)({ const Value t267350 = p_105844; ({ const Value t267351[] = {Value((num(a2_105845) - 0.035)), y_105846, Value(0.07), Value(0.5), TX(1636)}; invoke(t267350, NM(126), SITE(176738), t267351, uint32_t(5)); }); });
(void)({ const Value t267352 = p_105844; ({ const Value t267353[] = {Value((num(a2_105845) - 0.13)), add(y_105846, Value(0.5)), Value(0.26), Value(0.17), TX(4480), G.INK21_5468, Value(0.02)}; invoke(t267352, NM(126), SITE(176739), t267353, uint32_t(7)); }); });
(void)({ const Value t267354 = p_105844; ({ const Value t267355[] = {add(a2_105845, Value(0.06)), add(y_105846, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267354, NM(112), SITE(176740), t267355, uint32_t(4)); }); });
(void)({ const Value t267356 = p_105844; ({ const Value t267357[] = {add(a2_105845, Value(0.06)), add(y_105846, Value(0.585)), Value(0.022), (equal(get(o_105847, NM(101), SITE(176741)), Value(0.0)) ? TX(17559) : TX(5744)), Value(0.0)}; invoke(t267356, NM(112), SITE(176742), t267357, uint32_t(5)); }); });
return undefined;
}
// back 169790
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value p_106160 = c[0]; Value w_106161 = c[1]; Value h4_106162 = c[2]; 
(void)({ const Value t268225[] = {p_106160, w_106161, h4_106162, listed({TX(17705), TX(17706)}), made(SHAPE(2790), {TX(17707), listed({TX(5297), TX(17708)})})}; call(G.room6_5497, undefined, t268225, uint32_t(5)); });
{ double y_106163 = 0.12;
for (; (y_106163 < 1.05); (void)(y_106163 = (y_106163 + 0.155))) {
(void)({ const Value t268227 = p_106160; ({ const Value t268228[] = {listed({listed({Value((-0.1)), Value(y_106163)}), listed({add(w_106161, Value(0.1)), Value(y_106163)})}), TX(17709), Value(0.008)}; invoke(t268227, NM(183), SITE(177156), t268228, uint32_t(3)); }); });
} }
{ double a2_106164 = 0.0;
for (; less(Value(a2_106164), w_106161, 0); (void)(a2_106164 = (a2_106164 + 0.31))) {
(void)({ const Value t268230 = p_106160; ({ const Value t268231[] = {listed({listed({Value(a2_106164), Value(0.12)}), listed({Value(a2_106164), Value(1.05)})}), TX(17367), Value(0.008)}; invoke(t268230, NM(183), SITE(177157), t268231, uint32_t(3)); }); });
} }
(void)({ const Value t268232 = p_106160; ({ const Value t268233[] = {Value((-0.1)), Value(1.05), add(w_106161, Value(0.2)), Value(0.05), TX(17710), Value(0.0)}; invoke(t268232, NM(126), SITE(177158), t268233, uint32_t(6)); }); });
(void)({ const Value t268234[] = {p_106160, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17711), TX(17712)}; call(G.window_2_5495, undefined, t268234, uint32_t(7)); });
(void)({ const Value t268235 = p_106160; ({ const Value t268236[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17713), Value(0.0)}; invoke(t268235, NM(221), SITE(177159), t268236, uint32_t(3)); }); });
(void)({ const Value t268237 = p_106160; ({ const Value t268238[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17591), G.INK21_5468, Value(0.02)}; invoke(t268237, NM(126), SITE(177160), t268238, uint32_t(7)); }); });
(void)({ const Value t268239 = p_106160; ({ const Value t268240[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268239, NM(183), SITE(177161), t268240, uint32_t(3)); }); });
(void)({ const Value t268241 = p_106160; ({ const Value t268242[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268241, NM(183), SITE(177162), t268242, uint32_t(3)); }); });
(void)({ const Value t268243 = p_106160; ({ const Value t268244[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16857), Value(0.02)}; invoke(t268243, NM(183), SITE(177163), t268244, uint32_t(3)); }); });
(void)({ const Value t268245 = p_106160; ({ const Value t268246[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17274), Value(0.02)}; invoke(t268245, NM(183), SITE(177164), t268246, uint32_t(3)); }); });
(void)({ const Value t268247 = p_106160; ({ const Value t268248[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17303)}; invoke(t268247, NM(126), SITE(177165), t268248, uint32_t(5)); }); });
{ double i_106165 = 0.0;
for (; (i_106165 < 7.0); (i_106165 = (i_106165 + 1.0))) {
(void)({ const Value t268250 = p_106160; ({ const Value t268251[] = {Value((4.2 + (i_106165 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268252 = listed({TX(4162), TX(17278), TX(16817), TX(17714)}); element(t268252, Jmod(i_106165, 4.0)); }), G.INK21_5468, Value(0.006)}; invoke(t268250, NM(126), SITE(177166), t268251, uint32_t(7)); }); });
} }
(void)({ const Value t268253 = p_106160; ({ const Value t268254[] = {Value(5.35), Value(0.0), Value(function(w20370, "", 1, {}, 2))}; invoke(t268253, NM(431), SITE(177167), t268254, uint32_t(3)); }); });
(void)({ const Value t268255 = p_106160; ({ const Value t268256[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5572), G.INK21_5468, Value(0.02)}; invoke(t268255, NM(126), SITE(177168), t268256, uint32_t(7)); }); });
{ double i_106168 = 0.0;
for (; (i_106168 < 9.0); (i_106168 = (i_106168 + 1.0))) {
(void)({ const Value t268258 = p_106160; ({ const Value t268259[] = {listed({listed({Value((3.06 + (i_106168 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106168 * 0.19))), Value((-0.23))})}), TX(4163), Value(0.02)}; invoke(t268258, NM(183), SITE(177169), t268259, uint32_t(3)); }); });
} }
return undefined;
}
// function 170703
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value p_106610 = c[0]; Value w_106611 = c[1]; Value h4_106612 = c[2]; 
(void)({ const Value t269503 = p_106610; ({ const Value t269504[] = {Value((-0.1)), Value((-0.1)), add(w_106611, Value(0.2)), add(h4_106612, Value(0.2)), TX(17930), Value(0.0)}; invoke(t269503, NM(126), SITE(177717), t269504, uint32_t(6)); }); });
{ double i_106613 = 0.0;
for (; (i_106613 < 6.0); (i_106613 = (i_106613 + 1.0))) {
(void)({ const Value t269506 = p_106610; ({ const Value t269507[] = {listed({listed({Value((-0.1)), Value((i_106613 * 0.09))}), listed({add(w_106611, Value(0.1)), Value(((i_106613 * 0.09) + 0.004))})}), TX(17931), Value(0.002)}; invoke(t269506, NM(183), SITE(177718), t269507, uint32_t(3)); }); });
} }
(void)({ const Value t269508 = p_106610; ({ const Value t269509[] = {Value(0.31), Value((num(h4_106612) / 2.0)), Value(function(w20529, "", 1, {}, 2)), Value(0.03)}; invoke(t269508, NM(431), SITE(177719), t269509, uint32_t(4)); }); });
(void)({ const Value t269510 = p_106610; ({ const Value t269511[] = {Value(0.31), Value(((num(h4_106612) / 2.0) + 0.15)), Value(0.008), TX(17651), G.INK21_5468, Value(0.001)}; invoke(t269510, NM(112), SITE(177720), t269511, uint32_t(6)); }); });
return undefined;
}
// live 170739
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p_106632 = c[0]; Value t_106633 = c[1]; Value q3_106634 = c[2]; 
(void)({ const Value t269573[] = {p_106632, Value(1.22), Value(((num(get(q3_106634, NM(200), SITE(177750))) * 0.14) + 0.03)), TX(17274), Value(1.5)}; call(G.MUG_5528, undefined, t269573, uint32_t(5)); });
(void)({ const Value t269574[] = {p_106632, t_106633, Value(1.22), Value(((num(get(q3_106634, NM(200), SITE(177751))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5431, undefined, t269574, uint32_t(5)); });
(void)({ double t269578 = (num(({ const Value t269575[] = {q3_106634, Value(1.25)}; call(G.pit2_5515, undefined, t269575, uint32_t(2)); })) - 0.04); f5985(p_106632, TX(14551), 0.56, Value(t269578), 1.25, made(SHAPE(2838), {t_106633, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4680), Value(function(w20534, "what", 2, {}, 2)), ({ const Value t269576 = q3_106634; ({ const Value t269577[] = {TX(14551), t_106633}; invoke(t269576, NM(2286), SITE(177752), t269577, uint32_t(2)); }); }), (equal(get(q3_106634, NM(919), SITE(177753)), TX(7986)) ? TX(2) : ((Jmod(num(t_106633), 8.0) > 4.0) ? TX(2724) : TX(2))), TX(4652)})); });
return undefined;
}
// function 171745
Value w20722(const Call& c) { (void)c;     Value r_107157 = c[0]; 
return (truthy(get(r_107157, NM(1215), SITE(178828))) ? ({ const Value t271067 = r_107157; invoke(t271067, NM(1216), SITE(178827), nullptr, uint32_t(0)); }) : null);
}
// function 172214
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107338 = c[0]; 
return glue({TX(18221), get(c2_107338, NM(49), SITE(179805)), TX(18222), ({ const Value t271935[] = {({ const Value t271936[] = {get(c2_107338, NM(110), SITE(179806))}; call(G.ours2_4624, undefined, t271936, uint32_t(1)); })}; call(G.h3_5544, undefined, t271935, uint32_t(1)); }), TX(4841)});
}
// function 172350
Value w20883(const Call& c) { Globals& G = *now_; (void)c;     Value x_107495 = c[0]; 
return glue({TX(2707), ({ const Value t272352[] = {x_107495}; call(G.h3_5544, undefined, t272352, uint32_t(1)); }), TX(2649)});
}
// press2 173325
Value w20993(const Call& c) { (void)c;     Value el2_107674 = c[0]; Value down5_107675 = c[1]; Value up6_107676 = c[2]; Value out10_107677 = c[3]; Value t273219 = c[4]; if (t273219.undef()) t273219 = Value(function(w20994, "can5", 0, {out10_107677}, 2)); Value can5_107678 = t273219; 
Box* id_107679 = box(null); Box* r_107680 = box(null); Box* gone2_107681 = box(Value(false));

(void)({ const Value t273220 = el2_107674; ({ const Value t273221[] = {TX(4810), Value(function(w20996, "", 1, {el2_107674, Value(reinterpret_cast<uint64_t>(id_107679), 0), Value(reinterpret_cast<uint64_t>(gone2_107681), 0), Value(reinterpret_cast<uint64_t>(r_107680), 0), down5_107675}, 2))}; invoke(t273220, NM(2354), SITE(181019), t273221, uint32_t(2)); }); });
if (truthy(out10_107677)) {
(void)({ const Value t273222 = el2_107674; ({ const Value t273223[] = {TX(4811), Value(function(w20997, "", 1, {Value(reinterpret_cast<uint64_t>(id_107679), 0), can5_107678, Value(reinterpret_cast<uint64_t>(gone2_107681), 0), Value(reinterpret_cast<uint64_t>(r_107680), 0), el2_107674, out10_107677}, 2))}; invoke(t273222, NM(2354), SITE(181020), t273223, uint32_t(2)); }); });
}
for (Walk t273224(listed({TX(4812), TX(4813)})); t273224.next();) { Value n3_107691 = t273224.now();
(void)({ const Value t273225 = el2_107674; ({ const Value t273226[] = {n3_107691, Value(function(w20999, "", 1, {Value(reinterpret_cast<uint64_t>(id_107679), 0), out10_107677, n3_107691, Value(reinterpret_cast<uint64_t>(gone2_107681), 0), can5_107678, el2_107674, up6_107676}, 2))}; invoke(t273225, NM(2354), SITE(181021), t273226, uint32_t(2)); }); });
}
return undefined;
}
// rules 174228
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107827 = ({ const Value t273953[] = {get(G.S36_5584, NM(422), SITE(181787)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273953, uint32_t(2)); }); Value fr_107828 = get(({ Value t273954 = G.LEVELS3_4009; element(t273954, get(G.S36_5584, NM(422), SITE(181788))); }), NM(470), SITE(181789));
return glue({TX(18590), (truthy(get(G.S36_5584, NM(1784), SITE(181790))) ? TX(6444) : TX(2)), TX(13931), ({ const Value t273955[] = {get(G.S36_5584, NM(422), SITE(181791)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t273955, uint32_t(2)); }), TX(2762), (truthy(lengthOf(m3_107827, SITE(181792))) ? TX(18591) : TX(18592)), TX(2649), ({ const Value t273958 = ({ const Value t273956 = G.GROUPS_4007; ({ const Value t273957[] = {Value(function(w21150, "", 1, {fr_107828, m3_107827}, 2))}; invoke(t273956, NM(16), SITE(181793), t273957, uint32_t(1)); }); }); ({ const Value t273959[] = {TX(2)}; invoke(t273958, NM(17), SITE(181794), t273959, uint32_t(1)); }); })});
}
// function 174255
Value w21165(const Call& c) { Globals& G = *now_; (void)c;     Value k_107853 = c[0]; 
return ({ const Value t274106 = G.U_21; ({ const Value t274107[] = {k_107853}; invoke(t274106, NM(64), SITE(181953), t274107, uint32_t(1)); }); });
}
// controls 174829
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2908), {get(get(G.S36_5584, NM(2360), SITE(182448)), NM(12), SITE(182449)), get(get(G.S36_5584, NM(2360), SITE(182450)), NM(197), SITE(182451)), ({ const Value t274699 = get(G.S36_5584, NM(2366), SITE(182452)); truthy(t274699) ? t274699 : Value(Jmax(1.0, num(get(get(G.S36_5584, NM(2327), SITE(182453)), NM(82), SITE(182454))))); }), get(get(G.S36_5584, NM(2327), SITE(182455)), NM(48), SITE(182456)), get(get(G.S36_5584, NM(2327), SITE(182457)), NM(1452), SITE(182458)), (truthy(get(G.pad2_5854, NM(101), SITE(182473))) ? made(SHAPE(2909), {({ const Value t274700 = G.pad2_5854; ({ const Value t274701[] = {get(get(G.pad2_5854, NM(16), SITE(182459)), NM(1914), SITE(182460))}; invoke(t274700, NM(64), SITE(182461), t274701, uint32_t(1)); }); }), ({ const Value t274702 = G.pad2_5854; ({ const Value t274703[] = {get(get(G.pad2_5854, NM(16), SITE(182462)), NM(535), SITE(182463))}; invoke(t274702, NM(64), SITE(182464), t274703, uint32_t(1)); }); }), ({ const Value t274704 = G.pad2_5854; ({ const Value t274705[] = {get(get(G.pad2_5854, NM(16), SITE(182465)), NM(1866), SITE(182466))}; invoke(t274704, NM(64), SITE(182467), t274705, uint32_t(1)); }); }), ({ const Value t274706 = G.pad2_5854; ({ const Value t274707[] = {get(get(G.pad2_5854, NM(16), SITE(182468)), NM(635), SITE(182469))}; invoke(t274706, NM(64), SITE(182470), t274707, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274708[] = {TX(18860)}; call(global(NM(4060), SITE(182471)), undefined, t274708, uint32_t(1)); }), NM(2365), SITE(182472))) ? made(SHAPE(2909), {TX(18843), TX(7893), TX(1641), TX(6723)}) : null))});
}
// lit 174961
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value l_108011 = c[0]; 
if (equal(G.sheet9_5780, TX(18510))) {
(void)({ const Value t274866 = ({ const Value t274864 = G.shEl_5783; ({ const Value t274865[] = {TX(18942)}; invoke(t274864, NM(2372), SITE(182579), t274865, uint32_t(1)); }); }); ({ const Value t274867[] = {Value(function(w21319, "", 1, {l_108011}, 2))}; invoke(t274866, NM(21), SITE(182580), t274867, uint32_t(1)); }); });
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w62, "flow.js:16 function"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)f1748, "weather.js:204 liveAt"},
{(const void*)f1750, "weather.js:206 n3"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)w2380, "alpsland.js:71 r"},
{(const void*)f2447, "nevadaview.js:317 sash"},
{(const void*)f2454, "nevadaland.js:35 season"}, {(const void*)w2454, "nevadaland.js:35 season"},
{(const void*)w2498, "nevadaland.js:118 function"},
{(const void*)f2842, "africaplaces.js:41 R3"},
{(const void*)f2896, "floridaview.js:84 oldbridge"},
{(const void*)w2921, "floridaview.js:306 function"},
{(const void*)f2989, "floridacity.js:13 r"},
{(const void*)f3014, "moonlock.js:61 downs"},
{(const void*)f3187, "mooncity.js:193 side7"},
{(const void*)f3275, "moonlockview.js:71 G16"},
{(const void*)f3386, "japankit.js:141 lo"},
{(const void*)w3445, "japantokyo.js:85 function"},
{(const void*)f3463, "japantokyo.js:135 r"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)w3661, "coarse.js:28 function"},
{(const void*)f3679, "coarse.js:61 banks"},
{(const void*)f3680, "coarse.js:63 spot6"},
{(const void*)f3714, "portal.js:29 mouths"},
{(const void*)f3724, "portal.js:40 back5"},
{(const void*)w3793, "bridges.js:42 function"},
{(const void*)f3822, "sites.js:296 crane2"},
{(const void*)f3825, "sites.js:311 skin2"},
{(const void*)w3841, "sites.js:318 function"},
{(const void*)w3844, "sites.js:320 function"},
{(const void*)w3882, "mend.js:19 function"},
{(const void*)f4023, "form3.js:129 put42"},
{(const void*)w4161, "meet.js:10 z"},
{(const void*)w4317, "skin.js:11 function"},
{(const void*)w4350, "skin.js:30 function"},
{(const void*)f4538, "solid.js:143 top2"},
{(const void*)f4613, "traffic.js:590 suited"},
{(const void*)f4702, "fork.js:24 edge5"},
{(const void*)f4929, "story.js:452 fall2"},
{(const void*)f4958, "story.js:549 text2"}, {(const void*)w4958, "story.js:549 text2"},
{(const void*)w5084, "career.js:690 function"},
{(const void*)f5113, "career.js:741 go4"},
{(const void*)f5122, "career.js:758 p"},
{(const void*)w5137, "career.js:834 function"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)w5525, "shophome.js:64 function"},
{(const void*)w5551, "shophome.js:116 function"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)w5635, "shopshed.js:208 fx"},
{(const void*)w5704, "shopshed.js:272 fx"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)f5874, "shopvoice.js:30 seeded2"},
{(const void*)w5905, "shopdeal.js:88 at"},
{(const void*)f5926, "shopbig.js:12 start2"},
{(const void*)w5946, "shopbig.js:34 function"},
{(const void*)w5975, "shopfilm.js:52 function"},
{(const void*)w6043, "main.js:189 function"},
{(const void*)w6114, "clocks.js:1 large"},
{(const void*)w6157, "draw.js:85 constructor"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)w6286, "dials2.js:60 back"},
{(const void*)w6543, "dials.js:164 num2"},
{(const void*)w6635, "dials.js:382 pos"},
{(const void*)w6647, "dials.js:401 function"},
{(const void*)w6674, "dials.js:422 function"},
{(const void*)w6695, "dials.js:445 pos"},
{(const void*)w6724, "dials.js:516 function"},
{(const void*)w6933, "beat.js:9 constructor"},
{(const void*)w6982, "motion.js:19 lively"},
{(const void*)w6998, "motion.js:79 ground"},
{(const void*)w7280, "germanydom.js:90 stadium"},
{(const void*)w7285, "germanydom.js:105 species"},
{(const void*)f7306, "alpsview.js:41 q2"},
{(const void*)w7351, "alpsview.js:121 kid"},
{(const void*)w7389, "alpsview.js:157 snowpoles"},
{(const void*)w7647, "germanylittles.js:96 wheelmonument"},
{(const void*)w7824, "roadclose.js:10 fresh"},
{(const void*)w7825, "roadclose.js:11 rnd"},
{(const void*)w7917, "roadhand.js:11 function"},
{(const void*)w7980, "traffic.js:18 rnd"},
{(const void*)w8087, "figure.js:57 twist"},
{(const void*)w8251, "roadside.js:52 on"},
{(const void*)w8263, "roadside.js:78 function"},
{(const void*)w8277, "roadside.js:98 verge_"},
{(const void*)w8463, "stationrest.js:28 meal"},
{(const void*)w8476, "stationrest.js:37 ends"},
{(const void*)g8517, "stationplays.js:92 function"}, {(const void*)w8517, "stationplays.js:92 function"},
{(const void*)g8521, "stationplays.js:93 function"}, {(const void*)w8521, "stationplays.js:93 function"},
{(const void*)w8610, "stationlife.js:72 place"},
{(const void*)w8768, "stationlife.js:256 covered"},
{(const void*)w8775, "stationlife.js:260 foldtable"},
{(const void*)w8789, "stationlife.js:262 guitarcase"},
{(const void*)w8809, "stationlife.js:266 dust"},
{(const void*)w8838, "roadsky.js:73 propeller"},
{(const void*)w8848, "africabeasts.js:78 ready3"},
{(const void*)w8908, "paint.js:76 function"},
{(const void*)w8923, "paint.js:90 function"},
{(const void*)w8950, "carart.js:1266 kitOf3"},
{(const void*)w9007, "carart.js:1340 dress"},
{(const void*)w9117, "roadage.js:59 function"},
{(const void*)w9221, "cloudpaint.js:120 function"},
{(const void*)w9250, "cloudpaint.js:175 function"},
{(const void*)w9376, "wild.js:82 garden"},
{(const void*)w9390, "wild.js:98 snowman"},
{(const void*)w9424, "weatherview.js:7 cut"},
{(const void*)w9491, "shopthings.js:19 constructor"},
{(const void*)w9564, "shopthings.js:119 tins"},
{(const void*)w9597, "shopwrecks.js:6 hex2"},
{(const void*)w9603, "shopwrecks.js:10 leaf"},
{(const void*)w9607, "shopwrecks.js:67 hump"},
{(const void*)w9634, "shopwrecks.js:102 sack"},
{(const void*)w9683, "roadpaint.js:13 piece"},
{(const void*)w9954, "alpsland.js:31 has"},
{(const void*)w10024, "alpslittles.js:34 vintage"},
{(const void*)w10063, "alps.js:9 function"},
{(const void*)w10071, "alps.js:45 function"},
{(const void*)w10196, "nevadaview.js:262 skull"},
{(const void*)w10265, "nevadaland.js:18 highland"},
{(const void*)w10339, "nevadaregions.js:27 species"},
{(const void*)w10456, "nevadasights.js:94 pylonline"},
{(const void*)w10515, "nevadasights.js:159 function"},
{(const void*)w10651, "nevadalittles.js:161 balewagon"},
{(const void*)w10688, "nevadacity.js:14 ring"},
{(const void*)w10749, "nevada.js:32 species"},
{(const void*)w10834, "africahouses.js:59 sacks"},
{(const void*)w10852, "africalittles.js:33 each"},
{(const void*)w10875, "africalittles.js:46 lions"},
{(const void*)w10923, "africalittles.js:83 tailor"},
{(const void*)w10953, "africaview.js:17 function"},
{(const void*)w11031, "africaview.js:160 function"},
{(const void*)w11093, "africamarket.js:23 function"},
{(const void*)w11211, "asiaview.js:224 stilts"},
{(const void*)w11305, "asiaview.js:421 shade"},
{(const void*)w11340, "asiaplaces.js:164 longtails"},
{(const void*)w11370, "asiaplaces.js:195 brickshrines"},
{(const void*)w11390, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11563, "africa.js:22 hills2"},
{(const void*)w11723, "asia.js:96 species"},
{(const void*)w11750, "floridaview.js:25 mangrove"},
{(const void*)f11795, "floridaview.js:158 rocket2"},
{(const void*)w11867, "floridaview.js:246 jogger"},
{(const void*)w11900, "floridaview.js:281 tortoise"},
{(const void*)w11902, "floridaview.js:283 pickers"},
{(const void*)w12040, "floridaplaces.js:224 harvesters"},
{(const void*)w12051, "floridaplaces.js:233 function"},
{(const void*)w12091, "floridaplaces.js:278 carriage"},
{(const void*)w12163, "florida.js:46 function"},
{(const void*)w12257, "moonstamp.js:15 area"},
{(const void*)w12300, "moonstamp.js:82 tree"},
{(const void*)w12305, "moontown.js:11 charHall"},
{(const void*)w12306, "moontown.js:13 css4"},
{(const void*)w12432, "mooncity.js:88 BENCH"},
{(const void*)w12469, "mooncity.js:242 may"},
{(const void*)w12532, "moonsights.js:5 standing"},
{(const void*)w12624, "dreamview.js:111 function"},
{(const void*)w12643, "dreamview.js:141 stroll"},
{(const void*)w12656, "dreamview.js:160 luggage"},
{(const void*)w12660, "dreamview.js:164 probe"},
{(const void*)w12681, "japankit.js:7 dayOf2"},
{(const void*)w12758, "japankit.js:116 grow2"},
{(const void*)w12847, "japansights.js:26 face2"},
{(const void*)w12953, "japanlittles.js:26 uni"},
{(const void*)w12959, "japanlittles.js:33 limitOf"},
{(const void*)w12969, "japanlittles.js:53 mirror"},
{(const void*)f13194, "stamps.js:49 see3"},
{(const void*)f13251, "rails.js:62 r"}, {(const void*)w13251, "rails.js:62 r"},
{(const void*)w13367, "sites.js:125 conc"},
{(const void*)w13519, "moon.js:8 fogAt"},
{(const void*)w13877, "loose.js:5 rnd2"},
{(const void*)w13878, "loose.js:5 bi"},
{(const void*)w13915, "lines.js:15 quad"},
{(const void*)w13943, "scene.js:29 constructor"},
{(const void*)f14048, "scene.js:131 o"},
{(const void*)f14074, "scene.js:152 dim12"},
{(const void*)w14140, "scene.js:221 function"},
{(const void*)w14155, "scene.js:242 stamp"},
{(const void*)w14361, "traffic.js:124 lid"},
{(const void*)w14378, "traffic.js:148 pane4"},
{(const void*)w14386, "traffic.js:173 back"},
{(const void*)w14397, "traffic.js:192 nose"},
{(const void*)w14433, "traffic.js:260 nose"},
{(const void*)w14461, "traffic.js:290 nose"},
{(const void*)w14537, "traffic.js:434 first"},
{(const void*)w14693, "traffic.js:673 nose"},
{(const void*)w14711, "eight.js:16 ring3"},
{(const void*)w14769, "eight.js:649 draw"},
{(const void*)w14820, "young.js:90 front"},
{(const void*)w15081, "cars3.js:283 rear"},
{(const void*)w15097, "cars3.js:424 front"},
{(const void*)w15113, "cars2.js:138 draw"},
{(const void*)w15133, "cars2.js:309 bonnet"},
{(const void*)w15180, "hoods.js:13 raise"},
{(const void*)w15267, "out.js:17 weld"},
{(const void*)f15307, "out.js:60 bx2"},
{(const void*)f15309, "out.js:62 ring6"},
{(const void*)w15364, "mirror.js:29 one"},
{(const void*)w15413, "moonview.js:18 function"},
{(const void*)w15449, "moonview.js:96 function"},
{(const void*)w15557, "view.js:5 sc0"},
{(const void*)w15567, "view.js:16 snowy"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15692, "room.js:52 function"},
{(const void*)w15722, "street.js:17 door"},
{(const void*)w15888, "scene.js:87 function"},
{(const void*)w15891, "scene.js:89 function"},
{(const void*)w15932, "scene.js:167 step"},
{(const void*)w15956, "scene.js:281 reset"},
{(const void*)w15958, "scene.js:288 playing"},
{(const void*)w15974, "scene.js:357 suit"},
{(const void*)w16013, "scene.js:530 function"},
{(const void*)f16030, "scene.js:600 T4"}, {(const void*)w16030, "scene.js:600 T4"},
{(const void*)f16036, "scene.js:606 thick"},
{(const void*)f16048, "scene.js:626 hand7"},
{(const void*)w16138, "ride.js:48 function"},
{(const void*)w16155, "strip.js:4 ease11"},
{(const void*)w16304, "rival.js:3 at11"},
{(const void*)w16384, "crowd.js:251 hush"},
{(const void*)w16389, "crowd.js:260 function"},
{(const void*)w16415, "crowd.js:314 function"},
{(const void*)w16470, "surroundlife.js:59 function"},
{(const void*)w16612, "surroundlife.js:203 function"},
{(const void*)w16973, "station.js:224 airs"},
{(const void*)w17147, "stage.js:75 function"},
{(const void*)w17219, "venue.js:54 lanes"},
{(const void*)w17345, "roadaid.js:52 ahead2"},
{(const void*)w17430, "tour.js:162 low"},
{(const void*)f17482, "tilt.js:18 crooked"},
{(const void*)w17488, "hello.js:19 function"},
{(const void*)w17563, "story.js:39 act"},
{(const void*)w17599, "story.js:109 log"},
{(const void*)w17624, "story.js:151 none"},
{(const void*)w17697, "story.js:280 log"},
{(const void*)w17699, "story.js:285 with"},
{(const void*)w17750, "story.js:368 ask"},
{(const void*)w17869, "career.js:111 whose"},
{(const void*)w17989, "career.js:407 function"},
{(const void*)w18020, "career.js:485 function"},
{(const void*)w18047, "career.js:493 ok"},
{(const void*)w18133, "career.js:563 advertise"},
{(const void*)w18145, "career.js:578 gear"},
{(const void*)w18265, "career.js:918 suits2"},
{(const void*)f18307, "career.js:993 d"},
{(const void*)w18348, "career.js:1011 function"},
{(const void*)w18354, "career.js:1016 function"},
{(const void*)w18400, "career.js:1046 people"},
{(const void*)w18447, "careerrun.js:36 lands"},
{(const void*)w18542, "shoprudy.js:73 function"},
{(const void*)w18593, "shopmarta.js:40 function"},
{(const void*)w18627, "shopollie.js:1 HALF"},
{(const void*)w18629, "shopollie.js:1 LIVE"},
{(const void*)w18669, "shopollie.js:5 S17"},
{(const void*)w18675, "shopollie.js:14 run8"},
{(const void*)w18692, "shopollie.js:77 cups"},
{(const void*)w18801, "shopollie.js:184 function"},
{(const void*)w18912, "shophome.js:8 function"},
{(const void*)w18941, "shophome.js:76 outside4"},
{(const void*)w18962, "shophome.js:92 function"},
{(const void*)w18999, "shophome.js:131 at"},
{(const void*)w19034, "shophome.js:146 function"},
{(const void*)w19037, "shophome.js:146 function"},
{(const void*)w19049, "shopshed.js:5 lift"},
{(const void*)w19079, "shopshed.js:58 function"},
{(const void*)w19080, "shopshed.js:58 function"},
{(const void*)w19109, "shopshed.js:98 hazy"},
{(const void*)w19143, "shopshed.js:149 low7"},
{(const void*)w19155, "shopshed.js:177 onseat"},
{(const void*)w19175, "shoppaint.js:8 function"},
{(const void*)w19428, "shop.js:30 function"},
{(const void*)w19458, "shop.js:57 function"},
{(const void*)f19482, "shop.js:84 low9"},
{(const void*)w19488, "shop.js:92 function"},
{(const void*)w19490, "shop.js:92 function"},
{(const void*)w19535, "shopview.js:18 function"},
{(const void*)w19574, "shopdeal.js:17 pipe5"},
{(const void*)w19705, "firstplaces.js:29 cam"},
{(const void*)w19790, "firstevening.js:29 curve4"},
{(const void*)w19821, "firstevening.js:77 function"},
{(const void*)w19837, "firstevening.js:125 veil"},
{(const void*)w19922, "tin.js:47 frame"},
{(const void*)w19935, "tin.js:71 function"},
{(const void*)w20066, "weekcard.js:94 back"},
{(const void*)w20078, "weekcard.js:101 function"},
{(const void*)w20094, "weekcard.js:112 function"},
{(const void*)w20122, "weekcard.js:130 lend"},
{(const void*)w20234, "weekcard.js:208 X"},
{(const void*)w20238, "weekcard.js:213 draw"},
{(const void*)w20258, "storyart.js:28 eye3"},
{(const void*)w20369, "storyart.js:106 back"},
{(const void*)w20528, "storyart.js:189 function"},
{(const void*)w20533, "storyart.js:190 live"},
{(const void*)w20722, "careerview.js:69 function"},
{(const void*)w20814, "careerview.js:180 function"},
{(const void*)w20883, "careerview.js:251 function"},
{(const void*)w20993, "main.js:221 press2"},
{(const void*)w21149, "main.js:366 rules"},
{(const void*)w21165, "main.js:375 function"},
{(const void*)w21278, "main.js:479 controls"},
{(const void*)w21318, "main.js:500 lit"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
