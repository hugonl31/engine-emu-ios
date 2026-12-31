#include "game.hpp"
// function 12900
Value w223(const Call& c) { (void)c;   const Value d_9317 = c.fn->held_()[0];  Value v_9341 = c[0]; 
return Value((num(v_9341) * (truthy(d_9317) ? 0.8 : 0.98)));
}
// P15 14065
Value f245(Value c2_9490, Value K_9484) { 
return ({ const Value t3067 = K_9484; ({ const Value t3068[] = {({ const Value t3069 = get(K_9484, NM(192), SITE(2009)); ({ const Value t3070[] = {c2_9490}; invoke(t3069, NM(297), SITE(2010), t3070, uint32_t(1)); }); }), get(get(K_9484, NM(192), SITE(2011)), NM(79), SITE(2012)), Value(0.1)}; invoke(t3067, NM(264), SITE(2013), t3068, uint32_t(3)); }); });
}
// r 16379
Value f276(double n3_9794, double k_9795, Value seed2_9779) { Globals& G = *now_; if (missing(k_9795)) k_9795 = 0.0; 
return ({ const Value t3930[] = {seed2_9779, Value(n3_9794), Value(k_9795)}; call(G.hash_260, undefined, t3930, uint32_t(3)); });
}
// function 16468
Value w284(const Call& c) { Globals& G = *now_; (void)c;     Value v_9859 = c[0]; Value i_9860 = c[1]; 
return ({ const Value t4023[] = {v_9859, element(G.GLASS2_698, i_9860), Value(0.56)}; call(G.mix3_257, undefined, t4023, uint32_t(3)); });
}
// heartIn 18473
Value f311(Value K_10039, Value t_10040) { Globals& G = *now_; 
for (Walk t4432(({ const Value t4433[] = {get(K_10039, NM(150), SITE(2817)), t_10040}; call(G.heartsOf_760, undefined, t4433, uint32_t(2)); })); t4432.next();) { Value q2_10041 = t4432.now();
{
double m3_10042 = ({ Value t4435 = get(K_10039, NM(202), SITE(2818)); (num(t4435) / num(({ Value t4434 = get(q2_10041, NM(139), SITE(2819)); add(t4434, get(K_10039, NM(314), SITE(2820))); }))); }); Value x_10043 = ({ const Value t4436 = K_10039; ({ const Value t4437[] = {get(q2_10041, NM(78), SITE(2821)), get(q2_10041, NM(139), SITE(2822))}; invoke(t4436, NM(323), SITE(2823), t4437, uint32_t(2)); }); }); double w_10044 = ((num(get(({ Value t4438 = G.CHURCH_564; element(t4438, get(q2_10041, NM(57), SITE(2824))); }), NM(4), SITE(2825))) / 2.0) * m3_10042);
if ((({ double t4439 = (num(x_10043) - w_10044); less(Value(t4439), add(get(K_10039, NM(327), SITE(2826)), Value(40.0)), 0); }) && ({ Value t4440 = add(x_10043, Value(w_10044)); less(t4440, Value(((num(get(get(K_10039, NM(113), SITE(2827)), NM(7), SITE(2828))) - 40.0) - (24.0 * m3_10042))), 1); }))) {
(void)f312(K_10039, q2_10041, made(SHAPE(42), {x_10043, add(({ const Value t4441 = K_10039; ({ const Value t4442[] = {({ const Value t4443 = get(K_10039, NM(79), SITE(2829)); ({ const Value t4444[] = {Value((num(get(q2_10041, NM(78), SITE(2830))) - 10.0)), get(q2_10041, NM(139), SITE(2831))}; invoke(t4443, NM(54), SITE(2832), t4444, uint32_t(2)); }); }), get(q2_10041, NM(139), SITE(2833))}; invoke(t4441, NM(324), SITE(2834), t4442, uint32_t(2)); }); }), Value(1.0)), Value(m3_10042)}));
}
}
}
return undefined;
}
// put7 20584
Value f342(Value kind4_10352, Value x2_10353, Value o_10354, Value c2_10174, Value items_10216) { if (missing(o_10354)) o_10354 = Value(object()); 
Value it_10355 = ({ Obj* t5125 = object(4); t5125->put(NM(57), kind4_10352); t5125->put(NM(78), add(get(c2_10174, NM(129), SITE(3236)), x2_10353)); t5125->put(NM(7), x2_10353); copyInto(t5125, o_10354); Value{t5125}; });
(void)({ const Value t5126 = items_10216; ({ const Value t5127[] = {it_10355}; invoke(t5126, NM(2), SITE(3237), t5127, uint32_t(1)); }); });
return it_10355;
}
Value w342(const Call& c) { (void)c; const Value c2_10174 = c.fn->held_()[0]; const Value items_10216 = c.fn->held_()[1]; return Value(f342(c[0], c[1], c[2], c2_10174, items_10216)); }
// function 20602
Value w350(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; Box* a2_10375 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10377 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10375->v, u_10377), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// function 20347
Value w396(const Call& c) { (void)c;     Value __10533 = c[0]; Value i_10534 = c[1]; 
return i_10534;
}
// function 20363
Value w403(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10546 = c.fn->held_()[0]; const Value sum5_10547 = c.fn->held_()[1]; const Value out10_10548 = c.fn->held_()[2]; Box* s2_10549 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10544 = c.fn->held_()[4];  const Value t5362 = listOf(c[0]); Value type_10554 = element(t5362, 0.0); Value i_10555 = c[1]; 
double L3_10556 = ({ double t5363 = (num(element(raw_10546, i_10555)) / num(sum5_10547)); (t5363 * G.J2_803); });
(void)({ const Value t5364 = out10_10548; ({ const Value t5365[] = {made(SHAPE(70), {type_10554, s2_10549->v, Value(L3_10556), i_10555, j_10544})}; invoke(t5364, NM(2), SITE(3430), t5365, uint32_t(1)); }); });
(void)(s2_10549->v = add(s2_10549->v, Value(L3_10556)));
return undefined;
}
// find2 20786
Value f436(Value s2_10622, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
if (truthy(({ const Value t5463 = ({ const Value t5462 = here3_10145->v; !truthy(t5462) ? t5462 : Value(less(s2_10622, get(here3_10145->v, NM(129), SITE(3500)), 3)); }); !truthy(t5463) ? t5463 : Value(less(s2_10622, get(here3_10145->v, NM(76), SITE(3501)), 0)); }))) {
return here3_10145->v;
}
double j_10623 = std::floor((num(s2_10622) / G.J2_803)); Value l_10624 = f399(Value(j_10623), journeys9_10115, JOURNEYS_10109, seed2_10105);
double i_10625 = (num(lengthOf(l_10624, SITE(3502))) - 1.0);
while (((i_10625 > 0.0) && less(get(element(l_10624, i_10625), NM(129), SITE(3503)), s2_10622, 1))) {
(i_10625 = (i_10625 - 1.0));
}
return (here3_10145->v = f435(f404(j_10623, i_10625, N8_10123), chapters_10117, build9_10141));
}
Value w436(const Call& c) { (void)c; Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f436(c[0], here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 20901
Value w458(const Call& c) { (void)c;     Value R5_10717 = c[0]; 
return ({ const Value t5601 = get(R5_10717, NM(538), SITE(3632)); !t5601.none() ? t5601 : Value((truthy(get(R5_10717, NM(509), SITE(3633))) ? 9.0 : 0.0)); });
}
// function 26267
Value w621(const Call& c) { (void)c;     Value f3_11995 = c[0]; 
return get(f3_11995, NM(274), SITE(4868));
}
// stand 28135
Value f706(Value k_12582, Value rear2_12583, Value s2_12584, Value dir_12585, Value H6_12586) { 
const Value t9745 = f704(k_12582, rear2_12583); needObject(t9745); Value parts4_12587 = get(t9745, NM(715), SITE(6430)); Value mid5_12588 = get(t9745, NM(620), SITE(6431)); const Value t9746 = listOf(parts4_12587); Value q2_12590 = element(t9746, 0.0); Value r_12591 = element(t9746, 1.0);
const Value t9747 = listOf(f708(get(q2_12590, NM(4), SITE(6432)), undefined)); Value xa_12594 = element(t9747, 0.0); Value xb_12595 = element(t9747, 1.0); const Value t9753 = listOf(({ Value t9750 = f707(xa_12594, s2_12584, dir_12585, mid5_12588); Value t9751 = ({ const Value t9748[] = {f707(xa_12594, s2_12584, dir_12585, mid5_12588)}; call(H6_12586, undefined, t9748, uint32_t(1)); }); Value t9752 = f707(xb_12595, s2_12584, dir_12585, mid5_12588); f710(t9750, t9751, t9752, ({ const Value t9749[] = {f707(xb_12595, s2_12584, dir_12585, mid5_12588)}; call(H6_12586, undefined, t9749, uint32_t(1)); })); })); Value g_12596 = element(t9753, 0.0); Value y_12597 = element(t9753, 1.0); Value out10_12598 = listed({made(SHAPE(109), {q2_12590, f707(Value(0.0), s2_12584, dir_12585, mid5_12588), ({ const Value t9754[] = {f707(Value(0.0), s2_12584, dir_12585, mid5_12588)}; call(y_12597, undefined, t9754, uint32_t(1)); }), Value(std::atan(num(g_12596)))})});
if (!truthy(r_12591)) {
return out10_12598;
}
Value Xp_12599 = f707(element(get(q2_12590, NM(463), SITE(6433)), 0.0), s2_12584, dir_12585, mid5_12588); Value hp_12600 = ({ const Value t9755[] = {Xp_12599}; call(y_12597, undefined, t9755, uint32_t(1)); }); Value w_12601 = ({ Value t9756 = get(r_12591, NM(4), SITE(6434)); f708(t9756, element(get(q2_12590, NM(463), SITE(6435)), 0.0)); }); Value Xw_12602 = f707(Value((num(({ Value t9757 = element(w_12601, 0.0); add(t9757, element(w_12601, 1.0)); })) / 2.0)), s2_12584, dir_12585, mid5_12588); const Value t9759 = listOf(f710(Xw_12602, ({ const Value t9758[] = {Xw_12602}; call(H6_12586, undefined, t9758, uint32_t(1)); }), Xp_12599, hp_12600)); Value g2_12603 = element(t9759, 0.0);
(void)({ const Value t9760 = out10_12598; ({ const Value t9761[] = {made(SHAPE(109), {r_12591, Xp_12599, hp_12600, Value(std::atan(num(g2_12603)))})}; invoke(t9760, NM(2), SITE(6436), t9761, uint32_t(1)); }); });
return out10_12598;
}
// ball 33993
Value w842(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t11934[] = {add(x_13335, Value(0.06)), add(y_13336, Value(0.02)), Value(0.11), ({ const Value t11935[] = {({ const Value t11936 = get(o_13333, NM(171), SITE(8073)); truthy(t11936) ? t11936 : TX(715); })}; call(tint4_13327, undefined, t11935, uint32_t(1)); })}; call(disc_13331, undefined, t11934, uint32_t(4)); });
}
// bar 34113
Value w872(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t12086 = listed({listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.12))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.1))})}); f796(t12086, 0.024, ({ const Value t12085[] = {TX(726)}; call(tint4_13327, undefined, t12085, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// function 36120
Value w946(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_13963 = c.fn->held_()[0];  Value h4_13972 = c[0]; 
return ({ const Value t14523[] = {base10_13963, h4_13972, Value(0.75)}; call(G.blend3_1228, undefined, t14523, uint32_t(3)); });
}
// function 40346
static Sleeper g1172(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15364 = c[0]; 
const Value t18438 = listOf(({ const Value t18437[] = {S37_15364, listed({TX(996), TX(1003), TX(40)}), Value(2.0)}; call(G.group2_1475, undefined, t18437, uint32_t(3)); })); Value a2_15365 = element(t18438, 0.0); Value b_15366 = element(t18438, 1.0);
(void)(co_await Each{({ const Value t18439 = S37_15364; ({ const Value t18440[] = {({ const Value t18441 = a2_15365; ({ const Value t18442[] = {add(get(S37_15364, NM(7), SITE(11924)), Value(0.5)), get(S37_15364, NM(139), SITE(11925))}; invoke(t18441, NM(1062), SITE(11926), t18442, uint32_t(2)); }); }), ({ const Value t18443 = b_15366; ({ const Value t18444[] = {Value((num(get(S37_15364, NM(7), SITE(11927))) - 0.5)), get(S37_15364, NM(139), SITE(11928))}; invoke(t18443, NM(1062), SITE(11929), t18444, uint32_t(2)); }); })}; invoke(t18439, NM(300), SITE(11930), t18440, uint32_t(2)); }); })});
(void)({ const double t18445 = (-1.0); set(a2_15365, NM(145), Value(t18445), SITE(11931)); t18445; });
(void)({ const double t18446 = 1.0; set(b_15366, NM(145), Value(t18446), SITE(11932)); t18446; });
(void)({ const Value t18447 = S37_15364; ({ const Value t18448[] = {TX(1263), Value((-20.0)), a2_15365}; invoke(t18447, NM(1048), SITE(11933), t18448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18449 = S37_15364; ({ const Value t18450[] = {({ const Value t18451 = a2_15365; ({ const Value t18452[] = {TX(1267), Value(1.0), made(SHAPE(140), {TX(1025)})}; invoke(t18451, NM(1066), SITE(11934), t18452, uint32_t(3)); }); }), ({ const Value t18453 = b_15366; ({ const Value t18454[] = {TX(1267), Value(1.0), made(SHAPE(140), {TX(1025)})}; invoke(t18453, NM(1066), SITE(11935), t18454, uint32_t(3)); }); })}; invoke(t18449, NM(300), SITE(11936), t18450, uint32_t(2)); }); })});
{ double i_15367 = 0.0;
for (; (i_15367 < 4.0); (i_15367 = (i_15367 + 1.0))) {
{
(void)(co_await Each{({ const Value t18456 = S37_15364; ({ const Value t18457[] = {({ const Value t18458 = a2_15365; ({ const Value t18459[] = {(truthy(double(i32(i_15367) & i32(1.0))) ? TX(1056) : TX(998)), ({ const Value t18460 = S37_15364; ({ const Value t18461[] = {Value(3.0), Value(6.0)}; invoke(t18460, NM(146), SITE(11937), t18461, uint32_t(2)); }); }), made(SHAPE(140), {TX(1025)})}; invoke(t18458, NM(1066), SITE(11938), t18459, uint32_t(3)); }); }), ({ const Value t18462 = b_15366; ({ const Value t18463[] = {(truthy(double(i32(i_15367) & i32(1.0))) ? TX(998) : TX(67)), ({ const Value t18464 = S37_15364; ({ const Value t18465[] = {Value(3.0), Value(6.0)}; invoke(t18464, NM(146), SITE(11939), t18465, uint32_t(2)); }); }), made(SHAPE(140), {TX(1025)})}; invoke(t18462, NM(1066), SITE(11940), t18463, uint32_t(3)); }); })}; invoke(t18456, NM(300), SITE(11941), t18457, uint32_t(2)); }); })});
if (truthy(({ const Value t18466 = S37_15364; ({ const Value t18467[] = {Value(0.4)}; invoke(t18466, NM(254), SITE(11942), t18467, uint32_t(1)); }); }))) {
(void)({ const Value t18468 = S37_15364; ({ const Value t18469[] = {TX(1057), Value((-20.0)), a2_15365}; invoke(t18468, NM(1048), SITE(11943), t18469, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t18470 = a2_15365; ({ const Value t18471[] = {TX(998), Value(3.0), made(SHAPE(140), {TX(1025)})}; invoke(t18470, NM(1066), SITE(11944), t18471, uint32_t(3)); }); })});
(void)({ const Value t18472 = S37_15364; ({ const Value t18473[] = {TX(1268), Value((-20.0)), a2_15365}; invoke(t18472, NM(1048), SITE(11945), t18473, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18474 = S37_15364; ({ const Value t18475[] = {({ const Value t18476 = a2_15365; ({ const Value t18477[] = {Value(1.0)}; invoke(t18476, NM(581), SITE(11946), t18477, uint32_t(1)); }); }), ({ const Value t18478 = b_15366; ({ const Value t18479[] = {Value((-1.0))}; invoke(t18478, NM(581), SITE(11947), t18479, uint32_t(1)); }); })}; invoke(t18474, NM(300), SITE(11948), t18475, uint32_t(2)); }); })});
co_return undefined;
}
Value w1172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40788
Value w1252(const Call& c) { (void)c;     Value a2_15528 = c[0]; 
return ({ const Value t19388 = a2_15528; ({ const Value t19389[] = {Value(1.0)}; invoke(t19388, NM(581), SITE(12571), t19389, uint32_t(1)); }); });
}
// function 40872
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15547 = c[0]; 
const Value t19547 = listOf(({ const Value t19546[] = {S37_15547, TX(1008), Value(2.0)}; call(G.group2_1475, undefined, t19546, uint32_t(3)); })); Value a2_15548 = element(t19547, 0.0); Value b_15549 = element(t19547, 1.0);
(void)(co_await Each{({ const Value t19548 = S37_15547; ({ const Value t19549[] = {({ const Value t19550 = a2_15548; ({ const Value t19551[] = {add(get(S37_15547, NM(7), SITE(12693)), Value(0.5)), get(S37_15547, NM(139), SITE(12694))}; invoke(t19550, NM(1062), SITE(12695), t19551, uint32_t(2)); }); }), ({ const Value t19552 = b_15549; ({ const Value t19553[] = {Value((num(get(S37_15547, NM(7), SITE(12696))) - 0.5)), get(S37_15547, NM(139), SITE(12697))}; invoke(t19552, NM(1062), SITE(12698), t19553, uint32_t(2)); }); })}; invoke(t19548, NM(300), SITE(12699), t19549, uint32_t(2)); }); })});
(void)({ const double t19554 = (-1.0); set(a2_15548, NM(145), Value(t19554), SITE(12700)); t19554; });
(void)({ const double t19555 = 1.0; set(b_15549, NM(145), Value(t19555), SITE(12701)); t19555; });
(void)(co_await Each{({ const Value t19556 = a2_15548; ({ const Value t19557[] = {TX(800), Value(2.0)}; invoke(t19556, NM(1066), SITE(12702), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558[] = {S37_15547, a2_15548, b_15549, Value(14.0)}; call(G.chat_6633, undefined, t19558, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19559 = S37_15547; ({ const Value t19560[] = {({ const Value t19561 = a2_15548; ({ const Value t19562[] = {Value(1.0)}; invoke(t19561, NM(581), SITE(12703), t19562, uint32_t(1)); }); }), ({ const Value t19563 = b_15549; ({ const Value t19564[] = {Value((-1.0))}; invoke(t19563, NM(581), SITE(12704), t19564, uint32_t(1)); }); })}; invoke(t19559, NM(300), SITE(12705), t19560, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40951
static Sleeper g1284(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15591 = c[0]; 
Value a2_15592 = ({ const Value t19745 = S37_15591; ({ const Value t19746[] = {TX(1008), TX(13)}; invoke(t19745, NM(1064), SITE(12824), t19746, uint32_t(2)); }); });
(void)({ const Value t19747 = TX(1368); set(a2_15592, NM(58), t19747, SITE(12825)); t19747; });
(void)(co_await Each{({ const Value t19748 = a2_15592; ({ const Value t19749[] = {get(S37_15591, NM(7), SITE(12826)), get(S37_15591, NM(139), SITE(12827))}; invoke(t19748, NM(1062), SITE(12828), t19749, uint32_t(2)); }); })});
(void)({ const double t19750 = 1.0; set(a2_15592, NM(145), Value(t19750), SITE(12829)); t19750; });
(void)({ const Value t19751 = S37_15591; ({ const Value t19752[] = {({ const Value t19753 = a2_15592; ({ const Value t19754[] = {TX(999), Value(6.0), made(SHAPE(140), {TX(1368)})}; invoke(t19753, NM(1066), SITE(12830), t19754, uint32_t(3)); }); })}; invoke(t19751, NM(343), SITE(12831), t19752, uint32_t(1)); }); });
Value m3_15593 = ({ const Value t19755 = S37_15591; ({ const Value t19756[] = {TX(1369), null, made(SHAPE(254), {add(element(get(S37_15591, NM(348), SITE(12832)), 1.0), Value(1.0)), Value((num(get(S37_15591, NM(139), SITE(12833))) - 0.1)), Value((-1.0))})}; invoke(t19755, NM(1065), SITE(12834), t19756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19757 = m3_15593; ({ const Value t19758[] = {add(get(S37_15591, NM(7), SITE(12835)), Value(1.0)), Value((num(get(S37_15591, NM(139), SITE(12836))) - 0.1)), made(SHAPE(229), {Value(2.6)})}; invoke(t19757, NM(1062), SITE(12837), t19758, uint32_t(3)); }); })});
(void)({ const Value t19759 = TX(907); set(m3_15593, NM(1087), t19759, SITE(12838)); t19759; });
(void)({ const Value t19760 = S37_15591; ({ const Value t19761[] = {TX(906), Value((-14.0)), m3_15593}; invoke(t19760, NM(1048), SITE(12839), t19761, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19762 = S37_15591; ({ const Value t19763[] = {Value(2.0)}; invoke(t19762, NM(1001), SITE(12840), t19763, uint32_t(1)); }); })});
(void)({ const Value t19764 = TX(1369); set(m3_15593, NM(1087), t19764, SITE(12841)); t19764; });
(void)(co_await Each{({ const Value t19765 = m3_15593; ({ const Value t19766[] = {add(get(S37_15591, NM(7), SITE(12842)), Value(0.3)), Value((num(get(S37_15591, NM(139), SITE(12843))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t19765, NM(1062), SITE(12844), t19766, uint32_t(3)); }); })});
(void)({ const Value t19767 = ({ 0.0; undefined; }); set(a2_15592, NM(58), t19767, SITE(12845)); t19767; });
(void)({ const Value t19768 = S37_15591; ({ const Value t19769[] = {TX(1318), Value((-14.0)), a2_15592}; invoke(t19768, NM(1048), SITE(12846), t19769, uint32_t(3)); }); });
(void)({ const Value t19770 = S37_15591; ({ const Value t19771[] = {({ const Value t19772 = a2_15592; ({ const Value t19773[] = {TX(1259), Value(2.0)}; invoke(t19772, NM(1066), SITE(12847), t19773, uint32_t(2)); }); })}; invoke(t19770, NM(343), SITE(12848), t19771, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19774 = m3_15593; ({ const Value t19775[] = {add(get(S37_15591, NM(7), SITE(12849)), Value(3.4)), Value((num(get(S37_15591, NM(139), SITE(12850))) - 0.1)), made(SHAPE(229), {Value(3.4)})}; invoke(t19774, NM(1062), SITE(12851), t19775, uint32_t(3)); }); })});
(void)({ const Value t19776 = TX(907); set(m3_15593, NM(1087), t19776, SITE(12852)); t19776; });
(void)({ const double t19777 = 1.0; set(m3_15593, NM(916), Value(t19777), SITE(12853)); t19777; });
(void)(co_await Each{({ const Value t19778 = S37_15591; ({ const Value t19779[] = {({ const Value t19780 = S37_15591; ({ const Value t19781[] = {Value(4.0), Value(8.0)}; invoke(t19780, NM(146), SITE(12854), t19781, uint32_t(2)); }); })}; invoke(t19778, NM(1001), SITE(12855), t19779, uint32_t(1)); }); })});
(void)({ const double t19782 = 0.0; set(m3_15593, NM(916), Value(t19782), SITE(12856)); t19782; });
(void)(co_await Each{({ const Value t19783 = a2_15592; ({ const Value t19784[] = {TX(1056), Value(2.4)}; invoke(t19783, NM(1066), SITE(12857), t19784, uint32_t(2)); }); })});
(void)({ const Value t19785 = TX(1369); set(m3_15593, NM(1087), t19785, SITE(12858)); t19785; });
(void)({ const Value t19786 = S37_15591; ({ const Value t19787[] = {({ const Value t19788 = Value(function(w1285, "", 0, {m3_15593, S37_15591}, 0)); call(t19788, undefined, nullptr, uint32_t(0)); })}; invoke(t19786, NM(343), SITE(12859), t19787, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19789 = a2_15592; ({ const Value t19790[] = {Value((-1.0))}; invoke(t19789, NM(581), SITE(12860), t19790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41459
Value w1364(const Call& c) { (void)c;     Value a2_15765 = c[0]; 
return ({ const Value t20912 = a2_15765; ({ const Value t20913[] = {TX(1306), Value(3.0)}; invoke(t20912, NM(1066), SITE(13583), t20913, uint32_t(2)); }); });
}
// function 41619
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15816 = c[0]; 
Value l_15817 = ({ const Value t21288 = S37_15816; ({ const Value t21289[] = {TX(1456), get(S37_15816, NM(7), SITE(13830)), get(S37_15816, NM(139), SITE(13831))}; invoke(t21288, NM(684), SITE(13832), t21289, uint32_t(3)); }); }); Value a2_15818 = ({ const Value t21290 = S37_15816; ({ const Value t21291[] = {({ Obj* t21292 = object(6); copyInto(t21292, ({ const Value t21293 = S37_15816; ({ const Value t21294[] = {TX(1003)}; invoke(t21293, NM(696), SITE(13833), t21294, uint32_t(1)); }); })); t21292->put(NM(810), Value(0.0)); t21292->put(NM(104), Value(1.0)); t21292->put(NM(105), TX(89)); t21292->put(NM(92), TX(89)); t21292->put(NM(98), TX(89)); Value{t21292}; }), TX(13)}; invoke(t21290, NM(1064), SITE(13834), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21295 = a2_15818; ({ const Value t21296[] = {Value((num(get(S37_15816, NM(7), SITE(13835))) - 0.3)), get(S37_15816, NM(139), SITE(13836))}; invoke(t21295, NM(1062), SITE(13837), t21296, uint32_t(2)); }); })});
double t_15819 = 0.0;
while ((t_15819 < 1.0)) {
{
(void)(t_15819 = ({ double t21297 = t_15819; (t21297 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21298 = (1.6 * t_15819); set(a2_15818, NM(664), Value(t21298), SITE(13838)); t21298; });
(void)({ const Value t21299 = TX(1252); set(a2_15818, NM(144), t21299, SITE(13839)); t21299; });
}
}
(void)({ const Value t21300 = TX(952); set(a2_15818, NM(58), t21300, SITE(13840)); t21300; });
{ double i_15820 = 0.0;
for (; (i_15820 < 4.0); (i_15820 = (i_15820 + 1.0))) {
(void)(co_await Each{({ const Value t21302 = a2_15818; ({ const Value t21303[] = {TX(1015), ({ const Value t21304 = S37_15816; ({ const Value t21305[] = {Value(4.0), Value(7.0)}; invoke(t21304, NM(146), SITE(13841), t21305, uint32_t(2)); }); }), made(SHAPE(281), {Value(1.0), Value(true)})}; invoke(t21302, NM(1066), SITE(13842), t21303, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t21306 = S37_15816; ({ const Value t21307[] = {Value(0.5)}; invoke(t21306, NM(254), SITE(13843), t21307, uint32_t(1)); }); }))) {
{
Value b_15821 = ({ const Value t21308 = S37_15816; ({ const Value t21309[] = {TX(1314), add(get(S37_15816, NM(7), SITE(13844)), Value(0.6)), Value((num(get(S37_15816, NM(139), SITE(13845))) - 0.1))}; invoke(t21308, NM(684), SITE(13846), t21309, uint32_t(3)); }); });
(void)({ const Value t21310 = S37_15816; ({ const Value t21311[] = {TX(1299), Value((-12.0)), b_15821}; invoke(t21310, NM(1048), SITE(13847), t21311, uint32_t(3)); }); });
(void)({ const Value t21312 = S37_15816; ({ const Value t21313[] = {TX(1327), add(get(S37_15816, NM(7), SITE(13848)), Value(0.8)), Value((num(get(S37_15816, NM(139), SITE(13849))) - 0.1)), Value(120.0), made(SHAPE(245), {Value(0.7)})}; invoke(t21312, NM(1075), SITE(13850), t21313, uint32_t(5)); }); });
(void)({ const Value t21314 = ({ 0.0; undefined; }); set(a2_15818, NM(58), t21314, SITE(13851)); t21314; });
(void)(co_await Each{({ const Value t21315 = a2_15818; ({ const Value t21316[] = {TX(1259), Value(2.4), made(SHAPE(282), {Value(true)})}; invoke(t21315, NM(1066), SITE(13852), t21316, uint32_t(3)); }); })});
(void)({ const bool t21317 = true; set(b_15821, NM(1070), Value(t21317), SITE(13853)); t21317; });
}
}
(void)({ const Value t21318 = ({ 0.0; undefined; }); set(a2_15818, NM(58), t21318, SITE(13854)); t21318; });
while ((t_15819 > 0.0)) {
{
(void)(t_15819 = ({ double t21319 = t_15819; (t21319 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21320 = Jmax(0.0, (1.6 * t_15819)); set(a2_15818, NM(664), Value(t21320), SITE(13855)); t21320; });
}
}
(void)({ const double t21321 = 0.0; set(a2_15818, NM(664), Value(t21321), SITE(13856)); t21321; });
(void)(co_await Each{({ const Value t21322 = a2_15818; ({ const Value t21323[] = {TX(1086), Value(3.0)}; invoke(t21322, NM(1066), SITE(13857), t21323, uint32_t(2)); }); })});
(void)({ const bool t21324 = true; set(l_15817, NM(1070), Value(t21324), SITE(13858)); t21324; });
(void)(co_await Each{({ const Value t21325 = a2_15818; ({ const Value t21326[] = {Value((-1.0))}; invoke(t21325, NM(581), SITE(13859), t21326, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B13 45184
Value f1652(Value id_16576, double r_16577, Value o_16578, Value f3_16579, Value P15_16563, Value MO_16564) { 
return ({ const Value t26461[] = {id_16576, Value(r_16577), ({ Obj* t26462 = object(4); t26462->put(NM(1046), MO_16564); t26462->put(NM(351), Value(1.0)); t26462->put(NM(520), Value(true)); copyInto(t26462, o_16578); Value{t26462}; }), f3_16579}; call(P15_16563, undefined, t26461, uint32_t(4)); });
}
// function 45250
Value w1664(const Call& c) { (void)c;   const Value S37_16603 = c.fn->held_()[0];  Value a2_16610 = c[0]; Value i_16611 = c[1]; 
return listed({a2_16610, ({ Value t26682 = ({ Value t26681 = add(get(S37_16603, NM(7), SITE(17410)), Value(0.4)); add(t26681, ({ const Value t26679 = S37_16603; ({ const Value t26680[] = {Value(0.0), Value(2.4)}; invoke(t26679, NM(146), SITE(17411), t26680, uint32_t(2)); }); })); }); add(t26682, Value((num(i_16611) * 0.1))); })});
}
// function 45367
Value w1683(const Call& c) { (void)c;     Value a2_16646 = c[0]; 
return Value(({ const double t26942 = 1.0; set(a2_16646, NM(145), Value(t26942), SITE(17588)); t26942; }));
}
// function 45559
Value w1721(const Call& c) { (void)c;     Value a2_16734 = c[0]; 
return ({ const Value t27414 = a2_16734; ({ const Value t27415[] = {Value(0.0)}; invoke(t27414, NM(581), SITE(17904), t27415, uint32_t(1)); }); });
}
// X 47495
Value f1755(double i_16952, Value g_16935, Value q2_16945) { Globals& G = *now_; 
return ({ Value t27962 = get(g_16935, NM(114), SITE(18396)); add(t27962, Value((truthy(get(q2_16945, NM(485), SITE(18399))) ? (({ double t27961 = (num(({ const Value t27960[] = {get(g_16935, NM(50), SITE(18397)), Value(i_16952)}; call(G.hash_260, undefined, t27960, uint32_t(2)); })) - 0.5); (t27961 * num(get(q2_16945, NM(485), SITE(18398)))); }) * 2.0) : 0.0))); });
}
// function 48214
Value w1761(const Call& c) { (void)c;   const Value c2_16974 = c.fn->held_()[0]; const Value q2_16980 = c.fn->held_()[1]; const double turn6_16999 = num(c.fn->held_()[2]); const Value f3_17031 = c.fn->held_()[3];   
(void)({ const Value t28084 = c2_16974; ({ Arr* t28085 = array(1); spread(t28085, get(q2_16980, NM(254), SITE(18495))); const Value t28085r = invoke(t28084, NM(201), SITE(18496), t28085->a, uint32_t(t28085->n)); keep(t28085); t28085r; }); });
(void)({ const Value t28086 = c2_16974; ({ const Value t28087[] = {Value(turn6_16999)}; invoke(t28086, NM(650), SITE(18497), t28087, uint32_t(1)); }); });
(void)call(f3_17031, undefined, nullptr, uint32_t(0));
return undefined;
}
// valley2 51354
Value f1833(Value K_18108, Value H6_18109, Value a2_18110, Value was_18111, Value z_18112) { Globals& G = *now_; 
if ((less(z_18112, Value(480.0), 0) || less(was_18111, Value(16000.0), 1))) {
return undefined;
}
const Value t30106 = K_18108; needObject(t30106); Value c2_18113 = get(t30106, NM(160), SITE(19735)); Value css12_18114 = get(t30106, NM(263), SITE(19736)); Value mixc17_18115 = get(t30106, NM(264), SITE(19737)); Value L3_18116 = get(t30106, NM(192), SITE(19738)); Value box10_18117 = get(t30106, NM(113), SITE(19739)); Value right_18118 = get(t30106, NM(327), SITE(19740)); Value s2_18119 = get(t30106, NM(78), SITE(19741)); Value PX_18120 = get(t30106, NM(323), SITE(19742)); Value PY_18121 = get(t30106, NM(324), SITE(19743)); Value f3_18122 = get(t30106, NM(202), SITE(19744)); Value dz_18123 = get(t30106, NM(314), SITE(19745)); Value world_18124 = get(t30106, NM(150), SITE(19746)); Value land2_18125 = get(t30106, NM(79), SITE(19747)); Value here3_18126 = get(t30106, NM(151), SITE(19748)); Value bot_18127 = get(t30106, NM(321), SITE(19749)); double zz_18128 = std::sqrt((num(was_18111) * num(z_18112))); double m3_18129 = (num(f3_18122) / num(add(Value(zz_18128), dz_18123))); double G17_18130 = 2600.0; Value eye4_18131 = ({ const Value t30107 = get(K_18108, NM(777), SITE(19750)); !t30107.none() ? t30107 : get(here3_18126, NM(42), SITE(19751)); }); Value x02_18132 = ({ const Value t30108[] = {s2_18119, Value(zz_18128)}; call(PX_18120, undefined, t30108, uint32_t(2)); });

Value P15_18135 = Value(array());
double y02_18136 = 1000000000.0; double y12_18137 = (-1000000000.0);
{ double x_18152 = (num(get(box10_18117, NM(7), SITE(19752))) - 20.0);
for (; ({ double t30110 = x_18152; less(Value(t30110), add(right_18118, Value(40.0)), 2); }); (void)(x_18152 = (x_18152 + 20.0))) {
{
Value X_18153 = add(s2_18119, Value(((x_18152 - num(x02_18132)) / m3_18129))); Value y_18154 = ({ const Value t30111[] = {Value(({ double t30113 = f1835(X_18153, G17_18130, zz_18128, H6_18109, z_18112, eye4_18131, land2_18125); (t30113 + ((2.2 + (zz_18128 * 0.0006)) * num(({ const Value t30112[] = {get(H6_18109, NM(137), SITE(19753)), Value(3451.0), Value((num(X_18153) / 170.0)), z_18112}; call(G.noise_261, undefined, t30112, uint32_t(4)); })))); })), Value(zz_18128)}; call(PY_18121, undefined, t30111, uint32_t(2)); });
(void)({ const Value t30114 = P15_18135; ({ const Value t30115[] = {Value(x_18152), y_18154}; invoke(t30114, NM(2), SITE(19754), t30115, uint32_t(2)); }); });
(void)(y02_18136 = Jmin(y02_18136, num(y_18154)));
(void)(y12_18137 = Jmax(y12_18137, num(y_18154)));
}
} }
if (({ double t30117 = y02_18136; less(Value(t30117), ({ const Value t30116 = bot_18127; !t30116.none() ? t30116 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_18138 = ({ const Value t30118[] = {({ const Value t30119[] = {get(L3_18116, NM(303), SITE(19755)), get(L3_18116, NM(363), SITE(19756)), Value(0.3)}; call(mixc17_18115, undefined, t30119, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_18116, NM(293), SITE(19757))))))}; call(mixc17_18115, undefined, t30118, uint32_t(3)); }); double soft9_18139 = Jmax(3.0, (16.0 * m3_18129)); Value g_18140 = ({ const Value t30120 = c2_18113; ({ const Value t30121[] = {Value(0.0), Value(y02_18136), Value(0.0), Value((y12_18137 + soft9_18139))}; invoke(t30120, NM(295), SITE(19758), t30121, uint32_t(4)); }); }); double k_18141 = ({ double t30125 = (0.9 * num(({ const Value t30122[] = {a2_18110, Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t30122, uint32_t(3)); }))); (t30125 * (1.0 - num(({ const Value t30123[] = {({ const Value t30124 = get(here3_18126, NM(1184), SITE(19759)); truthy(t30124) ? t30124 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30123, uint32_t(3)); })))); });
(void)({ const Value t30126 = g_18140; ({ const Value t30127[] = {Value(0.0), ({ const Value t30128[] = {({ const Value t30129[] = {col_18138, element(({ const Value t30130 = L3_18116; ({ const Value t30131[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t30130, NM(207), SITE(19760), t30131, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_18115, undefined, t30129, uint32_t(3)); }), Value((0.55 * k_18141))}; call(css12_18114, undefined, t30128, uint32_t(2)); })}; invoke(t30126, NM(45), SITE(19761), t30127, uint32_t(2)); }); });
(void)({ const Value t30132 = g_18140; ({ const Value t30133[] = {Value(1.0), ({ const Value t30134[] = {col_18138, Value(k_18141)}; call(css12_18114, undefined, t30134, uint32_t(2)); })}; invoke(t30132, NM(45), SITE(19762), t30133, uint32_t(2)); }); });
(void)({ const Value t30135 = g_18140; set(c2_18113, NM(27), t30135, SITE(19763)); t30135; });
(void)({ const Value t30136 = c2_18113; invoke(t30136, NM(180), SITE(19764), nullptr, uint32_t(0)); });
(void)({ const Value t30137 = c2_18113; ({ const Value t30138[] = {element(P15_18135, 0.0), element(P15_18135, 1.0)}; invoke(t30137, NM(187), SITE(19765), t30138, uint32_t(2)); }); });
{ double i_18155 = 2.0;
for (; ({ double t30140 = i_18155; less(Value(t30140), lengthOf(P15_18135, SITE(19766)), 0); }); (void)(i_18155 = (i_18155 + 2.0))) {
(void)({ const Value t30141 = c2_18113; ({ const Value t30142[] = {element(P15_18135, i_18155), element(P15_18135, (i_18155 + 1.0))}; invoke(t30141, NM(186), SITE(19767), t30142, uint32_t(2)); }); });
} }
double foot8_18142 = ({ Value t30144 = ({ const Value t30143 = bot_18127; !t30143.none() ? t30143 : Value(1000000000.0); }); Jmin(num(t30144), ((y12_18137 + (90.0 * m3_18129)) + 12.0)); });
(void)({ const Value t30145 = c2_18113; ({ const Value t30146[] = {add(right_18118, Value(40.0)), Value(foot8_18142)}; invoke(t30145, NM(186), SITE(19768), t30146, uint32_t(2)); }); });
(void)({ const Value t30147 = c2_18113; ({ const Value t30148[] = {Value((num(get(box10_18117, NM(7), SITE(19769))) - 20.0)), Value(foot8_18142)}; invoke(t30147, NM(186), SITE(19770), t30148, uint32_t(2)); }); });
(void)({ const Value t30149 = c2_18113; invoke(t30149, NM(185), SITE(19771), nullptr, uint32_t(0)); });
(void)({ const Value t30150 = c2_18113; invoke(t30150, NM(182), SITE(19772), nullptr, uint32_t(0)); });
return undefined;
}
// sunAt 52127
Value f1846(Value world_18196, double day17_18197, double el2_18198) { 

return listed({f1848(0.3, 12.5, world_18196, day17_18197, el2_18198), f1848(12.5, 23.9, world_18196, day17_18197, el2_18198)});
}
// function 55657
Value w1914(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  const Value t31241 = listOf(c[0]); Value x_18633 = element(t31241, 0.0); Value y_18634 = element(t31241, 1.0); Value t_18635 = element(t31241, 2.0); Value i_18636 = c[1]; 
return ({ const Value t31242 = c2_18420; const Value t31243 = element(t31242, (truthy(i_18636) ? TX(116) : TX(117))); ({ const Value t31244[] = {x_18633, Value((num(y_18634) - num(t_18635)))}; call(t31243, t31242, t31244, uint32_t(2)); }); });
}
// mid5 56423
double f2000(Value q2_19161) { Globals& G = *now_; 
return ({ double t32104 = ({ double t32103 = G.OURS_265; (t32103 + ({ double t32102 = G.LANE_264; (t32102 * (num(get(q2_19161, NM(146), SITE(20919))) - 0.5)); })); }); (t32104 + (num(get(q2_19161, NM(1345), SITE(20920))) / 2.0)); });
}
Value w2000(const Call& c) { (void)c;  return Value(f2000(c[0])); }
// laneSign 56626
Value f2040(Value K_19334, Value e_19335, Value board10_19336, Value txt_19337, Value z_19338) { Globals& G = *now_; 
const Value t32306 = K_19334; needObject(t32306); Value c2_19339 = get(t32306, NM(160), SITE(21084)); Value css12_19340 = get(t32306, NM(263), SITE(21085)); Value mixc17_19341 = get(t32306, NM(264), SITE(21086)); Value L3_19342 = get(t32306, NM(192), SITE(21087)); Value WHITE34_19343 = get(t32306, NM(1162), SITE(21088)); Value PX_19344 = get(t32306, NM(323), SITE(21089)); Value box10_19345 = get(t32306, NM(113), SITE(21090)); Value right_19346 = get(t32306, NM(327), SITE(21091)); bool US3_19347 = equal(get(get(get(K_19334, NM(150), SITE(21092)), NM(79), SITE(21093)), NM(1350), SITE(21094)), TX(641)); double A3_19348 = ({ Value t32307 = get(e_19335, NM(131), SITE(21095)); Jmax(num(t32307), num(get(e_19335, NM(534), SITE(21096)))); }); bool less2_19349 = ({ Value t32308 = get(e_19335, NM(534), SITE(21097)); less(t32308, get(e_19335, NM(131), SITE(21098)), 0); }); bool miles_19350 = equal(get(get(K_19334, NM(152), SITE(21099)), NM(1009), SITE(21100)), TX(982));
for (Walk t32309((less2_19349 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t32309.next();) { Value d_19351 = t32309.now();
{
double X_19352 = (num(get(e_19335, NM(78), SITE(21101))) - num(d_19351)); Value x_19353 = ({ const Value t32310[] = {Value(X_19352), z_19338}; call(PX_19344, undefined, t32310, uint32_t(2)); });
if ((less(x_19353, Value((num(get(box10_19345, NM(7), SITE(21102))) - 60.0)), 0) || less(x_19353, add(right_19346, Value(60.0)), 1))) {
continue;
}
Value lum2_19354 = ({ const Value t32311[] = {Value(({ double t32313 = (0.55 + (0.45 * (1.0 - num(get(L3_19342, NM(352), SITE(21103)))))); (t32313 + (0.4 * num(({ const Value t32312 = get(K_19334, NM(1351), SITE(21104)); truthy(t32312) ? t32312 : Value(0.0); })))); }))}; call(G.clamp11_1877, undefined, t32311, uint32_t(1)); }); const Value t32319 = listOf(({ const Value t32314[] = {Value(X_19352), z_19338, Value(1.8), Value((US3_19347 ? 12.0 : 28.0)), Value((US3_19347 ? 12.0 : 34.0)), ({ const Value t32315[] = {(US3_19347 ? ({ const Value t32316[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19354}; call(mixc17_19341, undefined, t32316, uint32_t(3)); }) : ({ const Value t32317[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_19354}; call(mixc17_19341, undefined, t32317, uint32_t(3)); }))}; call(css12_19340, undefined, t32315, uint32_t(1)); }), ({ const Value t32318[] = {(US3_19347 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE34_19343), Value(0.85)}; call(css12_19340, undefined, t32318, uint32_t(2)); })}; call(board10_19336, undefined, t32314, uint32_t(7)); })); Value cx_19355 = element(t32319, 0.0); Value cy_19356 = element(t32319, 1.0); Value ink2_19357 = ({ const Value t32320[] = {(US3_19347 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE34_19343), Value(0.95)}; call(css12_19340, undefined, t32320, uint32_t(2)); }); double w_19358 = (US3_19347 ? 5.0 : 6.0); double top3_19359 = (num(cy_19356) - (US3_19347 ? 9.0 : 13.0)); Value bot_19360 = add(cy_19356, Value((US3_19347 ? 9.0 : 7.0)));
if (US3_19347) {
{
(void)({ const Value t32321 = c2_19339; invoke(t32321, NM(180), SITE(21105), nullptr, uint32_t(0)); });
for (Walk t32322(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t32322.next();) { const Value t32323 = listOf(t32322.now()); Value i_19361 = element(t32323, 0.0); Value j_19362 = element(t32323, 1.0);
(void)({ const Value t32324 = c2_19339; ({ const Value t32325[] = {add(cx_19355, Value((num(i_19361) * 17.5))), add(cy_19356, Value((num(j_19362) * 17.5)))}; invoke(t32324, NM(186), SITE(21106), t32325, uint32_t(2)); }); });
}
(void)({ const Value t32326 = c2_19339; invoke(t32326, NM(185), SITE(21107), nullptr, uint32_t(0)); });
(void)({ const Value t32329 = ({ const Value t32327[] = {({ const Value t32328[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19354}; call(mixc17_19341, undefined, t32328, uint32_t(3)); })}; call(css12_19340, undefined, t32327, uint32_t(1)); }); set(c2_19339, NM(27), t32329, SITE(21108)); t32329; });
(void)({ const Value t32330 = c2_19339; invoke(t32330, NM(182), SITE(21109), nullptr, uint32_t(0)); });
(void)({ const Value t32332 = ({ const Value t32331[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_19340, undefined, t32331, uint32_t(2)); }); set(c2_19339, NM(179), t32332, SITE(21110)); t32332; });
(void)({ const double t32333 = 1.0; set(c2_19339, NM(183), Value(t32333), SITE(21111)); t32333; });
(void)({ const Value t32334 = c2_19339; invoke(t32334, NM(184), SITE(21112), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32335 = ink2_19357; set(c2_19339, NM(179), t32335, SITE(21113)); t32335; });
(void)({ const double t32336 = 1.7; set(c2_19339, NM(183), Value(t32336), SITE(21114)); t32336; });
(void)({ const Value t32337 = c2_19339; invoke(t32337, NM(180), SITE(21115), nullptr, uint32_t(0)); });
{ double l_19363 = 0.0;
for (; (l_19363 < A3_19348); (l_19363 = (l_19363 + 1.0))) {
{
Value x02_19364 = add(cx_19355, Value(((l_19363 - ((A3_19348 - 1.0) / 2.0)) * w_19358))); bool gone2_19365 = (l_19363 == 0.0);
if (!gone2_19365) {
{
(void)({ const Value t32339 = c2_19339; ({ const Value t32340[] = {x02_19364, bot_19360}; invoke(t32339, NM(187), SITE(21116), t32340, uint32_t(2)); }); });
(void)({ const Value t32341 = c2_19339; ({ const Value t32342[] = {x02_19364, Value(top3_19359)}; invoke(t32341, NM(186), SITE(21117), t32342, uint32_t(2)); }); });
(void)({ const Value t32343 = c2_19339; ({ const Value t32344[] = {Value((num(x02_19364) - 2.0)), Value((top3_19359 + 3.0))}; invoke(t32343, NM(187), SITE(21118), t32344, uint32_t(2)); }); });
(void)({ const Value t32345 = c2_19339; ({ const Value t32346[] = {x02_19364, Value(top3_19359)}; invoke(t32345, NM(186), SITE(21119), t32346, uint32_t(2)); }); });
(void)({ const Value t32347 = c2_19339; ({ const Value t32348[] = {add(x02_19364, Value(2.0)), Value((top3_19359 + 3.0))}; invoke(t32347, NM(186), SITE(21120), t32348, uint32_t(2)); }); });
}
} else {
if (less2_19349) {
{
(void)({ const Value t32349 = c2_19339; ({ const Value t32350[] = {x02_19364, bot_19360}; invoke(t32349, NM(187), SITE(21121), t32350, uint32_t(2)); }); });
(void)({ const Value t32351 = c2_19339; ({ const Value t32352[] = {x02_19364, cy_19356}; invoke(t32351, NM(186), SITE(21122), t32352, uint32_t(2)); }); });
(void)({ const Value t32353 = c2_19339; ({ const Value t32354[] = {add(x02_19364, Value((w_19358 * 0.8))), Value((num(cy_19356) - 4.0))}; invoke(t32353, NM(186), SITE(21123), t32354, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32355 = c2_19339; ({ const Value t32356[] = {add(x02_19364, Value((w_19358 * 0.8))), Value((num(bot_19360) - 3.0))}; invoke(t32355, NM(187), SITE(21124), t32356, uint32_t(2)); }); });
(void)({ const Value t32357 = c2_19339; ({ const Value t32358[] = {x02_19364, cy_19356}; invoke(t32357, NM(186), SITE(21125), t32358, uint32_t(2)); }); });
(void)({ const Value t32359 = c2_19339; ({ const Value t32360[] = {x02_19364, Value(top3_19359)}; invoke(t32359, NM(186), SITE(21126), t32360, uint32_t(2)); }); });
(void)({ const Value t32361 = c2_19339; ({ const Value t32362[] = {Value((num(x02_19364) - 2.0)), Value((top3_19359 + 3.0))}; invoke(t32361, NM(187), SITE(21127), t32362, uint32_t(2)); }); });
(void)({ const Value t32363 = c2_19339; ({ const Value t32364[] = {x02_19364, Value(top3_19359)}; invoke(t32363, NM(186), SITE(21128), t32364, uint32_t(2)); }); });
(void)({ const Value t32365 = c2_19339; ({ const Value t32366[] = {add(x02_19364, Value(2.0)), Value((top3_19359 + 3.0))}; invoke(t32365, NM(186), SITE(21129), t32366, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32367 = c2_19339; invoke(t32367, NM(184), SITE(21130), nullptr, uint32_t(0)); });
if (!US3_19347) {
(void)({ const Value t32368[] = {(less2_19349 ? (miles_19350 ? (equal(d_19351, Value(400.0)) ? TX(1841) : TX(1842)) : add(d_19351, TX(1843))) : TX(2)), cx_19355, add(cy_19356, Value(14.4)), ({ const Value t32369[] = {WHITE34_19343, Value(0.95)}; call(css12_19340, undefined, t32369, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_19337, undefined, t32368, uint32_t(6)); });
}
(void)({ const double t32370 = 1.0; set(c2_19339, NM(30), Value(t32370), SITE(21131)); t32370; });
}
}
return undefined;
}
// paintSky 57193
Value f2067(Value c2_19705, Value L3_19706, Value x_19707, Value y_19708, Value w_19709, double h4_19710, Value fine_19711) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19712 = ({ const Value t33082 = G.cans_1941; ({ const Value t33083[] = {get(L3_19706, NM(1358), SITE(21264))}; invoke(t33082, NM(197), SITE(21265), t33083, uint32_t(1)); }); });
if (!truthy(k_19712)) {
(void)({ const Value t33084 = G.cans_1941; ({ const Value t33085[] = {get(L3_19706, NM(1358), SITE(21266)), (k_19712 = Value(object()))}; invoke(t33084, NM(200), SITE(21267), t33085, uint32_t(2)); }); });
}
double W9_19713 = (truthy(fine_19711) ? Jmax(1.0, Jround(num(w_19709))) : (G.TX_1927 * 6.0)); double H6_19714 = (truthy(fine_19711) ? Jmax(1.0, Jround(h4_19710)) : (G.TY_1928 * 6.0));
Value q2_19715 = (truthy(fine_19711) ? get(k_19712, NM(980), SITE(21268)) : get(k_19712, NM(93), SITE(21269)));
if (((!truthy(q2_19715) || !equal(get(q2_19715, NM(924), SITE(21270)), Value(W9_19713))) || !equal(get(q2_19715, NM(221), SITE(21271)), Value(H6_19714)))) {
{
const Value t33086 = f1806(Value(W9_19713), Value(H6_19714), undefined, undefined); needObject(t33086); Value el2_19717 = get(t33086, NM(831), SITE(21272)); Value g_19718 = get(t33086, NM(266), SITE(21273));
(void)(q2_19715 = made(SHAPE(370), {el2_19717, g_19718, Value(W9_19713), Value(H6_19714), ({ const Value t33087 = g_19718; ({ const Value t33088[] = {Value(W9_19713), Value(H6_19714)}; invoke(t33087, NM(791), SITE(21274), t33088, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19711)) {
(void)({ Value t33090 = k_19712; ({ const Value t33089 = q2_19715; set(t33090, NM(980), t33089, SITE(21275)); t33089; }); });
} else {
(void)({ Value t33092 = k_19712; ({ const Value t33091 = q2_19715; set(t33092, NM(93), t33091, SITE(21276)); t33091; }); });
}
}
}
if (!truthy(get(q2_19715, NM(1186), SITE(21277)))) {
return undefined;
}
if ((({ Value t33093 = get(q2_19715, NM(146), SITE(21278)); !equal(t33093, get(L3_19706, NM(146), SITE(21279))); }) || ({ Value t33094 = get(L3_19706, NM(146), SITE(21280)); equal(t33094, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t33096 = q2_19715; ({ const Value t33095 = get(L3_19706, NM(146), SITE(21281)); set(t33096, NM(146), t33095, SITE(21282)); t33095; }); });
(void)({ Value t33097 = get(L3_19706, NM(1358), SITE(21283)); f2065(t33097, get(get(q2_19715, NM(1186), SITE(21284)), NM(587), SITE(21285)), W9_19713, H6_19714); });
if (truthy(get(q2_19715, NM(355), SITE(21286)))) {
(void)({ const Value t33098 = ({ Value t33102 = get(q2_19715, NM(350), SITE(21291)); f1806(Value(W9_19713), Value(H6_19714), t33102, get(q2_19715, NM(266), SITE(21292))); }); const Value t33099 = t33098; needObject(t33099); ({ const Value t33100 = get(t33099, NM(831), SITE(21287)); set(q2_19715, NM(350), t33100, SITE(21288)); t33100; }); ({ const Value t33101 = get(t33099, NM(266), SITE(21289)); set(q2_19715, NM(266), t33101, SITE(21290)); t33101; }); t33098; });
}
(void)({ const bool t33103 = true; set(q2_19715, NM(355), Value(t33103), SITE(21293)); t33103; });
(void)({ const Value t33104 = get(q2_19715, NM(266), SITE(21294)); ({ const Value t33105[] = {get(q2_19715, NM(1186), SITE(21295)), Value(0.0), Value(0.0)}; invoke(t33104, NM(593), SITE(21296), t33105, uint32_t(3)); }); });
}
}
(void)({ const bool t33106 = true; set(c2_19705, NM(1192), Value(t33106), SITE(21297)); t33106; });
if (truthy(fine_19711)) {
{
(void)({ const Value t33107 = c2_19705; ({ const Value t33108[] = {get(q2_19715, NM(350), SITE(21298)), x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33107, NM(47), SITE(21299), t33108, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19716 = ({ const bool t33110 = equal(get(c2_19705, NM(30), SITE(21300)), Value(1.0)); !t33110 ? Value(t33110) : ({ const Value t33109[] = {c2_19705}; call(G.speck_1943, undefined, t33109, uint32_t(1)); }); });
if (truthy(n3_19716)) {
{
Value m3_19719 = ({ Value t33112; t33112 = ({ const Value t33113 = c2_19705; const Value t33114 = get(t33113, NM(246), SITE(21301)); if (t33114.none()) goto L33111; call(t33114, t33113, nullptr, uint32_t(0)); }); L33111: t33112; });
if (truthy(({ const Value t33118 = ({ Value t33116; t33116 = ({ const Value t33117 = m3_19719; if (t33117.none()) goto L33115; get(t33117, NM(126), SITE(21302)); }); L33115: t33116; }); !truthy(t33118) ? t33118 : get(n3_19716, NM(568), SITE(21303)); }))) {
(void)({ const Value t33119 = n3_19716; ({ const Value t33120[] = {made(SHAPE(371), {Value((1.0 / num(get(m3_19719, NM(126), SITE(21304))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19719, NM(248), SITE(21305))))), Value(0.0), Value(0.0)})}; invoke(t33119, NM(568), SITE(21306), t33120, uint32_t(1)); }); });
}
(void)({ const Value t33121 = n3_19716; set(c2_19705, NM(27), t33121, SITE(21307)); t33121; });
(void)({ const Value t33122 = c2_19705; ({ const Value t33123[] = {x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33122, NM(46), SITE(21308), t33123, uint32_t(4)); }); });
(void)({ const double t33124 = (254.0 / 255.0); set(c2_19705, NM(30), Value(t33124), SITE(21309)); t33124; });
}
}
(void)({ const Value t33125 = c2_19705; ({ const Value t33126[] = {get(q2_19715, NM(350), SITE(21310)), Value(0.5), Value(0.5), Value((W9_19713 - 1.0)), Value((H6_19714 - 1.0)), x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33125, NM(47), SITE(21311), t33126, uint32_t(9)); }); });
if (truthy(n3_19716)) {
(void)({ const double t33127 = 1.0; set(c2_19705, NM(30), Value(t33127), SITE(21312)); t33127; });
}
return undefined;
}
// notch 59191
double f2103(Value i_20366, Value way3_20353, Box* X02_20035, double dX_20034, Value world_19902, Value P15_20038, Value V5_20039) { Globals& G = *now_; 
double h5_20367 = num(({ double t35256 = (f2102(i_20366, P15_20038, V5_20039) * num(way3_20353)); add(Value(t35256), add(X02_20035->v, Value((num(i_20366) * dX_20034)))); }));
return Jmax(0.0, ({ double t35259 = (1.3 + (1.8 * num(({ const Value t35257[] = {get(world_19902, NM(137), SITE(22808)), Value(1760.0), Value((h5_20367 / 2.3))}; call(G.noise_261, undefined, t35257, uint32_t(3)); })))); (t35259 + (1.5 * (num(({ const Value t35258[] = {get(world_19902, NM(137), SITE(22809)), Value(1761.0), Value(Jround((h5_20367 / 0.9)))}; call(G.hash_260, undefined, t35258, uint32_t(3)); })) - 0.5))); }));
}
// ln 59692
Value f2158(Value v2_20797, Box* land2_19918, Value b_20757) { 
return ({ const Value t36099 = land2_19918->v; ({ const Value t36100[] = {b_20757, (less(v2_20797, Value(50.0), 0) ? Value(30.0) : v2_20797), Value(0.0)}; invoke(t36099, NM(617), SITE(23194), t36100, uint32_t(3)); }); });
}
// dim15 61020
Value f2246(Value q2_21486, Box* tone3_20000, Value z_21480, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ const Value t38119 = q2_21486; !truthy(t38119) ? t38119 : ({ const Value t38114[] = {({ const Value t38115[] = {f2385(z_21480, ({ const Value t38116 = L3_19957->v; ({ const Value t38117[] = {({ const Value t38118[] = {q2_21486}; call(G.hex3_1895, undefined, t38118, uint32_t(1)); })}; invoke(t38116, NM(297), SITE(24386), t38117, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24387)), Value((0.3 * num(get(L3_19957->v, NM(224), SITE(24388)))))}; call(G.mixc2_1897, undefined, t38115, uint32_t(3)); })}; call(G.css2_1896, undefined, t38114, uint32_t(1)); }); });
}
// face5 61105
Value f2257(Value q2_21568, Box* f3_19921, Box* dz_19913, Box* X02_20035, Box* X12_20036, Box* along3_20118, Box* smear_20001, Box* L3_19957, Value world_19902, Box* RG_19914, Box* frost_19990, Box* PX_19936, Box* PY_19937, Box* c2_19900, Box* LEAFS2_19985, Box* ground5_19993, Value box10_19901, Value h4_19906, Box* line9_19996, Box* white2_19951, Box* snowy7_19989, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* inTunnel_20017, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* pale2_19995, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* dry6_19991, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
Value z_21569 = add(f2408(Value((num(({ Value t38278 = get(q2_21568, NM(126), SITE(24472)); add(t38278, get(q2_21568, NM(127), SITE(24473))); })) / 2.0)), world_19902), Value(2.3)); double m3_21570 = (num(f3_19921->v) / num(add(z_21569, dz_19913->v))); double a2_21571 = ({ Value t38279 = get(q2_21568, NM(126), SITE(24474)); Jmax(num(t38279), (num(X02_20035->v) - 6.0)); }); double b_21572 = ({ Value t38280 = get(q2_21568, NM(127), SITE(24475)); Jmin(num(t38280), num(add(X12_20036->v, Value(6.0)))); }); Value XS_21573 = f2256(Value(a2_21571), Value(b_21572), Value(1.3)); double nn_21574 = (num(lengthOf(XS_21573, SITE(24476))) - 1.0); double blur3_21575 = (num(smear_20001->v) * m3_21570); double crisp_21576 = (1.0 - num(({ const Value t38281[] = {Value((blur3_21575 / 26.0))}; call(G.clamp4_256, undefined, t38281, uint32_t(1)); }))); Value r_21577 = ({ const Value t38282 = L3_19957->v; ({ const Value t38283[] = {({ const Value t38285 = ({ const Value t38284[] = {get(get(world_19902, NM(79), SITE(24477)), NM(50), SITE(24478)), get(q2_21568, NM(57), SITE(24479))}; call(G.soilOf2_1864, undefined, t38284, uint32_t(2)); }); truthy(t38285) ? t38285 : get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24480))), NM(365), SITE(24481)); })}; invoke(t38282, NM(297), SITE(24482), t38283, uint32_t(1)); }); }); Value col_21578 = f2381(r_21577, Value(0.3), snowy7_19989, white2_19951); Value top3_21580 = Value(function(w2259, "top3", 1, {q2_21568, world_19902}, 2)); Value pts3_21581 = Value(array());
for (Walk t38286(XS_21573); t38286.next();) { Value X_21586 = t38286.now();
{
(void)({ const Value t38287 = pts3_21581; ({ const Value t38288[] = {listed({f2364(X_21586, z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38289 = world_19902; ({ const Value t38290[] = {X_21586}; invoke(t38289, NM(42), SITE(24483), t38290, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913)), Value((f2259(X_21586, q2_21568, world_19902) * m3_21570)), X_21586})}; invoke(t38287, NM(2), SITE(24484), t38288, uint32_t(1)); }); });
}
}
(void)({ const Value t38291 = c2_19900->v; invoke(t38291, NM(180), SITE(24485), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24486))), NM(1309), SITE(24487)))) {
{ double i_21587 = std::floor((a2_21571 / 3.1));
for (; (i_21587 < (b_21572 / 3.1)); (i_21587 = (i_21587 + 1.0))) {
{
Value R5_21588 = ({ const Value t38293[] = {get(world_19902, NM(137), SITE(24488)), Value(999.0), Value(i_21587)}; call(G.hash_260, undefined, t38293, uint32_t(3)); });
if (less(R5_21588, Value(0.5), 1)) {
continue;
}
double X_21589 = (({ double t38294 = i_21587; (t38294 + (2.0 * num(R5_21588))); }) * 3.1); Value x_21590 = f2364(Value(X_21589), z_21569, carX_19931, s2_19923, f3_19921, dz_19913); double y_21591 = ({ double t38299 = ({ double t38297 = f2365(({ const Value t38295 = world_19902; ({ const Value t38296[] = {Value(X_21589)}; invoke(t38295, NM(42), SITE(24489), t38296, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913); (t38297 - (f2259(Value(X_21589), q2_21568, world_19902) * m3_21570)); }); (t38299 + (({ double t38298 = (0.1 + (0.22 * num(R5_21588))); (t38298 * (0.7 + (2.0 * num(R5_21588)))); }) * m3_21570)); });
(void)({ const Value t38300[] = {c2_19900->v, ({ Value t38302 = ({ Value t38301 = G.SHAPES2_2002; element(t38301, (truthy(get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24491))), NM(509), SITE(24492))) ? (truthy(get(G.SHAPES2_2002, NM(1487), SITE(24490))) ? TX(1912) : TX(1893)) : TX(97))); }); element(t38302, double(i32(i_21587) & i32(3.0))); }), x_21590, Value(y_21591), Value(((0.7 + (2.0 * num(R5_21588))) * m3_21570)), Value((1.0 + (blur3_21575 / 40.0)))}; call(G.poly_2012, undefined, t38300, uint32_t(6)); });
}
} }
}
(void)({ Value t38308 = c2_19900->v; ({ const Value t38307 = ({ const Value t38303[] = {f2381(({ const Value t38304 = L3_19957->v; ({ const Value t38305[] = {element(LEAFS2_19985->v, (truthy(({ const Value t38306 = get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24493))), NM(509), SITE(24494)); !truthy(t38306) ? t38306 : get(LEAFS2_19985->v, NM(1487), SITE(24495)); })) ? TX(1912) : TX(97)))}; invoke(t38304, NM(297), SITE(24496), t38305, uint32_t(1)); }); }), Value(0.92), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t38303, uint32_t(1)); }); set(t38308, NM(27), t38307, SITE(24497)); t38307; }); });
(void)({ const Value t38309 = c2_19900->v; invoke(t38309, NM(182), SITE(24498), nullptr, uint32_t(0)); });
(void)({ const Value t38310 = c2_19900->v; invoke(t38310, NM(180), SITE(24499), nullptr, uint32_t(0)); });
(void)({ const Value t38311 = pts3_21581; ({ const Value t38312[] = {Value(function(w2260, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38311, NM(21), SITE(24500), t38312, uint32_t(1)); }); });
{ double i_21594 = nn_21574;
for (; (i_21594 >= 0.0); (i_21594 = (i_21594 - 1.0))) {
(void)({ const Value t38314 = c2_19900->v; ({ const Value t38315[] = {element(element(pts3_21581, i_21594), 0.0), add(element(element(pts3_21581, i_21594), 1.0), Value(2.0))}; invoke(t38314, NM(186), SITE(24501), t38315, uint32_t(2)); }); });
} }
(void)({ const Value t38316 = c2_19900->v; invoke(t38316, NM(185), SITE(24502), nullptr, uint32_t(0)); });
(void)({ Value t38319 = c2_19900->v; ({ const Value t38318 = ({ const Value t38317[] = {col_21578}; call(G.css2_1896, undefined, t38317, uint32_t(1)); }); set(t38319, NM(27), t38318, SITE(24503)); t38318; }); });
(void)({ const Value t38320[] = {Value(function(w2261, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t38320, uint32_t(1)); });
Value sno_21582 = ({ const Value t38321[] = {get(L3_19957->v, NM(79), SITE(24504)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38322 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(24505))))); (t38322 + (0.64 * num(get(L3_19957->v, NM(293), SITE(24506))))); }))}; call(G.mixc2_1897, undefined, t38321, uint32_t(3)); });
(void)({ const Value t38323 = c2_19900->v; invoke(t38323, NM(35), SITE(24507), nullptr, uint32_t(0)); });
(void)({ const Value t38324 = c2_19900->v; invoke(t38324, NM(317), SITE(24508), nullptr, uint32_t(0)); });
(void)({ Value t38325 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f1885(t38325, q2_21568, made(SHAPE(429), {pts3_21581, z_21569, Value(m3_21570), Value(a2_21571), Value(b_21572), top3_21580, col_21578, ground5_19993->v, sno_21582, Value(crisp_21576), Value(blur3_21575)})); });
if (truthy(({ const Value t38326 = get(q2_21568, NM(1315), SITE(24509)); !truthy(t38326) ? t38326 : Value((crisp_21576 > 0.15)); }))) {
{
Value na_21595 = ({ const Value t38327[] = {get(q2_21568, NM(126), SITE(24510)), get(q2_21568, NM(127), SITE(24511)), Value(0.28)}; call(G.mix3_257, undefined, t38327, uint32_t(3)); }); Value nb_21596 = ({ const Value t38328[] = {get(q2_21568, NM(126), SITE(24512)), get(q2_21568, NM(127), SITE(24513)), Value((0.28 + (0.3 * num(({ const Value t38329[] = {get(q2_21568, NM(141), SITE(24514)), Value(5.0)}; call(G.hash_260, undefined, t38329, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t38328, uint32_t(3)); });
(void)({ const Value t38330 = c2_19900->v; invoke(t38330, NM(180), SITE(24515), nullptr, uint32_t(0)); });
(void)({ const Value t38331 = c2_19900->v; ({ const Value t38332[] = {f2364(na_21595, z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(0.0)}; invoke(t38331, NM(187), SITE(24516), t38332, uint32_t(2)); }); });
{ double X_21599 = Jmax(num(na_21595), a2_21571);
for (; (X_21599 < Jmin(num(nb_21596), b_21572)); (void)(X_21599 = (X_21599 + 0.8))) {
for (Walk t38334(listed({Value((-1.0)), Value(1.0)})); t38334.next();) { Value d_21600 = t38334.now();
{
double y02_21601 = f2365(({ const Value t38335 = world_19902; ({ const Value t38336[] = {Value(X_21599)}; invoke(t38335, NM(42), SITE(24517), t38336, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t38337 = c2_19900->v; ({ const Value t38338[] = {f2364(Value(X_21599), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(y02_21601)}; invoke(t38337, NM(187), SITE(24518), t38338, uint32_t(2)); }); });
(void)({ const Value t38339 = c2_19900->v; ({ const Value t38340[] = {f2364(Value(({ double t38341 = X_21599; (t38341 + (num(d_21600) * 6.0)); })), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value((y02_21601 - (9.0 * m3_21570)))}; invoke(t38339, NM(186), SITE(24519), t38340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t38342 = c2_19900->v; invoke(t38342, NM(35), SITE(24520), nullptr, uint32_t(0)); });
Value xa_21597 = f2364(na_21595, z_21569, carX_19931, s2_19923, f3_19921, dz_19913); Value xb_21598 = f2364(nb_21596, z_21569, carX_19931, s2_19923, f3_19921, dz_19913);
(void)({ const Value t38343 = c2_19900->v; invoke(t38343, NM(180), SITE(24521), nullptr, uint32_t(0)); });
(void)({ const Value t38344 = c2_19900->v; ({ const Value t38345[] = {xa_21597, get(box10_19901, NM(8), SITE(24522)), Value((num(xb_21598) - num(xa_21597))), h4_19906}; invoke(t38344, NM(245), SITE(24523), t38345, uint32_t(4)); }); });
(void)({ const Value t38346 = c2_19900->v; invoke(t38346, NM(317), SITE(24524), nullptr, uint32_t(0)); });
(void)({ const Value t38347 = c2_19900->v; invoke(t38347, NM(180), SITE(24525), nullptr, uint32_t(0)); });
{ double X_21602 = std::floor((Jmax(num(na_21595), a2_21571) - 7.0));
for (; (X_21602 < (Jmin(num(nb_21596), b_21572) + 7.0)); (void)(X_21602 = (X_21602 + 0.9))) {
for (Walk t38349(listed({Value((-1.0)), Value(1.0)})); t38349.next();) { Value d_21603 = t38349.now();
{
double y02_21604 = (f2365(({ const Value t38350 = world_19902; ({ const Value t38351[] = {Value(X_21602)}; invoke(t38350, NM(42), SITE(24526), t38351, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913) - (0.3 * m3_21570));
(void)({ const Value t38352 = c2_19900->v; ({ const Value t38353[] = {f2364(Value(X_21602), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value(y02_21604)}; invoke(t38352, NM(187), SITE(24527), t38353, uint32_t(2)); }); });
(void)({ const Value t38354 = c2_19900->v; ({ const Value t38355[] = {f2364(Value(({ double t38356 = X_21602; (t38356 + (num(d_21603) * 7.0)); })), z_21569, carX_19931, s2_19923, f3_19921, dz_19913), Value((y02_21604 - (11.0 * m3_21570)))}; invoke(t38354, NM(186), SITE(24528), t38355, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38360 = c2_19900->v; ({ const Value t38359 = ({ const Value t38357[] = {({ const Value t38358[] = {line9_19996->v, G.WHITE9_1972, Value(0.3)}; call(G.mixc2_1897, undefined, t38358, uint32_t(3)); }), Value((0.26 * crisp_21576))}; call(G.css2_1896, undefined, t38357, uint32_t(2)); }); set(t38360, NM(179), t38359, SITE(24529)); t38359; }); });
(void)({ const double t38361 = 0.7; set(c2_19900->v, NM(183), Value(t38361), SITE(24530)); t38361; });
(void)({ const Value t38362 = c2_19900->v; invoke(t38362, NM(184), SITE(24531), nullptr, uint32_t(0)); });
(void)({ const Value t38363 = c2_19900->v; invoke(t38363, NM(40), SITE(24532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38364 = c2_19900->v; invoke(t38364, NM(40), SITE(24533), nullptr, uint32_t(0)); });
if (less(white2_19951->v, Value(0.4), 1)) {
{
(void)({ const Value t38365 = c2_19900->v; invoke(t38365, NM(180), SITE(24534), nullptr, uint32_t(0)); });
(void)({ const Value t38366 = pts3_21581; ({ const Value t38367[] = {Value(function(w2262, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38366, NM(21), SITE(24535), t38367, uint32_t(1)); }); });
(void)({ const Value t38368 = TX(91); set(c2_19900->v, NM(177), t38368, SITE(24536)); t38368; });
(void)({ Value t38373 = c2_19900->v; ({ const Value t38372 = ({ const Value t38369[] = {({ const Value t38370[] = {get(L3_19957->v, NM(79), SITE(24537)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38371 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(24538))))); (t38371 + (0.64 * num(get(L3_19957->v, NM(293), SITE(24539))))); }))}; call(G.mixc2_1897, undefined, t38370, uint32_t(3)); })}; call(G.css2_1896, undefined, t38369, uint32_t(1)); }); set(t38373, NM(179), t38372, SITE(24540)); t38372; }); });
(void)({ Value t38375 = c2_19900->v; ({ const double t38374 = ((0.95 * m3_21570) * num(white2_19951->v)); set(t38375, NM(183), Value(t38374), SITE(24541)); t38374; }); });
(void)({ const Value t38376 = c2_19900->v; invoke(t38376, NM(184), SITE(24542), nullptr, uint32_t(0)); });
(void)({ const Value t38377 = TX(1669); set(c2_19900->v, NM(177), t38377, SITE(24543)); t38377; });
}
}
if ((crisp_21576 > 0.02)) {
{
Value dry7_21607 = ({ const Value t38378 = get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24544))), NM(509), SITE(24545)); truthy(t38378) ? t38378 : get(element(RG_19914->v, get(q2_21568, NM(57), SITE(24546))), NM(1309), SITE(24547)); });
for (Walk t38379(listed({listed({Value(0.0), ({ const Value t38381[] = {ground5_19993->v, G.BLACK7_1975, Value(0.16)}; call(G.mixc2_1897, undefined, t38381, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38382[] = {ground5_19993->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19957->v, NM(293), SITE(24548)))))}; call(G.mixc2_1897, undefined, t38382, uint32_t(3)); }), Value(1.0)})})); t38379.next();) { const Value t38380 = listOf(t38379.now()); Value k2_21608 = element(t38380, 0.0); Value tint4_21609 = element(t38380, 1.0); Value al_21610 = element(t38380, 2.0);
{
(void)({ const Value t38383 = c2_19900->v; invoke(t38383, NM(180), SITE(24549), nullptr, uint32_t(0)); });
{ double i_21611 = std::floor((a2_21571 / 0.7));
for (; (i_21611 < (b_21572 / 0.7)); (i_21611 = (i_21611 + 1.0))) {
{
Value R5_21612 = ({ const Value t38385[] = {get(world_19902, NM(137), SITE(24550)), Value(1003.0), Value(i_21611)}; call(G.hash_260, undefined, t38385, uint32_t(3)); });
if ((less(R5_21612, Value((truthy(dry7_21607) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21611) & i32(1.0))), k2_21608))) {
continue;
}
double X_21613 = (num(({ double t38387 = i_21611; add(Value(t38387), ({ const Value t38386[] = {get(world_19902, NM(137), SITE(24551)), Value(1004.0), Value(i_21611)}; call(G.hash_260, undefined, t38386, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21613), add(get(q2_21568, NM(126), SITE(24552)), Value(1.0)), 0) || (X_21613 > (num(get(q2_21568, NM(127), SITE(24553))) - 1.0)))) {
continue;
}
Value x_21614 = f2364(Value(X_21613), z_21569, carX_19931, s2_19923, f3_19921, dz_19913); double y_21615 = (({ double t38390 = f2365(({ const Value t38388 = world_19902; ({ const Value t38389[] = {Value(X_21613)}; invoke(t38388, NM(42), SITE(24554), t38389, uint32_t(1)); }); }), z_21569, yh_19933, H0_19930, f3_19921, dz_19913); (t38390 - (f2259(Value(X_21613), q2_21568, world_19902) * m3_21570)); }) + 1.6); double H_3_21616 = ((0.16 + ({ double t38391 = (0.5 * num(R5_21612)); (t38391 * (truthy(dry7_21607) ? 0.8 : 1.0)); })) * m3_21570); double W9_21617 = (((0.16 + (0.3 * num(({ const Value t38392[] = {get(world_19902, NM(137), SITE(24555)), Value(1005.0), Value(i_21611)}; call(G.hash_260, undefined, t38392, uint32_t(3)); })))) * m3_21570) + (blur3_21575 * 0.3));
(void)({ const Value t38393 = c2_19900->v; ({ const Value t38394[] = {Value((num(x_21614) - W9_21617)), Value(y_21615)}; invoke(t38393, NM(187), SITE(24556), t38394, uint32_t(2)); }); });
(void)({ const Value t38395 = c2_19900->v; ({ const Value t38396[] = {Value((num(x_21614) - (W9_21617 * 0.55))), Value((y_21615 - (H_3_21616 * 0.55)))}; invoke(t38395, NM(186), SITE(24557), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_19900->v; ({ const Value t38398[] = {Value((num(x_21614) - (W9_21617 * 0.3))), Value((y_21615 - (H_3_21616 * 0.3)))}; invoke(t38397, NM(186), SITE(24558), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_19900->v; ({ const Value t38400[] = {add(x_21614, Value((W9_21617 * 0.08))), Value((y_21615 - H_3_21616))}; invoke(t38399, NM(186), SITE(24559), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_19900->v; ({ const Value t38402[] = {add(x_21614, Value((W9_21617 * 0.3))), Value((y_21615 - (H_3_21616 * 0.42)))}; invoke(t38401, NM(186), SITE(24560), t38402, uint32_t(2)); }); });
(void)({ const Value t38403 = c2_19900->v; ({ const Value t38404[] = {add(x_21614, Value((W9_21617 * 0.7))), Value((y_21615 - (H_3_21616 * 0.62)))}; invoke(t38403, NM(186), SITE(24561), t38404, uint32_t(2)); }); });
(void)({ const Value t38405 = c2_19900->v; ({ const Value t38406[] = {add(x_21614, Value(W9_21617)), Value(y_21615)}; invoke(t38405, NM(186), SITE(24562), t38406, uint32_t(2)); }); });
}
} }
(void)({ Value t38409 = c2_19900->v; ({ const Value t38408 = ({ const Value t38407[] = {tint4_21609, al_21610}; call(G.css2_1896, undefined, t38407, uint32_t(2)); }); set(t38409, NM(27), t38408, SITE(24563)); t38408; }); });
(void)({ const Value t38410 = c2_19900->v; invoke(t38410, NM(182), SITE(24564), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38411 = c2_19900->v; invoke(t38411, NM(180), SITE(24565), nullptr, uint32_t(0)); });
{ double i_21618 = std::floor((a2_21571 / 1.7));
for (; (i_21618 < (b_21572 / 1.7)); (i_21618 = (i_21618 + 1.0))) {
{
Value R5_21619 = ({ const Value t38413[] = {get(world_19902, NM(137), SITE(24566)), Value(1001.0), Value(i_21618)}; call(G.hash_260, undefined, t38413, uint32_t(3)); });
if (less(R5_21619, Value(0.4), 1)) {
continue;
}
double X_21620 = (({ double t38414 = i_21618; (t38414 + (num(R5_21619) / 0.4)); }) * 1.7); Value x_21621 = f2364(Value(X_21620), Value((num(z_21569) - 0.8)), carX_19931, s2_19923, f3_19921, dz_19913); double y_21622 = ({ Value t38417 = ({ const Value t38415 = world_19902; ({ const Value t38416[] = {Value(X_21620)}; invoke(t38415, NM(42), SITE(24567), t38416, uint32_t(1)); }); }); f2365(t38417, Value((num(z_21569) - 0.8)), yh_19933, H0_19930, f3_19921, dz_19913); }); double u_21623 = ((0.2 + (0.9 * num(R5_21619))) * m3_21570);
(void)({ const Value t38418 = c2_19900->v; ({ const Value t38419[] = {Value((num(x_21621) - u_21623)), Value(y_21622)}; invoke(t38418, NM(187), SITE(24568), t38419, uint32_t(2)); }); });
(void)({ const Value t38420 = c2_19900->v; ({ const Value t38421[] = {Value((num(x_21621) - (u_21623 * 0.6))), Value((y_21622 - (u_21623 * 0.8)))}; invoke(t38420, NM(186), SITE(24569), t38421, uint32_t(2)); }); });
(void)({ const Value t38422 = c2_19900->v; ({ const Value t38423[] = {add(x_21621, Value((u_21623 * 0.4))), Value((y_21622 - (u_21623 * 0.9)))}; invoke(t38422, NM(186), SITE(24570), t38423, uint32_t(2)); }); });
(void)({ const Value t38424 = c2_19900->v; ({ const Value t38425[] = {add(add(x_21621, Value(u_21623)), Value((blur3_21575 * 0.2))), Value(y_21622)}; invoke(t38424, NM(186), SITE(24571), t38425, uint32_t(2)); }); });
}
} }
(void)({ Value t38429 = c2_19900->v; ({ const Value t38428 = ({ const Value t38426[] = {({ const Value t38427[] = {col_21578, G.BLACK7_1975, Value(0.24)}; call(G.mixc2_1897, undefined, t38427, uint32_t(3)); })}; call(G.css2_1896, undefined, t38426, uint32_t(1)); }); set(t38429, NM(27), t38428, SITE(24572)); t38428; }); });
(void)({ const Value t38430 = c2_19900->v; invoke(t38430, NM(182), SITE(24573), nullptr, uint32_t(0)); });
(void)({ const Value t38431 = c2_19900->v; invoke(t38431, NM(35), SITE(24574), nullptr, uint32_t(0)); });
(void)({ const Value t38432 = c2_19900->v; ({ const Value t38433[] = {Value(((-0.05) * m3_21570)), Value(((-0.07) * m3_21570))}; invoke(t38432, NM(201), SITE(24575), t38433, uint32_t(2)); }); });
(void)({ const Value t38434 = c2_19900->v; invoke(t38434, NM(317), SITE(24576), nullptr, uint32_t(0)); });
(void)({ Value t38438 = c2_19900->v; ({ const Value t38437 = ({ const Value t38435[] = {({ const Value t38436[] = {col_21578, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19957->v, NM(293), SITE(24577)))))}; call(G.mixc2_1897, undefined, t38436, uint32_t(3)); })}; call(G.css2_1896, undefined, t38435, uint32_t(1)); }); set(t38438, NM(27), t38437, SITE(24578)); t38437; }); });
(void)({ const Value t38439 = c2_19900->v; invoke(t38439, NM(182), SITE(24579), nullptr, uint32_t(0)); });
(void)({ const Value t38440 = c2_19900->v; invoke(t38440, NM(40), SITE(24580), nullptr, uint32_t(0)); });
return undefined;
}
// sign4 61846
Value f2311(Value i_21896, Value hot4_21897, Value world_19902, Box* f3_19921, Box* dz_19913, Box* PX_19936, Value box10_19901, Box* right_19935, Box* L3_19957, Box* c2_19900, Box* near13_20044, Box* board10_20142, Value st4_19903, Box* PY_19937, Box* line9_19996, Box* pale2_19995, Box* smear_20001, Box* RG_19914, Box* land2_19918, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
bool US3_21898 = equal(get(get(world_19902, NM(79), SITE(24954)), NM(1350), SITE(24955)), TX(641));
Value z_21899 = f2410(get(i_21896, NM(78), SITE(24956)), world_19902, land2_19918); double K_21900 = (num(f3_19921->v) / num(add(z_21899, dz_19913->v))); Value txt_21903 = Value(function(w2314, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2));
if (equal(get(i_21896, NM(57), SITE(24957)), TX(41))) {
for (Walk t39135(({ const Value t39136[] = {get(world_19902, NM(79), SITE(24958))}; call(G.boardsOf_817, undefined, t39136, uint32_t(1)); })); t39135.next();) { Value d_21915 = t39135.now();
{
Box* X_21916 = box(Value((({ Value t39137 = get(i_21896, NM(78), SITE(24959)); (num(t39137) - num(get(G.STOP_813, NM(131), SITE(24960)))); }) - num(d_21915))));
if (truthy(({ const Value t39138 = near13_20044->v; ({ const Value t39139[] = {Value(function(w2315, "", 1, {Value(reinterpret_cast<uint64_t>(X_21916), 0)}, 2))}; invoke(t39138, NM(56), SITE(24961), t39139, uint32_t(1)); }); }))) {
(void)(X_21916->v = Value((num(X_21916->v) - 26.0)));
}
if (!f2312(X_21916->v, MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
continue;
}
Value a2_21917 = f2313(X_21916->v, L3_19957, hot4_21897); bool last4_21918 = (equal(d_21915, Value(300.0)) && !truthy(({ const Value t39140[] = {get(world_19902, NM(79), SITE(24962))}; call(G.countsDown_816, undefined, t39140, uint32_t(1)); }))); double W9_21919 = (less(d_21915, Value(300.0), 1) ? 44.0 : (last4_21918 ? (US3_21898 ? 58.0 : 34.0) : 13.0)); const Value t39146 = listOf(({ Value t39144 = X_21916->v; Value t39145 = ({ const Value t39141[] = {({ const Value t39142[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21917}; call(G.mixc2_1897, undefined, t39142, uint32_t(3)); })}; call(G.css2_1896, undefined, t39141, uint32_t(1)); }); f2309(t39144, z_21899, Value(1.5), Value(W9_21919), Value(((last4_21918 && US3_21898) ? 26.0 : 17.0)), t39145, ({ const Value t39143[] = {G.WHITE9_1972, Value((0.8 * num(a2_21917)))}; call(G.css2_1896, undefined, t39143, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21920 = element(t39146, 0.0); Value y_21921 = element(t39146, 1.0);
if (less(d_21915, Value(300.0), 1)) {
{
(void)f2318((num(x_21920) - 15.0), y_21921, a2_21917, c2_19900);
(void)({ Value t39148 = (equal(get(st4_19903, NM(1009), SITE(24963)), TX(982)) ? add((equal(d_21915, Value(2000.0)) ? TX(1913) : TX(1914)), TX(1915)) : add(Value((num(d_21915) / 1000.0)), TX(1916))); Value t39149 = add(x_21920, Value(7.0)); Value t39150 = add(y_21921, Value(4.0)); f2314(t39148, t39149, t39150, ({ const Value t39147[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39147, uint32_t(2)); }), Value(10.5), undefined, c2_19900); });
}
} else {
if (last4_21918) {
{
double h5_21923 = (US3_21898 ? (-5.0) : 0.0); Value q2_21924 = add(x_21920, Value((US3_21898 ? 10.0 : 7.0)));
(void)({ double t39151 = (US3_21898 ? (num(x_21920) - 9.0) : (num(x_21920) - 8.0)); f2318(t39151, add(y_21921, Value(h5_21923)), a2_21917, c2_19900); });
(void)({ Value t39154 = c2_19900->v; ({ const Value t39153 = ({ const Value t39152[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39152, uint32_t(2)); }); set(t39154, NM(179), t39153, SITE(24964)); t39153; }); });
(void)({ const double t39155 = 1.8; set(c2_19900->v, NM(183), Value(t39155), SITE(24965)); t39155; });
(void)({ const Value t39156 = c2_19900->v; invoke(t39156, NM(180), SITE(24966), nullptr, uint32_t(0)); });
(void)({ const Value t39157 = c2_19900->v; ({ const Value t39158[] = {Value((num(q2_21924) - 4.0)), add(add(y_21921, Value(h5_21923)), Value(4.0))}; invoke(t39157, NM(187), SITE(24967), t39158, uint32_t(2)); }); });
(void)({ const Value t39159 = c2_19900->v; ({ const Value t39160[] = {add(q2_21924, Value(4.0)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39159, NM(186), SITE(24968), t39160, uint32_t(2)); }); });
(void)({ const Value t39161 = c2_19900->v; ({ const Value t39162[] = {Value((num(q2_21924) - 1.5)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39161, NM(187), SITE(24969), t39162, uint32_t(2)); }); });
(void)({ const Value t39163 = c2_19900->v; ({ const Value t39164[] = {add(q2_21924, Value(4.0)), Value((num(add(y_21921, Value(h5_21923))) - 4.0))}; invoke(t39163, NM(186), SITE(24970), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_19900->v; ({ const Value t39166[] = {add(q2_21924, Value(4.0)), add(add(y_21921, Value(h5_21923)), Value(1.5))}; invoke(t39165, NM(186), SITE(24971), t39166, uint32_t(2)); }); });
(void)({ const Value t39167 = c2_19900->v; invoke(t39167, NM(184), SITE(24972), nullptr, uint32_t(0)); });
if (US3_21898) {
(void)({ Value t39169 = add(y_21921, Value(9.5)); f2314(TX(1917), x_21920, t39169, ({ const Value t39168[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39168, uint32_t(2)); }), Value(9.5), undefined, c2_19900); });
}
}
} else {
{
(void)({ Value t39172 = c2_19900->v; ({ const Value t39171 = ({ const Value t39170[] = {G.WHITE9_1972, a2_21917}; call(G.css2_1896, undefined, t39170, uint32_t(2)); }); set(t39172, NM(179), t39171, SITE(24973)); t39171; }); });
(void)({ const double t39173 = 1.5; set(c2_19900->v, NM(183), Value(t39173), SITE(24974)); t39173; });
(void)({ const Value t39174 = c2_19900->v; invoke(t39174, NM(180), SITE(24975), nullptr, uint32_t(0)); });
{ double e_21925 = 0.0;
for (; ({ double t39176 = e_21925; (t39176 < (num(d_21915) / 100.0)); }); (e_21925 = (e_21925 + 1.0))) {
{
(void)({ const Value t39177 = c2_19900->v; ({ const Value t39178[] = {Value((num(x_21920) - 3.5)), Value(({ Value t39179 = add(y_21921, Value(5.0)); (num(t39179) - (e_21925 * 4.4)); }))}; invoke(t39177, NM(187), SITE(24976), t39178, uint32_t(2)); }); });
(void)({ const Value t39180 = c2_19900->v; ({ const Value t39181[] = {add(x_21920, Value(3.5)), Value(({ Value t39182 = add(y_21921, Value(2.0)); (num(t39182) - (e_21925 * 4.4)); }))}; invoke(t39180, NM(186), SITE(24977), t39181, uint32_t(2)); }); });
}
} }
(void)({ const Value t39183 = c2_19900->v; invoke(t39183, NM(184), SITE(24978), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t39184 = 1.0; set(c2_19900->v, NM(30), Value(t39184), SITE(24979)); t39184; });
}
}
}
if ((equal(get(i_21896, NM(57), SITE(24980)), TX(228)) && US3_21898)) {
{
if (!f2312(get(i_21896, NM(78), SITE(24981)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
return undefined;
}
Value a2_21926 = f2313(get(i_21896, NM(78), SITE(24982)), L3_19957, hot4_21897); Value n3_21927 = (equal(get(st4_19903, NM(1009), SITE(24985)), TX(982)) ? Value((Jround(((num(get(i_21896, NM(188), SITE(24983))) / 1.609) / 5.0)) * 5.0)) : get(i_21896, NM(188), SITE(24984))); const Value t39188 = listOf(({ Value t39187 = get(i_21896, NM(78), SITE(24986)); f2309(t39187, z_21899, Value(1.9), Value(19.0), Value(24.0), ({ const Value t39185[] = {({ const Value t39186[] = {get(L3_19957->v, NM(79), SITE(24987)), G.WHITE9_1972, Value((0.82 * num(a2_21926)))}; call(G.mixc2_1897, undefined, t39186, uint32_t(3)); })}; call(G.css2_1896, undefined, t39185, uint32_t(1)); }), TX(1918), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21928 = element(t39188, 0.0); Value y_21929 = element(t39188, 1.0);
(void)f2314(TX(1919), x_21928, Value((num(y_21929) - 5.4)), TX(1918), Value(5.0), Value(700.0), c2_19900);
(void)f2314(TX(1920), x_21928, Value((num(y_21929) - 0.6)), TX(1918), Value(5.0), Value(700.0), c2_19900);
(void)({ Value t39189 = add(y_21929, Value(9.4)); f2314(n3_21927, x_21928, t39189, TX(1918), Value((less(n3_21927, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19900); });
(void)({ const double t39190 = 1.0; set(c2_19900->v, NM(30), Value(t39190), SITE(24988)); t39190; });
return undefined;
}
}
if ((equal(get(i_21896, NM(57), SITE(24989)), TX(228)) && f2312(get(i_21896, NM(78), SITE(24990)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913))) {
{
Value a2_21930 = f2313(get(i_21896, NM(78), SITE(24991)), L3_19957, hot4_21897); Value x_21931 = f2364(get(i_21896, NM(78), SITE(24992)), z_21899, carX_19931, s2_19923, f3_19921, dz_19913); double y_21932 = f2365(({ const Value t39191 = world_19902; ({ const Value t39192[] = {get(i_21896, NM(78), SITE(24993))}; invoke(t39191, NM(42), SITE(24994), t39192, uint32_t(1)); }); }), z_21899, yh_19933, H0_19930, f3_19921, dz_19913); double yy_21933 = (y_21932 - (2.5 * K_21900)); double R5_21934 = 8.6;
(void)({ Value t39196 = c2_19900->v; ({ const Value t39195 = ({ const Value t39193[] = {({ const Value t39194[] = {line9_19996->v, pale2_19995->v, Value(0.45)}; call(G.mixc2_1897, undefined, t39194, uint32_t(3)); }), Value(0.9)}; call(G.css2_1896, undefined, t39193, uint32_t(2)); }); set(t39196, NM(179), t39195, SITE(24995)); t39195; }); });
(void)({ const double t39197 = Jmax(1.4, (0.07 * K_21900)); set(c2_19900->v, NM(183), Value(t39197), SITE(24996)); t39197; });
(void)({ const Value t39198 = c2_19900->v; invoke(t39198, NM(180), SITE(24997), nullptr, uint32_t(0)); });
(void)({ const Value t39199 = c2_19900->v; ({ const Value t39200[] = {x_21931, Value(y_21932)}; invoke(t39199, NM(187), SITE(24998), t39200, uint32_t(2)); }); });
(void)({ const Value t39201 = c2_19900->v; ({ const Value t39202[] = {x_21931, Value((yy_21933 + R5_21934))}; invoke(t39201, NM(186), SITE(24999), t39202, uint32_t(2)); }); });
(void)({ const Value t39203 = c2_19900->v; invoke(t39203, NM(184), SITE(25000), nullptr, uint32_t(0)); });
(void)({ Value t39206 = c2_19900->v; ({ const double t39205 = (1.0 - (0.5 * num(({ const Value t39204[] = {Value(((num(smear_20001->v) * K_21900) / 30.0))}; call(G.clamp4_256, undefined, t39204, uint32_t(1)); })))); set(t39206, NM(30), Value(t39205), SITE(25001)); t39205; }); });
(void)({ const Value t39207 = c2_19900->v; invoke(t39207, NM(180), SITE(25002), nullptr, uint32_t(0)); });
(void)({ const Value t39208 = c2_19900->v; ({ const Value t39209[] = {x_21931, Value(yy_21933), Value(R5_21934), Value(0.0), Value(G.TAU34_1959)}; invoke(t39208, NM(196), SITE(25003), t39209, uint32_t(5)); }); });
(void)({ Value t39213 = c2_19900->v; ({ const Value t39212 = ({ const Value t39210[] = {({ const Value t39211[] = {get(L3_19957->v, NM(79), SITE(25004)), G.WHITE9_1972, Value((0.82 * num(a2_21930)))}; call(G.mixc2_1897, undefined, t39211, uint32_t(3)); })}; call(G.css2_1896, undefined, t39210, uint32_t(1)); }); set(t39213, NM(27), t39212, SITE(25005)); t39212; }); });
(void)({ const Value t39214 = c2_19900->v; invoke(t39214, NM(182), SITE(25006), nullptr, uint32_t(0)); });
if (truthy(get(i_21896, NM(188), SITE(25007)))) {
{
(void)({ Value t39218 = c2_19900->v; ({ const Value t39217 = ({ const Value t39215[] = {({ const Value t39216[] = {get(L3_19957->v, NM(79), SITE(25008)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21930}; call(G.mixc2_1897, undefined, t39216, uint32_t(3)); })}; call(G.css2_1896, undefined, t39215, uint32_t(1)); }); set(t39218, NM(179), t39217, SITE(25009)); t39217; }); });
(void)({ const double t39219 = 2.2; set(c2_19900->v, NM(183), Value(t39219), SITE(25010)); t39219; });
(void)({ const Value t39220 = c2_19900->v; invoke(t39220, NM(180), SITE(25011), nullptr, uint32_t(0)); });
(void)({ const Value t39221 = c2_19900->v; ({ const Value t39222[] = {x_21931, Value(yy_21933), Value((R5_21934 - 1.2)), Value(0.0), Value(G.TAU34_1959)}; invoke(t39221, NM(196), SITE(25012), t39222, uint32_t(5)); }); });
(void)({ const Value t39223 = c2_19900->v; invoke(t39223, NM(184), SITE(25013), nullptr, uint32_t(0)); });
(void)({ Value t39226 = (equal(get(st4_19903, NM(1009), SITE(25016)), TX(982)) ? Value((Jround(((num(get(i_21896, NM(188), SITE(25014))) / 1.609) / 5.0)) * 5.0)) : get(i_21896, NM(188), SITE(25015))); Value t39227 = ({ const Value t39224[] = {({ const Value t39225[] = {world_19902, get(i_21896, NM(78), SITE(25017))}; call(G.figureAt_1107, undefined, t39225, uint32_t(2)); })}; call(G.css2_1896, undefined, t39224, uint32_t(1)); }); f2314(t39226, x_21931, Value((yy_21933 + 3.8)), t39227, Value((less(get(i_21896, NM(188), SITE(25018)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19900); });
}
} else {
{
(void)({ const Value t39228 = TX(666); set(c2_19900->v, NM(179), t39228, SITE(25019)); t39228; });
(void)({ const double t39229 = 1.0; set(c2_19900->v, NM(183), Value(t39229), SITE(25020)); t39229; });
(void)({ const Value t39230 = c2_19900->v; invoke(t39230, NM(180), SITE(25021), nullptr, uint32_t(0)); });
for (Walk t39231(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t39231.next();) { Value q2_21935 = t39231.now();
{
(void)({ const Value t39232 = c2_19900->v; ({ const Value t39233[] = {add(Value((num(x_21931) - 5.0)), q2_21935), Value(((yy_21933 + 5.0) + (num(q2_21935) * 0.5)))}; invoke(t39232, NM(187), SITE(25022), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_19900->v; ({ const Value t39235[] = {add(add(x_21931, Value(5.0)), q2_21935), Value(((yy_21933 - 5.0) + (num(q2_21935) * 0.5)))}; invoke(t39234, NM(186), SITE(25023), t39235, uint32_t(2)); }); });
}
}
(void)({ const Value t39236 = c2_19900->v; invoke(t39236, NM(184), SITE(25024), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39237 = 1.0; set(c2_19900->v, NM(30), Value(t39237), SITE(25025)); t39237; });
}
}
if (equal(get(i_21896, NM(57), SITE(25026)), TX(646))) {
{
if (f2312(get(i_21896, NM(78), SITE(25027)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
(void)({ Value t39240 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39241 = f2364(get(i_21896, NM(78), SITE(25028)), z_21899, carX_19931, s2_19923, f3_19921, dz_19913); double t39242 = f2365(({ const Value t39238 = world_19902; ({ const Value t39239[] = {get(i_21896, NM(78), SITE(25029))}; invoke(t39238, NM(42), SITE(25030), t39239, uint32_t(1)); }); }), z_21899, yh_19933, H0_19930, f3_19921, dz_19913); Value t39243 = get(i_21896, NM(146), SITE(25031)); f1785(t39240, t39241, t39242, K_21900, t39243, f2313(get(i_21896, NM(78), SITE(25032)), L3_19957, hot4_21897), txt_21903); });
}
return undefined;
}
}

if (equal(get(i_21896, NM(57), SITE(25033)), TX(207))) {
(void)({ Value t39248 = get(i_21896, NM(78), SITE(25034)); Value t39249 = get(i_21896, NM(65), SITE(25035)); f2316(t39248, t39249, (equal(get(st4_19903, NM(1009), SITE(25040)), TX(982)) ? add(({ const Value t39244 = Value(Jround((num(get(i_21896, NM(42), SITE(25036))) * 3.281))); ({ const Value t39245[] = {TX(1921)}; invoke(t39244, NM(1493), SITE(25037), t39245, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t39246 = get(i_21896, NM(42), SITE(25038)); ({ const Value t39247[] = {TX(1921)}; invoke(t39246, NM(1493), SITE(25039), t39247, uint32_t(1)); }); }), TX(1843))), undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25041)), TX(61))) {
(void)({ Value t39250 = get(i_21896, NM(78), SITE(25042)); f2316(t39250, get(i_21896, NM(65), SITE(25043)), null, Value(true), undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25044)), TX(205))) {
(void)({ Value t39255 = get(i_21896, NM(78), SITE(25045)); Value t39256 = Value(toStr(get(i_21896, NM(146), SITE(25046)))); f2316(t39255, t39256, (equal(get(st4_19903, NM(1009), SITE(25051)), TX(982)) ? add(({ const Value t39251 = Value(Jround((num(get(i_21896, NM(42), SITE(25047))) * 3.281))); ({ const Value t39252[] = {TX(1921)}; invoke(t39251, NM(1493), SITE(25048), t39252, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t39253 = get(i_21896, NM(42), SITE(25049)); ({ const Value t39254[] = {TX(1921)}; invoke(t39253, NM(1493), SITE(25050), t39254, uint32_t(1)); }); }), TX(1843))), Value(false), Value(true), US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25052)), TX(65))) {
(void)({ double t39257 = (num(get(i_21896, NM(78), SITE(25053))) - 45.0); f2316(Value(t39257), get(i_21896, NM(65), SITE(25054)), undefined, undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25055)), TX(48))) {
(void)({ double t39262 = (num(get(i_21896, NM(78), SITE(25056))) - 130.0); Value t39263 = get(i_21896, NM(65), SITE(25057)); f2316(Value(t39262), t39263, (equal(get(st4_19903, NM(1009), SITE(25064)), TX(982)) ? add(({ const Value t39258 = Value((num(get(i_21896, NM(59), SITE(25058))) / 1609.0)); ({ const Value t39259[] = {Value(1.0)}; invoke(t39258, NM(195), SITE(25059), t39259, uint32_t(1)); }); }), TX(1915)) : (less(get(i_21896, NM(59), SITE(25063)), Value(950.0), 1) ? add(({ const Value t39260 = Value((num(get(i_21896, NM(59), SITE(25060))) / 1000.0)); ({ const Value t39261[] = {Value(1.0)}; invoke(t39260, NM(195), SITE(25061), t39261, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(get(i_21896, NM(59), SITE(25062))) / 10.0)) * 10.0)), TX(1843)))), undefined, undefined, US3_21898, world_19902, c2_19900, board10_20142, z_21899, L3_19957, txt_21903, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913, hot4_21897, PY_19937, smear_20001, line9_19996, yh_19933, H0_19930); });
}
if (equal(get(i_21896, NM(57), SITE(25065)), TX(42))) {
for (Walk t39264(listed({Value(1000.0), Value(300.0)})); t39264.next();) { Value e_21950 = t39264.now();
{
double X_21951 = (({ Value t39265 = get(i_21896, NM(78), SITE(25066)); (num(t39265) - num(get(G.STOP_813, NM(131), SITE(25067)))); }) - num(e_21950));
if (!f2312(Value(X_21951), 90.0, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) {
continue;
}
Value q2_21952 = f2313(Value(X_21951), L3_19957, hot4_21897); Value t_21953 = (equal(e_21950, Value(1000.0)) ? (equal(get(st4_19903, NM(1009), SITE(25068)), TX(982)) ? TX(1923) : TX(1924)) : (equal(get(st4_19903, NM(1009), SITE(25069)), TX(982)) ? TX(1925) : TX(1926))); const Value t39270 = listOf(({ Value t39269 = ({ const Value t39266[] = {({ const Value t39267[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21952}; call(G.mixc2_1897, undefined, t39267, uint32_t(3)); })}; call(G.css2_1896, undefined, t39266, uint32_t(1)); }); f2309(Value(X_21951), z_21899, Value(1.6), Value((US3_21898 ? 66.0 : 56.0)), Value((US3_21898 ? 26.0 : 17.0)), t39269, ({ const Value t39268[] = {G.WHITE9_1972, Value((0.7 * num(q2_21952)))}; call(G.css2_1896, undefined, t39268, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21954 = element(t39270, 0.0); Value y_21955 = element(t39270, 1.0);
if (US3_21898) {
{
(void)({ double t39272 = (num(y_21955) - 1.0); f2314(TX(1927), x_21954, Value(t39272), ({ const Value t39271[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39271, uint32_t(2)); }), Value(10.5), undefined, c2_19900); });
(void)({ Value t39274 = add(y_21955, Value(9.5)); f2314(t_21953, x_21954, t39274, ({ const Value t39273[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39273, uint32_t(2)); }), Value(9.5), undefined, c2_19900); });
}
} else {
{
(void)({ double t39276 = (num(x_21954) - 20.0); Value t39277 = add(y_21955, Value(4.8)); f2314(TX(379), Value(t39276), t39277, ({ const Value t39275[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39275, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19900); });
(void)f2317((num(x_21954) - 6.0), y_21955, q2_21952, c2_19900);
(void)({ Value t39279 = add(x_21954, Value(14.0)); Value t39280 = add(y_21955, Value(4.0)); f2314(t_21953, t39279, t39280, ({ const Value t39278[] = {G.WHITE9_1972, q2_21952}; call(G.css2_1896, undefined, t39278, uint32_t(2)); }), Value(10.0), undefined, c2_19900); });
}
}
(void)({ const double t39281 = 1.0; set(c2_19900->v, NM(30), Value(t39281), SITE(25070)); t39281; });
}
}
}
if ((((equal(get(i_21896, NM(57), SITE(25071)), TX(42)) || equal(get(i_21896, NM(57), SITE(25072)), TX(208))) && f2312(Value((num(get(i_21896, NM(78), SITE(25073))) - 20.0)), MISSING, PX_19936, z_21899, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913)) && !truthy(get(element(RG_19914->v, get(({ const Value t39282 = world_19902; ({ const Value t39283[] = {get(i_21896, NM(78), SITE(25074))}; invoke(t39282, NM(118), SITE(25075), t39283, uint32_t(1)); }); }), NM(120), SITE(25076))), NM(159), SITE(25077))))) {
{
bool wide4_21956 = (US3_21898 && equal(get(i_21896, NM(57), SITE(25078)), TX(42))); const Value t39290 = listOf(({ double t39287 = (num(get(i_21896, NM(78), SITE(25079))) - 20.0); double t39288 = (equal(get(i_21896, NM(57), SITE(25080)), TX(42)) ? 2.9 : 1.5); Value t39289 = ({ const Value t39284[] = {({ const Value t39285[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2313(get(i_21896, NM(78), SITE(25081)), L3_19957, hot4_21897)}; call(G.mixc2_1897, undefined, t39285, uint32_t(3)); })}; call(G.css2_1896, undefined, t39284, uint32_t(1)); }); f2309(Value(t39287), z_21899, Value(t39288), Value((wide4_21956 ? 54.0 : 15.0)), Value(15.0), t39289, ({ const Value t39286[] = {G.WHITE9_1972, Value(0.7)}; call(G.css2_1896, undefined, t39286, uint32_t(2)); }), undefined, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930); })); Value x_21957 = element(t39290, 0.0); Value y_21958 = element(t39290, 1.0);
if (equal(get(i_21896, NM(57), SITE(25082)), TX(42))) {
(void)({ Value t39292 = add(y_21958, Value((wide4_21956 ? 3.8 : 4.6))); f2314((wide4_21956 ? TX(1927) : TX(379)), x_21957, t39292, ({ const Value t39291[] = {G.WHITE9_1972, Value(0.95)}; call(G.css2_1896, undefined, t39291, uint32_t(2)); }), Value((wide4_21956 ? 10.5 : 13.0)), undefined, c2_19900); });
} else {
{
(void)({ Value t39295 = c2_19900->v; ({ const Value t39294 = ({ const Value t39293[] = {G.WHITE9_1972, Value(0.95)}; call(G.css2_1896, undefined, t39293, uint32_t(2)); }); set(t39295, NM(179), t39294, SITE(25083)); t39294; }); });
(void)({ const double t39296 = 1.1; set(c2_19900->v, NM(183), Value(t39296), SITE(25084)); t39296; });
(void)({ const Value t39297 = c2_19900->v; invoke(t39297, NM(180), SITE(25085), nullptr, uint32_t(0)); });
(void)({ const Value t39298 = c2_19900->v; ({ const Value t39299[] = {Value((num(x_21957) - 5.0)), add(y_21958, Value(3.5))}; invoke(t39298, NM(187), SITE(25086), t39299, uint32_t(2)); }); });
(void)({ const Value t39300 = c2_19900->v; ({ const Value t39301[] = {Value((num(x_21957) - 1.5)), Value((num(y_21958) - 2.5))}; invoke(t39300, NM(186), SITE(25087), t39301, uint32_t(2)); }); });
(void)({ const Value t39302 = c2_19900->v; ({ const Value t39303[] = {add(x_21957, Value(1.0)), add(y_21958, Value(1.0))}; invoke(t39302, NM(186), SITE(25088), t39303, uint32_t(2)); }); });
(void)({ const Value t39304 = c2_19900->v; ({ const Value t39305[] = {add(x_21957, Value(2.8)), Value((num(y_21958) - 1.0))}; invoke(t39304, NM(186), SITE(25089), t39305, uint32_t(2)); }); });
(void)({ const Value t39306 = c2_19900->v; ({ const Value t39307[] = {add(x_21957, Value(5.4)), add(y_21958, Value(3.5))}; invoke(t39306, NM(186), SITE(25090), t39307, uint32_t(2)); }); });
(void)({ const Value t39308 = c2_19900->v; invoke(t39308, NM(184), SITE(25091), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39309 = 1.0; set(c2_19900->v, NM(30), Value(t39309), SITE(25092)); t39309; });
}
}
return undefined;
}
Value w2311(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_20142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19903 = c.fn->held_()[10]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2311(c[0], c[1], world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007)); }
// turn6 58309
Value f2363(Value key7_22326, Value rate_22327, Box* gone__19916) { 
return ({ const Value t40284 = gone__19916->v; ({ const Value t40285[] = {key7_22326, rate_22327}; invoke(t40284, NM(391), SITE(25669), t40285, uint32_t(2)); }); });
}
Value w2363(const Call& c) { (void)c; Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2363(c[0], c[1], gone__19916)); }
// seaRaw 58382
bool f2402(Value X_22406, Value world_19902, Box* RG_19914) { 
const Value t40388 = listOf(({ const Value t40386 = world_19902; ({ const Value t40387[] = {X_22406}; invoke(t40386, NM(427), SITE(25718), t40387, uint32_t(1)); }); })); Value a2_22407 = element(t40388, 0.0); Value b_22408 = element(t40388, 1.0); Value t_22409 = element(t40388, 2.0);
return !!truthy(({ const Value t40391 = ({ const Value t40389 = get(element(RG_19914->v, a2_22407), NM(488), SITE(25719)); !truthy(t40389) ? t40389 : Value(less(t_22409, Value(0.985), 0)); }); truthy(t40391) ? t40391 : ({ const Value t40390 = get(element(RG_19914->v, b_22408), NM(488), SITE(25720)); !truthy(t40390) ? t40390 : Value(less(t_22409, Value(0.015), 1)); }); }));
}
// function 58823
Value w2411(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22493 = c[0]; 
return Value(((equal(get(i_22493, NM(57), SITE(25813)), TX(65)) && less(get(i_22493, NM(78), SITE(25814)), X12_20036->v, 0)) && less(get(i_22493, NM(76), SITE(25815)), X02_20035->v, 1)));
}
// back5 61215
Value f2449(Value z_22655, Value up6_22656, double M7_20037, Box* c2_19900, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { if (missing(up6_22656)) up6_22656 = Value(0.0); 
{ double i_22657 = M7_20037;
for (; (i_22657 >= 0.0); (i_22657 = (i_22657 - 1.0))) {
{
Value q2_22658 = f2447(i_22657, z_22655);
(void)({ const Value t40672 = c2_19900->v; ({ const Value t40673[] = {f2364(add(X02_20035->v, Value((i_22657 * dX_20034))), q2_22658, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22657), up6_22656), q2_22658, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40672, NM(186), SITE(25906), t40673, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2449(const Call& c) { (void)c; const double M7_20037 = num(c.fn->held_()[0]); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_20034 = num(c.fn->held_()[4]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_20038 = c.fn->held_()[6]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2449(c[0], c[1], M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// function 68213
Value w2666(const Call& c) { (void)c;     Value q2_24041 = c[0]; 
return Value(equal(get(q2_24041, NM(57), SITE(27692)), TX(61)));
}
// halo3 72923
Value f2720(Value K_24402) { Globals& G = *now_; 
double v_24403 = ({ Value t44261 = get(get(K_24402, NM(192), SITE(28179)), NM(224), SITE(28180)); (num(t44261) * num(({ const Value t44259 = get(K_24402, NM(150), SITE(28181)); ({ const Value t44260[] = {get(K_24402, NM(78), SITE(28182)), call(G.LIGHTS_2378, undefined, nullptr, uint32_t(0))}; invoke(t44259, NM(329), SITE(28183), t44260, uint32_t(2)); }); }))); });
if ((v_24403 < 0.03)) {
return undefined;
}
const Value t44262 = K_24402; needObject(t44262); Value c2_24404 = get(t44262, NM(160), SITE(28184)); Value L3_24405 = get(t44262, NM(192), SITE(28185)); Value y_24406 = ({ const Value t44263 = K_24402; ({ const Value t44264[] = {({ const Value t44265 = get(K_24402, NM(150), SITE(28186)); ({ const Value t44266[] = {get(K_24402, NM(78), SITE(28187))}; invoke(t44265, NM(42), SITE(28188), t44266, uint32_t(1)); }); }), Value(900.0)}; invoke(t44263, NM(324), SITE(28189), t44264, uint32_t(2)); }); }); double H6_24407 = (truthy(get(get(K_24402, NM(113), SITE(28192)), NM(203), SITE(28193))) ? (num(get(get(K_24402, NM(113), SITE(28190)), NM(203), SITE(28191))) * 0.42) : 340.0); Value g_24408 = ({ const Value t44267 = c2_24404; ({ const Value t44268[] = {Value(0.0), Value((num(y_24406) - H6_24407)), Value(0.0), y_24406}; invoke(t44267, NM(295), SITE(28194), t44268, uint32_t(4)); }); });
(void)({ const Value t44269 = g_24408; ({ const Value t44270[] = {Value(0.0), ({ const Value t44271 = K_24402; ({ const Value t44272[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t44271, NM(263), SITE(28195), t44272, uint32_t(2)); }); })}; invoke(t44269, NM(45), SITE(28196), t44270, uint32_t(2)); }); });
(void)({ const Value t44273 = g_24408; ({ const Value t44274[] = {Value(0.55), ({ const Value t44275 = K_24402; ({ const Value t44276[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_24403))}; invoke(t44275, NM(263), SITE(28197), t44276, uint32_t(2)); }); })}; invoke(t44273, NM(45), SITE(28198), t44274, uint32_t(2)); }); });
(void)({ const Value t44277 = g_24408; ({ const Value t44278[] = {Value(1.0), ({ const Value t44279 = K_24402; ({ const Value t44280[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_24403))}; invoke(t44279, NM(263), SITE(28199), t44280, uint32_t(2)); }); })}; invoke(t44277, NM(45), SITE(28200), t44278, uint32_t(2)); }); });
(void)({ const Value t44281 = g_24408; set(c2_24404, NM(27), t44281, SITE(28201)); t44281; });
(void)({ const Value t44282 = c2_24404; ({ const Value t44283[] = {get(get(K_24402, NM(113), SITE(28202)), NM(7), SITE(28203)), Value((num(y_24406) - H6_24407)), Value(({ Value t44284 = get(K_24402, NM(327), SITE(28204)); (num(t44284) - num(get(get(K_24402, NM(113), SITE(28205)), NM(7), SITE(28206)))); })), Value((H6_24407 + 4.0))}; invoke(t44282, NM(46), SITE(28207), t44283, uint32_t(4)); }); });
(void)({ L3_24405; undefined; });
return undefined;
}
// g 73005
double f2738(Value X_24505, Value K_24481) { 
return ({ Value t44503 = ({ const Value t44499 = get(K_24481, NM(150), SITE(28395)); ({ const Value t44500[] = {X_24505}; invoke(t44499, NM(42), SITE(28396), t44500, uint32_t(1)); }); }); (num(t44503) - num(({ const Value t44501 = get(K_24481, NM(150), SITE(28397)); ({ const Value t44502[] = {get(K_24481, NM(78), SITE(28398))}; invoke(t44501, NM(42), SITE(28399), t44502, uint32_t(1)); }); }))); });
}
// function 74554
Value w2773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24739 = c.fn->held_()[0]; const Value P15_24744 = c.fn->held_()[1]; const Value X_24740 = c.fn->held_()[2]; const Value z_24741 = c.fn->held_()[3]; const Value i_24742 = c.fn->held_()[4];   
(void)f2756(K_24739, P15_24744, 4.4, 0.9);
(void)({ const Value t45005[] = {K_24739, ({ const Value t45006 = P15_24744; ({ const Value t45007[] = {Value((-3.0))}; invoke(t45006, NM(114), SITE(28676), t45007, uint32_t(1)); }); }), ({ const Value t45008 = P15_24744; ({ const Value t45009[] = {Value(1.7)}; invoke(t45008, NM(271), SITE(28677), t45009, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24744, NM(265), SITE(28678))))), G.WARM12_2425, Value((0.35 * num(get(get(K_24739, NM(192), SITE(28679)), NM(224), SITE(28680)))))}; call(G.glow2_2166, undefined, t45005, uint32_t(6)); });
(void)({ const Value t45010 = K_24739; ({ const Value t45011[] = {add(X_24740, Value(5.7)), z_24741, ({ Obj* t45012 = object(4); copyInto(t45012, ({ const Value t45013 = K_24739; ({ const Value t45014[] = {i_24742}; invoke(t45013, NM(379), SITE(28681), t45014, uint32_t(1)); }); })); t45012->put(NM(144), TX(1197)); t45012->put(NM(718), TX(2055)); t45012->put(NM(145), Value((-1.0))); Value{t45012}; })}; invoke(t45010, NM(157), SITE(28682), t45011, uint32_t(3)); }); });
(void)({ const Value t45015 = K_24739; ({ const Value t45016[] = {add(X_24740, Value(3.0)), z_24741, ({ Obj* t45017 = object(4); copyInto(t45017, ({ const Value t45018 = K_24739; ({ const Value t45019[] = {add(i_24742, Value(1.0))}; invoke(t45018, NM(379), SITE(28683), t45019, uint32_t(1)); }); })); t45017->put(NM(144), TX(1197)); t45017->put(NM(718), TX(2055)); t45017->put(NM(145), Value(1.0)); Value{t45017}; })}; invoke(t45015, NM(157), SITE(28684), t45016, uint32_t(3)); }); });
(void)({ const Value t45020[] = {K_24739, P15_24744, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2432, undefined, t45020, uint32_t(6)); });
return undefined;
}
// tower3 76973
Value f2861(Value K_25377, Value x_25378, Value y_25379, double w_25380, Value h4_25381, Value o_25382) { Globals& G = *now_; 
const Value t46284 = K_25377; needObject(t46284); Value c2_25383 = get(t46284, NM(160), SITE(29470)); Value L3_25384 = get(t46284, NM(192), SITE(29471)); Value css12_25385 = get(t46284, NM(263), SITE(29472)); Value mixc17_25386 = get(t46284, NM(264), SITE(29473)); double air_25388 = ({ double t46288 = (num(({ const Value t46285 = K_25377; ({ const Value t46286[] = {get(o_25382, NM(139), SITE(29474))}; invoke(t46285, NM(319), SITE(29475), t46286, uint32_t(1)); }); })) * 0.82); (t46288 + (0.1 * num(({ const Value t46287[] = {get(o_25382, NM(139), SITE(29476)), Value(1500.0), Value(8000.0)}; call(G.ease_259, undefined, t46287, uint32_t(3)); })))); }); double n3_25390 = (less(h4_25381, Value(26.0), 1) ? 26.0 : 16.0); Value l_25391 = Value(array()); Value sh3_25392 = ({ const Value t46289[] = {Value(2.2), Value(5.0), f2862(1.0, MISSING, o_25382)}; call(G.mix3_257, undefined, t46289, uint32_t(3)); }); double lean5_25393 = ((num(f2862(2.0, MISSING, o_25382)) - 0.5) * 0.3); double step4_25394 = (less(f2862(3.0, MISSING, o_25382), Value(0.5), 0) ? (0.3 + (0.3 * num(f2862(4.0, MISSING, o_25382)))) : 0.0);
{ double i_25403 = 0.0;
for (; (i_25403 <= n3_25390); (i_25403 = (i_25403 + 1.0))) {
{
double a2_25404 = ((-1.0) + ((2.0 * i_25403) / n3_25390));
double v_25405 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_25404), num(sh3_25392)))), 0.62);
if (truthy(({ const double t46291 = step4_25394; !truthy(t46291) ? Value(t46291) : Value(((a2_25404 * (less(f2862(5.0, MISSING, o_25382), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_25405 = (v_25405 * (1.0 - step4_25394)));
}
(void)({ const Value t46292 = l_25391; ({ const Value t46293[] = {listed({add(x_25378, Value((((a2_25404 + ((lean5_25393 * v_25405) * 0.5)) * w_25380) / 2.0))), Value(({ double t46295 = (num(y_25379) - ({ double t46294 = (num(h4_25381) * v_25405); (t46294 * (1.0 + (0.07 * (num(f2862(10.0, i_25403, o_25382)) - 0.5)))); })); (t46295 - (truthy(double(i32(i_25403) & i32(1.0))) ? Jmin(1.8, (num(h4_25381) * 0.03)) : 0.0)); }))})}; invoke(t46292, NM(2), SITE(29477), t46293, uint32_t(1)); }); });
}
} }

(void)f2864(c2_25383, l_25391);
Value leaf4_25396 = f2863(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_25386, L3_25384, air_25388);
(void)({ const Value t46297 = ({ const Value t46296[] = {leaf4_25396}; call(css12_25385, undefined, t46296, uint32_t(1)); }); set(c2_25383, NM(27), t46297, SITE(29478)); t46297; });
(void)({ const Value t46298 = c2_25383; invoke(t46298, NM(182), SITE(29479), nullptr, uint32_t(0)); });
if (less(h4_25381, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t46299 = c2_25383; invoke(t46299, NM(35), SITE(29480), nullptr, uint32_t(0)); });
(void)f2864(c2_25383, l_25391);
(void)({ const Value t46300 = c2_25383; invoke(t46300, NM(317), SITE(29481), nullptr, uint32_t(0)); });
(void)({ const Value t46301 = c2_25383; invoke(t46301, NM(180), SITE(29482), nullptr, uint32_t(0)); });
Value m3_25397 = ({ const Value t46302[] = {Value(Jround((w_25380 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_256, undefined, t46302, uint32_t(3)); });
{ double i_25408 = 0.0;
for (; less(Value(i_25408), m3_25397, 0); (i_25408 = (i_25408 + 1.0))) {
{
double a2_25409 = ((-0.86) + ((1.72 * ({ double t46304 = (i_25408 + 0.5); (t46304 + (0.5 * (num(f2862(20.0, i_25408, o_25382)) - 0.5))); })) / num(m3_25397))); double top3_25410 = ((0.8 - ((0.34 * a2_25409) * a2_25409)) - (0.22 * num(f2862(21.0, i_25408, o_25382)))); double bot_25411 = (0.1 + (0.3 * num(f2862(22.0, i_25408, o_25382)))); double b_25412 = (w_25380 * (0.045 + (0.05 * num(f2862(23.0, i_25408, o_25382))))); Value X_25413 = add(x_25378, Value((((a2_25409 + (lean5_25393 * 0.3)) * w_25380) / 2.0)));
if (less(f2862(24.0, i_25408, o_25382), Value(0.2), 0)) {
continue;
}
(void)({ const Value t46305 = c2_25383; ({ const Value t46306[] = {Value((num(X_25413) - (b_25412 * 0.7))), Value((num(y_25379) - (num(h4_25381) * top3_25410)))}; invoke(t46305, NM(187), SITE(29483), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c2_25383; ({ const Value t46308[] = {add(X_25413, Value((b_25412 * 0.4))), Value((num(y_25379) - (num(h4_25381) * (top3_25410 + 0.06))))}; invoke(t46307, NM(186), SITE(29484), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c2_25383; ({ const Value t46310[] = {add(X_25413, Value(b_25412)), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46311[] = {Value(top3_25410), Value(bot_25411), Value(0.35)}; call(G.mix3_257, undefined, t46311, uint32_t(3)); })))))}; invoke(t46309, NM(186), SITE(29485), t46310, uint32_t(2)); }); });
(void)({ const Value t46312 = c2_25383; ({ const Value t46313[] = {add(X_25413, Value((b_25412 * 0.7))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46314[] = {Value(top3_25410), Value(bot_25411), Value(0.6)}; call(G.mix3_257, undefined, t46314, uint32_t(3)); })))))}; invoke(t46312, NM(186), SITE(29486), t46313, uint32_t(2)); }); });
(void)({ const Value t46315 = c2_25383; ({ const Value t46316[] = {add(X_25413, Value((b_25412 * 0.9))), Value((num(y_25379) - (num(h4_25381) * bot_25411)))}; invoke(t46315, NM(186), SITE(29487), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c2_25383; ({ const Value t46318[] = {Value((num(X_25413) - (b_25412 * 0.5))), Value((num(y_25379) - (num(h4_25381) * (bot_25411 - 0.03))))}; invoke(t46317, NM(186), SITE(29488), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c2_25383; ({ const Value t46320[] = {Value((num(X_25413) - (b_25412 * 1.1))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46321[] = {Value(top3_25410), Value(bot_25411), Value(0.7)}; call(G.mix3_257, undefined, t46321, uint32_t(3)); })))))}; invoke(t46319, NM(186), SITE(29489), t46320, uint32_t(2)); }); });
(void)({ const Value t46322 = c2_25383; ({ const Value t46323[] = {Value((num(X_25413) - (b_25412 * 0.5))), Value((num(y_25379) - (num(h4_25381) * num(({ const Value t46324[] = {Value(top3_25410), Value(bot_25411), Value(0.3)}; call(G.mix3_257, undefined, t46324, uint32_t(3)); })))))}; invoke(t46322, NM(186), SITE(29490), t46323, uint32_t(2)); }); });
(void)({ const Value t46325 = c2_25383; invoke(t46325, NM(185), SITE(29491), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46327 = ({ const Value t46326[] = {f2863(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_25386, L3_25384, air_25388), Value(0.92)}; call(css12_25385, undefined, t46326, uint32_t(2)); }); set(c2_25383, NM(27), t46327, SITE(29492)); t46327; });
(void)({ const Value t46328 = c2_25383; invoke(t46328, NM(182), SITE(29493), nullptr, uint32_t(0)); });
if (less(h4_25381, Value(16.0), 1)) {
{
(void)({ const Value t46330 = ({ const Value t46329[] = {f2863(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_25386, L3_25384, air_25388), Value(0.5)}; call(css12_25385, undefined, t46329, uint32_t(2)); }); set(c2_25383, NM(179), t46330, SITE(29494)); t46330; });
(void)({ const double t46331 = 0.7; set(c2_25383, NM(183), Value(t46331), SITE(29495)); t46331; });
(void)({ const Value t46332 = c2_25383; invoke(t46332, NM(184), SITE(29496), nullptr, uint32_t(0)); });
}
}
if (less(h4_25381, Value(16.0), 1)) {
{
(void)({ const Value t46333 = c2_25383; invoke(t46333, NM(180), SITE(29497), nullptr, uint32_t(0)); });
{ double i_25414 = 0.0;
for (; ({ double t46335 = i_25414; (t46335 < (num(m3_25397) * 3.0)); }); (i_25414 = (i_25414 + 1.0))) {
{
Value X_25415 = add(x_25378, Value(((((-0.9) + (1.8 * num(f2862(30.0, i_25414, o_25382)))) * w_25380) / 2.0))); double y02_25416 = (num(y_25379) - (num(h4_25381) * (0.2 + (0.55 * num(f2862(31.0, i_25414, o_25382))))));
(void)({ const Value t46336 = c2_25383; ({ const Value t46337[] = {X_25415, Value(y02_25416)}; invoke(t46336, NM(187), SITE(29498), t46337, uint32_t(2)); }); });
(void)({ const Value t46338 = c2_25383; ({ const Value t46339[] = {add(X_25415, Value(((num(f2862(32.0, i_25414, o_25382)) - 0.5) * 2.0))), Value((y02_25416 + (num(h4_25381) * (0.08 + (0.16 * num(f2862(33.0, i_25414, o_25382)))))))}; invoke(t46338, NM(186), SITE(29499), t46339, uint32_t(2)); }); });
}
} }
(void)({ const Value t46341 = ({ const Value t46340[] = {f2863(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_25386, L3_25384, air_25388), Value(0.45)}; call(css12_25385, undefined, t46340, uint32_t(2)); }); set(c2_25383, NM(179), t46341, SITE(29500)); t46341; });
(void)({ const double t46342 = 0.8; set(c2_25383, NM(183), Value(t46342), SITE(29501)); t46342; });
(void)({ const Value t46343 = c2_25383; invoke(t46343, NM(184), SITE(29502), nullptr, uint32_t(0)); });
}
}
Value d_25398 = get(o_25382, NM(292), SITE(29503)); double hard_25399 = ({ double t46344 = (0.2 + (0.5 * num(get(L3_25384, NM(292), SITE(29504))))); (t46344 * (0.35 + (0.65 * num(get(L3_25384, NM(293), SITE(29505)))))); });
(void)({ const Value t46345 = c2_25383; invoke(t46345, NM(180), SITE(29506), nullptr, uint32_t(0)); });
(void)({ const Value t46346 = c2_25383; ({ const Value t46347[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.02))), Value((num(y_25379) - (num(h4_25381) * 1.1)))}; invoke(t46346, NM(187), SITE(29507), t46347, uint32_t(2)); }); });
(void)({ const Value t46348 = c2_25383; ({ const Value t46349[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.1))), Value((num(y_25379) - (num(h4_25381) * 0.6)))}; invoke(t46348, NM(186), SITE(29508), t46349, uint32_t(2)); }); });
(void)({ const Value t46350 = c2_25383; ({ const Value t46351[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.04))), Value((num(y_25379) - (num(h4_25381) * 0.3)))}; invoke(t46350, NM(186), SITE(29509), t46351, uint32_t(2)); }); });
(void)({ const Value t46352 = c2_25383; ({ const Value t46353[] = {Value((num(x_25378) - ((num(d_25398) * w_25380) * 0.12))), add(y_25379, Value(2.0))}; invoke(t46352, NM(186), SITE(29510), t46353, uint32_t(2)); }); });
(void)({ const Value t46354 = c2_25383; ({ const Value t46355[] = {Value((num(x_25378) - (num(d_25398) * w_25380))), add(y_25379, Value(2.0))}; invoke(t46354, NM(186), SITE(29511), t46355, uint32_t(2)); }); });
(void)({ const Value t46356 = c2_25383; ({ const Value t46357[] = {Value((num(x_25378) - (num(d_25398) * w_25380))), Value((num(y_25379) - (num(h4_25381) * 1.1)))}; invoke(t46356, NM(186), SITE(29512), t46357, uint32_t(2)); }); });
(void)({ const Value t46358 = c2_25383; invoke(t46358, NM(185), SITE(29513), nullptr, uint32_t(0)); });
(void)({ const Value t46361 = ({ const Value t46359[] = {({ const Value t46360[] = {f2863(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_25386, L3_25384, air_25388), get(L3_25384, NM(79), SITE(29514)), Value(0.2)}; call(mixc17_25386, undefined, t46360, uint32_t(3)); }), Value(hard_25399)}; call(css12_25385, undefined, t46359, uint32_t(2)); }); set(c2_25383, NM(27), t46361, SITE(29515)); t46361; });
(void)({ const Value t46362 = c2_25383; invoke(t46362, NM(182), SITE(29516), nullptr, uint32_t(0)); });
(void)({ const Value t46363 = c2_25383; invoke(t46363, NM(180), SITE(29517), nullptr, uint32_t(0)); });
{ double i_25417 = 0.0;
for (; (i_25417 <= 12.0); (i_25417 = (i_25417 + 1.0))) {
(void)({ const Value t46365 = c2_25383; ({ const Value t46366[] = {Value(({ double t46367 = (num(x_25378) - (w_25380 * 0.6)); (t46367 + (((w_25380 * 1.2) * i_25417) / 12.0)); })), Value((num(y_25379) - (num(h4_25381) * (0.09 + (0.07 * num(f2862(40.0, i_25417, o_25382)))))))}; invoke(t46365, NM(186), SITE(29518), t46366, uint32_t(2)); }); });
} }
(void)({ const Value t46368 = c2_25383; ({ const Value t46369[] = {add(x_25378, Value(w_25380)), add(y_25379, Value(3.0))}; invoke(t46368, NM(186), SITE(29519), t46369, uint32_t(2)); }); });
(void)({ const Value t46370 = c2_25383; ({ const Value t46371[] = {Value((num(x_25378) - w_25380)), add(y_25379, Value(3.0))}; invoke(t46370, NM(186), SITE(29520), t46371, uint32_t(2)); }); });
(void)({ const Value t46372 = c2_25383; invoke(t46372, NM(185), SITE(29521), nullptr, uint32_t(0)); });
(void)({ const Value t46374 = ({ const Value t46373[] = {f2863((truthy(get(o_25382, NM(488), SITE(29522))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_25386, L3_25384, air_25388)}; call(css12_25385, undefined, t46373, uint32_t(1)); }); set(c2_25383, NM(27), t46374, SITE(29523)); t46374; });
(void)({ const Value t46375 = c2_25383; invoke(t46375, NM(182), SITE(29524), nullptr, uint32_t(0)); });
(void)({ const Value t46376 = c2_25383; invoke(t46376, NM(40), SITE(29525), nullptr, uint32_t(0)); });
(void)({ const Value t46377 = c2_25383; invoke(t46377, NM(180), SITE(29526), nullptr, uint32_t(0)); });
(void)({ const Value t46378 = l_25391; ({ const Value t46379[] = {Value(function(w2866, "", 2, {c2_25383}, 2))}; invoke(t46378, NM(21), SITE(29527), t46379, uint32_t(1)); }); });
(void)({ const Value t46382 = ({ const Value t46380[] = {({ const Value t46381[] = {get(K_25377, NM(49), SITE(29528)), get(L3_25384, NM(303), SITE(29529)), Value(air_25388)}; call(mixc17_25386, undefined, t46381, uint32_t(3)); }), Value(0.6)}; call(css12_25385, undefined, t46380, uint32_t(2)); }); set(c2_25383, NM(179), t46382, SITE(29530)); t46382; });
(void)({ const double t46383 = 0.9; set(c2_25383, NM(183), Value(t46383), SITE(29531)); t46383; });
(void)({ const Value t46384 = c2_25383; invoke(t46384, NM(184), SITE(29532), nullptr, uint32_t(0)); });
return undefined;
}
// function 77047
Value w2866(const Call& c) { (void)c;   const Value c2_25383 = c.fn->held_()[0];  Value p_25418 = c[0]; Value i_25419 = c[1]; 
return ({ const Value t46397 = c2_25383; const Value t46398 = element(t46397, (truthy(i_25419) ? TX(116) : TX(117))); ({ const Value t46399[] = {element(p_25418, 0.0), element(p_25418, 1.0)}; call(t46398, t46397, t46399, uint32_t(2)); }); });
}
// shrine 79265
Value f2933(Value K_26009, Value P15_26010, double a2_26011, Value h4_26012, Value kind3_26013, Value mat5_26014, Value r_26015, double u_26016, bool fine_26017) { Globals& G = *now_; 
Value br_26018 = ({ const Value t47697[] = {({ Value t47699 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47699, double(i32((num(({ const Value t47698[] = {Value(u_26016)}; call(r_26015, undefined, t47698, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26014, undefined, t47697, uint32_t(1)); }); Value pale2_26019 = ({ const Value t47700[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_26014, undefined, t47700, uint32_t(1)); }); Value gold2_26020 = ({ const Value t47701[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_26014, undefined, t47701, uint32_t(1)); }); Value body3_26021 = (equal(kind3_26013, Value(3.0)) ? pale2_26019 : br_26018); double w_26022 = (num(h4_26012) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_26013))); Value dk_26024 = ({ const Value t47702[] = {K_26009, Value(0.5)}; call(G.shade5_2590, undefined, t47702, uint32_t(2)); });
if (equal(kind3_26013, Value(0.0))) {
{
(void)f2934(0.0, 0.1, 1.0, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.1, 0.2, 0.84, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.2, 0.3, 0.7, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2935(0.3, 0.82, 0.52, body3_26021, P15_26010, a2_26011, w_26022, h4_26012, fine_26017);
(void)({ const Value t47703 = P15_26010; ({ const Value t47704[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.09))), Value((num(h4_26012) * 0.74))}), listed({Value(a2_26011), h4_26012}), listed({Value((a2_26011 + (w_26022 * 0.09))), Value((num(h4_26012) * 0.74))})}), (less(({ const Value t47705[] = {Value((u_26016 + 1.0))}; call(r_26015, undefined, t47705, uint32_t(1)); }), Value(0.4), 0) ? gold2_26020 : body3_26021), Value(fine_26017)}; invoke(t47703, NM(275), SITE(30295), t47704, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_26013, Value(1.0)) || equal(kind3_26013, Value(3.0)))) {
{
(void)f2934(0.0, 0.34, 0.9, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.34, 0.42, 0.74, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.42, 0.5, 0.58, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47706 = P15_26010; ({ const Value t47707[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.4))), Value((num(h4_26012) * 0.5))}), listed({Value((a2_26011 - (w_26022 * 0.4))), Value((num(h4_26012) * 0.74)), Value((a2_26011 - (w_26022 * 0.1))), Value((num(h4_26012) * 0.88))}), listed({Value(a2_26011), h4_26012}), listed({Value((a2_26011 + (w_26022 * 0.1))), Value((num(h4_26012) * 0.88))}), listed({Value((a2_26011 + (w_26022 * 0.4))), Value((num(h4_26012) * 0.74)), Value((a2_26011 + (w_26022 * 0.4))), Value((num(h4_26012) * 0.5))})}), (equal(kind3_26013, Value(3.0)) ? gold2_26020 : body3_26021), Value(fine_26017)}; invoke(t47706, NM(513), SITE(30296), t47707, uint32_t(3)); }); });
for (Walk t47708(listed({Value((-1.0)), Value(1.0)})); t47708.next();) { Value d2_26036 = t47708.now();
{
(void)({ const Value t47709 = P15_26010; ({ const Value t47710[] = {listed({listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.86))), Value((num(h4_26012) * 0.34))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.8))), Value((num(h4_26012) * 0.46))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.72))), Value((num(h4_26012) * 0.34))})}), body3_26021, Value(fine_26017)}; invoke(t47709, NM(275), SITE(30297), t47710, uint32_t(3)); }); });
(void)({ const Value t47711 = P15_26010; ({ const Value t47712[] = {listed({listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.62))), Value((num(h4_26012) * 0.42))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.56))), Value((num(h4_26012) * 0.54))}), listed({Value((a2_26011 + ((num(d2_26036) * w_26022) * 0.5))), Value((num(h4_26012) * 0.42))})}), body3_26021, Value(fine_26017)}; invoke(t47711, NM(275), SITE(30298), t47712, uint32_t(3)); }); });
}
}
(void)({ const Value t47713 = P15_26010; ({ const Value t47714[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.3))), Value(0.0)}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.24))}), listed({Value(a2_26011), Value((num(h4_26012) * 0.38))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.24))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value(0.0)})}), body3_26021, Value(fine_26017)}; invoke(t47713, NM(275), SITE(30299), t47714, uint32_t(3)); }); });
}
} else {
if (equal(kind3_26013, Value(2.0))) {
{
(void)f2934(0.0, 0.4, 0.8, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47715 = P15_26010; ({ const Value t47716[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.92))), Value((num(h4_26012) * 0.4))}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.62))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.62))}), listed({Value((a2_26011 + (w_26022 * 0.92))), Value((num(h4_26012) * 0.4))})}), body3_26021, Value(fine_26017)}; invoke(t47715, NM(275), SITE(30300), t47716, uint32_t(3)); }); });
(void)f2935(0.6, 1.0, 0.34, body3_26021, P15_26010, a2_26011, w_26022, h4_26012, fine_26017);
}
} else {
{
(void)f2934(0.0, 0.3, 1.0, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)f2934(0.3, 0.44, 0.8, P15_26010, a2_26011, w_26022, h4_26012, body3_26021, fine_26017);
(void)({ const Value t47717 = P15_26010; ({ const Value t47718[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.66))), Value((num(h4_26012) * 0.44))}), listed({Value((a2_26011 - (w_26022 * 0.6))), Value((num(h4_26012) * 0.78))}), listed({Value((a2_26011 - (w_26022 * 0.3))), Value((num(h4_26012) * 0.7))}), listed({Value((a2_26011 - (w_26022 * 0.1))), Value((num(h4_26012) * 0.9))}), listed({Value((a2_26011 + (w_26022 * 0.3))), Value((num(h4_26012) * 0.74))}), listed({Value((a2_26011 + (w_26022 * 0.5))), Value((num(h4_26012) * 0.8))}), listed({Value((a2_26011 + (w_26022 * 0.66))), Value((num(h4_26012) * 0.44))})}), body3_26021, Value(fine_26017)}; invoke(t47717, NM(275), SITE(30301), t47718, uint32_t(3)); }); });
if (fine_26017) {
(void)({ const Value t47719 = P15_26010; ({ const Value t47720[] = {({ const Value t47721[] = {Value(((u_26016 * 7.0) + 3.0)), Value(a2_26011), Value((num(h4_26012) * 0.84)), Value((w_26022 * 0.34)), Value((num(h4_26012) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t47721, uint32_t(7)); }), ({ const Value t47722[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_26014, undefined, t47722, uint32_t(1)); }), Value(false)}; invoke(t47719, NM(275), SITE(30302), t47720, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_26017) {
return undefined;
}
double door4_26026 = (w_26022 * 0.13);
if (!equal(kind3_26013, Value(0.0))) {
{
(void)({ const Value t47723 = P15_26010; ({ const Value t47724[] = {listed({listed({Value((a2_26011 - door4_26026)), Value(0.0)}), listed({Value((a2_26011 - door4_26026)), Value((num(h4_26012) * 0.13))}), listed({Value((a2_26011 - door4_26026)), Value((num(h4_26012) * 0.2)), Value(a2_26011), Value((num(h4_26012) * 0.22))}), listed({Value((a2_26011 + door4_26026)), Value((num(h4_26012) * 0.2)), Value((a2_26011 + door4_26026)), Value((num(h4_26012) * 0.13))}), listed({Value((a2_26011 + door4_26026)), Value(0.0)})}), dk_26024}; invoke(t47723, NM(513), SITE(30303), t47724, uint32_t(2)); }); });
if (!equal(kind3_26013, Value(2.0))) {
for (Walk t47725(listed({Value((-0.58)), Value(0.58)})); t47725.next();) { Value d2_26037 = t47725.now();
(void)({ const Value t47726 = P15_26010; ({ const Value t47727[] = {listed({listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) - (door4_26026 * 0.6))), Value((num(h4_26012) * 0.06))}), listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) - (door4_26026 * 0.6))), Value((num(h4_26012) * 0.14))}), listed({Value((a2_26011 + (num(d2_26037) * w_26022))), Value((num(h4_26012) * 0.2)), Value(((a2_26011 + (num(d2_26037) * w_26022)) + (door4_26026 * 0.6))), Value((num(h4_26012) * 0.14))}), listed({Value(((a2_26011 + (num(d2_26037) * w_26022)) + (door4_26026 * 0.6))), Value((num(h4_26012) * 0.06))})}), dk_26024, Value(false)}; invoke(t47726, NM(513), SITE(30304), t47727, uint32_t(3)); }); });
}
}
}
}
Value l_26027 = Value(array());
{ double e_26038 = 1.0;
for (; ({ double t47729 = e_26038; (t47729 < (((num(h4_26012) * num(get(P15_26010, NM(265), SITE(30305)))) > 90.0) ? 9.0 : 5.0)); }); (e_26038 = (e_26038 + 1.0))) {
{
double y_26039 = ({ double t47731 = ({ double t47730 = (num(h4_26012) * (equal(kind3_26013, Value(0.0)) ? 0.3 : 0.34)); (t47730 * e_26038); }); (t47731 / (((num(h4_26012) * num(get(P15_26010, NM(265), SITE(30306)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47732 = l_26027; ({ const Value t47733[] = {listed({listed({Value((a2_26011 - (w_26022 * 0.84))), Value(y_26039)}), listed({Value((a2_26011 + (w_26022 * 0.84))), Value(y_26039)})})}; invoke(t47732, NM(2), SITE(30307), t47733, uint32_t(1)); }); });
}
} }
(void)({ const Value t47734 = P15_26010; ({ const Value t47735[] = {l_26027, ({ const Value t47736[] = {K_26009, Value(0.13)}; call(G.shade5_2590, undefined, t47736, uint32_t(2)); }), Value(0.6)}; invoke(t47734, NM(276), SITE(30308), t47735, uint32_t(3)); }); });
Value d_26028 = ({ const Value t47737[] = {K_26009}; call(G.sunSide2_2517, undefined, t47737, uint32_t(1)); });
if (less(get(get(K_26009, NM(192), SITE(30309)), NM(292), SITE(30310)), Value(0.1), 1)) {
(void)({ const Value t47738 = P15_26010; ({ const Value t47739[] = {listed({listed({Value((a2_26011 - ({ double t47740 = ((num(d_26028) * w_26022) * 0.3); (t47740 * num(get(P15_26010, NM(145), SITE(30311)))); }))), Value(0.0)}), listed({Value((a2_26011 - ({ double t47741 = ((num(d_26028) * w_26022) * 0.3); (t47741 * num(get(P15_26010, NM(145), SITE(30312)))); }))), Value((num(h4_26012) * 0.4))}), listed({Value((a2_26011 - ({ double t47742 = ((num(d_26028) * w_26022) * 0.05); (t47742 * num(get(P15_26010, NM(145), SITE(30313)))); }))), Value((num(h4_26012) * 0.7))}), listed({Value((a2_26011 - ({ double t47743 = ((num(d_26028) * w_26022) * 0.5); (t47743 * num(get(P15_26010, NM(145), SITE(30314)))); }))), Value((num(h4_26012) * 0.42))}), listed({Value((a2_26011 - ({ double t47744 = ((num(d_26028) * w_26022) * 0.84); (t47744 * num(get(P15_26010, NM(145), SITE(30315)))); }))), Value((num(h4_26012) * 0.3))}), listed({Value((a2_26011 - ({ double t47745 = ((num(d_26028) * w_26022) * 0.84); (t47745 * num(get(P15_26010, NM(145), SITE(30316)))); }))), Value(0.0)})}), ({ const Value t47746[] = {K_26009, Value((0.14 * num(get(get(K_26009, NM(192), SITE(30317)), NM(292), SITE(30318)))))}; call(G.shade5_2590, undefined, t47746, uint32_t(2)); }), Value(false)}; invoke(t47738, NM(275), SITE(30319), t47739, uint32_t(3)); }); });
}
return undefined;
}
// medinahouse 81252
Value f3009(Value K_26713, Value P15_26714, Value r_26715, Value mat5_26716, Value i_26717, Value W9_26718, Value X_26719) { Globals& G = *now_; 
const Value t49104 = K_26713; needObject(t49104); Value L3_26720 = get(t49104, NM(192), SITE(31061)); Value w_26721 = add(W9_26718, Value(0.03)); double fl_26722 = (less(({ const Value t49106[] = {Value(1.0)}; call(r_26715, undefined, t49106, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t49105[] = {Value(1.0)}; call(r_26715, undefined, t49105, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26723 = ((3.4 * fl_26722) + 0.4); Value wall5_26724 = ({ const Value t49107[] = {({ Value t49109 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t49109, double(i32((num(({ const Value t49108[] = {Value(2.0)}; call(r_26715, undefined, t49108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26716, undefined, t49107, uint32_t(1)); }); Value wood4_26725 = ({ const Value t49110[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26716, undefined, t49110, uint32_t(1)); }); Value pale2_26726 = ({ const Value t49111[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26716, undefined, t49111, uint32_t(1)); }); bool big3_26727 = less(get(P15_26714, NM(265), SITE(31062)), Value(4.0), 1); Value q2_26728 = ({ Value t49113 = G.STRONG_2427; element(t49113, double(i32((num(({ const Value t49112[] = {Value(3.0)}; call(r_26715, undefined, t49112, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26729 = (less(get(get(K_26713, NM(152), SITE(31063)), NM(153), SITE(31064)), Value(8.0), 1) && less(get(get(K_26713, NM(152), SITE(31065)), NM(153), SITE(31066)), Value(22.0), 0));
(void)({ const Value t49114 = P15_26714; ({ const Value t49115[] = {Value(0.0), Value(0.0), w_26721, Value(h4_26723), wall5_26724}; invoke(t49114, NM(113), SITE(31067), t49115, uint32_t(5)); }); });
{ double e_26731 = 0.0;
for (; ({ double t49117 = e_26731; (t49117 < ((num(w_26721) / 1.2) - 0.5)); }); (e_26731 = (e_26731 + 1.0))) {
(void)({ const Value t49118 = P15_26714; ({ const Value t49119[] = {listed({listed({Value(((e_26731 * 1.2) + 0.15)), Value(h4_26723)}), listed({Value(((e_26731 * 1.2) + 0.15)), Value((h4_26723 + 0.5))}), listed({Value(((e_26731 * 1.2) + 0.45)), Value((h4_26723 + 0.8))}), listed({Value(((e_26731 * 1.2) + 0.75)), Value((h4_26723 + 0.5))}), listed({Value(((e_26731 * 1.2) + 0.75)), Value(h4_26723)})}), wall5_26724}; invoke(t49118, NM(275), SITE(31068), t49119, uint32_t(2)); }); });
} }
double x_26730 = (num(w_26721) * (0.24 + (0.1 * num(({ const Value t49120[] = {Value(4.0)}; call(r_26715, undefined, t49120, uint32_t(1)); })))));
(void)({ const Value t49121 = P15_26714; ({ const Value t49122[] = {Value((x_26730 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26726}; invoke(t49121, NM(113), SITE(31069), t49122, uint32_t(5)); }); });
(void)({ const Value t49123 = P15_26714; ({ const Value t49124[] = {listed({listed({Value((x_26730 - 0.7)), Value(0.0)}), listed({Value((x_26730 - 0.7)), Value(1.5)}), listed({Value((x_26730 - 1.0)), Value(2.5), Value(x_26730), Value(2.8)}), listed({Value((x_26730 + 1.0)), Value(2.5), Value((x_26730 + 0.7)), Value(1.5)}), listed({Value((x_26730 + 0.7)), Value(0.0)})}), ({ const Value t49125[] = {({ Value t49127 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t49127, double(i32((num(({ const Value t49126[] = {Value(5.0)}; call(r_26715, undefined, t49126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26716, undefined, t49125, uint32_t(1)); })}; invoke(t49123, NM(513), SITE(31070), t49124, uint32_t(2)); }); });
if (less(({ const Value t49128[] = {Value(6.0)}; call(r_26715, undefined, t49128, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26732 = (num(w_26721) * 0.5); double b_26733 = (num(w_26721) * 0.42);
(void)({ const Value t49129 = P15_26714; ({ const Value t49130[] = {Value(a2_26732), Value(0.0), Value(b_26733), Value(2.4), ({ const Value t49131 = K_26713; ({ const Value t49132[] = {({ const Value t49133 = K_26713; ({ const Value t49134[] = {({ const Value t49135 = L3_26720; ({ const Value t49136[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t49135, NM(297), SITE(31071), t49136, uint32_t(1)); }); }), G.OIL_2626, Value(((0.8 * num(get(L3_26720, NM(224), SITE(31072)))) * (open11_26729 ? 1.0 : 0.1)))}; invoke(t49133, NM(264), SITE(31073), t49134, uint32_t(3)); }); })}; invoke(t49131, NM(263), SITE(31074), t49132, uint32_t(1)); }); })}; invoke(t49129, NM(113), SITE(31075), t49130, uint32_t(5)); }); });
(void)({ const Value t49137 = P15_26714; ({ const Value t49138[] = {listed({listed({Value((a2_26732 - 0.2)), Value(2.9)}), listed({Value(a2_26732), Value(3.1)}), listed({Value((a2_26732 + b_26733)), Value(3.1)}), listed({Value(((a2_26732 + b_26733) + 0.3)), Value(2.3)}), listed({Value((a2_26732 - 0.4)), Value(2.3)})}), ({ const Value t49139[] = {q2_26728}; call(mat5_26716, undefined, t49139, uint32_t(1)); })}; invoke(t49137, NM(275), SITE(31076), t49138, uint32_t(2)); }); });
if (open11_26729) {
{
double kind3_26734 = double(i32((num(({ const Value t49140[] = {Value(7.0)}; call(r_26715, undefined, t49140, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26735 = 0.0;
for (; (e_26735 < 5.0); (e_26735 = (e_26735 + 1.0))) {
{
double g_26736 = ((a2_26732 + 0.3) + ((e_26735 * b_26733) / 5.4));
if ((kind3_26734 == 0.0)) {
{
(void)({ const Value t49142 = P15_26714; ({ const Value t49143[] = {Value(g_26736), Value(0.3), Value((b_26733 / 6.6)), Value(1.7), ({ const Value t49144[] = {({ Value t49145 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t49145, Jmod(double(i32(num(add(Value(e_26735), i_26717))) & i32(255.0)), 5.0)); })}; call(mat5_26716, undefined, t49144, uint32_t(1)); })}; invoke(t49142, NM(113), SITE(31077), t49143, uint32_t(5)); }); });
if (big3_26727) {
(void)({ const Value t49146 = P15_26714; ({ const Value t49147[] = {listed({listed({listed({Value((g_26736 + 0.1)), Value(1.6)}), listed({Value((g_26736 + (b_26733 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26736 + 0.1)), Value(0.8)}), listed({Value((g_26736 + (b_26733 / 7.6))), Value(0.8)})})}), pale2_26726, Value(0.8)}; invoke(t49146, NM(276), SITE(31078), t49147, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26734 == 1.0)) {
{
(void)({ const Value t49148 = P15_26714; ({ const Value t49149[] = {Value((g_26736 + 0.24)), Value(0.34), Value(0.32), ({ const Value t49150[] = {({ Value t49151 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t49151, e_26735); })}; call(mat5_26716, undefined, t49150, uint32_t(1)); })}; invoke(t49148, NM(262), SITE(31079), t49149, uint32_t(4)); }); });
(void)({ const Value t49152 = P15_26714; ({ const Value t49153[] = {listed({listed({Value(g_26736), Value(0.5)}), listed({Value((g_26736 + 0.24)), Value(1.05)}), listed({Value((g_26736 + 0.5)), Value(0.5)})}), ({ const Value t49154[] = {({ Value t49155 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t49155, e_26735); })}; call(mat5_26716, undefined, t49154, uint32_t(1)); }), Value(false)}; invoke(t49152, NM(275), SITE(31080), t49153, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t49156 = P15_26714; ({ const Value t49157[] = {Value((g_26736 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26735) & i32(1.0))))), Value(0.24), ({ const Value t49158[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26716, undefined, t49158, uint32_t(1)); })}; invoke(t49156, NM(262), SITE(31081), t49157, uint32_t(4)); }); });
(void)({ const Value t49159 = P15_26714; ({ const Value t49160[] = {Value((g_26736 + 0.25)), Value(0.3), Value(0.28), ({ const Value t49161[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26716, undefined, t49161, uint32_t(1)); })}; invoke(t49159, NM(262), SITE(31082), t49160, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t49162[] = {Value(8.0)}; call(r_26715, undefined, t49162, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t49163 = K_26713; ({ const Value t49164[] = {add(add(X_26719, Value(a2_26732)), Value((b_26733 * 0.4))), Value(60.0), ({ Obj* t49165 = object(4); copyInto(t49165, ({ const Value t49166 = K_26713; ({ const Value t49167[] = {i_26717}; invoke(t49166, NM(379), SITE(31083), t49167, uint32_t(1)); }); })); t49165->put(NM(144), (less(({ const Value t49168[] = {Value(9.0)}; call(r_26715, undefined, t49168, uint32_t(1)); }), Value(0.5), 0) ? TX(1197) : TX(70))); t49165->put(NM(718), TX(1261)); t49165->put(NM(145), Value((less(({ const Value t49169[] = {Value(10.0)}; call(r_26715, undefined, t49169, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49165}; })}; invoke(t49163, NM(157), SITE(31084), t49164, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26737 = 1.0;
for (; (f3_26737 < fl_26722); (f3_26737 = (f3_26737 + 1.0))) {
(void)({ const Value t49171[] = {K_26713, P15_26714, Value(0.5), Value((num(w_26721) - 1.0)), Value(((3.4 * f3_26737) + 0.7)), Value(2.0), Value(1.3), r_26715, Value((20.0 + (f3_26737 * 3.0))), ({ const Value t49172[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26716, undefined, t49172, uint32_t(1)); }), Value((f3_26737 == 1.0))}; call(G.wins_2646, undefined, t49171, uint32_t(11)); });
} }
if (less(get(L3_26720, NM(224), SITE(31085)), Value(0.01), 1)) {
(void)({ const Value t49173[] = {K_26713, P15_26714, listed({listed({Value(x_26730), Value(3.2)})}), G.OIL_2626, Value(1.0), Value(2.2)}; call(G.lampRow_2569, undefined, t49173, uint32_t(6)); });
}
return undefined;
}
Value w3009(const Call& c) { (void)c;  return Value(f3009(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// robed 82126
Value f3032(Value K_26885, Value X_26886, Value z_26887, Value i_26888, Value dir_26889, Value walk6_26890) { Globals& G = *now_; if (missing(dir_26889)) dir_26889 = Value(1.0); 
double s2_26891 = (equal(walk6_26890, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26890)) * 0.07)); Value q2_26892 = ({ Value t49559 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49559, Jmod(double(i32(num(i_26888)) & i32(255.0)), 6.0)); });
(void)({ const Value t49560 = K_26885; ({ const Value t49561[] = {X_26886, z_26887, ({ Obj* t49562 = object(4); copyInto(t49562, ({ const Value t49563 = K_26885; ({ const Value t49564[] = {i_26888}; invoke(t49563, NM(379), SITE(31260), t49564, uint32_t(1)); }); })); t49562->put(NM(145), dir_26889); t49562->put(NM(142), walk6_26890); t49562->put(NM(98), TX(2117)); Value{t49562}; })}; invoke(t49560, NM(157), SITE(31261), t49561, uint32_t(3)); }); });
Value P15_26893 = ({ const Value t49565[] = {K_26885, X_26886, z_26887, dir_26889, listed({listed({Value(((-0.27) - s2_26891)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26891)), Value(0.1)})}), q2_26892}; call(G.cloth_2652, undefined, t49565, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26888)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_26893, NM(265), SITE(31262)), Value(3.0), 1))) {
(void)({ const Value t49566 = P15_26893; ({ const Value t49567[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49568 = K_26885; ({ const Value t49569[] = {({ const Value t49570 = K_26885; ({ const Value t49571[] = {({ const Value t49572 = get(K_26885, NM(192), SITE(31263)); ({ const Value t49573[] = {(truthy(Jmod(double(i32(num(i_26888)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26892)}; invoke(t49572, NM(297), SITE(31264), t49573, uint32_t(1)); }); }), get(get(K_26885, NM(192), SITE(31265)), NM(79), SITE(31266)), Value((0.3 * num(get(get(K_26885, NM(192), SITE(31267)), NM(224), SITE(31268)))))}; invoke(t49570, NM(264), SITE(31269), t49571, uint32_t(3)); }); })}; invoke(t49568, NM(263), SITE(31270), t49569, uint32_t(1)); }); })}; invoke(t49566, NM(275), SITE(31271), t49567, uint32_t(2)); }); });
}
return undefined;
}
// shoals 85295
Value f3038(Value K_26936) { Globals& G = *now_; 
const Value t49721 = K_26936; needObject(t49721); Value c2_26937 = get(t49721, NM(160), SITE(31332)); Value css12_26938 = get(t49721, NM(263), SITE(31333)); Value mixc17_26939 = get(t49721, NM(264), SITE(31334)); Value L3_26940 = get(t49721, NM(192), SITE(31335)); Value PX_26941 = get(t49721, NM(323), SITE(31336)); Value PY_26942 = get(t49721, NM(324), SITE(31337)); Value f3_26943 = get(t49721, NM(202), SITE(31338)); Value dz_26944 = get(t49721, NM(314), SITE(31339)); Value box10_26945 = get(t49721, NM(113), SITE(31340)); Value right_26946 = get(t49721, NM(327), SITE(31341)); Value sd_26947 = get(get(K_26936, NM(150), SITE(31342)), NM(137), SITE(31343));
if (less(get(L3_26940, NM(293), SITE(31344)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26948 = ({ const Value t49722[] = {({ const Value t49723 = L3_26940; ({ const Value t49724[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49723, NM(297), SITE(31345), t49724, uint32_t(1)); }); }), get(L3_26940, NM(303), SITE(31346)), Value(0.25)}; call(mixc17_26939, undefined, t49722, uint32_t(3)); }); Value dark5_26949 = ({ const Value t49725[] = {({ const Value t49726 = L3_26940; ({ const Value t49727[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49726, NM(297), SITE(31347), t49727, uint32_t(1)); }); }), get(L3_26940, NM(79), SITE(31348)), Value(0.2)}; call(mixc17_26939, undefined, t49725, uint32_t(3)); });
{ Box* e_26950 = box(Value(0.0));
for (bool t49728 = false;; t49728 = true) { if (t49728) { e_26950 = box(e_26950->v); (e_26950->v = Value((num(e_26950->v) + 1.0)));
 } if (!less(e_26950->v, Value(7.0), 0)) break;
{
double z_26951 = (150.0 * Jpow(1.42, num(e_26950->v))); double G17_26952 = (z_26951 * 0.95); double m3_26953 = (num(f3_26943) / num(add(Value(z_26951), dz_26944))); Value y_26954 = ({ const Value t49729[] = {Value(0.0), Value(z_26951)}; call(PY_26942, undefined, t49729, uint32_t(2)); });
if ((less(y_26954, get(K_26936, NM(321), SITE(31349)), 1) || less(y_26954, add(get(K_26936, NM(776), SITE(31350)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26955 = box(Value(std::floor((((({ Value t49732 = get(box10_26945, NM(7), SITE(31351)); (num(t49732) - num(({ const Value t49731[] = {Value(0.0), Value(z_26951)}; call(PX_26941, undefined, t49731, uint32_t(2)); }))); }) / m3_26953) - G17_26952) / G17_26952))));
for (bool t49730 = false;; t49730 = true) { if (t49730) { i_26955 = box(i_26955->v); (i_26955->v = Value((num(i_26955->v) + 1.0)));
 } if (!({ Value t49734 = i_26955->v; less(t49734, Value(((((num(right_26946) - num(({ const Value t49733[] = {Value(0.0), Value(z_26951)}; call(PX_26941, undefined, t49733, uint32_t(2)); }))) / m3_26953) + G17_26952) / G17_26952)), 2); })) break;
{

if (less(f3039(0.0, sd_26947, e_26950, i_26955), Value(0.62), 1)) {
continue;
}
double X_26957 = (num(({ Value t49735 = i_26955->v; add(t49735, f3039(1.0, sd_26947, e_26950, i_26955)); })) * G17_26952); double a2_26958 = ({ double t49739 = ({ double t49738 = ({ Value t49736 = get(L3_26940, NM(293), SITE(31352)); (num(t49736) * (less(f3039(2.0, sd_26947, e_26950, i_26955), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49738 * num(({ const Value t49737[] = {K_26936, Value(X_26957), TX(233)}; call(G.share5_2783, undefined, t49737, uint32_t(3)); }))); }); (t49739 * (1.0 - (0.5 * num(get(get(K_26936, NM(151), SITE(31353)), NM(207), SITE(31354)))))); });
if ((a2_26958 < 0.02)) {
continue;
}
Value x_26959 = ({ const Value t49740[] = {Value(X_26957), Value(z_26951)}; call(PX_26941, undefined, t49740, uint32_t(2)); }); double w_26960 = ((G17_26952 * m3_26953) * (0.3 + (0.4 * num(f3039(3.0, sd_26947, e_26950, i_26955))))); double h4_26961 = Jmax(1.0, ({ double t49742 = (num(({ const Value t49741[] = {Value(0.0), Value((z_26951 * 0.86))}; call(PY_26942, undefined, t49741, uint32_t(2)); })) - num(y_26954)); (t49742 * (0.5 + (0.7 * num(f3039(4.0, sd_26947, e_26950, i_26955))))); }));
(void)({ const Value t49744 = ({ const Value t49743[] = {(less(f3039(2.0, sd_26947, e_26950, i_26955), Value(0.55), 0) ? pale2_26948 : dark5_26949), Value(a2_26958)}; call(css12_26938, undefined, t49743, uint32_t(2)); }); set(c2_26937, NM(27), t49744, SITE(31355)); t49744; });
(void)({ const Value t49745 = c2_26937; invoke(t49745, NM(180), SITE(31356), nullptr, uint32_t(0)); });
(void)({ const Value t49746 = c2_26937; ({ const Value t49747[] = {x_26959, y_26954, Value(w_26960), Value(h4_26961), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t49746, NM(181), SITE(31357), t49747, uint32_t(7)); }); });
(void)({ const Value t49748 = c2_26937; ({ const Value t49749[] = {add(x_26959, Value((w_26960 * (0.5 - num(f3039(5.0, sd_26947, e_26950, i_26955)))))), add(y_26954, Value((h4_26961 * 0.5))), Value((w_26960 * 0.7)), Value((h4_26961 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t49748, NM(181), SITE(31358), t49749, uint32_t(7)); }); });
(void)({ const Value t49750 = c2_26937; invoke(t49750, NM(182), SITE(31359), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// fronts11 87163
Value f3073(Value K_27338) { Globals& G = *now_; 
const Value t50434 = K_27338; needObject(t50434); Value world_27339 = get(t50434, NM(150), SITE(31832)); Value right_27340 = get(t50434, NM(327), SITE(31833)); Value box10_27341 = get(t50434, NM(113), SITE(31834)); Value PX_27342 = get(t50434, NM(323), SITE(31835)); Value PY_27343 = get(t50434, NM(324), SITE(31836)); Value f3_27344 = get(t50434, NM(202), SITE(31837)); Value dz_27345 = get(t50434, NM(314), SITE(31838)); Value s2_27346 = get(t50434, NM(78), SITE(31839)); Value around2_27347 = get(t50434, NM(218), SITE(31840)); Value clearOf_27348 = get(t50434, NM(332), SITE(31841)); Value c2_27349 = get(t50434, NM(160), SITE(31842)); double z_27350 = 60.0; double m3_27351 = (num(f3_27344) / num(add(Value(z_27350), dz_27345))); Value mat5_27352 = ({ const Value t50435[] = {K_27338}; call(G.near6_2510, undefined, t50435, uint32_t(1)); }); Value ink2_27353 = ({ const Value t50436 = K_27338; ({ const Value t50437[] = {get(K_27338, NM(49), SITE(31843)), Value(0.7)}; invoke(t50436, NM(263), SITE(31844), t50437, uint32_t(2)); }); }); Value wide4_27355 = made(SHAPE(479), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50438[] = {K_27338, TX(61)}; call(G.either_2782, undefined, t50438, uint32_t(2)); }))) {
{
if ((({ Value t50440 = ({ Value t50439 = get(K_27338, NM(400), SITE(31845)); element(t50439, get(K_27338, NM(401), SITE(31846))); }); equal(t50440, get(get(get(world_27339, NM(79), SITE(31847)), NM(419), SITE(31848)), NM(1620), SITE(31849))); }) || ({ Value t50442 = ({ Value t50441 = get(K_27338, NM(400), SITE(31850)); element(t50441, get(K_27338, NM(403), SITE(31851))); }); equal(t50442, get(get(get(world_27339, NM(79), SITE(31852)), NM(419), SITE(31853)), NM(1620), SITE(31854))); }))) {
(void)f3075(18.0, true, G.hotel2_6873, s2_27346, PX_27342, z_27350, box10_27341, m3_27351, right_27340, world_27339, K_27338, c2_27349, ink2_27353, clearOf_27348, around2_27347, wide4_27355, PY_27343, mat5_27352);
}
if ((({ Value t50444 = ({ Value t50443 = get(K_27338, NM(400), SITE(31855)); element(t50443, get(K_27338, NM(401), SITE(31856))); }); equal(t50444, get(get(get(world_27339, NM(79), SITE(31857)), NM(419), SITE(31858)), NM(130), SITE(31859))); }) || ({ Value t50446 = ({ Value t50445 = get(K_27338, NM(400), SITE(31860)); element(t50445, get(K_27338, NM(403), SITE(31861))); }); equal(t50446, get(get(get(world_27339, NM(79), SITE(31862)), NM(419), SITE(31863)), NM(130), SITE(31864))); }))) {
(void)f3075(12.5, false, G.conch_6874, s2_27346, PX_27342, z_27350, box10_27341, m3_27351, right_27340, world_27339, K_27338, c2_27349, ink2_27353, clearOf_27348, around2_27347, wide4_27355, PY_27343, mat5_27352);
}
}
}
return undefined;
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0])); }
// r 87640
Value f3098(double e_27549, Value world_27529, Value n3_27520, Box* i_27543) { Globals& G = *now_; 
return ({ const Value t50880[] = {get(world_27529, NM(137), SITE(32067)), Value(((1750.0 + e_27549) + (num(n3_27520) * 7.0))), i_27543->v}; call(G.hash_260, undefined, t50880, uint32_t(3)); });
}
// col 92536
Value f3178(Value q2_28270, Value K_28255) { 
double n3_28271 = (0.5 * num(get(get(K_28255, NM(192), SITE(33084)), NM(224), SITE(33085))));
return ({ const Value t52660 = K_28255; ({ const Value t52661[] = {({ const Value t52662 = K_28255; ({ const Value t52663[] = {({ const Value t52664 = get(K_28255, NM(192), SITE(33086)); ({ const Value t52665[] = {q2_28270}; invoke(t52664, NM(297), SITE(33087), t52665, uint32_t(1)); }); }), ({ const Value t52666 = q2_28270; ({ const Value t52667[] = {Value(function(w3179, "", 1, {}, 2))}; invoke(t52666, NM(16), SITE(33088), t52667, uint32_t(1)); }); }), Value(n3_28271)}; invoke(t52662, NM(264), SITE(33089), t52663, uint32_t(3)); }); })}; invoke(t52660, NM(263), SITE(33090), t52661, uint32_t(1)); }); });
}
Value w3178(const Call& c) { (void)c; const Value K_28255 = c.fn->held_()[0]; return Value(f3178(c[0], K_28255)); }
// function 93060
Value w3231(const Call& c) { (void)c;     Value v_28676 = c[0]; 
return Value((num(v_28676) * 0.35));
}
// function 93246
Value w3250(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const double sd_28769 = num(c.fn->held_()[3]); const Value seen2_28688 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6];   
return f3237(TX(2202), Value(X_28766), Value(z_28768), Value(4.0), Value(1.0), Value(double(i32(sd_28769) & i32(7.0))), G.PLANTER_3044, seen2_28688, K_28678, Q6_28679);
}
// X 94151
Value f3351(Value p_29391, Value K_29361) { 
return ({ const Value t55507 = K_29361; ({ const Value t55508[] = {element(p_29391, 0.0), element(p_29391, 1.0)}; invoke(t55507, NM(323), SITE(34830), t55508, uint32_t(2)); }); });
}
// want 94161
bool f3355(Value p_29402, Value pass2_29363, Value K_29361, double Zc_29372, Value G17_29371) { 
return (equal(pass2_29363, TX(348)) ? (!f3350(p_29402, K_29361, Zc_29372, G17_29371) && less(element(p_29402, 1.0), Value(36.0), 1)) : (equal(pass2_29363, TX(986)) ? (f3350(p_29402, K_29361, Zc_29372, G17_29371) && less(element(p_29402, 1.0), Value(36.0), 1)) : less(element(p_29402, 1.0), Value(36.0), 2)));
}
// bent 94333
Value f3384(double v_29541, double d_29542, double g_29543) { Globals& G = *now_; if (missing(g_29543)) g_29543 = 0.0; 
Value sun_29544 = ({ const Value t55667[] = {Value((-5.2)), ({ const Value t55668[] = {Value(2.4), Value(17.0), Value(g_29543)}; call(G.mix3_257, undefined, t55668, uint32_t(3)); }), Value(d_29542)}; call(G.mix3_257, undefined, t55667, uint32_t(3)); });
return made(SHAPE(524), {Value(function(w3385, "before", 1, {sun_29544, Value(v_29541)}, 2)), Value(function(w3386, "after", 2, {Value(v_29541), Value(d_29542)}, 0))});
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
// function 95273
Value w3432(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value w_30006 = c.fn->held_()[1];   
return f3444(K_29997, w_30006);
}
// function 95485
Value w3456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_30160 = c.fn->held_()[0]; const Value time_30165 = c.fn->held_()[1]; const Value q2_30161 = c.fn->held_()[2]; const Value S37_30162 = c.fn->held_()[3]; const Value i_30163 = c.fn->held_()[4]; const Value k_30164 = c.fn->held_()[5];  Value c2_30166 = c[0]; 
return ({ Value t56974 = ({ const Value t56972[] = {c2_30166, w_30160, Value((std::floor((num(time_30165) * 10.0)) / 10.0))}; call(G.FAKE_3115, undefined, t56972, uint32_t(3)); }); Value t56975 = element(get(S37_30162, NM(254), SITE(35724)), i_30163); f3417(t56974, q2_30161, S37_30162, i_30163, k_30164, Value(0.0), Value(0.0), Value(0.0), 20.0, t56975, (truthy(get(q2_30161, NM(115), SITE(35726))) ? ({ const Value t56973[] = {element(get(S37_30162, NM(254), SITE(35725)), i_30163)}; call(G.tone_3096, undefined, t56973, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 98908
Value w3591(const Call& c) { (void)c;     Value __31268 = c[0]; Value i_31269 = c[1]; 
return Value(Jmod(num(i_31269), 2.0));
}
// r 99085
Value f3609(double n4_31408, Value s2_31394) { Globals& G = *now_; 
return ({ const Value t59718[] = {s2_31394, Value(n4_31408), Value(33.0)}; call(G.hash_260, undefined, t59718, uint32_t(3)); });
}
// function 99105
Value w3615(const Call& c) { (void)c;     Value v_31419 = c[0]; 
return Value((num(v_31419) * 0.8));
}
// townhouse_ 99264
Value f3627(Value K_31492, Value P15_31493, Value a2_31494, Value w_31495, Value s2_31496, Value X_31497) { Globals& G = *now_; 
const Value t59958 = K_31492; needObject(t59958); Value L3_31498 = get(t59958, NM(192), SITE(37426)); Value f3_31499 = ({ const Value t59959[] = {K_31492}; call(G.near6_2510, undefined, t59959, uint32_t(1)); }); double fl_31501 = (2.0 + (less(f3628(1.0, s2_31496), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31502 = 2.85; double top3_31503 = (fl_31501 * h4_31502); Value ti_31504 = ({ Value t59960 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t59960, double(i32((num(f3628(2.0, s2_31496)) * 6.0)) | i32(0.0))); }); Value tile_31505 = ({ const Value t59961[] = {({ Value t59962 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t59962, double(i32((num(f3628(3.0, s2_31496)) * 3.0)) | i32(0.0))); })}; call(f3_31499, undefined, t59961, uint32_t(1)); });
(void)({ const Value t59963[] = {K_31492, P15_31493, X_31497, add(a2_31494, Value(0.25)), Value((num(w_31495) - 0.5)), Value(top3_31503), Value(G.FZ_3295), Value(8.0), ({ const Value t59964[] = {({ const Value t59965 = ti_31504; ({ const Value t59966[] = {Value(function(w3629, "", 1, {}, 2))}; invoke(t59965, NM(16), SITE(37427), t59966, uint32_t(1)); }); })}; call(f3_31499, undefined, t59964, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59963, uint32_t(9)); });
(void)({ const Value t59967 = P15_31493; ({ const Value t59968[] = {add(a2_31494, Value(0.25)), Value(0.0), Value((num(w_31495) - 0.5)), Value(top3_31503), ({ const Value t59969[] = {ti_31504}; call(f3_31499, undefined, t59969, uint32_t(1)); })}; invoke(t59967, NM(113), SITE(37428), t59968, uint32_t(5)); }); });
if (less(f3628(4.0, s2_31496), Value(0.5), 0)) {
(void)({ const Value t59970 = P15_31493; ({ const Value t59971[] = {add(a2_31494, Value(0.25)), Value(0.0), Value((num(w_31495) - 0.5)), Value(h4_31502), ({ const Value t59972[] = {({ const Value t59973 = ti_31504; ({ const Value t59974[] = {Value(function(w3630, "", 1, {}, 2))}; invoke(t59973, NM(16), SITE(37429), t59974, uint32_t(1)); }); })}; call(f3_31499, undefined, t59972, uint32_t(1)); })}; invoke(t59970, NM(113), SITE(37430), t59971, uint32_t(5)); }); });
}
(void)({ const Value t59975[] = {K_31492, P15_31493, add(a2_31494, Value(0.6)), Value(h4_31502), Value((num(w_31495) - 1.2)), Value(((fl_31501 - 1.0) * h4_31502)), Value(2.0), Value((fl_31501 - 1.0)), s2_31496, made(SHAPE(558), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3249, undefined, t59975, uint32_t(10)); });
(void)({ const Value t59976 = P15_31493; ({ const Value t59977[] = {add(a2_31494, Value((num(w_31495) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t59978[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31499, undefined, t59978, uint32_t(1)); })}; invoke(t59976, NM(113), SITE(37431), t59977, uint32_t(5)); }); });
(void)({ const Value t59979 = P15_31493; ({ const Value t59980[] = {add(add(a2_31494, Value((num(w_31495) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t59981[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31499, undefined, t59981, uint32_t(1)); })}; invoke(t59979, NM(113), SITE(37432), t59980, uint32_t(5)); }); });
(void)({ const Value t59982 = P15_31493; ({ const Value t59983[] = {add(a2_31494, Value(0.5)), Value(0.0), Value((num(w_31495) * 0.42)), Value(2.2), ({ const Value t59984[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31499, undefined, t59984, uint32_t(1)); })}; invoke(t59982, NM(113), SITE(37433), t59983, uint32_t(5)); }); });
double y_31506 = (h4_31502 + 0.2);
if (less(f3628(5.0, s2_31496), Value(0.7), 0)) {
{
(void)({ const Value t59985 = P15_31493; ({ const Value t59986[] = {add(a2_31494, Value(0.5)), Value(y_31506), Value((num(w_31495) - 1.0)), Value(0.85), ({ const Value t59987[] = {({ const Value t59988 = ti_31504; ({ const Value t59989[] = {Value(function(w3631, "", 1, {}, 2))}; invoke(t59988, NM(16), SITE(37434), t59989, uint32_t(1)); }); })}; call(f3_31499, undefined, t59987, uint32_t(1)); })}; invoke(t59985, NM(113), SITE(37435), t59986, uint32_t(5)); }); });
if (((less(get(get(K_31492, NM(151), SITE(37436)), NM(134), SITE(37437)), Value(0.05), 0) && less(get(L3_31498, NM(293), SITE(37438)), Value(0.4), 1)) && less(f3628(6.0, s2_31496), Value(0.7), 0))) {
{
{ double e_31511 = 0.0;
for (; (e_31511 < 5.0); (e_31511 = (e_31511 + 1.0))) {
if (less(({ const Value t59991[] = {s2_31496, Value(e_31511), Value(8.0)}; call(G.hash_260, undefined, t59991, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t59992 = P15_31493; ({ const Value t59993[] = {({ Value t59995 = add(a2_31494, Value(0.8)); add(t59995, Value((({ double t59994 = e_31511; (t59994 * (num(w_31495) - 1.8)); }) / 5.0))); }), Value((y_31506 + 0.55)), Value(0.5), Value(0.9), ({ const Value t59996[] = {({ Value t59998 = G.BAND_3229; element(t59998, double(i32((num(({ const Value t59997[] = {s2_31496, Value(e_31511), Value(9.0)}; call(G.hash_260, undefined, t59997, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31499, undefined, t59996, uint32_t(1)); }), Value(false)}; invoke(t59992, NM(113), SITE(37439), t59993, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3628(7.0, s2_31496), Value(0.7), 0)) {
(void)({ const Value t59999[] = {K_31492, P15_31493, add(a2_31494, Value((num(w_31495) / 2.0))), Value((num(w_31495) - 0.5)), Value(top3_31503), Value(1.7), tile_31505, made(SHAPE(566), {(less(f3628(8.0, s2_31496), Value(0.5), 0) ? TX(190) : TX(195)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3251, undefined, t59999, uint32_t(8)); });
} else {
(void)({ const Value t60000 = P15_31493; ({ const Value t60001[] = {add(a2_31494, Value(0.15)), Value(top3_31503), Value((num(w_31495) - 0.3)), Value(0.6), ({ const Value t60002[] = {({ const Value t60003 = ti_31504; ({ const Value t60004[] = {Value(function(w3632, "", 1, {}, 2))}; invoke(t60003, NM(16), SITE(37440), t60004, uint32_t(1)); }); })}; call(f3_31499, undefined, t60002, uint32_t(1)); })}; invoke(t60000, NM(113), SITE(37441), t60001, uint32_t(5)); }); });
}
if (less(({ const Value t60005[] = {K_31492}; call(G.eve3_3242, undefined, t60005, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60006[] = {K_31492, P15_31493, listed({listed({add(add(a2_31494, Value((num(w_31495) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3223, ({ const Value t60007[] = {K_31492, f3628(9.0, s2_31496), Value(0.3)}; call(G.windows2_3243, undefined, t60007, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2569, undefined, t60006, uint32_t(6)); });
}
return undefined;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 99709
Value w3684(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31861 = c.fn->held_()[0];  Value X_31870 = c[0]; 
return ({ const Value t60869[] = {K_31861, X_31870}; call(G.deckAt_3332, undefined, t60869, uint32_t(2)); });
}
// function 105652
Value w3939(const Call& c) { (void)c;   const Value o_33962 = c.fn->held_()[0];   
return get(o_33962, NM(488), SITE(40293));
}
// function 110147
Value w4205(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35757 = c.fn->held_()[0];   
return ({ const Value t68100[] = {element(get(m3_35757, NM(202), SITE(41843)), 0.0)}; call(G.seamOn_3703, undefined, t68100, uint32_t(1)); });
}
// nose 110206
double f4207(Value sd_35771, Value X_35772) { Globals& G = *now_; 
double i_35773 = std::floor((num(X_35772) / G.WIDE9_3723));

if (less(Value(f4208(i_35773, sd_35771)), X_35772, 1)) {
(i_35773 = (i_35773 - 1.0));
}
double l_35775 = f4208(i_35773, sd_35771); double u_35776 = ({ double t68108 = (num(X_35772) - l_35775); (t68108 / (f4208((i_35773 + 1.0), sd_35771) - l_35775)); });
return ((0.45 + (0.55 * num(({ const Value t68109[] = {sd_35771, Value(2007.0), Value(i_35773)}; call(G.hash_260, undefined, t68109, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_35776)), 0.7));
}
// ground3 110402
Value f4229(Value sc_35999, Value L3_36000, Value i_36001, Value at15_36002, Value out10_36003) { Globals& G = *now_; 
Value T5_36004 = ({ const Value t68369[] = {sc_35999, L3_36000, at15_36002, out10_36003}; call(G.tools_3745, undefined, t68369, uint32_t(4)); }); const Value t68370 = T5_36004; needObject(t68370); Value a2_36005 = get(t68370, NM(126), SITE(42005)); Value flat11_36006 = get(t68370, NM(573), SITE(42006)); Value box10_36007 = get(t68370, NM(113), SITE(42007)); Value S03_36008 = get(out10_36003, NM(78), SITE(42008)); Value S110_36009 = ({ Value t68371 = get(out10_36003, NM(78), SITE(42009)); add(t68371, get(out10_36003, NM(59), SITE(42010))); }); bool fuel2_36010 = equal(get(i_36001, NM(57), SITE(42011)), TX(41)); bool seen2_36013 = less(get(sc_35999, NM(358), SITE(42012)), Value(0.3), 0);
Value C6_36016 = get(({ const Value t68372 = sc_35999; ({ const Value t68373[] = {get(i_36001, NM(78), SITE(42013)), Value(36.0), ({ const Value t68374 = sc_35999; ({ const Value t68375[] = {get(i_36001, NM(78), SITE(42014)), Value(36.0)}; invoke(t68374, NM(327), SITE(42015), t68375, uint32_t(2)); }); }), Value(1.0)}; invoke(t68372, NM(1703), SITE(42016), t68373, uint32_t(4)); }); }), NM(160), SITE(42017));
Value was_36017 = null;
{ double s2_36034 = Jmax(num(S03_36008), ({ Value t68377 = get(i_36001, NM(78), SITE(42018)); (num(t68377) - num(get(G.STOP_813, NM(131), SITE(42019)))); })); double e_36035 = Jmin(num(S110_36009), num(({ Value t68378 = get(i_36001, NM(78), SITE(42020)); add(t68378, get(G.STOP_813, NM(131), SITE(42021))); })));
for (; (s2_36034 <= e_36035); (void)(s2_36034 = ((s2_36034 < e_36035) ? Jmin((s2_36034 + 5.0), e_36035) : (e_36035 + 1.0)))) {
{
Value v_36036 = f4233(s2_36034, i_36001, sc_35999, out10_36003); bool on13_36037 = (({ Value t68379 = element(v_36036, 1.0); (num(t68379) - num(element(v_36036, 0.0))); }) > 0.5);
if (truthy(({ const Value t68381 = was_36017; !truthy(t68381) ? t68381 : ({ const bool t68380 = on13_36037; t68380 ? Value(t68380) : get(was_36017, NM(132), SITE(42022)); }); }))) {
{
const Value t68382 = listOf(get(was_36017, NM(188), SITE(42023))); Value x02_36038 = element(t68382, 0.0); Value y02_36039 = element(t68382, 1.0); const Value t68383 = listOf(v_36036); Value x12_36040 = element(t68383, 0.0); Value y12_36041 = element(t68383, 1.0); Value g_36042 = ({ const Value t68384 = sc_35999; ({ const Value t68385[] = {listed({Value((num(element(C6_36016, 0.0)) * 0.95)), Value((num(element(C6_36016, 1.0)) * 0.95)), Value((num(element(C6_36016, 2.0)) * 0.95))})}; invoke(t68384, NM(310), SITE(42024), t68385, uint32_t(1)); }); }); double h4_36043 = 0.13;
(void)({ const Value t68386 = L3_36000; ({ const Value t68387[] = {({ const Value t68388[] = {get(was_36017, NM(78), SITE(42025)), x02_36038, Value(h4_36043)}; call(a2_36005, undefined, t68388, uint32_t(3)); }), ({ const Value t68389[] = {get(was_36017, NM(78), SITE(42026)), y02_36039, Value(h4_36043)}; call(a2_36005, undefined, t68389, uint32_t(3)); }), ({ const Value t68390[] = {Value(s2_36034), y12_36041, Value(h4_36043)}; call(a2_36005, undefined, t68390, uint32_t(3)); }), ({ const Value t68391[] = {Value(s2_36034), x12_36040, Value(h4_36043)}; call(a2_36005, undefined, t68391, uint32_t(3)); }), g_36042, Value(0.0), listed({Value((({ Value t68392 = get(was_36017, NM(78), SITE(42027)); (num(t68392) - num(get(i_36001, NM(78), SITE(42028)))); }) + 500.0)), add(Value(30.0), x02_36038)}), listed({Value((({ Value t68393 = get(was_36017, NM(78), SITE(42029)); (num(t68393) - num(get(i_36001, NM(78), SITE(42030)))); }) + 500.0)), add(Value(30.0), y02_36039)}), listed({Value((({ double t68394 = s2_36034; (t68394 - num(get(i_36001, NM(78), SITE(42031)))); }) + 500.0)), add(Value(30.0), y12_36041)}), listed({Value((({ double t68395 = s2_36034; (t68395 - num(get(i_36001, NM(78), SITE(42032)))); }) + 500.0)), add(Value(30.0), x12_36040)})}; invoke(t68386, NM(1663), SITE(42033), t68387, uint32_t(10)); }); });
for (Walk t68396(listed({listed({x02_36038, x12_36040, Value(1.0)}), listed({y02_36039, y12_36041, Value((-1.0))})})); t68396.next();) { const Value t68397 = listOf(t68396.now()); Value p_36044 = element(t68397, 0.0); Value q2_36045 = element(t68397, 1.0); Value e2_36046 = element(t68397, 2.0);
{
(void)({ const Value t68398 = L3_36000; ({ const Value t68399[] = {({ const Value t68400[] = {get(was_36017, NM(78), SITE(42034)), p_36044, Value(0.0)}; call(a2_36005, undefined, t68400, uint32_t(3)); }), ({ const Value t68401[] = {Value(s2_36034), q2_36045, Value(0.0)}; call(a2_36005, undefined, t68401, uint32_t(3)); }), ({ const Value t68402[] = {Value(s2_36034), q2_36045, Value((h4_36043 + 0.01))}; call(a2_36005, undefined, t68402, uint32_t(3)); }), ({ const Value t68403[] = {get(was_36017, NM(78), SITE(42035)), p_36044, Value((h4_36043 + 0.01))}; call(a2_36005, undefined, t68403, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3731, 0.0)) * 0.8)), Value((num(element(G.KERB4_3731, 1.0)) * 0.8)), Value((num(element(G.KERB4_3731, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68398, NM(1663), SITE(42036), t68399, uint32_t(6)); }); });
(void)({ const Value t68404 = L3_36000; ({ const Value t68405[] = {({ const Value t68406[] = {get(was_36017, NM(78), SITE(42037)), p_36044, Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68406, uint32_t(3)); }), ({ const Value t68407[] = {get(was_36017, NM(78), SITE(42038)), add(p_36044, Value((num(e2_36046) * 0.16))), Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68407, uint32_t(3)); }), ({ const Value t68408[] = {Value(s2_36034), add(q2_36045, Value((num(e2_36046) * 0.16))), Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68408, uint32_t(3)); }), ({ const Value t68409[] = {Value(s2_36034), q2_36045, Value((h4_36043 + 0.012))}; call(a2_36005, undefined, t68409, uint32_t(3)); }), G.KERB4_3731, Value(3.0)}; invoke(t68404, NM(1663), SITE(42039), t68405, uint32_t(6)); }); });
}
}
}
}
(void)(was_36017 = made(SHAPE(627), {Value(s2_36034), v_36036, Value(on13_36037)}));
}
} }
(void)({ double t68412 = (({ Value t68410 = get(i_36001, NM(78), SITE(42040)); (num(t68410) - num(get(G.STOP_813, NM(131), SITE(42041)))); }) - 28.0); Value t68413 = add(({ Value t68411 = get(i_36001, NM(78), SITE(42042)); add(t68411, get(G.STOP_813, NM(131), SITE(42043))); }), Value(28.0)); f4232(t68412, t68413, Value(function(w4234, "", 1, {i_36001, Value(fuel2_36010), sc_35999, out10_36003}, 2)), 0.08, undefined, seen2_36013, S03_36008, S110_36009, flat11_36006); });
if (seen2_36013) {
for (Walk t68414(listed({Value((-1.0)), Value(1.0)})); t68414.next();) { Value e_36050 = t68414.now();
{ double q2_36051 = 104.0;
for (; ({ double t68416 = q2_36051; less(Value(t68416), add(get(G.STOP_813, NM(131), SITE(42044)), Value(20.0)), 0); }); (void)(q2_36051 = (q2_36051 + 6.0))) {
{
Value s2_36052 = ({ Value t68417 = get(i_36001, NM(78), SITE(42045)); add(t68417, Value((num(e_36050) * q2_36051))); });
if (((f4231(s2_36052, S03_36008, S110_36009) && ({ double t68420 = (({ Value t68419 = ({ const Value t68418[] = {Value(q2_36051)}; call(G.slip_818, undefined, t68418, uint32_t(1)); }); (num(t68419) * num(get(G.YARD_1348, NM(567), SITE(42046)))); }) - 1.75); less(Value(t68420), add(f4230(s2_36052, sc_35999, out10_36003), Value(1.0)), 0); })) && ({ double t68424 = ({ Value t68423 = ({ const Value t68421[] = {i_36001, s2_36052}; call(G.tar4_3741, undefined, t68421, uint32_t(2)); }); Jmin(num(t68423), num(({ const Value t68422[] = {i_36001, add(s2_36052, Value(3.0))}; call(G.tar4_3741, undefined, t68422, uint32_t(2)); }))); }); less(Value(t68424), add(f4230(s2_36052, sc_35999, out10_36003), Value(0.25)), 1); }))) {
(void)({ const Value t68425[] = {s2_36052, add(s2_36052, Value(3.0)), Value((num(f4230(s2_36052, sc_35999, out10_36003)) - 0.1)), add(f4230(s2_36052, sc_35999, out10_36003), Value(0.22)), G.WHITE28_3730}; call(flat11_36006, undefined, t68425, uint32_t(5)); });
}
}
} }
}
}
if (seen2_36013) {
for (Walk t68426((fuel2_36010 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t68426.next();) { Value o_36053 = t68426.now();
{ double q2_36054 = (-58.0);
for (; (q2_36054 < 58.0); (void)(q2_36054 = (q2_36054 + 4.5))) {
{
Value s2_36055 = ({ Value t68428 = get(i_36001, NM(78), SITE(42047)); add(t68428, Value(q2_36054)); });
if (f4231(s2_36055, S03_36008, S110_36009)) {
(void)({ const Value t68429[] = {s2_36055, add(s2_36055, Value(2.4)), Value((num(({ const Value t68430[] = {Value(q2_36054), o_36053}; call(G.lat_1353, undefined, t68430, uint32_t(2)); })) - 0.06)), add(({ const Value t68431[] = {Value(q2_36054), o_36053}; call(G.lat_1353, undefined, t68431, uint32_t(2)); }), Value(0.06)), G.WHITE28_3730, Value(0.03), Value(3.0), Value((num(({ const Value t68432[] = {Value((q2_36054 + 2.4)), o_36053}; call(G.lat_1353, undefined, t68432, uint32_t(2)); })) - 0.06)), add(({ const Value t68433[] = {Value((q2_36054 + 2.4)), o_36053}; call(G.lat_1353, undefined, t68433, uint32_t(2)); }), Value(0.06))}; call(flat11_36006, undefined, t68429, uint32_t(9)); });
}
}
} }
}
}
if (seen2_36013) {
for (Walk t68434((fuel2_36010 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t68434.next();) { Value o_36056 = t68434.now();
for (Walk t68435(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t68435.next();) { Value q2_36057 = t68435.now();
{
Value s2_36058 = add(get(i_36001, NM(78), SITE(42048)), q2_36057); Value z_36059 = ({ const Value t68436[] = {q2_36057, o_36056}; call(G.lat_1353, undefined, t68436, uint32_t(2)); });
if (!f4231(s2_36058, S03_36008, S110_36009)) {
continue;
}
(void)({ const Value t68437[] = {Value((num(s2_36058) - 1.9)), add(s2_36058, Value(0.4)), Value((num(z_36059) - 0.1)), add(z_36059, Value(0.1)), G.WHITE28_3730}; call(flat11_36006, undefined, t68437, uint32_t(5)); });
(void)({ const Value t68438 = L3_36000; ({ const Value t68439[] = {({ const Value t68440[] = {add(s2_36058, Value(0.4)), Value((num(z_36059) - 0.48)), Value(0.03)}; call(a2_36005, undefined, t68440, uint32_t(3)); }), ({ const Value t68441[] = {add(s2_36058, Value(0.4)), add(z_36059, Value(0.48)), Value(0.03)}; call(a2_36005, undefined, t68441, uint32_t(3)); }), ({ const Value t68442[] = {add(s2_36058, Value(2.0)), ({ const Value t68443[] = {add(q2_36057, Value(2.0)), o_36056}; call(G.lat_1353, undefined, t68443, uint32_t(2)); }), Value(0.03)}; call(a2_36005, undefined, t68442, uint32_t(3)); }), ({ const Value t68444[] = {add(s2_36058, Value(2.0)), ({ const Value t68445[] = {add(q2_36057, Value(2.0)), o_36056}; call(G.lat_1353, undefined, t68445, uint32_t(2)); }), Value(0.03)}; call(a2_36005, undefined, t68444, uint32_t(3)); }), G.WHITE28_3730, Value(3.0)}; invoke(t68438, NM(1663), SITE(42049), t68439, uint32_t(6)); }); });
}
}
}
}
if (fuel2_36010) {
{
if (seen2_36013) {
{
for (Walk t68446(G.BAYS_3737); t68446.next();) { const Value t68447 = listOf(t68446.now()); Value b0_36060 = element(t68447, 0.0); Value b1_36061 = element(t68447, 1.0);
{ Value q2_36062 = b0_36060;
for (; ({ Value t68450 = q2_36062; less(t68450, add(b1_36061, Value(0.1)), 2); }); (void)(q2_36062 = ({ Value t68448 = q2_36062; add(t68448, Value(G.BAY3_3734)); }))) {
if (f4231(({ Value t68451 = get(i_36001, NM(78), SITE(42050)); add(t68451, q2_36062); }), S03_36008, S110_36009)) {
{
Value s2_36063 = ({ Value t68452 = get(i_36001, NM(78), SITE(42051)); add(t68452, q2_36062); }); double e_36064 = ({ double t68455 = (num(({ const Value t68453[] = {i_36001, Value((num(s2_36063) - 0.1))}; call(G.tar4_3741, undefined, t68453, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t68455), (num(({ const Value t68454[] = {i_36001, add(s2_36063, Value(0.1))}; call(G.tar4_3741, undefined, t68454, uint32_t(2)); })) - 0.12)); });
if ((e_36064 > 20.0)) {
(void)({ const Value t68456[] = {Value((num(s2_36063) - 0.05)), add(s2_36063, Value(0.05)), Value(19.1), Value(e_36064), G.WHITE28_3730}; call(flat11_36006, undefined, t68456, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_36065 = (-70.0);
for (; (q2_36065 < 70.0); (void)(q2_36065 = (q2_36065 + 5.0))) {
if (f4231(({ Value t68458 = get(i_36001, NM(78), SITE(42052)); add(t68458, Value(q2_36065)); }), S03_36008, S110_36009)) {
{
Value t_36066 = listed({({ const Value t68459[] = {i_36001, ({ Value t68460 = get(i_36001, NM(78), SITE(42053)); add(t68460, Value(q2_36065)); })}; call(G.tar4_3741, undefined, t68459, uint32_t(2)); }), ({ const Value t68461[] = {i_36001, add(({ Value t68462 = get(i_36001, NM(78), SITE(42054)); add(t68462, Value(q2_36065)); }), Value(5.0))}; call(G.tar4_3741, undefined, t68461, uint32_t(2)); })});
if (less(({ const Value t68463 = global(NM(14), SITE(42055)); ({ Arr* t68464 = array(1); spread(t68464, t_36066); const Value t68464r = invoke(t68463, NM(252), SITE(42056), t68464->a, uint32_t(t68464->n)); keep(t68464); t68464r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t68465[] = {({ Value t68466 = get(i_36001, NM(78), SITE(42057)); add(t68466, Value(q2_36065)); }), add(({ Value t68467 = get(i_36001, NM(78), SITE(42058)); add(t68467, Value(q2_36065)); }), Value(5.0)), element(t_36066, 0.0), add(element(t_36066, 0.0), Value(1.9)), G.WALK2_3732, Value(0.14), Value(5.0), element(t_36066, 1.0), add(element(t_36066, 1.0), Value(1.9))}; call(flat11_36006, undefined, t68465, uint32_t(9)); });
(void)({ const Value t68468 = L3_36000; ({ const Value t68469[] = {({ const Value t68470[] = {({ Value t68471 = get(i_36001, NM(78), SITE(42059)); add(t68471, Value(q2_36065)); }), element(t_36066, 0.0), Value(0.0)}; call(a2_36005, undefined, t68470, uint32_t(3)); }), ({ const Value t68472[] = {add(({ Value t68473 = get(i_36001, NM(78), SITE(42060)); add(t68473, Value(q2_36065)); }), Value(5.0)), element(t_36066, 1.0), Value(0.0)}; call(a2_36005, undefined, t68472, uint32_t(3)); }), ({ const Value t68474[] = {add(({ Value t68475 = get(i_36001, NM(78), SITE(42061)); add(t68475, Value(q2_36065)); }), Value(5.0)), element(t_36066, 1.0), Value(0.14)}; call(a2_36005, undefined, t68474, uint32_t(3)); }), ({ const Value t68476[] = {({ Value t68477 = get(i_36001, NM(78), SITE(42062)); add(t68477, Value(q2_36065)); }), element(t_36066, 0.0), Value(0.14)}; call(a2_36005, undefined, t68476, uint32_t(3)); }), G.KERB4_3731, Value(3.0)}; invoke(t68468, NM(1663), SITE(42063), t68469, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t68478((fuel2_36010 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t68478.next();) { Value q2_36067 = t68478.now();
{
Value s2_36068 = add(get(i_36001, NM(78), SITE(42064)), q2_36067); Value o_36069 = ({ Value t68481 = ({ const Value t68479[] = {i_36001, s2_36068}; call(G.tar4_3741, undefined, t68479, uint32_t(2)); }); add(t68481, Value(((fuel2_36010 && less(({ const Value t68480[] = {q2_36067}; call(G.abs9_3735, undefined, t68480, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4231(s2_36068, S03_36008, S110_36009)) {
continue;
}
Value p_36070 = ({ const Value t68482 = sc_35999; ({ const Value t68483[] = {s2_36068, out10_36003}; invoke(t68482, NM(194), SITE(42065), t68483, uint32_t(2)); }); });
(void)({ const Value t68484 = sc_35999; ({ const Value t68485[] = {L3_36000, p_36070, at15_36002, o_36069, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3733, Value((-0.1))}; invoke(t68484, NM(1031), SITE(42066), t68485, uint32_t(9)); }); });
(void)({ const Value t68486 = sc_35999; ({ const Value t68487[] = {L3_36000, p_36070, at15_36002, Value((num(o_36069) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3733, Value(7.5)}; invoke(t68486, NM(1031), SITE(42067), t68487, uint32_t(9)); }); });
(void)({ const Value t68488 = sc_35999; ({ const Value t68489[] = {L3_36000, p_36070, at15_36002, Value((num(o_36069) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68488, NM(1031), SITE(42068), t68489, uint32_t(9)); }); });
(void)({ const Value t68490 = get(out10_36003, NM(288), SITE(42069)); ({ const Value t68491[] = {made(SHAPE(607), {({ const Value t68492[] = {s2_36068, Value((num(o_36069) - 1.7)), Value(7.36)}; call(a2_36005, undefined, t68492, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68493[] = {q2_36067}; call(G.abs9_3735, undefined, t68493, uint32_t(1)); })), ({ const Value t68494[] = {s2_36068, Value((num(o_36069) - 3.0)), Value(0.05)}; call(a2_36005, undefined, t68494, uint32_t(3)); })})}; invoke(t68490, NM(2), SITE(42070), t68491, uint32_t(1)); }); });
}
}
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
// of3 113366
Value f4413(Value s2_37107) { 
Value u_37108 = s2_37107;
while (truthy(get(u_37108, NM(1019), SITE(43822)))) {
(void)(u_37108 = get(u_37108, NM(1019), SITE(43823)));
}
return get(u_37108, NM(1793), SITE(43824));
}
// slope2 113422
Value f4421(double dx_37179, double dz_37180, Value swim2_37115, Value sc_37110, Value out10_37112, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136, Value i_37111, Value sg_37118, double cs2_37127, double sn_37128) { Globals& G = *now_; 
return ({ const Value t70618[] = {Value((({ Value t70619 = f4419(Value(dx_37179), Value(dz_37180), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); (num(t70619) - num(f4419(Value((-dx_37179)), Value((-dz_37180)), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t70618, uint32_t(3)); });
}
// aside 113897
Value f4472(Value x_37496, double X_37497, Value y_37498, double k_37499, Value H6_37500, Value tint4_37501) { Globals& G = *now_; 
Value P15_37502 = get(H6_37500, NM(794), SITE(44355));
if (!truthy(P15_37502)) {
return undefined;
}
Value f3_37503 = get(H6_37500, NM(202), SITE(44356)); Value w_37504 = get(H6_37500, NM(116), SITE(44357)); double reach8_37505 = (equal(w_37504, TX(1674)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_37502, NM(248), SITE(44358))) / 0.35)))) : (equal(w_37504, TX(1002)) ? 0.34 : (equal(w_37504, TX(2522)) ? 0.2 : (equal(w_37504, TX(348)) ? 0.44 : 0.06)))); Value up6_37506 = element(get(P15_37502, NM(203), SITE(44359)), 1.0);
(void)f763(x_37496, Value(X_37497), y_37498, Value(k_37499), made(SHAPE(645), {Value((equal(w_37504, TX(2523)) ? 1.0 : (-1.0))), TX(70), get(H6_37500, NM(153), SITE(44360)), ({ const Value t71133 = get(H6_37500, NM(142), SITE(44361)); truthy(t71133) ? t71133 : ({ 0.0; undefined; }); }), Value(!equal(w_37504, TX(2523))), (equal(w_37504, TX(2523)) ? null : made(SHAPE(646), {listed({Value(reach8_37505), (equal(w_37504, TX(1002)) ? Value((0.02 - (0.02 * num(element(get(P15_37502, NM(203), SITE(44362)), 0.0))))) : up6_37506)}), listed({Value((reach8_37505 + (equal(w_37504, TX(1002)) ? 0.02 : 0.04))), (equal(w_37504, TX(1002)) ? Value(((-0.05) - (num(element(get(P15_37502, NM(203), SITE(44363)), 0.0)) * 0.55))) : add(up6_37506, Value(0.03)))}), Value((equal(w_37504, TX(348)) ? 0.08 : 0.0))})), G.SHIRT2_3843, G.LEGS7_3845, G.SKIN8_3846, TX(343), G.CAP2_3848, tint4_37501}));
(void)({ f3_37503; undefined; });
(void)({ G.ease6_3833; undefined; });
return undefined;
}
// blaze 113980
Value f4473(Value x_37507, Value base10_37508, double y_37509, Value k_37510, Value f3_37511, Value T5_37512, double lean5_37513, double glow4_37514, Value v_37515) { Globals& G = *now_; if (missing(glow4_37514)) glow4_37514 = 1.0; if (missing(v_37515)) v_37515 = Value(0.0); 
double press3_37516 = (1.0 / (1.0 + (std::fabs(num(v_37515)) / 16.0))); double w_37517 = ((0.3 + (0.62 * num(f3_37511))) * num(k_37510)); double tall2_37518 = (((0.45 + (1.25 * num(f3_37511))) * num(k_37510)) * (0.34 + (0.66 * press3_37516))); double n3_37519 = (30.0 + double(i32((num(f3_37511) * 34.0)) | i32(0.0)));
(void)({ const Value t71134 = x_37507; invoke(t71134, NM(35), SITE(44364), nullptr, uint32_t(0)); });
if (truthy(glow4_37514)) {
{
Value G17_37524 = ({ const Value t71135 = x_37507; ({ const Value t71136[] = {base10_37508, Value((y_37509 - (tall2_37518 * 0.3))), Value(0.0), base10_37508, Value((y_37509 - (tall2_37518 * 0.3))), Value(((tall2_37518 * 1.5) + w_37517))}; invoke(t71135, NM(44), SITE(44365), t71136, uint32_t(6)); }); });
(void)({ const Value t71137 = G17_37524; ({ const Value t71138[] = {Value(0.0), glue({TX(2524), Value((0.42 * num(({ const Value t71139[] = {Value((num(f3_37511) * 3.0))}; call(G.clamp13_3851, undefined, t71139, uint32_t(1)); })))), TX(22)})}; invoke(t71137, NM(45), SITE(44366), t71138, uint32_t(2)); }); });
(void)({ const Value t71140 = G17_37524; ({ const Value t71141[] = {Value(1.0), TX(2525)}; invoke(t71140, NM(45), SITE(44367), t71141, uint32_t(2)); }); });
(void)({ const Value t71142 = TX(623); set(x_37507, NM(238), t71142, SITE(44368)); t71142; });
(void)({ const Value t71143 = G17_37524; set(x_37507, NM(27), t71143, SITE(44369)); t71143; });
(void)({ const Value t71144 = x_37507; ({ const Value t71145[] = {Value((num(base10_37508) - (3.0 * num(k_37510)))), Value((y_37509 - (4.0 * num(k_37510)))), Value((6.0 * num(k_37510))), Value((5.0 * num(k_37510)))}; invoke(t71144, NM(46), SITE(44370), t71145, uint32_t(4)); }); });
(void)({ const Value t71146 = TX(110); set(x_37507, NM(238), t71146, SITE(44371)); t71146; });
}
}
Value L3_37521 = Value(array());
{ double i_37525 = 0.0;
for (; (i_37525 < n3_37519); (i_37525 = (i_37525 + 1.0))) {
{
double p_37526 = ({ double t71148 = ((num(T5_37512) * (1.25 + (0.9 * f4474(i_37525)))) * (1.0 + (std::fabs(num(v_37515)) / 40.0))); (t71148 + f4474((i_37525 + 40.0))); }); double c2_37527 = std::floor(p_37526); double u_37528 = (p_37526 - c2_37527);
(void)({ const Value t71149 = L3_37521; ({ const Value t71150[] = {listed({Value(u_37528), Value(((f4474(((i_37525 * 3.1) + (c2_37527 * 7.7))) * 2.0) - 1.0)), Value(f4474(((i_37525 * 5.3) + (c2_37527 * 3.9)))), Value(i_37525)})}; invoke(t71149, NM(2), SITE(44372), t71150, uint32_t(1)); }); });
}
} }
(void)({ const Value t71151 = L3_37521; ({ const Value t71152[] = {Value(function(w4475, "", 2, {}, 2))}; invoke(t71151, NM(68), SITE(44373), t71152, uint32_t(1)); }); });
for (Walk t71153(L3_37521); t71153.next();) { const Value t71154 = listOf(t71153.now()); Value u_37531 = element(t71154, 0.0); Value q2_37532 = element(t71154, 1.0); Value h4_37533 = element(t71154, 2.0); Value i_37534 = element(t71154, 3.0);
{
double up6_37535 = (({ double t71155 = (tall2_37518 * (0.45 + (0.75 * num(h4_37533)))); (t71155 * (1.0 - ((0.45 * num(q2_37532)) * num(q2_37532)))); }) * Jpow(num(u_37531), 0.85)); double r_37536 = ({ double t71158 = ({ double t71157 = ({ double t71156 = ((0.115 + (0.1 * num(f3_37511))) * num(k_37510)); (t71156 * (0.55 + (0.6 * num(h4_37533)))); }); (t71157 * (1.0 - (0.72 * num(u_37531)))); }); (t71158 * Jmin(1.0, (0.45 + (num(u_37531) * 5.0)))); }); Value a2_37537 = ({ Value t71163 = add(add(base10_37508, Value(({ double t71159 = (num(q2_37532) * w_37517); (t71159 * (1.0 - (0.42 * num(u_37531)))); }))), Value((lean5_37513 * up6_37535))); add(t71163, Value(({ double t71162 = (((std::sin(({ double t71161 = ({ double t71160 = (num(T5_37512) * 7.3); (t71160 + (num(i_37534) * 1.9)); }); (t71161 - (num(u_37531) * 5.0)); })) * 0.06) * num(k_37510)) * num(u_37531)); (t71162 * num(add(Value(1.0), f3_37511))); }))); }); double b_37538 = ((y_37509 - up6_37535) - (r_37536 * 0.4)); double t_37539 = Jmin(3.99, (num(u_37531) * 4.3)); double j_37540 = double(i32(t_37539) | i32(0.0)); double m3_37541 = (t_37539 - j_37540); Value C6_37542 = ({ const Value t71164 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71165[] = {Value(function(w4476, "", 1, {Value(j_37540), Value(m3_37541)}, 2))}; invoke(t71164, NM(16), SITE(44374), t71165, uint32_t(1)); }); }); double al_37543 = ({ double t71167 = (less(u_37531, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_37531) - 0.72) / 0.28)))); (t71167 * num(({ const Value t71166[] = {Value((num(f3_37511) * 6.0))}; call(G.clamp13_3851, undefined, t71166, uint32_t(1)); }))); });
(void)({ const Value t71168 = x_37507; invoke(t71168, NM(35), SITE(44375), nullptr, uint32_t(0)); });
(void)({ const Value t71169 = x_37507; ({ const Value t71170[] = {a2_37537, Value(b_37538)}; invoke(t71169, NM(201), SITE(44376), t71170, uint32_t(2)); }); });
(void)({ const Value t71171 = x_37507; ({ const Value t71172[] = {Value(({ double t71174 = (num(({ const Value t71173[] = {Value(lean5_37513), Value((-1.0)), Value(1.0)}; call(G.clamp13_3851, undefined, t71173, uint32_t(3)); })) * 0.5); (t71174 + (std::sin(num(add(Value((num(T5_37512) * 6.1)), i_37534))) * 0.16)); }))}; invoke(t71171, NM(650), SITE(44377), t71172, uint32_t(1)); }); });
(void)({ const Value t71175 = x_37507; ({ const Value t71176[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_37531)) * (0.4 + (0.6 * press3_37516)))))}; invoke(t71175, NM(176), SITE(44378), t71176, uint32_t(2)); }); });
Value G17_37544 = ({ const Value t71177 = x_37507; ({ const Value t71178[] = {Value(0.0), Value((r_37536 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_37536)}; invoke(t71177, NM(44), SITE(44379), t71178, uint32_t(6)); }); });
(void)({ const Value t71179 = G17_37544; ({ const Value t71180[] = {Value(0.0), glue({TX(94), C6_37542, TX(1), Value(al_37543), TX(22)})}; invoke(t71179, NM(45), SITE(44380), t71180, uint32_t(2)); }); });
(void)({ const Value t71181 = G17_37544; ({ const Value t71182[] = {Value(0.5), glue({TX(94), C6_37542, TX(1), Value((al_37543 * 0.72)), TX(22)})}; invoke(t71181, NM(45), SITE(44381), t71182, uint32_t(2)); }); });
(void)({ const Value t71183 = G17_37544; ({ const Value t71184[] = {Value(1.0), glue({TX(94), element(C6_37542, 0.0), TX(1), Value(double(i32((num(element(C6_37542, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_37542, 2.0)) * 0.6)) | i32(0.0))), TX(1707)})}; invoke(t71183, NM(45), SITE(44382), t71184, uint32_t(2)); }); });
(void)({ const Value t71185 = G17_37544; set(x_37507, NM(27), t71185, SITE(44383)); t71185; });
(void)({ const Value t71186 = x_37507; invoke(t71186, NM(180), SITE(44384), nullptr, uint32_t(0)); });
(void)({ const Value t71187 = x_37507; ({ const Value t71188[] = {Value(0.0), Value(((-r_37536) * 1.25))}; invoke(t71187, NM(187), SITE(44385), t71188, uint32_t(2)); }); });
(void)({ const Value t71189 = x_37507; ({ const Value t71190[] = {Value((r_37536 * 0.55)), Value(((-r_37536) * 0.5)), Value(r_37536), Value(((-r_37536) * 0.1)), Value((r_37536 * 0.72)), Value((r_37536 * 0.6))}; invoke(t71189, NM(244), SITE(44386), t71190, uint32_t(6)); }); });
(void)({ const Value t71191 = x_37507; ({ const Value t71192[] = {Value((r_37536 * 0.4)), Value(r_37536), Value(((-r_37536) * 0.4)), Value(r_37536), Value(((-r_37536) * 0.72)), Value((r_37536 * 0.6))}; invoke(t71191, NM(244), SITE(44387), t71192, uint32_t(6)); }); });
(void)({ const Value t71193 = x_37507; ({ const Value t71194[] = {Value((-r_37536)), Value(((-r_37536) * 0.1)), Value(((-r_37536) * 0.55)), Value(((-r_37536) * 0.5)), Value(0.0), Value(((-r_37536) * 1.25))}; invoke(t71193, NM(244), SITE(44388), t71194, uint32_t(6)); }); });
(void)({ const Value t71195 = x_37507; invoke(t71195, NM(182), SITE(44389), nullptr, uint32_t(0)); });
(void)({ const Value t71196 = x_37507; invoke(t71196, NM(40), SITE(44390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71197 = x_37507; invoke(t71197, NM(40), SITE(44391), nullptr, uint32_t(0)); });
return undefined;
}
// roam2 115030
Value f4556(Value A3_38043, Value st4_38044, Value K_38045, Value L3_38046) { 
Value c2_38047 = ({ Value t72202; t72202 = ({ const Value t72203 = get(st4_38044, NM(123), SITE(44959)); if (t72203.none()) goto L72201; get(t72203, NM(586), SITE(44960)); }); L72201: t72202; }); Value m3_38048 = get(get(A3_38043, NM(4), SITE(44961)), NM(123), SITE(44962));
if (!truthy(({ Value t72205; t72205 = ({ const Value t72206 = c2_38047; if (t72206.none()) goto L72204; get(t72206, NM(1822), SITE(44963)); }); L72204: t72205; }))) {
return undefined;
}
Value line9_38049 = ({ const Value t72207 = K_38045; ({ const Value t72208[] = {get(K_38045, NM(49), SITE(44964)), Value(0.7)}; invoke(t72207, NM(263), SITE(44965), t72208, uint32_t(2)); }); }); Value tone3_38050 = Value(function(w4557, "tone3", 1, {K_38045, L3_38046}, 2));
(void)({ const Value t72209 = get(A3_38043, NM(1485), SITE(44966)); ({ const Value t72210[] = {A3_38043, K_38045, get(st4_38044, NM(78), SITE(44967)), ({ const Value t72212 = ({ const Value t72211 = c2_38047; invoke(t72211, NM(75), SITE(44968), nullptr, uint32_t(0)); }); ({ const Value t72213[] = {Value(function(w4558, "", 1, {m3_38048, A3_38043, K_38045, tone3_38050, line9_38049, st4_38044}, 2))}; invoke(t72212, NM(16), SITE(44969), t72213, uint32_t(1)); }); })}; invoke(t72209, NM(334), SITE(44970), t72210, uint32_t(4)); }); });
return undefined;
}
Value w4556(const Call& c) { (void)c;  return Value(f4556(c[0], c[1], c[2], c[3])); }
// quad2 115536
Value f4636(Value P42_38530, Value C42_38531, double k_38532, Value W42_38533, Value side7_38462, Value L3_38450) { 
for (Walk t72992((less(side7_38462, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t72992.next();) { Value v_38534 = t72992.now();
(void)({ const Value t72993 = L3_38450; ({ const Value t72994[] = {element(P42_38530, v_38534), element(C42_38531, v_38534), Value(k_38532), element(element(W42_38533, v_38534), 0.0), element(element(W42_38533, v_38534), 1.0)}; invoke(t72993, NM(477), SITE(45522), t72994, uint32_t(5)); }); });
}
return undefined;
}
// px3 118614
double f4677(Value x_38776, double y_38777, Value high4_38745, Value S37_38744) { Globals& G = *now_; 
return (num(({ double t73415 = (num(({ const Value t73413[] = {Value(Jround(y_38777)), Value(0.0), Value((num(high4_38745) - 1.0))}; call(G.clamp4_256, undefined, t73413, uint32_t(3)); })) * num(S37_38744)); add(Value(t73415), ({ const Value t73414[] = {Value(Jround(num(x_38776))), Value(0.0), Value((num(S37_38744) - 1.0))}; call(G.clamp4_256, undefined, t73414, uint32_t(3)); })); })) * 4.0);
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
// function 118816
Value w4708(const Call& c) { (void)c;   const Value A3_38979 = c.fn->held_()[0];  Value a2_38980 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73515 = get(a2_38980, NM(7), SITE(45815)); (num(t73515) - num(get(A3_38979, NM(665), SITE(45816)))); }) * 100.0)), Value((num(get(a2_38980, NM(158), SITE(45817))) * 100.0))});
}
// function 118898
Value w4735(const Call& c) { (void)c;     Value p_39063 = c[0]; 
return ({ const Value t73625 = ({ const Value t73623 = p_39063; ({ const Value t73624[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73623, NM(16), SITE(45883), t73624, uint32_t(1)); }); }); ({ const Value t73626[] = {TX(1)}; invoke(t73625, NM(17), SITE(45884), t73626, uint32_t(1)); }); });
}
// f3 119259
Value w4797(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// front 119937
Value w4919(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value low9_40120 = c.fn->held_()[1]; const Value s2_40117 = c.fn->held_()[2]; const Value open11_40121 = c.fn->held_()[3]; const double w_40119 = num(c.fn->held_()[4]); const Value near13_40123 = c.fn->held_()[5];  Value P15_40132 = c[0]; 
(void)({ const Value t75338 = P15_40132; ({ const Value t75339[] = {({ Value t75341 = element(get(q2_40116, NM(158), SITE(46771)), 0.0); add(t75341, ({ const Value t75340 = get(q2_40116, NM(1872), SITE(46772)); truthy(t75340) ? t75340 : Value(0.0); })); }), element(get(q2_40116, NM(158), SITE(46773)), 1.0), Value(({ Value t75343 = element(get(q2_40116, NM(158), SITE(46774)), 2.0); (num(t75343) - num(({ const Value t75342 = get(q2_40116, NM(370), SITE(46775)); truthy(t75342) ? t75342 : Value(0.0); }))); }))}; invoke(t75338, NM(719), SITE(46776), t75339, uint32_t(3)); }); });
(void)({ const Value t75344[] = {P15_40132, Value(({ Value t75345 = element(get(q2_40116, NM(158), SITE(46777)), 0.0); (num(t75345) - (num(element(get(q2_40116, NM(158), SITE(46778)), 2.0)) * 0.3)); })), Value((num(low9_40120) - 5.0))}; call(G.below4_4039, undefined, t75344, uint32_t(3)); });
(void)({ const Value t75346 = P15_40132; ({ const Value t75347[] = {({ const Value t75348[] = {s2_40117}; call(G.shell2_4030, undefined, t75348, uint32_t(1)); })}; invoke(t75346, NM(202), SITE(46779), t75347, uint32_t(1)); }); });
Value v_40133 = get(q2_40116, NM(1873), SITE(46780)); Value H6_40134 = get(q2_40116, NM(1318), SITE(46781));
if (truthy(H6_40134)) {
{
Value d2_40138 = ({ const Value t75349[] = {element(H6_40134, 0.0), element(H6_40134, 1.0), Value((num(element(v_40133, 0.0)) - 1.0)), element(H6_40134, 2.0), Value(6.0), ({ const Value t75350 = element(H6_40134, 3.0); truthy(t75350) ? t75350 : Value(0.0); }), Value(0.0)}; call(G.pan2_4027, undefined, t75349, uint32_t(7)); });
(void)({ const Value t75351 = P15_40132; ({ const Value t75352[] = {d2_40138, element(H6_40134, 0.0), element(v_40133, 0.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.25), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t75351, NM(266), SITE(46782), t75352, uint32_t(4)); }); });
(void)({ const Value t75353 = P15_40132; ({ const Value t75354[] = {glue({TX(260), Value((num(element(H6_40134, 2.0)) - 1.0)), TX(1), Value((num(element(v_40133, 0.0)) - 2.0)), TX(2599), add(element(H6_40134, 2.0), Value(1.0)), TX(1), ({ const Value t75355[] = {({ const Value t75356[] = {element(H6_40134, 0.0), element(v_40133, 0.0), Value(0.6)}; call(G.I_4023, undefined, t75356, uint32_t(3)); })}; call(G.N4_4022, undefined, t75355, uint32_t(1)); }), TX(231), add(element(H6_40134, 1.0), Value(2.0)), TX(1), ({ const Value t75357[] = {({ const Value t75358[] = {element(H6_40134, 0.0), element(v_40133, 0.0), Value(0.4)}; call(G.I_4023, undefined, t75358, uint32_t(3)); })}; call(G.N4_4022, undefined, t75357, uint32_t(1)); }), TX(231), element(H6_40134, 1.0), TX(1), add(element(H6_40134, 0.0), Value(2.0))}), Value(0.5), TX(2576), Value(0.6)}; invoke(t75353, NM(570), SITE(46783), t75354, uint32_t(4)); }); });
if (!equal(element(H6_40134, 4.0), Value(0.0))) {
(void)({ const Value t75359 = P15_40132; ({ const Value t75360[] = {glue({TX(260), Value((-num(element(H6_40134, 1.0)))), TX(1), element(H6_40134, 0.0), TX(2600), ({ Value t75362 = element(H6_40134, 0.0); add(t75362, Value((2.0 * num(({ const Value t75361 = element(H6_40134, 3.0); truthy(t75361) ? t75361 : Value(0.0); }))))); }), TX(231), element(H6_40134, 1.0), TX(1), element(H6_40134, 0.0)}), Value(0.5), TX(2576), Value(0.6)}; invoke(t75359, NM(204), SITE(46784), t75360, uint32_t(4)); }); });
}
}
}
bool own9_40135 = equal(({ Value t75364; t75364 = ({ const Value t75365 = get(q2_40116, NM(1874), SITE(46785)); if (t75365.none()) goto L75363; element(t75365, 2.0); }); L75363: t75364; }), TX(387));
if (own9_40135) {
(void)({ Arr* t75366 = array(2); t75366->push(P15_40132); spread(t75366, get(q2_40116, NM(1874), SITE(46786))); const Value t75366r = call(G.bump2_7255, undefined, t75366->a, uint32_t(t75366->n)); keep(t75366); t75366r; });
}
(void)({ const Value t75367[] = {P15_40132, ({ const Value t75368[] = {s2_40117}; call(G.shell2_4030, undefined, t75368, uint32_t(1)); }), Value(function(w4920, "", 0, {q2_40116, P15_40132}, 2))}; call(G.inside9_4032, undefined, t75367, uint32_t(3)); });
(void)f4899(P15_40132, s2_40117, ({ const Value t75369 = get(q2_40116, NM(164), SITE(46787)); !t75369.none() ? t75369 : Value(1.0); }));
if (truthy(({ const Value t75370 = get(q2_40116, NM(1874), SITE(46788)); !truthy(t75370) ? t75370 : Value(!own9_40135); }))) {
(void)({ Arr* t75371 = array(2); t75371->push(P15_40132); spread(t75371, get(q2_40116, NM(1874), SITE(46789))); const Value t75371r = call(G.bump2_7255, undefined, t75371->a, uint32_t(t75371->n)); keep(t75371); t75371r; });
}
Value d_40136 = ({ Arr* t75372 = array(1); spread(t75372, v_40133); const Value t75372r = call(G.pan2_4027, undefined, t75372->a, uint32_t(t75372->n)); keep(t75372); t75372r; }); double at15_40137 = (({ double t75374 = (-num(({ const Value t75373[] = {P15_40132, q2_40116}; call(G.drv_4037, undefined, t75373, uint32_t(2)); }))); (t75374 * num(element(v_40133, 1.0))); }) * 0.47);
if (truthy(open11_40121)) {
{
(void)({ const Value t75375[] = {P15_40132, ({ const Value t75376[] = {Value((-w_40119)), Value((num(element(v_40133, 0.0)) - 1.0)), Value(w_40119), Value(200.0)}; call(G.bx2_4025, undefined, t75376, uint32_t(4)); }), Value(function(w4921, "", 0, {P15_40132, v_40133, q2_40116, Value(at15_40137)}, 2))}; call(G.inside9_4032, undefined, t75375, uint32_t(3)); });
(void)({ const Value t75377 = P15_40132; ({ const Value t75378[] = {d_40136, element(v_40133, 0.0), element(v_40133, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4035, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t75377, NM(266), SITE(46790), t75378, uint32_t(4)); }); });
}
} else {
(void)({ Value t75381 = element(v_40133, 0.0); Value t75382 = ({ Value t75380 = element(v_40133, 2.0); add(t75380, ({ const Value t75379 = element(v_40133, 6.0); truthy(t75379) ? t75379 : Value(0.0); })); }); f4901(P15_40132, d_40136, t75381, t75382, get(q2_40116, NM(1871), SITE(46791))); });
}
if (!truthy(open11_40121)) {
(void)({ const Value t75383 = P15_40132; ({ const Value t75384[] = {({ const Value t75385[] = {Value((-7.0)), Value((num(element(v_40133, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_40133, 2.0)) - 5.0)), Value(1.5)}; call(G.bx2_4025, undefined, t75385, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t75383, NM(202), SITE(46792), t75384, uint32_t(3)); }); });
}
(void)({ const Value t75386[] = {P15_40132, add(element(v_40133, 0.0), Value(1.4)), element(v_40133, 1.0)}; call(G.wipe2_4042, undefined, t75386, uint32_t(3)); });
(void)({ const Value t75387 = q2_40116; ({ const Value t75388[] = {P15_40132}; invoke(t75387, NM(716), SITE(46793), t75388, uint32_t(1)); }); });
if (!equal(get(q2_40116, NM(1875), SITE(46794)), Value(0.0))) {
(void)({ Arr* t75389 = array(2); t75389->push(P15_40132); spread(t75389, ({ const Value t75397 = get(q2_40116, NM(1875), SITE(46795)); truthy(t75397) ? t75397 : listed({add(({ const Value t75393 = ({ Value t75391; t75391 = ({ const Value t75392 = get(q2_40116, NM(1874), SITE(46796)); if (t75392.none()) goto L75390; element(t75392, 0.0); }); L75390: t75391; }); !t75393.none() ? t75393 : low9_40120; }), Value(8.0)), (equal(({ Value t75395; t75395 = ({ const Value t75396 = get(q2_40116, NM(631), SITE(46797)); if (t75396.none()) goto L75394; element(t75396, 1.0); }); L75394: t75395; }), TX(644)) ? TX(644) : TX(2597))}); })); const Value t75389r = call(G.plate5_7256, undefined, t75389->a, uint32_t(t75389->n)); keep(t75389); t75389r; });
}
if (truthy(({ const bool t75398 = !equal(get(q2_40116, NM(1875), SITE(46798)), Value(0.0)); !t75398 ? Value(t75398) : get(q2_40116, NM(318), SITE(46799)); }))) {
(void)({ Arr* t75399 = array(4); t75399->push(P15_40132); spread(t75399, ({ const Value t75400 = get(q2_40116, NM(1875), SITE(46800)); truthy(t75400) ? t75400 : Value(array()); })); t75399->push(Value(0.0)); t75399->push(get(q2_40116, NM(318), SITE(46801))); const Value t75399r = call(G.plate5_7256, undefined, t75399->a, uint32_t(t75399->n)); keep(t75399); t75399r; });
}
if (!equal(get(q2_40116, NM(948), SITE(46802)), Value(0.0))) {
(void)({ Arr* t75401 = array(4); t75401->push(P15_40132); t75401->push(({ const Value t75405 = ({ Value t75403; t75403 = ({ const Value t75404 = get(q2_40116, NM(948), SITE(46803)); if (t75404.none()) goto L75402; element(t75404, 1.0); }); L75402: t75403; }); !t75405.none() ? t75405 : Value((w_40119 - 5.0)); })); t75401->push(near13_40123); spread(t75401, (truthy(get(q2_40116, NM(948), SITE(46807))) ? listed({add(element(get(q2_40116, NM(948), SITE(46804)), 0.0), Value(4.0)), element(get(q2_40116, NM(948), SITE(46805)), 2.0), ({ const Value t75406 = element(get(q2_40116, NM(948), SITE(46806)), 3.0); truthy(t75406) ? t75406 : TX(387); })}) : listed({Value(17.0), Value(12.0), TX(387)}))); const Value t75401r = call(G.ears2_4041, undefined, t75401->a, uint32_t(t75401->n)); keep(t75401); t75401r; });
}
(void)({ const Value t75407 = P15_40132; ({ const Value t75408[] = {({ const Value t75409[] = {s2_40117}; call(G.shell2_4030, undefined, t75409, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.55)}; invoke(t75407, NM(204), SITE(46808), t75408, uint32_t(4)); }); });
(void)({ Value t75411; t75411 = ({ const Value t75412 = q2_40116; const Value t75413 = get(t75412, NM(511), SITE(46809)); if (t75413.none()) goto L75410; ({ const Value t75414[] = {P15_40132, Value(0.0)}; call(t75413, t75412, t75414, uint32_t(2)); }); }); L75410: t75411; });
return undefined;
}
// d 124743
double f4966(Value a2_40369, Value b_40370) { 
return ({ const double t76266 = ({ double t76265 = ({ Value t76263 = get(b_40370, NM(7), SITE(47165)); (num(t76263) - num(get(a2_40369, NM(7), SITE(47166)))); }); Jhypot(t76265, ({ Value t76264 = get(b_40370, NM(8), SITE(47167)); (num(t76264) - num(get(a2_40369, NM(8), SITE(47168)))); })); }); truthy(t76266) ? t76266 : 0.000001; });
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
// Y 139992
Value f5033(Value d_40898, Value G17_40890, double F7_40891, Value R5_40883, double h4_40892) { Globals& G = *now_; 
return ({ Value t77379 = get(G17_40890, NM(8), SITE(47975)); add(t77379, Value(((F7_40891 * (num(({ const Value t77378[] = {R5_40883, get(R5_40883, NM(8), SITE(47976)), d_40898}; call(G.lay2_4543, undefined, t77378, uint32_t(3)); })) - h4_40892)) / num(d_40898)))); });
}
Value w5033(const Call& c) { (void)c; const Value G17_40890 = c.fn->held_()[0]; const double F7_40891 = num(c.fn->held_()[1]); const Value R5_40883 = c.fn->held_()[2]; const double h4_40892 = num(c.fn->held_()[3]); return Value(f5033(c[0], G17_40890, F7_40891, R5_40883, h4_40892)); }
// stride2 144013
Value f5062(Value p_41155, Value amp_41156, Value run9_41157, Value o_41158) { Globals& G = *now_; 
double L3_41159 = ((truthy(run9_41157) ? G.RUNLONG_4670 : G.LONG8_4669) * num(amp_41156));
(void)({ const Value t77710 = (truthy(run9_41157) ? Value((0.855 - (0.03 * std::cos(({ double t77707 = ((num(p_41155) - 0.14) * 2.0); (t77707 * G.TAU62_4642); }))))) : ({ const Value t77708[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77709 = ((num(p_41155) - 0.3) * 2.0); (t77709 * G.TAU62_4642); }))))), Value(Jmin(1.0, num(amp_41156)))}; call(G.mix13_4648, undefined, t77708, uint32_t(3)); })); put(o_41158, Value(0.0), t77710); t77710; });
{ double s2_41160 = 0.0;
for (; (s2_41160 < 2.0); (s2_41160 = (s2_41160 + 1.0))) {
{
Value c2_41161 = add(p_41155, Value((s2_41160 * 0.5))); double b_41162 = (3.0 + (s2_41160 * 3.0));
(void)f5060(c2_41161, Value(L3_41159), amp_41156, run9_41157);
(void)({ const Value t77712 = element(G._f_4681, 0.0); put(o_41158, Value(b_41162), t77712); t77712; });
(void)({ const Value t77713 = element(G._f_4681, 1.0); put(o_41158, Value((b_41162 + 1.0)), t77713); t77713; });
(void)({ const Value t77714 = element(G._f_4681, 2.0); put(o_41158, Value((b_41162 + 2.0)), t77714); t77714; });
double w_41163 = std::cos(({ Value t77715 = add(c2_41161, Value(0.53)); (num(t77715) * G.TAU62_4642); })); double ua_41164 = ({ double t77716 = (truthy(run9_41157) ? (5.0 + (34.0 * w_41163)) : ((-4.0) + ((17.0 * w_41163) * num(amp_41156)))); (t77716 * G.D6_4643); }); double el2_41165 = ({ double t77717 = (truthy(run9_41157) ? (88.0 + (14.0 * w_41163)) : (20.0 + ((11.0 * w_41163) * num(amp_41156)))); (t77717 * G.D6_4643); }); double h4_41166 = (9.0 + (s2_41160 * 2.0));
(void)({ const double t77719 = ({ double t77718 = (G.UA_4663 * std::sin(ua_41164)); (t77718 + (G.FA_4664 * std::sin((ua_41164 + el2_41165)))); }); put(o_41158, Value(h4_41166), Value(t77719)); t77719; });
(void)({ const double t77721 = ({ double t77720 = ((-G.UA_4663) * std::cos(ua_41164)); (t77720 - (G.FA_4664 * std::cos((ua_41164 + el2_41165)))); }); put(o_41158, Value((h4_41166 + 1.0)), Value(t77721)); t77721; });
}
} }
(void)({ const double t77723 = ({ double t77722 = (truthy(run9_41157) ? 12.0 : 2.5); (t77722 * G.D6_4643); }); put(o_41158, Value(1.0), Value(t77723)); t77723; });
(void)({ const double t77724 = 0.0; put(o_41158, Value(2.0), Value(t77724)); t77724; });
return undefined;
}
Value w5062(const Call& c) { (void)c;  return Value(f5062(c[0], c[1], c[2], c[3])); }
// function 148352
Value w5104(const Call& c) { (void)c;   const Value k_41462 = c.fn->held_()[0];  Value a2_41463 = c[0]; Value b_41464 = c[1]; 
return Value(({ const double t78433 = ({ Value t78431 = element(a2_41463, k_41462); (num(t78431) - num(element(b_41464, k_41462))); }); truthy(t78433) ? t78433 : ({ Value t78432 = get(a2_41463, NM(1919), SITE(48618)); (num(t78432) - num(get(b_41464, NM(1919), SITE(48619)))); }); }));
}
// speed 149050
double f5136(double k_41627, Value pos_41616) { Globals& G = *now_; 
return (({ double t78748 = ({ Value t78747 = ({ const Value t78745[] = {pos_41616, Value(((k_41627 / 2.0) + 1.2))}; call(G.at12_4802, undefined, t78745, uint32_t(2)); }); (num(t78747) - num(({ const Value t78746[] = {pos_41616, Value(((k_41627 / 2.0) - 1.2))}; call(G.at12_4802, undefined, t78746, uint32_t(2)); }))); }); (t78748 / (Jmin(((k_41627 / 2.0) + 1.2), (num(lengthOf(pos_41616, SITE(48796))) - 1.0)) - Jmax(((k_41627 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// did 158396
Value f5167(Value s2_41874, Value c2_41875, Value step4_41876, Value bad_41877, Value who3_41878, Box* FAULTS2_41780, Box* cap4_41808, Box* the2_41802, Box* canHave2_41818, Box* bodily_41838, Box* known5_41788, Box* stamp3_41790, Box* sponsorOffers2_41820, Box* OWNED2_41837) { Globals& G = *now_; 
Value b_41879 = get(c2_41875, NM(478), SITE(49047)); Value kit5_41880 = ({ Value t79048 = G.KITS_122; element(t79048, get(b_41879, NM(164), SITE(49048))); }); Value x_41881 = ({ const Value t79049 = get(kit5_41880, NM(789), SITE(49049)); ({ const Value t79050[] = {Value(function(w5168, "", 1, {step4_41876}, 2))}; invoke(t79049, NM(381), SITE(49050), t79050, uint32_t(1)); }); });
if (equal(step4_41876, TX(348))) {
{
Value e2_41887 = get(b_41879, NM(1996), SITE(49051)); Value done2_41888 = ({ const Value t79051 = get(b_41879, NM(1004), SITE(49052)); ({ const Value t79052[] = {Value(function(w5169, "", 1, {}, 2))}; invoke(t79051, NM(53), SITE(49053), t79052, uint32_t(1)); }); }); bool all6_41889 = !truthy(f5216(c2_41875)); Value kept16_41890 = get(b_41879, NM(673), SITE(49054));
if (all6_41889) {
(void)({ const Value t79053 = global(NM(51), SITE(49055)); ({ const Value t79054[] = {e2_41887, made(SHAPE(735), {Value(Jround(num(get(c2_41875, NM(1917), SITE(49056))))), Value(Jround(num(get(c2_41875, NM(2001), SITE(49057))))), get(c2_41875, NM(1538), SITE(49058)), ({ const Value t79055 = get(c2_41875, NM(1992), SITE(49059)); ({ const Value t79056[] = {Value(function(w5170, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79055, NM(53), SITE(49060), t79056, uint32_t(1)); }); }), Value(Jround(num(get(c2_41875, NM(1999), SITE(49061))))), Value(Jround(num(get(c2_41875, NM(1924), SITE(49062))))), get(c2_41875, NM(430), SITE(49063)), get(c2_41875, NM(2000), SITE(49064))})}; invoke(t79053, NM(454), SITE(49065), t79054, uint32_t(2)); }); });
}
(void)({ const Value t79057 = made(SHAPE(736), {done2_41888, Value(all6_41889), kept16_41890}); set(e2_41887, NM(663), t79057, SITE(49066)); t79057; });
(void)f5163(c2_41875, ({ const Value t79061 = ({ const Value t79058 = kept16_41890; !truthy(t79058) ? t79058 : Value(!truthy(f5221(b_41879))); }); truthy(t79061) ? t79061 : Value(!truthy(({ const Value t79059 = get(b_41879, NM(1004), SITE(49067)); ({ const Value t79060[] = {TX(60)}; invoke(t79059, NM(306), SITE(49068), t79060, uint32_t(1)); }); }))); }), FAULTS2_41780, OWNED2_41837, bodily_41838);
(void)f5213(s2_41874, TX(2811), e2_41887);
return glue({({ const Value t79062[] = {get(kit5_41880, NM(1235), SITE(49069))}; call(cap4_41808->v, undefined, t79062, uint32_t(1)); }), TX(2812), ({ const Value t79063[] = {get(kit5_41880, NM(101), SITE(49070))}; call(cap4_41808->v, undefined, t79063, uint32_t(1)); }), TX(2813)});
}
}
(void)({ const Value t79064 = get(b_41879, NM(1004), SITE(49071)); ({ const Value t79065[] = {step4_41876}; invoke(t79064, NM(2), SITE(49072), t79065, uint32_t(1)); }); });
if (truthy(({ const Value t79070 = ({ const Value t79069 = ({ const Value t79066 = bad_41877; !truthy(t79066) ? t79066 : get(x_41881, NM(1595), SITE(49073)); }); !truthy(t79069) ? t79069 : Value(!truthy(({ const Value t79067 = get(b_41879, NM(1595), SITE(49074)); ({ const Value t79068[] = {get(x_41881, NM(1595), SITE(49075))}; invoke(t79067, NM(306), SITE(49076), t79068, uint32_t(1)); }); }))); }); !truthy(t79070) ? t79070 : Value(less(lengthOf(get(b_41879, NM(1595), SITE(49077)), SITE(49078)), Value(2.0), 0)); }))) {
(void)({ const Value t79071 = get(b_41879, NM(1595), SITE(49079)); ({ const Value t79072[] = {get(x_41881, NM(1595), SITE(49080))}; invoke(t79071, NM(2), SITE(49081), t79072, uint32_t(1)); }); });
}
(void)({ const Value t79073 = made(SHAPE(737), {TX(2814), Value(0.0), Value(0.0)}); set(c2_41875, NM(1995), t79073, SITE(49082)); t79073; });
if (equal(step4_41876, TX(2815))) {
return glue({({ const Value t79074[] = {get(kit5_41880, NM(1235), SITE(49083))}; call(cap4_41808->v, undefined, t79074, uint32_t(1)); }), TX(2816), ({ const Value t79075[] = {get(c2_41875, NM(141), SITE(49084))}; call(the2_41802->v, undefined, t79075, uint32_t(1)); }), TX(2817)});
}
if (truthy(f5216(c2_41875))) {
return glue({(truthy(({ const Value t79076 = get(b_41879, NM(673), SITE(49088)); !truthy(t79076) ? t79076 : get(x_41881, NM(673), SITE(49089)); })) ? get(get(x_41881, NM(673), SITE(49085)), NM(65), SITE(49086)) : get(x_41881, NM(65), SITE(49087))), TX(2818), get(f5216(c2_41875), NM(65), SITE(49090)), TX(2819)});
}
Value e_41882 = get(b_41879, NM(1996), SITE(49091)); Value place9_41883 = ({ Value t79077 = get(b_41879, NM(164), SITE(49092)); f5220(t79077, get(b_41879, NM(673), SITE(49093))); }); Value o_41884 = get(c2_41875, NM(87), SITE(49094));
(void)({ const Value t79078 = place9_41883; set(c2_41875, NM(141), t79078, SITE(49095)); t79078; });
(void)({ const Value t79079 = null; set(c2_41875, NM(1995), t79079, SITE(49096)); t79079; });
(void)({ const Value t79080 = global(NM(51), SITE(49097)); ({ const Value t79081[] = {c2_41875, made(SHAPE(738), {get(e_41882, NM(1997), SITE(49098)), get(e_41882, NM(1998), SITE(49099)), ({ const Value t79082 = get(e_41882, NM(1999), SITE(49100)); !t79082.none() ? t79082 : Value(97.0); }), get(e_41882, NM(1538), SITE(49101)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t79083 = get(e_41882, NM(2000), SITE(49102)); truthy(t79083) ? t79083 : Value(1.0); }), Value(0.0)})}; invoke(t79080, NM(454), SITE(49103), t79081, uint32_t(2)); }); });
if (truthy(({ const bool t79084 = !truthy(get(b_41879, NM(673), SITE(49104))); t79084 ? Value(t79084) : f5221(b_41879); }))) {
(void)({ const Value t79086 = ({ const Value t79085 = get(e_41882, NM(1924), SITE(49105)); !t79085.none() ? t79085 : Value((truthy(get(b_41879, NM(673), SITE(49106))) ? 80.0 : 95.0)); }); set(c2_41875, NM(1924), t79086, SITE(49107)); t79086; });
}
if (truthy(get(e_41882, NM(430), SITE(49108)))) {
(void)({ const double t79087 = 1.0; set(c2_41875, NM(430), Value(t79087), SITE(49109)); t79087; });
} else {
(void)eraseName(c2_41875, NM(430));
}
(void)eraseName(c2_41875, NM(200));
(void)eraseName(get(c2_41875, NM(715), SITE(49110)), NM(1994));
(void)eraseName(c2_41875, NM(2003));
(void)eraseName(c2_41875, NM(2004));
(void)({ const Value t79095 = ({ Arr* t79088 = array(3); spread(t79088, ({ const Value t79089 = get(c2_41875, NM(1992), SITE(49111)); ({ const Value t79090[] = {Value(function(w5172, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41838), 0), b_41879, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79089, NM(53), SITE(49112), t79090, uint32_t(1)); }); })); spread(t79088, get(e_41882, NM(1992), SITE(49113))); spread(t79088, ({ const Value t79093 = ({ const Value t79091 = get(b_41879, NM(1595), SITE(49114)); ({ const Value t79092[] = {Value(function(w5173, "", 1, {c2_41875, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), b_41879, Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), place9_41883}, 2))}; invoke(t79091, NM(53), SITE(49115), t79092, uint32_t(1)); }); }); ({ const Value t79094[] = {Value(function(w5175, "", 1, {}, 2))}; invoke(t79093, NM(16), SITE(49116), t79094, uint32_t(1)); }); })); Value{t79088}; }); set(c2_41875, NM(1992), t79095, SITE(49117)); t79095; });
if (truthy(({ const Value t79096 = get(b_41879, NM(1595), SITE(49118)); ({ const Value t79097[] = {TX(2820)}; invoke(t79096, NM(306), SITE(49119), t79097, uint32_t(1)); }); }))) {
(void)({ const double t79098 = Jmin(num(get(c2_41875, NM(1999), SITE(49120))), 34.0); set(c2_41875, NM(1999), Value(t79098), SITE(49121)); t79098; });
}
if (!truthy(({ Value t79099 = f5218(s2_41874); element(t79099, add(TX(2821), get(b_41879, NM(164), SITE(49122)))); }))) {
{
(void)f5214(s2_41874, add(TX(2821), get(b_41879, NM(164), SITE(49123))), MISSING);
(void)({ const Value t79100[] = {s2_41874, get(kit5_41880, NM(2005), SITE(49124))}; call(known5_41788->v, undefined, t79100, uint32_t(2)); });
(void)({ Value t79103 = get(s2_41874, NM(2006), SITE(49125)); ({ const Value t79102 = ({ const Value t79101[] = {s2_41874}; call(stamp3_41790->v, undefined, t79101, uint32_t(1)); }); set(t79103, NM(709), t79102, SITE(49126)); t79102; }); });
if ((!truthy(lengthOf(get(s2_41874, NM(2007), SITE(49127)), SITE(49128))) && less(lengthOf(get(s2_41874, NM(2008), SITE(49129)), SITE(49130)), Value(2.0), 0))) {
(void)({ const Value t79105 = ({ const Value t79104[] = {s2_41874}; call(sponsorOffers2_41820->v, undefined, t79104, uint32_t(1)); }); set(s2_41874, NM(2007), t79105, SITE(49131)); t79105; });
}
}
}
return get(kit5_41880, NM(1004), SITE(49132));
}
Value w5167(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5167(c[0], c[1], c[2], c[3], c[4], FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837)); }
// keepOld 158378
Value f5233(Value c2_42061, Box* bodily_41838, Box* OWNED2_41837, Box* FAULTS2_41780) { 
(void)({ const Value t79580 = made(SHAPE(764), {made(SHAPE(765), {get(get(c2_42061, NM(715), SITE(49655)), NM(1994), SITE(49656))}), get(c2_42061, NM(1993), SITE(49657)), ({ const Value t79578 = get(c2_42061, NM(1992), SITE(49658)); ({ const Value t79579[] = {Value(function(w5234, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79578, NM(53), SITE(49659), t79579, uint32_t(1)); }); })}); set(c2_42061, NM(87), t79580, SITE(49660)); t79580; });
for (Walk t79581(OWNED2_41837->v); t79581.next();) { Value f3_42063 = t79581.now();
if (({ Value t79582 = element(c2_42061, f3_42063); !equal(t79582, ({ 0.0; undefined; })); })) {
(void)({ Value t79585 = get(c2_42061, NM(87), SITE(49662)); ({ const Value t79584 = ({ const Value t79583[] = {element(c2_42061, f3_42063)}; call(global(NM(2053), SITE(49661)), undefined, t79583, uint32_t(1)); }); put(t79585, f3_42063, t79584); t79584; }); });
}
}
return undefined;
}
// buildable 158437
Value f5237(Value s2_42068, Value c2_42069, Value k_42070, Value need3_41787, Box* stamp3_41790) { Globals& G = *now_; 
Value q2_42071 = element(G.KITS_122, k_42070);
(void)({ const Value t79594[] = {({ const Value t79595 = q2_42071; !truthy(t79595) ? t79595 : element(f5218(s2_42068), k_42070); }), TX(2981)}; call(need3_41787, undefined, t79594, uint32_t(2)); });
(void)({ const Value t79596[] = {({ const Value t79599 = ({ const Value t79598 = c2_42069; !truthy(t79598) ? t79598 : Value(({ Value t79597 = get(c2_42069, NM(141), SITE(49672)); equal(t79597, get(q2_42071, NM(6), SITE(49673))); })); }); !truthy(t79599) ? t79599 : Value(!truthy(get(c2_42069, NM(87), SITE(49674)))); }), TX(2982)}; call(need3_41787, undefined, t79596, uint32_t(2)); });
(void)({ const Value t79600[] = {f5215(s2_42068, c2_42069, stamp3_41790), TX(2883)}; call(need3_41787, undefined, t79600, uint32_t(2)); });
return q2_42071;
}
// function 158469
Value w5243(const Call& c) { (void)c;   const Value d_42087 = c.fn->held_()[0];  Value g_42091 = c[0]; 
return Value(({ Value t79676 = get(g_42091, NM(1072), SITE(49732)); !equal(t79676, get(d_42087, NM(50), SITE(49733))); }));
}
// ladderWithout 160433
Value f5357(Value s2_42469, Value cls_42470) { Globals& G = *now_; 
Value l_42471 = ({ const Value t80635[] = {s2_42469, f5351(s2_42469, cls_42470)}; call(G.shuffle_5067, undefined, t80635, uint32_t(2)); }); double n3_42472 = 0.0;
Value got_42473 = Value(object());
(void)({ const Value t80636 = l_42471; ({ const Value t80637[] = {Value(function(w5358, "", 1, {got_42473}, 2))}; invoke(t80636, NM(21), SITE(50597), t80637, uint32_t(1)); }); });
while (less(lengthOf(l_42471, SITE(50598)), Value(1.0), 1)) {
{
Value next3_42475 = Value(array());
{ double k_42476 = 0.0;
for (; ({ double t80639 = k_42476; less(Value(t80639), lengthOf(l_42471, SITE(50599)), 0); }); (void)(k_42476 = (k_42476 + 2.0))) {
{
Value w_42477 = (truthy(({ Value t80644 = l_42471; element(t80644, (k_42476 + 1.0)); })) ? ({ const Value t80640[] = {s2_42469, ({ Value t80641 = l_42471; element(t80641, k_42476); }), ({ Value t80642 = l_42471; element(t80642, (k_42476 + 1.0)); }), Value(true)}; call(G.beats_5180, undefined, t80640, uint32_t(4)); }) : ({ Value t80643 = l_42471; element(t80643, k_42476); }));
(void)({ const Value t80645 = got_42473; const Value t80646 = w_42477; const Value t80647 = element(t80645, t80646); const Value t80648 = add(t80647, Value(10.0)); put(t80645, t80646, t80648); t80648; });
(void)({ const Value t80649 = next3_42475; ({ const Value t80650[] = {w_42477}; invoke(t80649, NM(2), SITE(50600), t80650, uint32_t(1)); }); });
if (equal(lengthOf(l_42471, SITE(50601)), Value(2.0))) {
{
(void)({ const Value t80651 = got_42473; const Value t80652 = w_42477; const Value t80653 = element(t80651, t80652); const Value t80654 = add(t80653, Value(5.0)); put(t80651, t80652, t80654); t80654; });
(void)({ const Value t80655 = got_42473; const Value t80656 = (equal(w_42477, ({ Value t80661 = l_42471; element(t80661, k_42476); })) ? ({ Value t80659 = l_42471; element(t80659, (k_42476 + 1.0)); }) : ({ Value t80660 = l_42471; element(t80660, k_42476); })); const Value t80657 = element(t80655, t80656); const Value t80658 = add(t80657, Value(2.0)); put(t80655, t80656, t80658); t80658; });
}
}
}
} }
(void)(l_42471 = next3_42475);
(n3_42472 = (n3_42472 + 1.0));
}
}
for (Keys t80662(got_42473); t80662.next();) { Value id_42478 = t80662.now();
(void)({ const Value t80663[] = {s2_42469, cls_42470, id_42478, element(got_42473, id_42478)}; call(G.score_5181, undefined, t80663, uint32_t(4)); });
}
return element(l_42471, 0.0);
}
// function 160938
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42673 = c.fn->held_()[0];  Value id2_42681 = c[0]; 
return Value(({ Value t81385 = get(element(get(s2_42673, NM(2029), SITE(51237)), id2_42681), NM(581), SITE(51238)); less(t81385, ({ const Value t81384[] = {s2_42673}; call(G.stamp2_5173, undefined, t81384, uint32_t(1)); }), 2); }));
}
// skyFor 161874
Value f5433(Value s2_42726, Value q2_42727) { Globals& G = *now_; 
Value a2_42729 = ({ const Value t81499 = ({ Value t81497 = G.AWAY2_5264; element(t81497, get(q2_42727, NM(1810), SITE(51340))); }); truthy(t81499) ? t81499 : ({ Value t81498 = G.AWAY2_5264; element(t81498, get(q2_42727, NM(1486), SITE(51341))); }); }); const Value t81503 = listOf(({ const Value t81502 = ({ const Value t81501 = a2_42729; truthy(t81501) ? t81501 : ({ Value t81500 = G.HOURS4_5263; element(t81500, get(q2_42727, NM(57), SITE(51342))); }); }); truthy(t81502) ? t81502 : listed({Value(13.0), Value(1.0)}); })); Value h4_42730 = element(t81503, 0.0); Value step4_42731 = element(t81503, 1.0); Value x_42732 = f5434(1.0, s2_42726, q2_42727); Value lots_42733 = listed({listed({TX(3292), Value(0.36)}), listed({TX(3293), Value(0.28)}), listed({TX(3294), Value(0.14)}), listed({TX(3295), Value(0.12)}), listed({TX(3296), Value(0.1)})});
double k_42734 = 0.0; Value y_42735 = f5434(2.0, s2_42726, q2_42727);
while (((k_42734 < 4.0) && less((y_42735 = Value(({ Value t81504 = y_42735; (num(t81504) - num(element(element(lots_42733, k_42734), 1.0))); }))), Value(0.0), 1))) {
(k_42734 = (k_42734 + 1.0));
}
Value sky2_42736 = made(SHAPE(828), {({ const Value t81508 = ({ Value t81506; t81506 = ({ const Value t81507 = a2_42729; if (t81507.none()) goto L81505; element(t81507, 2.0); }); L81505: t81506; }); truthy(t81508) ? t81508 : element(element(lots_42733, k_42734), 0.0); }), ({ const Value t81509[] = {add(h4_42730, Value((0.8 * num(f5434(3.0, s2_42726, q2_42727)))))}; call(G.r2_5056, undefined, t81509, uint32_t(1)); }), step4_42731, TX(2)});
if ((equal(get(q2_42727, NM(57), SITE(51343)), TX(3297)) && equal(get(sky2_42736, NM(4), SITE(51344)), TX(3295)))) {
(void)({ const Value t81510 = TX(3292); set(sky2_42736, NM(4), t81510, SITE(51345)); t81510; });
}
if (truthy(({ const Value t81517 = ({ const Value t81514 = ({ const bool t81511 = equal(get(q2_42727, NM(214), SITE(51346)), TX(3298)); t81511 ? Value(t81511) : get(q2_42727, NM(1810), SITE(51347)); }); truthy(t81514) ? t81514 : ({ const Value t81512 = listed({TX(3297), TX(3299)}); ({ const Value t81513[] = {get(q2_42727, NM(57), SITE(51348))}; invoke(t81512, NM(306), SITE(51349), t81513, uint32_t(1)); }); }); }); truthy(t81517) ? t81517 : ({ const Value t81515 = listed({TX(35), TX(62)}); ({ const Value t81516[] = {get(q2_42727, NM(1486), SITE(51350))}; invoke(t81515, NM(306), SITE(51351), t81516, uint32_t(1)); }); }); }))) {
return sky2_42736;
}
if (equal(get(q2_42727, NM(57), SITE(51352)), TX(3300))) {
{
if (less(x_42732, Value(0.2), 0)) {
(void)({ const Value t81518 = TX(3301); set(sky2_42736, NM(134), t81518, SITE(51353)); t81518; });
}
return sky2_42736;
}
}
if (less(x_42732, Value(0.12), 0)) {
return ({ Obj* t81519 = object(5); copyInto(t81519, sky2_42736); t81519->put(NM(4), TX(3293)); t81519->put(NM(203), ({ const Value t81520[] = {Value((Jmax(num(h4_42730), 17.6) + (0.4 * num(f5434(4.0, s2_42726, q2_42727)))))}; call(G.r2_5056, undefined, t81520, uint32_t(1)); })); t81519->put(NM(424), Value(Jmin(num(step4_42731), 0.8))); t81519->put(NM(134), TX(3302)); Value{t81519}; });
}
if ((less(x_42732, Value(0.16), 0) && equal(get(q2_42727, NM(293), SITE(51354)), TX(3033)))) {
return ({ Obj* t81521 = object(3); copyInto(t81521, sky2_42736); t81521->put(NM(4), TX(3294)); t81521->put(NM(134), TX(3303)); Value{t81521}; });
}
return sky2_42736;
}
// seasonEnd 162730
Value f5512(Value s2_43047) { Globals& G = *now_; 
Value o_43048 = made(SHAPE(861), {get(s2_43047, NM(422), SITE(52931)), Value(array()), get(s2_43047, NM(2027), SITE(52932)), Value(array())});
for (Walk t83003(({ const Value t83004 = global(NM(51), SITE(52933)); ({ const Value t83005[] = {G.CLASSES_5106}; invoke(t83004, NM(469), SITE(52934), t83005, uint32_t(1)); }); })); t83003.next();) { Value c2_43050 = t83003.now();
{
Value l_43051 = f5354(s2_43047, c2_43050); Value k_43052 = ({ const Value t83006 = l_43051; ({ const Value t83007[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83006, NM(471), SITE(52935), t83007, uint32_t(1)); }); });
if ((less(k_43052, Value(0.0), 3) && less(get(element(l_43051, k_43052), NM(2109), SITE(52936)), Value(16.0), 1))) {
{
(void)({ const Value t83008 = get(o_43048, NM(2230), SITE(52937)); ({ const Value t83009[] = {made(SHAPE(862), {c2_43050, lengthOf(({ const Value t83013 = ({ const Value t83010 = global(NM(51), SITE(52938)); ({ const Value t83011[] = {({ const Value t83012 = get(element(get(s2_43047, NM(2109), SITE(52939)), c2_43050), NM(2137), SITE(52940)); truthy(t83012) ? t83012 : Value(object()); })}; invoke(t83010, NM(1333), SITE(52941), t83011, uint32_t(1)); }); }); ({ const Value t83014[] = {global(NM(531), SITE(52942))}; invoke(t83013, NM(53), SITE(52943), t83014, uint32_t(1)); }); }), SITE(52944)), add(k_43052, Value(1.0)), get(element(l_43051, k_43052), NM(2109), SITE(52945)), get(element(l_43051, 0.0), NM(65), SITE(52946))})}; invoke(t83008, NM(2), SITE(52947), t83009, uint32_t(1)); }); });
if (equal(k_43052, Value(0.0))) {
{
(void)({ const Value t83015 = get(o_43048, NM(82), SITE(52948)); ({ const Value t83016[] = {c2_43050}; invoke(t83015, NM(2), SITE(52949), t83016, uint32_t(1)); }); });
(void)({ const Value t83017 = get(s2_43047, NM(2115), SITE(52950)); ({ const Value t83018[] = {made(SHAPE(863), {get(s2_43047, NM(422), SITE(52951)), c2_43050})}; invoke(t83017, NM(2), SITE(52952), t83018, uint32_t(1)); }); });
if (!equal(c2_43050, TX(3651))) {
(void)({ Value t83022 = ({ const Value t83020 = get(s2_43047, NM(2006), SITE(52956)); Value t83019 = get(t83020, NM(664), SITE(52954)); if (!truthy(t83019)) { t83019 = Value(object()); set(t83020, NM(664), t83019, SITE(52955)); } t83019; }); ({ const Value t83021 = get(s2_43047, NM(422), SITE(52953)); put(t83022, c2_43050, t83021); t83021; }); });
}
(void)({ const Value t83023[] = {s2_43047, Value(10.0)}; call(G.known3_5140, undefined, t83023, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5107, k_43052))) {
(void)({ const Value t83027 = ({ Value t83026 = ({ const Value t83024 = get(o_43048, NM(2232), SITE(52957)); truthy(t83024) ? t83024 : Value(0.0); }); add(t83026, f5339(s2_43047, Value(({ Value t83025 = get(element(G.CLASSES_5106, c2_43050), NM(82), SITE(52958)); (num(t83025) * num(element(G.FUND_5107, k_43052))); })), TX(3094), Value(false))); }); set(o_43048, NM(2232), t83027, SITE(52959)); t83027; });
}
}
}
}
}
(void)({ const Value t83031 = ({ const Value t83030 = ({ const Value t83028 = get(o_43048, NM(82), SITE(52960)); ({ const Value t83029[] = {TX(3651)}; invoke(t83028, NM(306), SITE(52961), t83029, uint32_t(1)); }); }); !truthy(t83030) ? t83030 : Value(!truthy(get(get(s2_43047, NM(2006), SITE(52962)), NM(1865), SITE(52963)))); }); set(o_43048, NM(2233), t83031, SITE(52964)); t83031; });
if (truthy(get(o_43048, NM(2233), SITE(52965)))) {
(void)({ Value t83033 = get(s2_43047, NM(2006), SITE(52967)); ({ const Value t83032 = get(s2_43047, NM(422), SITE(52966)); set(t83033, NM(1865), t83032, SITE(52968)); t83032; }); });
}
(void)({ const Value t83036 = (truthy(lengthOf(get(o_43048, NM(2230), SITE(52971)), SITE(52972))) ? ({ const Value t83034 = get(o_43048, NM(2230), SITE(52969)); ({ const Value t83035[] = {Value(function(w5514, "", 1, {}, 2))}; invoke(t83034, NM(16), SITE(52970), t83035, uint32_t(1)); }); }) : listed({TX(3652)})); set(o_43048, NM(276), t83036, SITE(52973)); t83036; });
Value main_43049 = ({ const Value t83037 = get(o_43048, NM(2230), SITE(52974)); ({ const Value t83038[] = {Value(function(w5515, "", 1, {}, 2))}; invoke(t83037, NM(53), SITE(52975), t83038, uint32_t(1)); }); });
for (Walk t83039((truthy(lengthOf(main_43049, SITE(52978))) ? main_43049 : ({ const Value t83040 = get(o_43048, NM(2230), SITE(52976)); ({ const Value t83041[] = {Value(0.0), Value(1.0)}; invoke(t83040, NM(232), SITE(52977), t83041, uint32_t(2)); }); }))); t83039.next();) { Value p_43056 = t83039.now();
(void)({ const Value t83042[] = {s2_43047, glue({TX(3653), (equal(get(p_43056, NM(1071), SITE(52985)), Value(1.0)) ? glue({get(({ Value t83043 = G.CLASSES_5106; element(t83043, get(p_43056, NM(2136), SITE(52979))); }), NM(65), SITE(52980)), TX(3654)}) : glue({({ const Value t83044[] = {({ const Value t83045[] = {get(p_43056, NM(1071), SITE(52981))}; call(G.nth_5291, undefined, t83045, uint32_t(1)); })}; call(G.cap3_5133, undefined, t83044, uint32_t(1)); }), TX(3544), get(({ Value t83046 = G.CLASSES_5106; element(t83046, get(p_43056, NM(2136), SITE(52982))); }), NM(65), SITE(52983)), TX(2834), get(p_43056, NM(486), SITE(52984)), TX(3655)}))}), (equal(get(p_43056, NM(1071), SITE(52986)), Value(1.0)) ? TX(2858) : TX(2))}; call(G.note_5136, undefined, t83042, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_43048, NM(2230), SITE(52987)), SITE(52988)))) {
(void)({ const Value t83047[] = {s2_43047, TX(3656)}; call(G.note_5136, undefined, t83047, uint32_t(2)); });
}
if (truthy(get(o_43048, NM(2233), SITE(52989)))) {
(void)({ const Value t83048[] = {s2_43047, TX(3657), TX(2858)}; call(G.note_5136, undefined, t83048, uint32_t(3)); });
}
if (f5516(s2_43047, o_43048)) {
(void)({ const Value t83049 = get(o_43048, NM(276), SITE(52990)); ({ const Value t83050[] = {glue({TX(3658), ({ const Value t83051[] = {Value(33.0)}; call(G.carName_5076, undefined, t83051, uint32_t(1)); }), TX(3659)})}; invoke(t83049, NM(2), SITE(52991), t83050, uint32_t(1)); }); });
}
(void)({ const Value t83052 = o_43048; set(s2_43047, NM(511), t83052, SITE(52992)); t83052; });
return undefined;
}
// firstRace 162944
Value f5564(Value s2_43152) { Globals& G = *now_; 
Value d_43153 = f5534(s2_43152); Value c2_43154 = get(d_43153, NM(1072), SITE(53347)); Value m3_43155 = ({ Value t83454 = element(get(get(element(get(d_43153, NM(2237), SITE(53348)), 1.0), NM(2085), SITE(53349)), NM(534), SITE(53350)), 1.0); f5443(s2_43152, t83454, (equal(get(s2_43152, NM(2105), SITE(53352)), c2_43154) ? TX(3361) : ({ Value t83452; t83452 = ({ const Value t83453 = c2_43154; if (t83453.none()) goto L83451; get(t83453, NM(50), SITE(53351)); }); L83451: t83452; }))); }); Value need3_43156 = (truthy(({ const Value t83455 = regex(TX(3727), ""); ({ const Value t83456[] = {get(m3_43155, NM(706), SITE(53354))}; invoke(t83455, NM(231), SITE(53355), t83456, uint32_t(1)); }); })) ? get(m3_43155, NM(1968), SITE(53353)) : Value(array())); Value it_43157 = glue({TX(3734), ({ const Value t83457[] = {({ Value t83459; t83459 = ({ const Value t83460 = c2_43154; if (t83460.none()) goto L83458; get(t83460, NM(141), SITE(53356)); }); L83458: t83459; })}; call(G.ride5_5085, undefined, t83457, uint32_t(1)); })});
return (truthy(lengthOf(need3_43156, SITE(53360))) ? glue({it_43157, TX(3735), ({ const Value t83463 = ({ const Value t83461 = need3_43156; ({ const Value t83462[] = {Value(function(w5565, "", 1, {}, 2))}; invoke(t83461, NM(16), SITE(53357), t83462, uint32_t(1)); }); }); ({ const Value t83464[] = {TX(3575)}; invoke(t83463, NM(17), SITE(53358), t83464, uint32_t(1)); }); }), TX(2753), ({ const Value t83465[] = {({ const Value t83466[] = {({ const Value t83467 = need3_43156; ({ const Value t83468[] = {Value(function(w5566, "", 1, {}, 2))}; invoke(t83467, NM(16), SITE(53359), t83468, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83466, uint32_t(1)); })}; call(G.money_5059, undefined, t83465, uint32_t(1)); }), TX(2873)}) : glue({it_43157, TX(3736)}));
}
// function 163768
Value w5592(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43259 = c.fn->held_()[0]; const Value h4_43260 = c.fn->held_()[1]; const Value lo_43269 = c.fn->held_()[2]; const Value up6_43268 = c.fn->held_()[3]; const Value d_43264 = c.fn->held_()[4]; const Value wet7_43266 = c.fn->held_()[5]; const Value t_43262 = c.fn->held_()[6]; const Value where_43263 = c.fn->held_()[7]; const double g_43271 = num(c.fn->held_()[8]); const Value dim15_43270 = c.fn->held_()[9]; const Value s2_43261 = c.fn->held_()[10];  Value p2_43277 = c[0]; 
(void)({ const Value t83777 = p2_43277; ({ const Value t83778[] = {Value(0.0), Value(0.0), w_43259, h4_43260, ({ const Value t83779 = p2_43277; ({ const Value t83780[] = {Value(0.0), Value(0.0), Value(0.0), h4_43260, listed({Value(0.0), ({ const Value t83781[] = {lo_43269}; call(G.css9_5342, undefined, t83781, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83782[] = {up6_43268}; call(G.css9_5342, undefined, t83782, uint32_t(1)); })})}; invoke(t83779, NM(266), SITE(53590), t83780, uint32_t(6)); }); }), Value(0.0)}; invoke(t83777, NM(158), SITE(53591), t83778, uint32_t(6)); }); });
if ((less(d_43264, Value(0.35), 0) && !truthy(wet7_43266))) {
{ double n3_43278 = 0.0;
for (; (n3_43278 < 9.0); (n3_43278 = (n3_43278 + 1.0))) {
(void)({ const Value t83784 = p2_43277; ({ const Value t83785[] = {Value(((Jmod((n3_43278 * 37.0), 100.0) / 100.0) * num(w_43259))), Value((num(h4_43260) * (0.55 + (Jmod((n3_43278 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3843), Value(({ double t83787 = ((0.35 - num(d_43264)) * 2.0); (t83787 * (0.6 + (0.4 * std::sin(({ double t83786 = (num(t_43262) * 2.0); (t83786 + n3_43278); }))))); })), TX(22)}), Value(0.0)}; invoke(t83784, NM(158), SITE(53592), t83785, uint32_t(6)); }); });
} }
}
{ double n3_43279 = 0.0;
for (; (n3_43279 < 3.0); (n3_43279 = (n3_43279 + 1.0))) {
{
double a2_43280 = ((Jmod(({ double t83790 = (n3_43279 * 0.41); (t83790 + ({ double t83789 = (num(t_43262) * 0.006); (t83789 * (1.0 + (n3_43279 * 0.3))); })); }), 1.4) - 0.2) * num(w_43259));
for (Walk t83791(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83791.next();) { const Value t83792 = listOf(t83791.now()); Value x_43281 = element(t83792, 0.0); Value y_43282 = element(t83792, 1.0); Value r_43283 = element(t83792, 2.0);
(void)({ const Value t83793 = p2_43277; ({ const Value t83794[] = {add(Value(a2_43280), x_43281), add(Value((num(h4_43260) * (0.78 - (n3_43279 * 0.1)))), y_43282), r_43283, Value((num(r_43283) * 0.45)), ({ const Value t83795[] = {({ const Value t83796[] = {lo_43269, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_43264)))}; call(G.mixc14_5341, undefined, t83796, uint32_t(3)); }), Value(0.55)}; call(G.css9_5342, undefined, t83795, uint32_t(2)); }), Value(0.0)}; invoke(t83793, NM(247), SITE(53593), t83794, uint32_t(6)); }); });
}
}
} }
if (equal(where_43263, TX(2920))) {
{
(void)({ const Value t83797 = p2_43277; ({ const Value t83798[] = {glue({TX(260), Value((num(w_43259) * 0.62)), TX(231), Value(g_43271), TX(1709), Value((num(h4_43260) * 0.55)), TX(1973), Value((num(w_43259) * 0.8)), TX(231), Value((num(h4_43260) * 0.7)), TX(1973), w_43259, TX(231), Value((num(h4_43260) * 0.56)), TX(1709), Value(g_43271), TX(3766)}), f5590(listed({Value(120.0), Value(84.0), Value(70.0)}), d_43264), Value(0.0)}; invoke(t83797, NM(248), SITE(53594), t83798, uint32_t(3)); }); });
(void)({ const Value t83799 = p2_43277; ({ const Value t83800[] = {Value((num(w_43259) * 0.74)), Value((num(h4_43260) * 0.36)), Value(0.1), Value(0.12), (less(d_43264, Value(0.4), 0) ? TX(3844) : f5590(listed({Value(70.0), Value(80.0), Value(88.0)}), d_43264)), Value(0.0)}; invoke(t83799, NM(158), SITE(53595), t83800, uint32_t(6)); }); });
(void)({ const Value t83801 = p2_43277; ({ const Value t83802[] = {glue({TX(260), Value((num(w_43259) * 0.2)), TX(231), Value(g_43271), TX(462), Value((num(w_43259) * 0.1)), TX(231), Value((num(h4_43260) * 0.5)), TX(231), Value(((num(w_43259) * 0.2) + (0.01 * std::sin(num(t_43262))))), TX(231), Value((num(h4_43260) * 0.82)), TX(462), Value((num(w_43259) * 0.3)), TX(231), Value((num(h4_43260) * 0.5)), TX(231), Value((num(w_43259) * 0.24)), TX(231), Value(g_43271), TX(3766)}), f5590(listed({Value(74.0), Value(98.0), Value(62.0)}), d_43264), Value(0.0)}; invoke(t83801, NM(248), SITE(53596), t83802, uint32_t(3)); }); });
{ double a2_43284 = 0.0;
for (; less(Value(a2_43284), w_43259, 0); (void)(a2_43284 = (a2_43284 + 0.075))) {
(void)({ const Value t83804 = p2_43277; ({ const Value t83805[] = {Value(a2_43284), Value((g_43271 - 0.02)), Value(0.062), Value(({ double t83806 = (num(h4_43260) * 0.2); (t83806 + (Jmod((a2_43284 * 40.0), 3.0) * 0.004)); })), f5590(listed({Value(128.0), Value(112.0), Value(92.0)}), d_43264), Value(0.0)}; invoke(t83804, NM(158), SITE(53597), t83805, uint32_t(6)); }); });
} }
(void)({ const Value t83807 = p2_43277; ({ const Value t83808[] = {Value(0.0), Value(0.0), w_43259, Value(g_43271), f5590(listed({Value(126.0), Value(120.0), Value(108.0)}), d_43264), Value(0.0)}; invoke(t83807, NM(158), SITE(53598), t83808, uint32_t(6)); }); });
if (!equal(get(s2_43261, NM(1753), SITE(53599)), Value(false))) {
(void)f5594(p2_43277, g_43271, equal(get(s2_43261, NM(1753), SITE(53600)), TX(2815)), dim15_43270);
}
if (truthy(get(s2_43261, NM(1478), SITE(53601)))) {
(void)({ const Value t83809[] = {p2_43277, Value((num(w_43259) * 0.6)), Value((g_43271 * 0.38)), Value(0.135), get(s2_43261, NM(1478), SITE(53602)), get(s2_43261, NM(1070), SITE(53603))}; call(G.wreck_7423, undefined, t83809, uint32_t(6)); });
}
if ((!equal(get(s2_43261, NM(1753), SITE(53604)), Value(false)) && less(d_43264, Value(0.35), 0))) {
(void)({ const Value t83810 = p2_43277; ({ const Value t83811[] = {Value(0.2), Value((g_43271 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83810, NM(240), SITE(53605), t83811, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83812(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83812.next();) { const Value t83813 = listOf(t83812.now()); Value a2_43286 = element(t83813, 0.0); Value b_43287 = element(t83813, 1.0); Value z_43288 = element(t83813, 2.0);
{
(void)({ const Value t83814 = p2_43277; ({ const Value t83815[] = {Value((num(a2_43286) * num(w_43259))), Value(g_43271), Value((num(b_43287) * num(w_43259))), Value(((num(z_43288) * num(h4_43260)) - g_43271)), f5590(({ const Value t83817 = ({ Value t83816 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83816, double(i32((num(a2_43286) * 4.0)) | i32(0.0))); }); truthy(t83817) ? t83817 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_43264), Value(0.0)}; invoke(t83814, NM(158), SITE(53606), t83815, uint32_t(6)); }); });
{ double y_43289 = (g_43271 + 0.07);
for (; ({ double t83819 = y_43289; (t83819 < ((num(z_43288) * num(h4_43260)) - 0.06)); }); (void)(y_43289 = (y_43289 + 0.12))) {
{ double u2_43290 = ((num(a2_43286) * num(w_43259)) + 0.04);
for (; ({ double t83821 = u2_43290; (t83821 < ((num(add(a2_43286, b_43287)) * num(w_43259)) - 0.05)); }); (void)(u2_43290 = (u2_43290 + 0.09))) {
(void)({ const Value t83822 = p2_43277; ({ const Value t83823[] = {Value(u2_43290), Value(y_43289), Value(0.04), Value(0.06), (truthy(({ const bool t83825 = less(d_43264, Value(0.45), 0); !t83825 ? Value(t83825) : Value(Jmod(double(i32(({ double t83824 = (u2_43290 * 97.0); (t83824 + (y_43289 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3844) : f5590(listed({Value(64.0), Value(76.0), Value(86.0)}), d_43264)), Value(0.0)}; invoke(t83822, NM(158), SITE(53607), t83823, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83826 = p2_43277; ({ const Value t83827[] = {Value(0.0), Value(0.0), w_43259, Value(g_43271), f5590(listed({Value(92.0), Value(96.0), Value(98.0)}), d_43264), Value(0.0)}; invoke(t83826, NM(158), SITE(53608), t83827, uint32_t(6)); }); });
(void)({ const Value t83828 = p2_43277; ({ const Value t83829[] = {Value(0.0), Value((g_43271 - 0.012)), w_43259, Value(0.024), f5590(listed({Value(150.0), Value(150.0), Value(146.0)}), d_43264), Value(0.0)}; invoke(t83828, NM(158), SITE(53609), t83829, uint32_t(6)); }); });
double u_43285 = (Jmod(num(t_43262), 23.0) / 6.0);
if ((u_43285 < 1.0)) {
(void)({ const Value t83830 = p2_43277; ({ const Value t83831[] = {({ Value t83832 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83832, Jmod(std::floor((num(t_43262) / 23.0)), 4.0)); }), ({ const Value t83833[] = {Value((-0.7)), add(w_43259, Value(0.2)), Value(u_43285)}; call(G.mix6_1758, undefined, t83833, uint32_t(3)); }), Value((g_43271 * 0.35)), Value(0.15), made(SHAPE(876), {Value(Jmod(std::floor((num(t_43262) / 23.0)), 2.0)), Value(1.0), Value(((-u_43285) * 50.0)), Value(less(d_43264, Value(0.4), 0))})}; invoke(t83830, NM(1072), SITE(53610), t83831, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83835 = get(s2_43261, NM(125), SITE(53611)); !truthy(t83835) ? t83835 : Value(({ Value t83834 = get(get(s2_43261, NM(125), SITE(53612)), NM(153), SITE(53613)); !equal(t83834, ({ 0.0; undefined; })); })); }))) {
{
double u_43291 = ((num(t_43262) - num(get(get(s2_43261, NM(125), SITE(53614)), NM(153), SITE(53615)))) / 7.0);
if (((u_43291 > 0.0) && (u_43291 < 1.0))) {
(void)({ const Value t83836 = p2_43277; ({ const Value t83837[] = {get(get(s2_43261, NM(125), SITE(53616)), NM(141), SITE(53617)), ({ const Value t83838[] = {add(w_43259, Value(0.1)), Value((-0.8)), Value(u_43291)}; call(G.mix6_1758, undefined, t83838, uint32_t(3)); }), Value((g_43271 * 0.12)), Value(0.17), made(SHAPE(877), {({ const Value t83839 = get(get(s2_43261, NM(125), SITE(53618)), NM(1160), SITE(53619)); truthy(t83839) ? t83839 : Value(0.0); }), Value(1.0), Value((u_43291 * 40.0)), Value(1.0), Value(less(d_43264, Value(0.4), 0))})}; invoke(t83836, NM(1072), SITE(53620), t83837, uint32_t(5)); }); });
}
}
}
if (equal(wet7_43266, Value(1.0))) {
{ double n3_43292 = 0.0;
for (; (n3_43292 < 34.0); (n3_43292 = (n3_43292 + 1.0))) {
{
double a2_43293 = ((Jmod((n3_43292 * 61.0), 100.0) / 100.0) * num(w_43259)); double b_43294 = (num(h4_43260) - Jmod(({ double t83841 = ((Jmod((n3_43292 * 37.0), 100.0) / 100.0) * num(h4_43260)); (t83841 + (num(t_43262) * 2.6)); }), num(h4_43260)));
(void)({ const Value t83842 = p2_43277; ({ const Value t83843[] = {listed({listed({Value(a2_43293), Value(b_43294)}), listed({Value((a2_43293 - 0.008)), Value((b_43294 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t83842, NM(204), SITE(53621), t83843, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43266, Value(2.0))) {
{ double n3_43295 = 0.0;
for (; (n3_43295 < 34.0); (n3_43295 = (n3_43295 + 1.0))) {
{
double a2_43296 = Jmod(({ double t83846 = ((Jmod((n3_43295 * 61.0), 100.0) / 100.0) * num(w_43259)); (t83846 + (0.03 * std::sin(({ double t83845 = (num(t_43262) * 0.8); (t83845 + n3_43295); })))); }), num(w_43259)); double b_43297 = (num(h4_43260) - Jmod(({ double t83848 = ((Jmod((n3_43295 * 37.0), 100.0) / 100.0) * num(h4_43260)); (t83848 + ({ double t83847 = (num(t_43262) * 0.22); (t83847 * (1.0 + (Jmod(n3_43295, 3.0) * 0.2))); })); }), num(h4_43260)));
(void)({ const Value t83849 = p2_43277; ({ const Value t83850[] = {Value(a2_43296), Value(b_43297), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t83849, NM(158), SITE(53622), t83850, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_43266, Value(3.0))) {
(void)({ const Value t83851 = p2_43277; ({ const Value t83852[] = {Value(0.0), Value(0.0), w_43259, h4_43260, ({ const Value t83853[] = {({ const Value t83854[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43264}; call(G.mixc14_5341, undefined, t83854, uint32_t(3)); }), Value(0.62)}; call(G.css9_5342, undefined, t83853, uint32_t(2)); }), Value(0.0)}; invoke(t83851, NM(158), SITE(53623), t83852, uint32_t(6)); }); });
}
if (equal(wet7_43266, Value(2.0))) {
(void)({ const Value t83855 = p2_43277; ({ const Value t83856[] = {Value(0.0), Value(0.0), w_43259, Value((g_43271 * 0.5)), f5590(listed({Value(232.0), Value(238.0), Value(242.0)}), d_43264), Value(0.0)}; invoke(t83855, NM(158), SITE(53624), t83856, uint32_t(6)); }); });
}
return undefined;
}
// function 164048
Value w5646(const Call& c) { (void)c;     Value p2_43451 = c[0]; 
(void)({ const Value t84173 = p2_43451; ({ const Value t84174[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3940), Value(0.035)}; invoke(t84173, NM(204), SITE(53813), t84174, uint32_t(3)); }); });
for (Walk t84175(listed({Value((-0.12)), Value(0.12)})); t84175.next();) { Value q2_43452 = t84175.now();
for (Walk t84176(listed({Value((-0.022)), Value(0.022)})); t84176.next();) { Value e_43453 = t84176.now();
(void)({ const Value t84177 = p2_43451; ({ const Value t84178[] = {q2_43452, e_43453, Value(0.024), TX(3940), Value(0.0)}; invoke(t84177, NM(143), SITE(53814), t84178, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164092
Value w5653(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43468 = c[0]; 
return ({ const Value t84219[] = {p3_43468, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1715), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3925), TX(2)})})}; call(G.tins_1811, undefined, t84219, uint32_t(2)); });
}
// function 164553
Value w5668(const Call& c) { (void)c;   const Value P15_43547 = c.fn->held_()[0];  Value p2_43560 = c[0]; 
const Value t84391 = listOf(listed({get(get(get(P15_43547, NM(54), SITE(53988)), NM(2259), SITE(53989)), NM(4), SITE(53990)), get(get(get(P15_43547, NM(54), SITE(53991)), NM(2259), SITE(53992)), NM(203), SITE(53993))})); Value w_43561 = element(t84391, 0.0); Value h4_43562 = element(t84391, 1.0);
(void)({ const Value t84392 = p2_43560; ({ const Value t84393[] = {Value((-0.04)), Value((-0.04)), add(w_43561, Value(0.08)), add(h4_43562, Value(0.08)), TX(1716)}; invoke(t84392, NM(158), SITE(53994), t84393, uint32_t(5)); }); });
return undefined;
}
// function 165382
Value w5746(const Call& c) { (void)c;     Value p3_43842 = c[0]; 
(void)({ const Value t85030 = p3_43842; ({ const Value t85031[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4115), Value(1.0), Value(0.008)}; invoke(t85030, NM(158), SITE(54337), t85031, uint32_t(7)); }); });
(void)({ const Value t85032 = p3_43842; ({ const Value t85033[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t85032, NM(158), SITE(54338), t85033, uint32_t(7)); }); });
(void)({ const Value t85034 = p3_43842; ({ const Value t85035[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4114)}; invoke(t85034, NM(158), SITE(54339), t85035, uint32_t(5)); }); });
return undefined;
}
// function 165399
Value w5750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43847 = c[0]; 
return ({ const Value t85047[] = {p2_43847, made(SHAPE(906), {TX(4120), TX(4121)})}; call(G.under10_5431, undefined, t85047, uint32_t(2)); });
}
// idle2 165745
Value f5766(Value t_43892, Value P15_43893, Value s2_43894) { 
Value l_43895 = listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(4143)})}), listed({TX(1258), made(SHAPE(140), {TX(1016)})}), listed({TX(1086)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(69)}), listed({TX(1385)}), listed({TX(1320)})}); double q2_43896 = (num(t_43892) / 7.4); double i_43897 = std::floor(q2_43896); const Value t85175 = listOf(element(l_43895, ({ Value t85174 = add(Value((i_43897 * 3.0)), ({ const Value t85173 = get(s2_43894, NM(146), SITE(54394)); truthy(t85173) ? t85173 : Value(0.0); })); Jmod(num(t85174), num(lengthOf(l_43895, SITE(54395)))); }))); Value pose3_43898 = element(t85175, 0.0); Value o_43899 = element(t85175, 1.0);
return ({ Obj* t85176 = object(6); t85176->put(NM(696), TX(2957)); t85176->put(NM(7), get(P15_43893, NM(476), SITE(54396))); t85176->put(NM(144), pose3_43898); t85176->put(NM(153), Value(((q2_43896 - i_43897) * 7.4))); t85176->put(NM(145), Value(1.0)); copyInto(t85176, o_43899); Value{t85176}; });
}
Value w5766(const Call& c) { (void)c;  return Value(f5766(c[0], c[1], c[2])); }
// function 167368
Value w5906(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44332 = c[0]; 
(void)({ const Value t86580 = p2_44332; ({ const Value t86581[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t86580, NM(341), SITE(55163), t86581, uint32_t(3)); }); });
(void)({ const Value t86582 = p2_44332; ({ const Value t86583[] = {TX(4401), TX(4402)}; invoke(t86582, NM(248), SITE(55164), t86583, uint32_t(2)); }); });
{ double n3_44333 = 0.0;
for (; (n3_44333 < 12.0); (n3_44333 = (n3_44333 + 1.0))) {
{
double q2_44334 = (M_PI * (0.12 + (n3_44333 * 0.066)));
(void)({ const Value t86585 = p2_44332; ({ const Value t86586[] = {listed({listed({Value((std::cos(q2_44334) * 0.08)), Value((0.02 + (std::sin(q2_44334) * 0.08)))}), listed({Value((std::cos(q2_44334) * 0.115)), Value((0.02 + (std::sin(q2_44334) * 0.115)))})}), TX(4403), Value(0.006)}; invoke(t86585, NM(204), SITE(55165), t86586, uint32_t(3)); }); });
}
} }
(void)({ const Value t86587 = p2_44332; ({ const Value t86588[] = {Value(0.12), Value(0.022), Value(0.009), TX(4404), Value(0.0)}; invoke(t86587, NM(143), SITE(55166), t86588, uint32_t(5)); }); });
(void)({ const Value t86589 = p2_44332; ({ const Value t86590[] = {Value(0.085), Value(0.045), Value(0.005), TX(4404), Value(0.0)}; invoke(t86589, NM(143), SITE(55167), t86590, uint32_t(5)); }); });
for (Walk t86591(listed({Value((-0.05)), Value(0.04)})); t86591.next();) { Value d_44335 = t86591.now();
(void)({ const Value t86592 = p2_44332; ({ const Value t86593[] = {listed({listed({d_44335, Value(0.012)}), listed({add(d_44335, Value((0.015 * std::sin(({ double t86594 = (num(t_44317) * 9.0); (t86594 + (num(d_44335) * 50.0)); }))))), Value(0.0)})}), TX(4405), Value(0.01)}; invoke(t86592, NM(204), SITE(55168), t86593, uint32_t(3)); }); });
}
return undefined;
}
// at 168153
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44443 = c.fn->held_()[0]; const Value r_44442 = c.fn->held_()[1]; const Value y_44444 = c.fn->held_()[2]; const Value X_44440 = c.fn->held_()[3]; const double y02_44441 = num(c.fn->held_()[4]);  Value t_44446 = c[0]; 
Value u_44447 = ({ const Value t86921[] = {t_44446, Value(2.8), Value(4.0)}; call(G.S19_5543, undefined, t86921, uint32_t(3)); }); Value M7_44448 = listed({({ const Value t86922 = z_44443; ({ const Value t86923[] = {t_44446}; invoke(t86922, NM(54), SITE(55311), t86923, uint32_t(1)); }); }), ({ const Value t86924 = r_44442; ({ const Value t86925[] = {t_44446}; invoke(t86924, NM(54), SITE(55312), t86925, uint32_t(1)); }); }), ({ const Value t86926 = y_44444; ({ const Value t86927[] = {t_44446}; invoke(t86926, NM(54), SITE(55313), t86927, uint32_t(1)); }); })});
if (truthy(({ const Value t86928[] = {t_44446, Value(2.7), Value(4.0)}; call(G.on6_5544, undefined, t86928, uint32_t(3)); }))) {
(void)({ Value t86931 = element(M7_44448, 1.0); Value t86932 = ({ const Value t86929[] = {add(X_44440, Value(0.7)), add(X_44440, Value(0.98)), u_44447}; call(G.mix25_5538, undefined, t86929, uint32_t(3)); }); Value t86933 = ({ const Value t86930[] = {Value(1.1), Value(0.95), u_44447}; call(G.mix25_5538, undefined, t86930, uint32_t(3)); }); f5680(t86931, t86932, t86933, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86934[] = {t_44446, Value(4.0), Value(13.1)}; call(G.on6_5544, undefined, t86934, uint32_t(3)); }))) {
(void)({ Value t86935 = element(M7_44448, 1.0); Value t86936 = add(X_44440, Value(1.0)); f5680(t86935, t86936, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44446, Value(13.2), 1)) {
(void)({ const Value t86937 = TX(1320); set(element(M7_44448, 2.0), NM(144), t86937, SITE(55314)); t86937; });
}
return made(SHAPE(930), {Value(1.0), M7_44448, listed({Value(function(w5943, "", 1, {X_44440, Value(y02_44441)}, 2))}), listed({Value(function(w5945, "", 1, {t_44446, X_44440, u_44447}, 2))})});
}
// function 168175
Value w5953(const Call& c) { (void)c;   const Value t_44459 = c.fn->held_()[0]; const Value X_44455 = c.fn->held_()[1]; const Value u_44460 = c.fn->held_()[2];  Value p_44464 = c[0]; 
if (less(t_44459, Value(12.2), 1)) {
(void)({ const Value t86996 = p_44464; ({ const Value t86997[] = {add(X_44455, Value(1.5)), Value(0.0), Value(function(w5954, "", 1, {}, 2))}; invoke(t86996, NM(458), SITE(55337), t86997, uint32_t(3)); }); });
} else {
(void)({ const Value t86998 = p_44464; ({ const Value t86999[] = {X_44455, Value(0.19), Value(function(w5955, "", 1, {u_44460, t_44459}, 2))}; invoke(t86998, NM(458), SITE(55338), t86999, uint32_t(3)); }); });
}
return undefined;
}
// function 168453
Value w6023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0];  Value p2_44696 = c[0]; 
return ({ const Value t87332[] = {p2_44696, made(SHAPE(957), {Value(1.0), t_44690, Value(1.0)})}; call(G.hung_1840, undefined, t87332, uint32_t(2)); });
}
// function 169095
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45261 = c[0]; 
return ({ const Value t88384[] = {p2_45261}; call(G.silencer_1788, undefined, t88384, uint32_t(1)); });
}
// at 169185
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_45317 = c.fn->held_()[0]; const Value c2_45315 = c.fn->held_()[1]; const double mx_45319 = num(c.fn->held_()[2]); const Value wy_45318 = c.fn->held_()[3];  Value t_45320 = c[0]; 
Value arc2_45321 = ({ const Value t88477 = ({ const Value t88475[] = {t_45320, Value(0.5), Value(1.5)}; call(G.on8_5602, undefined, t88475, uint32_t(3)); }); truthy(t88477) ? t88477 : ({ const Value t88476[] = {t_45320, Value(1.8), Value(3.0)}; call(G.on8_5602, undefined, t88476, uint32_t(3)); }); }); double f3_45322 = (truthy(arc2_45321) ? (0.55 + (0.45 * std::fabs(({ double t88478 = std::sin((num(t_45320) * 91.0)); (t88478 * std::sin(((num(t_45320) * 57.0) + 1.0))); })))) : 0.0); Value wux_45323 = add(wx_45317, Value((0.2 * num(({ const Value t88479[] = {Value(((num(t_45320) - 0.5) / 2.5))}; call(G.clamp42_5598, undefined, t88479, uint32_t(1)); }))))); Value m3_45324 = ({ Value t88480 = get(c2_45315, NM(696), SITE(56319)); Value t88481 = listed({listed({Value(0.0), Value(mx_45319), TX(2214), made(SHAPE(1025), {TX(4586), Value(1.0)})}), listed({Value(3.15), Value(mx_45319), TX(2214), made(SHAPE(1025), {TX(4592), Value(1.0)})})}); f5679(t_45320, t88480, t88481, made(SHAPE(231), {Value(1.0)})); }); Value gr_45325 = ({ const Value t88482[] = {t_45320, Value(3.4), Value(4.3)}; call(G.on8_5602, undefined, t88482, uint32_t(3)); }); Value gx_45326 = ({ Value t88484 = add(wx_45317, Value(0.02)); add(t88484, Value((0.17 * num(({ const Value t88483[] = {t_45320, Value(3.4), Value(4.3)}; call(G.S21_5601, undefined, t88483, uint32_t(3)); }))))); }); double lift6_45327 = ({ double t88487 = (0.1 * (1.0 - num(({ const Value t88485[] = {t_45320, Value(3.15), Value(3.4)}; call(G.S21_5601, undefined, t88485, uint32_t(3)); })))); (t88487 + (0.12 * num(({ const Value t88486[] = {t_45320, Value(4.3), Value(4.5)}; call(G.S21_5601, undefined, t88486, uint32_t(3)); })))); });
if (less(t_45320, Value(3.15), 0)) {
(void)({ double t88489 = (num(wux_45323) - 0.16); f5680(m3_45324, Value(t88489), ({ Value t88488 = add(wy_45318, Value(0.05)); add(t88488, Value((0.008 * std::sin((num(t_45320) * 21.0))))); }), undefined); });
} else {
(void)({ double t88490 = (num(gx_45326) - 0.19); Value t88491 = add(add(wy_45318, Value(0.1)), Value(lift6_45327)); f5680(m3_45324, Value(t88490), t88491, made(SHAPE(987), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1029), {Value(object()), listed({m3_45324}), listed({Value(function(w6195, "", 1, {wx_45317, wy_45318, t_45320, wux_45323, arc2_45321, gx_45326}, 2))}), made(SHAPE(1028), {wux_45323, wy_45318, Value(f3_45322)}), gr_45325, Value(function(w6196, "fx", 3, {arc2_45321, wux_45323, wy_45318, t_45320, gr_45325, gx_45326}, 2))});
}
// function 169189
Value w6195(const Call& c) { (void)c;   const Value wx_45317 = c.fn->held_()[0]; const Value wy_45318 = c.fn->held_()[1]; const Value t_45320 = c.fn->held_()[2]; const Value wux_45323 = c.fn->held_()[3]; const Value arc2_45321 = c.fn->held_()[4]; const Value gx_45326 = c.fn->held_()[5];  Value p_45328 = c[0]; 
(void)({ const Value t88492 = p_45328; ({ const Value t88493[] = {Value((num(wx_45317) - 0.03)), Value((num(wy_45318) - 0.055)), Value(0.27), Value(0.1), (less(t_45320, Value(3.0), 0) ? TX(4593) : TX(4594)), Value(0.6), Value(0.01)}; invoke(t88492, NM(158), SITE(56320), t88493, uint32_t(7)); }); });
if (less(t_45320, Value(0.5), 1)) {
(void)({ const Value t88494 = p_45328; ({ const Value t88495[] = {listed({listed({Value((num(wx_45317) - 0.03)), add(wy_45318, Value(0.045))}), listed({wux_45323, add(wy_45318, Value(0.045))})}), (truthy(arc2_45321) ? TX(4595) : TX(4596)), Value(0.012)}; invoke(t88494, NM(204), SITE(56321), t88495, uint32_t(3)); }); });
}
if (less(t_45320, Value(3.4), 1)) {
(void)({ const Value t88496 = p_45328; ({ const Value t88497[] = {listed({listed({Value((num(wx_45317) - 0.03)), add(wy_45318, Value(0.045))}), listed({gx_45326, add(wy_45318, Value(0.045))})}), TX(1747), Value(0.014)}; invoke(t88496, NM(204), SITE(56322), t88497, uint32_t(3)); }); });
}
return undefined;
}
// function 170024
Value w6230(const Call& c) { (void)c;   const Value R5_45461 = c.fn->held_()[0];  Value v_45486 = c[0]; Value i_45487 = c[1]; 
return Value((num(v_45486) - num(element(get(R5_45461, NM(948), SITE(56485)), i_45487))));
}
// at 171698
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_45600 = c.fn->held_()[0]; const Value y_45593 = c.fn->held_()[1]; const Value back5_45596 = c.fn->held_()[2]; const Value a2_45590 = c.fn->held_()[3]; const Value q2_45589 = c.fn->held_()[4]; const Value kick_45595 = c.fn->held_()[5]; const Value c2_45585 = c.fn->held_()[6]; const Value G17_45588 = c.fn->held_()[7]; const Value d_45586 = c.fn->held_()[8]; const Value A3_45597 = c.fn->held_()[9]; const Value B13_45598 = c.fn->held_()[10]; const Value f3_45591 = c.fn->held_()[11];  Value t_45604 = c[0]; 
Value m3_45605 = (less(t_45604, D10_45600, 0) ? ({ const Value t88989 = y_45593; ({ const Value t88990[] = {Value(Jmin(num(t_45604), num(back5_45596)))}; invoke(t88989, NM(54), SITE(56668), t88990, uint32_t(1)); }); }) : made(SHAPE(965), {TX(2952), a2_45590, Value(1.0), (less(t_45604, add(D10_45600, Value(1.7)), 0) ? TX(1273) : TX(1320)), Value((num(t_45604) - num(D10_45600)))})); Value s2_45606 = ({ Obj* t88991 = object(7); t88991->put(NM(696), get(q2_45589, NM(696), SITE(56669))); t88991->put(NM(7), add(a2_45590, Value(1.0))); t88991->put(NM(145), Value((-1.0))); t88991->put(NM(144), (truthy(({ const Value t88992[] = {t_45604, add(kick_45595, Value(0.2)), add(kick_45595, Value(2.6))}; call(G.on10_5688, undefined, t88992, uint32_t(3)); })) ? get(q2_45589, NM(2344), SITE(56670)) : get(q2_45589, NM(487), SITE(56671)))); t88991->put(NM(153), t_45604); copyInto(t88991, (truthy(get(q2_45589, NM(530), SITE(56674))) ? made(SHAPE(143), {get(q2_45589, NM(530), SITE(56672)), get(q2_45589, NM(171), SITE(56673))}) : Value(0.0))); copyInto(t88991, (truthy(get(q2_45589, NM(823), SITE(56675))) ? made(SHAPE(306), {Value(1.0)}) : Value(0.0))); Value{t88991}; }); Value o_45607 = ({ const Value t88993[] = {q2_45589, c2_45585, t_45604, kick_45595}; call(G.props_5696, undefined, t88993, uint32_t(4)); }); Value z_45608 = ({ const Value t88994[] = {G17_45588, get(d_45586, NM(265), SITE(56676)), t_45604}; call(G.see2_5701, undefined, t88994, uint32_t(3)); });
if (truthy(({ const Value t88996 = ({ const Value t88995[] = {t_45604, A3_45597, D10_45600}; call(G.on10_5688, undefined, t88995, uint32_t(3)); }); !truthy(t88996) ? t88996 : m3_45605; }))) {
(void)({ const double t88997 = 1.0; set(m3_45605, NM(1070), Value(t88997), SITE(56677)); t88997; });
}
return made(SHAPE(1047), {made(SHAPE(1048), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_45604) - num(kick_45595))) * 0.06))))}), ({ Arr* t88998 = array(3); spread(t88998, get(o_45607, NM(2265), SITE(56678))); t88998->push(s2_45606); spread(t88998, (truthy(({ const Value t88999 = m3_45605; !truthy(t88999) ? t88999 : Value(!truthy(get(m3_45605, NM(1070), SITE(56679)))); })) ? listed({m3_45605}) : Value(array()))); Value{t88998}; }), get(o_45607, NM(653), SITE(56680)), get(z_45608, NM(479), SITE(56681)), ({ Arr* t89000 = array(3); spread(t89000, get(z_45608, NM(511), SITE(56682))); spread(t89000, (truthy(({ const Value t89001[] = {t_45604, A3_45597, B13_45598}; call(G.on10_5688, undefined, t89001, uint32_t(3)); })) ? listed({Value(function(w6252, "", 1, {f3_45591, d_45586}, 2))}) : Value(array()))); spread(t89000, get(o_45607, NM(387), SITE(56683))); Value{t89000}; })});
}
// street8 171854
Value f6287(Value c2_45729, Value d_45730) { Globals& G = *now_; 
const Value t89252 = c2_45729; needObject(t89252); Value P15_45731 = get(t89252, NM(794), SITE(56892)); Value G17_45732 = get(t89252, NM(452), SITE(56893)); Value e_45733 = ({ const Value t89257 = ({ Value t89254; t89254 = ({ const Value t89256 = get(({ Value t89255 = G.ART_971; element(t89255, get(G17_45732, NM(141), SITE(56894))); }), NM(603), SITE(56895)); if (t89256.none()) goto L89253; element(t89256, 0.0); }); L89253: t89254; }); truthy(t89257) ? t89257 : made(SHAPE(93), {get(G17_45732, NM(665), SITE(56896)), Value(0.3)}); }); Value a2_45734 = ({ const Value t89258[] = {P15_45731, Value(1.9)}; call(G.spot5_5719, undefined, t89258, uint32_t(2)); }); Value b_45735 = ({ const Value t89260 = get(d_45730, NM(681), SITE(56897)); truthy(t89260) ? t89260 : ({ const Value t89259[] = {get(d_45730, NM(446), SITE(56898))}; call(G.HOST_5674, undefined, t89259, uint32_t(1)); }); }); double cut3_45736 = 1.9; double len2_45737 = 6.4;
return made(SHAPE(938), {Value(len2_45737), listed({Value(cut3_45736)}), listed({Value(0.62)}), Value((len2_45737 - 0.1)), Value(function(w6288, "view", 1, {Value(cut3_45736), e_45733, G17_45732, a2_45734}, 2)), listed({listed({Value((cut3_45736 + 0.9)), TX(4406), TX(4478)})}), listed({listed({Value((cut3_45736 + 0.3)), TX(4446), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1297), Value(0.0), Value(0.1)})}), Value(function(w6289, "at", 1, {a2_45734, b_45735, Value(cut3_45736), e_45733}, 0))});
}
// function 171969
Value w6320(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45844 = c.fn->held_()[0]; const double B13_45840 = num(c.fn->held_()[1]); const Value d_45833 = c.fn->held_()[2];  Value p3_45865 = c[0]; 
return ({ const Value t89402[] = {p3_45865, Value(0.46), made(SHAPE(1067), {Value(less(t_45844, Value(B13_45840), 1)), Value(toStr(get(d_45833, NM(146), SITE(56983))))})}; call(G.trophy_5717, undefined, t89402, uint32_t(3)); });
}
// few 957
Value w6615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46841 = c[0]; 
const Value t92996 = get(self, NM(78), SITE(60629)); needObject(t92996); Value w_46842 = get(t92996, NM(4), SITE(60630)); Value h4_46843 = get(t92996, NM(203), SITE(60631)); Value car3_46844 = get(self, NM(1072), SITE(60632)); Value G17_46845 = ({ const Value t92997[] = {w_46842, h4_46843, get(G.HUD_66, NM(631), SITE(60633))}; call(G.group_88, undefined, t92997, uint32_t(3)); }); Value race_46846 = get(G.EYE_105, NM(1847), SITE(60634)); Value S37_46847 = get(G.HUD_66, NM(1108), SITE(60635)); bool less2_46848 = equal(get(G.HUD_66, NM(249), SITE(60636)), Value(1.0)); Value grey2_46849 = (!truthy(get(G17_46845, NM(664), SITE(60638))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_66, NM(216), SITE(60637))) ? G.NAME_90 : TX(5182))); double v_46850 = std::fabs(Jround(num(({ const Value t92998 = get(self, NM(915), SITE(60639)); ({ const Value t92999[] = {TX(1692), Value(({ Value t93001 = ({ const Value t93000 = get(t_46841, NM(1907), SITE(60640)); truthy(t93000) ? t93000 : Value(0.0); }); (num(t93001) * num(get(G.U_21, NM(164), SITE(60641)))); })), Value(300.0), Value(0.0)}; invoke(t92998, NM(54), SITE(60642), t92999, uint32_t(4)); }); })))); Value low__46851 = (truthy(get(S37_46847, NM(479), SITE(60645))) ? get(G.C_30, NM(32), SITE(60643)) : get(G.C_30, NM(39), SITE(60644))); Value dry6_46852 = ({ const Value t93003 = race_46846; !truthy(t93003) ? t93003 : ({ const Value t93002[] = {t_46841, car3_46844}; call(G.thirsty_84, undefined, t93002, uint32_t(2)); }); });
Value run9_46853 = (truthy(race_46846) ? ({ const Value t93004[] = {car3_46844, t_46841, get(self, NM(915), SITE(60646))}; call(G.raced_86, undefined, t93004, uint32_t(3)); }) : Value(array())); Value first3_46854 = (truthy(race_46846) ? run9_46853 : listed({listed({TX(4959), ({ const Value t93005[] = {({ const Value t93006 = get(self, NM(915), SITE(60647)); ({ const Value t93007[] = {TX(41), ({ const Value t93008 = get(t_46841, NM(2447), SITE(60648)); truthy(t93008) ? t93008 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t93006, NM(54), SITE(60649), t93007, uint32_t(4)); }); })}; call(G.litres_82, undefined, t93005, uint32_t(1)); }), ({ const Value t93009 = G.U_21; ({ const Value t93010[] = {TX(5062)}; invoke(t93009, NM(65), SITE(60650), t93010, uint32_t(1)); }); }), (truthy(get(S37_46847, NM(1206), SITE(60651))) ? TX(12) : low__46851), TX(5174)}), listed({TX(5184), ({ const Value t93011 = get(S37_46847, NM(2457), SITE(60652)); !t93011.none() ? t93011 : TX(3491); }), get(S37_46847, NM(59), SITE(60653)), low__46851, (truthy(get(S37_46847, NM(96), SITE(60654))) ? TX(5185) : TX(5186))})})); Value own9_46855 = (truthy(({ const bool t93016 = !truthy(get(G17_46845, NM(664), SITE(60661))); t93016 ? Value(t93016) : race_46846; })) ? Value(array()) : (less2_46848 ? ({ const Value t93012[] = {car3_46844, t_46841, get(self, NM(915), SITE(60655))}; call(G.ownOf_89, undefined, t93012, uint32_t(3)); }) : ({ const Value t93014 = listed({get(S37_46847, NM(526), SITE(60656)), listed({TX(5187), ({ const Value t93013 = get(S37_46847, NM(154), SITE(60657)); truthy(t93013) ? t93013 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(60658)), TX(5188)})}); ({ const Value t93015[] = {global(NM(531), SITE(60659))}; invoke(t93014, NM(53), SITE(60660), t93015, uint32_t(1)); }); }))); Value R5_46856 = get(G.HUD_66, NM(362), SITE(60662)); Value gear_46857 = (equal(get(t_46841, NM(38), SITE(60666)), Value((-1.0))) ? (truthy(get(car3_46844, NM(684), SITE(60663))) ? TX(379) : TX(17)) : (!truthy(get(t_46841, NM(38), SITE(60665))) ? TX(18) : Value(toStr(get(t_46841, NM(38), SITE(60664))))));
Value worn__46858 = ({ const Value t93017 = listed({listed({TX(5189), get(t_46841, NM(1917), SITE(60667))}), listed({TX(5190), get(t_46841, NM(1924), SITE(60668))})}); ({ const Value t93018[] = {Value(function(w6616, "", 1, {}, 2))}; invoke(t93017, NM(53), SITE(60669), t93018, uint32_t(1)); }); }); double full_46859 = Jround((num(({ const Value t93019[] = {({ const Value t93020 = get(S37_46847, NM(554), SITE(60670)); truthy(t93020) ? t93020 : Value(0.0); })}; call(G.clamp_34, undefined, t93019, uint32_t(1)); })) * 60.0)); double pile_46860 = ({ Value t93023 = G.HUD_66; ({ const double t93022 = (truthy(({ const bool t93021 = (!truthy(get(G17_46845, NM(664), SITE(60671))) && less(lengthOf(first3_46854, SITE(60672)), Value(2.0), 1)); !t93021 ? Value(t93021) : lengthOf(worn__46858, SITE(60673)); })) ? 15.0 : 0.0); set(t93023, NM(1778), Value(t93022), SITE(60674)); t93022; }); }); Value sig_46861 = ({ const Value t93030 = listed({first3_46854, own9_46855, (truthy(({ const Value t93024 = get(G17_46845, NM(664), SITE(60679)); !truthy(t93024) ? t93024 : Value(!truthy(race_46846)); })) ? listed({get(S37_46847, NM(13), SITE(60675)), get(S37_46847, NM(2509), SITE(60676)), get(S37_46847, NM(445), SITE(60677)), get(S37_46847, NM(577), SITE(60678))}) : TX(2)), (truthy(({ const Value t93026 = get(G17_46845, NM(664), SITE(60686)); !truthy(t93026) ? t93026 : race_46846; })) ? listed({get(R5_46856, NM(154), SITE(60680)), get(R5_46856, NM(330), SITE(60681)), get(R5_46856, NM(1422), SITE(60682)), get(R5_46856, NM(2386), SITE(60683)), (truthy(get(R5_46856, NM(330), SITE(60685))) ? TX(2) : Value(Jround(num(({ const Value t93025 = get(t_46841, NM(2465), SITE(60684)); truthy(t93025) ? t93025 : Value(0.0); })))))}) : TX(2)), (truthy(get(G17_46845, NM(664), SITE(60688))) ? add(gear_46857, (truthy(get(t_46841, NM(2456), SITE(60687))) ? TX(5191) : TX(2))) : TX(2)), ({ const Value t93027 = worn__46858; ({ const Value t93028[] = {Value(function(w6617, "", 1, {}, 2))}; invoke(t93027, NM(16), SITE(60689), t93028, uint32_t(1)); }); }), Value(v_46850), grey2_46849, Value(Jround((num(({ const Value t93029[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60690))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t93029, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(146), SITE(60691)), get(S37_46847, NM(511), SITE(60692)), (truthy(get(S37_46847, NM(1206), SITE(60693))) ? Value(full_46859) : TX(2)), get(G17_46845, NM(664), SITE(60694)), get(G17_46845, NM(7), SITE(60695)), get(G17_46845, NM(248), SITE(60696)), get(G17_46845, NM(76), SITE(60697)), get(G17_46845, NM(2543), SITE(60698)), get(G.HUD_66, NM(249), SITE(60699)), get(get(get(self, NM(78), SITE(60700)), NM(350), SITE(60701)), NM(29), SITE(60702)), get(get(get(self, NM(78), SITE(60703)), NM(350), SITE(60704)), NM(42), SITE(60705)), w_46842, h4_46843}); ({ const Value t93031[] = {TX(333)}; invoke(t93030, NM(17), SITE(60706), t93031, uint32_t(1)); }); });
if ((equal(get(self, NM(2547), SITE(60707)), sig_46861) && !truthy(get(get(self, NM(78), SITE(60708)), NM(2430), SITE(60709))))) {
return undefined;
}
Value x_46862 = ({ const Value t93032 = get(self, NM(78), SITE(60710)); invoke(t93032, NM(1224), SITE(60711), nullptr, uint32_t(0)); });
if (!truthy(x_46862)) {
return undefined;
}
(void)({ const Value t93033 = sig_46861; set(self, NM(2547), t93033, SITE(60712)); t93033; });
(void)({ const bool t93034 = false; set(get(self, NM(78), SITE(60713)), NM(2430), Value(t93034), SITE(60714)); t93034; });
if (truthy(({ const bool t93035 = !truthy(get(G17_46845, NM(664), SITE(60715))); t93035 ? Value(t93035) : get(G.HUD_66, NM(216), SITE(60716)); }))) {
{
(void)({ const Value t93036 = (truthy(get(G17_46845, NM(664), SITE(60717))) ? TX(15) : TX(1951)); set(x_46862, NM(37), t93036, SITE(60718)); t93036; });
(void)({ const double t93037 = (4.0 * num(get(get(self, NM(78), SITE(60719)), NM(248), SITE(60720)))); set(x_46862, NM(25), Value(t93037), SITE(60721)); t93037; });
}
}
Value worn4_46864 = Value(function(w6619, "worn4", 2, {worn__46858, x_46862, grey2_46849, G17_46845, self}, 2));
if (truthy(get(G17_46845, NM(664), SITE(60722)))) {
{
Value f3_46880 = ({ const Value t93038[] = {Value(({ Value t93039 = get(G17_46845, NM(115), SITE(60723)); (num(t93039) * (truthy(race_46846) ? 0.4 : 0.335)); })), Value(36.0), Value((truthy(race_46846) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t93038, uint32_t(3)); }); double y12_46881 = (num(h4_46843) - (truthy(race_46846) ? 38.0 : 67.0)); double y2_46882 = (num(h4_46843) - 21.0); double cw_46883 = ((num(w_46842) - num(get(G17_46845, NM(7), SITE(60724)))) / 2.0); double fz_46884 = ((cw_46883 < 62.0) ? 17.0 : 20.0);
(void)({ Value t93041 = ({ const Value t93040[] = {Value((num(f3_46880) * (less(lengthOf(gear_46857, SITE(60725)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t93040, uint32_t(2)); }); f4(x_46862, gear_46857, Value(0.0), Value(y12_46881), t93041, (truthy(get(t_46841, NM(2456), SITE(60727))) ? get(G.C_30, NM(32), SITE(60726)) : grey2_46849), TX(13)); });
(void)f6618(Value((num(f3_46880) * 0.7)), y12_46881, f3_46880, x_46862, v_46850, S37_46847, race_46846, G17_46845, grey2_46849);
(void)({ const Value t93042[] = {get(G17_46845, NM(7), SITE(60728)), Value((num(h4_46843) - 3.0))}; call(worn4_46864, undefined, t93042, uint32_t(2)); });
if (truthy(race_46846)) {
{
Value dry__46885 = (truthy(({ const Value t93046 = lengthOf(run9_46853, SITE(60730)); !truthy(t93046) ? t93046 : Value(equal(element(({ const Value t93044 = run9_46853; ({ const Value t93045[] = {Value((-1.0))}; invoke(t93044, NM(54), SITE(60731), t93045, uint32_t(1)); }); }), 0.0), TX(4959))); })) ? ({ const Value t93043 = run9_46853; invoke(t93043, NM(223), SITE(60729), nullptr, uint32_t(0)); }) : null); double y02_46886 = (num(h4_46843) - 68.0); double wide4_46887 = (less2_46848 ? ((cw_46883 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_46888 = (truthy(({ const bool t93047 = less2_46848; !t93047 ? Value(t93047) : get(R5_46856, NM(330), SITE(60732)); })) ? run9_46853 : Value(array()));
if (truthy(dry__46885)) {
{
while (less(lengthOf(more8_46888, SITE(60733)), Value(1.0), 1)) {
(void)({ const Value t93048 = more8_46888; invoke(t93048, NM(223), SITE(60734), nullptr, uint32_t(0)); });
}
(void)({ const Value t93049 = more8_46888; ({ const Value t93050[] = {dry__46885}; invoke(t93049, NM(2), SITE(60735), t93050, uint32_t(1)); }); });
}
}
if (truthy(get(R5_46856, NM(330), SITE(60736)))) {
{
(void)({ const Value t93051[] = {x_46862, listed({TX(5192), ({ Value t93052 = (truthy(get(R5_46856, NM(1422), SITE(60737))) ? TX(4863) : TX(4862)); add(t93052, get(R5_46856, NM(330), SITE(60738))); }), TX(372), (truthy(get(R5_46856, NM(1422), SITE(60740))) ? get(G.C_30, NM(32), SITE(60739)) : TX(12)), add(TX(4862), (less(lengthOf(get(R5_46856, NM(330), SITE(60742)), SITE(60743)), Value(4.0), 1) ? get(R5_46856, NM(330), SITE(60741)) : TX(5193)))}), get(G17_46845, NM(7), SITE(60744)), Value(y02_46886), Value(wide4_46887), grey2_46849}; call(G.figure_97, undefined, t93051, uint32_t(6)); });
(void)({ const Value t93053[] = {x_46862, listed({TX(5187), get(R5_46856, NM(154), SITE(60745)), TX(2), get(G.C_30, NM(39), SITE(60746)), get(R5_46856, NM(154), SITE(60747))}), get(G17_46845, NM(7), SITE(60748)), Value(y2_46882), Value((less2_46848 ? fz_46884 : 23.0)), grey2_46849}; call(G.figure_97, undefined, t93053, uint32_t(6)); });
}
} else {
{
Value T_2_46889 = element(({ const Value t93054[] = {car3_46844, t_46841, get(self, NM(915), SITE(60749)), Value(1.0)}; call(G.raced_86, undefined, t93054, uint32_t(4)); }), 0.0);
(void)({ const Value t93055 = TX(2765); put(T_2_46889, Value(0.0), t93055); t93055; });
(void)({ const Value t93056[] = {x_46862, T_2_46889, get(G17_46845, NM(7), SITE(60750)), Value(y02_46886), Value(30.0), grey2_46849}; call(G.figure_97, undefined, t93056, uint32_t(6)); });
if (truthy(get(R5_46856, NM(2386), SITE(60751)))) {
{
(void)({ const Value t93057[] = {x_46862, TX(5194), get(G17_46845, NM(7), SITE(60752)), Value((y2_46882 - 19.5)), Value(12.0), grey2_46849}; call(G.label_55, undefined, t93057, uint32_t(6)); });
double z_46890 = 19.0;
(void)({ const Value t93059 = ({ const Value t93058[] = {Value(z_46890), Value(600.0)}; call(G.F_31, undefined, t93058, uint32_t(2)); }); set(x_46862, NM(26), t93059, SITE(60753)); t93059; });
while (((z_46890 > 12.0) && ({ Value t93062 = get(({ const Value t93060 = x_46862; ({ const Value t93061[] = {get(R5_46856, NM(2386), SITE(60754))}; invoke(t93060, NM(28), SITE(60755), t93061, uint32_t(1)); }); }), NM(29), SITE(60756)); less(t93062, Value(((truthy(dry__46885) ? cw_46883 : (cw_46883 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t93064 = ({ const Value t93063[] = {Value((z_46890 = (z_46890 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t93063, uint32_t(2)); }); set(x_46862, NM(26), t93064, SITE(60757)); t93064; });
}
(void)({ const Value t93065 = get(G.C_30, NM(39), SITE(60758)); set(x_46862, NM(27), t93065, SITE(60759)); t93065; });
(void)({ const Value t93066 = TX(13); set(x_46862, NM(31), t93066, SITE(60760)); t93066; });
(void)({ const Value t93067[] = {x_46862, get(R5_46856, NM(2386), SITE(60761)), get(G17_46845, NM(7), SITE(60762)), Value(y2_46882)}; call(G.ink_50, undefined, t93067, uint32_t(4)); });
}
}
}
}
(void)({ const Value t93068 = more8_46888; ({ const Value t93069[] = {Value(function(w6621, "", 2, {x_46862, G17_46845, Value(cw_46883), more8_46888, Value(y2_46882), h4_46843, Value(fz_46884), grey2_46849}, 2))}; invoke(t93068, NM(21), SITE(60763), t93069, uint32_t(1)); }); });
}
} else {
{
double X_46893 = (truthy(get(S37_46847, NM(13), SITE(60764))) ? 40.0 : 0.0); const Value t93071 = listOf(({ const Value t93070 = get(S37_46847, NM(577), SITE(60765)); truthy(t93070) ? t93070 : listed({TX(3491), TX(2)}); })); Value n__46894 = element(t93071, 0.0); Value u__46895 = element(t93071, 1.0); Value unit3_46896 = ((less2_46848 || less(get(G17_46845, NM(115), SITE(60767)), Value(130.0), 0)) ? ({ const Value t93072 = u__46895; ({ const Value t93073[] = {TX(1916), TX(2)}; invoke(t93072, NM(1573), SITE(60766), t93073, uint32_t(2)); }); }) : u__46895); Value now4_46897 = listed({TX(5195), n__46894, unit3_46896, get(G.C_30, NM(39), SITE(60768)), TX(5174)}); bool tilt2_46898 = (less2_46848 && ((num(get(G17_46845, NM(115), SITE(60769))) - X_46893) > 112.0));
if (truthy(get(S37_46847, NM(13), SITE(60770)))) {
(void)({ const Value t93074[] = {x_46862, Value(16.0), Value((num(h4_46843) - 37.0)), Value(16.0), get(S37_46847, NM(13), SITE(60771)), get(S37_46847, NM(2509), SITE(60772)), get(S37_46847, NM(511), SITE(60773))}; call(G.roundel_95, undefined, t93074, uint32_t(7)); });
}
if (tilt2_46898) {
(void)({ const Value t93075[] = {x_46862, listed({TX(5196), ({ const Value t93076 = get(S37_46847, NM(445), SITE(60774)); truthy(t93076) ? t93076 : TX(10); }), TX(4881), get(G.C_30, NM(39), SITE(60775)), TX(5197)}), Value(X_46893), Value(y2_46882), Value(18.0), grey2_46849}; call(G.figure_97, undefined, t93075, uint32_t(6)); });
}
(void)({ const Value t93077[] = {x_46862, now4_46897, Value((X_46893 + (tilt2_46898 ? 46.0 : 0.0))), Value(y2_46882), Value(18.0), grey2_46849}; call(G.figure_97, undefined, t93077, uint32_t(6)); });
(void)({ const Value t93079 = ({ Arr* t93078 = array(2); spread(t93078, first3_46854); spread(t93078, own9_46855); Value{t93078}; }); ({ const Value t93080[] = {Value(function(w6622, "", 2, {x_46862, G17_46845, Value(cw_46883), Value(y2_46882), h4_46843, Value(fz_46884), grey2_46849}, 2))}; invoke(t93079, NM(21), SITE(60776), t93080, uint32_t(1)); }); });
(void)({ Value t93081 = get(G17_46845, NM(7), SITE(60777)); f6620(t93081, (num(h4_46843) - 66.0), (cw_46883 - 10.0), S37_46847, x_46862, full_46859); });
}
}
}
} else {
{
double e_46901 = ({ Value t93082 = get(G17_46845, NM(76), SITE(60778)); (num(t93082) - num(get(G17_46845, NM(7), SITE(60779)))); }); double cw_46902 = (truthy(get(G17_46845, NM(2543), SITE(60780))) ? 0.0 : Jmin(62.0, (e_46901 / 2.0))); Value top3_46903 = (less(lengthOf(first3_46854, SITE(60782)), Value(2.0), 1) ? ({ const Value t93083 = first3_46854; invoke(t93083, NM(223), SITE(60781), nullptr, uint32_t(0)); }) : null); double y_46904 = (num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60783))) ? 106.0 : 94.0)); double fz_46905 = (truthy(get(G17_46845, NM(2543), SITE(60785))) ? 15.0 : (truthy(({ const Value t93085 = ({ const Value t93084 = get(S37_46847, NM(96), SITE(60784)); !truthy(t93084) ? t93084 : Value(!truthy(race_46846)); }); !truthy(t93085) ? t93085 : Value((e_46901 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t93086 = get(G17_46845, NM(7), SITE(60786)); double t93087 = (num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60787))) ? 78.0 : 57.0)); f6618(t93086, t93087, Value((truthy(get(G17_46845, NM(2543), SITE(60788))) ? 32.0 : 42.0)), x_46862, v_46850, S37_46847, race_46846, G17_46845, grey2_46849); });
(void)({ const Value t93088[] = {get(G17_46845, NM(7), SITE(60789)), Value((y_46904 - (truthy(top3_46903) ? 15.0 : 0.0)))}; call(worn4_46864, undefined, t93088, uint32_t(2)); });
if (truthy(top3_46903)) {
{
(void)({ const Value t93089[] = {x_46862, element(top3_46903, 0.0), get(G17_46845, NM(7), SITE(60790)), Value(y_46904), Value(11.5), grey2_46849}; call(G.label_55, undefined, t93089, uint32_t(6)); });
(void)({ Value t93091 = element(top3_46903, 1.0); Value t93092 = add(get(G17_46845, NM(7), SITE(60791)), Value(25.0)); Value t93093 = ({ const Value t93090[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93090, uint32_t(2)); }); f4(x_46862, t93091, t93092, Value(y_46904), t93093, element(top3_46903, 3.0), TX(13)); });
(void)({ const Value t93095 = ({ const Value t93094[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93094, uint32_t(2)); }); set(x_46862, NM(26), t93095, SITE(60792)); t93095; });
Value W9_46906 = get(({ const Value t93096 = x_46862; ({ const Value t93097[] = {element(top3_46903, 1.0)}; invoke(t93096, NM(28), SITE(60793), t93097, uint32_t(1)); }); }), NM(29), SITE(60794));
(void)({ const Value t93098[] = {x_46862, element(top3_46903, 2.0), add(add(get(G17_46845, NM(7), SITE(60795)), Value(28.0)), W9_46906), Value(y_46904), Value(11.5), grey2_46849}; call(G.label_55, undefined, t93098, uint32_t(6)); });
}
}
(void)({ const Value t93099 = first3_46854; ({ const Value t93100[] = {Value(function(w6623, "", 2, {x_46862, G17_46845, Value(cw_46902), h4_46843, Value(fz_46905), grey2_46849}, 2))}; invoke(t93099, NM(21), SITE(60796), t93100, uint32_t(1)); }); });
(void)({ Value t93101 = get(G17_46845, NM(7), SITE(60797)); f6620(t93101, (num(h4_46843) - 15.0), (cw_46902 - 10.0), S37_46847, x_46862, full_46859); });
}
}
(void)({ const Value t93102 = TX(113); set(x_46862, NM(37), t93102, SITE(60798)); t93102; });
(void)({ const double t93103 = 0.0; set(x_46862, NM(25), Value(t93103), SITE(60799)); t93103; });
return undefined;
}
// function 960
Value w6617(const Call& c) { (void)c;     Value q2_46867 = c[0]; 
return ({ Value t93104 = element(q2_46867, 0.0); add(t93104, Value(std::ceil(num(element(q2_46867, 1.0))))); });
}
// function 3059
Value w6814(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48151 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48156 = c.fn->held_()[3]; const Value hub2_48157 = c.fn->held_()[4];  Value f3_48158 = c[0]; Value i_48159 = c[1]; 
const Value t96171 = listOf(element(get(self, NM(1191), SITE(62775)), i_48159)); Value X_48160 = element(t96171, 0.0); Value y_48161 = element(t96171, 1.0); Value r_48162 = element(t96171, 5.0); double q2_48163 = (num(r_48162) / 26.0);
(void)({ const Value t96172 = p_48151; ({ const Value t96173[] = {X_48160, y_48161, ({ const Value t96174[] = {Value(((-120.0) + (240.0 * num(({ const Value t96175[] = {f3_48158, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96175, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96174, uint32_t(1)); }), TX(5302), Value((21.0 * q2_48163)), Value(2.2), N8_48156, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96172, NM(681), SITE(62776), t96173, uint32_t(9)); }); });
(void)({ const Value t96176 = p_48151; ({ const Value t96177[] = {X_48160, y_48161, Value((5.0 * q2_48163)), hub2_48157}; invoke(t96176, NM(262), SITE(62777), t96177, uint32_t(4)); }); });
(void)({ const Value t96178 = p_48151; ({ const Value t96179[] = {X_48160, y_48161, Value((5.0 * q2_48163)), Value(0.7), TX(5755)}; invoke(t96178, NM(48), SITE(62778), t96179, uint32_t(5)); }); });
return undefined;
}
// X 4340
double f6889(double i_48643, double L3_48637, Value q2_48639, double cw_48636, Value jit_48622, Value px3_48608, Box* h4_48610) { 
return ({ double t97168 = (L3_48637 + (num(element(q2_48639, (i_48643 * 2.0))) * cw_48636)); (t97168 + (truthy(jit_48622) ? ({ double t97167 = (std::sin(num(add(Value(((i_48643 * 7.3) + (cw_48636 * 31.0))), px3_48608))) * num(jit_48622)); (t97167 * num(h4_48610->v)); }) : 0.0)); });
}
// rnd5 4579
double f6916(Box* s2_48818) { 
return (num((s2_48818->v = Value(Jmod((num(s2_48818->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5061
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value p_49126 = c[0]; Value S37_49127 = c[1]; 
for (Walk t98140(listed({Value((-1.0)), Value(1.0)})); t98140.next();) { Value m3_49128 = t98140.now();
{
(void)({ const Value t98141 = p_49126; ({ const Value t98142[] = {listed({Value((num(m3_49128) * 40.0)), Value((-52.0)), Value((num(m3_49128) * 134.0)), Value((-58.0)), Value((num(m3_49128) * 144.0)), Value((-46.0)), Value((num(m3_49128) * 138.0)), Value(64.0), Value((num(m3_49128) * 126.0)), Value(74.0), Value((num(m3_49128) * 40.0)), Value(80.0)}), Value(7.0), TX(5824), TX(5947), Value(1.2)}; invoke(t98141, NM(307), SITE(64009), t98142, uint32_t(5)); }); });
(void)({ const Value t98143 = p_49126; ({ const Value t98144[] = {listed({Value((num(m3_49128) * 48.0)), Value((-45.0)), Value((num(m3_49128) * 130.0)), Value((-51.0)), Value((num(m3_49128) * 137.0)), Value((-42.0)), Value((num(m3_49128) * 131.0)), Value(60.0), Value((num(m3_49128) * 121.0)), Value(67.0), Value((num(m3_49128) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t98145 = p_49126; ({ const Value t98146[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5948), TX(5949)}; invoke(t98145, NM(618), SITE(64010), t98146, uint32_t(6)); }); })}; invoke(t98143, NM(307), SITE(64011), t98144, uint32_t(3)); }); });
}
}
(void)({ const Value t98147 = p_49126; ({ const Value t98148[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t98149 = p_49126; ({ const Value t98150[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5392), TX(5275), TX(5389)}; invoke(t98149, NM(618), SITE(64012), t98150, uint32_t(7)); }); })}; invoke(t98147, NM(262), SITE(64013), t98148, uint32_t(4)); }); });
(void)({ const Value t98151 = p_49126; ({ const Value t98152[] = {Value(0.0), Value(0.0), Value(96.5), TX(4615)}; invoke(t98151, NM(262), SITE(64014), t98152, uint32_t(4)); }); });
(void)({ const Value t98153 = p_49126; ({ const Value t98154[] = {Value(0.0), Value(0.0), Value(87.0), TX(5950), TX(5951)}; invoke(t98153, NM(838), SITE(64015), t98154, uint32_t(5)); }); });
(void)({ const Value t98155 = p_49126; ({ const Value t98156[] = {S37_49127, get(S37_49127, NM(24), SITE(64016)), get(S37_49127, NM(251), SITE(64017)), Value(83.0), Value(8.0), TX(5952)}; invoke(t98155, NM(1047), SITE(64018), t98156, uint32_t(6)); }); });
(void)({ const Value t98157 = p_49126; ({ const Value t98158[] = {S37_49127, Value(86.0), made(SHAPE(1162), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(291), TX(291), TX(5953)}), TX(5954)})}; invoke(t98157, NM(2583), SITE(64019), t98158, uint32_t(3)); }); });
(void)({ const Value t98159 = p_49126; ({ const Value t98160[] = {S37_49127, Value(64.0), Value(12.0), TX(383), made(SHAPE(1163), {G.WIDE_160, TX(5954)})}; invoke(t98159, NM(2584), SITE(64020), t98160, uint32_t(5)); }); });
(void)({ const Value t98161 = p_49126; ({ const Value t98162[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(383), ({ const Value t98163[] = {Value(190.0)}; call(G.clk_129, undefined, t98163, uint32_t(1)); }), ({ const Value t98164[] = {Value(440.0)}; call(G.clk_129, undefined, t98164, uint32_t(1)); })}; invoke(t98161, NM(48), SITE(64021), t98162, uint32_t(7)); }); });
(void)({ const Value t98165 = p_49126; ({ const Value t98166[] = {TX(5268), Value(28.0), Value((-14.0)), Value(8.0), TX(383), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98165, NM(109), SITE(64022), t98166, uint32_t(6)); }); });
(void)({ const Value t98167 = p_49126; ({ const Value t98168[] = {add(TX(5270), get(S37_49127, NM(2585), SITE(64023))), Value(29.0), Value((-4.5)), Value(7.0), TX(383), made(SHAPE(1208), {TX(5716), Value(700.0), Value(27.0)})}; invoke(t98167, NM(109), SITE(64024), t98168, uint32_t(6)); }); });
if (!truthy(get(p_49126, NM(2181), SITE(64025)))) {
(void)({ const Value t98169 = p_49126; ({ const Value t98170[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5955), TX(383), Value(1.2)}; invoke(t98169, NM(307), SITE(64026), t98170, uint32_t(5)); }); });
}
(void)({ const Value t98171 = p_49126; ({ const Value t98172[] = {TX(3907), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5956)}; invoke(t98171, NM(109), SITE(64027), t98172, uint32_t(5)); }); });
(void)({ const Value t98173 = p_49126; ({ const Value t98174[] = {TX(5230), Value((-118.0)), Value(14.0), Value(7.6), TX(5956)}; invoke(t98173, NM(109), SITE(64028), t98174, uint32_t(5)); }); });
return undefined;
}
// function 6109
Value w7062(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_49579 = num(c.fn->held_()[0]); const Value p_49575 = c.fn->held_()[1];  Value i_49582 = c[0]; Value f3_49583 = c[1]; 
if (less(f3_49583, Value(k_49579), 2)) {
(void)({ const Value t99738 = self; ({ const Value t99739[] = {p_49575, f3_49583, TX(6250)}; invoke(t99738, NM(479), SITE(65023), t99739, uint32_t(3)); }); });
}
return undefined;
}
// hole5 6129
Value f7064(Value x_49588, Value y_49589, Value r_49590, Value p_49584) { 
(void)({ const Value t99760 = p_49584; ({ const Value t99761[] = {x_49588, y_49589, add(r_49590, Value(6.0)), ({ const Value t99762 = p_49584; ({ const Value t99763[] = {Value(0.0), Value(((num(y_49589) - num(r_49590)) - 6.0)), Value(0.0), add(add(y_49589, r_49590), Value(6.0)), TX(6261), TX(6260)}; invoke(t99762, NM(618), SITE(65037), t99763, uint32_t(6)); }); })}; invoke(t99760, NM(262), SITE(65038), t99761, uint32_t(4)); }); });
(void)({ const Value t99764 = p_49584; ({ const Value t99765[] = {x_49588, y_49589, add(r_49590, Value(1.5)), TX(6259)}; invoke(t99764, NM(262), SITE(65039), t99765, uint32_t(4)); }); });
(void)({ const Value t99766 = p_49584; ({ const Value t99767[] = {x_49588, y_49589, r_49590, TX(6262), TX(6263)}; invoke(t99766, NM(838), SITE(65040), t99767, uint32_t(5)); }); });
return undefined;
}
// function 6931
Value w7153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_50016 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4];  Value k_50017 = c[0]; 
Value p_50018 = ({ const Value t101068[] = {b_50016, k_50017}; construct(G.Pen_139, t101068, uint32_t(2)); });
(void)({ const Value t101069 = get(self, NM(577), SITE(66101)); set(p_50018, NM(322), t101069, SITE(66102)); t101069; });
(void)({ const Value t101070 = quiet4_49986; set(p_50018, NM(2181), t101070, SITE(66103)); t101070; });
(void)({ const Value t101071 = none2_49988; set(p_50018, NM(1798), t101071, SITE(66104)); t101071; });
(void)({ const Value t101072 = get(D10_49978, NM(653), SITE(66105)); ({ const Value t101073[] = {D10_49978, p_50018, S37_49979, self}; invoke(t101072, NM(237), SITE(66106), t101073, uint32_t(4)); }); });
return undefined;
}
// function 7873
Value w7259(const Call& c) { (void)c;     Value c3_50460 = c[0]; 
return Value(equal(get(c3_50460, NM(164), SITE(66889)), TX(41)));
}
// step 8261
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50754 = c[0]; Value dt_50755 = c[1]; 
Value on13_50756 = ({ const Value t102511[] = {t_50754}; call(G.lit_230, undefined, t102511, uint32_t(1)); });
if (truthy(get(self, NM(1313), SITE(67473)))) {
{
(void)({ const Value t102512 = on13_50756; set(self, NM(132), t102512, SITE(67474)); t102512; });
}
} else {
if (truthy(({ const Value t102513 = on13_50756; !truthy(t102513) ? t102513 : Value(!truthy(get(self, NM(132), SITE(67475)))); }))) {
(void)({ const double t102514 = 1.5; set(self, NM(773), Value(t102514), SITE(67476)); t102514; });
}
}
(void)({ const Value t102515 = on13_50756; set(self, NM(132), t102515, SITE(67477)); t102515; });
if (less(get(self, NM(773), SITE(67478)), Value(0.0), 1)) {
(void)({ const Value t102516 = self; const Value t102518 = get(t102516, NM(773), SITE(67479)); const double t102519 = (num(t102518) - num(dt_50755)); set(t102516, NM(773), Value(t102519), SITE(67480)); t102519; });
}
double sw_50757 = (less(get(self, NM(773), SITE(67482)), Value(0.3), 1) ? std::sin((num(({ const Value t102520[] = {Value(((1.5 - num(get(self, NM(773), SITE(67481)))) / 1.2))}; call(G.clamp3_180, undefined, t102520, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_50758 = ({ const Value t102521 = get(self, NM(1313), SITE(67483)); truthy(t102521) ? t102521 : Value(less(dt_50755, Value(0.3), 1)); });
(void)({ const double t102522 = 0.0; set(self, NM(1313), Value(t102522), SITE(67484)); t102522; });
(void)({ const Value t102523 = self; const Value t102525 = get(t102523, NM(111), SITE(67485)); const Value t102526 = add(t102525, Value(((std::fabs(num(({ const Value t102527 = get(t_50754, NM(1907), SITE(67486)); truthy(t102527) ? t102527 : Value(0.0); }))) * num(dt_50755)) / 3600.0))); set(t102523, NM(111), t102526, SITE(67487)); t102526; });
Value v_50759 = get(self, NM(188), SITE(67488));
for (Walk t102528(get(self, NM(192), SITE(67489))); t102528.next();) { Value c2_50762 = t102528.now();
{
if (!truthy(get(c2_50762, NM(188), SITE(67490)))) {
continue;
}
if (truthy(get(c2_50762, NM(2040), SITE(67491)))) {
{
bool wheel6_50763 = (equal(get(c2_50762, NM(164), SITE(67492)), TX(5200)) && equal(get(c2_50762, NM(2578), SITE(67493)), TX(5217)));
Value aim2_50764 = (truthy(({ const Value t102531 = on13_50756; truthy(t102531) ? t102531 : Value(wheel6_50763); })) ? ({ const Value t102529 = c2_50762; ({ const Value t102530[] = {t_50754}; invoke(t102529, NM(188), SITE(67494), t102530, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t102532 = get(c2_50762, NM(773), SITE(67495)); !truthy(t102532) ? t102532 : Value(sw_50757); }))) {
(void)(aim2_50764 = Value(({ Value t102533 = aim2_50764; Jmax(num(t102533), (sw_50757 * num(get(c2_50762, NM(609), SITE(67496))))); })));
}
(void)(aim2_50764 = Value(({ Value t102534 = aim2_50764; Jmin(num(t102534), (num(get(c2_50762, NM(609), SITE(67497))) * 1.02)); })));
if (truthy(quick2_50758)) {
{
(void)({ const Value t102535 = aim2_50764; set(c2_50762, NM(2628), t102535, SITE(67498)); t102535; });
(void)({ const double t102536 = 0.0; set(c2_50762, NM(1125), Value(t102536), SITE(67499)); t102536; });
}
} else {
{
const Value t102539 = listOf(({ const Value t102538 = ({ Value t102537 = G.MOVE2_198; element(t102537, get(c2_50762, NM(2578), SITE(67500))); }); truthy(t102538) ? t102538 : get(G.MOVE2_198, NM(441), SITE(67501)); })); Value q2_50765 = element(t102539, 0.0); Value z_50766 = element(t102539, 1.0); double m3_50767 = std::ceil((Jmin(num(dt_50755), 0.1) / 0.008)); double e_50768 = (Jmin(num(dt_50755), 0.1) / m3_50767);
{ double i_50769 = 0.0;
for (; (i_50769 < m3_50767); (i_50769 = (i_50769 + 1.0))) {
{
(void)({ const Value t102541 = c2_50762; const Value t102543 = get(t102541, NM(1125), SITE(67502)); const Value t102544 = add(t102543, Value((({ double t102548 = ({ double t102546 = (num(q2_50765) * num(q2_50765)); (t102546 * ({ Value t102545 = aim2_50764; (num(t102545) - num(get(c2_50762, NM(2628), SITE(67503)))); })); }); (t102548 - ({ double t102547 = ((2.0 * num(z_50766)) * num(q2_50765)); (t102547 * num(get(c2_50762, NM(1125), SITE(67504)))); })); }) * e_50768))); set(t102541, NM(1125), t102544, SITE(67505)); t102544; });
(void)({ const Value t102549 = c2_50762; const Value t102551 = get(t102549, NM(2628), SITE(67506)); const Value t102552 = add(t102551, Value((num(get(c2_50762, NM(1125), SITE(67507))) * e_50768))); set(t102549, NM(2628), t102552, SITE(67508)); t102552; });
}
} }
if (!(std::fabs(num(get(c2_50762, NM(2628), SITE(67509)))) < 1000000.0)) {
{
(void)({ const Value t102553 = aim2_50764; set(c2_50762, NM(2628), t102553, SITE(67510)); t102553; });
(void)({ const double t102554 = 0.0; set(c2_50762, NM(1125), Value(t102554), SITE(67511)); t102554; });
}
}
}
}
}
} else {
{
Value aim2_50770 = (truthy(on13_50756) ? ({ const Value t102555[] = {({ const Value t102556 = c2_50762; ({ const Value t102557[] = {t_50754, get(self, NM(2285), SITE(67512))}; invoke(t102556, NM(188), SITE(67513), t102557, uint32_t(2)); }); }), element(get(c2_50762, NM(78), SITE(67514)), 0.0), element(get(c2_50762, NM(78), SITE(67515)), 1.0)}; call(G.clamp3_180, undefined, t102555, uint32_t(3)); }) : ({ const Value t102558 = get(c2_50762, NM(487), SITE(67516)); !t102558.none() ? t102558 : element(get(c2_50762, NM(78), SITE(67517)), 0.0); }));
if (truthy(({ const Value t102559 = get(c2_50762, NM(773), SITE(67518)); !truthy(t102559) ? t102559 : Value(sw_50757); }))) {
(void)(aim2_50770 = Value(({ Value t102561 = aim2_50770; Jmax(num(t102561), num(({ const Value t102560[] = {element(get(c2_50762, NM(78), SITE(67519)), 0.0), element(get(c2_50762, NM(78), SITE(67520)), 1.0), Value(sw_50757)}; call(G.mix2_181, undefined, t102560, uint32_t(3)); }))); })));
}
(void)({ const Value t102565 = (truthy(quick2_50758) ? aim2_50770 : ({ Value t102564 = get(c2_50762, NM(2628), SITE(67521)); add(t102564, Value(({ double t102563 = ({ Value t102562 = aim2_50770; (num(t102562) - num(get(c2_50762, NM(2628), SITE(67522)))); }); (t102563 * Jmin(1.0, (num(dt_50755) * num(get(c2_50762, NM(726), SITE(67523)))))); }))); })); set(c2_50762, NM(2628), t102565, SITE(67524)); t102565; });
}
}
}
}
double f3_50760 = (truthy(quick2_50758) ? 1.0 : Jmin(1.0, (num(dt_50755) * 14.0)));
(void)({ const Value t102566 = v_50759; const Value t102568 = get(t102566, NM(0), SITE(67525)); const Value t102569 = add(t102568, Value((({ Value t102571 = ({ const Value t102570 = get(t_50754, NM(0), SITE(67526)); truthy(t102570) ? t102570 : Value(0.0); }); (num(t102571) - num(get(v_50759, NM(0), SITE(67527)))); }) * f3_50760))); set(t102566, NM(0), t102569, SITE(67528)); t102569; });
double s2_50761 = ({ double t102573 = std::fabs(num(({ const Value t102572 = get(t_50754, NM(1907), SITE(67529)); truthy(t102572) ? t102572 : Value(0.0); }))); (t102573 * num(get(G.U_21, NM(164), SITE(67530)))); });
if ((std::fabs((s2_50761 - num(get(v_50759, NM(1045), SITE(67531))))) > 0.62)) {
(void)({ const double t102574 = Jround(s2_50761); set(v_50759, NM(1045), Value(t102574), SITE(67532)); t102574; });
}
(void)({ const Value t102575 = (equal(get(t_50754, NM(38), SITE(67535)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50754, NM(38), SITE(67534))) ? TX(18) : Value(toStr(get(t_50754, NM(38), SITE(67533)))))); set(v_50759, NM(38), t102575, SITE(67536)); t102575; });
(void)({ const Value t102577 = ({ const Value t102576 = get(t_50754, NM(2540), SITE(67537)); !t102576.none() ? t102576 : Value(20.0); }); set(v_50759, NM(1509), t102577, SITE(67538)); t102577; });
(void)({ const Value t102579 = ({ const Value t102578 = get(t_50754, NM(2392), SITE(67539)); !t102578.none() ? t102578 : Value(20.0); }); set(v_50759, NM(2392), t102579, SITE(67540)); t102579; });
(void)({ const Value t102581 = ({ const Value t102580 = get(t_50754, NM(1994), SITE(67541)); truthy(t102580) ? t102580 : Value(0.0); }); set(v_50759, NM(1994), t102581, SITE(67542)); t102581; });
(void)({ const Value t102585 = ({ const Value t102582[] = {({ const Value t102583 = get(G.KIND_197, NM(468), SITE(67543)); ({ const Value t102584[] = {t_50754, get(self, NM(2285), SITE(67544))}; invoke(t102583, NM(188), SITE(67545), t102584, uint32_t(2)); }); })}; call(G.clamp3_180, undefined, t102582, uint32_t(1)); }); set(v_50759, NM(468), t102585, SITE(67546)); t102585; });
(void)({ const Value t102586 = get(self, NM(24), SITE(67547)); set(v_50759, NM(24), t102586, SITE(67548)); t102586; });
(void)({ const Value t102587 = get(self, NM(13), SITE(67549)); set(v_50759, NM(251), t102587, SITE(67550)); t102587; });
(void)({ const double t102588 = (less(get(G.U_21, NM(164), SITE(67551)), Value(1.0), 0) ? 220.0 : 350.0); set(v_50759, NM(2625), Value(t102588), SITE(67552)); t102588; });
(void)({ const Value t102589 = (less(get(t_50754, NM(2462), SITE(67555)), Value(0.0), 1) ? get(t_50754, NM(2462), SITE(67553)) : Value((num(get(self, NM(24), SITE(67554))) * 0.985))); set(v_50759, NM(2085), t102589, SITE(67556)); t102589; });
return undefined;
}
// show 8398
Value w7314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50805 = c[0]; Value what_50806 = c[1]; Value x_50807 = c[2]; Value y_50808 = c[3]; Value h4_50809 = c[4]; Value col_50810 = c[5]; 
if (({ double t102716 = (num(h4_50809) * num(get(p_50805, NM(2624), SITE(67718)))); (t102716 < (G.LEAST2_189 * 0.98)); })) {
return undefined;
}
Value s2_50811 = (equal(what_50806, TX(5173)) ? ({ const Value t102717 = self; invoke(t102717, NM(2077), SITE(67719), nullptr, uint32_t(0)); }) : ({ const Value t102718 = self; invoke(t102718, NM(2643), SITE(67720), nullptr, uint32_t(0)); })); double w_50812 = (num(h4_50809) * 0.74); Value o_50813 = made(SHAPE(1233), {Value(0.06)});
if (equal(what_50806, TX(5173))) {
{
(void)({ const Value t102719 = p_50805; ({ const Value t102720[] = {({ const Value t102721 = s2_50811; ({ const Value t102722[] = {Value(0.0), Value((-2.0))}; invoke(t102721, NM(232), SITE(67721), t102722, uint32_t(2)); }); }), Value((num(x_50807) - (w_50812 * 0.3))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102723 = object(2); copyInto(t102723, o_50813); t102723->put(NM(301), Value(1.0)); Value{t102723}; })}; invoke(t102719, NM(2589), SITE(67722), t102720, uint32_t(7)); }); });
(void)({ const Value t102724 = p_50805; ({ const Value t102725[] = {({ const Value t102726 = s2_50811; ({ const Value t102727[] = {Value((-2.0))}; invoke(t102726, NM(232), SITE(67723), t102727, uint32_t(1)); }); }), add(x_50807, Value((w_50812 * 0.3))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102728 = object(2); copyInto(t102728, o_50813); t102728->put(NM(301), Value((-1.0))); Value{t102728}; })}; invoke(t102724, NM(2589), SITE(67724), t102725, uint32_t(7)); }); });
for (Walk t102729(listed({Value((-1.0)), Value(1.0)})); t102729.next();) { Value m3_50817 = t102729.now();
(void)({ const Value t102730 = p_50805; ({ const Value t102731[] = {x_50807, add(y_50808, Value(((num(m3_50817) * num(h4_50809)) * 0.2))), Value((num(h4_50809) * 0.08)), col_50810}; invoke(t102730, NM(262), SITE(67725), t102731, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t102734 = listOf(({ const Value t102732 = s2_50811; ({ const Value t102733[] = {TX(2873)}; invoke(t102732, NM(20), SITE(67726), t102733, uint32_t(1)); }); })); Value a2_50814 = element(t102734, 0.0); Value b_50815 = element(t102734, 1.0); double all6_50816 = (num(({ Value t102735 = lengthOf(a2_50814, SITE(67727)); add(t102735, Value((truthy(b_50815) ? 1.0 : 0.0))); })) * w_50812);
(void)({ const Value t102736 = p_50805; ({ const Value t102737[] = {a2_50814, Value(({ Value t102738 = add(x_50807, Value((all6_50816 / 2.0))); (num(t102738) - (truthy(b_50815) ? (w_50812 * 1.15) : 0.0)); })), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102739 = object(2); copyInto(t102739, o_50813); t102739->put(NM(301), Value(1.0)); Value{t102739}; })}; invoke(t102736, NM(2589), SITE(67728), t102737, uint32_t(7)); }); });
if (truthy(b_50815)) {
{
(void)({ const Value t102740 = p_50805; ({ const Value t102741[] = {b_50815, Value((num(add(x_50807, Value((all6_50816 / 2.0)))) - (w_50812 * 0.8))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102742 = object(2); copyInto(t102742, o_50813); t102742->put(NM(301), Value((-1.0))); Value{t102742}; })}; invoke(t102740, NM(2589), SITE(67729), t102741, uint32_t(7)); }); });
(void)({ const Value t102743 = p_50805; ({ const Value t102744[] = {Value((num(add(x_50807, Value((all6_50816 / 2.0)))) - (w_50812 * 0.96))), add(y_50808, Value((num(h4_50809) * 0.45))), Value((num(h4_50809) * 0.09)), col_50810}; invoke(t102743, NM(262), SITE(67730), t102744, uint32_t(4)); }); });
}
}
return undefined;
}
// thing2 9464
Value f7443(double X_51373, double z_51374, double W9_51375, double H6_51376, Value col_51377, bool round14_51378, Value k_51379, Value f3_51324, Value dz_51325, double sm_51340, Value PX_51326, Value PY_51327, Value world_51328, Value q2_51338, Value box10_51334, Value right_51335, Value open11_51341, Value c2_51323, Value css12_51331) { Globals& G = *now_; if (missing(k_51379)) k_51379 = Value(1.0); 
double m3_51380 = (num(f3_51324) / num(add(Value(z_51374), dz_51325))); double sx_51381 = (sm_51340 * m3_51380); double w_51382 = (W9_51375 * m3_51380); Value x_51383 = ({ const Value t104135[] = {Value(X_51373), Value(z_51374)}; call(PX_51326, undefined, t104135, uint32_t(2)); }); Value y_51384 = ({ const Value t104136[] = {({ const Value t104137 = world_51328; ({ const Value t104138[] = {Value(X_51373)}; invoke(t104137, NM(42), SITE(68900), t104138, uint32_t(1)); }); }), Value(z_51374)}; call(PY_51327, undefined, t104136, uint32_t(2)); }); double a2_51385 = (((w_51382 / (w_51382 + sx_51381)) * num(q2_51338)) * num(k_51379));
if (((({ Value t104139 = add(add(x_51383, Value(w_51382)), Value(sx_51381)); less(t104139, get(box10_51334, NM(7), SITE(68901)), 0); }) || less(Value(((num(x_51383) - w_51382) - sx_51381)), right_51335, 1)) || !truthy(({ const Value t104140[] = {Value(X_51373)}; call(open11_51341, undefined, t104140, uint32_t(1)); })))) {
return undefined;
}
double h4_51386 = (H6_51376 * m3_51380); double x02_51387 = (num(x_51383) - ((w_51382 + sx_51381) / 2.0)); Value x12_51388 = add(x_51383, Value(((w_51382 + sx_51381) / 2.0))); Value g_51389 = ({ const Value t104141 = c2_51323; ({ const Value t104142[] = {Value(x02_51387), Value(0.0), x12_51388, Value(0.0)}; invoke(t104141, NM(295), SITE(68902), t104142, uint32_t(4)); }); }); Value e_51390 = ({ const Value t104143[] = {Value((sx_51381 / (w_51382 + sx_51381))), Value(0.08), Value(0.5)}; call(G.clamp4_256, undefined, t104143, uint32_t(3)); });
(void)({ const Value t104144 = g_51389; ({ const Value t104145[] = {Value(0.0), ({ const Value t104146[] = {col_51377, Value(0.0)}; call(css12_51331, undefined, t104146, uint32_t(2)); })}; invoke(t104144, NM(45), SITE(68903), t104145, uint32_t(2)); }); });
(void)({ const Value t104147 = g_51389; ({ const Value t104148[] = {e_51390, ({ const Value t104149[] = {col_51377, Value(a2_51385)}; call(css12_51331, undefined, t104149, uint32_t(2)); })}; invoke(t104147, NM(45), SITE(68904), t104148, uint32_t(2)); }); });
(void)({ const Value t104150 = g_51389; ({ const Value t104151[] = {Value((1.0 - num(e_51390))), ({ const Value t104152[] = {col_51377, Value(a2_51385)}; call(css12_51331, undefined, t104152, uint32_t(2)); })}; invoke(t104150, NM(45), SITE(68905), t104151, uint32_t(2)); }); });
(void)({ const Value t104153 = g_51389; ({ const Value t104154[] = {Value(1.0), ({ const Value t104155[] = {col_51377, Value(0.0)}; call(css12_51331, undefined, t104155, uint32_t(2)); })}; invoke(t104153, NM(45), SITE(68906), t104154, uint32_t(2)); }); });
(void)({ const Value t104156 = g_51389; set(c2_51323, NM(27), t104156, SITE(68907)); t104156; });
if (round14_51378) {
{
(void)({ const Value t104157 = c2_51323; invoke(t104157, NM(180), SITE(68908), nullptr, uint32_t(0)); });
(void)({ const Value t104158 = c2_51323; ({ const Value t104159[] = {x_51383, y_51384, Value(((w_51382 + sx_51381) / 2.0)), Value(h4_51386), Value(0.0), Value(M_PI), Value(G.TAU4_292)}; invoke(t104158, NM(181), SITE(68909), t104159, uint32_t(7)); }); });
(void)({ const Value t104160 = c2_51323; invoke(t104160, NM(182), SITE(68910), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t104161 = c2_51323; ({ const Value t104162[] = {Value(x02_51387), Value((num(y_51384) - h4_51386)), Value((num(x12_51388) - x02_51387)), Value((h4_51386 + 4.0))}; invoke(t104161, NM(46), SITE(68911), t104162, uint32_t(4)); }); });
}
return undefined;
}
// run 11378
Value w7544(const Call& c) { (void)c;     Value K_51773 = c[0]; Value way3_51774 = c[1]; Value v_51775 = c[2]; Value ph_51776 = c[3]; Value dir_51777 = c[4]; 
return Value((num(dir_51777) * ({ double t104647 = Jmod(num(add(Value(Jmod(({ double t104646 = (num(get(K_51773, NM(154), SITE(69251))) * num(v_51775)); (t104646 + (num(ph_51776) * num(way3_51774))); }), num(way3_51774))), way3_51774)), num(way3_51774)); (t104647 - (num(way3_51774) / 2.0)); })));
}
// function 12757
Value w7656(const Call& c) { (void)c;   const Value c2_52288 = c.fn->held_()[0];  const Value t105952 = listOf(c[0]); Value x_52371 = element(t105952, 0.0); Value y_52372 = element(t105952, 1.0); Value e_52373 = c[1]; 
return ({ const Value t105953 = c2_52288; const Value t105954 = element(t105953, (truthy(e_52373) ? TX(116) : TX(117))); ({ const Value t105955[] = {x_52371, y_52372}; call(t105954, t105953, t105955, uint32_t(2)); }); });
}
// draw 13108
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52500 = c[0]; Value r_52501 = c[1]; Value s2_52502 = c[2]; 
Value q2_52503 = (less(({ const Value t106276[] = {Value(1.0)}; call(r_52501, undefined, t106276, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_550 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_52504 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t106277 = P15_52500; ({ const Value t106278[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_52503}; invoke(t106277, NM(113), SITE(70384), t106278, uint32_t(5)); }); });
(void)({ const Value t106279 = P15_52500; ({ const Value t106280[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t106281 = P15_52500; ({ const Value t106282[] = {G.TILE2_554}; invoke(t106281, NM(279), SITE(70385), t106282, uint32_t(1)); }); })}; invoke(t106279, NM(275), SITE(70386), t106280, uint32_t(2)); }); });
(void)({ const Value t106283[] = {P15_52500, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_52502, Value(0.3)}; call(G.win_557, undefined, t106283, uint32_t(9)); });
(void)({ const Value t106284 = P15_52500; ({ const Value t106285[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_52503}; invoke(t106284, NM(113), SITE(70387), t106285, uint32_t(5)); }); });
(void)({ const Value t106286 = P15_52500; ({ const Value t106287[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_52503}; invoke(t106286, NM(275), SITE(70388), t106287, uint32_t(2)); }); });
(void)({ const Value t106288 = P15_52500; ({ const Value t106289[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_563}; invoke(t106288, NM(262), SITE(70389), t106289, uint32_t(4)); }); });
(void)({ const Value t106290 = P15_52500; ({ const Value t106291[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106290, NM(113), SITE(70390), t106291, uint32_t(5)); }); });
(void)({ const Value t106292[] = {P15_52500, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_52502, Value(1.0)), Value(0.3)}; call(G.win_557, undefined, t106292, uint32_t(9)); });
for (Walk t106293(listed({Value(0.0), Value(19.0)})); t106293.next();) { Value a2_52505 = t106293.now();
{
(void)({ const Value t106294 = P15_52500; ({ const Value t106295[] = {a2_52505, Value((-2.0)), Value(7.6), Value(34.0), q2_52503}; invoke(t106294, NM(113), SITE(70391), t106295, uint32_t(5)); }); });
for (Walk t106296(listed({Value(11.0), Value(22.0), Value(31.0)})); t106296.next();) { Value b_52506 = t106296.now();
(void)({ const Value t106297 = P15_52500; ({ const Value t106298[] = {Value((num(a2_52505) - 0.3)), b_52506, Value(8.2), Value(0.8), w_52504}; invoke(t106297, NM(113), SITE(70392), t106298, uint32_t(5)); }); });
}
(void)({ const Value t106299[] = {P15_52500, add(a2_52505, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_52502, a2_52505), Value(0.2)}; call(G.win_557, undefined, t106299, uint32_t(9)); });
(void)({ const Value t106300[] = {P15_52500, add(a2_52505, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_52502, a2_52505), Value(1.0)), Value(0.2)}; call(G.win_557, undefined, t106300, uint32_t(9)); });
(void)({ const Value t106301[] = {P15_52500, add(a2_52505, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_559, undefined, t106301, uint32_t(4)); });
(void)({ const Value t106302[] = {P15_52500, a2_52505, Value(32.0), Value(7.6), G.COPPER_552}; call(G.onion_561, undefined, t106302, uint32_t(5)); });
}
}
return undefined;
}
// japan 14000
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value i_52943 = c[0]; 
return (equal(get(i_52943, NM(122), SITE(71135)), TX(140)) ? TX(2) : (equal(get(i_52943, NM(404), SITE(71134)), TX(1166)) ? (truthy(Jmod(num(({ const Value t107420 = get(i_52943, NM(506), SITE(71133)); !t107420.none() ? t107420 : Value(0.0); })), 2.0)) ? TX(40) : TX(2066)) : ({ const Value t107422 = ({ const Value t107421[] = {i_52943, listed({listed({TX(2066), G.RICE_637}), listed({TX(40), G.TILES_638})})}; call(G.second2_639, undefined, t107421, uint32_t(2)); }); truthy(t107422) ? t107422 : TX(2); })));
}
// band7 14225
Value f7822(double lo_53136, double hi_53137, Value fill_53138, Value c2_53122, Value N8_53121, Value l_53120) { 
(void)({ const Value t107913 = c2_53122; invoke(t107913, NM(180), SITE(71443), nullptr, uint32_t(0)); });
{ double n3_53139 = 1.0;
for (; ({ double t107915 = n3_53139; (t107915 < (num(N8_53121) - 1.0)); }); (n3_53139 = (n3_53139 + 1.0))) {
(void)({ const Value t107916 = c2_53122; const Value t107917 = element(t107916, ((n3_53139 > 1.0) ? TX(116) : TX(117))); ({ const Value t107918[] = {element(element(l_53120, n3_53139), 0.0), element(element(l_53120, n3_53139), lo_53136)}; call(t107917, t107916, t107918, uint32_t(2)); }); });
} }
{ double n3_53140 = (num(N8_53121) - 2.0);
for (; (n3_53140 > 0.0); (n3_53140 = (n3_53140 - 1.0))) {
(void)({ const Value t107920 = c2_53122; ({ const Value t107921[] = {element(element(l_53120, n3_53140), 0.0), element(element(l_53120, n3_53140), hi_53137)}; invoke(t107920, NM(186), SITE(71444), t107921, uint32_t(2)); }); });
} }
(void)({ const Value t107922 = c2_53122; invoke(t107922, NM(185), SITE(71445), nullptr, uint32_t(0)); });
(void)({ const Value t107923 = fill_53138; set(c2_53122, NM(27), t107923, SITE(71446)); t107923; });
(void)({ const Value t107924 = c2_53122; invoke(t107924, NM(182), SITE(71447), nullptr, uint32_t(0)); });
return undefined;
}
// lit7 14342
Value f7837(Value n3_53222, Value K_53210, Value P15_53214, Value L3_53215) { Globals& G = *now_; 
return ({ const Value t108216 = K_53210; ({ const Value t108217[] = {({ const Value t108218 = K_53210; ({ const Value t108219[] = {({ const Value t108220[] = {G.GLASS_664}; call(P15_53214, undefined, t108220, uint32_t(1)); }), G.WARM6_665, Value((0.85 * num(({ const Value t108221 = L3_53215; ({ const Value t108222[] = {Value((0.2 + (0.25 * num(n3_53222)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108221, NM(132), SITE(71603), t108222, uint32_t(4)); }); }))))}; invoke(t108218, NM(264), SITE(71604), t108219, uint32_t(3)); }); })}; invoke(t108216, NM(263), SITE(71605), t108217, uint32_t(1)); }); });
}
// rise 14994
double f7893(Value a3_53519, double peak3_53490, double W9_53489, double h4_53488, Value i_53485, Value K_53484, Value P15_53487) { 
return ({ double t108990 = f7889(a3_53519, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); (t108990 - f7888(a3_53519, K_53484, i_53485, P15_53487)); });
}
// sandstone 17770
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54877 = c[0]; Value X_54878 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t113292[] = {sd_54877, Value(1424.0), Value((num(X_54878) / 1800.0))}; call(G.noise_261, undefined, t113292, uint32_t(3)); })))));
}
// panes 18164
Value w8123(const Call& c) { (void)c;     Value c2_55215 = c[0]; Value walls2_55216 = c[1]; Value X_55217 = c[2]; Value Y_55218 = c[3]; Value m3_55219 = c[4]; Value dim15_55220 = c[5]; Value t113957 = c[6]; if (t113957.undef()) t113957 = Value(true); Value barns_55221 = t113957; 
Value pane10_55222 = Value(array()); Value gate3_55223 = Value(array());
(void)({ const Value t113958 = walls2_55216; ({ const Value t113959[] = {Value(function(w8124, "", 2, {barns_55221, gate3_55223, pane10_55222}, 2))}; invoke(t113958, NM(21), SITE(75397), t113959, uint32_t(1)); }); });
for (Walk t113960(listed({listed({pane10_55222, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_55223, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t113960.next();) { const Value t113961 = listOf(t113960.now()); Value l_55235 = element(t113961, 0.0); Value q2_55236 = element(t113961, 1.0);
{
(void)({ const Value t113962 = c2_55215; invoke(t113962, NM(180), SITE(75398), nullptr, uint32_t(0)); });
for (Walk t113963(l_55235); t113963.next();) { const Value t113964 = listOf(t113963.now()); Value a2_55237 = element(t113964, 0.0); Value b_55238 = element(t113964, 1.0); Value w_55239 = element(t113964, 2.0); Value H6_55240 = element(t113964, 3.0);
(void)({ const Value t113965 = c2_55215; ({ const Value t113966[] = {({ const Value t113967[] = {a2_55237}; call(X_55217, undefined, t113967, uint32_t(1)); }), ({ const Value t113968[] = {add(b_55238, H6_55240)}; call(Y_55218, undefined, t113968, uint32_t(1)); }), Value((num(w_55239) * num(m3_55219))), Value((num(H6_55240) * num(m3_55219)))}; invoke(t113965, NM(245), SITE(75399), t113966, uint32_t(4)); }); });
}
(void)({ const Value t113970 = ({ const Value t113969[] = {q2_55236}; call(dim15_55220, undefined, t113969, uint32_t(1)); }); set(c2_55215, NM(27), t113970, SITE(75400)); t113970; });
(void)({ const Value t113971 = c2_55215; invoke(t113971, NM(182), SITE(75401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// combine 19702
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value K_55729 = c[0]; Value q2_55730 = c[1]; Value T5_55731 = c[2]; 
Value doy_55732 = ({ const Value t115158[] = {K_55729}; call(G.doyOf_468, undefined, t115158, uint32_t(1)); }); bool on13_55733 = (less(doy_55732, Value(186.0), 1) && less(doy_55732, Value(236.0), 0));
Value g_55734 = ({ const Value t115159[] = {K_55729, Value(70.0), Value(1.5), Value((num(({ const Value t115160 = T5_55731; ({ const Value t115161[] = {Value(1.0)}; invoke(t115160, NM(158), SITE(76186), t115161, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115159, uint32_t(4)); }); Value X_55735 = ((on13_55733 && less(get(get(K_55729, NM(151), SITE(76190)), NM(520), SITE(76191)), Value(0.3), 0)) ? ({ Value t115162 = get(q2_55730, NM(78), SITE(76187)); add(t115162, get(g_55734, NM(7), SITE(76188))); }) : get(q2_55730, NM(78), SITE(76189))); Value d_55736 = (on13_55733 ? get(g_55734, NM(145), SITE(76192)) : Value(1.0)); const Value t115165 = listOf(({ const Value t115163 = T5_55731; ({ const Value t115164[] = {X_55735}; invoke(t115163, NM(54), SITE(76193), t115164, uint32_t(1)); }); })); Value x_55737 = element(t115165, 0.0); Value y_55738 = element(t115165, 1.0); Value P15_55739 = ({ Value t115167 = ({ Obj* t115166 = object(3); copyInto(t115166, T5_55731); t115166->put(NM(7), x_55737); t115166->put(NM(8), y_55738); Value{t115166}; }); f139(K_55729, t115167, made(SHAPE(231), {d_55736})); }); Value col_55740 = ({ Value t115168 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t115168, Jmod(std::fabs(num(get(q2_55730, NM(141), SITE(76194)))), 3.0)); });
(void)({ const Value t115169 = T5_55731; ({ const Value t115170[] = {x_55737, y_55738, Value(4.0)}; invoke(t115169, NM(341), SITE(76195), t115170, uint32_t(3)); }); });
if (!on13_55733) {
{
(void)({ const Value t115171 = K_55729; ({ const Value t115172[] = {made(SHAPE(462), {TX(1881), get(q2_55730, NM(78), SITE(76196)), Value(1.0), Value(0.0), Value(4.4), TX(6741), Value(0.0), Value(1.0), Value(true)}), get(q2_55730, NM(139), SITE(76197)), get(T5_55731, NM(1473), SITE(76198))}; invoke(t115171, NM(1513), SITE(76199), t115172, uint32_t(3)); }); });
(void)({ const Value t115173 = P15_55739; ({ const Value t115174[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t115173, NM(113), SITE(76200), t115174, uint32_t(5)); }); });
for (Walk t115175(listed({Value((-8.0)), Value((-4.0))})); t115175.next();) { Value a2_55741 = t115175.now();
(void)({ const Value t115176 = P15_55739; ({ const Value t115177[] = {a2_55741, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t115176, NM(262), SITE(76201), t115177, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t115178 = P15_55739; ({ const Value t115179[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_55740}; invoke(t115178, NM(275), SITE(76202), t115179, uint32_t(2)); }); });
(void)({ const Value t115180 = P15_55739; ({ const Value t115181[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t115180, NM(113), SITE(76203), t115181, uint32_t(5)); }); });
(void)({ const Value t115182 = P15_55739; ({ const Value t115183[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115182, NM(262), SITE(76204), t115183, uint32_t(4)); }); });
(void)({ const Value t115184 = P15_55739; ({ const Value t115185[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t115184, NM(262), SITE(76205), t115185, uint32_t(4)); }); });
(void)({ const Value t115186 = P15_55739; ({ const Value t115187[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115186, NM(262), SITE(76206), t115187, uint32_t(4)); }); });
(void)({ const Value t115188 = P15_55739; ({ const Value t115189[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t115188, NM(275), SITE(76207), t115189, uint32_t(2)); }); });
(void)({ const Value t115190 = P15_55739; ({ const Value t115191[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t115190, NM(262), SITE(76208), t115191, uint32_t(4)); }); });
{ double e_55742 = 0.0;
for (; (e_55742 < 3.0); (e_55742 = (e_55742 + 1.0))) {
{
double u_55743 = ({ double t115194 = (num(get(K_55729, NM(154), SITE(76209))) * 2.0); (t115194 + (({ double t115193 = e_55742; (t115193 * G.TAU7_458); }) / 3.0)); });
(void)({ const Value t115195 = P15_55739; ({ const Value t115196[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_55743) * 0.75))), Value((1.1 + (std::sin(u_55743) * 0.75)))})})}), get(P15_55739, NM(269), SITE(76210)), Value(1.0)}; invoke(t115195, NM(276), SITE(76211), t115196, uint32_t(3)); }); });
}
} }
{ double e_55744 = 0.0;
for (; (e_55744 < 7.0); (e_55744 = (e_55744 + 1.0))) {
{
Value u_55745 = ({ Value t115198 = get(K_55729, NM(154), SITE(76212)); f61(t115198, 0.4, e_55744, Value(7.0), undefined); });
(void)({ Value t115209 = get(K_55729, NM(160), SITE(76213)); Value t115210 = ({ const Value t115199 = P15_55739; ({ const Value t115200[] = {Value(((-4.0) - (num(u_55745) * 7.0)))}; invoke(t115199, NM(114), SITE(76214), t115200, uint32_t(1)); }); }); Value t115211 = ({ const Value t115201 = P15_55739; ({ const Value t115202[] = {Value((1.0 + (num(u_55745) * 1.6)))}; invoke(t115201, NM(271), SITE(76215), t115202, uint32_t(1)); }); }); double t115212 = ({ double t115203 = (0.3 + (1.5 * num(u_55745))); (t115203 * num(get(T5_55731, NM(265), SITE(76216)))); }); Value t115213 = ({ const Value t115204 = K_55729; ({ const Value t115205[] = {get(get(K_55729, NM(192), SITE(76217)), NM(303), SITE(76218)), ({ const Value t115206 = get(K_55729, NM(192), SITE(76219)); ({ const Value t115207[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t115206, NM(297), SITE(76220), t115207, uint32_t(1)); }); }), Value(0.7)}; invoke(t115204, NM(264), SITE(76221), t115205, uint32_t(3)); }); }); double t115214 = ({ double t115208 = (0.3 * (1.0 - num(u_55745))); (t115208 * Jmin(1.0, (num(u_55745) * 8.0))); }); f69(t115209, t115210, t115211, t115212, t115213, Value(t115214), Value(e_55744)); });
}
} }
return undefined;
}
// function 21291
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56036 = c.fn->held_()[0]; const Value brand_56037 = c.fn->held_()[1];  Value P15_56038 = c[0]; Value w_56039 = c[1]; Value h4_56040 = c[2]; 
(void)({ const Value t115790 = P15_56038; ({ const Value t115791[] = {({ const Value t115792[] = {Value((-4.0)), Value((-4.0)), add(w_56039, Value(4.0)), add(h4_56040, Value(4.0))}; call(G.bx_861, undefined, t115792, uint32_t(4)); }), q2_56036}; invoke(t115790, NM(202), SITE(76507), t115791, uint32_t(2)); }); });
(void)({ const Value t115793 = P15_56038; ({ const Value t115794[] = {({ const Value t115795[] = {Value((-4.0)), Value((-4.0)), add(w_56039, Value(4.0)), add(h4_56040, Value(4.0))}; call(G.bx_861, undefined, t115795, uint32_t(4)); }), Value(0.0), h4_56040, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.3), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t115793, NM(266), SITE(76508), t115794, uint32_t(4)); }); });
(void)({ const Value t115796 = P15_56038; ({ const Value t115797[] = {({ const Value t115798[] = {Value(0.0), Value((num(h4_56040) * 0.47)), w_56039, Value((num(h4_56040) * 0.56))}; call(G.bx_861, undefined, t115798, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t115796, NM(202), SITE(76509), t115797, uint32_t(3)); }); });
(void)({ const Value t115799 = P15_56038; ({ const Value t115800[] = {({ const Value t115801[] = {Value(0.6), Value(0.6), Value((num(w_56039) - 0.6)), Value((num(h4_56040) - 0.6))}; call(G.bx_861, undefined, t115801, uint32_t(4)); }), Value(1.2), TX(242), Value(0.5)}; invoke(t115799, NM(204), SITE(76510), t115800, uint32_t(4)); }); });
if (truthy(brand_56037)) {
{
(void)({ const Value t115802 = P15_56038; ({ const Value t115803[] = {({ const Value t115804[] = {Value((num(w_56039) * 0.1)), Value((num(h4_56040) * 0.64)), Value((num(w_56039) * 0.44)), Value((num(h4_56040) * 0.84))}; call(G.bx_861, undefined, t115804, uint32_t(4)); }), brand_56037}; invoke(t115802, NM(202), SITE(76511), t115803, uint32_t(2)); }); });
(void)({ const Value t115805 = P15_56038; ({ const Value t115806[] = {({ const Value t115807[] = {Value((num(w_56039) * 0.56)), Value((num(h4_56040) * 0.14)), Value((num(w_56039) * 0.9)), Value((num(h4_56040) * 0.2))}; call(G.bx_861, undefined, t115807, uint32_t(4)); }), brand_56037, Value(0.8)}; invoke(t115805, NM(202), SITE(76512), t115806, uint32_t(3)); }); });
(void)({ const Value t115808 = P15_56038; ({ const Value t115809[] = {({ const Value t115810[] = {Value((num(w_56039) * 0.56)), Value((num(h4_56040) * 0.26)), Value((num(w_56039) * 0.8)), Value((num(h4_56040) * 0.32))}; call(G.bx_861, undefined, t115810, uint32_t(4)); }), brand_56037, Value(0.8)}; invoke(t115808, NM(202), SITE(76513), t115809, uint32_t(3)); }); });
}
}
for (Walk t115811(listed({Value(0.27), Value(0.73)})); t115811.next();) { Value x_56041 = t115811.now();
(void)({ const Value t115812 = P15_56038; ({ const Value t115813[] = {glue({TX(260), Value((num(w_56039) * num(x_56041))), TX(6763), Value((num(w_56039) * num(x_56041))), TX(1), add(h4_56040, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t115812, NM(204), SITE(76514), t115813, uint32_t(4)); }); });
}
return undefined;
}
// function 25715
Value w8399(const Call& c) { (void)c;     Value p_56417 = c[0]; Value q2_56418 = c[1]; Value from3_56419 = c[2]; Value to2_56420 = c[3]; Value H6_56421 = c[4]; 
double n3_56422 = (num(lengthOf(q2_56418, SITE(76814))) - 1.0); Value h4_56423 = ({ const Value t116493 = H6_56421; truthy(t116493) ? t116493 : ({ const Value t116491 = ({ const Value t116489 = q2_56418; ({ const Value t116490[] = {Value(1.0)}; invoke(t116489, NM(232), SITE(76815), t116490, uint32_t(1)); }); }); ({ const Value t116492[] = {Value(function(w8400, "", 2, {q2_56418}, 2))}; invoke(t116491, NM(16), SITE(76816), t116492, uint32_t(1)); }); }); }); Value T5_56424 = Value(object());
for (Walk t116494(listed({TX(2564), TX(5864)})); t116494.next();) { Value k_56427 = t116494.now();
{
Value s2_56428 = ({ const Value t116495 = h4_56423; ({ const Value t116496[] = {Value(function(w8401, "", 2, {q2_56418, k_56427}, 2))}; invoke(t116495, NM(16), SITE(76817), t116496, uint32_t(1)); }); }); Value A3_56429 = listed({Value(0.0)}); Value B13_56430 = listed({Value(1.0)}); Value C6_56431 = listed({Value(1.0)}); Value R5_56432 = listed({Value((2.0 * num(element(s2_56428, 0.0))))});
{ double i_56436 = 1.0;
for (; (i_56436 < n3_56422); (i_56436 = (i_56436 + 1.0))) {
{
(void)({ const Value t116498 = A3_56429; ({ const Value t116499[] = {element(h4_56423, i_56436)}; invoke(t116498, NM(2), SITE(76818), t116499, uint32_t(1)); }); });
(void)({ const Value t116500 = B13_56430; ({ const Value t116501[] = {Value((2.0 * num(({ Value t116502 = element(h4_56423, (i_56436 - 1.0)); add(t116502, element(h4_56423, i_56436)); }))))}; invoke(t116500, NM(2), SITE(76819), t116501, uint32_t(1)); }); });
(void)({ const Value t116503 = C6_56431; ({ const Value t116504[] = {element(h4_56423, (i_56436 - 1.0))}; invoke(t116503, NM(2), SITE(76820), t116504, uint32_t(1)); }); });
(void)({ const Value t116505 = R5_56432; ({ const Value t116506[] = {Value((3.0 * ({ double t116509 = ({ Value t116507 = element(h4_56423, i_56436); (num(t116507) * num(element(s2_56428, (i_56436 - 1.0)))); }); (t116509 + ({ Value t116508 = element(h4_56423, (i_56436 - 1.0)); (num(t116508) * num(element(s2_56428, i_56436))); })); })))}; invoke(t116505, NM(2), SITE(76821), t116506, uint32_t(1)); }); });
}
} }
(void)({ const Value t116510 = A3_56429; ({ const Value t116511[] = {Value(1.0)}; invoke(t116510, NM(2), SITE(76822), t116511, uint32_t(1)); }); });
(void)({ const Value t116512 = B13_56430; ({ const Value t116513[] = {Value(1.0)}; invoke(t116512, NM(2), SITE(76823), t116513, uint32_t(1)); }); });
(void)({ const Value t116514 = C6_56431; ({ const Value t116515[] = {Value(0.0)}; invoke(t116514, NM(2), SITE(76824), t116515, uint32_t(1)); }); });
(void)({ const Value t116516 = R5_56432; ({ const Value t116517[] = {Value((2.0 * num(element(s2_56428, (n3_56422 - 1.0)))))}; invoke(t116516, NM(2), SITE(76825), t116517, uint32_t(1)); }); });
if ((n3_56422 == 1.0)) {
{
(void)({ const Value t116518 = listed({element(s2_56428, 0.0), element(s2_56428, 0.0)}); put(T5_56424, k_56427, t116518); t116518; });
continue;
}
}
if ((n3_56422 > 1.0)) {
{ double i_56437 = 1.0;
for (; (i_56437 <= n3_56422); (i_56437 = (i_56437 + 1.0))) {
{
double w_56438 = ({ Value t116520 = element(A3_56429, i_56437); (num(t116520) / num(element(B13_56430, (i_56437 - 1.0)))); });
(void)({ const Value t116521 = B13_56430; const Value t116522 = Value(i_56437); const Value t116523 = element(t116521, t116522); const double t116524 = (num(t116523) - (w_56438 * num(element(C6_56431, (i_56437 - 1.0))))); put(t116521, t116522, Value(t116524)); t116524; });
(void)({ const Value t116525 = R5_56432; const Value t116526 = Value(i_56437); const Value t116527 = element(t116525, t116526); const double t116528 = (num(t116527) - (w_56438 * num(element(R5_56432, (i_56437 - 1.0))))); put(t116525, t116526, Value(t116528)); t116528; });
}
} }
}
Value t_56433 = ({ const Value t116529 = Value(array()); put(T5_56424, k_56427, t116529); t116529; });
(void)({ const double t116531 = ({ Value t116530 = element(R5_56432, n3_56422); (num(t116530) / num(element(B13_56430, n3_56422))); }); put(t_56433, Value(n3_56422), Value(t116531)); t116531; });
{ double i_56439 = (n3_56422 - 1.0);
for (; (i_56439 >= 0.0); (i_56439 = (i_56439 - 1.0))) {
(void)({ double t116537 = i_56439; ({ const double t116536 = ({ double t116535 = ({ Value t116534 = element(R5_56432, i_56439); (num(t116534) - ({ Value t116533 = element(C6_56431, i_56439); (num(t116533) * num(element(t_56433, (i_56439 + 1.0)))); })); }); (t116535 / num(element(B13_56430, i_56439))); }); put(t_56433, Value(t116537), Value(t116536)); t116536; }); });
} }
}
}
{ Value i_56440 = from3_56419;
for (; less(i_56440, to2_56420, 0); (i_56440 = Value((num(i_56440) + 1.0)))) {
{
Value a2_56441 = element(q2_56418, i_56440); Value b_56442 = element(q2_56418, add(i_56440, Value(1.0))); double d_56443 = (num(element(h4_56423, i_56440)) / 3.0);
(void)({ const Value t116539 = p_56417; ({ const Value t116540[] = {({ Value t116542 = get(a2_56441, NM(7), SITE(76826)); add(t116542, Value((num(({ Value t116541 = get(T5_56424, NM(7), SITE(76827)); element(t116541, i_56440); })) * d_56443))); }), ({ Value t116544 = get(a2_56441, NM(8), SITE(76828)); add(t116544, Value((num(({ Value t116543 = get(T5_56424, NM(8), SITE(76829)); element(t116543, i_56440); })) * d_56443))); }), Value(({ Value t116546 = get(b_56442, NM(7), SITE(76830)); (num(t116546) - (num(({ Value t116545 = get(T5_56424, NM(7), SITE(76831)); element(t116545, add(i_56440, Value(1.0))); })) * d_56443)); })), Value(({ Value t116548 = get(b_56442, NM(8), SITE(76832)); (num(t116548) - (num(({ Value t116547 = get(T5_56424, NM(8), SITE(76833)); element(t116547, add(i_56440, Value(1.0))); })) * d_56443)); })), get(b_56442, NM(7), SITE(76834)), get(b_56442, NM(8), SITE(76835))}; invoke(t116539, NM(244), SITE(76836), t116540, uint32_t(6)); }); });
}
} }
return undefined;
}
// on13 26368
Value f8459(double u_56603, Value L3_56591) { 
double j_56604 = ((u_56603 < 0.5) ? 0.0 : 1.0); double v_56605 = ((u_56603 * 2.0) - j_56604);
return listed({({ Value t116902 = element(element(L3_56591, j_56604), 0.0); add(t116902, Value((({ Value t116901 = element(element(L3_56591, (j_56604 + 1.0)), 0.0); (num(t116901) - num(element(element(L3_56591, j_56604), 0.0))); }) * v_56605))); }), ({ Value t116904 = element(element(L3_56591, j_56604), 1.0); add(t116904, Value((({ Value t116903 = element(element(L3_56591, (j_56604 + 1.0)), 1.0); (num(t116903) - num(element(element(L3_56591, j_56604), 1.0))); }) * v_56605))); })});
}
// function 28045
Value w8479(const Call& c) { (void)c;   const Value n3_56654 = c.fn->held_()[0];  Value i_56655 = c[0]; 
return Value(equal(Value(Jmod(num(i_56655), 3.0)), n3_56654));
}
// rnd 28775
Value w8511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117155 = get(self, NM(562), SITE(77179)); invoke(t117155, NM(1305), SITE(77180), nullptr, uint32_t(0)); });
}
// function 30049
Value w8626(const Call& c) { (void)c;   const Value o_57261 = c.fn->held_()[0];  Value q2_57265 = c[0]; 
return ({ const Value t118621 = ({ const Value t118619 = ({ const Value t118617 = get(q2_57265, NM(20), SITE(78755)); !truthy(t118617) ? t118617 : Value(less(get(q2_57265, NM(145), SITE(78756)), Value(0.0), 1)); }); !truthy(t118619) ? t118619 : Value(({ Value t118618 = get(q2_57265, NM(78), SITE(78757)); less(t118618, get(o_57261, NM(78), SITE(78758)), 1); })); }); !truthy(t118621) ? t118621 : Value((({ Value t118620 = get(q2_57265, NM(78), SITE(78759)); (num(t118620) - num(get(o_57261, NM(78), SITE(78760)))); }) < 30.0)); });
}
// m3 30645
Value w8686(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_57590 = c.fn->held_()[0]; const Value o_57580 = c.fn->held_()[1]; const Value h4_57592 = c.fn->held_()[2];  Value k_57599 = c[0]; 
return made(SHAPE(1420), {Value(({ double t119312 = (num(get(r_57590, NM(139), SITE(79414))) - num(k_57599)); Jmin(t119312, (num(({ const Value t119310 = self; ({ const Value t119311[] = {o_57580}; invoke(t119310, NM(139), SITE(79415), t119311, uint32_t(1)); }); })) - num(h4_57592))); })), Value(({ Value t119315 = add(get(r_57590, NM(139), SITE(79416)), k_57599); Jmax(num(t119315), num(add(({ const Value t119313 = self; ({ const Value t119314[] = {o_57580}; invoke(t119313, NM(139), SITE(79417), t119314, uint32_t(1)); }); }), h4_57592))); }))});
}
// call 33067
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value t_58573 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t122567[] = {Value(0.0), ({ const Value t122568[] = {Value((num(t_58573) * 1.3))}; call(G.sin2_1192, undefined, t122568, uint32_t(1)); })}; call(G.max2_1195, undefined, t122567, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t122569[] = {Value((num(t_58573) * 0.6))}; call(G.sin2_1192, undefined, t122569, uint32_t(1)); })))), Value(0.03)});
}
// bend 33111
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value t_58600 = c[0]; 
return made(SHAPE(1449), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t122618[] = {Value((num(t_58600) * 2.0))}; call(G.sin2_1192, undefined, t122618, uint32_t(1)); })))))});
}
// gunup 33264
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value t_58706 = c[0]; 
return made(SHAPE(1482), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t122802[] = {Value((num(t_58706) * 70.0))}; call(G.sin2_1192, undefined, t122802, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// spell 34385
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58807 = c[0]; Value id_58808 = c[1]; Value every2_58809 = c[2]; Value chance_58810 = c[3]; Value from3_58811 = c[4]; Value to2_58812 = c[5]; Value ramp_58813 = c[6]; Value n3_58814 = c[7]; 
double u_58815 = ({ double t122973 = (num(T5_58807) / num(every2_58809)); (t122973 + Jmod(({ double t122972 = (num(id_58808) * 0.37); (t122972 + (num(n3_58814) * 0.619)); }), 1.0)); }); Value i_58816 = ({ const Value t122974[] = {Value(u_58815)}; call(G.floor_1222, undefined, t122974, uint32_t(1)); }); double f3_58817 = (u_58815 - num(i_58816));
return Value((less(({ const Value t122978[] = {Value(double(i32(num(id_58808)) | i32(0.0))), n3_58814, i_58816}; call(G.hash_260, undefined, t122978, uint32_t(3)); }), chance_58810, 0) ? ({ Value t122977 = ({ const Value t122975[] = {Value(f3_58817), from3_58811, add(from3_58811, ramp_58813)}; call(G.ease_259, undefined, t122975, uint32_t(3)); }); (num(t122977) * (1.0 - num(({ const Value t122976[] = {Value(f3_58817), Value((num(to2_58812) - num(ramp_58813))), to2_58812}; call(G.ease_259, undefined, t122976, uint32_t(3)); })))); }) : 0.0));
}
// up 37418
Value w9047(const Call& c) { Globals& G = *now_; (void)c;   const Value l_59118 = c.fn->held_()[0]; const Value A3_59116 = c.fn->held_()[1]; const Value r_59119 = c.fn->held_()[2]; const Value B13_59117 = c.fn->held_()[3];  Value X_59120 = c[0]; 
return ({ const Value t123473[] = {({ const Value t123474[] = {Value((({ double t123475 = (truthy(l_59118) ? (num(X_59120) - num(A3_59116)) : 99.0); Jmin(t123475, (truthy(r_59119) ? (num(B13_59117) - num(X_59120)) : 99.0)); }) / 9.0))}; call(G.clamp4_256, undefined, t123474, uint32_t(1)); })}; call(G.S2_258, undefined, t123473, uint32_t(1)); });
}
// track 37473
Value w9056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59156 = c[0]; Value z_59157 = c[1]; Value side7_59158 = c[2]; 
Value w_59159 = get(self, NM(4), SITE(83567)); Value q2_59160 = ({ const Value t123586 = w_59159; ({ const Value t123587[] = {X_59156}; invoke(t123586, NM(147), SITE(83568), t123587, uint32_t(1)); }); });
if (truthy(({ const Value t123593 = ({ const Value t123590 = ({ const Value t123588 = self; ({ const Value t123589[] = {X_59156, side7_59158, Value(16.0)}; invoke(t123588, NM(410), SITE(83569), t123589, uint32_t(3)); }); }); truthy(t123590) ? t123590 : Value(less(get(q2_59160, NM(535), SITE(83570)), Value(0.02), 1)); }); truthy(t123593) ? t123593 : ({ const Value t123591 = self; ({ const Value t123592[] = {X_59156, side7_59158}; invoke(t123591, NM(520), SITE(83571), t123592, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123594(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t123594.next();) { Value d_59163 = t123594.now();
if (truthy(({ const Value t123595 = self; ({ const Value t123596[] = {Value(std::floor(({ Value t123597 = add(X_59156, d_59163); (num(t123597) / G.STEP3_1321); }))), side7_59158}; invoke(t123595, NM(132), SITE(83572), t123596, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t123603 = less(side7_59158, Value(0.0), 0); !t123603 ? Value(t123603) : ({ Value t123599; t123599 = lengthOf(({ const Value t123600 = get(self, NM(79), SITE(83573)); const Value t123601 = get(t123600, NM(1394), SITE(83574)); if (t123601.none()) goto L123598; ({ const Value t123602[] = {Value((num(X_59156) - 20.0)), add(X_59156, Value(20.0))}; call(t123601, t123600, t123602, uint32_t(2)); }); }), SITE(83575)); L123598: t123599; }); }))) {
return Value(false);
}
Value was_59161 = ({ const Value t123604 = w_59159; ({ const Value t123605[] = {X_59156}; invoke(t123604, NM(42), SITE(83576), t123605, uint32_t(1)); }); }); double at15_59162 = 45.0;
if ((std::fabs(({ Value t123608 = ({ const Value t123606 = self; ({ const Value t123607[] = {X_59156, Value(53.0), side7_59158}; invoke(t123606, NM(392), SITE(83577), t123607, uint32_t(3)); }); }); (num(t123608) - num(was_59161)); })) > 1.6)) {
return Value(false);
}
{ double e_59164 = 53.0;
for (; less(Value(e_59164), z_59157, 2); (void)(e_59164 = (e_59164 + 5.0))) {
{
Value h4_59165 = ({ const Value t123610 = self; ({ const Value t123611[] = {X_59156, Value(e_59164), side7_59158}; invoke(t123610, NM(392), SITE(83578), t123611, uint32_t(3)); }); });
if (({ double t123613 = std::fabs((num(h4_59165) - num(was_59161))); (t123613 > ((0.24 * ({ double t123612 = e_59164; (t123612 - at15_59162); })) + 0.3)); })) {
return Value(false);
}
(void)(was_59161 = h4_59165);
(void)(at15_59162 = e_59164);
}
} }
return Value(true);
}
// top 38358
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value K_59424 = c[0]; Value T5_59425 = c[1]; Value q2_59426 = c[2]; 
return (less(get(K_59424, NM(358), SITE(84192)), Value(0.3), 1) ? ({ const Value t124361 = K_59424; ({ const Value t124362[] = {({ const Value t124363 = T5_59425; ({ const Value t124364[] = {q2_59426}; invoke(t124363, NM(794), SITE(84187), t124364, uint32_t(1)); }); }), ({ const Value t124365 = T5_59425; ({ const Value t124366[] = {G.SNOW_1404}; invoke(t124365, NM(794), SITE(84188), t124366, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_59424, NM(358), SITE(84189))) * 1.3)))}; invoke(t124361, NM(264), SITE(84190), t124362, uint32_t(3)); }); }) : ({ const Value t124367 = T5_59425; ({ const Value t124368[] = {q2_59426}; invoke(t124367, NM(794), SITE(84191), t124368, uint32_t(1)); }); }));
}
// roof 39232
Value w9198(const Call& c) { (void)c;     Value K_59762 = c[0]; Value i_59763 = c[1]; Value B13_59764 = c[2]; Value T5_59765 = c[3]; 
(void)({ const Value t125435 = B13_59764; ({ const Value t125436[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t125437 = T5_59765; ({ const Value t125438[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t125437, NM(794), SITE(84684), t125438, uint32_t(1)); }); })}; invoke(t125435, NM(307), SITE(84685), t125436, uint32_t(2)); }); });
return undefined;
}
// room8 39339
Value f9215(Value x_59823, Value l_59814, Value len2_59808, Value lane3_59807, bool rest5_59812) { 
return ({ const Value t125657 = l_59814; ({ const Value t125658[] = {Value(function(w9216, "", 1, {x_59823, len2_59808, lane3_59807, Value(rest5_59812)}, 2))}; invoke(t125657, NM(331), SITE(84909), t125658, uint32_t(1)); }); });
}
// paintOf2 39659
Value w9250(const Call& c) { (void)c;     Value K_59970 = c[0]; 
return Value(function(w9251, "", 1, {K_59970}, 2));
}
// function 40014
Value w9263(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value v_60025 = c.fn->held_()[1];  Value c2_60035 = c[0]; 
return ({ const Value t126377 = Value(function(w9264, "", 0, {S37_60019, c2_60035, v_60025}, 0)); call(t126377, undefined, nullptr, uint32_t(0)); });
}
// function 44324
static Sleeper g9336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60226 = c[0]; 
Value a2_60227 = ({ const Value t127375 = S37_60226; ({ const Value t127376[] = {TX(1008), TX(13)}; invoke(t127375, NM(1064), SITE(86372), t127376, uint32_t(2)); }); }); Value b_60228 = ({ const Value t127377 = S37_60226; ({ const Value t127378[] = {TX(1008), TX(9)}; invoke(t127377, NM(1064), SITE(86373), t127378, uint32_t(2)); }); }); Value d_60229 = ({ const Value t127379 = S37_60226; ({ const Value t127380[] = {({ const Value t127381[] = {S37_60226}; call(G.breed_1496, undefined, t127381, uint32_t(1)); }), a2_60227}; invoke(t127379, NM(1065), SITE(86374), t127380, uint32_t(2)); }); }); Value e_60230 = ({ const Value t127382 = S37_60226; ({ const Value t127383[] = {({ const Value t127384[] = {S37_60226}; call(G.breed_1496, undefined, t127384, uint32_t(1)); }), b_60228}; invoke(t127382, NM(1065), SITE(86375), t127383, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127385 = S37_60226; ({ const Value t127386[] = {({ const Value t127387 = a2_60227; ({ const Value t127388[] = {Value((num(get(S37_60226, NM(7), SITE(86376))) - 1.4)), get(S37_60226, NM(139), SITE(86377))}; invoke(t127387, NM(1062), SITE(86378), t127388, uint32_t(2)); }); }), ({ const Value t127389 = b_60228; ({ const Value t127390[] = {add(get(S37_60226, NM(7), SITE(86379)), Value(1.4)), get(S37_60226, NM(139), SITE(86380))}; invoke(t127389, NM(1062), SITE(86381), t127390, uint32_t(2)); }); })}; invoke(t127385, NM(300), SITE(86382), t127386, uint32_t(2)); }); })});
(void)({ const bool t127392 = ({ const bool t127391 = true; set(e_60230, NM(1067), Value(t127391), SITE(86383)); t127391; }); set(d_60229, NM(1067), Value(t127392), SITE(86384)); t127392; });
Value D10_60231 = add(({ const Value t127393 = S37_60226; ({ const Value t127394[] = {d_60229}; invoke(t127393, NM(371), SITE(86385), t127394, uint32_t(1)); }); }), Value(0.08)); Value F7_60232 = add(({ const Value t127395 = S37_60226; ({ const Value t127396[] = {e_60230}; invoke(t127395, NM(371), SITE(86386), t127396, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t127397 = S37_60226; ({ const Value t127398[] = {({ const Value t127399 = d_60229; ({ const Value t127400[] = {Value((num(get(S37_60226, NM(7), SITE(86387))) - num(D10_60231))), Value((num(get(S37_60226, NM(139), SITE(86388))) - 0.5))}; invoke(t127399, NM(1062), SITE(86389), t127400, uint32_t(2)); }); }), ({ const Value t127401 = e_60230; ({ const Value t127402[] = {add(get(S37_60226, NM(7), SITE(86390)), F7_60232), Value((num(get(S37_60226, NM(139), SITE(86391))) - 0.5))}; invoke(t127401, NM(1062), SITE(86392), t127402, uint32_t(2)); }); })}; invoke(t127397, NM(300), SITE(86393), t127398, uint32_t(2)); }); })});
(void)({ const double t127403 = 1.0; set(d_60229, NM(145), Value(t127403), SITE(86394)); t127403; });
(void)({ const double t127404 = (-1.0); set(e_60230, NM(145), Value(t127404), SITE(86395)); t127404; });
(void)({ const double t127406 = ({ const double t127405 = 0.4; set(e_60230, NM(916), Value(t127405), SITE(86396)); t127405; }); set(d_60229, NM(916), Value(t127406), SITE(86397)); t127406; });
(void)({ const Value t127407[] = {S37_60226, d_60229, Value((-22.0))}; call(G.bark_1497, undefined, t127407, uint32_t(3)); });
Value q2_60233 = ({ const Value t127408 = S37_60226; ({ const Value t127409[] = {({ const Value t127410[] = {S37_60226, a2_60227, b_60228, ({ const Value t127411 = S37_60226; ({ const Value t127412[] = {Value(9.0), Value(18.0)}; invoke(t127411, NM(146), SITE(86398), t127412, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t127410, uint32_t(4)); })}; invoke(t127408, NM(343), SITE(86399), t127409, uint32_t(1)); }); });
{ double i_60234 = 0.0;
for (; (i_60234 < 3.0); (i_60234 = (i_60234 + 1.0))) {
{
(void)(co_await Each{({ const Value t127414 = S37_60226; ({ const Value t127415[] = {({ const Value t127416 = S37_60226; ({ const Value t127417[] = {Value(1.0), Value(3.0)}; invoke(t127416, NM(146), SITE(86400), t127417, uint32_t(2)); }); })}; invoke(t127414, NM(1001), SITE(86401), t127415, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127418 = S37_60226; ({ const Value t127419[] = {({ const Value t127420 = d_60229; ({ const Value t127421[] = {({ Value t127422 = get(S37_60226, NM(7), SITE(86402)); add(t127422, (truthy(double(i32(i_60234) & i32(1.0))) ? Value((-num(D10_60231))) : D10_60231)); }), Value((num(get(S37_60226, NM(139), SITE(86403))) - 0.5))}; invoke(t127420, NM(1062), SITE(86404), t127421, uint32_t(2)); }); }), ({ const Value t127423 = e_60230; ({ const Value t127424[] = {({ Value t127425 = get(S37_60226, NM(7), SITE(86405)); add(t127425, (truthy(double(i32(i_60234) & i32(1.0))) ? F7_60232 : Value((-num(F7_60232))))); }), Value((num(get(S37_60226, NM(139), SITE(86406))) - 0.9))}; invoke(t127423, NM(1062), SITE(86407), t127424, uint32_t(2)); }); })}; invoke(t127418, NM(300), SITE(86408), t127419, uint32_t(2)); }); })});
(void)({ const double t127427 = (({ Value t127426 = get(d_60229, NM(7), SITE(86409)); less(t127426, get(e_60230, NM(7), SITE(86410)), 0); }) ? 1.0 : (-1.0)); set(d_60229, NM(145), Value(t127427), SITE(86411)); t127427; });
(void)({ const double t127428 = (-num(get(d_60229, NM(145), SITE(86412)))); set(e_60230, NM(145), Value(t127428), SITE(86413)); t127428; });
}
} }
(void)(co_await Each{({ const Value t127429 = S37_60226; ({ const Value t127430[] = {Value(function(w9337, "", 0, {q2_60233}, 2))}; invoke(t127429, NM(1077), SITE(86414), t127430, uint32_t(1)); }); })});
(void)({ const double t127432 = ({ const double t127431 = 0.0; set(e_60230, NM(916), Value(t127431), SITE(86415)); t127431; }); set(d_60229, NM(916), Value(t127432), SITE(86416)); t127432; });
(void)({ const bool t127434 = ({ const bool t127433 = false; set(e_60230, NM(1067), Value(t127433), SITE(86417)); t127433; }); set(d_60229, NM(1067), Value(t127434), SITE(86418)); t127434; });
(void)(co_await Each{({ const Value t127435 = S37_60226; ({ const Value t127436[] = {({ const Value t127437 = a2_60227; ({ const Value t127438[] = {Value(1.0)}; invoke(t127437, NM(581), SITE(86419), t127438, uint32_t(1)); }); }), ({ const Value t127439 = b_60228; ({ const Value t127440[] = {Value((-1.0))}; invoke(t127439, NM(581), SITE(86420), t127440, uint32_t(1)); }); })}; invoke(t127435, NM(300), SITE(86421), t127436, uint32_t(2)); }); })});
co_return undefined;
}
Value w9336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44466
static Sleeper g9346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60261 = c[0]; 
Value s2_60262 = ({ const Value t127638 = S37_60261; ({ const Value t127639[] = {TX(13), TX(9)}; invoke(t127638, NM(1063), SITE(86568), t127639, uint32_t(2)); }); }); Value a2_60263 = ({ const Value t127640 = S37_60261; ({ const Value t127641[] = {({ const Value t127642 = S37_60261; ({ const Value t127643[] = {TX(996), TX(1219), TX(40)}; invoke(t127642, NM(1063), SITE(86569), t127643, uint32_t(3)); }); }), s2_60262}; invoke(t127640, NM(1064), SITE(86570), t127641, uint32_t(2)); }); }); Value b_60264 = ({ const Value t127644 = S37_60261; ({ const Value t127645[] = {TX(1555), get(a2_60263, NM(7), SITE(86571)), add(get(S37_60261, NM(139), SITE(86572)), Value(0.08)), made(SHAPE(304), {({ const Value t127646 = S37_60261; ({ const Value t127647[] = {TX(761), TX(1272), TX(89), TX(1159)}; invoke(t127646, NM(1063), SITE(86573), t127647, uint32_t(4)); }); }), ({ const Value t127648 = S37_60261; ({ const Value t127649[] = {Value(0.4)}; invoke(t127648, NM(254), SITE(86574), t127649, uint32_t(1)); }); })})}; invoke(t127644, NM(684), SITE(86575), t127645, uint32_t(4)); }); });
(void)({ const double t127650 = 4.0; set(a2_60263, NM(104), Value(t127650), SITE(86576)); t127650; });
(void)({ const Value t127653 = ({ const Value t127651 = S37_60261; ({ const Value t127652[] = {TX(89), TX(761)}; invoke(t127651, NM(1063), SITE(86577), t127652, uint32_t(2)); }); }); set(a2_60263, NM(105), t127653, SITE(86578)); t127653; });
(void)({ const double t127654 = 1.0; set(a2_60263, NM(94), Value(t127654), SITE(86579)); t127654; });
Value roll4_60265 = Value(function(w9347, "roll4", 2, {a2_60263, b_60264, S37_60261}, 0));
if (truthy(({ const Value t127655 = S37_60261; ({ const Value t127656[] = {Value(0.3)}; invoke(t127655, NM(254), SITE(86580), t127656, uint32_t(1)); }); }))) {
(void)({ const Value t127657 = S37_60261; ({ const Value t127658[] = {TX(1281), Value((-20.0)), a2_60263}; invoke(t127657, NM(1048), SITE(86581), t127658, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127659[] = {get(S37_60261, NM(7), SITE(86582))}; call(roll4_60265, undefined, t127659, uint32_t(1)); })});
(void)({ const double t127660 = 0.0; set(a2_60263, NM(487), Value(t127660), SITE(86583)); t127660; });
(void)(co_await Each{({ const Value t127661 = a2_60263; ({ const Value t127662[] = {TX(69), Value(1.0)}; invoke(t127661, NM(1066), SITE(86584), t127662, uint32_t(2)); }); })});
(void)({ const Value t127663 = a2_60263; const Value t127665 = get(t127663, NM(7), SITE(86585)); const Value t127666 = add(t127665, Value(0.5)); set(t127663, NM(7), t127666, SITE(86586)); t127666; });
(void)(co_await Each{({ const Value t127667 = a2_60263; ({ const Value t127668[] = {TX(998), ({ const Value t127669 = S37_60261; ({ const Value t127670[] = {Value(6.0), Value(10.0)}; invoke(t127669, NM(146), SITE(86587), t127670, uint32_t(2)); }); }), made(SHAPE(140), {TX(1136)})}; invoke(t127667, NM(1066), SITE(86588), t127668, uint32_t(3)); }); })});
if (truthy(({ const Value t127671 = S37_60261; ({ const Value t127672[] = {Value(0.4)}; invoke(t127671, NM(254), SITE(86589), t127672, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127673 = a2_60263; ({ const Value t127674[] = {TX(1446), ({ const Value t127675 = S37_60261; ({ const Value t127676[] = {Value(5.0), Value(12.0)}; invoke(t127675, NM(146), SITE(86590), t127676, uint32_t(2)); }); }), made(SHAPE(257), {TX(1457), Value((-1.0))})}; invoke(t127673, NM(1066), SITE(86591), t127674, uint32_t(3)); }); })});
(void)({ const Value t127677 = S37_60261; ({ const Value t127678[] = {TX(2176), Value((-26.0)), a2_60263}; invoke(t127677, NM(1048), SITE(86592), t127678, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t127679 = S37_60261; ({ const Value t127680[] = {Value(0.3)}; invoke(t127679, NM(254), SITE(86593), t127680, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127681 = a2_60263; ({ const Value t127682[] = {TX(999), Value(7.0), made(SHAPE(140), {TX(1368)})}; invoke(t127681, NM(1066), SITE(86594), t127682, uint32_t(3)); }); })});
}
(void)({ const Value t127683 = get(b_60264, NM(7), SITE(86595)); set(a2_60263, NM(7), t127683, SITE(86596)); t127683; });
(void)(co_await Each{({ const Value t127684[] = {(equal(s2_60262, TX(13)) ? add(element(get(S37_60261, NM(348), SITE(86597)), 1.0), Value(3.0)) : Value((num(element(get(S37_60261, NM(348), SITE(86598)), 0.0)) - 3.0)))}; call(roll4_60265, undefined, t127684, uint32_t(1)); })});
co_return undefined;
}
Value w9346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 45730
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60477 = c[0]; Value x_60478 = c[1]; Value z_60479 = c[2]; Value w_60480 = c[3]; Value d_60481 = c[4]; 
return ({ const Value t129108 = ({ const Value t129105 = ({ const Value t129102 = get(L3_60477, NM(994), SITE(87586)); !truthy(t129102) ? t129102 : Value(!equal(get(get(L3_60477, NM(1071), SITE(87587)), NM(57), SITE(87588)), TX(42))); }); !truthy(t129105) ? t129105 : Value(({ Value t129104 = ({ const Value t129103[] = {Value((num(x_60478) - num(get(get(L3_60477, NM(994), SITE(87589)), NM(7), SITE(87590)))))}; call(G.abs6_1512, undefined, t129103, uint32_t(1)); }); less(t129104, add(Value((num(get(get(L3_60477, NM(994), SITE(87591)), NM(59), SITE(87592))) / 2.0)), w_60480), 0); })); }); !truthy(t129108) ? t129108 : Value(({ Value t129107 = ({ const Value t129106[] = {Value((num(z_60479) - num(get(get(L3_60477, NM(994), SITE(87593)), NM(139), SITE(87594)))))}; call(G.abs6_1512, undefined, t129106, uint32_t(1)); }); less(t129107, add(Value(0.8), d_60481), 0); })); });
}
// function 45944
Value w9432(const Call& c) { (void)c;   const Value R5_60529 = c.fn->held_()[0];   
return Value(less(get(R5_60529, NM(399), SITE(87744)), Value(0.9), 1));
}
// side 46296
Value w9477(const Call& c) { Globals& G = *now_; (void)c;   const Value g_60669 = c.fn->held_()[0]; const bool near13_60672 = truthy(c.fn->held_()[1]);   
double w_60673 = ((num(({ const Value t129724[] = {g_60669}; call(G.width_1359, undefined, t129724, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t129727 = f9474(g_60669); add(Value(t129727), (near13_60672 ? Value((-num(({ const Value t129725[] = {Value(1.35), Value(w_60673)}; call(G.max8_1531, undefined, t129725, uint32_t(2)); })))) : ({ const Value t129726[] = {Value(1.45), Value(w_60673)}; call(G.max8_1531, undefined, t129726, uint32_t(2)); }))); });
}
// function 46684
Value w9533(const Call& c) { (void)c;   const Value p_60843 = c.fn->held_()[0];  Value S37_60844 = c[0]; 
return ({ const bool t130412 = ({ Value t130409 = get(get(S37_60844, NM(1037), SITE(88791)), NM(50), SITE(88792)); equal(t130409, get(p_60843, NM(50), SITE(88793))); }); t130412 ? Value(t130412) : ({ const Value t130411 = get(p_60843, NM(1051), SITE(88794)); !truthy(t130411) ? t130411 : Value(({ Value t130410 = get(get(S37_60844, NM(1037), SITE(88795)), NM(1051), SITE(88796)); equal(t130410, get(p_60843, NM(1051), SITE(88797))); })); }); });
}
// dark 46929
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61029 = c[0]; 
return add(TX(533), ({ const Value t130817 = ({ const Value t130815 = ({ const Value t130814[] = {q2_61029}; call(G.hx4_1537, undefined, t130814, uint32_t(1)); }); ({ const Value t130816[] = {Value(function(w9589, "", 1, {}, 2))}; invoke(t130815, NM(16), SITE(89163), t130816, uint32_t(1)); }); }); ({ const Value t130818[] = {TX(2)}; invoke(t130817, NM(17), SITE(89164), t130818, uint32_t(1)); }); }));
}
// disc 46971
Value w9596(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value line9_61036 = c.fn->held_()[4]; const Value x_61033 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value u_61055 = c[0]; Value v_61056 = c[1]; Value r_61057 = c[2]; Value col_61058 = c[3]; Value t130849 = c[4]; if (t130849.undef()) t130849 = Value(true); Value ink2_61059 = t130849; 
(void)({ const Value t130850 = c2_61037; invoke(t130850, NM(180), SITE(89184), nullptr, uint32_t(0)); });
(void)({ const Value t130851 = c2_61037; ({ const Value t130852[] = {f9591(u_61055, x_61033, m3_61035, d_61038), Value(f9592(v_61056, y_61034, m3_61035)), Value((num(r_61057) * num(m3_61035))), Value(0.0), Value(G.TAU20_1535)}; invoke(t130851, NM(196), SITE(89185), t130852, uint32_t(5)); }); });
(void)({ const Value t130853 = col_61058; set(c2_61037, NM(27), t130853, SITE(89186)); t130853; });
(void)({ const Value t130854 = c2_61037; invoke(t130854, NM(182), SITE(89187), nullptr, uint32_t(0)); });
if (truthy(ink2_61059)) {
{
(void)({ const Value t130855 = line9_61036; set(c2_61037, NM(179), t130855, SITE(89188)); t130855; });
(void)({ const double t130856 = 0.8; set(c2_61037, NM(183), Value(t130856), SITE(89189)); t130856; });
(void)({ const Value t130857 = c2_61037; invoke(t130857, NM(184), SITE(89190), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// begin 48598
Value w9700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_61769 = c[0]; 
Value w_61770 = get(self, NM(4), SITE(90120)); Value e_61772 = made(SHAPE(1560), {get(self, NM(224), SITE(90121)), ({ const Value t132302 = get(self, NM(151), SITE(90122)); truthy(t132302) ? t132302 : made(SHAPE(1561), {Value(0.0)}); }), get(self, NM(359), SITE(90123))}); Value l_61773 = ({ const Value t132304 = ({ Value t132303 = get(get(w_61770, NM(79), SITE(90124)), NM(2803), SITE(90125)); element(t132303, get(p_61769, NM(404), SITE(90126))); }); ({ const Value t132305[] = {Value(function(w9702, "", 1, {e_61772}, 2))}; invoke(t132304, NM(53), SITE(90127), t132305, uint32_t(1)); }); }); Value sum5_61774 = ({ const Value t132306 = l_61773; ({ const Value t132307[] = {Value(function(w9703, "", 2, {}, 2)), Value(0.0)}; invoke(t132306, NM(470), SITE(90128), t132307, uint32_t(2)); }); });
if (!truthy(sum5_61774)) {
return null;
}
double r_61775 = (num(f9701(0.0, MISSING, w_61770, p_61769)) * num(sum5_61774)); Value k_61776 = element(({ const Value t132308 = l_61773; ({ const Value t132309[] = {Value((-1.0))}; invoke(t132308, NM(54), SITE(90129), t132309, uint32_t(1)); }); }), 0.0);
for (Walk t132310(l_61773); t132310.next();) { Value q2_61787 = t132310.now();
if (((r_61775 = ({ double t132311 = r_61775; (t132311 - num(element(q2_61787, 1.0))); })) < 0.0)) {
{
(void)(k_61776 = element(q2_61787, 0.0));
break;
}
}
}
Value K_61777 = ({ const Value t132313 = ({ Value t132312 = G.KIND9_1585; element(t132312, k_61776); }); truthy(t132313) ? t132313 : get(G.KIND9_1585, NM(2938), SITE(90130)); }); double n3_61778 = double(i32(num(({ Value t132316 = element(get(K_61777, NM(146), SITE(90131)), 0.0); add(t132316, Value(({ Value t132315 = f9701(1.0, MISSING, w_61770, p_61769); (num(t132315) * (({ Value t132314 = element(get(K_61777, NM(146), SITE(90132)), 1.0); (num(t132314) - num(element(get(K_61777, NM(146), SITE(90133)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_61779 = (less(f9701(2.0, MISSING, w_61770, p_61769), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_61780 = ({ Obj* t132317 = object(9); copyInto(t132317, p_61769); t132317->put(NM(164), k_61776); t132317->put(NM(1130), K_61777); t132317->put(NM(146), Value(n3_61778)); t132317->put(NM(131), Value(from3_61779)); t132317->put(NM(153), Value(0.0)); t132317->put(NM(2077), Value(0.0)); t132317->put(NM(2076), Value(false)); t132317->put(NM(204), Value(array())); Value{t132317}; }); double wide4_61781 = Jmin(20.0, (n3_61778 * num(get(K_61777, NM(330), SITE(90134)))));
(void)({ const double t132318 = ((wide4_61781 / 2.0) + 2.0); set(g_61780, NM(371), Value(t132318), SITE(90135)); t132318; });
{ double j_61788 = 0.0;
for (; (j_61788 < n3_61778); (j_61788 = (j_61788 + 1.0))) {
{
Value small11_61789 = ({ const Value t132321 = ({ const Value t132320 = get(K_61777, NM(982), SITE(90136)); !truthy(t132320) ? t132320 : Value((n3_61778 > 2.0)); }); !truthy(t132321) ? t132321 : Value(((j_61788 == 1.0) || (j_61788 == 4.0))); }); double z0_61790 = ((from3_61779 > 0.0) ? (39.5 + (5.0 * num(f9701(3.0, j_61788, w_61770, p_61769)))) : (26.0 - (1.6 * num(f9701(3.0, j_61788, w_61770, p_61769))))); double post2_61791 = ((Jmod(j_61788, 5.0) == 4.0) ? z0_61790 : (28.6 + (6.6 * Jmod(num(({ double t132322 = (j_61788 * 0.618); add(Value(t132322), f9701(4.0, MISSING, w_61770, p_61769)); })), 1.0)))); double out10_61792 = (41.5 + (6.0 * num(f9701(5.0, j_61788, w_61770, p_61769)))); Value base10_61793 = (truthy(small11_61789) ? get(K_61777, NM(982), SITE(90137)) : k_61776);
(void)({ const Value t132323 = get(g_61780, NM(204), SITE(90138)); ({ const Value t132324[] = {made(SHAPE(1562), {Value(j_61788), base10_61793, ({ Value t132327 = ({ Value t132325 = get(p_61769, NM(78), SITE(90139)); add(t132325, Value(((((j_61788 + 0.5) / n3_61778) - 0.5) * wide4_61781))); }); add(t132327, Value((({ double t132326 = (num(f9701(6.0, j_61788, w_61770, p_61769)) - 0.5); (t132326 * num(get(K_61777, NM(330), SITE(90140)))); }) * 0.6))); }), Value(z0_61790), Value(post2_61791), Value(out10_61792), Value((less(f9701(7.0, j_61788, w_61770, p_61769), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9701(8.0, j_61788, w_61770, p_61769)))), Value((1.0 + (5.5 * num(f9701(9.0, j_61788, w_61770, p_61769))))), Value(({ double t132329 = ({ double t132328 = (3.0 + ((11.0 * j_61788) / n3_61778)); (t132328 + (2.0 * num(f9701(10.0, j_61788, w_61770, p_61769)))); }); (t132329 * num(get(K_61777, NM(915), SITE(90141)))); })), f9701(11.0, j_61788, w_61770, p_61769), Value((0.92 + (0.14 * num(f9701(12.0, j_61788, w_61770, p_61769))))), f9701(13.0, MISSING, w_61770, p_61769), Value(0.0), TX(6903), Value(0.0)})}; invoke(t132323, NM(2), SITE(90142), t132324, uint32_t(1)); }); });
}
} }
if (truthy(get(K_61777, NM(673), SITE(90143)))) {
(void)({ const Value t132331 = made(SHAPE(1563), {Value((({ Value t132330 = get(p_61769, NM(78), SITE(90144)); (num(t132330) - num(get(g_61780, NM(371), SITE(90145)))); }) - 0.5)), Value(((from3_61779 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_61769, NM(146), SITE(90146))}); set(g_61780, NM(1692), t132331, SITE(90147)); t132331; });
}
return g_61780;
}
// pen 48956
Value w9727(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1844;
}
// hoistHook 48999
Value w9765(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1789;
}
// sanded 49111
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61900 = c[0]; 
return ({ const Value t132571[] = {({ const Value t132572[] = {Value((Jmod(num(s2_61900), G.LOOP_1612) * 0.04)), Value(7.0)}; call(G.worn2_1613, undefined, t132572, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1615, undefined, t132571, uint32_t(3)); });
}
// on13 49302
Value f9854(Value a2_62123, Value b_62124, Value free4_62027, Value N8_62020) { 
Value k_62125 = ({ const Value t133008[] = {a2_62123, b_62124}; call(free4_62027, undefined, t133008, uint32_t(2)); });
return (truthy(({ const Value t133011 = ({ const Value t133010 = ({ const Value t133009 = k_62125; !truthy(t133009) ? t133009 : Value(less(get(k_62125, NM(1627), SITE(90673)), Value(0.0), 1)); }); !truthy(t133010) ? t133010 : Value(!equal(get(k_62125, NM(57), SITE(90674)), TX(29))); }); !truthy(t133011) ? t133011 : Value(!truthy(f9842(a2_62123, b_62124, 9.0, N8_62020))); })) ? k_62125 : null);
}
Value w9854(const Call& c) { (void)c; const Value free4_62027 = c.fn->held_()[0]; const Value N8_62020 = c.fn->held_()[1]; return Value(f9854(c[0], c[1], free4_62027, N8_62020)); }
// function 49498
Value w9884(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_62320 = c.fn->held_()[0]; const Value near13_62325 = c.fn->held_()[1]; const Value far7_62326 = c.fn->held_()[2]; const Value dirt2_62327 = c.fn->held_()[3]; const Value area5_62323 = c.fn->held_()[4]; const Value j_62319 = c.fn->held_()[5];  Value h4_62341 = c[0]; Value i_62342 = c[1]; 
Value X_62343 = add(S03_62320, Value(({ Value t133372 = ({ const Value t133371[] = {Value(0.0)}; call(h4_62341, undefined, t133371, uint32_t(1)); }); (num(t133372) * G.CELL7_1594); }))); Value o_62344 = ({ Value t133376 = listed({add(({ const Value t133373[] = {X_62343}; call(near13_62325, undefined, t133373, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t133374[] = {X_62343}; call(far7_62326, undefined, t133374, uint32_t(1)); })) - 0.6))}); element(t133376, double(i32((num(({ const Value t133375[] = {Value(1.0)}; call(h4_62341, undefined, t133375, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t133377[] = {X_62343}; call(dirt2_62327, undefined, t133377, uint32_t(1)); }))) {
{ double e_62345 = 0.0;
for (; (e_62345 < 3.0); (e_62345 = (e_62345 + 1.0))) {
(void)({ const Value t133379[] = {({ const Value t133380 = self; ({ const Value t133381[] = {add(X_62343, Value(({ double t133383 = (e_62345 - 1.0); (t133383 * (0.5 + (1.2 * num(({ const Value t133382[] = {Value(2.0)}; call(h4_62341, undefined, t133382, uint32_t(1)); }))))); }))), add(o_62344, Value(((num(({ const Value t133384 = self; ({ const Value t133385[] = {Value(210.0), add(Value((num(j_62319) * 8.0)), i_62342), Value(e_62345)}; invoke(t133384, NM(203), SITE(90746), t133385, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t133386 = self; ({ const Value t133387[] = {Value(211.0), add(Value((num(j_62319) * 8.0)), i_62342), Value(e_62345)}; invoke(t133386, NM(203), SITE(90747), t133387, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t133389 = ({ double t133388 = (num(j_62319) * 64.0); (t133388 + (num(i_62342) * 4.0)); }); (t133389 + e_62345); }))}; invoke(t133380, NM(1859), SITE(90748), t133381, uint32_t(5)); }); }), Value((truthy(double(i32(e_62345) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(245), {Value(0.3)})}; call(area5_62323, undefined, t133379, uint32_t(3)); });
} }
}
return undefined;
}
// day_ 50645
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value h4_63053 = c[0]; 
return Value(({ Value t134349 = ({ const Value t134347[] = {h4_63053, Value(8.4), Value(12.2)}; call(G.ease_259, undefined, t134347, uint32_t(3)); }); (num(t134349) * (1.0 - num(({ const Value t134348[] = {h4_63053, Value(17.6), Value(20.4)}; call(G.ease_259, undefined, t134348, uint32_t(3)); })))); }));
}
// side2 50776
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value v_63075 = c[0]; Value most2_63076 = c[1]; 
(void)(v_63075 = Value(Jmin(num(v_63075), num(most2_63076))));
for (Walk t134356(G.SIDES_1685); t134356.next();) { Value q2_63077 = t134356.now();
if (less(q2_63077, v_63075, 3)) {
return q2_63077;
}
}
return Value(640.0);
}
// due 51543
Value w10012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(305), SITE(91548))) && less(get(self, NM(2953), SITE(91549)), Value(0.0), 1)) && less(get(self, NM(569), SITE(91550)), Value(1.0), 0)) && less(get(self, NM(189), SITE(91551)), Value(30.0), 0)));
}
// LANDSCAPE 52238
Value w10070(const Call& c) { (void)c;     Value l_63497 = c[0]; 
return ({ const Value t135889 = ({ Value t135888 = made(SHAPE(1615), {TX(36), TX(36), TX(1676), TX(1676), TX(1676)}); element(t135888, get(l_63497, NM(50), SITE(92383))); }); truthy(t135889) ? t135889 : TX(2566); });
}
// veilOver 53363
Value w10158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64019 = c[0]; Value z_64020 = c[1]; 
const Value t137548 = K_64019; needObject(t137548); Value c2_64021 = get(t137548, NM(160), SITE(93705)); Value box10_64022 = get(t137548, NM(113), SITE(93706)); Value right_64023 = get(t137548, NM(327), SITE(93707)); Value css12_64024 = get(t137548, NM(263), SITE(93708)); Value L3_64025 = get(t137548, NM(192), SITE(93709)); Value yh_64026 = get(t137548, NM(776), SITE(93710)); Value bot_64027 = get(t137548, NM(321), SITE(93711)); Value here3_64028 = get(t137548, NM(151), SITE(93712)); double a2_64029 = (1.0 - std::exp(({ double t137549 = ((-2.1) * num(z_64020)); (t137549 / num(get(here3_64028, NM(205), SITE(93713)))); })));
if ((a2_64029 < 0.03)) {
return undefined;
}
Value g_64030 = ({ const Value t137550 = c2_64021; ({ const Value t137551[] = {Value(0.0), get(box10_64022, NM(8), SITE(93714)), Value(0.0), add(yh_64026, Value(2.0))}; invoke(t137550, NM(295), SITE(93715), t137551, uint32_t(4)); }); });
(void)({ const Value t137552 = g_64030; ({ const Value t137553[] = {Value(0.0), ({ const Value t137554[] = {get(L3_64025, NM(13), SITE(93716)), Value(a2_64029)}; call(css12_64024, undefined, t137554, uint32_t(2)); })}; invoke(t137552, NM(45), SITE(93717), t137553, uint32_t(2)); }); });
(void)({ const Value t137555 = g_64030; ({ const Value t137556[] = {Value(1.0), ({ const Value t137557[] = {get(L3_64025, NM(303), SITE(93718)), Value(a2_64029)}; call(css12_64024, undefined, t137557, uint32_t(2)); })}; invoke(t137555, NM(45), SITE(93719), t137556, uint32_t(2)); }); });
(void)({ const Value t137558 = g_64030; set(c2_64021, NM(27), t137558, SITE(93720)); t137558; });
(void)({ const Value t137559 = c2_64021; ({ const Value t137560[] = {get(box10_64022, NM(7), SITE(93721)), get(box10_64022, NM(8), SITE(93722)), Value((num(right_64023) - num(get(box10_64022, NM(7), SITE(93723))))), Value((num(bot_64027) - num(get(box10_64022, NM(8), SITE(93724)))))}; invoke(t137559, NM(46), SITE(93725), t137560, uint32_t(4)); }); });
return undefined;
}
// function 54848
Value w10290(const Call& c) { (void)c;   const Value p_65125 = c.fn->held_()[0];  const Value t139711 = listOf(c[0]); Value a2_65127 = element(t139711, 0.0); Value w_65128 = element(t139711, 1.0); Value h4_65129 = element(t139711, 2.0); Value c2_65130 = element(t139711, 3.0); Value t_65131 = element(t139711, 4.0); 
(void)({ const Value t139712 = p_65125; ({ const Value t139713[] = {a2_65127, Value(0.0), w_65128, h4_65129, ({ const Value t139714 = p_65125; ({ const Value t139715[] = {a2_65127, Value(0.0), add(a2_65127, w_65128), Value(0.0), listed({Value(0.0), TX(5255)}), listed({Value(0.3), c2_65130}), listed({Value(1.0), TX(4576)})}; invoke(t139714, NM(266), SITE(95331), t139715, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t139712, NM(158), SITE(95332), t139713, uint32_t(7)); }); });
if (truthy(t_65131)) {
{
(void)({ const Value t139716 = p_65125; ({ const Value t139717[] = {add(a2_65127, Value(0.008)), Value((num(h4_65129) * 0.3)), Value((num(w_65128) - 0.016)), Value((num(h4_65129) * 0.36)), TX(3926), Value(0.0)}; invoke(t139716, NM(158), SITE(95333), t139717, uint32_t(6)); }); });
(void)({ const Value t139718 = p_65125; ({ const Value t139719[] = {t_65131, add(a2_65127, Value((num(w_65128) / 2.0))), Value((num(h4_65129) * 0.38)), Value((num(h4_65129) * 0.22)), TX(4070)}; invoke(t139718, NM(153), SITE(95334), t139719, uint32_t(5)); }); });
}
}
return undefined;
}
// rest 54996
Value w10318(const Call& c) { (void)c;      
return Value(0.0);
}
// lift 54996
Value w10319(const Call& c) { (void)c;      
return undefined;
}
// function 55163
Value w10331(const Call& c) { (void)c;   const Value s2_65225 = c.fn->held_()[0];  Value p2_65227 = c[0]; 
return f1880(p2_65227, s2_65225);
}
// turn6 55167
Value f10333(Value f3_65237, Value p_65228, Value hx7_65233, Value hy2_65234, Value G17_65229, double a2_65235) { 
return ({ const Value t139997 = p_65228; ({ const Value t139998[] = {hx7_65233, Value((num(hy2_65234) - num(get(G17_65229, NM(158), SITE(95485))))), Value(function(w10334, "", 1, {hx7_65233, G17_65229, hy2_65234, f3_65237}, 2)), Value(a2_65235)}; invoke(t139997, NM(458), SITE(95486), t139998, uint32_t(4)); }); });
}
// packed 55383
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value p_65364 = c[0]; Value t140270 = c[1]; if (t140270.undef()) t140270 = Value(0.34); Value w_65365 = t140270; 
(void)({ const Value t140271 = p_65364; ({ const Value t140272[] = {Value(((-num(w_65365)) / 2.0)), Value(0.0), w_65365, Value((num(w_65365) * 0.72)), TX(7355), G.INK5_1829, Value(0.05)}; invoke(t140271, NM(158), SITE(95645), t140272, uint32_t(7)); }); });
(void)({ const Value t140273 = p_65364; ({ const Value t140274[] = {listed({listed({Value(((-num(w_65365)) / 2.0)), Value((num(w_65365) * 0.5))}), listed({Value((num(w_65365) / 2.0)), Value((num(w_65365) * 0.5))})}), TX(7379), Value(0.012)}; invoke(t140273, NM(204), SITE(95646), t140274, uint32_t(3)); }); });
for (Walk t140275(listed({Value((-0.28)), Value(0.28)})); t140275.next();) { Value a2_65366 = t140275.now();
(void)({ const Value t140276 = p_65364; ({ const Value t140277[] = {Value(((num(a2_65366) * num(w_65365)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_65365) * 0.72)), TX(7379), Value(0.0)}; invoke(t140276, NM(158), SITE(95647), t140277, uint32_t(6)); }); });
}
(void)({ const Value t140278 = p_65364; ({ const Value t140279[] = {Value(((-num(w_65365)) * 0.2)), Value((num(w_65365) * 0.16)), Value((num(w_65365) * 0.4)), Value((num(w_65365) * 0.2)), TX(4462), G.INK5_1829, Value(0.004)}; invoke(t140278, NM(158), SITE(95648), t140279, uint32_t(7)); }); });
(void)({ const Value t140280 = p_65364; ({ const Value t140281[] = {TX(7380), Value(0.0), Value((num(w_65365) * 0.2)), Value((num(w_65365) * 0.13)), TX(1715)}; invoke(t140280, NM(153), SITE(95649), t140281, uint32_t(5)); }); });
(void)({ const Value t140282 = p_65364; ({ const Value t140283[] = {glue({TX(260), Value((num(w_65365) * 0.5)), TX(231), Value((num(w_65365) * 0.3)), TX(7381)}), Value(0.0), TX(1805), Value(0.012)}; invoke(t140282, NM(248), SITE(95650), t140283, uint32_t(4)); }); });
return undefined;
}
// function 55982
Value w10397(const Call& c) { (void)c;     Value v_65499 = c[0]; Value i_65500 = c[1]; 
return Value(Jmin(255.0, (num(v_65499) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_65500)))));
}
// alike 58125
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value l_66221 = c[0]; 
for (Walk t141896(({ const Value t141897 = l_66221; truthy(t141897) ? t141897 : Value(array()); })); t141896.next();) { Value s2_66222 = t141896.now();
for (Walk t141898(listed({s2_66222, get(s2_66222, NM(620), SITE(96693)), get(s2_66222, NM(363), SITE(96694)), get(s2_66222, NM(1867), SITE(96695))})); t141898.next();) { Value q2_66223 = t141898.now();
{
for (Walk t141899(({ const Value t141903 = ({ Value t141901; t141901 = ({ const Value t141902 = q2_66223; if (t141902.none()) goto L141900; get(t141902, NM(229), SITE(96696)); }); L141900: t141901; }); truthy(t141903) ? t141903 : Value(array()); })); t141899.next();) { Value p_66224 = t141899.now();
if (less(({ const Value t141904[] = {p_66224}; call(G.turning_1997, undefined, t141904, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t141905 = p_66224; invoke(t141905, NM(222), SITE(96697), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t141907; t141907 = ({ const Value t141908 = q2_66223; if (t141908.none()) goto L141906; get(t141908, NM(229), SITE(96698)); }); L141906: t141907; }))) {
{
Value all6_66225 = ({ const Value t141909[] = {({ Arr* t141910 = array(3); spread(t141910, get(q2_66223, NM(229), SITE(96699))); spread(t141910, ({ const Value t141911 = get(q2_66223, NM(785), SITE(96700)); truthy(t141911) ? t141911 : Value(array()); })); spread(t141910, (truthy(get(q2_66223, NM(230), SITE(96702))) ? listed({get(q2_66223, NM(230), SITE(96701))}) : Value(array()))); Value{t141910}; })}; construct(global(NM(483), SITE(96703)), t141909, uint32_t(1)); });
double lo_66226 = 9.0; double hi_66227 = (-9.0);
for (Walk t141912(all6_66225); t141912.next();) { Value p_66228 = t141912.now();
for (Walk t141913(p_66228); t141913.next();) { const Value t141914 = listOf(t141913.now()); Value y_66229 = element(t141914, 1.0);
{
(void)(lo_66226 = Jmin(lo_66226, num(y_66229)));
(void)(hi_66227 = Jmax(hi_66227, num(y_66229)));
}
}
}
if ((lo_66226 > 0.08)) {
for (Walk t141915(({ const Value t141916[] = {({ const Value t141918 = ({ Arr* t141917 = array(1); spread(t141917, all6_66225); Value{t141917}; }); invoke(t141918, NM(573), SITE(96704), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(96705)), t141916, uint32_t(1)); })); t141915.next();) { Value o_66230 = t141915.now();
(void)({ const double t141923 = ({ double t141922 = ({ double t141921 = ({ Value t141919 = element(o_66230, 1.0); (num(t141919) - lo_66226); }); (t141921 / ({ double t141920 = hi_66227; (t141920 - lo_66226); })); }); (t141922 * hi_66227); }); put(o_66230, Value(1.0), Value(t141923)); t141923; });
}
}
}
}
}
}
}
return l_66221;
}
// threepeaks 63292
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_66576 = c[0]; Value i_66577 = c[1]; Value T5_66578 = c[2]; 
Value g_66579 = ({ const Value t142822 = K_66576; ({ const Value t142823[] = {Value(0.3), get(T5_66578, NM(265), SITE(97213)), Value(2.6)}; invoke(t142822, NM(34), SITE(97214), t142823, uint32_t(3)); }); }); Value P15_66580 = f139(K_66576, T5_66578, made(SHAPE(1332), {g_66579, Value((less(({ const Value t142824 = T5_66578; ({ const Value t142825[] = {Value(1.0)}; invoke(t142824, NM(158), SITE(97215), t142825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142826[] = {K_66576, P15_66580, Value(330.0), Value(64.0), get(i_66577, NM(137), SITE(97216))}; call(G.scree_2048, undefined, t142826, uint32_t(5)); });
(void)({ const Value t142827[] = {K_66576, P15_66580, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_66577, NM(137), SITE(97217)), Value(1.0))}; call(G.tower2_2047, undefined, t142827, uint32_t(6)); });
(void)({ const Value t142828[] = {K_66576, P15_66580, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_66577, NM(137), SITE(97218)), Value(2.0))}; call(G.tower2_2047, undefined, t142828, uint32_t(6)); });
(void)({ const Value t142829[] = {K_66576, P15_66580, Value(150.0), Value(150.0), Value(214.0), add(get(i_66577, NM(137), SITE(97219)), Value(3.0))}; call(G.tower2_2047, undefined, t142829, uint32_t(6)); });
(void)({ const Value t142830[] = {K_66576, P15_66580, Value(40.0), Value(110.0), Value(252.0), add(get(i_66577, NM(137), SITE(97220)), Value(4.0))}; call(G.tower2_2047, undefined, t142830, uint32_t(6)); });
(void)({ const Value t142831[] = {K_66576, P15_66580, Value(300.0), Value(34.0), add(get(i_66577, NM(137), SITE(97221)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142831, uint32_t(6)); });
return undefined;
}
// hex4 63899
Value w10640(const Call& c) { (void)c;     Value s2_67001 = c[0]; 
return ({ const Value t143975 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143976[] = {Value(function(w10641, "", 1, {s2_67001}, 2))}; invoke(t143975, NM(16), SITE(97949), t143976, uint32_t(1)); }); });
}
// function 67486
Value w10992(const Call& c) { (void)c;     Value a2_68698 = c[0]; 
return listed({listed({a2_68698, Value(0.0)}), listed({a2_68698, Value(2.7)})});
}
// over8 67908
Value w11034(const Call& c) { (void)c;     Value first3_68877 = c[0]; Value water5_68878 = c[1]; 
return Value(function(w11035, "", 9, {first3_68877, water5_68878}, 2));
}
// dusk3 68425
Value w11071(const Call& c) { (void)c;     Value e_69020 = c[0]; 
return Value(less(get(e_69020, NM(224), SITE(100917)), Value(0.45), 1));
}
// function 70053
Value w11195(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69607 = c.fn->held_()[0];  Value __69612 = c[0]; Value e_69613 = c[1]; 
return listed({Value(((-30.0) + (num(e_69613) * 12.0))), ({ Value t150173 = listed({TX(2131), TX(2038), TX(2133)}); element(t150173, Jmod(num(e_69613), 3.0)); }), ({ Value t150174 = G.PAINT_2327; element(t150174, Jmod(num(add(e_69613, get(i_69607, NM(137), SITE(101711)))), 7.0)); }), Value((truthy(double(i32(num(e_69613)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// hotspring 70843
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_70084 = c[0]; Value i_70085 = c[1]; Value T5_70086 = c[2]; 
Value P15_70087 = ({ const Value t151562[] = {K_70084, T5_70086}; call(G.kit3_2317, undefined, t151562, uint32_t(2)); });
(void)({ const Value t151563 = P15_70087; ({ const Value t151564[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t151565 = K_70084; ({ const Value t151566[] = {({ const Value t151567 = K_70084; ({ const Value t151568[] = {get(get(K_70084, NM(192), SITE(102536)), NM(303), SITE(102537)), ({ const Value t151569 = get(K_70084, NM(192), SITE(102538)); ({ const Value t151570[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t151569, NM(297), SITE(102539), t151570, uint32_t(1)); }); }), Value(0.5)}; invoke(t151567, NM(264), SITE(102540), t151568, uint32_t(3)); }); })}; invoke(t151565, NM(263), SITE(102541), t151566, uint32_t(1)); }); }), Value(false)}; invoke(t151563, NM(275), SITE(102542), t151564, uint32_t(3)); }); });
(void)({ const Value t151571 = P15_70087; ({ const Value t151572[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t151571, NM(113), SITE(102543), t151572, uint32_t(5)); }); });
(void)({ const Value t151573 = P15_70087; ({ const Value t151574[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t151573, NM(276), SITE(102544), t151574, uint32_t(3)); }); });
(void)({ const Value t151575 = P15_70087; ({ const Value t151576[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t151575, NM(276), SITE(102545), t151576, uint32_t(3)); }); });
if (less(get(get(K_70084, NM(192), SITE(102546)), NM(378), SITE(102547)), Value((-9.0)), 1)) {
for (Walk t151577(listed({listed({Value((-2.4)), TX(7557)}), listed({Value(0.4), TX(7558)}), listed({Value(2.6), null})})); t151577.next();) { const Value t151578 = listOf(t151577.now()); Value a2_70088 = element(t151578, 0.0); Value h4_70089 = element(t151578, 1.0);
{
(void)({ const Value t151579 = P15_70087; ({ const Value t151580[] = {Value((num(a2_70088) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t151579, NM(113), SITE(102548), t151580, uint32_t(6)); }); });
(void)({ const Value t151581 = P15_70087; ({ const Value t151582[] = {a2_70088, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t151581, NM(262), SITE(102549), t151582, uint32_t(4)); }); });
if (truthy(h4_70089)) {
(void)({ const Value t151583 = P15_70087; ({ const Value t151584[] = {listed({listed({Value((num(a2_70088) - 0.42)), Value(1.78)}), listed({add(a2_70088, Value(0.42)), Value(1.78)}), listed({add(a2_70088, Value(0.2)), Value(2.02)}), listed({Value((num(a2_70088) - 0.2)), Value(2.02)})}), ({ const Value t151585 = K_70084; ({ const Value t151586[] = {h4_70089}; invoke(t151585, NM(1511), SITE(102550), t151586, uint32_t(1)); }); })}; invoke(t151583, NM(275), SITE(102551), t151584, uint32_t(2)); }); });
}
}
}
}
{ double e_70090 = 0.0;
for (; (e_70090 < 7.0); (e_70090 = (e_70090 + 1.0))) {
{
Value u_70091 = ({ Value t151588 = get(K_70084, NM(154), SITE(102552)); f61(t151588, 0.09, e_70090, Value(7.0), undefined); });
(void)({ Value t151599 = get(K_70084, NM(160), SITE(102553)); Value t151600 = ({ const Value t151589 = P15_70087; ({ const Value t151590[] = {Value(({ double t151591 = ((-3.0) + e_70090); (t151591 + (num(u_70091) * 2.0)); }))}; invoke(t151589, NM(114), SITE(102554), t151590, uint32_t(1)); }); }); Value t151601 = ({ const Value t151592 = P15_70087; ({ const Value t151593[] = {Value((1.4 + (num(u_70091) * 3.6)))}; invoke(t151592, NM(271), SITE(102555), t151593, uint32_t(1)); }); }); double t151602 = ({ double t151594 = (0.5 + (1.0 * num(u_70091))); (t151594 * num(get(P15_70087, NM(265), SITE(102556)))); }); Value t151603 = ({ const Value t151595 = K_70084; ({ const Value t151596[] = {get(get(K_70084, NM(192), SITE(102557)), NM(303), SITE(102558)), G.WHITE2_459, Value(0.3)}; invoke(t151595, NM(264), SITE(102559), t151596, uint32_t(3)); }); }); double t151604 = ({ double t151598 = (0.26 * (1.0 - num(u_70091))); (t151598 * (1.0 - (0.5 * num(({ const Value t151597[] = {get(get(K_70084, NM(151), SITE(102560)), NM(135), SITE(102561)), Value(10.0), Value(28.0)}; call(G.ease_259, undefined, t151597, uint32_t(3)); }))))); }); f69(t151599, t151600, t151601, t151602, t151603, Value(t151604), Value(e_70090)); });
}
} }
(void)({ const Value t151605[] = {K_70084, i_70085, Value((num(get(i_70085, NM(139), SITE(102562))) - 1.0)), listed({listed({Value((-16.0)), TX(1614), ({ Value t151606 = G.PAINT_2327; element(t151606, Jmod(num(get(i_70085, NM(137), SITE(102563))), 7.0)); })})})}; call(G.cars2_2324, undefined, t151605, uint32_t(4)); });
return undefined;
}
// icecreamvan 71460
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_70505 = c[0]; Value q2_70506 = c[1]; Value T5_70507 = c[2]; 
Value P15_70508 = f139(K_70505, T5_70507, undefined);
(void)({ const Value t152508 = T5_70507; ({ const Value t152509[] = {get(T5_70507, NM(7), SITE(103179)), get(T5_70507, NM(8), SITE(103180)), Value(2.8)}; invoke(t152508, NM(341), SITE(103181), t152509, uint32_t(3)); }); });
(void)({ const Value t152510 = P15_70508; ({ const Value t152511[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t152510, NM(275), SITE(103182), t152511, uint32_t(2)); }); });
(void)({ const Value t152512 = P15_70508; ({ const Value t152513[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152512, NM(113), SITE(103183), t152513, uint32_t(5)); }); });
(void)({ const Value t152514 = P15_70508; ({ const Value t152515[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t152514, NM(275), SITE(103184), t152515, uint32_t(2)); }); });
(void)({ const Value t152516 = P15_70508; ({ const Value t152517[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152516, NM(275), SITE(103185), t152517, uint32_t(2)); }); });
(void)({ const Value t152518 = P15_70508; ({ const Value t152519[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_70508, NM(269), SITE(103186)), Value(0.7)}; invoke(t152518, NM(276), SITE(103187), t152519, uint32_t(3)); }); });
(void)({ const Value t152520 = P15_70508; ({ const Value t152521[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t152520, NM(287), SITE(103188), t152521, uint32_t(4)); }); });
(void)({ const Value t152522 = P15_70508; ({ const Value t152523[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t152522, NM(287), SITE(103189), t152523, uint32_t(4)); }); });
(void)({ const Value t152524 = P15_70508; ({ const Value t152525[] = {({ const Value t152526 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t152527[] = {Value(function(w11346, "", 1, {}, 2))}; invoke(t152526, NM(16), SITE(103190), t152527, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t152524, NM(275), SITE(103191), t152525, uint32_t(2)); }); });
(void)({ const Value t152528 = P15_70508; ({ const Value t152529[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t152528, NM(262), SITE(103192), t152529, uint32_t(4)); }); });
for (Walk t152530(listed({Value((-1.8)), Value(1.8)})); t152530.next();) { Value a2_70511 = t152530.now();
(void)({ const Value t152531 = P15_70508; ({ const Value t152532[] = {a2_70511, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152531, NM(262), SITE(103193), t152532, uint32_t(4)); }); });
}
if (!truthy(({ const Value t152533[] = {K_70505}; call(G.out5_2340, undefined, t152533, uint32_t(1)); }))) {
return undefined;
}
{ double e_70512 = 0.0;
for (; (e_70512 < 4.0); (e_70512 = (e_70512 + 1.0))) {
(void)({ const Value t152535[] = {K_70505, q2_70506, Value(({ double t152538 = ((-4.0) + (e_70512 * 0.75)); (t152538 + (0.3 * num(({ const Value t152536 = T5_70507; ({ const Value t152537[] = {Value((e_70512 + 4.0))}; invoke(t152536, NM(158), SITE(103194), t152537, uint32_t(1)); }); })))); })), made(SHAPE(1744), {Value(((e_70512 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t152539 = T5_70507; ({ const Value t152540[] = {Value((e_70512 + 9.0))}; invoke(t152539, NM(158), SITE(103195), t152540, uint32_t(1)); }); }))))), (truthy(e_70512) ? ({ 0.0; undefined; }) : TX(873)), ({ Value t152541 = listed({TX(1287), TX(67), TX(69), TX(800)}); element(t152541, e_70512); })}), Value(e_70512)}; call(G.doer_2345, undefined, t152535, uint32_t(5)); });
} }
return undefined;
}
// planepole 71728
Value w11375(const Call& c) { (void)c;     Value K_70655 = c[0]; Value q2_70656 = c[1]; Value T5_70657 = c[2]; 
Value P15_70658 = f139(K_70655, T5_70657, made(SHAPE(231), {Value((less(({ const Value t152899 = T5_70657; ({ const Value t152900[] = {Value(1.0)}; invoke(t152899, NM(158), SITE(103407), t152900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152901 = P15_70658; ({ const Value t152902[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t152901, NM(113), SITE(103408), t152902, uint32_t(5)); }); });
(void)({ const Value t152903 = P15_70658; ({ const Value t152904[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t152903, NM(275), SITE(103409), t152904, uint32_t(2)); }); });

(void)({ const Value t152905 = P15_70658; ({ const Value t152906[] = {f11376(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t152905, NM(275), SITE(103410), t152906, uint32_t(2)); }); });
(void)({ const Value t152907 = P15_70658; ({ const Value t152908[] = {f11376(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t152907, NM(275), SITE(103411), t152908, uint32_t(2)); }); });
(void)({ const Value t152909 = P15_70658; ({ const Value t152910[] = {f11376(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t152909, NM(275), SITE(103412), t152910, uint32_t(3)); }); });
(void)({ const Value t152911 = P15_70658; ({ const Value t152912[] = {f11376(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t152911, NM(275), SITE(103413), t152912, uint32_t(3)); }); });
(void)({ const Value t152913 = P15_70658; ({ Arr* t152914 = array(4); spread(t152914, element(f11376(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t152914->push(Value(0.32)); t152914->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t152914->push(Value(false)); const Value t152914r = invoke(t152913, NM(262), SITE(103414), t152914->a, uint32_t(t152914->n)); keep(t152914); t152914r; }); });
return undefined;
}
// bulbs 72165
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value K_70953 = c[0]; Value P15_70954 = c[1]; Value a2_70955 = c[2]; Value b_70956 = c[3]; Value d_70957 = c[4]; Value e_70958 = c[5]; Value n3_70959 = c[6]; Value t153636 = c[7]; if (t153636.undef()) t153636 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_70960 = t153636; Value t153637 = c[8]; if (t153637.undef()) t153637 = Value(1.6); Value r_70961 = t153637; Value t153638 = c[9]; if (t153638.undef()) t153638 = Value(2.4); Value v_70962 = t153638; 
if (less(get(get(K_70953, NM(192), SITE(103888)), NM(224), SITE(103889)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t153639[] = {K_70953, P15_70954, Value(function(w11431, "", 2, {n3_70959, a2_70955, d_70957, b_70956, e_70958, v_70962, r_70961, q2_70960}, 2))}; call(G.alive_1950, undefined, t153639, uint32_t(3)); });
return undefined;
}
// function 73441
Value w11504(const Call& c) { (void)c;      
return Value(0.0);
}
// far3 73470
Value w11512(const Call& c) { (void)c;     Value g_71445 = c[0]; Value l_71446 = c[1]; 
(void)({ const Value t154869 = l_71446; set(g_71445, NM(363), t154869, SITE(104617)); t154869; });
return g_71445;
}
// papyrus 73659
Value w11562(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155133[] = {({ const Value t155134[] = {Value(5.0), G.reed_2411}; call(G.set6_2392, undefined, t155134, uint32_t(2)); })}; call(G.bare2_2416, undefined, t155133, uint32_t(1)); });
}
// oryxes 74118
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K_71917 = c[0]; Value q2_71918 = c[1]; Value T5_71919 = c[2]; 
if (less(({ const Value t155534 = T5_71919; ({ const Value t155535[] = {Value(2.0)}; invoke(t155534, NM(158), SITE(104894), t155535, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2760(K_71917, q2_71918, T5_71919, TX(8099), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t155537 = ({ const Value t155536[] = {T5_71919, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2437, undefined, t155536, uint32_t(4)); }); f2758(K_71917, q2_71918, T5_71919, TX(8099), t155537, 22.0, made(SHAPE(1796), {Value(0.1)})); });
}
return undefined;
}
// function 74784
Value w11720(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72395 = c.fn->held_()[0]; Box* e_72398 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72401 = c[0]; 
return ({ const Value t156994[] = {({ Value t156995 = get(i_72395, NM(137), SITE(105835)); add(t156995, Value((num(e_72398->v) * 11.0))); }), n3_72401}; call(G.hash_260, undefined, t156994, uint32_t(2)); });
}
// function 76217
Value w11855(const Call& c) { (void)c;   const Value P15_73022 = c.fn->held_()[0]; const Value mat5_73023 = c.fn->held_()[1];   
{ double e_73032 = 0.0;
for (; (e_73032 < 3.0); (e_73032 = (e_73032 + 1.0))) {
(void)({ const Value t159014 = P15_73022; ({ const Value t159015[] = {listed({listed({Value((2.1 + (e_73032 * 0.06))), Value((0.2 * e_73032))}), listed({Value((1.9 + (e_73032 * 0.06))), Value(((0.2 * e_73032) + 0.24))}), listed({Value((2.7 + (e_73032 * 0.06))), Value(((0.2 * e_73032) + 0.24))}), listed({Value((2.5 + (e_73032 * 0.06))), Value((0.2 * e_73032))})}), ({ const Value t159016[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_73023, undefined, t159016, uint32_t(1)); })}; invoke(t159014, NM(275), SITE(107175), t159015, uint32_t(2)); }); });
} }
return undefined;
}
// function 76384
Value w11877(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73094 = c.fn->held_()[0];  Value K_73095 = c[0]; Value q2_73096 = c[1]; Value T5_73097 = c[2]; 
double n3_73098 = (1.0 + double(i32(({ Value t159232 = ({ const Value t159230 = T5_73097; ({ const Value t159231[] = {Value(1.0)}; invoke(t159230, NM(158), SITE(107289), t159231, uint32_t(1)); }); }); (num(t159232) * (less(lengthOf(l_73094, SITE(107290)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_73099 = double(i32(({ Value t159235 = ({ const Value t159233 = T5_73097; ({ const Value t159234[] = {Value(2.0)}; invoke(t159233, NM(158), SITE(107291), t159234, uint32_t(1)); }); }); (num(t159235) * num(lengthOf(l_73094, SITE(107292)))); })) | i32(0.0));
{ double e_73100 = 0.0;
for (; (e_73100 < n3_73098); (e_73100 = (e_73100 + 1.0))) {
(void)({ const Value t159237 = G.draw2_2494; const Value t159238 = element(t159237, element(l_73094, ({ double t159239 = (k_73099 + e_73100); Jmod(t159239, num(lengthOf(l_73094, SITE(107293)))); }))); ({ const Value t159240[] = {({ Value t159243 = ({ Value t159241 = get(q2_73096, NM(78), SITE(107294)); add(t159241, Value(((e_73100 - ((n3_73098 - 1.0) / 2.0)) * 5.6))); }); Value t159244 = get(q2_73096, NM(139), SITE(107295)); double t159245 = double(i32(({ double t159242 = (num(get(q2_73096, NM(141), SITE(107296))) * 5.0); (t159242 + (e_73100 * 3.0)); })) & i32(65535.0)); f2812(K_73095, t159243, t159244, t159245, made(SHAPE(1832), {Value((-1.0))})); })}; call(t159238, t159237, t159240, uint32_t(1)); }); });
} }
return undefined;
}
// curve 76550
Value w11896(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73162 = c[0]; Value f3_73163 = c[1]; Value t159403 = c[2]; if (t159403.undef()) t159403 = Value(true); Value s2_73164 = t159403; 
(void)({ const Value t159404 = c2_73147; invoke(t159404, NM(180), SITE(107405), nullptr, uint32_t(0)); });
(void)({ const Value t159405 = c2_73147; ({ const Value t159406[] = {f11892(element(element(l_73162, 0.0), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(l_73162, 0.0), 1.0), y_73143, m3_73144))}; invoke(t159405, NM(187), SITE(107406), t159406, uint32_t(2)); }); });
{ double i_73165 = 1.0;
for (; ({ double t159408 = i_73165; less(Value(t159408), lengthOf(l_73162, SITE(107407)), 0); }); (i_73165 = (i_73165 + 1.0))) {
{
Value q2_73166 = element(l_73162, i_73165);
if (less(lengthOf(q2_73166, SITE(107408)), Value(2.0), 1)) { (void)({ const Value t159409 = c2_73147; ({ const Value t159410[] = {f11892(element(q2_73166, 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 1.0), y_73143, m3_73144)), f11892(element(q2_73166, 2.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 3.0), y_73143, m3_73144))}; invoke(t159409, NM(243), SITE(107409), t159410, uint32_t(4)); }); });
 } else { (void)({ const Value t159411 = c2_73147; ({ const Value t159412[] = {f11892(element(q2_73166, 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 1.0), y_73143, m3_73144))}; invoke(t159411, NM(186), SITE(107410), t159412, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_73163)) {
{
(void)({ const Value t159413 = c2_73147; invoke(t159413, NM(185), SITE(107411), nullptr, uint32_t(0)); });
(void)({ const Value t159414 = f3_73163; set(c2_73147, NM(27), t159414, SITE(107412)); t159414; });
(void)({ const Value t159415 = c2_73147; invoke(t159415, NM(182), SITE(107413), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73164)) {
{
(void)({ const Value t159416 = (equal(s2_73164, Value(true)) ? ink2_73145 : s2_73164); set(c2_73147, NM(179), t159416, SITE(107414)); t159416; });
(void)({ const Value t159417 = c2_73147; invoke(t159417, NM(184), SITE(107415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80173
Value w12127(const Call& c) { (void)c;     Value e_74876 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_74876) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_74876) * 3.0))), Value(3.5)})});
}
// oxcart 80692
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value K_75258 = c[0]; Value q2_75259 = c[1]; Value T5_75260 = c[2]; 
double dir_75261 = (less(({ const Value t165209 = T5_75260; ({ const Value t165210[] = {Value(1.0)}; invoke(t165209, NM(158), SITE(111013), t165210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75262 = (Jmod((Jmod(({ double t165213 = (num(get(K_75258, NM(154), SITE(111014))) * 1.0); (t165213 + (num(({ const Value t165211 = T5_75260; ({ const Value t165212[] = {Value(2.0)}; invoke(t165211, NM(158), SITE(111015), t165212, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_75263 = add(get(q2_75259, NM(78), SITE(111016)), Value((dir_75261 * u_75262))); const Value t165215 = listOf(({ const Value t165214[] = {K_75258, X_75263, get(q2_75259, NM(139), SITE(111017))}; call(G.foot4_2560, undefined, t165214, uint32_t(3)); })); Value x_75264 = element(t165215, 0.0); Value y_75265 = element(t165215, 1.0); Value m3_75266 = element(t165215, 2.0); Value P15_75267 = ({ const Value t165216[] = {K_75258, x_75264, y_75265, m3_75266, get(T5_75260, NM(269), SITE(111018)), Value(dir_75261)}; call(G.pen5_2513, undefined, t165216, uint32_t(6)); }); Value f3_75268 = get(T5_75260, NM(182), SITE(111019)); Value a2_75269 = get(get(K_75258, NM(160), SITE(111020)), NM(30), SITE(111021)); bool hay_75270 = less(({ const Value t165217 = T5_75260; ({ const Value t165218[] = {Value(3.0)}; invoke(t165217, NM(158), SITE(111022), t165218, uint32_t(1)); }); }), Value(0.55), 0); const Value t165219 = K_75258; needObject(t165219); Value c2_75271 = get(t165219, NM(160), SITE(111023));
(void)({ const double t165221 = (num(a2_75269) * num(({ const Value t165220[] = {Value(std::fabs(u_75262)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165220, uint32_t(3)); }))); set(c2_75271, NM(30), Value(t165221), SITE(111024)); t165221; });
for (Walk t165222(listed({Value(1.0), Value(0.0)})); t165222.next();) { Value e_75273 = t165222.now();
(void)({ const Value t165223 = K_75258; ({ const Value t165224[] = {TX(8242), add(X_75263, Value((dir_75261 * (2.7 + (num(e_75273) * 0.25))))), ({ Value t165225 = get(q2_75259, NM(139), SITE(111025)); add(t165225, Value((num(e_75273) * 0.9))); }), made(SHAPE(1843), {Value(dir_75261), add(Value((u_75262 * 1.5)), e_75273), (truthy(e_75273) ? TX(7596) : TX(8243)), add(Value((num(get(K_75258, NM(154), SITE(111026))) * 1.2)), e_75273), TX(8244)})}; invoke(t165223, NM(1087), SITE(111027), t165224, uint32_t(4)); }); });
}
(void)({ const Value t165226 = P15_75267; ({ const Value t165227[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t165228[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75268, undefined, t165228, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_75266))))}; invoke(t165226, NM(276), SITE(111028), t165227, uint32_t(3)); }); });
(void)({ const Value t165229 = P15_75267; ({ const Value t165230[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t165231[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75268, undefined, t165231, uint32_t(1)); })}; invoke(t165229, NM(113), SITE(111029), t165230, uint32_t(5)); }); });
if (hay_75270) {
(void)({ const Value t165232 = P15_75267; ({ const Value t165233[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t165234[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_75268, undefined, t165234, uint32_t(1)); })}; invoke(t165232, NM(513), SITE(111030), t165233, uint32_t(2)); }); });
} else {
{
(void)({ const Value t165235 = P15_75267; ({ const Value t165236[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t165237[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75268, undefined, t165237, uint32_t(1)); }), Value(1.2)}; invoke(t165235, NM(276), SITE(111031), t165236, uint32_t(3)); }); });
{ double e_75274 = 0.0;
for (; (e_75274 < 2.0); (e_75274 = (e_75274 + 1.0))) {
{
(void)({ const Value t165239 = P15_75267; ({ const Value t165240[] = {listed({listed({Value(((-1.6) + (e_75274 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_75274 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_75274 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_75274 * 0.8))), Value(1.0)})}), ({ const Value t165241[] = {({ Value t165242 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t165242, e_75274); })}; call(f3_75268, undefined, t165241, uint32_t(1)); })}; invoke(t165239, NM(275), SITE(111032), t165240, uint32_t(2)); }); });
(void)({ const Value t165243 = P15_75267; ({ const Value t165244[] = {Value(((-1.37) + (e_75274 * 0.8))), Value(1.9), Value(0.13), ({ const Value t165245[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75268, undefined, t165245, uint32_t(1)); })}; invoke(t165243, NM(262), SITE(111033), t165244, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t165246 = P15_75267; ({ const Value t165247[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t165248[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_75268, undefined, t165248, uint32_t(1)); })}; invoke(t165246, NM(275), SITE(111034), t165247, uint32_t(2)); }); });
(void)({ const Value t165249 = P15_75267; ({ const Value t165250[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t165251[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_75268, undefined, t165251, uint32_t(1)); })}; invoke(t165249, NM(262), SITE(111035), t165250, uint32_t(4)); }); });
(void)({ const Value t165252[] = {K_75258, ({ const Value t165253 = P15_75267; ({ const Value t165254[] = {Value(1.1)}; invoke(t165253, NM(114), SITE(111036), t165254, uint32_t(1)); }); }), y_75265, m3_75266, Value(1.94), Value(0.25)}; call(G.cone4_2558, undefined, t165252, uint32_t(6)); });
double R5_75272 = 0.74;
(void)({ const Value t165255 = P15_75267; ({ const Value t165256[] = {Value((-0.5)), Value(R5_75272), Value(R5_75272), null, Value(true)}; invoke(t165255, NM(262), SITE(111037), t165256, uint32_t(5)); }); });
(void)({ const Value t165257 = P15_75267; ({ const Value t165258[] = {Value((-0.5)), Value(R5_75272), Value((R5_75272 - 0.1)), null, Value(true)}; invoke(t165257, NM(262), SITE(111038), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P15_75267; ({ const Value t165260[] = {Value((-0.5)), Value(R5_75272), Value(0.13), ({ const Value t165261[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_75268, undefined, t165261, uint32_t(1)); })}; invoke(t165259, NM(262), SITE(111039), t165260, uint32_t(4)); }); });
(void)({ const Value t165262 = P15_75267; ({ const Value t165263[] = {({ const Value t165264 = global(NM(175), SITE(111040)); ({ const Value t165265[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12171, "", 2, {Value(u_75262), Value(R5_75272)}, 2))}; invoke(t165264, NM(131), SITE(111041), t165265, uint32_t(2)); }); }), ({ const Value t165266[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75268, undefined, t165266, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_75266))))}; invoke(t165262, NM(276), SITE(111042), t165263, uint32_t(3)); }); });
(void)({ const Value t165267 = a2_75269; set(c2_75271, NM(30), t165267, SITE(111043)); t165267; });
return undefined;
}
// function 80955
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75434 = c[0]; 
return ({ const Value t165687[] = {add(s2_75434, Value(40.0))}; call(G.palm4_2529, undefined, t165687, uint32_t(1)); });
}
// species 83259
Value w12367(const Call& c) { (void)c;     Value r_76393 = c[0]; Value d_76394 = c[1]; 
return (less(r_76393, Value(0.34), 0) ? listed({TX(8272), Value(9.0), Value(17.0)}) : (less(r_76393, Value(0.56), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_76393, Value(0.72), 0) ? listed({TX(2112), Value(2.4), Value(5.0)}) : (less(r_76393, Value((0.92 - (num(d_76394) * 0.02))), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8132), Value(1.6), Value(3.4)})))));
}
// species 83556
Value w12376(const Call& c) { (void)c;     Value r_76404 = c[0]; 
return (less(r_76404, Value(0.8), 0) ? listed({TX(2123), Value(8.0), Value(14.0)}) : listed({TX(2060), Value(6.0), Value(9.0)}));
}
// each2 83943
Value w12423(const Call& c) { (void)c;     Value K_76532 = c[0]; Value z_76533 = c[1]; Value G17_76534 = c[2]; Value f3_76535 = c[3]; 
double m3_76536 = ({ Value t168577 = get(K_76532, NM(202), SITE(113001)); (num(t168577) / num(add(z_76533, get(K_76532, NM(314), SITE(113002))))); }); Value x02_76537 = ({ const Value t168578 = K_76532; ({ const Value t168579[] = {get(K_76532, NM(78), SITE(113003)), z_76533}; invoke(t168578, NM(323), SITE(113004), t168579, uint32_t(2)); }); }); double a2_76538 = (std::floor((({ Value t168580 = get(K_76532, NM(78), SITE(113005)); (num(t168580) - (((num(x02_76537) - num(get(get(K_76532, NM(113), SITE(113006)), NM(7), SITE(113007)))) + 60.0) / m3_76536)); }) / num(G17_76534))) - 1.0); double b_76539 = std::ceil((num(({ Value t168581 = get(K_76532, NM(78), SITE(113008)); add(t168581, Value((((num(get(K_76532, NM(327), SITE(113009))) - num(x02_76537)) + 60.0) / m3_76536))); })) / num(G17_76534)));
(void)({ const double t168582 = 0.9; set(get(K_76532, NM(160), SITE(113010)), NM(183), Value(t168582), SITE(113011)); t168582; });
{ double i_76540 = a2_76538;
for (; (i_76540 <= b_76539); (i_76540 = (i_76540 + 1.0))) {
(void)({ const Value t168584[] = {Value(i_76540), Value((i_76540 * num(G17_76534))), Value(m3_76536)}; call(f3_76535, undefined, t168584, uint32_t(3)); });
} }
return undefined;
}
// species 84975
Value w12500(const Call& c) { (void)c;     Value r_76779 = c[0]; 
return (less(r_76779, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : listed({TX(8377), Value(7.0), Value(12.0)}));
}
// mangrove 85187
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76899 = c[0]; 
Value m3_76900 = Value(array());
{ double i_76902 = 0.0;
for (; (i_76902 < 7.0); (i_76902 = (i_76902 + 1.0))) {
{
double u_76903 = (((i_76902 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169241 = m3_76900; ({ const Value t169242[] = {({ const Value t169243[] = {Value(({ double t169244 = (num(s2_76899) * 7.0); (t169244 + i_76902); })), Value((u_76903 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_76903 * u_76903)))) + (0.06 * num(({ const Value t169245[] = {s2_76899, Value(i_76902)}; call(G.hash_260, undefined, t169245, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2527, undefined, t169243, uint32_t(7)); })}; invoke(t169241, NM(2), SITE(113360), t169242, uint32_t(1)); }); });
}
} }
(void)({ const Value t169246 = m3_76900; ({ const Value t169247[] = {({ const Value t169248[] = {Value((num(s2_76899) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t169248, uint32_t(7)); })}; invoke(t169246, NM(2), SITE(113361), t169247, uint32_t(1)); }); });
{ double i_76904 = 0.0;
for (; (i_76904 < 9.0); (i_76904 = (i_76904 + 1.0))) {
{
double x_76905 = ((((i_76904 / 8.0) * 2.0) - 1.0) * 0.6); double k_76906 = (0.06 * (num(({ const Value t169250[] = {s2_76899, Value(i_76904), Value(2.0)}; call(G.hash_260, undefined, t169250, uint32_t(3)); })) - 0.5));
(void)({ const Value t169251 = m3_76900; ({ const Value t169252[] = {listed({listed({Value((x_76905 * 0.7)), Value(0.5)}), listed({Value(((x_76905 * 0.95) + k_76906)), Value(0.24)}), listed({Value(((x_76905 * 1.05) + k_76906)), Value(0.0)}), listed({Value((((x_76905 * 1.05) + k_76906) + 0.022)), Value(0.0)}), listed({Value((((x_76905 * 0.95) + k_76906) + 0.024)), Value(0.25)}), listed({Value(((x_76905 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t169251, NM(2), SITE(113362), t169252, uint32_t(1)); }); });
}
} }
Value g_76901 = ({ const Value t169253[] = {m3_76900}; call(G.many3_2523, undefined, t169253, uint32_t(1)); });
(void)({ const double t169254 = 12.0; set(g_76901, NM(1459), Value(t169254), SITE(113363)); t169254; });
(void)({ const Value t169255 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_76901, NM(363), t169255, SITE(113364)); t169255; });
return g_76901;
}
// function 85727
Value w12558(const Call& c) { (void)c;     Value y_77043 = c[0]; 
return listed({listed({Value((-138.0)), y_77043}), listed({Value((88.0 - ((num(y_77043) - 18.0) * 0.6))), y_77043})});
}
// wave 85825
double f12564(double q2_77127, Value time_77109) { 
return (0.35 * std::sin(((q2_77127 * 0.5) + (num(time_77109) * 5.0))));
}
// function 86104
Value w12589(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77332 = c.fn->held_()[0]; const Value w_77333 = c.fn->held_()[1]; const Value h4_77334 = c.fn->held_()[2];  Value u_77335 = c[0]; 
return listed({listed({Value((num(a2_77332) - (num(w_77333) * num(({ const Value t170557[] = {Value(0.6), Value(0.16), u_77335}; call(G.mix3_257, undefined, t170557, uint32_t(3)); }))))), Value((num(({ const Value t170558[] = {Value(2.6), Value(5.6), u_77335}; call(G.mix3_257, undefined, t170558, uint32_t(3)); })) * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * num(({ const Value t170559[] = {Value(0.6), Value(0.16), u_77335}; call(G.mix3_257, undefined, t170559, uint32_t(3)); }))))), Value((num(({ const Value t170560[] = {Value(2.6), Value(5.6), u_77335}; call(G.mix3_257, undefined, t170560, uint32_t(3)); })) * num(h4_77334)))})});
}
// lev_ 87111
Value w12690(const Call& c) { (void)c;     Value K_78075 = c[0]; Value X_78076 = c[1]; 
return ({ Value t172867 = ({ const Value t172864 = ({ const Value t172863 = ({ Value t172856; t172856 = ({ const Value t172858 = get(({ Value t172857 = get(K_78075, NM(400), SITE(115590)); element(t172857, get(K_78075, NM(401), SITE(115591))); }), NM(448), SITE(115592)); if (t172858.none()) goto L172855; get(t172858, NM(449), SITE(115593)); }); L172855: t172856; }); truthy(t172863) ? t172863 : ({ Value t172860; t172860 = ({ const Value t172862 = get(({ Value t172861 = get(K_78075, NM(400), SITE(115594)); element(t172861, get(K_78075, NM(403), SITE(115595))); }), NM(448), SITE(115596)); if (t172862.none()) goto L172859; get(t172862, NM(449), SITE(115597)); }); L172859: t172860; }); }); truthy(t172864) ? t172864 : Value(0.0); }); add(t172867, Value(Jmax(0.0, (num(({ const Value t172865 = get(K_78075, NM(150), SITE(115598)); ({ const Value t172866[] = {X_78076}; invoke(t172865, NM(42), SITE(115599), t172866, uint32_t(1)); }); })) - 5.5)))); });
}
// species 90382
Value w12950(const Call& c) { (void)c;     Value r_79533 = c[0]; 
return (less(r_79533, Value(0.5), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : (less(r_79533, Value(0.8), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(10.0)})));
}
// lockAt 90933
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value w_79601 = c[0]; Value s2_79602 = c[1]; 
for (Walk t177140(({ const Value t177142 = ({ const Value t177141[] = {w_79601, s2_79602}; call(G.spot2_2926, undefined, t177141, uint32_t(2)); }); truthy(t177142) ? t177142 : Value(array()); })); t177140.next();) { Value q2_79603 = t177140.now();
if ((less(s2_79602, get(q2_79603, NM(126), SITE(117958)), 3) && less(s2_79602, get(q2_79603, NM(127), SITE(117959)), 2))) {
return q2_79603;
}
}
return null;
}
// hallAt 91250
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value w_79685 = c[0]; Value s2_79686 = c[1]; 
return ({ const Value t177279 = ({ Value t177274; t177274 = ({ const Value t177277 = ({ const Value t177276 = ({ const Value t177275[] = {w_79685, s2_79686}; call(G.underAt_2944, undefined, t177275, uint32_t(2)); }); if (t177276.none()) goto L177273; get(t177276, NM(77), SITE(118078)); }); ({ const Value t177278[] = {Value(function(w13013, "", 1, {s2_79686}, 2))}; invoke(t177277, NM(381), SITE(118079), t177278, uint32_t(1)); }); }); L177273: t177274; }); truthy(t177279) ? t177279 : null; });
}
// garden 91847
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80103 = c[0]; Value w_80104 = c[1]; Value h4_80105 = c[2]; Value sd_80106 = c[3]; 
double W9_80108 = (7.6 + (num(f13091(Value(1.0), sd_80106)) * 1.6)); double x_80109 = ((-6.6) + (num(f13091(Value(2.0), sd_80106)) * 1.2)); double H6_80110 = (less(h4_80105, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_80111 = ({ Value t178007 = G.PLASTER3_2992; element(t178007, std::floor((6.0 * num(f13091(Value(3.0), sd_80106))))); }); Value roof5_80112 = (less(f13091(Value(4.0), sd_80106), Value(0.4), 0) ? null : ({ Value t178008 = G.ROOFS4_2993; element(t178008, std::floor((4.0 * num(f13091(Value(5.0), sd_80106))))); }));
(void)({ const Value t178009 = B13_80103; ({ const Value t178010[] = {Value(x_80109), Value(0.0), Value(W9_80108), Value(H6_80110), wall5_80111}; invoke(t178009, NM(113), SITE(118439), t178010, uint32_t(5)); }); });
(void)({ const Value t178011[] = {B13_80103, Value((x_80109 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2962, Value(less(f13091(Value(6.0), sd_80106), Value(0.8), 0))}; call(G.win2_2989, undefined, t178011, uint32_t(7)); });
(void)({ const Value t178012[] = {B13_80103, Value((x_80109 + 3.0)), Value(1.0), Value(2.1), ({ Value t178013 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t178013, std::floor((3.0 * num(f13091(Value(7.0), sd_80106))))); })}; call(G.door2_2990, undefined, t178012, uint32_t(5)); });
(void)({ const Value t178014[] = {B13_80103, Value((x_80109 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2962, Value(less(f13091(Value(8.0), sd_80106), Value(0.7), 0))}; call(G.win2_2989, undefined, t178014, uint32_t(7)); });
if ((H6_80110 > 4.0)) {
for (Walk t178015(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t178015.next();) { const Value t178016 = listOf(t178015.now()); Value e_80116 = element(t178016, 0.0); Value k_80117 = element(t178016, 1.0);
(void)({ const Value t178017[] = {B13_80103, add(Value(x_80109), e_80116), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2962, Value(less(f13091(k_80117, sd_80106), Value(0.6), 0))}; call(G.win2_2989, undefined, t178017, uint32_t(7)); });
}
}
if (truthy(roof5_80112)) {
{
(void)({ const Value t178018[] = {B13_80103, listed({listed({Value((x_80109 - 0.5)), Value(H6_80110)}), listed({Value((x_80109 + (W9_80108 * 0.2))), Value((H6_80110 + 2.4))}), listed({Value((x_80109 + (W9_80108 * 0.8))), Value((H6_80110 + 2.4))}), listed({Value(((x_80109 + W9_80108) + 0.5)), Value(H6_80110)})}), roof5_80112}; call(G.tiles2_2991, undefined, t178018, uint32_t(3)); });
(void)({ const Value t178019[] = {B13_80103, Value((x_80109 + (W9_80108 * 0.42))), Value((H6_80110 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2962, Value(less(f13091(Value(12.0), sd_80106), Value(0.5), 0))}; call(G.win2_2989, undefined, t178019, uint32_t(7)); });
}
} else {
{
(void)({ const Value t178020 = B13_80103; ({ const Value t178021[] = {Value((x_80109 - 0.3)), Value(H6_80110), Value((W9_80108 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178020, NM(113), SITE(118440), t178021, uint32_t(5)); }); });
(void)({ const Value t178022 = B13_80103; ({ const Value t178023[] = {Value((x_80109 - 0.2)), Value((H6_80110 + 0.3)), Value((W9_80108 + 0.4)), Value(1.0), sd_80106, Value(1.0)}; invoke(t178022, NM(72), SITE(118441), t178023, uint32_t(6)); }); });
}
}
double gx_80113 = ((x_80109 + W9_80108) + 0.7); double gw_80114 = (6.9 - gx_80113);
if ((gw_80114 > 3.0)) {
{
if (less(f13091(Value(13.0), sd_80106), Value(0.5), 0)) {
{
(void)({ const Value t178024 = B13_80103; ({ const Value t178025[] = {listed({listed({Value(gx_80113), Value(0.0)}), listed({Value(gx_80113), Value(1.7)}), listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(2.6)}), listed({Value((gx_80113 + gw_80114)), Value(1.7)}), listed({Value((gx_80113 + gw_80114)), Value(0.0)})}), ({ const Value t178026 = B13_80103; ({ const Value t178027[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t178026, NM(132), SITE(118442), t178027, uint32_t(3)); }); }), Value(0.7)}; invoke(t178024, NM(275), SITE(118443), t178025, uint32_t(3)); }); });
(void)({ const Value t178028 = B13_80103; ({ const Value t178029[] = {Value((gx_80113 + 0.2)), Value(0.1), Value((gw_80114 - 0.4)), Value(0.9), add(sd_80106, Value(2.0)), Value(1.0)}; invoke(t178028, NM(72), SITE(118444), t178029, uint32_t(6)); }); });
{ double e_80118 = (gx_80113 + 0.9);
for (; (e_80118 < (gx_80113 + gw_80114)); (void)(e_80118 = (e_80118 + 0.9))) {
(void)({ const Value t178031 = B13_80103; ({ const Value t178032[] = {listed({listed({Value(e_80118), Value(0.0)}), listed({Value(e_80118), Value(2.1)})}), G.WHITE18_2982, Value(0.05), Value(0.8)}; invoke(t178031, NM(49), SITE(118445), t178032, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t178033 = B13_80103; ({ const Value t178034[] = {listed({listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(0.0)}), listed({Value((gx_80113 + (gw_80114 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t178033, NM(49), SITE(118446), t178034, uint32_t(3)); }); });
for (Walk t178035(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t178035.next();) { const Value t178036 = listOf(t178035.now()); Value a2_80119 = element(t178036, 0.0); Value b_80120 = element(t178036, 1.0); Value q2_80121 = element(t178036, 2.0);
(void)({ const Value t178037 = B13_80103; ({ const Value t178038[] = {add(Value((gx_80113 + (gw_80114 / 2.0))), a2_80119), b_80120, q2_80121, ({ Value t178039 = G.LEAFS_2968; element(t178039, double(i32(num(add(sd_80106, Value(less(a2_80119, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t178037, NM(262), SITE(118447), t178038, uint32_t(4)); }); });
}
{ double i_80122 = 0.0;
for (; (i_80122 < 12.0); (i_80122 = (i_80122 + 1.0))) {
(void)({ const Value t178041 = B13_80103; ({ const Value t178042[] = {Value(((gx_80113 + (gw_80114 / 2.0)) + (1.5 * ((num(f13091(Value((20.0 + i_80122)), sd_80106)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f13091(Value((40.0 + i_80122)), sd_80106))))), Value(0.13), (less(f13091(Value(14.0), sd_80106), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t178041, NM(262), SITE(118448), t178042, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t178043 = B13_80103; ({ const Value t178044[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_80106, Value(5.0)), Value(1.3)}; invoke(t178043, NM(72), SITE(118449), t178044, uint32_t(6)); }); });
{ double e_80123 = (x_80109 + 2.6);
for (; (e_80123 < (x_80109 + 4.4)); (void)(e_80123 = (e_80123 + 0.26))) {
(void)({ const Value t178046 = B13_80103; ({ const Value t178047[] = {Value(e_80123), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t178046, NM(113), SITE(118450), t178047, uint32_t(6)); }); });
} }
return undefined;
}
// may 92671
Value w13189(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];  Value X_80529 = c[0]; Value z_80530 = c[1]; 
return Value((f3172(h4_80521, X_80529, z_80530, get(w_80520, NM(137), SITE(119015))) - 10.0));
}
// half6 94300
double f13240(Value z_80662, Value q2_80646) { 
return std::sqrt(Jmax(0.0, ({ double t179273 = ({ Value t179271 = get(q2_80646, NM(121), SITE(119199)); (num(t179271) * num(get(q2_80646, NM(121), SITE(119200)))); }); (t179273 - Jpow(({ double t179272 = (60.0 - num(z_80662)); (t179272 - num(get(q2_80646, NM(1659), SITE(119201)))); }), 2.0)); })));
}
// room 96195
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value i_81273 = c[0]; 
return ({ Obj* t181056 = object(1); copyInto(t181056, ({ Value t181058 = G.ROOM10_3145; element(t181058, ({ const Value t181057[] = {i_81273}; call(G.kindOf6_3141, undefined, t181057, uint32_t(1)); })); })); Value{t181056}; });
}
// room4 96381
Value w13367(const Call& c) { (void)c;     Value c2_81334 = c[0]; Value x_81335 = c[1]; 
Value s2_81336 = add(get(c2_81334, NM(129), SITE(120240)), x_81335); Value t_81337 = get(c2_81334, NM(1019), SITE(120241)); Value d_81338 = get(c2_81334, NM(992), SITE(120242));
if (truthy(({ Value t181157; t181157 = ({ const Value t181160 = ({ const Value t181159 = ({ const Value t181158 = t_81337; truthy(t181158) ? t181158 : d_81338; }); if (t181159.none()) goto L181156; get(t181159, NM(3121), SITE(120243)); }); ({ const Value t181161[] = {Value(function(w13368, "", 1, {s2_81336}, 2))}; invoke(t181160, NM(56), SITE(120244), t181161, uint32_t(1)); }); }); L181156: t181157; }))) {
return Value(false);
}
if (truthy(({ const Value t181163 = ({ const Value t181162 = t_81337; !truthy(t181162) ? t181162 : Value(less(s2_81336, Value((num(get(t_81337, NM(78), SITE(120245))) - 300.0)), 1)); }); !truthy(t181163) ? t181163 : Value(less(s2_81336, add(get(t_81337, NM(76), SITE(120246)), Value(300.0)), 0)); }))) {
return ({ const Value t181164 = get(t_81337, NM(77), SITE(120247)); ({ const Value t181165[] = {Value(function(w13369, "", 1, {s2_81336}, 2))}; invoke(t181164, NM(56), SITE(120248), t181165, uint32_t(1)); }); });
}
if (truthy(({ const Value t181167 = ({ const Value t181166 = d_81338; !truthy(t181166) ? t181166 : Value(less(s2_81336, Value((num(get(d_81338, NM(78), SITE(120249))) - 300.0)), 1)); }); !truthy(t181167) ? t181167 : Value(less(s2_81336, add(get(d_81338, NM(76), SITE(120250)), Value(300.0)), 0)); }))) {
return Value((({ double t181168 = (num(s2_81336) - 190.0); less(Value(t181168), get(d_81338, NM(78), SITE(120251)), 1); }) && ({ Value t181169 = add(s2_81336, Value(190.0)); less(t181169, get(d_81338, NM(76), SITE(120252)), 0); })));
}
return Value(true);
}
// sakura 97673
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value d_81845 = c[0]; 
return ({ const Value t182358[] = {d_81845, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3234, undefined, t182358, uint32_t(5)); });
}
// function 97845
Value w13502(const Call& c) { (void)c;   const Value x_82005 = c.fn->held_()[0]; const Value R5_82006 = c.fn->held_()[1]; const Value k_82009 = c.fn->held_()[2]; const Value y_82007 = c.fn->held_()[3];  Value d_82011 = c[0]; 
return listed({listed({listed({Value(({ Value t182658 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); (num(t182658) - (0.5 * num(k_82009))); })), Value((num(y_82007) - 0.1))}), listed({({ Value t182659 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); add(t182659, Value((0.5 * num(k_82009)))); }), add(y_82007, Value((1.3 * num(k_82009))))})}), listed({listed({({ Value t182660 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); add(t182660, Value((0.5 * num(k_82009)))); }), Value((num(y_82007) - 0.1))}), listed({Value(({ Value t182661 = add(x_82005, Value((num(d_82011) * num(R5_82006)))); (num(t182661) - (0.5 * num(k_82009))); })), add(y_82007, Value((1.3 * num(k_82009))))})})});
}
// function 100942
Value w13643(const Call& c) { (void)c;     Value a2_82848 = c[0]; 
return listed({listed({a2_82848, Value(2.0)}), listed({a2_82848, Value(17.0)})});
}
// function 101430
Value w13689(const Call& c) { (void)c;   const double w_83203 = num(c.fn->held_()[0]);  Value __83208 = c[0]; Value e_83209 = c[1]; 
return listed({listed({Value((((-w_83203) / 2.0) + ((num(e_83209) * w_83203) / 5.0))), Value(4.1)}), listed({Value((((-w_83203) / 2.0) + ((num(e_83209) * w_83203) / 5.0))), Value(7.1)})});
}
// footbath 101490
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value K_83247 = c[0]; Value i_83248 = c[1]; Value T5_83249 = c[2]; 
Value P15_83250 = ({ const Value t185479[] = {K_83247, T5_83249}; call(G.at7_3349, undefined, t185479, uint32_t(2)); }); Value f3_83251 = ({ const Value t185480[] = {K_83247}; call(G.near6_2510, undefined, t185480, uint32_t(1)); }); Value s2_83252 = get(i_83248, NM(137), SITE(122520));
(void)({ const Value t185481 = P15_83250; ({ const Value t185482[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t185483[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83251, undefined, t185483, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_83250, NM(265), SITE(122521))))))}; invoke(t185481, NM(276), SITE(122522), t185482, uint32_t(3)); }); });
(void)({ const Value t185484 = P15_83250; ({ const Value t185485[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t185486[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83251, undefined, t185486, uint32_t(1)); })}; invoke(t185484, NM(113), SITE(122523), t185485, uint32_t(5)); }); });
(void)({ const Value t185487 = P15_83250; ({ const Value t185488[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t185489 = K_83247; ({ const Value t185490[] = {({ const Value t185491 = K_83247; ({ const Value t185492[] = {get(get(K_83247, NM(192), SITE(122524)), NM(303), SITE(122525)), ({ const Value t185493 = get(K_83247, NM(192), SITE(122526)); ({ const Value t185494[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t185493, NM(297), SITE(122527), t185494, uint32_t(1)); }); }), Value(0.5)}; invoke(t185491, NM(264), SITE(122528), t185492, uint32_t(3)); }); })}; invoke(t185489, NM(263), SITE(122529), t185490, uint32_t(1)); }); }), Value(false)}; invoke(t185487, NM(113), SITE(122530), t185488, uint32_t(6)); }); });
(void)({ const Value t185495[] = {K_83247, P15_83250, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t185496[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_83251, undefined, t185496, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3251, undefined, t185495, uint32_t(8)); });
(void)({ const Value t185497[] = {K_83247, P15_83250, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8792), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(557), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3248, undefined, t185497, uint32_t(9)); });
Value t_83253 = ({ const Value t185498[] = {K_83247}; call(G.hourOf_3231, undefined, t185498, uint32_t(1)); });
if ((less(t_83253, Value(7.0), 1) && less(t_83253, Value(22.0), 0))) {
{
{ double e_83254 = 0.0;
for (; (e_83254 < 4.0); (e_83254 = (e_83254 + 1.0))) {
if (less(({ const Value t185500 = T5_83249; ({ const Value t185501[] = {Value(e_83254)}; invoke(t185500, NM(158), SITE(122531), t185501, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t185502 = K_83247; ({ const Value t185503[] = {Value(({ double t185504 = (num(get(i_83248, NM(78), SITE(122532))) - 2.8); (t185504 + (e_83254 * 1.8)); })), Value((num(get(i_83248, NM(139), SITE(122533))) - 0.2)), ({ Obj* t185505 = object(4); copyInto(t185505, ({ const Value t185506 = K_83247; ({ const Value t185507[] = {add(s2_83252, Value(e_83254))}; invoke(t185506, NM(379), SITE(122534), t185507, uint32_t(1)); }); })); t185505->put(NM(144), TX(1197)); t185505->put(NM(145), Value((truthy(double(i32(e_83254) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t185505, (truthy(double(i32(e_83254) & i32(1.0))) ? made(SHAPE(207), {TX(8793), TX(8793)}) : Value(object()))); Value{t185505}; })}; invoke(t185502, NM(157), SITE(122535), t185503, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t185508[] = {K_83247, P15_83250, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_83252}; call(G.steam_3291, undefined, t185508, uint32_t(8)); });
(void)({ const Value t185509[] = {K_83247, P15_83250, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2355), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3255, undefined, t185509, uint32_t(9)); });
return undefined;
}
// redbridge 101504
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K_83255 = c[0]; Value i_83256 = c[1]; Value T5_83257 = c[2]; 
Value P15_83258 = ({ const Value t185510[] = {K_83255, T5_83257}; call(G.at7_3349, undefined, t185510, uint32_t(2)); }); Value f3_83259 = ({ const Value t185511[] = {K_83255}; call(G.near6_2510, undefined, t185511, uint32_t(1)); }); Value q2_83260 = ({ const Value t185512[] = {G.VERM_3227}; call(f3_83259, undefined, t185512, uint32_t(1)); }); Value s2_83261 = get(i_83256, NM(137), SITE(122536));
(void)({ const Value t185513 = P15_83258; ({ const Value t185514[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t185515 = K_83255; ({ const Value t185516[] = {({ const Value t185517 = K_83255; ({ const Value t185518[] = {get(get(K_83255, NM(192), SITE(122537)), NM(303), SITE(122538)), ({ const Value t185519 = get(K_83255, NM(192), SITE(122539)); ({ const Value t185520[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t185519, NM(297), SITE(122540), t185520, uint32_t(1)); }); }), Value(0.45)}; invoke(t185517, NM(264), SITE(122541), t185518, uint32_t(3)); }); })}; invoke(t185515, NM(263), SITE(122542), t185516, uint32_t(1)); }); }), Value(false)}; invoke(t185513, NM(275), SITE(122543), t185514, uint32_t(3)); }); });
for (Walk t185521(listed({Value((-1.0)), Value(1.0)})); t185521.next();) { Value d_83266 = t185521.now();
{
(void)({ const Value t185522 = P15_83258; ({ const Value t185523[] = {listed({listed({Value((num(d_83266) * 11.0)), Value((-0.6))}), listed({Value((num(d_83266) * 11.6)), Value(1.6)}), listed({Value((num(d_83266) * 17.0)), Value(2.0)}), listed({Value((num(d_83266) * 18.0)), Value((-0.6))})}), ({ const Value t185524[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_83259, undefined, t185524, uint32_t(1)); })}; invoke(t185522, NM(275), SITE(122544), t185523, uint32_t(2)); }); });
(void)({ const Value t185525[] = {K_83255, P15_83258, Value((num(d_83266) * 15.0)), Value(6.4), TX(2365), ({ const Value t185526[] = {add(s2_83261, d_83266), Value(6.0)}; call(G.mod2_3296, undefined, t185526, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3283, undefined, t185525, uint32_t(8)); });
}
}
(void)({ const Value t185527[] = {K_83255, P15_83258, Value((-14.6)), Value(14.6), Value((-1.9)), s2_83261, Value(13.0)}; call(G.rim_3372, undefined, t185527, uint32_t(7)); });
Value l_83263 = Value(array()); Value top3_83264 = Value(array());
{ double e_83267 = (-6.0);
for (; (e_83267 <= 6.0); (e_83267 = (e_83267 + 1.0))) {
{
double x_83268 = (e_83267 * 2.1);
(void)({ const Value t185529 = l_83263; ({ const Value t185530[] = {listed({listed({Value(x_83268), Value((f13698(Value(x_83268)) - 0.4))}), listed({Value(x_83268), Value((f13698(Value(x_83268)) + 1.3))})})}; invoke(t185529, NM(2), SITE(122545), t185530, uint32_t(1)); }); });
(void)({ const Value t185531 = top3_83264; ({ const Value t185532[] = {listed({Value(x_83268), Value((f13698(Value(x_83268)) + 1.1))})}; invoke(t185531, NM(2), SITE(122546), t185532, uint32_t(1)); }); });
}
} }
(void)({ const Value t185533 = P15_83258; ({ const Value t185534[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_83260, Value(Jmax(2.0, (0.4 * num(get(P15_83258, NM(265), SITE(122547))))))}; invoke(t185533, NM(276), SITE(122548), t185534, uint32_t(3)); }); });
(void)({ const Value t185535 = P15_83258; ({ const Value t185536[] = {listed({({ const Value t185537 = global(NM(175), SITE(122549)); ({ const Value t185538[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13699, "", 2, {}, 2))}; invoke(t185537, NM(131), SITE(122550), t185538, uint32_t(2)); }); })}), ({ const Value t185539[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83259, undefined, t185539, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_83258, NM(265), SITE(122551))))))}; invoke(t185535, NM(276), SITE(122552), t185536, uint32_t(3)); }); });
(void)({ const Value t185540 = P15_83258; ({ const Value t185541[] = {({ Arr* t185542 = array(2); spread(t185542, l_83263); t185542->push(top3_83264); Value{t185542}; }), q2_83260, Value(Jmax(1.3, (0.17 * num(get(P15_83258, NM(265), SITE(122553))))))}; invoke(t185540, NM(276), SITE(122554), t185541, uint32_t(3)); }); });
for (Walk t185543(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t185543.next();) { Value x_83271 = t185543.now();
(void)({ const Value t185544 = P15_83258; ({ const Value t185545[] = {x_83271, Value((f13698(x_83271) + 1.45)), Value(0.2), ({ const Value t185546[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_83259, undefined, t185546, uint32_t(1)); }), Value(false)}; invoke(t185544, NM(262), SITE(122555), t185545, uint32_t(5)); }); });
}
{ double e_83272 = 0.0;
for (; (e_83272 < 2.0); (e_83272 = (e_83272 + 1.0))) {
{
const Value t185549 = listOf(({ const Value t185548[] = {get(K_83255, NM(154), SITE(122556)), Value(0.7), Value(24.0), Value(((12.0 * e_83272) + 5.0)), Value(3.0)}; call(G.way_3293, undefined, t185548, uint32_t(5)); })); Value u_83273 = element(t185549, 0.0); Value a2_83274 = element(t185549, 1.0); Value x_83275 = (truthy(e_83272) ? Value((-num(u_83273))) : u_83273); Value g_83276 = get(get(K_83255, NM(160), SITE(122557)), NM(30), SITE(122558));
(void)({ Value t185551 = get(K_83255, NM(160), SITE(122559)); ({ const double t185550 = (num(g_83276) * num(a2_83274)); set(t185551, NM(30), Value(t185550), SITE(122560)); t185550; }); });
(void)({ const Value t185552 = get(K_83255, NM(160), SITE(122561)); invoke(t185552, NM(35), SITE(122562), nullptr, uint32_t(0)); });
(void)({ const Value t185553 = get(K_83255, NM(160), SITE(122563)); ({ const Value t185554[] = {Value(0.0), Value(({ double t185555 = (-f13698(x_83275)); (t185555 * num(get(P15_83258, NM(265), SITE(122564)))); }))}; invoke(t185553, NM(201), SITE(122565), t185554, uint32_t(2)); }); });
(void)({ const Value t185556 = K_83255; ({ const Value t185557[] = {add(get(i_83256, NM(78), SITE(122566)), x_83275), get(i_83256, NM(139), SITE(122567)), ({ Obj* t185558 = object(5); copyInto(t185558, ({ const Value t185559 = K_83255; ({ const Value t185560[] = {add(s2_83261, Value(e_83272))}; invoke(t185559, NM(379), SITE(122568), t185560, uint32_t(1)); }); })); t185558->put(NM(92), TX(8791)); t185558->put(NM(98), TX(8791)); t185558->put(NM(145), Value((truthy(e_83272) ? (-1.0) : 1.0))); t185558->put(NM(142), Value(((num(u_83273) / 0.72) * M_PI))); Value{t185558}; })}; invoke(t185556, NM(157), SITE(122569), t185557, uint32_t(3)); }); });
(void)({ const Value t185561 = get(K_83255, NM(160), SITE(122570)); invoke(t185561, NM(40), SITE(122571), nullptr, uint32_t(0)); });
(void)({ const Value t185562 = g_83276; set(get(K_83255, NM(160), SITE(122572)), NM(30), t185562, SITE(122573)); t185562; });
}
} }
if (less(({ const Value t185563[] = {K_83255}; call(G.eve3_3242, undefined, t185563, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t185564(listed({Value((-9.0)), Value(9.0)})); t185564.next();) { Value x_83277 = t185564.now();
{
(void)({ const Value t185565[] = {K_83255, P15_83258, x_83277, Value((f13698(x_83277) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3255, undefined, t185565, uint32_t(7)); });
}
}
}
(void)({ const Value t185566[] = {K_83255, P15_83258, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_83261}; call(G.steam_3291, undefined, t185566, uint32_t(8)); });
return undefined;
}
// tanukis 102313
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value K_83774 = c[0]; Value q2_83775 = c[1]; Value T5_83776 = c[2]; 
double n3_83777 = (1.0 + double(i32((num(({ const Value t186899 = T5_83776; ({ const Value t186900[] = {Value(1.0)}; invoke(t186899, NM(158), SITE(123303), t186900, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186901[] = {K_83774, get(q2_83775, NM(78), SITE(123304)), get(q2_83775, NM(139), SITE(123305)), get(q2_83775, NM(141), SITE(123306)), Value(24.0), Value(0.8), Value(object()), Value(function(w13778, "", 3, {Value(n3_83777), K_83774, q2_83775}, 2))}; call(G.goes_3353, undefined, t186901, uint32_t(8)); });
if (less(({ const Value t186902[] = {K_83774}; call(G.eve3_3242, undefined, t186902, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_83782 = ({ const Value t186903[] = {K_83774, T5_83776}; call(G.at8_3388, undefined, t186903, uint32_t(2)); });
(void)({ const Value t186904 = P15_83782; ({ const Value t186905[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t186907 = ({ const Value t186906[] = {K_83774}; call(G.near6_2510, undefined, t186906, uint32_t(1)); }); ({ const Value t186908[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t186907, undefined, t186908, uint32_t(1)); }); }), Value(1.0)}; invoke(t186904, NM(276), SITE(123307), t186905, uint32_t(3)); }); });
}
}
return undefined;
}
// rickshaw 102554
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value K_83957 = c[0]; Value q2_83958 = c[1]; Value T5_83959 = c[2]; 
Value one9_83960 = Value(function(w13807, "one9", 3, {K_83957, q2_83958, T5_83959}, 2));
(void)({ const Value t187466[] = {K_83957, get(q2_83958, NM(78), SITE(123642)), get(q2_83958, NM(139), SITE(123643)), get(q2_83958, NM(141), SITE(123644)), Value(60.0), Value(1.9), Value(object()), one9_83960}; call(G.goes_3353, undefined, t187466, uint32_t(8)); });
return undefined;
}
// N34 103365
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84374 = c[0]; Value k_84375 = c[1]; Value X_84376 = c[2]; Value a2_84377 = c[3]; Value b_84378 = c[4]; Value c2_84379 = c[5]; 
return Value(({ double t188561 = ({ double t188559 = (num(({ const Value t188557[] = {sd_84374, k_84375, Value((num(X_84376) / num(a2_84377)))}; call(G.noise_261, undefined, t188557, uint32_t(3)); })) * 0.6); (t188559 + (num(({ const Value t188558[] = {sd_84374, add(k_84375, Value(40.0)), Value((num(X_84376) / num(b_84378)))}; call(G.noise_261, undefined, t188558, uint32_t(3)); })) * 0.27)); }); (t188561 + (num(({ const Value t188560[] = {sd_84374, add(k_84375, Value(80.0)), Value((num(X_84376) / num(c2_84379)))}; call(G.noise_261, undefined, t188560, uint32_t(3)); })) * 0.13)); }));
}
// dryOf 104751
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value w_84851 = c[0]; Value doy_84852 = c[1]; 
return Value((truthy(({ const Value t189349 = get(get(w_84851, NM(79), SITE(124815)), NM(1381), SITE(124816)); truthy(t189349) ? t189349 : get(get(w_84851, NM(79), SITE(124817)), NM(996), SITE(124818)); })) ? 0.0 : ({ Value t189348 = ({ const Value t189346[] = {doy_84852, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t189346, uint32_t(3)); }); Jmax(num(t189348), (1.0 - num(({ const Value t189347[] = {doy_84852, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t189347, uint32_t(3)); })))); })));
}
// winds 105361
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value b_84900 = c[0]; 
double turn6_84901 = (less(({ const Value t189392[] = {Value(double(i32(num(get(b_84900, NM(78), SITE(124850)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t189392, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w14021, "", 1, {Value(turn6_84901)}, 2));
}
// metro 106812
Value w14147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85635 = c[0]; const Value t190504 = c[1]; needObject(t190504); Value h4_85636 = get(t190504, NM(203), SITE(125520)); Value o_85637 = get(t190504, NM(143), SITE(125521)); Value T5_85638 = c[2]; Value E2_85639 = c[3]; Value s2_85640 = c[4]; Value time_85641 = c[5]; 
for (Walk t190505(listed({Value(0.0), Value(1.0)})); t190505.next();) { Value k_85642 = t190505.now();
{
Value t_85643 = ({ Value t190506 = get(l_85635, NM(126), SITE(125522)); f68(t190506, get(l_85635, NM(127), SITE(125523)), k_85642, time_85641); });
if (!truthy(t_85643)) {
continue;
}

(void)({ const Value t190507 = get(t_85643, NM(194), SITE(125524)); set(self, NM(690), t190507, SITE(125525)); t190507; });
{ double j_85653 = 0.0;
for (; ({ double t190509 = j_85653; less(Value(t190509), get(G.METRO_403, NM(193), SITE(125526)), 0); }); (j_85653 = (j_85653 + 1.0))) {
{
Value X_85654 = ({ Value t190512 = get(t_85643, NM(7), SITE(125527)); add(t190512, Value(({ double t190511 = ((less(get(t_85643, NM(145), SITE(125529)), Value(0.0), 1) ? ({ double t190510 = (num(get(G.METRO_403, NM(193), SITE(125528))) - 1.0); (t190510 - j_85653); }) : j_85653) + 0.5); (t190511 * num(get(G.METRO_403, NM(192), SITE(125530)))); }))); });
if ((less(X_85654, Value((num(s2_85640) - 60.0)), 0) || less(X_85654, add(s2_85640, Value(1900.0)), 1))) {
continue;
}
Value f3_85655 = f14148(add(X_85654, Value((num(get(t_85643, NM(145), SITE(125531))) * 9.85))), h4_85636, o_85637, l_85635, T5_85638, k_85642, E2_85639); Value b_85656 = f14148(Value((num(X_85654) - (num(get(t_85643, NM(145), SITE(125532))) * 9.85))), h4_85636, o_85637, l_85635, T5_85638, k_85642, E2_85639);
if (truthy(({ const Value t190513 = f3_85655; !truthy(t190513) ? t190513 : b_85656; }))) {
(void)({ const Value t190514 = self; ({ const Value t190515[] = {TX(8896), Value(j_85653), get(G.METRO_403, NM(193), SITE(125533)), f3_85655, b_85656, Value(function(w14149, "", 0, {}, 2)), Value((num(X_85654) - num(s2_85640))), Value(0.0)}; invoke(t190514, NM(2744), SITE(125534), t190515, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// plastic 108569
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K_86426 = c[0]; Value a2_86427 = c[1]; Value b_86428 = c[2]; 
{ double X_86429 = (std::ceil((num(a2_86427) / 2.0)) * 2.0);
for (; less(Value(X_86429), b_86428, 0); (void)(X_86429 = (X_86429 + 2.0))) {
{
Value c2_86430 = (truthy(double(i32(Jround((X_86429 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t191869 = K_86426; ({ const Value t191870[] = {listed({listed({Value((X_86429 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_86429 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_86429 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_86429 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t191871[] = {c2_86430, Value(0.92)}; call(G.dim8_3669, undefined, t191871, uint32_t(2)); })}; invoke(t191869, NM(801), SITE(126174), t191870, uint32_t(2)); }); });
(void)({ const Value t191872 = K_86426; ({ const Value t191873[] = {Value((X_86429 + 0.35)), Value((X_86429 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t191874[] = {c2_86430, Value(0.78)}; call(G.dim8_3669, undefined, t191874, uint32_t(2)); })}; invoke(t191872, NM(367), SITE(126175), t191873, uint32_t(6)); }); });
(void)({ const Value t191875 = K_86426; ({ const Value t191876[] = {Value((X_86429 + 0.1)), Value((X_86429 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t191877[] = {c2_86430, Value(1.06)}; call(G.dim8_3669, undefined, t191877, uint32_t(2)); })}; invoke(t191875, NM(445), SITE(126176), t191876, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 109275
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value PAINTS2_86754 = c.fn->held_()[1];  Value q2_86794 = c[0]; 
(void)({ const Value t193075 = K_86744; ({ const Value t193076[] = {add(q2_86794, Value(1.0)), Value(3.0)}; invoke(t193075, NM(54), SITE(126760), t193076, uint32_t(2)); }); });
(void)({ const Value t193077 = K_86744; ({ const Value t193078[] = {q2_86794, add(q2_86794, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t193079[] = {element(PAINTS2_86754, 1.0), Value(0.9)}; call(G.dim8_3669, undefined, t193079, uint32_t(2)); })}; invoke(t193077, NM(113), SITE(126761), t193078, uint32_t(7)); }); });
for (Walk t193080(listed({Value(0.2), Value(2.0)})); t193080.next();) { Value e_86795 = t193080.now();
(void)({ const Value t193081 = K_86744; ({ const Value t193082[] = {Value((num(add(q2_86794, e_86795)) - 0.12)), add(add(q2_86794, e_86795), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t193081, NM(113), SITE(126762), t193082, uint32_t(7)); }); });
}
(void)({ const Value t193083 = K_86744; ({ const Value t193084[] = {add(q2_86794, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t193083, NM(1692), SITE(126763), t193084, uint32_t(5)); }); });
(void)({ const Value t193085 = K_86744; ({ const Value t193086[] = {add(q2_86794, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t193085, NM(1692), SITE(126764), t193086, uint32_t(5)); }); });
return undefined;
}
// nevada 110699
Value w14377(const Call& c) { (void)c;     Value R5_87025 = c[0]; 
return (truthy(get(R5_87025, NM(742), SITE(127072))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R5_87025, NM(1576), SITE(127071)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 111708
Value w14606(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88156 = c[0]; 
return ({ Value t195353 = ({ const Value t195352[] = {f3_88156}; call(o_88144, undefined, t195352, uint32_t(1)); }); add(t195353, Value((num(e_88152) * 0.84))); });
}
// closing 116328
Value w14926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89591 = c[0]; Value z_89592 = c[1]; Value h4_89593 = c[2]; Value side7_89594 = c[3]; Value top3_89595 = c[4]; 
if (truthy(({ const Value t198090 = ({ const Value t198089 = ({ const Value t198088 = ({ const Value t198087 = ({ const bool t198086 = !truthy(get(get(get(self, NM(4), SITE(130376)), NM(79), SITE(130377)), NM(774), SITE(130378))); t198086 ? Value(t198086) : get(self, NM(351), SITE(130379)); }); truthy(t198087) ? t198087 : get(get(self, NM(4), SITE(130380)), NM(123), SITE(130381)); }); truthy(t198088) ? t198088 : Value(less(z_89592, Value(260.0), 0)); }); truthy(t198089) ? t198089 : Value(less(top3_89595, Value(1.0), 0)); }); truthy(t198090) ? t198090 : Value(less(h4_89593, add(top3_89595, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_89596 = ({ const Value t198091 = self; ({ const Value t198092[] = {X_89591, G.EMPTY_3959}; invoke(t198091, NM(194), SITE(130382), t198092, uint32_t(2)); }); }); double o_89597 = std::fabs(num(({ const Value t198093[] = {p_89596, Value((less(side7_89594, Value(0.0), 0) ? (30.0 - num(z_89592)) : (num(z_89592) - 35.6)))}; call(G.unbow_3477, undefined, t198093, uint32_t(2)); })));
if (((o_89597 < 215.0) || (o_89597 > 3000.0))) {
return Value(0.0);
}
Value e_89598 = (less(side7_89594, Value(0.0), 0) ? get(p_89596, NM(1698), SITE(130383)) : get(p_89596, NM(1699), SITE(130384))); Value d_89599 = ({ const Value t198094[] = {Value((o_89597 - num(e_89598))), Value(620.0), Value(2500.0)}; call(G.clamp4_256, undefined, t198094, uint32_t(3)); }); double n3_89600 = (less(d_89599, Value(860.0), 0) ? 0.0 : (less(d_89599, Value(1250.0), 0) ? 1.0 : (less(d_89599, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_89601 = element(G.FARD_3964, (4.0 + n3_89600)); Value b_89602 = element(G.FARD_3964, (5.0 + n3_89600)); double v_89603 = ({ double t198095 = (num(d_89599) - num(a2_89601)); (t198095 / (num(b_89602) - num(a2_89601))); }); double x_89604 = (num(X_89591) / 40.0); double i_89605 = std::floor(x_89604); Value f3_89606 = Value(function(w14927, "f3", 1, {Value(v_89603), side7_89594, e_89598, a2_89601, b_89602, self}, 2));
return Value(({ double t198106 = ({ double t198103 = ({ Value t198101 = ({ const Value t198096[] = {({ const Value t198097[] = {({ const Value t198098[] = {Value(i_89605)}; call(f3_89606, undefined, t198098, uint32_t(1)); }), ({ const Value t198099[] = {Value((i_89605 + 1.0))}; call(f3_89606, undefined, t198099, uint32_t(1)); }), Value((x_89604 - i_89605))}; call(G.mix3_257, undefined, t198097, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t198096, uint32_t(3)); }); (num(t198101) * num(({ const Value t198100[] = {Value(o_89597), Value(215.0), Value(265.0)}; call(G.ease_259, undefined, t198100, uint32_t(3)); }))); }); (t198103 * (1.0 - num(({ const Value t198102[] = {h4_89593, Value((num(top3_89595) - 60.0)), add(top3_89595, Value(10.0))}; call(G.ease_259, undefined, t198102, uint32_t(3)); })))); }); (t198106 * num(({ const Value t198104 = self; ({ const Value t198105[] = {X_89591}; invoke(t198104, NM(3257), SITE(130385), t198105, uint32_t(1)); }); }))); }));
}
// leafy 116361
Value w14933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89645 = c[0]; Value z_89646 = c[1]; Value side7_89647 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(130415)), NM(79), SITE(130416)), NM(50), SITE(130417)), TX(146)) || equal(get(get(get(self, NM(4), SITE(130418)), NM(79), SITE(130419)), NM(50), SITE(130420)), TX(43))) && less(({ const Value t198165 = get(self, NM(4), SITE(130421)); ({ const Value t198166[] = {X_89645, Value(function(w14934, "", 1, {}, 2))}; invoke(t198165, NM(329), SITE(130422), t198166, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3809(self, X_89645, z_89646, side7_89647);
}
const Value t198169 = listOf(({ const Value t198167 = get(self, NM(4), SITE(130423)); ({ const Value t198168[] = {X_89645}; invoke(t198167, NM(427), SITE(130424), t198168, uint32_t(1)); }); })); Value a2_89648 = element(t198169, 0.0); Value b_89649 = element(t198169, 1.0); Value t_89650 = element(t198169, 2.0); Value A3_89651 = get(element(get(get(self, NM(79), SITE(130425)), NM(400), SITE(130426)), a2_89648), NM(812), SITE(130427)); Value B13_89652 = get(element(get(get(self, NM(79), SITE(130428)), NM(400), SITE(130429)), b_89649), NM(812), SITE(130430)); Value F7_89653 = (less(t_89650, Value(0.5), 0) ? ({ const Value t198170 = A3_89651; truthy(t198170) ? t198170 : B13_89652; }) : ({ const Value t198171 = B13_89652; truthy(t198171) ? t198171 : A3_89651; }));
return (truthy(F7_89653) ? ({ const Value t198172 = self; ({ const Value t198173[] = {element(F7_89653, 2.0)}; invoke(t198172, NM(577), SITE(130431), t198173, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// greats 117910
Value w15191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91174 = c[0]; 
Value w2_91175 = get(get(self, NM(152), SITE(133465)), NM(4), SITE(133466)); Value out10_91176 = Value(array());
for (Walk t201208(({ const Value t201209 = w2_91175; ({ const Value t201210[] = {Value((num(s2_91174) - 2600.0)), add(s2_91174, Value(26000.0)), TX(204)}; invoke(t201209, NM(75), SITE(133467), t201210, uint32_t(3)); }); })); t201208.next();) { Value i_91177 = t201208.now();
{
if ((({ Value t201211 = get(i_91177, NM(78), SITE(133468)); less(t201211, Value((num(s2_91174) - 100.0)), 0); }) && !truthy(({ const Value t201212 = G.BROAD_3978; ({ const Value t201213[] = {get(i_91177, NM(116), SITE(133469))}; invoke(t201212, NM(58), SITE(133470), t201213, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_91177, NM(116), SITE(133471)), TX(213)) || equal(get(i_91177, NM(116), SITE(133472)), TX(1859)))) {
continue;
}
Value g_91178 = ({ const Value t201214 = self; ({ const Value t201215[] = {i_91177}; invoke(t201214, NM(1071), SITE(133473), t201215, uint32_t(1)); }); });
if (truthy(({ const Value t201223 = ({ const bool t201221 = ({ Value t201218 = get(g_91178, NM(139), SITE(133474)); less(t201218, Value((truthy(({ const Value t201216 = G.ALONG_3980; ({ const Value t201217[] = {get(g_91178, NM(116), SITE(133475))}; invoke(t201216, NM(58), SITE(133476), t201217, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t201221 ? Value(t201221) : ({ const Value t201220 = get(self, NM(625), SITE(133477)); !truthy(t201220) ? t201220 : ({ const Value t201219[] = {g_91178}; call(G.isTrain_401, undefined, t201219, uint32_t(1)); }); }); }); truthy(t201223) ? t201223 : Value(({ double t201222 = (num(get(g_91178, NM(78), SITE(133478))) - num(s2_91174)); (t201222 > ((num(get(g_91178, NM(139), SITE(133479))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_91179 = ({ const Value t201224 = get(self, NM(484), SITE(133480)); ({ const Value t201225[] = {get(g_91178, NM(78), SITE(133481))}; invoke(t201224, NM(197), SITE(133482), t201225, uint32_t(1)); }); });
if ((less(get(g_91178, NM(78), SITE(133483)), s2_91174, 0) && !truthy((truthy(({ const Value t201239 = ({ Value t201237; t201237 = ({ const Value t201238 = q2_91179; if (t201238.none()) goto L201236; get(t201238, NM(573), SITE(133492)); }); L201236: t201237; }); !truthy(t201239) ? t201239 : get(q2_91179, NM(1730), SITE(133493)); })) ? Value(({ Value t201227 = ({ Value t201226 = get(g_91178, NM(78), SITE(133484)); add(t201226, get(get(q2_91179, NM(1730), SITE(133485)), NM(256), SITE(133486))); }); less(t201227, Value((num(s2_91174) - 50.0)), 1); })) : ({ const Value t201235 = ({ const bool t201230 = !truthy(q2_91179); !t201230 ? Value(t201230) : ({ const Value t201228 = G.BROAD_3978; ({ const Value t201229[] = {get(g_91178, NM(116), SITE(133487))}; invoke(t201228, NM(58), SITE(133488), t201229, uint32_t(1)); }); }); }); !truthy(t201235) ? t201235 : Value(!truthy(({ Value t201232; t201232 = ({ const Value t201233 = get(self, NM(2831), SITE(133489)); if (t201233.none()) goto L201231; ({ const Value t201234[] = {get(g_91178, NM(78), SITE(133490))}; invoke(t201233, NM(58), SITE(133491), t201234, uint32_t(1)); }); }); L201231: t201232; }))); }))))) {
continue;
}
if (!truthy(q2_91179)) {
(void)({ const Value t201240 = get(self, NM(484), SITE(133494)); ({ const Value t201241[] = {get(g_91178, NM(78), SITE(133495)), (q2_91179 = made(SHAPE(2106), {g_91178, get(g_91178, NM(78), SITE(133496)), get(g_91178, NM(139), SITE(133497))}))}; invoke(t201240, NM(200), SITE(133498), t201241, uint32_t(2)); }); });
}
(void)({ const Value t201242 = out10_91176; ({ const Value t201243[] = {q2_91179}; invoke(t201242, NM(2), SITE(133499), t201243, uint32_t(1)); }); });
}
}
for (Walk t201244(f4618(self, w2_91175, s2_91174)); t201244.next();) { Value g_91180 = t201244.now();
{
Value q2_91181 = ({ const Value t201245 = get(self, NM(484), SITE(133500)); ({ const Value t201246[] = {get(g_91180, NM(214), SITE(133501))}; invoke(t201245, NM(197), SITE(133502), t201246, uint32_t(1)); }); });
if (!truthy(q2_91181)) {
{
if (truthy(({ Value t201248; t201248 = ({ const Value t201249 = get(self, NM(2831), SITE(133503)); if (t201249.none()) goto L201247; ({ const Value t201250[] = {get(g_91180, NM(214), SITE(133504))}; invoke(t201249, NM(58), SITE(133505), t201250, uint32_t(1)); }); }); L201247: t201248; }))) {
continue;
}
(void)({ const Value t201251 = get(self, NM(484), SITE(133506)); ({ const Value t201252[] = {get(g_91180, NM(214), SITE(133507)), (q2_91181 = made(SHAPE(2107), {g_91180, get(g_91180, NM(78), SITE(133508)), get(g_91180, NM(139), SITE(133509)), Value((num(element(get(g_91180, NM(198), SITE(133510)), 0.0)) / 2.0))}))}; invoke(t201251, NM(200), SITE(133511), t201252, uint32_t(2)); }); });
}
}
(void)({ const Value t201253 = out10_91176; ({ const Value t201254[] = {q2_91181}; invoke(t201253, NM(2), SITE(133512), t201254, uint32_t(1)); }); });
}
}
for (Walk t201255(get(self, NM(484), SITE(133513))); t201255.next();) { const Value t201256 = listOf(t201255.now()); Value k_91182 = element(t201256, 0.0); Value q2_91183 = element(t201256, 1.0);
if (({ Value t201260 = ({ Value t201259 = get(q2_91183, NM(114), SITE(133514)); add(t201259, ({ const Value t201258 = get(q2_91183, NM(326), SITE(133515)); truthy(t201258) ? t201258 : (truthy(({ const Value t201257 = get(q2_91183, NM(573), SITE(133518)); !truthy(t201257) ? t201257 : get(q2_91183, NM(1730), SITE(133519)); })) ? get(get(q2_91183, NM(1730), SITE(133516)), NM(256), SITE(133517)) : Value(0.0)); })); }); less(t201260, Value((num(s2_91174) - 50.0)), 0); })) {
{
(void)({ Value t201262; t201262 = ({ const Value t201263 = get(q2_91183, NM(1730), SITE(133520)); if (t201263.none()) goto L201261; invoke(t201263, NM(499), SITE(133521), nullptr, uint32_t(0)); }); L201261: t201262; });
(void)({ const Value t201264 = get(self, NM(339), SITE(133522)); ({ const Value t201265[] = {get(q2_91183, NM(473), SITE(133523))}; invoke(t201264, NM(499), SITE(133524), t201265, uint32_t(1)); }); });
(void)({ const Value t201266 = get(self, NM(339), SITE(133525)); ({ const Value t201267[] = {get(q2_91183, NM(265), SITE(133526))}; invoke(t201266, NM(499), SITE(133527), t201267, uint32_t(1)); }); });
(void)({ const bool t201268 = true; set(q2_91183, NM(1070), Value(t201268), SITE(133528)); t201268; });
(void)({ const Value t201269 = get(self, NM(484), SITE(133529)); ({ const Value t201270[] = {k_91182}; invoke(t201269, NM(528), SITE(133530), t201270, uint32_t(1)); }); });
(void)({ const Value t201273 = ({ const Value t201272 = self; Value t201271 = get(t201272, NM(2831), SITE(133531)); if (!truthy(t201271)) { t201271 = construct(global(NM(483), SITE(133533)), nullptr, uint32_t(0)); set(t201272, NM(2831), t201271, SITE(133532)); } t201271; }); ({ const Value t201274[] = {k_91182}; invoke(t201273, NM(241), SITE(133534), t201274, uint32_t(1)); }); });
}
}
}
for (Walk t201275(out10_91176); t201275.next();) { Value q2_91184 = t201275.now();
if (truthy(({ const bool t201276 = !truthy(get(q2_91184, NM(1004), SITE(133535))); t201276 ? Value(t201276) : get(q2_91184, NM(87), SITE(133536)); }))) {
{
(void)({ const bool t201277 = true; set(q2_91184, NM(1004), Value(t201277), SITE(133537)); t201277; });
(void)({ const bool t201278 = false; set(q2_91184, NM(87), Value(t201278), SITE(133538)); t201278; });
{ try {
Value g_91185 = get(q2_91184, NM(726), SITE(133539)); Value H6_91186 = ({ const Value t201282 = get(g_91185, NM(221), SITE(133540)); !t201282.none() ? t201282 : ({ const Value t201280 = get(self, NM(3175), SITE(133541)); ({ const Value t201281[] = {get(g_91185, NM(78), SITE(133542)), get(g_91185, NM(139), SITE(133543))}; invoke(t201280, NM(54), SITE(133544), t201281, uint32_t(2)); }); }); }); Value was_91187 = get(q2_91184, NM(1730), SITE(133545));
if (truthy(get(g_91185, NM(363), SITE(133546)))) {
{
(void)({ const Value t201283 = H6_91186; set(q2_91184, NM(221), t201283, SITE(133547)); t201283; });
(void)({ const Value t201286 = ({ const Value t201284 = get(self, NM(152), SITE(133548)); ({ const Value t201285[] = {made(SHAPE(2108), {get(g_91185, NM(78), SITE(133549)), get(g_91185, NM(139), SITE(133550)), H6_91186, Value(2.0), Value(1536.0), Value(1024.0), get(g_91185, NM(198), SITE(133551)), get(self, NM(358), SITE(133552))}), get(g_91185, NM(297), SITE(133553))}; invoke(t201284, NM(297), SITE(133554), t201285, uint32_t(2)); }); }); set(q2_91184, NM(1730), t201286, SITE(133555)); t201286; });
if (truthy(get(q2_91184, NM(1730), SITE(133556)))) {
{
(void)({ Value t201288 = get(q2_91184, NM(1730), SITE(133559)); ({ const Value t201287 = get(get(self, NM(152), SITE(133557)), NM(225), SITE(133558)); set(t201288, NM(225), t201287, SITE(133560)); t201287; }); });
(void)({ const bool t201290 = ({ double t201289 = (num(element(get(g_91185, NM(198), SITE(133561)), 0.0)) / 2.0); (t201289 > (num(get(g_91185, NM(139), SITE(133562))) * 0.15)); }); set(q2_91184, NM(573), Value(t201290), SITE(133563)); t201290; });
(void)({ const Value t201291 = get(self, NM(339), SITE(133564)); ({ const Value t201292[] = {get(q2_91184, NM(265), SITE(133565))}; invoke(t201291, NM(499), SITE(133566), t201292, uint32_t(1)); }); });
(void)({ const Value t201293 = null; set(q2_91184, NM(265), t201293, SITE(133567)); t201293; });
}
}
(void)({ Value t201295; t201295 = ({ const Value t201296 = was_91187; if (t201296.none()) goto L201294; invoke(t201296, NM(499), SITE(133568), nullptr, uint32_t(0)); }); L201294: t201295; });
return Value(1.0);
}
}
(void)({ const Value t201301 = (!equal(({ const Value t201299 = self; ({ const Value t201300[] = {get(g_91185, NM(78), SITE(133572)), get(g_91185, NM(139), SITE(133573)), H6_91186}; invoke(t201299, NM(1509), SITE(133574), t201300, uint32_t(3)); }); }), null) ? H6_91186 : ({ const Value t201297 = self; ({ const Value t201298[] = {get(g_91185, NM(78), SITE(133569)), Value((30.0 - num(get(g_91185, NM(139), SITE(133570)))))}; invoke(t201297, NM(3305), SITE(133571), t201298, uint32_t(2)); }); })); set(q2_91184, NM(221), t201301, SITE(133575)); t201301; });
(void)({ const Value t201314 = ({ const Value t201302 = get(self, NM(152), SITE(133576)); ({ const Value t201303[] = {made(SHAPE(2109), {get(g_91185, NM(78), SITE(133577)), get(g_91185, NM(139), SITE(133578)), H6_91186, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_91185, NM(139), SITE(133579)))) * 1.5))), Value(({ double t201304 = G.SHARP3_3956; (t201304 / num(get(g_91185, NM(139), SITE(133580)))); })), Value(3.0), Value((truthy(({ const Value t201305 = G.BROAD_3978; ({ const Value t201306[] = {get(g_91185, NM(116), SITE(133581))}; invoke(t201305, NM(58), SITE(133582), t201306, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(358), SITE(133583)), Value((((less(get(g_91185, NM(139), SITE(133584)), Value(1800.0), 0) && !truthy(({ const Value t201307 = G.BROAD_3978; ({ const Value t201308[] = {get(g_91185, NM(116), SITE(133585))}; invoke(t201307, NM(58), SITE(133586), t201308, uint32_t(1)); }); }))) && !truthy(({ const Value t201309 = G.ALONG_3980; ({ const Value t201310[] = {get(g_91185, NM(116), SITE(133587))}; invoke(t201309, NM(58), SITE(133588), t201310, uint32_t(1)); }); }))) && !truthy(get(({ const Value t201311[] = {get(g_91185, NM(116), SITE(133589))}; call(G.hintOf_3829, undefined, t201311, uint32_t(1)); }), NM(573), SITE(133590))))), ({ const bool t201313 = !truthy(get(q2_91184, NM(409), SITE(133591))); !t201313 ? Value(t201313) : ({ const Value t201312[] = {get(g_91185, NM(116), SITE(133592))}; call(G.read3_3828, undefined, t201312, uint32_t(1)); }); })}), Value(function(w15192, "", 1, {g_91185}, 2))}; invoke(t201302, NM(297), SITE(133593), t201303, uint32_t(2)); }); }); set(q2_91184, NM(1730), t201314, SITE(133594)); t201314; });
(void)({ const Value t201315 = get(self, NM(339), SITE(133595)); ({ const Value t201316[] = {get(q2_91184, NM(473), SITE(133596))}; invoke(t201315, NM(499), SITE(133597), t201316, uint32_t(1)); }); });
(void)({ const Value t201317 = get(self, NM(339), SITE(133598)); ({ const Value t201318[] = {get(q2_91184, NM(265), SITE(133599))}; invoke(t201317, NM(499), SITE(133600), t201318, uint32_t(1)); }); });
(void)({ const Value t201320 = ({ const Value t201319 = null; set(q2_91184, NM(265), t201319, SITE(133601)); t201319; }); set(q2_91184, NM(473), t201320, SITE(133602)); t201320; });
if (truthy(({ const Value t201324 = ({ Value t201322; t201322 = ({ const Value t201323 = get(q2_91184, NM(1730), SITE(133603)); if (t201323.none()) goto L201321; get(t201323, NM(1791), SITE(133604)); }); L201321: t201322; }); !truthy(t201324) ? t201324 : f4409(q2_91184, get(g_91185, NM(116), SITE(133605)), undefined); }))) {
{
(void)f4454(self, q2_91184, null, ({ Value t201327 = get(({ const Value t201325 = get(self, NM(153), SITE(133606)); ({ const Value t201326[] = {get(g_91185, NM(78), SITE(133607)), Value(object())}; invoke(t201325, NM(54), SITE(133608), t201326, uint32_t(2)); }); }), NM(126), SITE(133609)); f4425(q2_91184, t201327, get(g_91185, NM(116), SITE(133610))); }));
(void)({ const bool t201328 = true; set(q2_91184, NM(1120), Value(t201328), SITE(133611)); t201328; });
}
}
if (truthy(get(q2_91184, NM(1730), SITE(133612)))) {
{
(void)({ Value t201330 = get(q2_91184, NM(1730), SITE(133615)); ({ const Value t201329 = get(get(self, NM(152), SITE(133613)), NM(225), SITE(133614)); set(t201330, NM(225), t201329, SITE(133616)); t201329; }); });
(void)({ const bool t201333 = ({ double t201332 = ({ double t201331 = (-num(get(get(q2_91184, NM(1730), SITE(133617)), NM(255), SITE(133618)))); Jmax(t201331, num(get(get(q2_91184, NM(1730), SITE(133619)), NM(256), SITE(133620)))); }); (t201332 > (num(get(g_91185, NM(139), SITE(133621))) * 0.45)); }); set(q2_91184, NM(573), Value(t201333), SITE(133622)); t201333; });
}
}
(void)({ Value t201335; t201335 = ({ const Value t201336 = was_91187; if (t201336.none()) goto L201334; invoke(t201336, NM(499), SITE(133623), nullptr, uint32_t(0)); }); L201334: t201335; });
}
 catch (Thrown& t201279) { (void)t201279; Value e_91189 = t201279.v;
(void)({ const Value t201337 = global(NM(2352), SITE(133624)); ({ const Value t201338[] = {TX(8995), get(get(q2_91184, NM(726), SITE(133625)), NM(116), SITE(133626)), get(e_91189, NM(2667), SITE(133627))}; invoke(t201337, NM(32), SITE(133628), t201338, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// line5 119972
Value w15299(const Call& c) { (void)c;     Value P15_91641 = c[0]; Value l_91642 = restArgs(c, 1); 
for (Walk t202414(l_91642); t202414.next();) { Value d_91643 = t202414.now();
(void)({ const Value t202415 = P15_91641; ({ const Value t202416[] = {d_91643, Value(0.5), TX(2576), Value(0.75)}; invoke(t202415, NM(570), SITE(134531), t202416, uint32_t(4)); }); });
}
return undefined;
}
// nose 121083
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91850 = c[0]; 
(void)({ const Value t203575 = P15_91850; ({ const Value t203576[] = {({ const Value t203577[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx2_4025, undefined, t203577, uint32_t(5)); }), TX(242), Value(0.06)}; invoke(t203575, NM(202), SITE(134869), t203576, uint32_t(3)); }); });
(void)({ const Value t203578[] = {P15_91850, ({ const Value t203579[] = {G.BOXC_4082}; call(G.shell2_4030, undefined, t203579, uint32_t(1)); }), Value(function(w15381, "", 0, {P15_91850}, 2))}; call(G.inside9_4032, undefined, t203578, uint32_t(3)); });
Value c2_91851 = ({ const Value t203580[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_4024, undefined, t203580, uint32_t(10)); });
(void)({ const Value t203581 = P15_91850; ({ const Value t203582[] = {c2_91851}; invoke(t203581, NM(202), SITE(134870), t203582, uint32_t(1)); }); });
(void)({ const Value t203583 = P15_91850; ({ const Value t203584[] = {c2_91851, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_4033, Value(0.55)}), listed({Value(0.3), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t203583, NM(266), SITE(134871), t203584, uint32_t(4)); }); });
(void)({ const Value t203585 = P15_91850; ({ const Value t203586[] = {c2_91851, Value(0.6), TX(2576), Value(0.6)}; invoke(t203585, NM(204), SITE(134872), t203586, uint32_t(4)); }); });
(void)({ const Value t203587[] = {P15_91850, ({ const Value t203588[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx2_4025, undefined, t203588, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_4068, undefined, t203587, uint32_t(5)); });
(void)f4930(P15_91850, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t203589 = P15_91850; ({ const Value t203590[] = {({ const Value t203591[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4027, undefined, t203591, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203589, NM(266), SITE(134873), t203590, uint32_t(4)); }); });
(void)({ const Value t203592 = P15_91850; ({ const Value t203593[] = {({ const Value t203594[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4027, undefined, t203594, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t203592, NM(204), SITE(134874), t203593, uint32_t(4)); }); });
Value d_91852 = ({ const Value t203595[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t203595, uint32_t(5)); });
(void)({ const Value t203596[] = {P15_91850, d_91852, Value(98.0), Value(124.0)}; call(G.hole2_4050, undefined, t203596, uint32_t(4)); });
(void)({ const Value t203597[] = {P15_91850, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2603), Value(0.8), Value(1.8)}; call(G.slats_4049, undefined, t203597, uint32_t(9)); });
(void)({ Value t203599 = ({ const Value t203598[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx2_4025, undefined, t203598, uint32_t(5)); }); f4912(P15_91850, t203599, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203600 = P15_91850; ({ const Value t203601[] = {TX(1937), ({ const Value t203602[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx2_4025, undefined, t203602, uint32_t(5)); })}; invoke(t203600, NM(287), SITE(134875), t203601, uint32_t(2)); }); });
(void)({ const Value t203603[] = {P15_91850, Value(66.0), Value(92.0), TX(2581), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7255, undefined, t203603, uint32_t(7)); });
(void)({ const Value t203604 = P15_91850; ({ const Value t203605[] = {TX(9095), Value(3.6), TX(2581), Value(1.0)}; invoke(t203604, NM(204), SITE(134876), t203605, uint32_t(4)); }); });
for (Walk t203606(listed({Value(24.0)})); t203606.next();) { Value x_91853 = t203606.now();
(void)({ const Value t203607 = P15_91850; ({ const Value t203608[] = {glue({TX(260), x_91853, TX(9096), x_91853, TX(9097)}), Value(2.4), TX(2581), Value(1.0)}; invoke(t203607, NM(570), SITE(134877), t203608, uint32_t(4)); }); });
}
(void)({ const Value t203609[] = {P15_91850, Value(78.0), TX(2597)}; call(G.plate5_7256, undefined, t203609, uint32_t(3)); });
(void)({ const Value t203610 = P15_91850; ({ const Value t203611[] = {({ const Value t203612[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t203612, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t203610, NM(127), SITE(134878), t203611, uint32_t(3)); }); });
return undefined;
}
// nose 122149
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92028 = c[0]; 
(void)f4942(P15_92028, 0.0);
(void)({ const Value t204726[] = {P15_92028, Value(100.0), Value(125.0)}; call(G.deck3_4109, undefined, t204726, uint32_t(3)); });
(void)({ const Value t204727 = P15_92028; ({ const Value t204728[] = {({ const Value t204729[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204729, uint32_t(4)); }), TX(2581)}; invoke(t204727, NM(127), SITE(135192), t204728, uint32_t(2)); }); });
return undefined;
}
// nose 123300
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92242 = c[0]; 
(void)({ const Value t205906 = P15_92242; ({ const Value t205907[] = {({ const Value t205908[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4025, undefined, t205908, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205906, NM(202), SITE(135566), t205907, uint32_t(2)); }); });
(void)({ const Value t205909 = P15_92242; ({ const Value t205910[] = {({ const Value t205911[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_4024, undefined, t205911, uint32_t(4)); }), TX(289), Value(0.9)}; invoke(t205909, NM(202), SITE(135567), t205910, uint32_t(3)); }); });
(void)({ const Value t205912 = P15_92242; ({ const Value t205913[] = {({ const Value t205914[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_4024, undefined, t205914, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205912, NM(1869), SITE(135568), t205913, uint32_t(4)); }); });
(void)({ const Value t205915 = P15_92242; ({ const Value t205916[] = {({ const Value t205917[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx2_4025, undefined, t205917, uint32_t(5)); }), TX(2619)}; invoke(t205915, NM(202), SITE(135569), t205916, uint32_t(2)); }); });
(void)({ const Value t205918 = P15_92242; ({ const Value t205919[] = {({ const Value t205920[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t205920, uint32_t(5)); }), TX(2581)}; invoke(t205918, NM(202), SITE(135570), t205919, uint32_t(2)); }); });
(void)({ const Value t205921 = P15_92242; ({ const Value t205922[] = {TX(9229), Value(2.2), TX(2619), Value(1.0)}; invoke(t205921, NM(204), SITE(135571), t205922, uint32_t(4)); }); });
(void)({ const Value t205923 = P15_92242; ({ const Value t205924[] = {({ const Value t205925[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx2_4025, undefined, t205925, uint32_t(5)); }), TX(365)}; invoke(t205923, NM(127), SITE(135572), t205924, uint32_t(2)); }); });
(void)({ const Value t205926[] = {P15_92242, Value(46.0), Value(40.0)}; call(G.drawbar_4121, undefined, t205926, uint32_t(3)); });
return undefined;
}
// nose 124104
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92405 = c[0]; 
(void)({ Value t206950 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92405, t206950, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value n3_92406 = ({ const Value t206951[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_4024, undefined, t206951, uint32_t(6)); });
(void)({ const Value t206952 = P15_92405; ({ const Value t206953[] = {n3_92406, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206952, NM(266), SITE(135977), t206953, uint32_t(4)); }); });
(void)({ const Value t206954 = P15_92405; ({ const Value t206955[] = {n3_92406, Value(0.6), TX(2576), Value(0.6)}; invoke(t206954, NM(204), SITE(135978), t206955, uint32_t(4)); }); });
(void)({ const Value t206956 = P15_92405; ({ const Value t206957[] = {({ const Value t206958[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_4027, undefined, t206958, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206956, NM(202), SITE(135979), t206957, uint32_t(2)); }); });
(void)({ const Value t206959[] = {P15_92405, TX(212), ({ const Value t206960[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx2_4025, undefined, t206960, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206959, uint32_t(3)); });
(void)({ const Value t206961[] = {P15_92405, TX(1937), ({ const Value t206962[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx2_4025, undefined, t206962, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206961, uint32_t(3)); });
(void)({ const Value t206963 = P15_92405; ({ const Value t206964[] = {({ const Value t206965[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx2_4025, undefined, t206965, uint32_t(5)); }), TX(2632)}; invoke(t206963, NM(202), SITE(135980), t206964, uint32_t(2)); }); });
(void)({ const Value t206966[] = {P15_92405, Value(36.0), Value(54.0), TX(2603), Value(86.0), Value(80.0)}; call(G.bump2_7255, undefined, t206966, uint32_t(6)); });
return undefined;
}
// band5 124773
Value w15672(const Call& c) { (void)c;     Value P15_92560 = c[0]; Value d_92561 = c[1]; Value a2_92562 = c[2]; Value b_92563 = c[3]; Value col_92564 = c[4]; Value q2_92565 = c[5]; 
return ({ const Value t207621 = P15_92560; ({ const Value t207622[] = {d_92561, a2_92562, b_92563, listed({listed({Value(0.0), col_92564, Value(0.0)}), listed({Value(0.5), col_92564, q2_92565}), listed({Value(1.0), col_92564, Value(0.0)})})}; invoke(t207621, NM(266), SITE(136174), t207622, uint32_t(4)); }); });
}
// draw 124939
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92595 = c[0]; 
(void)({ const Value t207961 = P15_92595; ({ const Value t207962[] = {({ const Value t207963[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4159, undefined, t207963, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t207961, NM(204), SITE(136291), t207962, uint32_t(4)); }); });
(void)({ const Value t207964 = P15_92595; ({ const Value t207965[] = {({ const Value t207966[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4159, undefined, t207966, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t207964, NM(204), SITE(136292), t207965, uint32_t(4)); }); });
(void)({ const Value t207967 = P15_92595; ({ const Value t207968[] = {({ const Value t207969[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4159, undefined, t207969, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t207967, NM(204), SITE(136293), t207968, uint32_t(4)); }); });
(void)({ const Value t207970 = P15_92595; ({ const Value t207971[] = {({ const Value t207972[] = {TX(9429)}; call(G.s_4156, undefined, t207972, uint32_t(1)); }), TX(2581)}; invoke(t207970, NM(127), SITE(136294), t207971, uint32_t(2)); }); });
(void)({ const Value t207973 = P15_92595; ({ const Value t207974[] = {({ const Value t207975[] = {TX(9430)}; call(G.s_4156, undefined, t207975, uint32_t(1)); }), TX(2619)}; invoke(t207973, NM(127), SITE(136295), t207974, uint32_t(2)); }); });
(void)({ const Value t207976 = P15_92595; ({ const Value t207977[] = {({ const Value t207978[] = {TX(9431)}; call(G.s_4156, undefined, t207978, uint32_t(1)); }), TX(242)}; invoke(t207976, NM(127), SITE(136296), t207977, uint32_t(2)); }); });
(void)({ const Value t207979 = P15_92595; ({ const Value t207980[] = {({ const Value t207981[] = {TX(9432)}; call(G.s_4156, undefined, t207981, uint32_t(1)); }), TX(2619)}; invoke(t207979, NM(202), SITE(136297), t207980, uint32_t(2)); }); });
(void)({ const Value t207982 = P15_92595; ({ const Value t207983[] = {({ const Value t207984[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4159, undefined, t207984, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t207982, NM(202), SITE(136298), t207983, uint32_t(2)); }); });
(void)({ const Value t207985 = P15_92595; ({ const Value t207986[] = {({ const Value t207987[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4159, undefined, t207987, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t207985, NM(204), SITE(136299), t207986, uint32_t(4)); }); });
(void)({ const Value t207988 = P15_92595; ({ const Value t207989[] = {({ const Value t207990[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4159, undefined, t207990, uint32_t(3)); }), Value(0.8), TX(363), Value(0.95)}; invoke(t207988, NM(204), SITE(136300), t207989, uint32_t(4)); }); });
(void)({ const Value t207991 = P15_92595; ({ const Value t207992[] = {({ const Value t207993[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4159, undefined, t207993, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t207991, NM(266), SITE(136301), t207992, uint32_t(4)); }); });
return undefined;
}
// dash 132183
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94388 = c[0]; 
(void)({ const Value t221712[] = {P15_94388, TX(12129), Value((-28.0)), Value((-16.2))}; call(G.lid3_4278, undefined, t221712, uint32_t(4)); });
(void)({ const Value t221713 = P15_94388; ({ const Value t221714[] = {TX(12130), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221713, NM(202), SITE(141229), t221714, uint32_t(2)); }); });
(void)({ const Value t221715 = P15_94388; ({ const Value t221716[] = {TX(12131), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221715, NM(202), SITE(141230), t221716, uint32_t(2)); }); });
(void)({ const Value t221717 = P15_94388; ({ const Value t221718[] = {TX(12132), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221717, NM(204), SITE(141231), t221718, uint32_t(4)); }); });
(void)({ const Value t221719 = P15_94388; ({ const Value t221720[] = {TX(12133), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221719, NM(204), SITE(141232), t221720, uint32_t(4)); }); });
Value c2_94389 = TX(12134);
(void)({ const Value t221721 = P15_94388; ({ const Value t221722[] = {c2_94389, TX(242)}; invoke(t221721, NM(202), SITE(141233), t221722, uint32_t(2)); }); });
(void)({ const Value t221723 = P15_94388; ({ const Value t221724[] = {c2_94389, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t221723, NM(266), SITE(141234), t221724, uint32_t(4)); }); });
(void)({ const Value t221725 = P15_94388; ({ const Value t221726[] = {c2_94389, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t221725, NM(204), SITE(141235), t221726, uint32_t(4)); }); });
(void)({ const Value t221727 = P15_94388; ({ const Value t221728[] = {({ const Value t221729[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221729, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t221727, NM(202), SITE(141236), t221728, uint32_t(2)); }); });
for (Walk t221730(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t221730.next();) { Value x_94390 = t221730.now();
(void)({ const Value t221731 = P15_94388; ({ const Value t221732[] = {({ const Value t221733[] = {Value((num(x_94390) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4266, undefined, t221733, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t221731, NM(202), SITE(141237), t221732, uint32_t(2)); }); });
}
(void)({ const Value t221734[] = {P15_94388, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221734, uint32_t(7)); });
(void)({ const Value t221735[] = {P15_94388, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4276, undefined, t221735, uint32_t(4)); });
(void)({ const Value t221736[] = {P15_94388, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221736, uint32_t(7)); });
(void)({ const Value t221737[] = {P15_94388, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221737, uint32_t(7)); });
(void)({ const Value t221738[] = {P15_94388, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t221738, uint32_t(7)); });
(void)({ const Value t221739 = P15_94388; ({ const Value t221740[] = {TX(12135), Value(0.4), TX(242), Value(0.7)}; invoke(t221739, NM(204), SITE(141238), t221740, uint32_t(4)); }); });
(void)({ const Value t221741 = P15_94388; ({ const Value t221742[] = {({ const Value t221743[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221743, uint32_t(5)); }), TX(242)}; invoke(t221741, NM(202), SITE(141239), t221742, uint32_t(2)); }); });
(void)({ const Value t221744 = P15_94388; ({ const Value t221745[] = {({ const Value t221746[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4267, undefined, t221746, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t221744, NM(202), SITE(141240), t221745, uint32_t(2)); }); });
(void)({ const Value t221747 = P15_94388; ({ const Value t221748[] = {({ const Value t221749[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t221749, uint32_t(5)); }), TX(242)}; invoke(t221747, NM(202), SITE(141241), t221748, uint32_t(2)); }); });
(void)({ const Value t221750 = P15_94388; ({ const Value t221751[] = {TX(12136), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221750, NM(202), SITE(141242), t221751, uint32_t(2)); }); });
(void)({ const Value t221752 = P15_94388; ({ const Value t221753[] = {TX(12137), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t221752, NM(204), SITE(141243), t221753, uint32_t(4)); }); });
for (Walk t221754(listed({Value(37.0), Value(46.4), Value(55.8)})); t221754.next();) { Value x_94391 = t221754.now();
{
(void)({ const Value t221755 = P15_94388; ({ const Value t221756[] = {({ const Value t221757[] = {x_94391, Value((-46.6)), Value(3.3)}; call(G.el_4267, undefined, t221757, uint32_t(3)); }), TX(242)}; invoke(t221755, NM(202), SITE(141244), t221756, uint32_t(2)); }); });
(void)({ const Value t221758 = P15_94388; ({ const Value t221759[] = {({ const Value t221760[] = {x_94391, Value((-46.6)), Value(3.3)}; call(G.el_4267, undefined, t221760, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221758, NM(204), SITE(141245), t221759, uint32_t(4)); }); });
(void)({ const Value t221761 = P15_94388; ({ const Value t221762[] = {({ const Value t221763[] = {Value((num(x_94391) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4266, undefined, t221763, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t221761, NM(202), SITE(141246), t221762, uint32_t(2)); }); });
}
}
(void)({ const Value t221764[] = {P15_94388, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4279, undefined, t221764, uint32_t(5)); });
return undefined;
}
// front 132766
Value w16014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94573 = c[0]; 
Value D10_94574 = ({ const Value t222617[] = {G.F36_4299}; call(G.sym_4232, undefined, t222617, uint32_t(1)); });
(void)({ const Value t222618 = P15_94573; ({ const Value t222619[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t222618, NM(719), SITE(141584), t222619, uint32_t(3)); }); });
(void)({ const Value t222620[] = {P15_94573, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t222620, uint32_t(4)); });
(void)({ const Value t222621 = P15_94573; ({ const Value t222622[] = {D10_94574}; invoke(t222621, NM(202), SITE(141585), t222622, uint32_t(1)); }); });
(void)({ const Value t222623[] = {P15_94573, D10_94574, Value(97.3), Value(39.0), Value(135.1)}; call(G.round12_4236, undefined, t222623, uint32_t(5)); });
Value W9_94575 = TX(12294);
(void)({ const Value t222624[] = {P15_94573, W9_94575, TX(12295), Value(95.0), Value(129.0)}; call(G.pane7_4239, undefined, t222624, uint32_t(5)); });
(void)({ const Value t222625 = P15_94573; ({ const Value t222626[] = {W9_94575, Value(0.9), TX(363), Value(0.95)}; invoke(t222625, NM(204), SITE(141586), t222626, uint32_t(4)); }); });
(void)({ const Value t222627 = P15_94573; ({ const Value t222628[] = {W9_94575, Value(0.3), TX(2576), Value(0.4)}; invoke(t222627, NM(204), SITE(141587), t222628, uint32_t(4)); }); });
(void)({ const Value t222629 = P15_94573; ({ const Value t222630[] = {TX(12296), Value(0.8), TX(2619), Value(0.9)}; invoke(t222629, NM(204), SITE(141588), t222630, uint32_t(4)); }); });
Value N8_94576 = TX(12297);
(void)({ const Value t222631 = P15_94573; ({ const Value t222632[] = {N8_94576, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t222631, NM(266), SITE(141589), t222632, uint32_t(4)); }); });
(void)({ const Value t222633 = P15_94573; ({ const Value t222634[] = {TX(12298), Value(0.5), TX(2576), Value(0.85)}; invoke(t222633, NM(570), SITE(141590), t222634, uint32_t(4)); }); });
(void)({ const Value t222635 = P15_94573; ({ const Value t222636[] = {TX(12299), Value(0.7), TX(356), Value(0.3)}; invoke(t222635, NM(204), SITE(141591), t222636, uint32_t(4)); }); });
(void)({ const Value t222637 = P15_94573; ({ const Value t222638[] = {TX(12300), Value(1.4), TX(356), Value(0.2)}; invoke(t222637, NM(570), SITE(141592), t222638, uint32_t(4)); }); });

(void)({ const Value t222639 = P15_94573; ({ const Value t222640[] = {f16015(1.0), TX(363)}; invoke(t222639, NM(202), SITE(141593), t222640, uint32_t(2)); }); });
(void)({ const Value t222641 = P15_94573; ({ const Value t222642[] = {f16015(1.1), Value(0.4), TX(2576), Value(0.8)}; invoke(t222641, NM(204), SITE(141594), t222642, uint32_t(4)); }); });
(void)({ const Value t222643 = P15_94573; ({ const Value t222644[] = {f16015(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t222643, NM(202), SITE(141595), t222644, uint32_t(2)); }); });
(void)({ const Value t222645 = P15_94573; ({ const Value t222646[] = {f16015(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t222645, NM(266), SITE(141596), t222646, uint32_t(4)); }); });
(void)({ const Value t222647 = P15_94573; ({ const Value t222648[] = {TX(12301), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t222647, NM(1869), SITE(141597), t222648, uint32_t(4)); }); });

(void)({ const Value t222649 = P15_94573; ({ const Value t222650[] = {f16016(1.0), TX(363)}; invoke(t222649, NM(127), SITE(141598), t222650, uint32_t(2)); }); });
(void)({ const Value t222651 = P15_94573; ({ const Value t222652[] = {f16016(1.1), Value(0.35), TX(2576), Value(0.8)}; invoke(t222651, NM(570), SITE(141599), t222652, uint32_t(4)); }); });
(void)({ const Value t222653 = P15_94573; ({ const Value t222654[] = {f16016(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222653, NM(127), SITE(141600), t222654, uint32_t(2)); }); });
for (Walk t222655(listed({Value(54.4), Value(68.6)})); t222655.next();) { Value x_94584 = t222655.now();
(void)({ const Value t222656 = P15_94573; ({ const Value t222657[] = {TX(212), ({ const Value t222658[] = {x_94584, Value(71.0), Value(6.4)}; call(G.ell_4234, undefined, t222658, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222656, NM(287), SITE(141601), t222657, uint32_t(3)); }); });
}
{ double x_94585 = 12.2;
for (; (x_94585 < 77.0); (void)(x_94585 = (x_94585 + 1.7))) {
(void)({ const Value t222660 = P15_94573; ({ const Value t222661[] = {glue({TX(260), Value(x_94585), TX(12302), Value(x_94585), TX(12303)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t222660, NM(570), SITE(141602), t222661, uint32_t(4)); }); });
} }
{ double y_94586 = 66.4;
for (; (y_94586 < 77.0); (void)(y_94586 = (y_94586 + 2.6))) {
(void)({ const Value t222663 = P15_94573; ({ const Value t222664[] = {glue({TX(12304), Value(y_94586), TX(12305), Value(y_94586)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t222663, NM(570), SITE(141603), t222664, uint32_t(4)); }); });
} }
(void)({ const Value t222665 = P15_94573; ({ const Value t222666[] = {TX(12306), Value(0.6), TX(242), Value(1.0)}; invoke(t222665, NM(570), SITE(141604), t222666, uint32_t(4)); }); });
(void)({ const Value t222667 = P15_94573; ({ const Value t222668[] = {TX(12307), Value(0.25), TX(2619), Value(0.6)}; invoke(t222667, NM(570), SITE(141605), t222668, uint32_t(4)); }); });
Value s2_94579 = ({ const Value t222669[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4235, undefined, t222669, uint32_t(5)); });
(void)({ const Value t222670 = P15_94573; ({ const Value t222671[] = {s2_94579, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t222670, NM(266), SITE(141606), t222671, uint32_t(4)); }); });
(void)({ const Value t222672 = P15_94573; ({ const Value t222673[] = {s2_94579, Value(0.3), TX(2576), Value(0.5)}; invoke(t222672, NM(204), SITE(141607), t222673, uint32_t(4)); }); });
for (Walk t222674(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t222674.next();) { Value x_94587 = t222674.now();
{
(void)({ const Value t222675 = P15_94573; ({ const Value t222676[] = {({ const Value t222677[] = {x_94587, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4235, undefined, t222677, uint32_t(5)); }), TX(242)}; invoke(t222675, NM(202), SITE(141608), t222676, uint32_t(2)); }); });
(void)({ const Value t222678 = P15_94573; ({ const Value t222679[] = {({ const Value t222680[] = {x_94587, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4235, undefined, t222680, uint32_t(5)); }), Value(0.25), TX(2619), Value(0.8)}; invoke(t222678, NM(204), SITE(141609), t222679, uint32_t(4)); }); });
}
}
Value V5_94580 = ({ const Value t222681[] = {TX(12308)}; call(G.sym_4232, undefined, t222681, uint32_t(1)); });
(void)({ const Value t222682 = P15_94573; ({ const Value t222683[] = {V5_94580, TX(387)}; invoke(t222682, NM(202), SITE(141610), t222683, uint32_t(2)); }); });
(void)({ const Value t222684 = P15_94573; ({ const Value t222685[] = {V5_94580, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222684, NM(266), SITE(141611), t222685, uint32_t(4)); }); });
(void)({ const Value t222686 = P15_94573; ({ const Value t222687[] = {TX(12309), TX(242), Value(0.92)}; invoke(t222686, NM(127), SITE(141612), t222687, uint32_t(3)); }); });
(void)({ const Value t222688 = P15_94573; ({ const Value t222689[] = {TX(12310), Value(0.3), TX(2603), Value(0.5)}; invoke(t222688, NM(570), SITE(141613), t222689, uint32_t(4)); }); });
(void)({ const Value t222690 = P15_94573; ({ const Value t222691[] = {({ const Value t222692[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4234, undefined, t222692, uint32_t(3)); }), TX(387)}; invoke(t222690, NM(127), SITE(141614), t222691, uint32_t(2)); }); });
(void)({ const Value t222693 = P15_94573; ({ const Value t222694[] = {({ const Value t222695[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4234, undefined, t222695, uint32_t(3)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t222693, NM(570), SITE(141615), t222694, uint32_t(4)); }); });
(void)({ const Value t222696 = P15_94573; ({ const Value t222697[] = {({ const Value t222698[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4234, undefined, t222698, uint32_t(3)); }), TX(363)}; invoke(t222696, NM(127), SITE(141616), t222697, uint32_t(2)); }); });
(void)({ const Value t222699 = P15_94573; ({ const Value t222700[] = {TX(1937), ({ const Value t222701[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4234, undefined, t222701, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t222699, NM(287), SITE(141617), t222700, uint32_t(3)); }); });
(void)({ const Value t222702 = P15_94573; ({ const Value t222703[] = {({ const Value t222704[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4234, undefined, t222704, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t222702, NM(570), SITE(141618), t222703, uint32_t(4)); }); });
(void)({ const Value t222705 = P15_94573; ({ const Value t222706[] = {({ const Value t222707[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4235, undefined, t222707, uint32_t(5)); }), TX(242)}; invoke(t222705, NM(202), SITE(141619), t222706, uint32_t(2)); }); });
(void)({ const Value t222708 = P15_94573; ({ const Value t222709[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t222708, NM(631), SITE(141620), t222709, uint32_t(4)); }); });
Value M7_94581 = ({ const Value t222710[] = {TX(12311)}; call(G.sym_4232, undefined, t222710, uint32_t(1)); });
(void)({ const Value t222711 = P15_94573; ({ const Value t222712[] = {M7_94581, TX(363)}; invoke(t222711, NM(202), SITE(141621), t222712, uint32_t(2)); }); });
(void)({ const Value t222713 = P15_94573; ({ const Value t222714[] = {M7_94581, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.2), TX(2603), Value(0.6)}), listed({Value(0.4), TX(2576), Value(0.4)}), listed({Value(0.54), TX(2603), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222713, NM(266), SITE(141622), t222714, uint32_t(4)); }); });
(void)({ const Value t222715 = P15_94573; ({ const Value t222716[] = {M7_94581, Value(0.4), TX(2576), Value(0.8)}; invoke(t222715, NM(204), SITE(141623), t222716, uint32_t(4)); }); });
(void)({ const Value t222717 = P15_94573; ({ const Value t222718[] = {TX(12312), Value(0.4), TX(2576), Value(0.4)}; invoke(t222717, NM(570), SITE(141624), t222718, uint32_t(4)); }); });
(void)({ const Value t222719 = P15_94573; ({ const Value t222720[] = {TX(12313), TX(363)}; invoke(t222719, NM(127), SITE(141625), t222720, uint32_t(2)); }); });
(void)({ const Value t222721 = P15_94573; ({ const Value t222722[] = {TX(12314), Value(0.4), TX(2576), Value(0.7)}; invoke(t222721, NM(570), SITE(141626), t222722, uint32_t(4)); }); });
(void)({ const Value t222723 = P15_94573; ({ const Value t222724[] = {TX(12315), Value(0.5), TX(2603), Value(0.7)}; invoke(t222723, NM(570), SITE(141627), t222724, uint32_t(4)); }); });
return undefined;
}
// dim13 136168
Value w16134(const Call& c) { (void)c;     Value P15_95432 = c[0]; Value d_95433 = c[1]; Value w_95434 = c[2]; Value a2_95435 = c[3]; 
if (!truthy(get(get(P15_95432, NM(143), SITE(143885)), NM(409), SITE(143886)))) {
(void)({ const Value t228899 = P15_95432; ({ const Value t228900[] = {d_95433, w_95434, TX(242), a2_95435}; invoke(t228899, NM(570), SITE(143887), t228900, uint32_t(4)); }); });
}
return undefined;
}
// draw 136305
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95572 = c[0]; Value L3_95573 = c[1]; Value X_95574 = c[2]; 
const Value t229195 = listOf(({ const Value t229194[] = {P15_95572, L3_95573, X_95574, made(SHAPE(2154), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4355, undefined, t229194, uint32_t(4)); })); Value x_95575 = element(t229195, 0.0); Value y_95576 = element(t229195, 1.0);
(void)({ const Value t229196[] = {P15_95572, ({ const Value t229197[] = {Value((num(x_95575) * 0.62)), Value(0.0), Value((num(x_95575) * 0.34)), Value((num(y_95576) - 6.0)), Value(8.0)}; call(G.between4_4366, undefined, t229197, uint32_t(5)); }), Value(0.0), y_95576, Value(0.08)}; call(G.raise_4358, undefined, t229196, uint32_t(5)); });
(void)({ const Value t229198[] = {P15_95572, ({ const Value t229199[] = {Value((num(x_95575) * 0.62)), Value(0.0), Value((num(x_95575) * 0.34)), Value((num(y_95576) - 6.0)), Value(8.0)}; call(G.two7_4364, undefined, t229199, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4357, undefined, t229198, uint32_t(4)); });
(void)({ const Value t229200[] = {P15_95572, Value((num(x_95575) * 0.4)), Value(12.0)}; call(G.jets_4363, undefined, t229200, uint32_t(3)); });
return undefined;
}
// draw 136337
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95592 = c[0]; Value L3_95593 = c[1]; Value X_95594 = c[2]; 
const Value t229227 = listOf(({ const Value t229226[] = {P15_95592, L3_95593, X_95594, made(SHAPE(2154), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229226, uint32_t(4)); })); Value x_95595 = element(t229227, 0.0); Value y_95596 = element(t229227, 1.0);
(void)({ const Value t229228[] = {P15_95592, ({ const Value t229229[] = {Value((num(x_95595) * 0.84)), Value(0.0), Value((num(x_95595) * 0.52)), Value((num(y_95596) - 4.0))}; call(G.between4_4366, undefined, t229229, uint32_t(4)); }), Value(0.0), y_95596, Value(0.08)}; call(G.raise_4358, undefined, t229228, uint32_t(5)); });
(void)({ const Value t229230[] = {P15_95592, ({ const Value t229231[] = {Value((num(x_95595) * 0.84)), Value(0.0), Value((num(x_95595) * 0.52)), Value((num(y_95596) - 4.0))}; call(G.two7_4364, undefined, t229231, uint32_t(4)); }), Value(0.32)}; call(G.fold_4357, undefined, t229230, uint32_t(3)); });
(void)({ const Value t229232[] = {P15_95592, Value(19.0), Value(17.0), Value((num(L3_95593) * 0.36)), Value((num(L3_95593) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2162), {Value(26.0), Value(5.0)})}; call(G.swell_4352, undefined, t229232, uint32_t(8)); });
Value q2_95597 = ({ const Value t229233[] = {Value((num(L3_95593) - 24.0))}; call(X_95594, undefined, t229233, uint32_t(1)); });
(void)({ const Value t229234[] = {P15_95592, Value((num(q2_95597) * 0.56)), Value((num(q2_95597) * 0.9)), Value((num(L3_95593) - 34.0)), Value((num(L3_95593) - 13.0))}; call(G.lid4_4362, undefined, t229234, uint32_t(5)); });
return undefined;
}
// draw 136461
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95678 = c[0]; Value L3_95679 = c[1]; Value X_95680 = c[2]; 
const Value t229445 = listOf(({ const Value t229444[] = {P15_95678, L3_95679, X_95680, made(SHAPE(2154), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229444, uint32_t(4)); })); Value x_95681 = element(t229445, 0.0); Value y_95682 = element(t229445, 1.0);
(void)({ const Value t229446[] = {P15_95678, ({ const Value t229447[] = {Value((num(x_95681) * 0.72)), Value(0.0), Value((num(x_95681) * 0.34)), Value((num(y_95682) - 5.0)), Value(6.0)}; call(G.between4_4366, undefined, t229447, uint32_t(5)); }), Value(0.0), y_95682, Value(0.12)}; call(G.raise_4358, undefined, t229446, uint32_t(5)); });
(void)({ const Value t229448[] = {P15_95678, ({ const Value t229449[] = {Value((num(x_95681) * 0.72)), Value(0.0), Value((num(x_95681) * 0.34)), Value((num(y_95682) - 5.0)), Value(6.0)}; call(G.two7_4364, undefined, t229449, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4357, undefined, t229448, uint32_t(4)); });
return undefined;
}
// draw 136483
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95692 = c[0]; Value L3_95693 = c[1]; Value X_95694 = c[2]; 
const Value t229468 = listOf(({ const Value t229467[] = {P15_95692, L3_95693, X_95694, made(SHAPE(2154), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229467, uint32_t(4)); })); Value x_95695 = element(t229468, 0.0); Value y_95696 = element(t229468, 1.0);
(void)({ const Value t229469[] = {P15_95692, ({ const Value t229470[] = {Value((num(x_95695) * 0.66)), Value(0.0), Value((num(x_95695) * 0.6)), Value((num(y_95696) - 8.0))}; call(G.two7_4364, undefined, t229470, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4357, undefined, t229469, uint32_t(4)); });
(void)({ const Value t229471[] = {P15_95692, Value((num(x_95695) * 0.66)), Value((num(x_95695) * 0.6)), Value(0.0), Value((num(y_95696) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4352, undefined, t229471, uint32_t(7)); });
(void)({ const Value t229472[] = {P15_95692, Value((num(x_95695) * 0.33)), Value((num(x_95695) * 0.31)), Value((num(L3_95693) * 0.22)), Value((num(L3_95693) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2162), {Value(14.0), Value(12.0)})}; call(G.swell_4352, undefined, t229472, uint32_t(8)); });
if (!truthy(get(get(P15_95692, NM(143), SITE(144006)), NM(409), SITE(144007)))) {
(void)({ const Value t229473[] = {P15_95692, ({ const Value t229474[] = {Value((num(x_95695) * 0.33)), Value((num(L3_95693) * 0.22)), Value((num(x_95695) * 0.31)), Value((num(L3_95693) * 0.8))}; call(G.between4_4366, undefined, t229474, uint32_t(4)); }), Value(0.0), y_95696, Value(0.13)}; call(G.raise_4358, undefined, t229473, uint32_t(5)); });
}
double a2_95697 = (num(x_95695) * 0.2); double b_95698 = (num(L3_95693) * 0.42); double c2_95699 = (num(L3_95693) * 0.64);
(void)({ const Value t229475[] = {P15_95692, listed({listed({Value((-a2_95697)), Value(b_95698)}), listed({Value(a2_95697), Value(b_95698)}), listed({Value(a2_95697), Value(c2_95699)}), listed({Value((-a2_95697)), Value(c2_95699)})}), made(SHAPE(2170), {Value(1.0), Value(2.2)})}; call(G.hole3_4359, undefined, t229475, uint32_t(3)); });
{ double i_95700 = 1.0;
for (; (i_95700 < 7.0); (i_95700 = (i_95700 + 1.0))) {
{
double e_95701 = (b_95698 + (((c2_95699 - b_95698) * i_95700) / 7.0));
(void)({ const Value t229477 = P15_95692; ({ const Value t229478[] = {glue({TX(260), ({ const Value t229479[] = {Value(((-a2_95697) + 0.6))}; call(G.N5_4351, undefined, t229479, uint32_t(1)); }), TX(1), ({ const Value t229480[] = {Value(e_95701)}; call(G.N5_4351, undefined, t229480, uint32_t(1)); }), TX(241), ({ const Value t229481[] = {Value((a2_95697 - 0.6))}; call(G.N5_4351, undefined, t229481, uint32_t(1)); }), TX(1), ({ const Value t229482[] = {Value(e_95701)}; call(G.N5_4351, undefined, t229482, uint32_t(1)); })}), Value(1.3), TX(2581), Value(1.0)}; invoke(t229477, NM(204), SITE(144008), t229478, uint32_t(4)); }); });
(void)({ const Value t229483 = P15_95692; ({ const Value t229484[] = {glue({TX(260), ({ const Value t229485[] = {Value(((-a2_95697) + 0.6))}; call(G.N5_4351, undefined, t229485, uint32_t(1)); }), TX(1), ({ const Value t229486[] = {Value((e_95701 + 0.5))}; call(G.N5_4351, undefined, t229486, uint32_t(1)); }), TX(241), ({ const Value t229487[] = {Value((a2_95697 - 0.6))}; call(G.N5_4351, undefined, t229487, uint32_t(1)); }), TX(1), ({ const Value t229488[] = {Value((e_95701 + 0.5))}; call(G.N5_4351, undefined, t229488, uint32_t(1)); })}), Value(0.35), TX(2603), Value(0.8)}; invoke(t229483, NM(204), SITE(144009), t229484, uint32_t(4)); }); });
}
} }
(void)({ const Value t229489 = P15_95692; ({ const Value t229490[] = {({ const Value t229491[] = {Value(((-num(x_95695)) * 0.74)), Value(1.0), Value((num(x_95695) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4361, undefined, t229491, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229489, NM(202), SITE(144010), t229490, uint32_t(3)); }); });
return undefined;
}
// s2 136816
Value f16231(Value l_95913) { 
return ({ const Value t229934 = l_95913; !truthy(t229934) ? t229934 : listed({element(l_95913, 0.0), element(l_95913, 1.0), element(l_95913, 2.0)}); });
}
// P15 138269
Value f16417(Value X_96771, Value o_96772, Value u_96773, Value v_96774, Value c2_96775, Value a2_96776, Value T5_96765, Box* n3_96768, Value eye4_96766, Value F7_96767, Value w_96764, Value dark5_96760) { 
Value e_96777 = ({ const Value t231887 = T5_96765; ({ const Value t231888[] = {X_96771, Value(object())}; invoke(t231887, NM(54), SITE(145755), t231888, uint32_t(2)); }); }); double i_96778 = (num(n3_96768->v) * 9.0);
(void)({ const double t231891 = ({ Value t231890 = ({ Value t231889 = get(e_96777, NM(7), SITE(145756)); add(t231889, Value((std::cos(num(get(e_96777, NM(126), SITE(145757)))) * num(o_96772)))); }); (num(t231890) - num(element(eye4_96766, 0.0))); }); put(F7_96767, Value(i_96778), Value(t231891)); t231891; });
(void)({ const double t231895 = ({ Value t231894 = add(({ const Value t231892 = w_96764; ({ const Value t231893[] = {X_96771}; invoke(t231892, NM(42), SITE(145758), t231893, uint32_t(1)); }); }), Value(0.2)); (num(t231894) - num(element(eye4_96766, 1.0))); }); put(F7_96767, Value((i_96778 + 1.0)), Value(t231895)); t231895; });
(void)({ const double t231898 = ({ Value t231897 = ({ Value t231896 = get(e_96777, NM(139), SITE(145759)); add(t231896, Value((std::sin(num(get(e_96777, NM(126), SITE(145760)))) * num(o_96772)))); }); (num(t231897) - num(element(eye4_96766, 2.0))); }); put(F7_96767, Value((i_96778 + 2.0)), Value(t231898)); t231898; });
(void)({ const Value t231899 = u_96773; put(F7_96767, Value((i_96778 + 3.0)), t231899); t231899; });
(void)({ const Value t231900 = v_96774; put(F7_96767, Value((i_96778 + 4.0)), t231900); t231900; });
{ double k_96779 = 0.0;
for (; (k_96779 < 3.0); (k_96779 = (k_96779 + 1.0))) {
(void)({ double t231903 = ((i_96778 + 5.0) + k_96779); ({ const double t231902 = (num(element(c2_96775, k_96779)) / 255.0); put(F7_96767, Value(t231903), Value(t231902)); t231902; }); });
} }
(void)({ const double t231904 = (num(a2_96776) * num(dark5_96760)); put(F7_96767, Value((i_96778 + 8.0)), Value(t231904)); t231904; });
(n3_96768->v = Value((num(n3_96768->v) + 1.0)));
return undefined;
}
// function 139496
Value w16480(const Call& c) { (void)c;     Value q2_97205 = c[0]; 
return Value((equal(element(q2_97205, 0.0), TX(1932)) && !truthy(get(element(q2_97205, 3.0), NM(188), SITE(146967)))));
}
// function 139496
Value w16481(const Call& c) { (void)c;   const Value was_97203 = c.fn->held_()[0]; const Value i_97201 = c.fn->held_()[1]; const Value v_97202 = c.fn->held_()[2];  Value q2_97206 = c[0]; Value n3_97207 = c[1]; 
return ({ const Value t233232 = global(NM(51), SITE(146968)); ({ const Value t233233[] = {({ const Value t233234 = element(was_97203, n3_97207); truthy(t233234) ? t233234 : Value(object()); }), element(q2_97206, 3.0), made(SHAPE(2220), {Value(({ Value t233236 = ({ Value t233235 = get(i_97201, NM(114), SITE(146969)); add(t233235, element(q2_97206, 1.0)); }); (num(t233236) - num(get(v_97202, NM(78), SITE(146970)))); })), get(v_97202, NM(115), SITE(146971)), add(Value((num(get(v_97202, NM(141), SITE(146972))) * 8.0)), n3_97207), Value(0.0), ({ const Value t233237 = get(element(q2_97206, 3.0), NM(706), SITE(146973)); truthy(t233237) ? t233237 : Value(1.0); })})}; invoke(t233232, NM(454), SITE(146974), t233233, uint32_t(3)); }); });
}
// far7 140234
Value f16542(Value c2_97542, double k_97543, Value K_97531, Value L3_97532) { 
return ({ const Value t233941 = K_97531; ({ const Value t233942[] = {c2_97542, get(L3_97532, NM(303), SITE(147588)), Value(k_97543)}; invoke(t233941, NM(264), SITE(147589), t233942, uint32_t(3)); }); });
}
// w 140739
double f16598(double i_97818, Value L3_97806) { 
return Jmin(1.0, num(({ const Value t235036 = L3_97806; ({ const Value t235037[] = {Value(((i_97818 + 0.5) / 6.0)), Value(0.55)}; invoke(t235036, NM(299), SITE(148562), t235037, uint32_t(2)); }); })));
}
// post 141396
Value w16686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_98404 = c[0]; Value u1_98405 = c[1]; Value v_98406 = c[2]; Value t236236 = c[3]; if (t236236.undef()) t236236 = Value(1.6); Value w_98407 = t236236; Value t236237 = c[4]; if (t236237.undef()) t236237 = TX(242); Value col_98408 = t236237; 
Value a2_98409 = ({ const Value t236238 = self; ({ const Value t236239[] = {u0_98404}; invoke(t236238, NM(13), SITE(149458), t236239, uint32_t(1)); }); }); const Value t236240 = listOf(get(get(self, NM(726), SITE(149459)), NM(209), SITE(149460))); Value vf_98410 = element(t236240, 1.0); Value vt_98411 = element(get(get(self, NM(726), SITE(149461)), NM(13), SITE(149462)), 1.0); Value fr_98412 = (truthy(get(get(self, NM(726), SITE(149465)), NM(298), SITE(149466))) ? element(get(get(self, NM(726), SITE(149463)), NM(298), SITE(149464)), 0.0) : Value(0.0));
double o_98413 = ({ double t236241 = (num(w_98407) * 0.5); (t236241 / num(get(self, NM(78), SITE(149467)))); }); double W9_98414 = (std::fabs(o_98413) + 0.3);
Value u_98415 = u1_98405; Value y_98416 = v_98406;
{ double i_98419 = 1.0;
for (; (i_98419 <= 240.0); (i_98419 = (i_98419 + 1.0))) {
{
Value n3_98420 = ({ const Value t236243[] = {a2_98409, v_98406, Value((i_98419 / 40.0))}; call(G.mix11_4566, undefined, t236243, uint32_t(3)); }); Value x_98421 = ({ const Value t236244[] = {u0_98404, u1_98405, Value((i_98419 / 40.0))}; call(G.mix11_4566, undefined, t236244, uint32_t(3)); });
(void)(u_98415 = x_98421);
(void)(y_98416 = n3_98420);
if ((({ Value t236248 = add(element(({ const Value t236245 = self; ({ const Value t236246[] = {Value(({ double t236247 = (num(n3_98420) - num(vf_98410)); (t236247 / (num(vt_98411) - num(vf_98410))); })), Value(1.0)}; invoke(t236245, NM(1003), SITE(149468), t236246, uint32_t(2)); }); }), 0.0), fr_98412); less(t236248, add(x_98421, Value(W9_98414)), 3); }) || less(n3_98420, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_98416) - num(a2_98409)) < 6.0)) {
return undefined;
}
Value b_98417 = add(({ const Value t236249 = self; ({ const Value t236250[] = {Value((num(u0_98404) - o_98413))}; invoke(t236249, NM(13), SITE(149469), t236250, uint32_t(1)); }); }), Value(0.1)); Value d_98418 = add(({ const Value t236251 = self; ({ const Value t236252[] = {add(u0_98404, Value(o_98413))}; invoke(t236251, NM(13), SITE(149470), t236252, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t236253 = get(self, NM(794), SITE(149471)); ({ const Value t236254[] = {({ const Value t236255 = self; ({ const Value t236256[] = {listed({listed({Value((num(u0_98404) - o_98413)), b_98417, Value(true)}), listed({Value((num(u_98415) - o_98413)), y_98416, Value(true)}), listed({add(u_98415, Value(o_98413)), y_98416, Value(true)}), listed({add(u0_98404, Value(o_98413)), d_98418, Value(true)})})}; invoke(t236255, NM(254), SITE(149472), t236256, uint32_t(1)); }); }), col_98408}; invoke(t236253, NM(202), SITE(149473), t236254, uint32_t(2)); }); });
(void)({ const Value t236257 = get(self, NM(794), SITE(149474)); ({ const Value t236258[] = {({ const Value t236259 = self; ({ const Value t236260[] = {listed({listed({Value((num(u0_98404) - (o_98413 * 0.5))), add(b_98417, Value(0.2))}), listed({Value((num(u_98415) - (o_98413 * 0.5))), y_98416})}), Value(false)}; invoke(t236259, NM(254), SITE(149475), t236260, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t236257, NM(204), SITE(149476), t236258, uint32_t(4)); }); });
return undefined;
}
// function 141416
Value w16692(const Call& c) { (void)c;     Value p_98459 = c[0]; 
return element(p_98459, 0.0);
}
// function 143476
Value w16844(const Call& c) { (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99039 = c[0]; Value b_99040 = c[1]; Value r_99041 = c[2]; Value s2_99042 = c[3]; 
if (less(r_99041, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t238992 = x_99013; ({ const Value t238993[] = {add(a2_99039, Value((num(r_99041) * std::cos((-2.9))))), add(b_99040, Value((num(s2_99042) * std::sin((-2.9)))))}; invoke(t238992, NM(187), SITE(151187), t238993, uint32_t(2)); }); });
(void)({ const Value t238994 = x_99013; ({ const Value t238995[] = {a2_99039, b_99040, r_99041, s2_99042, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t238994, NM(181), SITE(151188), t238995, uint32_t(7)); }); });
return undefined;
}
// grain 143744
Value w16856(const Call& c) { (void)c;     Value n3_99066 = c[0]; 
(void)(n3_99066 = Value(Jimul(({ Value t239007 = n3_99066; double(i32(num(t239007)) ^ i32(double(u32(num(n3_99066)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_99066 = Value(Jimul(({ Value t239008 = n3_99066; double(i32(num(t239008)) ^ i32(double(u32(num(n3_99066)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t239009 = n3_99066; double(i32(num(t239009)) ^ i32(double(u32(num(n3_99066)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 143950
Value w16874(const Call& c) { (void)c;   const double belt2_99188 = num(c.fn->held_()[0]);  Value p_99193 = c[0]; 
return Value(less(element(p_99193, 1.0), Value(belt2_99188), 0));
}
// function 143951
Value w16877(const Call& c) { (void)c;     Value a2_99196 = c[0]; Value p_99197 = c[1]; 
return add(a2_99196, element(p_99197, 0.0));
}
// fy 144427
Value w16920(const Call& c) { Globals& G = *now_; (void)c;     Value y_99362 = c[0]; 
return Value(({ double t239655 = G.Fy_4691; (t239655 - (num(y_99362) * num(G.Fk_4692))); }));
}
// function 145649
Value w16997(const Call& c) { (void)c;     Value h4_99843 = c[0]; 
return h4_99843;
}
// Y 146038
double f17011(Value m3_100050, Value y_100042, Value k_100043) { 
return (num(y_100042) - (num(m3_100050) * num(k_100043)));
}
// arms 146207
Value w17025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_100134 = get(self, NM(141), SITE(153775)); Value k_100135 = get(self, NM(57), SITE(153776));
return ((equal(k_100135, TX(1555)) || equal(k_100135, TX(3958))) ? TX(285) : (truthy(({ const Value t242183 = ({ Value t242178; t242178 = ({ const Value t242179 = element(G.ART_971, i_100134); if (t242179.none()) goto L242177; get(t242179, NM(399), SITE(153777)); }); L242177: t242178; }); truthy(t242183) ? t242183 : ({ Value t242181; t242181 = ({ const Value t242182 = element(G.ART_971, i_100134); if (t242182.none()) goto L242180; get(t242182, NM(657), SITE(153778)); }); L242180: t242181; }); })) ? TX(1660) : TX(2)));
}
// ahead 147627
Value w17150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_100911 = c[0]; Value FIN_100912 = c[1]; Value end_100913 = c[2]; 
(void)({ const bool t244188 = !!truthy(ve_100911); set(self, NM(2236), Value(t244188), SITE(155635)); t244188; });
if ((!truthy(get(self, NM(1760), SITE(155636))) || !truthy(ve_100911))) {
{
if (truthy(({ const Value t244192 = get(self, NM(1512), SITE(155637)); !truthy(t244192) ? t244192 : Value(!truthy(({ const Value t244191 = ve_100911; !truthy(t244191) ? t244191 : ({ const Value t244189 = get(self, NM(1512), SITE(155638)); ({ const Value t244190[] = {Value((1.0 / 60.0))}; invoke(t244189, NM(487), SITE(155639), t244190, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t244193 = self; invoke(t244193, NM(2442), SITE(155640), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1512), SITE(155641)))) {
{
if (!truthy(get(self, NM(2766), SITE(155642)))) {
(void)({ const Value t244204 = ({ const Value t244202 = ({ const Value t244194 = global(NM(3029), SITE(155643)); ({ const Value t244195[] = {listed({({ const Value t244196 = global(NM(3029), SITE(155644)); ({ const Value t244197[] = {G.ride_exports_4419}; invoke(t244196, NM(3030), SITE(155645), t244197, uint32_t(1)); }); }), ({ const Value t244198 = global(NM(3029), SITE(155646)); ({ const Value t244199[] = {G.meet_exports_3830}; invoke(t244198, NM(3030), SITE(155647), t244199, uint32_t(1)); }); }), ({ const Value t244200 = global(NM(3029), SITE(155648)); ({ const Value t244201[] = {G.crash_exports_4630}; invoke(t244200, NM(3030), SITE(155649), t244201, uint32_t(1)); }); })})}; invoke(t244194, NM(300), SITE(155650), t244195, uint32_t(1)); }); }); ({ const Value t244203[] = {Value(function(w17151, "", 1, {self}, 2)), Value(function(w17152, "", 1, {self}, 2))}; invoke(t244202, NM(1255), SITE(155651), t244203, uint32_t(2)); }); }); set(self, NM(2766), t244204, SITE(155652)); t244204; });
}
return null;
}
}
Value R5_100914 = get(self, NM(121), SITE(155653)); double s2_100915 = (Jround((num(get(ve_100911, NM(78), SITE(155654))) / 100.0)) * 100.0);
if (((((({ Value t244205 = get(R5_100914, NM(119), SITE(155655)); !equal(t244205, get(ve_100911, NM(709), SITE(155656))); }) || !equal(get(R5_100914, NM(78), SITE(155657)), Value(s2_100915))) || !equal(get(R5_100914, NM(1665), SITE(155658)), FIN_100912)) || !equal(get(R5_100914, NM(76), SITE(155659)), end_100913)) || ({ Value t244206 = get(R5_100914, NM(696), SITE(155660)); !equal(t244206, get(ve_100911, NM(696), SITE(155661))); }))) {
{
(void)({ const Value t244207 = global(NM(51), SITE(155662)); ({ const Value t244208[] = {R5_100914, made(SHAPE(2305), {get(ve_100911, NM(709), SITE(155663)), Value(s2_100915), FIN_100912, end_100913, get(ve_100911, NM(696), SITE(155664))})}; invoke(t244207, NM(454), SITE(155665), t244208, uint32_t(2)); }); });
Value w_100920 = ({ const Value t244212 = ({ const Value t244209 = self; ({ const Value t244210[] = {get(ve_100911, NM(709), SITE(155666)), made(SHAPE(2306), {Value(s2_100915), FIN_100912, end_100913, ({ const Value t244211 = get(ve_100911, NM(696), SITE(155667)); truthy(t244211) ? t244211 : TX(2); })})}; invoke(t244209, NM(123), SITE(155668), t244210, uint32_t(2)); }); }); set(R5_100914, NM(150), t244212, SITE(155669)); t244212; });
(void)({ const Value t244213 = Value(function(w17153, "", 1, {ve_100911}, 2)); set(w_100920, NM(522), t244213, SITE(155670)); t244213; });
}
}
return get(self, NM(1512), SITE(155671));
}
// draw 147710
Value w17160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100967 = c[0]; Value rival_100968 = c[1]; Value dt_100969 = c[2]; 
(void)({ const Value t244328 = get(self, NM(78), SITE(155788)); ({ const Value t244329[] = {Value(!truthy(({ Value t244331; t244331 = ({ const Value t244332 = get(self, NM(1512), SITE(155789)); if (t244332.none()) goto L244330; get(t244332, NM(554), SITE(155790)); }); L244330: t244331; })))}; invoke(t244328, NM(2482), SITE(155791), t244329, uint32_t(1)); }); });
{ Finally fin_244333([&] {
(void)({ const Value t244334 = get(self, NM(78), SITE(155792)); invoke(t244334, NM(76), SITE(155793), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244335 = self; ({ const Value t244336[] = {t_100967, rival_100968, dt_100969}; invoke(t244335, NM(297), SITE(155794), t244336, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147769
Value w17164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_100973 = c.fn->held_()[0]; const double e_101037 = num(c.fn->held_()[1]); const Value M7_101034 = c.fn->held_()[2]; const double cw_101036 = num(c.fn->held_()[3]); const Value side7_100989 = c.fn->held_()[4]; const Value h4_100975 = c.fn->held_()[5]; const Value f3_100980 = c.fn->held_()[6]; const double y_101033 = num(c.fn->held_()[7]); const Value own9_101031 = c.fn->held_()[8];  Value q2_101042 = c[0]; Value i_101043 = c[1]; 
return ({ const Value t244790[] = {x_100973, q2_101042, Value(((e_101037 + 10.0) - ((num(lengthOf(M7_101034, SITE(156269))) - num(i_101043)) * cw_101036))), Value((truthy(side7_100989) ? ((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156270)))) + 30.0) : (y_101033 + (truthy(({ const Value t244791 = own9_101031; !truthy(t244791) ? t244791 : Value(equal(get(self, NM(57), SITE(156271)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(572), SITE(156272))}; call(G.figure_97, undefined, t244790, uint32_t(6)); });
}
// clean2 148463
Value w17231(const Call& c) { Globals& G = *now_; (void)c;     Value v_101274 = c[0]; 
return ({ const Value t245498 = ({ const Value t245496 = ({ const Value t245495 = ({ const Value t245493 = ({ const Value t245491 = Value(toStr(({ const Value t245490 = v_101274; !t245490.none() ? t245490 : TX(2); }))); ({ const Value t245492[] = {regex(TX(13961), "g"), TX(231)}; invoke(t245491, NM(1573), SITE(156916), t245492, uint32_t(2)); }); }); ({ const Value t245494[] = {regex(TX(323), "g"), TX(231)}; invoke(t245493, NM(1573), SITE(156917), t245494, uint32_t(2)); }); }); invoke(t245495, NM(611), SITE(156918), nullptr, uint32_t(0)); }); ({ const Value t245497[] = {Value(0.0), Value(G.LONG9_4781)}; invoke(t245496, NM(232), SITE(156919), t245497, uint32_t(2)); }); }); invoke(t245498, NM(611), SITE(156920), nullptr, uint32_t(0)); });
}
// quiet 149852
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_101683 = c[0]; Value s2_101684 = c[1]; Value t247156 = c[2]; if (t247156.undef()) t247156 = Value(0.0); Value older_101685 = t247156; 
for (Walk t247157(({ Arr* t247158 = array(1); spread(t247158, get(self, NM(1396), SITE(158560))); Value{t247158}; })); t247157.next();) { Value v_101686 = t247157.now();
if (((less(get(v_101686, NM(3719), SITE(158561)), below5_101683, 2) && less(Value(({ Value t247159 = get(self, NM(153), SITE(158562)); (num(t247159) - num(get(v_101686, NM(131), SITE(158563)))); })), older_101685, 3)) && (!equal(get(v_101686, NM(2171), SITE(158564)), TX(14115)) || less(below5_101683, Value(2.0), 1)))) {
(void)({ const Value t247160 = self; ({ const Value t247161[] = {v_101686, s2_101684}; invoke(t247160, NM(1057), SITE(158565), t247161, uint32_t(2)); }); });
}
}
(void)({ const Value t247164 = ({ const Value t247162 = get(self, NM(474), SITE(158566)); ({ const Value t247163[] = {Value(function(w17373, "", 1, {below5_101683}, 2))}; invoke(t247162, NM(53), SITE(158567), t247163, uint32_t(1)); }); }); set(self, NM(474), t247164, SITE(158568)); t247164; });
return undefined;
}
// function 150368
Value w17609(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102008 = c.fn->held_()[0]; const Value b_102009 = c.fn->held_()[1];  Value e_102010 = c[0]; 
return ({ const Value t249030[] = {e_102010, a2_102008, b_102009, Value(0.3)}; call(G.hours_4831, undefined, t249030, uint32_t(4)); });
}
// sounding 151320
Value w17864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251350 = ({ const Value t251348 = get(self, NM(1396), SITE(161455)); ({ const Value t251349[] = {Value(function(w17865, "", 1, {}, 2))}; invoke(t251348, NM(53), SITE(161456), t251349, uint32_t(1)); }); }); ({ const Value t251351[] = {Value(function(w17866, "", 1, {}, 2))}; invoke(t251350, NM(16), SITE(161457), t251351, uint32_t(1)); }); });
}
// function 152217
Value w17957(const Call& c) { (void)c;   const Value t_102895 = c.fn->held_()[0];  Value s2_102896 = c[0]; 
return ({ const Value t252785 = s2_102896; ({ const Value t252786[] = {t_102895}; invoke(t252785, NM(1085), SITE(162844), t252786, uint32_t(1)); }); });
}
// gain 152439
Value w17980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(132), SITE(163115))) ? ({ double t253089 = ({ double t253087 = Jpow(num(get(self, NM(449), SITE(163112))), 1.5); (t253087 * num(get(self, NM(2398), SITE(163113)))); }); (t253089 * num(element(({ Value t253088 = G.PLACE3_4881; element(t253088, get(self, NM(881), SITE(163114))); }), 0.0))); }) : 0.0));
}
// function 152650
Value w18009(const Call& c) { (void)c;     Value a2_103100 = c[0]; Value q2_103101 = c[1]; 
return add(a2_103100, element(q2_103101, 1.0));
}
// cup4 153435
Value f18145(double a2_103544, Value c2_103545, Value box10_103510, Box* q2_103514, Value k_103502, double y_103539, Value x_103499) { Globals& G = *now_; 
return ({ Value t254847 = ({ Value t254846 = q2_103514->v; add(t254846, Value((a2_103544 * num(k_103502)))); }); double t254848 = (y_103539 - (0.095 * num(k_103502))); double t254849 = (0.08 * num(k_103502)); double t254850 = (0.095 * num(k_103502)); f18143(t254847, Value(t254848), Value(t254849), Value(t254850), c2_103545, G.INK8_4908, Value(0.6), Value(0.6), x_103499); });
}
// clouds 154516
Value w18231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104023 = c[0]; 
const Value t256216 = K_104023; needObject(t256216); Value c2_104024 = get(t256216, NM(160), SITE(165755)); Value box10_104025 = get(t256216, NM(113), SITE(165756)); Value right_104026 = get(t256216, NM(327), SITE(165757)); Value L3_104027 = get(t256216, NM(192), SITE(165758)); Value yh_104028 = get(t256216, NM(776), SITE(165759)); Value here3_104029 = get(t256216, NM(151), SITE(165760)); double H6_104030 = (num(yh_104028) - num(get(box10_104025, NM(8), SITE(165761)))); double n3_104031 = 9.0; Value body3_104032 = ({ const Value t256217[] = {({ const Value t256218[] = {get(L3_104027, NM(303), SITE(165762)), get(L3_104027, NM(13), SITE(165763)), Value(0.35)}; call(G.mixc2_1897, undefined, t256218, uint32_t(3)); }), G.WHITE32_4920, Value((0.3 * num(get(L3_104027, NM(293), SITE(165764)))))}; call(G.mixc2_1897, undefined, t256217, uint32_t(3)); }); double a2_104033 = ({ double t256221 = (0.55 * num(({ const Value t256219[] = {get(here3_104029, NM(207), SITE(165765)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t256219, uint32_t(3)); }))); (t256221 * (1.0 - (0.6 * num(({ const Value t256220[] = {get(here3_104029, NM(207), SITE(165766)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256220, uint32_t(3)); }))))); });
if ((a2_104033 < 0.02)) {
return undefined;
}
{ double i_104034 = 0.0;
for (; (i_104034 < n3_104031); (i_104034 = (i_104034 + 1.0))) {
{
if (({ Value t256224 = ({ const Value t256223[] = {Value(5.0), Value(31.0), Value(i_104034)}; call(G.hash_260, undefined, t256223, uint32_t(3)); }); less(t256224, add(Value(0.25), get(here3_104029, NM(207), SITE(165767))), 1); })) {
continue;
}
double G17_104035 = (num(get(box10_104025, NM(4), SITE(165768))) * 1.9); double sp_104036 = (0.4 + (0.6 * num(({ const Value t256225[] = {Value(5.0), Value(32.0), Value(i_104034)}; call(G.hash_260, undefined, t256225, uint32_t(3)); })))); Value x_104037 = ({ double t256234 = ({ double t256233 = Jmod((Jmod(({ double t256232 = ({ double t256231 = (num(({ const Value t256226[] = {Value(5.0), Value(33.0), Value(i_104034)}; call(G.hash_260, undefined, t256226, uint32_t(3)); })) * G17_104035); (t256231 + (num(({ const Value t256229 = ({ const Value t256228 = self; Value t256227 = get(t256228, NM(1070), SITE(165769)); if (!truthy(t256227)) { t256227 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t256228, NM(1070), t256227, SITE(165770)); } t256227; }); ({ const Value t256230[] = {TX(1597), Value((num(get(here3_104029, NM(345), SITE(165771))) * 0.5))}; invoke(t256229, NM(391), SITE(165772), t256230, uint32_t(2)); }); })) * sp_104036)); }); (t256232 - ((num(get(K_104023, NM(78), SITE(165773))) * 0.02) * sp_104036)); }), G17_104035) + G17_104035), G17_104035); (t256233 - (num(get(box10_104025, NM(4), SITE(165774))) * 0.45)); }); add(Value(t256234), get(box10_104025, NM(7), SITE(165775))); }); Value y_104038 = ({ Value t256236 = get(box10_104025, NM(8), SITE(165776)); add(t256236, Value((H6_104030 * (0.12 + (0.6 * num(({ const Value t256235[] = {Value(5.0), Value(34.0), Value(i_104034)}; call(G.hash_260, undefined, t256235, uint32_t(3)); }))))))); }); double r_104039 = ({ Value t256238 = get(box10_104025, NM(4), SITE(165777)); (num(t256238) * (0.09 + (0.13 * num(({ const Value t256237[] = {Value(5.0), Value(35.0), Value(i_104034)}; call(G.hash_260, undefined, t256237, uint32_t(3)); }))))); });
{ double e_104040 = 0.0;
for (; (e_104040 < 5.0); (e_104040 = (e_104040 + 1.0))) {
{
Value q2_104041 = ({ const Value t256240[] = {Value(i_104034), Value(36.0), Value(e_104040)}; call(G.hash_260, undefined, t256240, uint32_t(3)); });
(void)({ Value t256241 = add(x_104037, Value((((e_104040 - 2.0) * r_104039) * 0.5))); double t256242 = (num(y_104038) - ((r_104039 * 0.1) * num(q2_104041))); double t256243 = (r_104039 * (0.45 + (0.4 * num(q2_104041)))); double t256244 = (r_104039 * (0.1 + (0.1 * num(q2_104041)))); f1856(c2_104024, t256241, Value(t256242), Value(t256243), Value(t256244), body3_104032, Value((a2_104033 * (0.5 + (0.4 * num(q2_104041)))))); });
}
} }
}
} }
(void)({ right_104026; undefined; });
return undefined;
}
// today 155758
Value w18354(const Call& c) { (void)c;      
Value d_104780 = construct(global(NM(541), SITE(167344)), nullptr, uint32_t(0));
return Value(Jround(((num(d_104780) - num(({ const Value t257989[] = {({ const Value t257990 = d_104780; invoke(t257990, NM(3905), SITE(167345), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(541), SITE(167346)), t257989, uint32_t(3)); }))) / 86400000.0)));
}
// three 156026
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(get(self, NM(200), SITE(167796)), NM(1760), SITE(167797))) && !truthy(get(self, NM(3630), SITE(167798)))) && !truthy(get(self, NM(1678), SITE(167799)))));
}
// clad 156104
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104856 = c[0]; 
Value c2_104857 = get(({ const Value t258398[] = {i_104856}; call(G.worn_924, undefined, t258398, uint32_t(1)); }), NM(160), SITE(167888)); Value b_104858 = ({ const Value t258399[] = {i_104856}; call(G.bodyOf_119, undefined, t258399, uint32_t(1)); }); Value key7_104859 = add(b_104858, c2_104857);
if (equal(get(self, NM(3911), SITE(167889)), key7_104859)) {
return undefined;
}
(void)({ const Value t258400 = key7_104859; set(self, NM(3911), t258400, SITE(167890)); t258400; });
Value A3_104860 = element(G.ART_971, b_104858); Value d_104861 = (truthy(get(A3_104860, NM(399), SITE(167891))) ? ({ const Value t258401[] = {b_104858, c2_104857}; call(G.dress_989, undefined, t258401, uint32_t(2)); }) : null);
(void)({ Value t258403 = G.DRIVER_1443; ({ const Value t258402 = (truthy(d_104861) ? get(d_104861, NM(182), SITE(167892)) : get(G.DRIVES_992, NM(182), SITE(167893))); set(t258403, NM(92), t258402, SITE(167894)); t258402; }); });
(void)({ Value t258405 = G.DRIVER_1443; ({ const Value t258404 = (truthy(d_104861) ? get(d_104861, NM(182), SITE(167895)) : TX(151)); set(t258405, NM(98), t258404, SITE(167896)); t258404; }); });
(void)({ Value t258407 = G.DRIVER_1443; ({ const Value t258406 = (truthy(d_104861) ? TX(4661) : TX(2)); set(t258407, NM(805), t258406, SITE(167897)); t258406; }); });
(void)({ Value t258410 = G.DRIVER_1443; ({ const Value t258409 = (truthy(d_104861) ? ({ const Value t258408 = get(d_104861, NM(104), SITE(167898)); truthy(t258408) ? t258408 : TX(388); }) : TX(2)); set(t258410, NM(826), t258409, SITE(167899)); t258409; }); });
return undefined;
}
// function 156775
Value w18464(const Call& c) { Globals& G = *now_; (void)c;   const Value x_105038 = c.fn->held_()[0]; Box* X_105223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double y_105060 = num(c.fn->held_()[2]); const Value soft9_105063 = c.fn->held_()[3]; const double tight2_105220 = num(c.fn->held_()[4]);  Value q2_105227 = c[0]; 
(void)({ const Value t259886[] = {x_105038, q2_105227, X_105223->v, Value((y_105060 + 18.0)), Value(17.5), soft9_105063}; call(G.figure_97, undefined, t259886, uint32_t(6)); });
(void)(X_105223->v = ({ Value t259887 = X_105223->v; add(t259887, Value(f18461(q2_105227, tight2_105220))); }));
return undefined;
}
// function 156992
Value w18489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105313 = c[0]; 
if ((equal(get(e_105313, NM(3950), SITE(169780)), null) || equal(get(e_105313, NM(3951), SITE(169781)), null))) {
return undefined;
}
(void)({ const Value t259967 = TX(2490); set(self, NM(550), t259967, SITE(169782)); t259967; });
(void)({ const Value t259968 = self; ({ const Value t259969[] = {Value(({ Value t259975 = get(e_105313, NM(3950), SITE(169783)); Value t259976 = get(e_105313, NM(3951), SITE(169784)); f5156(t259975, t259976, ({ const Value t259974 = ({ const Value t259973 = ({ Value t259971; t259971 = ({ const Value t259972 = get(global(NM(2033), SITE(169785)), NM(3952), SITE(169786)); if (t259972.none()) goto L259970; get(t259972, NM(2491), SITE(169787)); }); L259970: t259971; }); !t259973.none() ? t259973 : Value(Jmod(num(add(get(global(NM(2259), SITE(169788)), NM(3952), SITE(169789)), Value(360.0))), 360.0)); }); !t259974.none() ? t259974 : Value(0.0); })); })), ({ const Value t259977 = global(NM(576), SITE(169790)); invoke(t259977, NM(577), SITE(169791), nullptr, uint32_t(0)); })}; invoke(t259968, NM(424), SITE(169792), t259969, uint32_t(2)); }); });
return undefined;
}
// rumble 158073
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105787 = c[0]; Value t261223 = c[1]; if (t261223.undef()) t261223 = Value(0.7); Value strong_105788 = t261223; Value t261224 = c[2]; if (t261224.undef()) t261224 = Value(0.5); Value weak2_105789 = t261224; 
if (!truthy(get(self, NM(132), SITE(170896)))) {
return undefined;
}
Value p_105790 = ({ const Value t261225 = self; invoke(t261225, NM(381), SITE(170897), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t261228; t261228 = ({ const Value t261233 = ({ const Value t261230 = ({ const Value t261229 = p_105790; if (t261229.none()) goto L261227; get(t261229, NM(3984), SITE(170898)); }); if (t261230.none()) goto L261227; const Value t261231 = get(t261230, NM(3985), SITE(170899)); if (t261231.none()) goto L261227; ({ const Value t261232[] = {TX(14570), made(SHAPE(2523), {Value(Jmin(1500.0, num(ms_105787))), strong_105788, weak2_105789})}; call(t261231, t261230, t261232, uint32_t(2)); }); }); if (t261233.none()) goto L261227; const Value t261234 = get(t261233, NM(2666), SITE(170900)); if (t261234.none()) goto L261227; ({ const Value t261235[] = {Value(function(w18602, "", 0, {}, 2))}; call(t261234, t261233, t261235, uint32_t(1)); }); }); L261227: t261228; });
}
 catch (Thrown& t261226) { (void)t261226; 
} }
return undefined;
}
// clamp30 158100
Value w18603(const Call& c) { (void)c;     Value x_105791 = c[0]; Value t261236 = c[1]; if (t261236.undef()) t261236 = Value(0.0); Value a2_105792 = t261236; Value t261237 = c[2]; if (t261237.undef()) t261237 = Value(1.0); Value b_105793 = t261237; 
return (less(x_105791, a2_105792, 0) ? a2_105792 : (less(x_105791, b_105793, 1) ? b_105793 : x_105791));
}
// test 158135
Value w18609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261271 = Value(array()); set(self, NM(1900), t261271, SITE(170936)); t261271; });
(void)({ const Value t261272 = self; ({ const Value t261273[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t261272, NM(1002), SITE(170937), t261273, uint32_t(3)); }); });
(void)({ const Value t261274 = self; ({ const Value t261275[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t261274, NM(1002), SITE(170938), t261275, uint32_t(4)); }); });
(void)({ const Value t261276 = self; ({ const Value t261277[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t261276, NM(1002), SITE(170939), t261277, uint32_t(4)); }); });
(void)({ const Value t261278 = self; ({ const Value t261279[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t261278, NM(1002), SITE(170940), t261279, uint32_t(4)); }); });
{ double i_105800 = 0.0;
for (; (i_105800 < 9.0); (i_105800 = (i_105800 + 1.0))) {
(void)({ const Value t261281 = self; ({ const Value t261282[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_105800 * 75.0)))}; invoke(t261281, NM(1002), SITE(170941), t261282, uint32_t(4)); }); });
} }
return undefined;
}
// tease 158912
Value w18646(const Call& c) { (void)c;      
return TX(14633);
}
// log 159172
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value x_105946 = c[0]; 
return glue({TX(14986), (truthy(get(get(x_105946, NM(202), SITE(171142)), NM(3992), SITE(171143))) ? TX(14987) : glue({TX(14988), G.FOOT3_5031, TX(14989)})), TX(14990)});
}
// then 159207
Value w18736(const Call& c) { (void)c;     Value x_105953 = c[0]; Value k_105954 = c[1]; 
return (equal(k_105954, TX(2527)) ? listed({listed({TX(327), TX(14969)}), listed({TX(2528), TX(15026), TX(14791)}), listed({TX(327), TX(15027)}), listed({TX(2528), TX(15028), TX(13865)})}) : listed({listed({TX(2528), TX(15029), TX(13865)}), listed({TX(2), TX(15030)})}));
}
// act 159254
Value w18753(const Call& c) { (void)c;     Value x_105965 = c[0]; Value k_105966 = c[1]; 
(void)({ const double t261470 = 1.0; set(get(x_105965, NM(202), SITE(171156)), NM(2082), Value(t261470), SITE(171157)); t261470; });
if (equal(k_105966, TX(14116))) {
(void)({ const double t261471 = 1.0; set(get(x_105965, NM(202), SITE(171158)), NM(2080), Value(t261471), SITE(171159)); t261471; });
}
return undefined;
}
// only 159509
Value w18820(const Call& c) { (void)c;     Value x_106034 = c[0]; 
return Value(!truthy(({ const Value t261531 = listed({TX(3036), TX(3035), TX(2470)}); ({ const Value t261532[] = {get(get(x_106034, NM(202), SITE(171247)), NM(474), SITE(171248))}; invoke(t261531, NM(306), SITE(171249), t261532, uint32_t(1)); }); })));
}
// bell4 159979
Value w18920(const Call& c) { (void)c;     Value s2_106140 = c[0]; 
return Value(({ double t261631 = std::sqrt(((-2.0) * std::log((1.0 - f5326(s2_106140))))); (t261631 * std::cos(((2.0 * M_PI) * f5326(s2_106140)))); }));
}
// the 160080
Value w18931(const Call& c) { Globals& G = *now_; (void)c;     Value i_106175 = c[0]; Value lent2_106176 = c[1]; 
return ({ const Value t261657 = ({ const bool t261655 = !truthy(lent2_106176); !t261655 ? Value(t261655) : ({ const Value t261654[] = {i_106175}; call(G.given_5077, undefined, t261654, uint32_t(1)); }); }); truthy(t261657) ? t261657 : add(TX(3391), ({ const Value t261656[] = {i_106175}; call(G.carName_5076, undefined, t261656, uint32_t(1)); })); });
}
// faultCost 160129
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value x_106195 = c[0]; Value b_106196 = c[1]; 
return Value(({ double t261698 = ({ Value t261694 = get(({ Value t261691 = G.FAULTS_5092; element(t261691, get(x_106195, NM(202), SITE(171453))); }), NM(555), SITE(171454)); (num(t261694) * num(({ const Value t261693 = element(b_106196, get(({ Value t261692 = G.FAULTS_5092; element(t261692, get(x_106195, NM(202), SITE(171455))); }), NM(1849), SITE(171456))); truthy(t261693) ? t261693 : Value(0.0); }))); }); (t261698 * num((truthy(({ const Value t261696 = G.ONCE3_5095; ({ const Value t261697[] = {get(x_106195, NM(202), SITE(171457))}; invoke(t261696, NM(306), SITE(171458), t261697, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t261695[] = {x_106195}; call(G.grown3_5094, undefined, t261695, uint32_t(1)); })))); }));
}
// function 160340
Value w18995(const Call& c) { (void)c;     Value x_106296 = c[0]; Value y_106297 = c[1]; 
return Value((num(x_106296) - num(y_106297)));
}
// text 160904
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value r_106463 = c[0]; 
return glue({({ const Value t262193[] = {({ const Value t262194[] = {r_106463}; call(G.he_5131, undefined, t262194, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262193, uint32_t(1)); }), TX(15600), ({ const Value t262195[] = {({ const Value t262196[] = {r_106463}; call(G.he_5131, undefined, t262196, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262195, uint32_t(1)); }), TX(15601)});
}
// ok 160913
Value w19114(const Call& c) { (void)c;     Value s2_106475 = c[0]; 
return ({ const bool t262212 = less(get(s2_106475, NM(1966), SITE(171834)), Value(300.0), 1); !t262212 ? Value(t262212) : lengthOf(get(s2_106475, NM(1431), SITE(171835)), SITE(171836)); });
}
// buyback 161794
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106786 = c[0]; 
Value e_106787 = get(s2_106786, NM(2113), SITE(172765));
(void)({ const Value t263440[] = {({ const bool t263444 = equal(({ Value t263442; t263442 = ({ const Value t263443 = e_106787; if (t263443.none()) goto L263441; get(t263443, NM(1820), SITE(172766)); }); L263441: t263442; }), TX(3413)); !t263444 ? Value(t263444) : get(e_106787, NM(2212), SITE(172767)); }), TX(15851)}; call(G.need2_5246, undefined, t263440, uint32_t(2)); });
(void)({ const Value t263445[] = {s2_106786, get(e_106787, NM(2170), SITE(172768))}; call(G.cash_5249, undefined, t263445, uint32_t(2)); });
(void)f5338(s2_106786, Value((-num(get(e_106787, NM(2170), SITE(172769))))), TX(3388));
(void)({ const bool t263446 = false; set(e_106787, NM(2212), Value(t263446), SITE(172770)); t263446; });
(void)({ const Value t263448 = ({ const Value t263447[] = {s2_106786, get(e_106787, NM(2178), SITE(172771))}; call(G.nameOf_5179, undefined, t263447, uint32_t(2)); }); set(e_106787, NM(2198), t263448, SITE(172772)); t263448; });
(void)({ const Value t263449 = get(e_106787, NM(1777), SITE(172773)); set(e_106787, NM(4021), t263449, SITE(172774)); t263449; });
(void)({ const Value t263451 = add(({ const Value t263450 = get(e_106787, NM(2162), SITE(172775)); truthy(t263450) ? t263450 : Value(0.0); }), Value(1.0)); set(e_106787, NM(2162), t263451, SITE(172776)); t263451; });
(void)({ const Value t263452 = get(e_106787, NM(2117), SITE(172777)); ({ const Value t263453[] = {TX(15852)}; invoke(t263452, NM(2), SITE(172778), t263453, uint32_t(1)); }); });
(void)({ const bool t263454 = true; set(e_106787, NM(2187), Value(t263454), SITE(172779)); t263454; });
(void)({ const Value t263455 = TX(3404); set(e_106787, NM(1820), t263455, SITE(172780)); t263455; });
(void)f5460(s2_106786);
return undefined;
}
// function 163126
Value w19447(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107109 = c.fn->held_()[0];  Value k2_107152 = c[0]; 
return ({ const Value t264837[] = {({ const Value t264838[] = {now4_107109, k2_107152}; call(G.ofWorth_5199, undefined, t264838, uint32_t(2)); })}; call(G.money_5059, undefined, t264837, uint32_t(1)); });
}
// function 163158
Value w19463(const Call& c) { Globals& G = *now_; (void)c;   Box* i_107179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_107180 = c.fn->held_()[1]; const Value s2_107178 = c.fn->held_()[2];  Value q2_107185 = c[0]; Value n3_107186 = c[1]; 
return ({ const Value t264931[] = {get(q2_107185, NM(146), SITE(174246)), listed({TX(16261), i_107179->v, n3_107186}), made(SHAPE(2622), {p_107180, n3_107186, (less(p_107180, get(s2_107178, NM(1966), SITE(174249)), 1) ? TX(3272) : (less(lengthOf(get(s2_107178, NM(1431), SITE(174247)), SITE(174248)), Value(3.0), 1) ? TX(16268) : TX(2)))})}; call(G.ch_5316, undefined, t264931, uint32_t(3)); });
}
// rng2 163841
Value w19577(const Call& c) { (void)c;     Box* s2_107437 = box(c[0]); 
return Value(function(w19578, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107437), 0)}, 2));
}
// star 164826
Value w19722(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5428;
}
// function 165412
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107866 = c.fn->held_()[0]; const Value id_107867 = c.fn->held_()[1];  Value p2_107871 = c[0]; 
return ({ const Value t266815[] = {p2_107871, made(SHAPE(921), {({ Value t266818 = listed({TX(3926), TX(3901), TX(4349), TX(16521), TX(16522)}); element(t266818, ({ const Value t266816 = q2_107866; ({ const Value t266817[] = {Value(function(w19767, "", 1, {id_107867}, 2))}; invoke(t266816, NM(471), SITE(176193), t266817, uint32_t(1)); }); })); })})}; call(G.mug_1800, undefined, t266815, uint32_t(2)); });
}
// function 165964
Value w19877(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108164 = c.fn->held_()[0];  Value p2_108166 = c[0]; 
double f3_108167 = (less(t_108164, element(G.RING_5462, 0.0), 0) ? 9.0 : (less(t_108164, element(G.RING_5462, 1.0), 0) ? (num(t_108164) - num(element(G.RING_5462, 0.0))) : (num(t_108164) - num(element(G.RING_5462, 1.0)))));
(void)({ const Value t267538 = p2_108166; ({ const Value t267539[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7233), Value(0.004)}; invoke(t267538, NM(204), SITE(176744), t267539, uint32_t(3)); }); });
{ double q2_108168 = 0.0;
for (; (q2_108168 < 14.0); (q2_108168 = (q2_108168 + 1.0))) {
(void)({ const Value t267541 = p2_108166; ({ const Value t267542[] = {Value(0.0), Value(0.0), Value(function(w19878, "", 1, {}, 2)), Value(({ double t267544 = (({ double t267543 = q2_108168; (t267543 * num(G.TAU71_5400)); }) / 14.0); (t267544 + (0.02 * std::sin((num(t_108164) * 40.0)))); }))}; invoke(t267541, NM(458), SITE(176745), t267542, uint32_t(4)); }); });
} }
(void)({ const Value t267545 = p2_108166; ({ const Value t267546[] = {Value(0.0), Value(0.0), Value(0.052), TX(4114)}; invoke(t267545, NM(143), SITE(176746), t267546, uint32_t(4)); }); });
(void)({ const Value t267547 = p2_108166; ({ const Value t267548[] = {Value(0.0), Value(0.0), Value(0.015), TX(4080), Value(0.0)}; invoke(t267547, NM(143), SITE(176747), t267548, uint32_t(5)); }); });
if ((f3_108167 < 0.6)) {
for (Walk t267549(listed({Value(0.09), Value(0.13), Value(0.17)})); t267549.next();) { Value e_108170 = t267549.now();
(void)({ const Value t267550 = p2_108166; ({ const Value t267551[] = {Value(0.0), Value(0.0), add(e_108170, Value((f3_108167 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16596), Value((0.7 - f3_108167)), TX(22)}), Value(0.006)}; invoke(t267550, NM(196), SITE(176748), t267551, uint32_t(7)); }); });
}
}
return undefined;
}
// function 165982
Value w19881(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108178 = c[0]; 
const Value t267589 = c2_108178; needObject(t267589); Value P15_108179 = get(t267589, NM(794), SITE(176773)); Value r_108180 = ({ const Value t267590[] = {TX(2956), Value((num(get(P15_108179, NM(12), SITE(176774))) - 0.5))}; construct(G.Way2_5384, t267590, uint32_t(2)); }); Value h4_108181 = ({ const Value t267591[] = {TX(2957), get(P15_108179, NM(476), SITE(176775))}; construct(G.Way2_5384, t267591, uint32_t(2)); }); Value has10_108182 = made(SHAPE(143), {TX(60), TX(4314)});
(void)({ const Value t267594 = ({ const Value t267592 = r_108180; ({ const Value t267593[] = {Value((num(get(P15_108179, NM(476), SITE(176776))) - 0.72)), Value(1.0), has10_108182}; invoke(t267592, NM(1062), SITE(176777), t267593, uint32_t(3)); }); }); ({ const Value t267595[] = {Value(1.0)}; invoke(t267594, NM(801), SITE(176778), t267595, uint32_t(1)); }); });
Value t0_108183 = get(r_108180, NM(153), SITE(176779));
(void)({ const Value t267602 = ({ const Value t267600 = ({ const Value t267598 = ({ const Value t267596 = r_108180; ({ const Value t267597[] = {TX(1252), Value(3.4), has10_108182}; invoke(t267596, NM(1066), SITE(176780), t267597, uint32_t(3)); }); }); ({ const Value t267599[] = {TX(1114), Value(1.8)}; invoke(t267598, NM(1066), SITE(176781), t267599, uint32_t(2)); }); }); ({ const Value t267601[] = {Value((num(get(P15_108179, NM(12), SITE(176782))) - 0.5)), Value(1.1), made(SHAPE(140), {TX(4008)})}; invoke(t267600, NM(1062), SITE(176783), t267601, uint32_t(3)); }); }); ({ const Value t267603[] = {Value(1.0)}; invoke(t267602, NM(76), SITE(176784), t267603, uint32_t(1)); }); });
(void)({ const Value t267616 = ({ const Value t267614 = ({ const Value t267612 = ({ const Value t267610 = ({ const Value t267608 = ({ const Value t267606 = ({ const Value t267604 = h4_108181; ({ const Value t267605[] = {Value((num(t0_108183) - 0.3))}; invoke(t267604, NM(1077), SITE(176785), t267605, uint32_t(1)); }); }); ({ const Value t267607[] = {Value((-1.0))}; invoke(t267606, NM(801), SITE(176786), t267607, uint32_t(1)); }); }); ({ const Value t267609[] = {TX(1273), Value(3.4)}; invoke(t267608, NM(1066), SITE(176787), t267609, uint32_t(2)); }); }); ({ const Value t267611[] = {TX(1252), Value(2.4), has10_108182}; invoke(t267610, NM(1066), SITE(176788), t267611, uint32_t(3)); }); }); ({ const Value t267613[] = {Value(1.0)}; invoke(t267612, NM(801), SITE(176789), t267613, uint32_t(1)); }); }); ({ const Value t267615[] = {TX(1086), Value(1.4)}; invoke(t267614, NM(1066), SITE(176790), t267615, uint32_t(2)); }); }); invoke(t267616, NM(76), SITE(176791), nullptr, uint32_t(0)); });
return made(SHAPE(2672), {add(({ const Value t267617[] = {r_108180, h4_108181}; call(G.longest_5385, undefined, t267617, uint32_t(2)); }), Value(0.3)), TX(16600), listed({listed({add(t0_108183, Value(0.3)), TX(2956), TX(16601)}), listed({add(t0_108183, Value(3.6)), TX(2957), TX(16602)})}), Value(array()), Value(function(w19882, "at", 1, {h4_108181, r_108180}, 2))});
}
// function 167245
Value w20045(const Call& c) { (void)c;     Value c2_108480 = c[0]; 
return ({ const Value t268468 = c2_108480; ({ const Value t268469[] = {TX(1412), Value(function(w20046, "", 1, {c2_108480}, 2))}; invoke(t268468, NM(2286), SITE(177426), t268469, uint32_t(2)); }); });
}
// answer2 167296
Value w20058(const Call& c) { (void)c;     Value shop2_108515 = c[0]; Value id_108516 = c[1]; Value n3_108517 = c[2]; Value S37_108518 = c[3]; 
if (equal(id_108516, TX(4253))) {
{
(void)({ const Value t268576[] = {TX(1316), Value((-6.0))}; call(S37_108518, undefined, t268576, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108516, TX(249))) {
{
(void)({ const Value t268577[] = {TX(1263)}; call(S37_108518, undefined, t268577, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(1662))) {
{
(void)({ const Value t268578[] = {TX(623)}; call(S37_108518, undefined, t268578, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(3852))) {
{
(void)({ const Value t268579[] = {TX(1398)}; call(S37_108518, undefined, t268579, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(1613))) {
{
(void)({ const Value t268580[] = {TX(4007), Value((-8.0))}; call(S37_108518, undefined, t268580, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108516, TX(4255))) {
{
(void)({ const Value t268581[] = {TX(1463), Value((-6.0))}; call(S37_108518, undefined, t268581, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 167511
Value w20098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108614 = c[0]; 
const Value t268870 = c2_108614; needObject(t268870); Value P15_108615 = get(t268870, NM(794), SITE(177742)); double x_108616 = (num(get(P15_108615, NM(476), SITE(177743))) - 0.92); Value g_108617 = ({ const Value t268871[] = {TX(4406), ({ const Value t268872[] = {P15_108615}; call(G.door3_5534, undefined, t268872, uint32_t(1)); })}; construct(G.Way2_5384, t268871, uint32_t(2)); }); Value h4_108618 = ({ const Value t268873[] = {TX(2952), get(P15_108615, NM(476), SITE(177744))}; construct(G.Way2_5384, t268873, uint32_t(2)); });
(void)({ const Value t268876 = ({ const Value t268874 = g_108617; ({ const Value t268875[] = {Value(x_108616), Value(0.85), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268874, NM(1062), SITE(177745), t268875, uint32_t(3)); }); }); ({ const Value t268877[] = {Value(1.0)}; invoke(t268876, NM(801), SITE(177746), t268877, uint32_t(1)); }); });
Value t0_108619 = get(g_108617, NM(153), SITE(177747));
(void)({ const Value t268885 = ({ const Value t268882 = ({ const Value t268880 = ({ const Value t268878 = g_108617; ({ const Value t268879[] = {TX(1252), Value(2.6), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268878, NM(1066), SITE(177748), t268879, uint32_t(3)); }); }); ({ const Value t268881[] = {TX(1385), Value(2.4)}; invoke(t268880, NM(1066), SITE(177749), t268881, uint32_t(2)); }); }); ({ const Value t268883[] = {({ const Value t268884[] = {P15_108615}; call(G.door3_5534, undefined, t268884, uint32_t(1)); }), Value(1.0)}; invoke(t268882, NM(1062), SITE(177750), t268883, uint32_t(2)); }); }); ({ const Value t268886[] = {Value(1.0)}; invoke(t268885, NM(76), SITE(177751), t268886, uint32_t(1)); }); });
(void)({ const Value t268895 = ({ const Value t268893 = ({ const Value t268891 = ({ const Value t268889 = ({ const Value t268887 = h4_108618; ({ const Value t268888[] = {Value((num(t0_108619) - 0.2))}; invoke(t268887, NM(1077), SITE(177752), t268888, uint32_t(1)); }); }); ({ const Value t268890[] = {Value((-1.0))}; invoke(t268889, NM(801), SITE(177753), t268890, uint32_t(1)); }); }); ({ const Value t268892[] = {TX(4004), Value(2.9), made(SHAPE(927), {made(SHAPE(1478), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t268891, NM(1066), SITE(177754), t268892, uint32_t(3)); }); }); ({ const Value t268894[] = {TX(1262), Value(3.4), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268893, NM(1066), SITE(177755), t268894, uint32_t(3)); }); }); invoke(t268895, NM(76), SITE(177756), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {({ const Value t268896[] = {g_108617, h4_108618}; call(G.longest_5385, undefined, t268896, uint32_t(2)); }), listed({listed({add(t0_108619, Value(0.2)), TX(4406), TX(16755)})}), listed({listed({add(t0_108619, Value(2.7)), TX(1316), Value((-2.0)), Value(0.3)})}), TX(4681), Value(function(w20099, "at", 1, {h4_108618, g_108617}, 2))});
}
// at 167517
Value w20099(const Call& c) { (void)c;   const Value h4_108618 = c.fn->held_()[0]; const Value g_108617 = c.fn->held_()[1];  Value t_108620 = c[0]; 
return made(SHAPE(2671), {({ const Value t268897 = h4_108618; ({ const Value t268898[] = {t_108620}; invoke(t268897, NM(54), SITE(177757), t268898, uint32_t(1)); }); }), listed({({ const Value t268899 = g_108617; ({ const Value t268900[] = {t_108620}; invoke(t268899, NM(54), SITE(177758), t268900, uint32_t(1)); }); })})});
}
// shadesOn 167674
Value w20128(const Call& c) { (void)c;     Value p_108659 = c[0]; Value t268987 = c[1]; if (t268987.undef()) t268987 = Value(1.0); Value s2_108660 = t268987; 
(void)({ const Value t268988 = p_108659; ({ const Value t268989[] = {Value(((-0.07) * num(s2_108660))), Value(0.0), Value((0.06 * num(s2_108660))), Value((0.034 * num(s2_108660))), TX(14286), Value(0.0), Value(0.01)}; invoke(t268988, NM(158), SITE(177809), t268989, uint32_t(7)); }); });
(void)({ const Value t268990 = p_108659; ({ const Value t268991[] = {Value((0.01 * num(s2_108660))), Value(0.0), Value((0.06 * num(s2_108660))), Value((0.034 * num(s2_108660))), TX(14286), Value(0.0), Value(0.01)}; invoke(t268990, NM(158), SITE(177810), t268991, uint32_t(7)); }); });
(void)({ const Value t268992 = p_108659; ({ const Value t268993[] = {listed({listed({Value(((-0.07) * num(s2_108660))), Value((0.03 * num(s2_108660)))}), listed({Value((0.07 * num(s2_108660))), Value((0.03 * num(s2_108660)))})}), TX(14286), Value((0.008 * num(s2_108660)))}; invoke(t268992, NM(204), SITE(177811), t268993, uint32_t(3)); }); });
return undefined;
}
// function 167767
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_108677 = truthy(c.fn->held_()[0]); const Value shop2_108665 = c.fn->held_()[1];  Value p3_108705 = c[0]; 
(void)({ const Value t269176 = p3_108705; ({ const Value t269177[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t269176, NM(341), SITE(177905), t269177, uint32_t(3)); }); });
(void)({ const Value t269178 = p3_108705; ({ const Value t269179[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16795), G.INK14_5542, Value(0.03)}; invoke(t269178, NM(158), SITE(177906), t269179, uint32_t(7)); }); });
(void)({ const Value t269180 = p3_108705; ({ const Value t269181[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4172), Value(0.0)}; invoke(t269180, NM(158), SITE(177907), t269181, uint32_t(6)); }); });
(void)({ const Value t269182 = p3_108705; ({ const Value t269183[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1723), Value(0.0)}; invoke(t269182, NM(158), SITE(177908), t269183, uint32_t(6)); }); });
(void)({ const Value t269184 = p3_108705; ({ const Value t269185[] = {TX(8636), Value(0.5), Value(0.4), Value(0.13), TX(1717), TX(11), Value(600.0)}; invoke(t269184, NM(153), SITE(177909), t269185, uint32_t(7)); }); });
(void)({ const Value t269186 = p3_108705; ({ const Value t269187[] = {TX(16796), Value(0.5), Value(0.3), Value(0.055), TX(3893)}; invoke(t269186, NM(153), SITE(177910), t269187, uint32_t(5)); }); });
(void)({ const Value t269188 = p3_108705; ({ const Value t269189[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16797), G.INK14_5542, Value(0.004)}; invoke(t269188, NM(158), SITE(177911), t269189, uint32_t(7)); }); });
(void)({ const Value t269190 = p3_108705; ({ const Value t269191[] = {Value(0.3), Value(0.855), Value(function(w20138, "", 1, {}, 2))}; invoke(t269190, NM(458), SITE(177912), t269191, uint32_t(3)); }); });
if (truck3_108677) {
{
(void)({ const Value t269192 = p3_108705; ({ const Value t269193[] = {TX(16798), TX(16799)}; invoke(t269192, NM(248), SITE(177913), t269193, uint32_t(2)); }); });
(void)({ const Value t269194 = p3_108705; ({ const Value t269195[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4138), Value(0.02)}; invoke(t269194, NM(204), SITE(177914), t269195, uint32_t(3)); }); });
(void)({ const Value t269196 = p3_108705; ({ const Value t269197[] = {TX(16800), TX(4522), Value(0.0)}; invoke(t269196, NM(248), SITE(177915), t269197, uint32_t(3)); }); });
}
} else {
(void)({ const Value t269198 = p3_108705; ({ const Value t269199[] = {Value(0.82), Value(0.82), Value(function(w20139, "", 1, {}, 2))}; invoke(t269198, NM(458), SITE(177916), t269199, uint32_t(3)); }); });
}
(void)({ const Value t269200 = p3_108705; ({ const Value t269201[] = {({ const Value t269203 = ({ Value t269202 = made(SHAPE(2689), {TX(16801), TX(16802), TX(16803)}); element(t269202, get(get(shop2_108665, NM(726), SITE(177917)), NM(2009), SITE(177918))); }); truthy(t269203) ? t269203 : TX(16804); }), Value(0.27), Value(0.828), Value(0.026), TX(16805)}; invoke(t269200, NM(153), SITE(177919), t269201, uint32_t(5)); }); });
return undefined;
}
// wreck2 168004
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p_108819 = c[0]; Value bare6_108820 = c[1]; Value t_108821 = c[2]; 

(void)({ const Value t269489 = p_108819; ({ const Value t269490[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6330), G.INK14_5542, Value(0.04)}; invoke(t269489, NM(158), SITE(178117), t269490, uint32_t(7)); }); });
{ double a2_108827 = 4.7;
for (; (a2_108827 < 11.0); (void)(a2_108827 = (a2_108827 + 0.5))) {
(void)({ const Value t269492 = p_108819; ({ const Value t269493[] = {Value(a2_108827), Value(0.0), Value(0.06), Value(2.5), TX(16846), Value(0.0)}; invoke(t269492, NM(158), SITE(178118), t269493, uint32_t(6)); }); });
} }
(void)({ const Value t269494 = p_108819; ({ const Value t269495[] = {TX(16847), TX(16848), G.INK14_5542, Value(0.02)}; invoke(t269494, NM(248), SITE(178119), t269495, uint32_t(4)); }); });
(void)({ const Value t269496 = p_108819; ({ const Value t269497[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1783), G.INK14_5542, Value(0.04)}; invoke(t269496, NM(158), SITE(178120), t269497, uint32_t(7)); }); });
for (Walk t269498(listed({Value(0.3), Value(1.95)})); t269498.next();) { Value y_108828 = t269498.now();
(void)({ const Value t269499 = p_108819; ({ const Value t269500[] = {Value(0.02), add(y_108828, Value(0.1)), Value(0.1), TX(16849), G.INK14_5542, Value(0.012)}; invoke(t269499, NM(143), SITE(178121), t269500, uint32_t(6)); }); });
}
for (Walk t269501(listed({Value(0.82), Value(1.6)})); t269501.next();) { Value y_108829 = t269501.now();
(void)({ const Value t269502 = p_108819; ({ const Value t269503[] = {Value(0.25), y_108829, Value(6.2), Value(0.11), TX(1749), G.INK14_5542, Value(0.01)}; invoke(t269502, NM(158), SITE(178122), t269503, uint32_t(7)); }); });
}
for (Walk t269504(listed({Value(2.5), Value(3.9), Value(5.6)})); t269504.next();) { Value a2_108830 = t269504.now();
(void)({ const Value t269505 = p_108819; ({ const Value t269506[] = {a2_108830, Value(0.9), Value(0.12), Value(0.74), TX(16850), G.INK14_5542, Value(0.008)}; invoke(t269505, NM(158), SITE(178123), t269506, uint32_t(7)); }); });
}
for (Walk t269507(listed({Value(0.02), Value(2.2)})); t269507.next();) { Value y_108831 = t269507.now();
(void)f20176(1.35, y_108831, MISSING, p_108819);
}
(void)({ const Value t269508 = p_108819; ({ const Value t269509[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1765), G.INK14_5542, Value(0.02)}; invoke(t269508, NM(158), SITE(178124), t269509, uint32_t(7)); }); });
for (Walk t269510(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t269510.next();) { Value y_108832 = t269510.now();
(void)f20176(5.0, y_108832, MISSING, p_108819);
}
(void)({ const Value t269511 = p_108819; ({ const Value t269512[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1765), G.INK14_5542, Value(0.02)}; invoke(t269511, NM(158), SITE(178125), t269512, uint32_t(7)); }); });
(void)({ const Value t269513 = p_108819; ({ const Value t269514[] = {Value(5.0), Value(1.26), Value(0.26), TX(1723)}; invoke(t269513, NM(143), SITE(178126), t269514, uint32_t(4)); }); });
(void)({ const Value t269515 = p_108819; ({ const Value t269516[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1712), Value(0.09)}; invoke(t269515, NM(285), SITE(178127), t269516, uint32_t(3)); }); });
(void)({ const Value t269517 = p_108819; ({ const Value t269518[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4232), G.INK14_5542, Value(0.1)}; invoke(t269517, NM(158), SITE(178128), t269518, uint32_t(7)); }); });
(void)({ const Value t269519 = p_108819; ({ const Value t269520[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3892), G.INK14_5542, Value(0.12)}; invoke(t269519, NM(158), SITE(178129), t269520, uint32_t(7)); }); });
(void)({ const Value t269521 = p_108819; ({ const Value t269522[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4208), G.INK14_5542, Value(0.08)}; invoke(t269521, NM(158), SITE(178130), t269522, uint32_t(7)); }); });
if (!truthy(bare6_108820)) {
{
(void)({ const Value t269523 = p_108819; ({ const Value t269524[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16851), G.INK14_5542, Value(0.06)}; invoke(t269523, NM(158), SITE(178131), t269524, uint32_t(7)); }); });
(void)({ const Value t269525 = p_108819; ({ const Value t269526[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4218), G.INK14_5542, Value(0.05)}; invoke(t269525, NM(158), SITE(178132), t269526, uint32_t(7)); }); });
{ double n3_108833 = 0.0;
for (; (n3_108833 < 7.0); (n3_108833 = (n3_108833 + 1.0))) {
(void)({ const Value t269528 = p_108819; ({ const Value t269529[] = {Value((0.8 + (n3_108833 * 0.18))), Value(1.01), Value(0.014), TX(1747), Value(0.0)}; invoke(t269528, NM(143), SITE(178133), t269529, uint32_t(5)); }); });
} }
(void)({ const Value t269530 = p_108819; ({ const Value t269531[] = {Value(1.8), Value(1.26), Value(0.035), TX(1746)}; invoke(t269530, NM(143), SITE(178134), t269531, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t269532 = p_108819; ({ const Value t269533[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5356), Value(0.0)}; invoke(t269532, NM(158), SITE(178135), t269533, uint32_t(6)); }); });
for (Walk t269534(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t269534.next();) { const Value t269535 = listOf(t269534.now()); Value a2_108834 = element(t269535, 0.0); Value b_108835 = element(t269535, 1.0);
(void)({ const Value t269536 = p_108819; ({ const Value t269537[] = {glue({TX(260), a2_108834, TX(231), b_108835, TX(16852)}), Value(0.0), TX(1762), Value(0.02)}; invoke(t269536, NM(248), SITE(178136), t269537, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 168078
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108885 = c[0]; 
(void)({ const Value t269650 = p2_108885; ({ const Value t269651[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t269650, NM(158), SITE(178188), t269651, uint32_t(7)); }); });
return undefined;
}
// play 168101
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108913 = c[0]; 
return ({ const Value t269716 = made(SHAPE(936), {G.seizes_7469, G.folds2_7470, G.cooks_7473, G.leaves4_7475}); const Value t269717 = element(t269716, get(d_108912, NM(164), SITE(178228))); ({ const Value t269718[] = {c2_108913, d_108912}; call(t269717, t269716, t269718, uint32_t(2)); }); });
}
// side6 168960
Value w20258(const Call& c) { (void)c;     Value G17_109054 = c[0]; 
return Value((truthy(get(G17_109054, NM(727), SITE(178361))) ? (-1.0) : 1.0));
}
// function 169611
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109132 = c[0]; 
const Value t270028 = c2_109132; needObject(t270028); Value P15_109133 = get(t270028, NM(794), SITE(178424)); double way3_109134 = Jmod(num(get(c2_109132, NM(146), SITE(178425))), 3.0); Value w_109135 = ({ const Value t270029[] = {TX(2956), get(P15_109133, NM(476), SITE(178426))}; construct(G.Way2_5384, t270029, uint32_t(2)); });
(void)({ const Value t270032 = ({ const Value t270030 = w_109135; ({ const Value t270031[] = {Value(1.0)}; invoke(t270030, NM(801), SITE(178427), t270031, uint32_t(1)); }); }); ({ const Value t270033[] = {TX(1320), Value(2.2)}; invoke(t270032, NM(1066), SITE(178428), t270033, uint32_t(2)); }); });
Value t1_109136 = get(w_109135, NM(153), SITE(178429));
(void)({ const Value t270036 = ({ const Value t270034 = w_109135; ({ const Value t270035[] = {Value((-1.0))}; invoke(t270034, NM(801), SITE(178430), t270035, uint32_t(1)); }); }); ({ const Value t270037[] = {TX(1086), Value(1.6)}; invoke(t270036, NM(1066), SITE(178431), t270037, uint32_t(2)); }); });
(void)({ const Value t270038 = w_109135; ({ const Value t270039[] = {TX(800), Value(1.6)}; invoke(t270038, NM(1066), SITE(178432), t270039, uint32_t(2)); }); });
if ((way3_109134 == 0.0)) {
{
(void)({ const Value t270042 = ({ const Value t270040 = w_109135; ({ const Value t270041[] = {Value(1.0)}; invoke(t270040, NM(801), SITE(178433), t270041, uint32_t(1)); }); }); ({ const Value t270043[] = {TX(1320), Value(2.2)}; invoke(t270042, NM(1066), SITE(178434), t270043, uint32_t(2)); }); });
}
} else {
if ((way3_109134 == 1.0)) {
{
(void)({ const Value t270048 = ({ const Value t270046 = ({ const Value t270044 = w_109135; ({ const Value t270045[] = {add(get(P15_109133, NM(158), SITE(178435)), Value(0.52))}; invoke(t270044, NM(1062), SITE(178436), t270045, uint32_t(1)); }); }); ({ const Value t270047[] = {TX(212), Value(3.0)}; invoke(t270046, NM(1066), SITE(178437), t270047, uint32_t(2)); }); }); ({ const Value t270049[] = {get(P15_109133, NM(476), SITE(178438))}; invoke(t270048, NM(1062), SITE(178439), t270049, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t270054 = ({ const Value t270052 = ({ const Value t270050 = w_109135; ({ const Value t270051[] = {Value((num(get(P15_109133, NM(160), SITE(178440))) - 0.4))}; invoke(t270050, NM(1062), SITE(178441), t270051, uint32_t(1)); }); }); ({ const Value t270053[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value(0.3)})})})}; invoke(t270052, NM(1066), SITE(178442), t270053, uint32_t(3)); }); }); ({ const Value t270055[] = {get(P15_109133, NM(476), SITE(178443))}; invoke(t270054, NM(1062), SITE(178444), t270055, uint32_t(1)); }); });
}
}
}
(void)({ const Value t270058 = ({ const Value t270056 = w_109135; ({ const Value t270057[] = {TX(1138), Value(1.4)}; invoke(t270056, NM(1066), SITE(178445), t270057, uint32_t(2)); }); }); invoke(t270058, NM(76), SITE(178446), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109135, NM(153), SITE(178447)), listed({listed({Value(0.3), TX(2956), TX(3974)}), listed({((way3_109134 == 0.0) ? add(t1_109136, Value(3.6)) : ((way3_109134 == 1.0) ? ({ Value t270060 = add(t1_109136, Value(4.0)); add(t270060, Value((({ Value t270059 = add(get(P15_109133, NM(158), SITE(178448)), Value(0.52)); (num(t270059) - num(get(P15_109133, NM(476), SITE(178449)))); }) / 1.15))); }) : ({ Value t270062 = add(t1_109136, Value(3.4)); add(t270062, Value((({ double t270061 = (num(get(P15_109133, NM(160), SITE(178450))) - 0.4); (t270061 - num(get(P15_109133, NM(476), SITE(178451)))); }) / 1.15))); }))), TX(2956), element(listed({TX(16888), TX(16889), TX(16890)}), way3_109134)})}), Value(array()), Value(function(w20295, "at", 1, {w_109135, Value(way3_109134), t1_109136, P15_109133, c2_109132}, 0))});
}
// function 169653
Value w20304(const Call& c) { (void)c;   const double a2_109152 = num(c.fn->held_()[0]);  Value p_109166 = c[0]; 
return ({ const Value t270121 = p_109166; ({ const Value t270122[] = {Value((a2_109152 - 0.7)), Value(0.0), Value(function(w20305, "", 1, {}, 2))}; invoke(t270121, NM(458), SITE(178499), t270122, uint32_t(3)); }); });
}
// function 170958
Value w20533(const Call& c) { (void)c;   Box* X_109756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_109757 = c.fn->held_()[1];  Value q2_109760 = c[0]; 
double dx_109761 = ({ double t272069 = ({ Value t272066 = get(q2_109760, NM(7), SITE(180285)); (num(t272066) - num(X_109756->v)); }); Jmax(Jmax(t272069, 0.0), ({ double t272068 = ({ Value t272067 = X_109756->v; (num(t272067) - num(get(q2_109760, NM(7), SITE(180286)))); }); (t272068 - num(get(q2_109760, NM(4), SITE(180287)))); })); }); double dy_109762 = ({ double t272071 = (num(get(q2_109760, NM(8), SITE(180288))) - num(Y_109757)); Jmax(Jmax(t272071, 0.0), ({ double t272070 = (num(Y_109757) - num(get(q2_109760, NM(8), SITE(180289)))); (t272070 - num(get(q2_109760, NM(203), SITE(180290)))); })); });
return listed({Value(((Jhypot(dx_109761, dy_109762) * 40.0) + std::sqrt(({ Value t272072 = get(q2_109760, NM(4), SITE(180291)); (num(t272072) * num(get(q2_109760, NM(203), SITE(180292)))); })))), q2_109760, Value(Jhypot(dx_109761, dy_109762))});
}
// see 170980
Value w20538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109770 = c[0]; Value t272091 = c[1]; if (t272091.undef()) t272091 = Value(7.0); Value s2_109771 = t272091; 
Value V5_109772 = get(self, NM(561), SITE(180309)); Value z_109773 = ({ const Value t272092[] = {Value(({ double t272095 = ({ double t272093 = (num(get(V5_109772, NM(4), SITE(180310))) * 0.5); (t272093 / num(get(q2_109770, NM(4), SITE(180311)))); }); Jmin(t272095, ({ double t272094 = (num(get(V5_109772, NM(203), SITE(180312))) * 0.56); (t272094 / num(get(q2_109770, NM(203), SITE(180313)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5666, undefined, t272092, uint32_t(3)); });
(void)({ const Value t272102 = made(SHAPE(2746), {get(q2_109770, NM(50), SITE(180314)), z_109773, ({ const Value t272096[] = {({ Value t272097 = get(q2_109770, NM(7), SITE(180315)); add(t272097, Value((num(get(q2_109770, NM(4), SITE(180316))) / 2.0))); }), Value(((num(get(V5_109772, NM(4), SITE(180317))) / 2.0) / num(z_109773))), Value(({ Value t272098 = get(V5_109772, NM(4), SITE(180318)); (num(t272098) - ((num(get(V5_109772, NM(4), SITE(180319))) / 2.0) / num(z_109773))); }))}; call(G.clamp44_5666, undefined, t272096, uint32_t(3)); }), ({ const Value t272099[] = {({ Value t272100 = get(q2_109770, NM(8), SITE(180320)); add(t272100, Value((num(get(q2_109770, NM(203), SITE(180321))) / 2.0))); }), Value(((num(get(V5_109772, NM(203), SITE(180322))) / 2.0) / num(z_109773))), Value(({ Value t272101 = get(V5_109772, NM(203), SITE(180323)); (num(t272101) - ((num(get(V5_109772, NM(203), SITE(180324))) / 2.0) / num(z_109773))); }))}; call(G.clamp44_5666, undefined, t272099, uint32_t(3)); }), s2_109771}); set(self, NM(534), t272102, SITE(180325)); t272102; });
(void)({ const double t272105 = ({ Value t272104 = ({ Value t272103 = get(q2_109770, NM(7), SITE(180326)); add(t272103, Value((num(get(q2_109770, NM(4), SITE(180327))) / 2.0))); }); (num(t272104) / num(get(V5_109772, NM(4), SITE(180328)))); }); set(self, NM(4102), Value(t272105), SITE(180329)); t272105; });
(void)({ const Value t272106 = self; ({ const Value t272107[] = {get(q2_109770, NM(50), SITE(180330))}; invoke(t272106, NM(1982), SITE(180331), t272107, uint32_t(1)); }); });
return get(q2_109770, NM(50), SITE(180332));
}
// at14 172020
Value w20720(const Call& c) { (void)c;     Value d_110298 = c[0]; Value o_110299 = c[1]; 
return ({ Obj* t273483 = object(6); t273483->put(NM(141), get(d_110298, NM(141), SITE(181611))); t273483->put(NM(1160), get(d_110298, NM(1160), SITE(181612))); t273483->put(NM(1981), get(d_110298, NM(1981), SITE(181613))); t273483->put(NM(1379), get(d_110298, NM(1379), SITE(181614))); t273483->put(NM(446), TX(2273)); copyInto(t273483, o_110299); Value{t273483}; });
}
// box10 173381
Value f20906(Value a2_110997, Value b_110998, Value c3_110999, Value d_111000, Value col_111001, Value x_110979) { Globals& G = *now_; 
(void)({ const Value t275481 = col_111001; set(x_110979, NM(27), t275481, SITE(183079)); t275481; });
(void)({ const Value t275482 = x_110979; ({ const Value t275483[] = {a2_110997, b_110998, c3_110999, d_111000}; invoke(t275482, NM(46), SITE(183080), t275483, uint32_t(4)); }); });
(void)({ const Value t275484 = G.INK18_5795; set(x_110979, NM(179), t275484, SITE(183081)); t275484; });
(void)({ const double t275485 = 1.0; set(x_110979, NM(183), Value(t275485), SITE(183082)); t275485; });
(void)({ const Value t275486 = x_110979; ({ const Value t275487[] = {a2_110997, b_110998, c3_110999, d_111000}; invoke(t275486, NM(389), SITE(183083), t275487, uint32_t(4)); }); });
return undefined;
}
// function 173836
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double mouth2_111272 = num(c.fn->held_()[2]);  Value p2_111302 = c[0]; 
(void)({ const Value t276207 = p2_111302; ({ const Value t276208[] = {listed({listed({Value(((-w_111268) / 2.0)), Value((h4_111269 / 2.0))}), listed({Value((w_111268 / 2.0)), Value((h4_111269 / 2.0))}), listed({Value(((w_111268 / 2.0) - 0.012)), Value((((h4_111269 / 2.0) - 0.02) + (0.055 * mouth2_111272)))}), listed({Value((((-w_111268) / 2.0) + 0.012)), Value((((h4_111269 / 2.0) - 0.02) + (0.055 * mouth2_111272)))})}), ((mouth2_111272 > 0.4) ? TX(17348) : TX(17349)), Value(1.0), Value(0.0011)}; invoke(t276207, NM(254), SITE(183652), t276208, uint32_t(4)); }); });
(void)({ const Value t276209 = p2_111302; ({ const Value t276210[] = {listed({listed({Value((((-w_111268) / 2.0) + 0.01)), Value((((-h4_111269) / 2.0) + 0.02))}), listed({Value((((-w_111268) / 2.0) + 0.034)), Value((((-h4_111269) / 2.0) + 0.004))})}), TX(17350), Value(0.0012)}; invoke(t276209, NM(204), SITE(183653), t276210, uint32_t(3)); }); });
(void)({ const Value t276211 = p2_111302; ({ const Value t276212[] = {listed({listed({Value(((w_111268 / 2.0) - 0.03)), Value(((h4_111269 / 2.0) - 0.03))}), listed({Value(((w_111268 / 2.0) - 0.008)), Value(((h4_111269 / 2.0) - 0.05))})}), TX(17351), Value(0.0012)}; invoke(t276211, NM(204), SITE(183654), t276212, uint32_t(3)); }); });
(void)({ const Value t276213 = p2_111302; ({ const Value t276214[] = {listed({listed({Value((((-w_111268) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_111268 / 2.0) - 0.004)), Value((-0.016))})}), TX(17352), Value(0.003)}; invoke(t276213, NM(204), SITE(183655), t276214, uint32_t(3)); }); });
(void)({ const Value t276215 = p2_111302; ({ const Value t276216[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17353), Value(0.0016)}; invoke(t276215, NM(247), SITE(183656), t276216, uint32_t(7)); }); });
(void)({ const Value t276217[] = {p2_111302, TX(4156), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17354), Value(0.0021)}; call(G.hand3_5816, undefined, t276217, uint32_t(7)); });
return undefined;
}
// function 173857
Value w20962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_111314 = c.fn->held_()[0]; const double u_111309 = num(c.fn->held_()[1]); const Value vv_111315 = c.fn->held_()[2]; const Value r_111313 = c.fn->held_()[3]; Box* i_111308 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_111320 = c[0]; 
return ({ const Value t276227 = p_111320; ({ const Value t276228[] = {Value((num(uu_111314) * u_111309)), Value((num(vv_111315) * u_111309)), Value(function(w20963, "", 1, {self}, 2)), Value(({ double t276230 = (num(r_111313) * u_111309); (t276230 + (((num(({ const Value t276229[] = {Value(5.0), i_111308->v}; call(G.hash_260, undefined, t276229, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_111309 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_111309 * M_PI))) * num(({ const Value t276231[] = {Value(6.0), i_111308->v}; call(G.hash_260, undefined, t276231, uint32_t(2)); })))))}; invoke(t276227, NM(458), SITE(183661), t276228, uint32_t(6)); }); });
}
// function 174237
Value w21016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value p3_111488 = c[0]; 
(void)({ const Value t276661 = p3_111488; ({ const Value t276662[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t276663 = p3_111488; ({ const Value t276664[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17405)}), listed({Value(0.36), TX(17406)}), listed({Value(0.37), TX(17407)}), listed({Value(1.0), TX(17408)})}; invoke(t276663, NM(266), SITE(183994), t276664, uint32_t(8)); }); }), Value(0.0)}; invoke(t276661, NM(158), SITE(183995), t276662, uint32_t(6)); }); });
(void)({ const Value t276665 = p3_111488; ({ const Value t276666[] = {Value(0.045), Value(0.062), Value(0.02), TX(17409), Value(0.0)}; invoke(t276665, NM(143), SITE(183996), t276666, uint32_t(5)); }); });
(void)({ const Value t276667 = p3_111488; ({ const Value t276668[] = {Value(0.062), Value(0.058), Value(0.017), TX(17410), Value(0.0)}; invoke(t276667, NM(143), SITE(183997), t276668, uint32_t(5)); }); });
(void)({ const Value t276669 = p3_111488; ({ const Value t276670[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17411), Value(0.0)}; invoke(t276669, NM(143), SITE(183998), t276670, uint32_t(5)); }); });
(void)({ const Value t276671 = p3_111488; ({ const Value t276672[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17412), Value(0.0)}; invoke(t276671, NM(158), SITE(183999), t276672, uint32_t(6)); }); });
if (truthy(q2_111486)) {
{
double s2_111489 = 0.031; double big3_111490 = 60.0; Value c2_111491 = ({ const Value t276673 = global(NM(5), SITE(184000)); ({ const Value t276674[] = {TX(19)}; invoke(t276673, NM(41), SITE(184001), t276674, uint32_t(1)); }); });
(void)({ const double t276675 = (5.4 * big3_111490); set(c2_111491, NM(29), Value(t276675), SITE(184002)); t276675; });
(void)({ const double t276676 = (2.6 * big3_111490); set(c2_111491, NM(42), Value(t276676), SITE(184003)); t276676; });
Value o_111492 = ({ const Value t276677[] = {({ const Value t276678 = c2_111491; ({ const Value t276679[] = {TX(20)}; invoke(t276678, NM(43), SITE(184004), t276679, uint32_t(1)); }); }), Value(big3_111490)}; construct(G.Pen6_5819, t276677, uint32_t(2)); });
{ try {
(void)({ const Value t276681 = o_111492; ({ const Value t276682[] = {Value((num(get(c2_111491, NM(29), SITE(184005))) * 0.1)), Value((num(get(c2_111491, NM(42), SITE(184006))) * 0.86)), Value(function(w21017, "", 1, {q2_111486}, 2))}; invoke(t276681, NM(54), SITE(184007), t276682, uint32_t(3)); }); });
(void)({ const Value t276683 = get(p3_111488, NM(7), SITE(184008)); ({ const Value t276684[] = {get(get(p3_111488, NM(7), SITE(184009)), NM(1535), SITE(184010)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t276683, NM(47), SITE(184011), t276684, uint32_t(5)); }); });
}
 catch (Thrown& t276680) { (void)t276680; 
} }
(void)({ const Value t276685 = get(p3_111488, NM(7), SITE(184012)); invoke(t276685, NM(35), SITE(184013), nullptr, uint32_t(0)); });
(void)({ const Value t276686 = get(p3_111488, NM(7), SITE(184014)); ({ const Value t276687[] = {Value(1.0), Value((-1.0))}; invoke(t276686, NM(176), SITE(184015), t276687, uint32_t(2)); }); });
(void)({ const Value t276688 = get(p3_111488, NM(7), SITE(184016)); ({ const Value t276689[] = {c2_111491, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_111489)))), Value((5.4 * s2_111489)), Value((2.6 * s2_111489))}; invoke(t276688, NM(47), SITE(184017), t276689, uint32_t(5)); }); });
(void)({ const Value t276690 = get(p3_111488, NM(7), SITE(184018)); invoke(t276690, NM(40), SITE(184019), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stacks 174310
Value w21027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111532 = c[0]; Value q2_111533 = c[1]; 
double many4_111534 = Jmin(3.0, std::floor((num(get(q2_111533, NM(2354), SITE(184088))) / 10.0))); double few2_111535 = Jmod(num(get(q2_111533, NM(2354), SITE(184089))), 10.0);
{ double i_111536 = 0.0;
for (; (i_111536 < many4_111534); (i_111536 = (i_111536 + 1.0))) {
{
if (!truthy(i_111536)) {
(void)({ const Value t276788 = p_111532; ({ const Value t276789[] = {Value(0.295), Value(0.0), Value(function(w21028, "", 1, {}, 2))}; invoke(t276788, NM(458), SITE(184090), t276789, uint32_t(3)); }); });
}
(void)({ const Value t276790 = self; ({ const Value t276791[] = {p_111532, Value((0.295 + ((num(({ const Value t276792[] = {Value(4.0), Value(i_111536)}; call(G.hash_260, undefined, t276792, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111536 * 0.07))}; invoke(t276790, NM(1082), SITE(184091), t276791, uint32_t(3)); }); });
}
} }
for (Walk t276793(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_111535 - 5.0)))}), listed({Value((0.53 - ((few2_111535 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_111535))})})); t276793.next();) { const Value t276794 = listOf(t276793.now()); Value a2_111538 = element(t276794, 0.0); Value f3_111539 = element(t276794, 1.0); Value n3_111540 = element(t276794, 2.0);
{
if (truthy(n3_111540)) {
(void)({ const Value t276795 = p_111532; ({ const Value t276796[] = {a2_111538, Value(0.0), Value(function(w21029, "", 1, {}, 2))}; invoke(t276795, NM(458), SITE(184092), t276796, uint32_t(3)); }); });
}
{ double i_111542 = 0.0;
for (; less(Value(i_111542), n3_111540, 0); (i_111542 = (i_111542 + 1.0))) {
(void)({ const Value t276798 = self; ({ const Value t276799[] = {p_111532, add(a2_111538, Value(((num(({ const Value t276800[] = {Value(3.0), add(Value(i_111542), f3_111539)}; call(G.hash_260, undefined, t276800, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111542 * 0.021)), add(Value(i_111542), f3_111539)}; invoke(t276798, NM(169), SITE(184093), t276799, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 174809
Value w21093(const Call& c) { (void)c;   const Value n3_111840 = c.fn->held_()[0]; const Value t_111837 = c.fn->held_()[1]; const Value rate_111841 = c.fn->held_()[2]; const Value seed2_111847 = c.fn->held_()[3]; const Value way3_111845 = c.fn->held_()[4]; const Value up6_111846 = c.fn->held_()[5]; const Value size2_111842 = c.fn->held_()[6]; const Value col_111843 = c.fn->held_()[7]; const Value al_111844 = c.fn->held_()[8];  Value x_111848 = c[0]; Value k_111849 = c[1]; 
{ double i_111850 = 0.0;
for (; less(Value(i_111850), n3_111840, 0); (i_111850 = (i_111850 + 1.0))) {
{
const Value t277475 = listOf(f62(t_111837, rate_111841, Value(i_111850), seed2_111847)); Value u_111851 = element(t277475, 0.0); Value r_111852 = element(t277475, 1.0);
(void)({ double t277479 = (({ double t277477 = (num(way3_111845) * num(u_111851)); (t277477 + (0.12 * (num(({ const Value t277476[] = {Value(1.0)}; call(r_111852, undefined, t277476, uint32_t(1)); })) - 0.5))); }) * num(k_111849)); double t277480 = ((-(num(up6_111846) * num(u_111851))) * num(k_111849)); double t277481 = ((num(size2_111842) * num(add(Value(0.35), u_111851))) * num(k_111849)); double t277482 = ({ double t277478 = (num(al_111844) * Jmin(1.0, (num(u_111851) * 6.0))); (t277478 * (1.0 - num(u_111851))); }); f69(x_111848, Value(t277479), Value(t277480), t277481, col_111843, Value(t277482), Value(i_111850)); });
}
} }
return undefined;
}
// cup3 174819
Value w21096(const Call& c) { (void)c;     Value p_111863 = c[0]; Value a2_111864 = c[1]; Value y_111865 = c[2]; Value c2_111866 = c[3]; 
return ({ const Value t277489 = p_111863; ({ const Value t277490[] = {a2_111864, y_111865, Value(function(w21097, "", 1, {c2_111866}, 2))}; invoke(t277489, NM(458), SITE(184530), t277490, uint32_t(3)); }); });
}
// function 174819
Value w21097(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111866 = c.fn->held_()[0];  Value p2_111867 = c[0]; 
return ({ const Value t277491[] = {p2_111867, made(SHAPE(921), {c2_111866})}; call(G.mug_1800, undefined, t277491, uint32_t(2)); });
}
// function 175116
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112024 = c[0]; 
(void)({ const Value t277960 = p3_112024; ({ const Value t277961[] = {Value(0.0), Value(0.07), Value(0.065), TX(17030), G.INK21_5868}; invoke(t277960, NM(143), SITE(184712), t277961, uint32_t(5)); }); });
(void)({ const Value t277962 = p3_112024; ({ const Value t277963[] = {Value(0.0), Value(0.07), Value(0.05), TX(4462), Value(0.0)}; invoke(t277962, NM(143), SITE(184713), t277963, uint32_t(5)); }); });
(void)({ const Value t277964 = p3_112024; ({ const Value t277965[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17569)}; invoke(t277964, NM(158), SITE(184714), t277965, uint32_t(5)); }); });
(void)({ const Value t277966 = p3_112024; ({ const Value t277967[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5868, Value(0.008)}; invoke(t277966, NM(204), SITE(184715), t277967, uint32_t(3)); }); });
return undefined;
}
// back 175583
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value p_112222 = c[0]; Value w_112223 = c[1]; Value h4_112224 = c[2]; 
(void)({ const Value t278435[] = {p_112222, Value((-0.1)), add(w_112223, Value(0.2)), h4_112224, TX(17610), TX(3821)}; call(G.block6_5890, undefined, t278435, uint32_t(6)); });
(void)({ const Value t278436[] = {p_112222, Value(0.7), Value(2.6), Value(1.6), TX(17611)}; call(G.planks3_5899, undefined, t278436, uint32_t(5)); });
for (Walk t278437(listed({Value(0.12), Value(1.02)})); t278437.next();) { Value y_112225 = t278437.now();
(void)({ const Value t278438 = p_112222; ({ const Value t278439[] = {Value(0.72), y_112225, Value(2.56), Value(0.1), TX(17612), G.INK21_5868}; invoke(t278438, NM(158), SITE(184918), t278439, uint32_t(6)); }); });
}
for (Walk t278440(listed({Value(0.13), Value(1.03)})); t278440.next();) { Value y_112226 = t278440.now();
{
(void)({ const Value t278441 = p_112222; ({ const Value t278442[] = {Value(0.6), y_112226, Value(0.5), Value(0.07), TX(5669), G.INK21_5868, Value(0.02)}; invoke(t278441, NM(158), SITE(184919), t278442, uint32_t(7)); }); });
(void)({ const Value t278443 = p_112222; ({ const Value t278444[] = {Value(1.02), add(y_112226, Value(0.035)), Value(0.014), TX(1783), Value(0.0)}; invoke(t278443, NM(143), SITE(184920), t278444, uint32_t(5)); }); });
}
}
(void)({ const Value t278445 = p_112222; ({ const Value t278446[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4232), G.INK21_5868, Value(0.015)}; invoke(t278445, NM(158), SITE(184921), t278446, uint32_t(7)); }); });
(void)({ const Value t278447 = p_112222; ({ const Value t278448[] = {Value(1.96), Value(0.9), Value(0.035), TX(3922), G.INK21_5868, Value(0.006)}; invoke(t278447, NM(143), SITE(184922), t278448, uint32_t(6)); }); });
(void)({ const Value t278449 = p_112222; ({ const Value t278450[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1796), Value(0.0)}; invoke(t278449, NM(158), SITE(184923), t278450, uint32_t(6)); }); });
(void)({ const Value t278451 = p_112222; ({ const Value t278452[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1723), G.INK21_5868, Value(0.02)}; invoke(t278451, NM(158), SITE(184924), t278452, uint32_t(7)); }); });
{ double i_112227 = 0.0;
for (; (i_112227 < 17.0); (i_112227 = (i_112227 + 1.0))) {
{
double a2_112228 = (1.82 + (0.28 * num(({ const Value t278454[] = {Value(1.0), Value(i_112227)}; call(G.hash_260, undefined, t278454, uint32_t(2)); })))); double y_112229 = (0.72 + (0.28 * num(({ const Value t278455[] = {Value(2.0), Value(i_112227)}; call(G.hash_260, undefined, t278455, uint32_t(2)); })))); double r_112230 = (0.06 + (0.13 * num(({ const Value t278456[] = {Value(3.0), Value(i_112227)}; call(G.hash_260, undefined, t278456, uint32_t(2)); }))));
(void)({ const Value t278457 = p_112222; ({ const Value t278458[] = {listed({listed({Value(a2_112228), Value(y_112229)}), listed({Value((a2_112228 + (r_112230 * (num(({ const Value t278459[] = {Value(4.0), Value(i_112227)}; call(G.hash_260, undefined, t278459, uint32_t(2)); })) - 0.35)))), Value((y_112229 - (r_112230 * 0.6)))})}), (truthy(Jmod(i_112227, 3.0)) ? TX(1782) : TX(17613)), Value(0.007)}; invoke(t278457, NM(204), SITE(184925), t278458, uint32_t(3)); }); });
}
} }
(void)({ const Value t278460 = p_112222; ({ const Value t278461[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17614), G.INK21_5868, Value(0.004)}; invoke(t278460, NM(254), SITE(184926), t278461, uint32_t(4)); }); });
(void)({ const Value t278462[] = {p_112222, w_112223, TX(17615), Value(0.06)}; call(G.tarmac2_5889, undefined, t278462, uint32_t(4)); });
{ double i_112231 = 0.0;
for (; (i_112231 < 12.0); (i_112231 = (i_112231 + 1.0))) {
(void)({ const Value t278464 = p_112222; ({ const Value t278465[] = {listed({listed({Value((num(({ const Value t278466[] = {Value(5.0), Value(i_112231)}; call(G.hash_260, undefined, t278466, uint32_t(2)); })) * num(w_112223))), Value(0.06)}), listed({Value(((num(({ const Value t278467[] = {Value(5.0), Value(i_112231)}; call(G.hash_260, undefined, t278467, uint32_t(2)); })) * num(w_112223)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t278468[] = {Value(6.0), Value(i_112231)}; call(G.hash_260, undefined, t278468, uint32_t(2)); })))))})}), TX(17598), Value(0.008)}; invoke(t278464, NM(204), SITE(184927), t278465, uint32_t(3)); }); });
} }
(void)({ const Value t278469 = p_112222; ({ const Value t278470[] = {Value(2.65), Value((-0.07)), Value(function(w21214, "", 1, {}, 2))}; invoke(t278469, NM(458), SITE(184928), t278470, uint32_t(3)); }); });
(void)({ const Value t278471 = p_112222; ({ const Value t278472[] = {Value(3.72), Value((-0.06)), Value(function(w21215, "", 1, {}, 2))}; invoke(t278471, NM(458), SITE(184929), t278472, uint32_t(3)); }); });
return undefined;
}
// doomtruth 175979
Value w21279(const Call& c) { (void)c;     Value q2_112394 = c[0]; 
return made(SHAPE(2811), {Value(8.4), Value(8.0), listed({TX(3406), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14200), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4483), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4475), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4475), Value((-4.0)), Value(0.4)})}), Value(function(w21280, "live", 2, {q2_112394}, 2))});
}
// live 177022
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p_112872 = c[0]; Value t_112873 = c[1]; Value q3_112874 = c[2]; 
(void)({ const Value t280187 = p_112872; ({ const Value t280188[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21424, "", 1, {q3_112874, t_112873}, 2))}; invoke(t280187, NM(317), SITE(185745), t280188, uint32_t(5)); }); });
(void)({ const Value t280189 = p_112872; ({ const Value t280190[] = {Value(1.85), Value(0.0), Value(function(w21425, "", 1, {q3_112874}, 2)), Value(0.022)}; invoke(t280189, NM(458), SITE(185746), t280190, uint32_t(4)); }); });
(void)({ const Value t280191 = q3_112874; ({ const Value t280192[] = {p_112872, t_112873, TX(14604), Value(4.75), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280191, NM(2055), SITE(185747), t280192, uint32_t(5)); }); });
(void)({ const Value t280193 = q3_112874; ({ const Value t280194[] = {p_112872, t_112873, TX(2958), Value(1.1), made(SHAPE(1683), {TX(1258), TX(1016)})}; invoke(t280193, NM(2055), SITE(185748), t280194, uint32_t(5)); }); });
(void)({ const Value t280195[] = {p_112872, t_112873, Value(3.7), Value(1.2)}; call(G.steam3_5886, undefined, t280195, uint32_t(4)); });
return undefined;
}
// fence 177044
Value w21428(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112879 = c[0]; 
Value n3_112880 = ({ const Value t280224 = ({ Value t280222; t280222 = ({ const Value t280223 = get(q2_112879, NM(329), SITE(185764)); if (t280223.none()) goto L280221; get(t280223, NM(146), SITE(185765)); }); L280221: t280222; }); truthy(t280224) ? t280224 : Value(3.0); }); bool late3_112881 = less(n3_112880, Value(14.0), 3);
return ({ const Value t280225[] = {({ Obj* t280226 = object(3); t280226->put(NM(87), Value(!truthy(({ const Value t280231 = ({ Value t280228; t280228 = ({ const Value t280230 = ({ const Value t280229 = get(q2_112879, NM(329), SITE(185766)); if (t280229.none()) goto L280227; get(t280229, NM(202), SITE(185767)); }); if (t280230.none()) goto L280227; get(t280230, NM(75), SITE(185768)); }); L280227: t280228; }); !truthy(t280231) ? t280231 : Value(less(n3_112880, Value(10.0), 1)); })))); copyInto(t280226, (late3_112881 ? made(SHAPE(2864), {listed({TX(17907), TX(17908)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t280226->put(NM(942), (less(n3_112880, Value(6.0), 0) ? Value(function(w21429, "", 2, {}, 2)) : Value(0.0))); Value{t280226}; })}; call(G.FENCE2_5961, undefined, t280225, uint32_t(1)); });
}
// over 177265
Value w21467(const Call& c) { (void)c;     Value p_112966 = c[0]; 
return ({ const Value t280530 = p_112966; ({ const Value t280531[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t280530, NM(240), SITE(185887), t280531, uint32_t(5)); }); });
}
// live 177920
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value p_113288 = c[0]; Value t_113289 = c[1]; Value q3_113290 = c[2]; 
double y_113291 = (num(get(q3_113290, NM(221), SITE(186268))) / 2.0); Value u_113292 = (equal(get(q3_113290, NM(1063), SITE(186269)), TX(1558)) ? ({ const Value t281377[] = {q3_113290, ({ const Value t281378[] = {q3_113290, t_113289}; call(G.now3_5972, undefined, t281378, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5971, undefined, t281377, uint32_t(4)); }) : Value(0.0)); Value no_113293 = (equal(get(q3_113290, NM(1063), SITE(186270)), TX(2855)) ? ({ const Value t281379[] = {({ const Value t281380[] = {q3_113290, t_113289}; call(G.now3_5972, undefined, t281380, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281379, uint32_t(3)); }) : Value(0.0)); double x_113294 = (0.25 + (0.095 * num(u_113292)));
if (less(u_113292, Value(0.0), 1)) {
{
(void)({ const Value t281381 = get(p_113288, NM(7), SITE(186271)); invoke(t281381, NM(180), SITE(186272), nullptr, uint32_t(0)); });
{ double i_113297 = 0.0;
for (; ({ double t281383 = i_113297; (t281383 <= (40.0 * num(u_113292))); }); (i_113297 = (i_113297 + 1.0))) {
{
double a3_113298 = (0.25 + ((0.095 * i_113297) / 40.0)); double b2_113299 = ({ double t281389 = ((y_113291 - 0.03) + ((i_113297 < 6.0) ? (0.016 * num(({ const Value t281384[] = {Value((i_113297 * 0.55))}; call(G.sin11_5926, undefined, t281384, uint32_t(1)); }))) : ({ double t281388 = ({ double t281387 = (0.0065 * num(({ const Value t281385[] = {Value((i_113297 * 0.95))}; call(G.sin11_5926, undefined, t281385, uint32_t(1)); }))); (t281387 + (0.004 * num(({ const Value t281386[] = {Value((i_113297 * 0.37))}; call(G.sin11_5926, undefined, t281386, uint32_t(1)); })))); }); (t281388 + (((i_113297 > 24.0) && (i_113297 < 28.0)) ? 0.012 : 0.0)); }))); (t281389 - ((0.003 * i_113297) / 40.0)); });
(void)({ const Value t281390 = get(p_113288, NM(7), SITE(186273)); const Value t281391 = element(t281390, (truthy(i_113297) ? TX(116) : TX(117))); ({ const Value t281392[] = {Value(a3_113298), Value(b2_113299)}; call(t281391, t281390, t281392, uint32_t(2)); }); });
}
} }
(void)({ const Value t281393 = TX(18114); set(get(p_113288, NM(7), SITE(186274)), NM(179), t281393, SITE(186275)); t281393; });
(void)({ Value t281397 = get(p_113288, NM(7), SITE(186277)); ({ const Value t281396 = ({ const Value t281394 = p_113288; ({ const Value t281395[] = {Value(0.0022)}; invoke(t281394, NM(4), SITE(186276), t281395, uint32_t(1)); }); }); set(t281397, NM(183), t281396, SITE(186278)); t281396; }); });
(void)({ const Value t281398 = get(p_113288, NM(7), SITE(186279)); invoke(t281398, NM(184), SITE(186280), nullptr, uint32_t(0)); });
}
}
double a2_113295 = ((x_113294 + 0.002) + (0.16 * num(no_113293))); double b_113296 = ({ double t281400 = ((y_113291 - 0.03) - (0.06 * num(no_113293))); (t281400 + (0.006 * num(({ const Value t281399[] = {Value((num(t_113289) * ((less(u_113292, Value(0.0), 1) && less(u_113292, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5926, undefined, t281399, uint32_t(1)); })))); });
(void)f6350(p_113288, TX(4779), Value((a2_113295 + 0.115)), Value((b_113296 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t281401 = object(2); copyInto(t281401, get(G.CUFF_5975, NM(2137), SITE(186281))); t281401->put(NM(145), Value((-1.0))); Value{t281401}; }));
(void)({ const Value t281402 = p_113288; ({ const Value t281403[] = {listed({listed({Value(a2_113295), Value(b_113296)}), listed({Value((a2_113295 + 0.03)), Value((b_113296 + 0.03))}), listed({Value((a2_113295 + 0.075)), Value((b_113296 + 0.085))})}), TX(17486), Value(0.0075)}; invoke(t281402, NM(285), SITE(186282), t281403, uint32_t(3)); }); });
(void)({ const Value t281404 = p_113288; ({ const Value t281405[] = {listed({listed({Value((a2_113295 - 0.0015)), Value((b_113296 - 0.002))}), listed({Value((a2_113295 + 0.008)), Value((b_113296 + 0.003))}), listed({Value((a2_113295 + 0.003)), Value((b_113296 + 0.008))})}), TX(1747), G.INK22_5923, Value(0.0008)}; invoke(t281404, NM(254), SITE(186283), t281405, uint32_t(4)); }); });
return undefined;
}
// live 178042
Value w21606(const Call& c) { Globals& G = *now_; (void)c;     Value p_113371 = c[0]; Value t_113372 = c[1]; Value q3_113373 = c[2]; 
(void)({ const Value t281617[] = {p_113371, Value(1.22), Value(((num(get(q3_113373, NM(221), SITE(186376))) * 0.14) + 0.03)), TX(17486), Value(1.5)}; call(G.MUG_5983, undefined, t281617, uint32_t(5)); });
(void)({ const Value t281618[] = {p_113371, t_113372, Value(1.22), Value(((num(get(q3_113373, NM(221), SITE(186377))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5886, undefined, t281618, uint32_t(5)); });
(void)({ double t281622 = (num(({ const Value t281619[] = {q3_113373, Value(1.25)}; call(G.pit2_5970, undefined, t281619, uint32_t(2)); })) - 0.04); f6342(p_113371, TX(14769), 0.56, Value(t281622), 1.25, made(SHAPE(2918), {t_113372, TX(1252), listed({Value(0.26), Value((-0.3))}), TX(4747), Value(function(w21607, "what", 2, {}, 2)), ({ const Value t281620 = q3_113373; ({ const Value t281621[] = {TX(14769), t_113372}; invoke(t281620, NM(2357), SITE(186378), t281621, uint32_t(2)); }); }), (equal(get(q3_113373, NM(1063), SITE(186379)), TX(8130)) ? TX(2) : ((Jmod(num(t_113372), 8.0) > 4.0) ? TX(2797) : TX(2))), TX(4719)})); });
return undefined;
}
// function 178522
Value w21710(const Call& c) { Globals& G = *now_; (void)c;     Value p_113691 = c[0]; Value w_113692 = c[1]; Value h4_113693 = c[2]; 
(void)({ const Value t282349[] = {p_113691, w_113692, h4_113693, made(SHAPE(2935), {Value(0.42), listed({TX(18021), TX(18022)}), listed({TX(18023), TX(18024)}), TX(18025), TX(18026), TX(18027)})}; call(G.FAR13_5974, undefined, t282349, uint32_t(4)); });
(void)({ const Value t282350 = p_113691; ({ const Value t282351[] = {Value(1.42), Value(((num(h4_113693) * 0.42) - 0.02)), Value(function(w21711, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t282350, NM(458), SITE(186723), t282351, uint32_t(5)); }); });
for (Walk t282352(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282352.next();) { const Value t282353 = listOf(t282352.now()); Value a2_113695 = element(t282353, 0.0); Value b_113696 = element(t282353, 1.0);
(void)({ const Value t282354 = p_113691; ({ const Value t282355[] = {a2_113695, Value((num(h4_113693) * num(b_113696))), Value(0.03), TX(17775), Value(0.0)}; invoke(t282354, NM(143), SITE(186724), t282355, uint32_t(5)); }); });
}
return undefined;
}
// function 179446
Value w21850(const Call& c) { (void)c;   const Value e_113984 = c.fn->held_()[0];  Value c2_113996 = c[0]; 
return Value(({ Value t283687 = get(c2_113996, NM(50), SITE(188130)); equal(t283687, get(get(e_113984, NM(266), SITE(188131)), NM(1072), SITE(188132))); }));
}
// function 179666
Value w21966(const Call& c) { (void)c;   const Value who3_114242 = c.fn->held_()[0];  Value c2_114259 = c[0]; 
return Value((!truthy(get(c2_114259, NM(1066), SITE(188932))) || !equal(f21965(get(c2_114259, NM(1066), SITE(188933))), who3_114242)));
}
// owe 180709
Value w22077(const Call& c) { Globals& G = *now_; (void)c;     Value b_114440 = c[0]; 
(void)(G.owed_6109 = b_114440);
(void)({ const Value t285321[] = {Value(function(w22078, "", 0, {}, 2)), Value(80.0)}; call(global(NM(579), SITE(189694)), undefined, t285321, uint32_t(2)); });
return undefined;
}
// function 181076
Value w22125(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285607[] = {Value(false)}; call(G.power_6177, undefined, t285607, uint32_t(1)); });
return undefined;
}
// togDemo 181419
Value w22193(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_6039, NM(1158), SITE(190275)), TX(2859))) {
{
Value t_114533 = get(G.host3_6020, NM(577), SITE(190276));
if (truthy(({ Value t285878; t285878 = ({ const Value t285879 = get(G.tour_6330, NM(2484), SITE(190277)); if (t285879.none()) goto L285877; get(t285879, NM(1416), SITE(190278)); }); L285877: t285878; }))) {
return ({ const Value t285880 = get(G.tour_6330, NM(2484), SITE(190279)); invoke(t285880, NM(199), SITE(190280), nullptr, uint32_t(0)); });
}
Value no_114534 = (less(get(t_114533, NM(2450), SITE(190281)), Value(0.0), 1) ? TX(2) : ({ const Value t285881[] = {t_114533}; call(G.noCruise_6221, undefined, t285881, uint32_t(1)); }));
if (truthy(no_114534)) {
return ({ const Value t285882[] = {no_114534, TX(2), Value(2400.0)}; call(G.say4_7562, undefined, t285882, uint32_t(3)); });
}
return ({ const Value t285883 = G.host3_6020; ({ const Value t285884[] = {TX(4966), made(SHAPE(67), {Value((less(get(t_114533, NM(2450), SITE(190285)), Value(0.0), 1) ? 0.0 : ({ Value t285887 = ({ const Value t285885 = G.U_21; ({ const Value t285886[] = {get(t_114533, NM(1907), SITE(190282))}; invoke(t285885, NM(188), SITE(190283), t285886, uint32_t(1)); }); }); (num(t285887) / num(get(G.U_21, NM(164), SITE(190284)))); })))})}; invoke(t285883, NM(2387), SITE(190286), t285884, uint32_t(2)); }); });
}
}
(void)({ Value t285889 = G.S36_6039; ({ const bool t285888 = !truthy(get(G.S36_6039, NM(2393), SITE(190287))); set(t285889, NM(2393), Value(t285888), SITE(190288)); t285888; }); });
if (truthy(({ const Value t285890 = get(G.S36_6039, NM(2393), SITE(190289)); !truthy(t285890) ? t285890 : Value(!less(get(get(G.host3_6020, NM(577), SITE(190290)), NM(2391), SITE(190291)), Value(0.0), 1)); }))) {
(void)({ const Value t285891 = G.host3_6020; ({ const Value t285892[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t285891, NM(2387), SITE(190292), t285892, uint32_t(2)); }); });
}
(void)({ const Value t285893 = G.host3_6020; ({ const Value t285894[] = {TX(2804), made(SHAPE(1096), {Value(2.0), Value(num(get(G.S36_6039, NM(2393), SITE(190293))))})}; invoke(t285893, NM(2387), SITE(190294), t285894, uint32_t(2)); }); });
(void)f6422();
return undefined;
}
// level 181678
Value w22265(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18843), ({ const Value t286206 = ({ const Value t286204 = G.LEVELS3_4411; ({ const Value t286205[] = {Value(function(w22266, "", 2, {}, 2))}; invoke(t286204, NM(16), SITE(190548), t286205, uint32_t(1)); }); }); ({ const Value t286207[] = {TX(2)}; invoke(t286206, NM(17), SITE(190549), t286207, uint32_t(1)); }); }), TX(2767), (truthy(lengthOf(({ const Value t286209[] = {get(G.S36_6039, NM(449), SITE(190553)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286209, uint32_t(2)); }), SITE(190554))) ? glue({TX(18844), get(G.S36_6039, NM(449), SITE(190550)), TX(18845), get(({ Value t286208 = G.LEVELS3_4411; element(t286208, get(G.S36_6039, NM(449), SITE(190551))); }), NM(65), SITE(190552)), TX(18819)}) : TX(2)), TX(18846)});
}
// changed 182390
Value w22404(const Call& c) { (void)c;      
(void)f6374(Value(false));
return undefined;
}
// on 182538
Value w22455(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6356, NM(132), SITE(191434));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w223, "germanyview.js:122 function"},
{(const void*)f245, "pumproofs.js:58 P15"},
{(const void*)f276, "window.js:8 r"},
{(const void*)w284, "window.js:20 function"},
{(const void*)f311, "germanyland.js:141 heartIn"},
{(const void*)f342, "road.js:122 put7"}, {(const void*)w342, "road.js:122 put7"},
{(const void*)w350, "road.js:129 function"},
{(const void*)w396, "road.js:23 function"},
{(const void*)w403, "road.js:28 function"},
{(const void*)f436, "road.js:173 find2"}, {(const void*)w436, "road.js:173 find2"},
{(const void*)w458, "road.js:201 function"},
{(const void*)w621, "carart.js:1301 function"},
{(const void*)f706, "roadcars.js:74 stand"},
{(const void*)w842, "figure.js:211 ball"},
{(const void*)w872, "figure.js:214 bar"},
{(const void*)w946, "wildkin.js:14 function"},
{(const void*)g1172, "stationlocal.js:59 function"}, {(const void*)w1172, "stationlocal.js:59 function"},
{(const void*)w1252, "stationlocal.js:110 function"},
{(const void*)g1260, "stationlocal.js:116 function"}, {(const void*)w1260, "stationlocal.js:116 function"},
{(const void*)g1284, "stationlocal.js:127 function"}, {(const void*)w1284, "stationlocal.js:127 function"},
{(const void*)w1364, "stationwild.js:17 function"},
{(const void*)g1388, "stationwild.js:25 function"}, {(const void*)w1388, "stationwild.js:25 function"},
{(const void*)f1652, "stationmoon.js:11 B13"},
{(const void*)w1664, "stationmoon.js:17 function"},
{(const void*)w1683, "stationmoon.js:25 function"},
{(const void*)w1721, "stationmoon.js:35 function"},
{(const void*)f1755, "roadsky.js:54 X"},
{(const void*)w1761, "africabeasts.js:95 function"},
{(const void*)f1833, "clouds.js:255 valley2"},
{(const void*)f1846, "weather.js:253 sunAt"},
{(const void*)w1914, "roadcut.js:48 function"},
{(const void*)f2000, "roadpaint.js:76 mid5"}, {(const void*)w2000, "roadpaint.js:76 mid5"},
{(const void*)f2040, "roadpaint.js:118 laneSign"},
{(const void*)f2067, "light.js:176 paintSky"},
{(const void*)f2103, "roadview.js:362 notch"},
{(const void*)f2158, "roadview.js:431 ln"},
{(const void*)f2246, "roadview.js:590 dim15"},
{(const void*)f2257, "roadview.js:607 face5"},
{(const void*)f2311, "roadview.js:723 sign4"}, {(const void*)w2311, "roadview.js:723 sign4"},
{(const void*)f2363, "roadview.js:189 turn6"}, {(const void*)w2363, "roadview.js:189 turn6"},
{(const void*)f2402, "roadview.js:220 seaRaw"},
{(const void*)w2411, "roadview.js:295 function"},
{(const void*)f2449, "roadview.js:626 back5"}, {(const void*)w2449, "roadview.js:626 back5"},
{(const void*)w2666, "nevadaland.js:146 function"},
{(const void*)f2720, "nevadacity.js:148 halo3"},
{(const void*)f2738, "nevadacity.js:160 g"},
{(const void*)w2773, "africalittles.js:107 function"},
{(const void*)f2861, "asiaview.js:103 tower3"},
{(const void*)w2866, "asiaview.js:111 function"},
{(const void*)f2933, "asiaplaces.js:40 shrine"},
{(const void*)f3009, "africaplaces.js:84 medinahouse"}, {(const void*)w3009, "africaplaces.js:84 medinahouse"},
{(const void*)f3032, "africaplaces.js:197 robed"},
{(const void*)f3038, "floridaview.js:65 shoals"},
{(const void*)f3073, "floridaview.js:315 fronts11"}, {(const void*)w3073, "floridaview.js:315 fronts11"},
{(const void*)f3098, "floridaplaces.js:56 r"},
{(const void*)f3178, "moontown.js:139 col"}, {(const void*)w3178, "moontown.js:139 col"},
{(const void*)w3231, "mooncity.js:84 function"},
{(const void*)w3250, "mooncity.js:108 function"},
{(const void*)f3351, "mooncity.js:212 X"},
{(const void*)f3355, "mooncity.js:214 want"},
{(const void*)f3384, "moonsky.js:10 bent"},
{(const void*)f3403, "moonsky.js:56 fb2"},
{(const void*)w3432, "moonlockview.js:90 function"},
{(const void*)w3456, "moonlockview.js:131 function"},
{(const void*)w3591, "japantokyo.js:85 function"},
{(const void*)f3609, "japantokyo.js:135 r"},
{(const void*)w3615, "japantokyo.js:135 function"},
{(const void*)f3627, "japantokyo.js:161 townhouse_"}, {(const void*)w3627, "japantokyo.js:161 townhouse_"},
{(const void*)w3684, "japantokyo.js:231 function"},
{(const void*)w3939, "earth.js:66 function"},
{(const void*)w4205, "mend.js:27 function"},
{(const void*)f4207, "canyon.js:12 nose"},
{(const void*)f4229, "stop.js:17 ground3"},
{(const void*)f4351, "form3.js:132 above2"},
{(const void*)f4413, "houses.js:13 of3"},
{(const void*)f4421, "houses.js:22 slope2"},
{(const void*)f4472, "lineup.js:51 aside"},
{(const void*)f4473, "loose.js:31 blaze"},
{(const void*)f4556, "meet.js:97 roam2"}, {(const void*)w4556, "meet.js:97 roam2"},
{(const void*)f4636, "cliffs.js:18 quad2"},
{(const void*)f4677, "skin.js:18 px3"},
{(const void*)f4684, "skin.js:22 mean"},
{(const void*)w4708, "solid.js:8 function"},
{(const void*)w4735, "solid.js:23 function"},
{(const void*)w4797, "solid.js:70 f3"},
{(const void*)w4919, "traffic.js:53 front"},
{(const void*)f4966, "eight.js:6 d"},
{(const void*)f4967, "eight.js:7 run9"},
{(const void*)f5033, "rear.js:58 Y"}, {(const void*)w5033, "rear.js:58 Y"},
{(const void*)f5062, "scene.js:112 stride2"}, {(const void*)w5062, "scene.js:112 stride2"},
{(const void*)w5104, "order.js:10 function"},
{(const void*)f5136, "rival.js:29 speed"},
{(const void*)f5167, "builder.js:27 did"}, {(const void*)w5167, "builder.js:27 did"},
{(const void*)f5233, "builder.js:21 keepOld"},
{(const void*)f5237, "builder.js:35 buildable"},
{(const void*)w5243, "builder.js:41 function"},
{(const void*)f5357, "career.js:289 ladderWithout"},
{(const void*)w5422, "career.js:506 function"},
{(const void*)f5433, "career.js:657 skyFor"},
{(const void*)f5512, "career.js:871 seasonEnd"},
{(const void*)f5564, "career.js:934 firstRace"},
{(const void*)w5592, "shopyard.js:8 function"},
{(const void*)w5646, "shoprudy.js:48 function"},
{(const void*)w5653, "shoprudy.js:53 function"},
{(const void*)w5668, "shopmarta.js:19 function"},
{(const void*)w5746, "shopollie.js:70 function"},
{(const void*)w5750, "shopollie.js:72 function"},
{(const void*)f5766, "shopollie.js:127 idle2"}, {(const void*)w5766, "shopollie.js:127 idle2"},
{(const void*)w5906, "shophome.js:115 function"},
{(const void*)w5942, "shopshed.js:136 at"},
{(const void*)w5953, "shopshed.js:145 function"},
{(const void*)w6023, "shopshed.js:240 function"},
{(const void*)w6177, "shopacts.js:91 function"},
{(const void*)w6194, "shopacts.js:131 at"},
{(const void*)w6195, "shopacts.js:133 function"},
{(const void*)w6230, "shopvoice.js:22 function"},
{(const void*)w6251, "shopdeal.js:66 at"},
{(const void*)f6287, "shopbig.js:13 street8"},
{(const void*)w6320, "shopbig.js:54 function"},
{(const void*)w6615, "draw.js:255 few"},
{(const void*)w6617, "draw.js:259 function"},
{(const void*)w6814, "dials2.js:340 function"},
{(const void*)f6889, "dials.js:51 X"},
{(const void*)f6916, "dials.js:91 rnd5"},
{(const void*)w6982, "dials.js:196 back"},
{(const void*)w7062, "dials.js:383 function"},
{(const void*)f7064, "dials.js:387 hole5"},
{(const void*)w7153, "dials.js:533 function"},
{(const void*)w7259, "clocks.js:216 function"},
{(const void*)w7309, "clocks.js:311 step"},
{(const void*)w7314, "clocks.js:336 show"},
{(const void*)f7443, "motion.js:125 thing2"},
{(const void*)w7544, "germanykit.js:41 run"},
{(const void*)w7656, "germanyview.js:100 function"},
{(const void*)w7680, "germanchurches.js:32 draw"},
{(const void*)w7767, "pumproofs.js:25 japan"},
{(const void*)f7822, "germanystation.js:38 band7"},
{(const void*)f7837, "germanystation.js:71 lit7"},
{(const void*)f7893, "alpsview.js:63 rise"},
{(const void*)w8068, "germanyland.js:6 sandstone"},
{(const void*)w8123, "germanyland.js:77 panes"},
{(const void*)w8232, "germanylittles.js:99 combine"},
{(const void*)w8308, "loads.js:22 function"},
{(const void*)w8399, "carart.js:1164 function"},
{(const void*)f8459, "carart.js:1343 on13"},
{(const void*)w8479, "roadcars.js:10 function"},
{(const void*)w8511, "roadhorn.js:16 rnd"},
{(const void*)w8626, "roadclose.js:85 function"},
{(const void*)w8686, "roadroom.js:67 m3"},
{(const void*)w8840, "figure.js:17 call"},
{(const void*)w8857, "figure.js:34 bend"},
{(const void*)w8948, "figure.js:127 gunup"},
{(const void*)w8977, "fauna.js:113 spell"},
{(const void*)w9047, "roadside.js:59 up"},
{(const void*)w9056, "roadside.js:79 track"},
{(const void*)w9141, "stationkinds.js:22 top"},
{(const void*)w9198, "roadstop.js:99 roof"},
{(const void*)f9215, "roadstop.js:130 room8"},
{(const void*)w9250, "restplace.js:18 paintOf2"},
{(const void*)w9263, "stationlocal.js:10 function"},
{(const void*)g9336, "stationplays.js:86 function"}, {(const void*)w9336, "stationplays.js:86 function"},
{(const void*)g9346, "stationplays.js:92 function"}, {(const void*)w9346, "stationplays.js:92 function"},
{(const void*)w9421, "stationway.js:47 deepIn"},
{(const void*)w9432, "stationlife.js:45 function"},
{(const void*)w9477, "stationlife.js:106 side"},
{(const void*)w9533, "stationlife.js:177 function"},
{(const void*)w9588, "stationlife.js:242 dark"},
{(const void*)w9596, "stationlife.js:248 disc"},
{(const void*)w9700, "roadherd.js:21 begin"},
{(const void*)w9727, "shopwrecks.js:1 pen"},
{(const void*)w9765, "shopthings.js:1 hoistHook"},
{(const void*)w9798, "roadage.js:47 sanded"},
{(const void*)f9854, "roadage.js:103 on13"}, {(const void*)w9854, "roadage.js:103 on13"},
{(const void*)w9884, "roadage.js:152 function"},
{(const void*)w9977, "clouds.js:50 day_"},
{(const void*)w9984, "clouds.js:109 side2"},
{(const void*)w10012, "weather.js:72 due"},
{(const void*)w10070, "wild.js:23 LANDSCAPE"},
{(const void*)w10158, "weatherview.js:58 veilOver"},
{(const void*)w10290, "shopthings.js:119 function"},
{(const void*)w10318, "shopwrecks.js:4 rest"},
{(const void*)w10319, "shopwrecks.js:4 lift"},
{(const void*)w10331, "shopwrecks.js:62 function"},
{(const void*)f10333, "shopwrecks.js:67 turn6"},
{(const void*)w10371, "shopwrecks.js:118 packed"},
{(const void*)w10397, "roaddust.js:50 function"},
{(const void*)w10523, "roadview.js:151 alike"},
{(const void*)w10575, "alpssights.js:51 threepeaks"},
{(const void*)w10640, "alpsvillage.js:32 hex4"},
{(const void*)w10992, "nevadaview.js:346 function"},
{(const void*)w11034, "nevadaland.js:73 over8"},
{(const void*)w11071, "nevadaregions.js:6 dusk3"},
{(const void*)w11195, "nevadasights.js:81 function"},
{(const void*)w11269, "nevadasights.js:165 hotspring"},
{(const void*)w11345, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11375, "nevadalittles.js:134 planepole"},
{(const void*)w11430, "nevadacity.js:11 bulbs"},
{(const void*)w11504, "nevada.js:91 function"},
{(const void*)w11512, "africaplants.js:8 far3"},
{(const void*)w11562, "africaplants.js:32 papyrus"},
{(const void*)w11630, "africalittles.js:49 oryxes"},
{(const void*)w11720, "africaview.js:34 function"},
{(const void*)w11855, "africamarket.js:33 function"},
{(const void*)w11877, "africamarket.js:58 function"},
{(const void*)w11896, "asiaview.js:14 curve"},
{(const void*)w12127, "asiaplaces.js:185 function"},
{(const void*)w12170, "asiaplaces.js:235 oxcart"},
{(const void*)w12198, "africaplaces.js:11 function"},
{(const void*)w12367, "africa.js:131 species"},
{(const void*)w12376, "africa.js:166 species"},
{(const void*)w12423, "asiabazaar.js:41 each2"},
{(const void*)w12500, "asia.js:114 species"},
{(const void*)w12524, "floridaview.js:25 mangrove"},
{(const void*)w12558, "floridaview.js:145 function"},
{(const void*)f12564, "floridaview.js:154 wave"},
{(const void*)w12589, "floridaview.js:185 function"},
{(const void*)w12690, "floridaview.js:300 lev_"},
{(const void*)w12950, "florida.js:67 species"},
{(const void*)w12988, "moonlock.js:20 lockAt"},
{(const void*)w13012, "moonplace.js:28 hallAt"},
{(const void*)w13090, "moontown.js:25 garden"},
{(const void*)w13189, "mooncity.js:15 may"},
{(const void*)f13240, "mooncity.js:242 half6"},
{(const void*)w13353, "moonstation.js:70 room"},
{(const void*)w13367, "moonrest.js:48 room4"},
{(const void*)w13463, "japankit.js:15 sakura"},
{(const void*)w13502, "japankit.js:71 function"},
{(const void*)w13643, "japanplaces.js:33 function"},
{(const void*)w13689, "japanplaces.js:74 function"},
{(const void*)w13696, "japanplaces.js:80 footbath"},
{(const void*)w13697, "japanplaces.js:81 redbridge"},
{(const void*)w13777, "japanlittles.js:81 tanukis"},
{(const void*)w13806, "japanlittles.js:109 rickshaw"},
{(const void*)w13886, "japan.js:6 N34"},
{(const void*)w14003, "coarse.js:9 dryOf"},
{(const void*)w14020, "bridges.js:36 winds"},
{(const void*)w14147, "rails.js:68 metro"},
{(const void*)w14260, "sites.js:130 plastic"},
{(const void*)w14321, "sites.js:228 function"},
{(const void*)w14377, "backs.js:6 nevada"},
{(const void*)w14606, "moon.js:158 function"},
{(const void*)w14926, "scene.js:161 closing"},
{(const void*)w14933, "scene.js:174 leafy"},
{(const void*)w15191, "scene.js:458 greats"},
{(const void*)w15299, "traffic.js:59 line5"},
{(const void*)w15380, "traffic.js:231 nose"},
{(const void*)w15466, "traffic.js:370 nose"},
{(const void*)w15551, "traffic.js:516 nose"},
{(const void*)w15599, "traffic.js:614 nose"},
{(const void*)w15672, "eight.js:20 band5"},
{(const void*)w15677, "eight.js:95 draw"},
{(const void*)w15983, "icons.js:565 dash"},
{(const void*)w16014, "cars3.js:63 front"},
{(const void*)w16134, "hoods.js:7 dim13"},
{(const void*)w16158, "hoods.js:44 draw"},
{(const void*)w16162, "hoods.js:51 draw"},
{(const void*)w16178, "hoods.js:74 draw"},
{(const void*)w16181, "hoods.js:79 draw"},
{(const void*)f16231, "out.js:18 s2"},
{(const void*)f16417, "folk.js:16 P15"},
{(const void*)w16480, "others.js:52 function"},
{(const void*)w16481, "others.js:52 function"},
{(const void*)f16542, "view.js:14 far7"},
{(const void*)f16598, "view.js:91 w"},
{(const void*)w16686, "room.js:62 post"},
{(const void*)w16692, "room.js:68 function"},
{(const void*)w16844, "glass.js:21 function"},
{(const void*)w16856, "heat.js:4 grain"},
{(const void*)w16874, "scene.js:87 function"},
{(const void*)w16877, "scene.js:87 function"},
{(const void*)w16920, "scene.js:199 fy"},
{(const void*)w16997, "scene.js:534 function"},
{(const void*)f17011, "scene.js:596 Y"},
{(const void*)w17025, "scene.js:616 arms"},
{(const void*)w17150, "strip.js:22 ahead"},
{(const void*)w17160, "strip.js:39 draw"},
{(const void*)w17164, "strip.js:43 function"},
{(const void*)w17231, "names.js:4 clean2"},
{(const void*)w17372, "crowd.js:250 quiet"},
{(const void*)w17609, "surroundlife.js:206 function"},
{(const void*)w17864, "station.js:37 sounding"},
{(const void*)w17957, "station.js:213 function"},
{(const void*)w17980, "radio.js:30 gain"},
{(const void*)w18009, "announcer.js:29 function"},
{(const void*)f18145, "stage.js:92 cup4"},
{(const void*)w18231, "venue.js:93 clouds"},
{(const void*)w18354, "tour.js:19 today"},
{(const void*)w18379, "tour.js:61 three"},
{(const void*)w18396, "tour.js:84 clad"},
{(const void*)w18464, "tour.js:235 function"},
{(const void*)w18489, "tilt.js:10 function"},
{(const void*)w18601, "pad.js:67 rumble"},
{(const void*)w18603, "rumble.js:4 clamp30"},
{(const void*)w18609, "rumble.js:14 test"},
{(const void*)w18646, "story.js:61 tease"},
{(const void*)w18724, "story.js:211 log"},
{(const void*)w18736, "story.js:234 then"},
{(const void*)w18753, "story.js:259 act"},
{(const void*)w18820, "story.js:366 only"},
{(const void*)w18920, "career.js:21 bell4"},
{(const void*)w18931, "career.js:79 the"},
{(const void*)w18944, "career.js:113 faultCost"},
{(const void*)w18995, "career.js:240 function"},
{(const void*)w19095, "career.js:485 text"},
{(const void*)w19114, "career.js:491 ok"},
{(const void*)w19262, "career.js:631 buyback"},
{(const void*)w19447, "career.js:1024 function"},
{(const void*)w19463, "career.js:1040 function"},
{(const void*)w19577, "shoprudy.js:6 rng2"},
{(const void*)w19722, "shopollie.js:1 star"},
{(const void*)w19766, "shopollie.js:77 function"},
{(const void*)w19877, "shopollie.js:184 function"},
{(const void*)w19881, "shopollie.js:186 function"},
{(const void*)w20045, "shophome.js:96 function"},
{(const void*)w20058, "shophome.js:105 answer2"},
{(const void*)w20098, "shophome.js:139 function"},
{(const void*)w20099, "shophome.js:139 at"},
{(const void*)w20128, "shopshed.js:36 shadesOn"},
{(const void*)w20137, "shopshed.js:52 function"},
{(const void*)w20175, "shopshed.js:87 wreck2"},
{(const void*)w20194, "shopshed.js:102 function"},
{(const void*)w20208, "shopshed.js:114 play"},
{(const void*)w20258, "shopacts.js:43 side6"},
{(const void*)w20294, "shoplife.js:21 function"},
{(const void*)w20304, "shoplife.js:23 function"},
{(const void*)w20533, "shop.js:59 function"},
{(const void*)w20538, "shop.js:62 see"},
{(const void*)w20720, "shopbig.js:63 at14"},
{(const void*)f20906, "firstevening.js:105 box10"},
{(const void*)w20958, "firstevening.js:179 function"},
{(const void*)w20962, "firstevening.js:182 function"},
{(const void*)w21016, "tin.js:86 function"},
{(const void*)w21027, "tin.js:104 stacks"},
{(const void*)w21093, "weekcard.js:30 function"},
{(const void*)w21096, "weekcard.js:33 cup3"},
{(const void*)w21097, "weekcard.js:33 function"},
{(const void*)w21132, "weekcard.js:84 function"},
{(const void*)w21213, "weekcard.js:142 back"},
{(const void*)w21279, "weekcard.js:185 doomtruth"},
{(const void*)w21423, "storyart.js:99 live"},
{(const void*)w21428, "storyart.js:100 fence"},
{(const void*)w21467, "storyart.js:120 over"},
{(const void*)w21584, "storyart.js:183 live"},
{(const void*)w21606, "storyart.js:190 live"},
{(const void*)w21710, "storyart.js:228 function"},
{(const void*)w21850, "careerview.js:140 function"},
{(const void*)w21966, "careerview.js:257 function"},
{(const void*)w22077, "main.js:229 owe"},
{(const void*)w22125, "main.js:282 function"},
{(const void*)w22193, "main.js:326 togDemo"},
{(const void*)w22265, "main.js:401 level"},
{(const void*)w22404, "main.js:524 changed"},
{(const void*)w22455, "main.js:550 on"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
