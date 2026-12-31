#include "game.hpp"
// at15 15400
Value w266(const Call& c) { (void)c;   const Value a2_9670 = c.fn->held_()[0]; const double d_9626 = num(c.fn->held_()[1]); const Value m3_9622 = c.fn->held_()[2];  Value q2_9674 = c[0]; Value h4_9675 = c[1]; 
return listed({({ Value t3645 = element(a2_9670, 0.0); add(t3645, Value(((d_9626 * num(q2_9674)) * num(m3_9622)))); }), Value(({ Value t3646 = element(a2_9670, 1.0); (num(t3646) - (num(h4_9675) * num(m3_9622))); }))});
}
// function 20898
Value w454(const Call& c) { (void)c;     Value R5_10702 = c[0]; 
return ({ const Value t5583 = get(R5_10702, NM(536), SITE(3626)); truthy(t5583) ? t5583 : Value(0.0); });
}
// function 21433
Value w499(const Call& c) { (void)c;   const double N8_10983 = num(c.fn->held_()[0]);  Value __10990 = c[0]; Value i_10991 = c[1]; 
double a2_10992 = (((num(add(i_10991, Value(0.5))) / N8_10983) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_10992) * 22.5) / 0.924)), Value(((std::sin(a2_10992) * 26.0) / 0.924))});
}
// function 22634
Value w539(const Call& c) { (void)c;   const double x02_11281 = num(c.fn->held_()[0]); const double cm_11285 = num(c.fn->held_()[1]); const double W9_11283 = num(c.fn->held_()[2]);  const Value t6538 = listOf(c[0]); Value wx_11356 = element(t6538, 0.0); Value r_11357 = element(t6538, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_11356) - num(r_11357)) - 45.0) - x02_11281) / cm_11285)))), Value(Jmin(W9_11283, std::ceil(((num(add(add(wx_11356, r_11357), Value(45.0))) - x02_11281) / cm_11285))))});
}
// function 23305
Value w551(const Call& c) { (void)c;     Value q2_11537 = c[0]; 
return element(q2_11537, 1.0);
}
// f3 25966
Value f587(Value x_11818, Value y_11819, double c2_11815, double d_11816) { 
return listed({Value(({ double t7401 = (num(x_11818) * c2_11815); (t7401 - (num(y_11819) * d_11816)); })), Value(({ double t7402 = (num(x_11818) * d_11816); (t7402 + (num(y_11819) * c2_11815)); }))});
}
// postsIn 29237
Value f737(Value w_12857, double k_12858) { Globals& G = *now_; 
Value m3_12859 = ({ const Value t10441 = w_12857; Value t10440 = get(t10441, NM(763), SITE(7043)); if (!truthy(t10440)) { t10440 = construct(global(NM(423), SITE(7045)), nullptr, uint32_t(0)); set(t10441, NM(763), t10440, SITE(7044)); } t10440; });
Value l_12860 = ({ const Value t10442 = m3_12859; ({ const Value t10443[] = {Value(k_12858)}; invoke(t10442, NM(197), SITE(7046), t10443, uint32_t(1)); }); });
if (truthy(l_12860)) {
return l_12860;
}
if (less(get(m3_12859, NM(198), SITE(7047)), Value(900.0), 1)) {
(void)({ const Value t10444 = m3_12859; invoke(t10444, NM(199), SITE(7048), nullptr, uint32_t(0)); });
}
(void)(l_12860 = Value(array()));
{ Value a2_12861 = Value(0.0);
for (; less(a2_12861, Value(100.0), 0); ) {
{
Value X_12862 = add(Value((k_12858 * 100.0)), a2_12861); Value kind3_12863 = ({ const Value t10446[] = {w_12857, add(X_12862, Value(5.0))}; call(G.postKind_1093, undefined, t10446, uint32_t(2)); }); Value e_12864 = (equal(kind3_12863, TX(237)) ? Value(0.0) : f736(w_12857, add(X_12862, Value(5.0)), kind3_12863));
if (!truthy(e_12864)) {
{
(void)(a2_12861 = add(a2_12861, Value(10.0)));
continue;
}
}
Value at15_12865 = add(X_12862, Value((Jmin(num(e_12864), 50.0) / 2.0)));
(void)(a2_12861 = add(a2_12861, e_12864));
if ((less(at15_12865, Value(((k_12858 * 100.0) + 100.0)), 3) || ((equal(kind3_12863, TX(98)) && !truthy(get(({ Value t10449 = get(get(w_12857, NM(79), SITE(7049)), NM(419), SITE(7050)); element(t10449, element(({ const Value t10447 = w_12857; ({ const Value t10448[] = {at15_12865}; invoke(t10447, NM(427), SITE(7051), t10448, uint32_t(1)); }); }), 0.0)); }), NM(444), SITE(7052)))) && less(({ const Value t10450[] = {get(w_12857, NM(137), SITE(7053)), Value(623.0), Value((num(at15_12865) / 260.0))}; call(G.noise_261, undefined, t10450, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_12863, TX(645))) {
(void)({ const Value t10451 = l_12860; ({ const Value t10452[] = {made(SHAPE(111), {at15_12865, kind3_12863, Value((less(get(({ const Value t10453 = w_12857; ({ const Value t10454[] = {at15_12865, Value(12.0)}; invoke(t10453, NM(54), SITE(7054), t10454, uint32_t(2)); }); }), NM(513), SITE(7055)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10451, NM(2), SITE(7056), t10452, uint32_t(1)); }); });
} else {
(void)({ const Value t10455 = l_12860; ({ const Value t10456[] = {made(SHAPE(111), {at15_12865, kind3_12863, Value(0.0), Value(false)})}; invoke(t10455, NM(2), SITE(7057), t10456, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t10457 = m3_12859; ({ const Value t10458[] = {Value(k_12858), l_12860}; invoke(t10457, NM(200), SITE(7058), t10458, uint32_t(2)); }); });
return l_12860;
}
// function 34940
Value w918(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_13422 = c.fn->held_()[1];   
(void)({ const Value t13116 = c2_13416->v; ({ const Value t13117[] = {get(q2_13422, NM(644), SITE(8648))}; invoke(t13116, NM(184), SITE(8649), t13117, uint32_t(1)); }); });
if (truthy(get(q2_13422, NM(63), SITE(8650)))) {
{
(void)f917(q2_13422, c2_13416);
(void)({ const Value t13118 = c2_13416->v; invoke(t13118, NM(184), SITE(8651), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldPump 38846
Value w1051(const Call& c) { (void)c;     Value K_14771 = c[0]; Value B13_14772 = c[1]; Value T5_14773 = c[2]; Value x_14774 = c[3]; const Value t16832 = listOf(c[4]); Value body3_14775 = element(t16832, 0.0); Value stripe_14776 = element(t16832, 1.0); Value n3_14777 = c[5]; 
Value P15_14778 = get(T5_14773, NM(794), SITE(10971));
(void)({ const Value t16833 = B13_14772; ({ const Value t16834[] = {listed({listed({Value((num(x_14774) - 0.36)), Value(0.14)}), listed({Value((num(x_14774) - 0.36)), Value(1.45)}), listed({Value((num(x_14774) - 0.22)), Value(1.66)}), listed({add(x_14774, Value(0.22)), Value(1.66)}), listed({add(x_14774, Value(0.36)), Value(1.45)}), listed({add(x_14774, Value(0.36)), Value(0.14)})}), ({ const Value t16835[] = {body3_14775}; call(P15_14778, undefined, t16835, uint32_t(1)); })}; invoke(t16833, NM(307), SITE(10972), t16834, uint32_t(2)); }); });
(void)({ const Value t16836 = B13_14772; ({ const Value t16837[] = {Value((num(x_14774) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t16838[] = {stripe_14776}; call(P15_14778, undefined, t16838, uint32_t(1)); }), Value(false)}; invoke(t16836, NM(245), SITE(10973), t16837, uint32_t(6)); }); });
(void)({ const Value t16839 = B13_14772; ({ const Value t16840[] = {x_14774, Value(1.28), Value(0.2), ({ const Value t16841[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_14778, undefined, t16841, uint32_t(1)); })}; invoke(t16839, NM(262), SITE(10974), t16840, uint32_t(4)); }); });
(void)({ const Value t16842 = B13_14772; ({ const Value t16843[] = {listed({listed({listed({x_14774, Value(1.28)}), listed({add(x_14774, Value((0.1 * std::cos(((num(n3_14777) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t16842, NM(276), SITE(10975), t16843, uint32_t(4)); }); });
(void)({ const Value t16844 = B13_14772; ({ const Value t16845[] = {x_14774, Value(1.86), Value(0.22), ({ const Value t16846 = K_14771; ({ const Value t16847[] = {({ const Value t16848 = K_14771; ({ const Value t16849[] = {({ const Value t16850[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_14778, undefined, t16850, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_14771, NM(192), SITE(10976)), NM(224), SITE(10977)))))}; invoke(t16848, NM(264), SITE(10978), t16849, uint32_t(3)); }); })}; invoke(t16846, NM(263), SITE(10979), t16847, uint32_t(1)); }); })}; invoke(t16844, NM(262), SITE(10980), t16845, uint32_t(4)); }); });
return undefined;
}
// at15 38935
Value f1063(Value a2_14861, Value b_14862, Value PX_14850, Value X_14859, Value z_14857, Value PY_14851, Value world_14848) { 
return listed({({ const Value t16991[] = {add(X_14859, a2_14861), add(z_14857, b_14862)}; call(PX_14850, undefined, t16991, uint32_t(2)); }), ({ const Value t16992[] = {({ const Value t16993 = world_14848; ({ const Value t16994[] = {add(X_14859, a2_14861)}; invoke(t16993, NM(42), SITE(11080), t16994, uint32_t(1)); }); }), add(z_14857, b_14862)}; call(PY_14851, undefined, t16992, uint32_t(2)); })});
}
// function 38937
Value w1064(const Call& c) { (void)c;   const Value c2_14847 = c.fn->held_()[0]; const Value PX_14850 = c.fn->held_()[1]; const Value X_14859 = c.fn->held_()[2]; const Value z_14857 = c.fn->held_()[3]; const Value PY_14851 = c.fn->held_()[4]; const Value world_14848 = c.fn->held_()[5];  const Value t16995 = listOf(c[0]); Value a2_14863 = element(t16995, 0.0); Value b_14864 = element(t16995, 1.0); Value q2_14865 = c[1]; 
return ({ const Value t16996 = c2_14847; const Value t16997 = element(t16996, (truthy(q2_14865) ? TX(116) : TX(117))); ({ Arr* t16998 = array(1); spread(t16998, f1063(a2_14863, b_14864, PX_14850, X_14859, z_14857, PY_14851, world_14848)); const Value t16998r = call(t16997, t16996, t16998->a, uint32_t(t16998->n)); keep(t16998); t16998r; }); });
}
// function 39753
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2]; const Value box10_15103 = c.fn->held_()[3]; const Value out10_15104 = c.fn->held_()[4]; const Value c2_15095 = c.fn->held_()[5]; const Value K_15093 = c.fn->held_()[6]; const Value i_15094 = c.fn->held_()[7]; const Value ink2_15102 = c.fn->held_()[8];  Value x_15135 = c[0]; Value q2_15136 = c[1]; 
if (truthy(get(look7_15105, NM(341), SITE(11495)))) {
(void)({ Value t17571 = add(TX(348), q2_15136); double t17572 = (G.TZ_1447 + 0.9); double t17573 = (num(x_15135) - 2.4); Value t17574 = add(x_15135, Value(2.4)); f1112(t17571, Value(t17572), t17573, t17574, 6.0, Value(function(w1119, "", 2, {look7_15105, P15_15106, x_15135}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
}
(void)({ Value t17575 = add(TX(985), q2_15136); double t17576 = (G.TZ_1447 - 0.02); double t17577 = (num(x_15135) - 1.6); Value t17578 = add(x_15135, Value(1.6)); f1112(t17575, Value(t17576), t17577, t17578, 2.0, Value(function(w1120, "", 2, {look7_15105, P15_15106, x_15135, r_15107, q2_15136, i_15094}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
if (truthy(get(look7_15105, NM(341), SITE(11496)))) {
(void)({ Value t17579 = add(TX(986), q2_15136); double t17580 = (G.TZ_1447 - 0.8); double t17581 = (num(x_15135) - 2.4); Value t17582 = add(x_15135, Value(2.4)); f1112(t17579, Value(t17580), t17581, t17582, 6.0, Value(function(w1121, "", 2, {look7_15105, P15_15106, x_15135}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
}
return undefined;
}
// function 40771
Value w1246(const Call& c) { (void)c;     Value S38_15519 = c[0]; 
return ({ Obj* t19371 = object(5); copyInto(t19371, ({ const Value t19372 = S38_15519; ({ const Value t19373[] = {({ const Value t19374 = S38_15519; ({ const Value t19375[] = {TX(40), TX(995)}; invoke(t19374, NM(1063), SITE(12561), t19375, uint32_t(2)); }); })}; invoke(t19372, NM(696), SITE(12562), t19373, uint32_t(1)); }); })); t19371->put(NM(823), Value(1.0)); t19371->put(NM(104), Value(2.0)); t19371->put(NM(105), TX(1340)); t19371->put(NM(94), Value(1.0)); Value{t19371}; });
}
// function 41308
static Sleeper g1346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15720 = c[0]; 
const Value t20581 = listOf(({ const Value t20578[] = {S37_15720, ({ const Value t20579 = S37_15720; ({ const Value t20580[] = {TX(40), TX(1219), TX(996)}; invoke(t20579, NM(1063), SITE(13387), t20580, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_1475, undefined, t20578, uint32_t(3)); })); Value a2_15721 = element(t20581, 0.0); Value b_15722 = element(t20581, 1.0);
(void)(co_await Each{({ const Value t20582 = S37_15720; ({ const Value t20583[] = {({ const Value t20584 = a2_15721; ({ const Value t20585[] = {add(get(S37_15720, NM(7), SITE(13388)), Value(0.5)), get(S37_15720, NM(139), SITE(13389))}; invoke(t20584, NM(1062), SITE(13390), t20585, uint32_t(2)); }); }), ({ const Value t20586 = b_15722; ({ const Value t20587[] = {Value((num(get(S37_15720, NM(7), SITE(13391))) - 0.5)), get(S37_15720, NM(139), SITE(13392))}; invoke(t20586, NM(1062), SITE(13393), t20587, uint32_t(2)); }); })}; invoke(t20582, NM(300), SITE(13394), t20583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20588 = a2_15721; ({ const Value t20589[] = {TX(800), Value(2.4)}; invoke(t20588, NM(1066), SITE(13395), t20589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20590 = S37_15720; ({ const Value t20591[] = {({ const Value t20592 = a2_15721; ({ const Value t20593[] = {TX(946), Value(5.0)}; invoke(t20592, NM(1066), SITE(13396), t20593, uint32_t(2)); }); }), ({ const Value t20594 = b_15722; ({ const Value t20595[] = {TX(69), Value(5.0)}; invoke(t20594, NM(1066), SITE(13397), t20595, uint32_t(2)); }); })}; invoke(t20590, NM(300), SITE(13398), t20591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20596 = S37_15720; ({ const Value t20597[] = {({ const Value t20598 = a2_15721; ({ const Value t20599[] = {TX(69), Value(2.0)}; invoke(t20598, NM(1066), SITE(13399), t20599, uint32_t(2)); }); }), ({ const Value t20600 = b_15722; ({ const Value t20601[] = {TX(1241), Value(1.7)}; invoke(t20600, NM(1066), SITE(13400), t20601, uint32_t(2)); }); })}; invoke(t20596, NM(300), SITE(13401), t20597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20602[] = {S37_15720, a2_15721, b_15722, Value(10.0)}; call(G.chat_6633, undefined, t20602, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20603 = S37_15720; ({ const Value t20604[] = {({ const Value t20605 = a2_15721; ({ const Value t20606[] = {Value(1.0)}; invoke(t20605, NM(581), SITE(13402), t20606, uint32_t(1)); }); }), ({ const Value t20607 = b_15722; ({ const Value t20608[] = {Value(1.0)}; invoke(t20607, NM(581), SITE(13403), t20608, uint32_t(1)); }); })}; invoke(t20603, NM(300), SITE(13404), t20604, uint32_t(2)); }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41332
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15727 = c[0]; 
Value a2_15728 = ({ const Value t20630 = S37_15727; ({ const Value t20631[] = {TX(996), TX(13)}; invoke(t20630, NM(1064), SITE(13421), t20631, uint32_t(2)); }); });
(void)({ const Value t20632 = TX(1345); set(a2_15728, NM(58), t20632, SITE(13422)); t20632; });
(void)(co_await Each{({ const Value t20633 = a2_15728; ({ const Value t20634[] = {get(S37_15727, NM(7), SITE(13423)), get(S37_15727, NM(139), SITE(13424)), made(SHAPE(229), {Value(0.8)})}; invoke(t20633, NM(1062), SITE(13425), t20634, uint32_t(3)); }); })});
(void)({ const double t20635 = 1.0; set(a2_15728, NM(145), Value(t20635), SITE(13426)); t20635; });
Value b_15729 = ({ const Value t20636 = S37_15727; ({ const Value t20637[] = {TX(1277), add(get(S37_15727, NM(7), SITE(13427)), Value(0.6)), get(S37_15727, NM(139), SITE(13428))}; invoke(t20636, NM(684), SITE(13429), t20637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20638 = a2_15728; ({ const Value t20639[] = {TX(1346), Value(2.4)}; invoke(t20638, NM(1066), SITE(13430), t20639, uint32_t(2)); }); })});
double t_15730 = 0.0;
while ((t_15730 < 1.0)) {
{
(void)(t_15730 = ({ double t20640 = t_15730; (t20640 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t20641 = b_15729; const Value t20643 = get(t20641, NM(7), SITE(13431)); const Value t20644 = add(t20643, Value(0.06)); set(t20641, NM(7), t20644, SITE(13432)); t20644; });
(void)({ const double t20645 = (9.0 * t_15730); set(b_15729, NM(664), Value(t20645), SITE(13433)); t20645; });
}
}
(void)({ const bool t20646 = true; set(b_15729, NM(1070), Value(t20646), SITE(13434)); t20646; });
(void)(co_await Each{({ const Value t20647 = a2_15728; ({ const Value t20648[] = {TX(1006), Value(4.0)}; invoke(t20647, NM(1066), SITE(13435), t20648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20649 = a2_15728; ({ const Value t20650[] = {TX(1113), Value(2.0)}; invoke(t20649, NM(1066), SITE(13436), t20650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20651 = a2_15728; ({ const Value t20652[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20651, NM(581), SITE(13437), t20652, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41616
Value w1386(const Call& c) { (void)c;     Value b_15814 = c[0]; 
return ({ const Value t21285 = b_15814; ({ const Value t21286[] = {TX(1056), Value(2.0)}; invoke(t21285, NM(1066), SITE(13828), t21286, uint32_t(2)); }); });
}
// function 42093
static Sleeper g1437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15936 = c[0]; 
Value a2_15937 = ({ const Value t22212 = S37_15936; ({ const Value t22213[] = {TX(1042), TX(13)}; invoke(t22212, NM(1064), SITE(14490), t22213, uint32_t(2)); }); }); Value D10_15938 = ({ const Value t22214[] = {S37_15936}; call(G.door_1477, undefined, t22214, uint32_t(1)); });
(void)(co_await Each{({ const Value t22215 = a2_15937; ({ const Value t22216[] = {Value(16.0), made(SHAPE(287), {Value(false)})}; invoke(t22215, NM(388), SITE(14491), t22216, uint32_t(2)); }); })});
(void)({ const double t22217 = 1.0; set(a2_15937, NM(167), Value(t22217), SITE(14492)); t22217; });
(void)(co_await Each{({ const Value t22218 = a2_15937; ({ const Value t22219[] = {D10_15938, get(G.Z_1493, NM(142), SITE(14493)), made(SHAPE(240), {Value(true)})}; invoke(t22218, NM(1062), SITE(14494), t22219, uint32_t(3)); }); })});
(void)({ const Value t22220 = S37_15936; ({ const Value t22221[] = {TX(1470), Value((-20.0)), a2_15937}; invoke(t22220, NM(1048), SITE(14495), t22221, uint32_t(3)); }); });
Value b_15939 = ({ const Value t22222 = S37_15936; ({ const Value t22223[] = {TX(1240), TX(250)}; invoke(t22222, NM(1064), SITE(14496), t22223, uint32_t(2)); }); });
(void)({ const Value t22224 = TX(952); set(b_15939, NM(58), t22224, SITE(14497)); t22224; });
(void)({ const Value t22225 = S37_15936; ({ const Value t22226[] = {TX(1384), Value((-8.0)), b_15939}; invoke(t22225, NM(1048), SITE(14498), t22226, uint32_t(3)); }); });
{ Box* i_15940 = box(Value(0.0));
for (bool t22227 = false;; t22227 = true) { if (t22227) { i_15940 = box(i_15940->v); (i_15940->v = Value((num(i_15940->v) + 1.0)));
 } if (!less(i_15940->v, Value(3.0), 0)) break;
{
Value x_15941 = add(D10_15938, Value((truthy(double(i32(num(i_15940->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t22228 = S37_15936; ({ const Value t22229[] = {({ const Value t22230 = a2_15937; ({ const Value t22231[] = {x_15941, get(G.Z_1493, NM(142), SITE(14499)), made(SHAPE(240), {Value(true)})}; invoke(t22230, NM(1062), SITE(14500), t22231, uint32_t(3)); }); }), ({ const Value t22232 = Value(function(w1438, "", 0, {S37_15936, b_15939, x_15941, Value(reinterpret_cast<uint64_t>(i_15940), 0)}, 0)); call(t22232, undefined, nullptr, uint32_t(0)); })}; invoke(t22228, NM(300), SITE(14501), t22229, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t22233 = S37_15936; ({ const Value t22234[] = {Value(0.5)}; invoke(t22233, NM(254), SITE(14502), t22234, uint32_t(1)); }); }))) {
{
(void)({ const Value t22235 = S37_15936; ({ const Value t22236[] = {TX(1299), Value((-12.0)), a2_15937}; invoke(t22235, NM(1048), SITE(14503), t22236, uint32_t(3)); }); });
(void)({ const double t22237 = 0.0; set(a2_15937, NM(167), Value(t22237), SITE(14504)); t22237; });
(void)({ const Value t22238 = S37_15936; ({ const Value t22239[] = {TX(1017), add(get(a2_15937, NM(7), SITE(14505)), Value(0.4)), get(G.Z_1493, NM(142), SITE(14506)), Value(60.0)}; invoke(t22238, NM(1075), SITE(14507), t22239, uint32_t(4)); }); });
(void)({ const Value t22240 = S37_15936; ({ const Value t22241[] = {TX(1017), add(get(a2_15937, NM(7), SITE(14508)), Value(0.7)), get(G.Z_1493, NM(142), SITE(14509)), Value(60.0)}; invoke(t22240, NM(1075), SITE(14510), t22241, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22242 = a2_15937; ({ const Value t22243[] = {TX(1337), Value(1.6)}; invoke(t22242, NM(1066), SITE(14511), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22244 = S37_15936; ({ const Value t22245[] = {({ const Value t22246 = a2_15937; ({ const Value t22247[] = {TX(361), Value(3.0)}; invoke(t22246, NM(1066), SITE(14512), t22247, uint32_t(2)); }); }), ({ const Value t22248 = b_15939; ({ const Value t22249[] = {TX(1086), Value(3.0)}; invoke(t22248, NM(1066), SITE(14513), t22249, uint32_t(2)); }); })}; invoke(t22244, NM(300), SITE(14514), t22245, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22250 = a2_15937; ({ const Value t22251[] = {TX(1390), Value(3.0)}; invoke(t22250, NM(1066), SITE(14515), t22251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22252 = b_15939; ({ const Value t22253[] = {TX(800), Value(1.6)}; invoke(t22252, NM(1066), SITE(14516), t22253, uint32_t(2)); }); })});
(void)({ const Value t22254 = S37_15936; ({ const Value t22255[] = {({ const Value t22256 = a2_15937; invoke(t22256, NM(476), SITE(14517), nullptr, uint32_t(0)); })}; invoke(t22254, NM(343), SITE(14518), t22255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22257 = b_15939; invoke(t22257, NM(476), SITE(14519), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22258 = a2_15937; ({ const Value t22259[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22258, NM(581), SITE(14520), t22259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22260 = b_15939; ({ const Value t22261[] = {TX(1372), Value(3.0)}; invoke(t22260, NM(1066), SITE(14521), t22261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22262 = b_15939; ({ const Value t22263[] = {TX(1256), Value(2.4)}; invoke(t22262, NM(1066), SITE(14522), t22263, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22264 = b_15939; invoke(t22264, NM(476), SITE(14523), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42263
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15969 = c[0]; 
Value l_15970 = Value(array());
{ double i_15974 = 0.0;
for (; (i_15974 < 5.0); (i_15974 = (i_15974 + 1.0))) {
(void)({ const Value t22622 = l_15970; ({ const Value t22623[] = {({ const Value t22624 = S37_15969; ({ const Value t22625[] = {TX(1480), null, made(SHAPE(233), {Value(({ double t22626 = (num(element(get(S37_15969, NM(348), SITE(14767)), 0.0)) - 1.0); (t22626 - (i_15974 * 1.3)); })), Value(({ double t22627 = (num(get(S37_15969, NM(139), SITE(14768))) - 0.3); (t22627 + (i_15974 * 0.12)); })), ({ const Value t22628 = S37_15969; ({ const Value t22629[] = {Value(0.75), Value(1.1)}; invoke(t22628, NM(146), SITE(14769), t22629, uint32_t(2)); }); })})}; invoke(t22624, NM(1065), SITE(14770), t22625, uint32_t(3)); }); })}; invoke(t22622, NM(2), SITE(14771), t22623, uint32_t(1)); }); });
} }
(void)({ const Value t22630 = S37_15969; ({ const Value t22631[] = {TX(1480), Value((-8.0)), element(l_15970, 0.0)}; invoke(t22630, NM(1048), SITE(14772), t22631, uint32_t(3)); }); });
Value a2_15971 = ({ const Value t22632 = S37_15969; ({ const Value t22633[] = {TX(1008), TX(9)}; invoke(t22632, NM(1064), SITE(14773), t22633, uint32_t(2)); }); });
(void)({ const Value t22634 = TX(60); set(a2_15971, NM(58), t22634, SITE(14774)); t22634; });
(void)({ const Value t22636 = ({ const Value t22635 = TX(1252); set(a2_15971, NM(144), t22635, SITE(14775)); t22635; }); set(a2_15971, NM(487), t22636, SITE(14776)); t22636; });
(void)({ const Value t22637 = S37_15969; ({ const Value t22638[] = {({ const Value t22639 = a2_15971; ({ const Value t22640[] = {add(get(S37_15969, NM(7), SITE(14777)), Value(2.0)), get(S37_15969, NM(139), SITE(14778)), made(SHAPE(236), {Value(true)})}; invoke(t22639, NM(1062), SITE(14779), t22640, uint32_t(3)); }); })}; invoke(t22637, NM(343), SITE(14780), t22638, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22641 = S37_15969; ({ Arr* t22642 = array(1); spread(t22642, ({ const Value t22643 = l_15970; ({ const Value t22644[] = {Value(function(w1449, "", 2, {S37_15969}, 2))}; invoke(t22643, NM(16), SITE(14781), t22644, uint32_t(1)); }); })); const Value t22642r = invoke(t22641, NM(300), SITE(14782), t22642->a, uint32_t(t22642->n)); keep(t22642); t22642r; }); })});
(void)({ const Value t22645 = S37_15969; ({ const Value t22646[] = {TX(1318), Value((-10.0)), a2_15971}; invoke(t22645, NM(1048), SITE(14783), t22646, uint32_t(3)); }); });
Value f3_15972 = ({ const Value t22647 = S37_15969; ({ const Value t22648[] = {TX(1261), Value((num(get(a2_15971, NM(7), SITE(14784))) - 0.3)), Value((num(get(S37_15969, NM(139), SITE(14785))) - 0.1))}; invoke(t22647, NM(684), SITE(14786), t22648, uint32_t(3)); }); });
(void)({ const Value t22649 = ({ 0.0; undefined; }); set(a2_15971, NM(58), t22649, SITE(14787)); t22649; });
(void)({ const double t22650 = 0.0; set(a2_15971, NM(487), Value(t22650), SITE(14788)); t22650; });
(void)({ const Value t22651 = S37_15969; ({ const Value t22652[] = {({ const Value t22653 = a2_15971; ({ const Value t22654[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22653, NM(581), SITE(14789), t22654, uint32_t(2)); }); })}; invoke(t22651, NM(343), SITE(14790), t22652, uint32_t(1)); }); });
{ double r_15977 = 0.0;
for (; (r_15977 < 4.0); (r_15977 = (r_15977 + 1.0))) {
{
(void)(co_await Each{({ const Value t22656 = S37_15969; ({ Arr* t22657 = array(1); spread(t22657, ({ const Value t22658 = l_15970; ({ const Value t22659[] = {Value(function(w1450, "", 1, {f3_15972, S37_15969}, 2))}; invoke(t22658, NM(16), SITE(14791), t22659, uint32_t(1)); }); })); const Value t22657r = invoke(t22656, NM(300), SITE(14792), t22657->a, uint32_t(t22657->n)); keep(t22657); t22657r; }); })});
if (truthy(({ const Value t22660 = S37_15969; ({ const Value t22661[] = {Value(0.6)}; invoke(t22660, NM(254), SITE(14793), t22661, uint32_t(1)); }); }))) {
(void)({ const Value t22662 = S37_15969; ({ const Value t22663[] = {TX(1480), Value((-10.0)), ({ const Value t22664 = S37_15969; ({ const Value t22665[] = {l_15970}; invoke(t22664, NM(1063), SITE(14794), t22665, uint32_t(1)); }); })}; invoke(t22662, NM(1048), SITE(14795), t22663, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t22668 = get(S37_15969, NM(994), SITE(14796)); !truthy(t22668) ? t22668 : ({ const Value t22666 = S37_15969; ({ const Value t22667[] = {Value(0.7)}; invoke(t22666, NM(254), SITE(14797), t22667, uint32_t(1)); }); }); }))) {
{
Value b_15979 = element(l_15970, 0.0);
(void)({ const Value t22669 = TX(1480); set(b_15979, NM(1087), t22669, SITE(14798)); t22669; });
(void)(co_await Each{({ const Value t22670 = b_15979; ({ const Value t22671[] = {Value((num(get(get(S37_15969, NM(994), SITE(14799)), NM(7), SITE(14800))) - 1.0)), get(G.Z_1493, NM(218), SITE(14801)), made(SHAPE(229), {Value(2.0)})}; invoke(t22670, NM(1062), SITE(14802), t22671, uint32_t(3)); }); })});
(void)({ const Value t22672 = TX(1481); set(b_15979, NM(1087), t22672, SITE(14803)); t22672; });
(void)({ const double t22673 = (num(get(get(S37_15969, NM(994), SITE(14804)), NM(139), SITE(14805))) - 0.05); set(b_15979, NM(139), Value(t22673), SITE(14806)); t22673; });
(void)({ const double t22674 = (num(get(get(S37_15969, NM(994), SITE(14807)), NM(7), SITE(14808))) - 0.2); set(b_15979, NM(7), Value(t22674), SITE(14809)); t22674; });
(void)({ const double t22675 = 1.2; set(b_15979, NM(664), Value(t22675), SITE(14810)); t22675; });
(void)(co_await Each{({ const Value t22676 = S37_15969; ({ const Value t22677[] = {Value(function(w1452, "", 0, {S37_15969}, 2)), Value(16.0)}; invoke(t22676, NM(1077), SITE(14811), t22677, uint32_t(2)); }); })});
(void)({ const Value t22678 = S37_15969; ({ const Value t22679[] = {TX(1480), Value((-6.0)), b_15979}; invoke(t22678, NM(1048), SITE(14812), t22679, uint32_t(3)); }); });
(void)({ const double t22680 = 0.0; set(b_15979, NM(664), Value(t22680), SITE(14813)); t22680; });
(void)({ const Value t22681 = get(G.Z_1493, NM(218), SITE(14814)); set(b_15979, NM(139), t22681, SITE(14815)); t22681; });
}
}
(void)({ const bool t22682 = true; set(f3_15972, NM(1070), Value(t22682), SITE(14816)); t22682; });
Value m3_15973 = ({ const Value t22683 = S37_15969; ({ const Value t22684[] = {TX(1240), TX(9)}; invoke(t22683, NM(1064), SITE(14817), t22684, uint32_t(2)); }); });
(void)({ const Value t22685 = TX(952); set(m3_15973, NM(58), t22685, SITE(14818)); t22685; });
(void)(co_await Each{({ const Value t22686 = m3_15973; ({ const Value t22687[] = {add(get(S37_15969, NM(7), SITE(14819)), Value(2.6)), get(S37_15969, NM(139), SITE(14820)), made(SHAPE(240), {Value(true)})}; invoke(t22686, NM(1062), SITE(14821), t22687, uint32_t(3)); }); })});
(void)({ const Value t22688 = S37_15969; ({ const Value t22689[] = {TX(1384), Value((-8.0)), m3_15973}; invoke(t22688, NM(1048), SITE(14822), t22689, uint32_t(3)); }); });
(void)({ const Value t22690 = l_15970; ({ const Value t22691[] = {Value(function(w1453, "", 1, {}, 2))}; invoke(t22690, NM(21), SITE(14823), t22691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22692 = S37_15969; ({ Arr* t22693 = array(2); t22693->push(({ const Value t22694 = m3_15973; ({ const Value t22695[] = {TX(953), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22694, NM(1066), SITE(14824), t22695, uint32_t(3)); }); })); spread(t22693, ({ const Value t22696 = l_15970; ({ const Value t22697[] = {Value(function(w1454, "", 1, {S37_15969}, 2))}; invoke(t22696, NM(16), SITE(14825), t22697, uint32_t(1)); }); })); const Value t22693r = invoke(t22692, NM(300), SITE(14826), t22693->a, uint32_t(t22693->n)); keep(t22693); t22693r; }); })});
(void)(co_await Each{({ const Value t22698 = m3_15973; ({ const Value t22699[] = {TX(1086), Value(3.0)}; invoke(t22698, NM(1066), SITE(14827), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = m3_15973; ({ const Value t22701[] = {Value(1.0)}; invoke(t22700, NM(581), SITE(14828), t22701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42483
Value w1476(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16021 = c[0]; Value i_16022 = c[1]; 
return ({ const Value t23109 = m3_16021; ({ const Value t23110[] = {Value(({ double t23111 = (num(get(S37_16016, NM(7), SITE(15133))) - 0.3); (t23111 + (num(i_16022) * 0.5)); })), get(m3_16021, NM(139), SITE(15134)), made(SHAPE(229), {Value(3.2)})}; invoke(t23109, NM(1062), SITE(15135), t23110, uint32_t(3)); }); });
}
// function 43292
static Sleeper g1573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16275 = c.fn->held_()[0]; const Value g_16279 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24735 = S37_16275; ({ const Value t24736[] = {Value(1.5)}; invoke(t24735, NM(1001), SITE(16170), t24736, uint32_t(1)); }); })});
(void)({ const double t24737 = (-num(get(g_16279, NM(145), SITE(16171)))); set(g_16279, NM(145), Value(t24737), SITE(16172)); t24737; });
(void)({ const double t24738 = 1.0; set(g_16279, NM(122), Value(t24738), SITE(16173)); t24738; });
(void)(co_await Each{({ const Value t24739 = S37_16275; ({ const Value t24740[] = {Value(2.0)}; invoke(t24739, NM(1001), SITE(16174), t24740, uint32_t(1)); }); })});
(void)({ const Value t24741 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24741, SITE(16175)); t24741; });
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43318
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16281 = c.fn->held_()[0]; const Value k_16282 = c.fn->held_()[1]; const Value l_16285 = c.fn->held_()[2];  
{ double i_16288 = 0.0;
for (; (i_16288 < 4.0); (i_16288 = (i_16288 + 1.0))) {
{
(void)(co_await Each{({ const Value t24777 = S37_16281; ({ const Value t24778[] = {({ const Value t24779 = S37_16281; ({ const Value t24780[] = {Value(4.0), Value(8.0)}; invoke(t24779, NM(146), SITE(16198), t24780, uint32_t(2)); }); })}; invoke(t24777, NM(1001), SITE(16199), t24778, uint32_t(1)); }); })});
(void)({ const Value t24781 = S37_16281; ({ const Value t24782[] = {k_16282, Value((-18.0)), ({ const Value t24783 = S37_16281; ({ const Value t24784[] = {l_16285}; invoke(t24783, NM(1063), SITE(16200), t24784, uint32_t(1)); }); })}; invoke(t24781, NM(1048), SITE(16201), t24782, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 43384
Value f1583(Value P15_16318) { Globals& G = *now_; 

(void)({ Value t24842 = made(SHAPE(307), {listed({TX(993), TX(1002), TX(71)}), Value(1.0)}); f1584(TX(1565), 0.0, t24842, Value(function(w1587, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24843 = made(SHAPE(308), {listed({TX(993), TX(1002), TX(348)}), Value(6.0)}); f1584(TX(1566), 0.0, t24843, Value(function(w1588, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24844 = made(SHAPE(308), {listed({TX(993), TX(1002), TX(348)}), Value(8.0)}); f1584(TX(1567), 1.0, t24844, Value(function(w1589, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24845 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(4.0)}); f1584(TX(1568), 1.0, t24845, Value(function(w1590, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24847 = made(SHAPE(309), {TX(985)}); f1585(TX(1569), 0.0, t24847, ({ const Value t24846[] = {made(SHAPE(299), {listed({TX(996), TX(1219), TX(1276), TX(1045), TX(1042)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1000), TX(1570)}), listed({TX(1341), TX(949), TX(1571)}), listed({TX(1341), TX(1136), TX(1572)})})})}; call(G.meal_1483, undefined, t24846, uint32_t(1)); }), P15_16318); });
(void)({ Value t24849 = made(SHAPE(309), {TX(985)}); f1585(TX(1573), 0.0, t24849, ({ const Value t24848[] = {made(SHAPE(310), {listed({TX(40), TX(995), TX(996), TX(1219)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1341), TX(1136), TX(1574)}), listed({TX(1497), TX(1000), TX(739)})})})}; call(G.meal_1483, undefined, t24848, uint32_t(1)); }), P15_16318); });
(void)({ Value t24851 = made(SHAPE(309), {TX(985)}); f1585(TX(1575), 0.0, t24851, ({ const Value t24850[] = {made(SHAPE(310), {listed({TX(1003), TX(1319), TX(1012)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1156), TX(1576)}), listed({TX(1341), TX(1017), TX(1160)})})})}; call(G.meal_1483, undefined, t24850, uint32_t(1)); }), P15_16318); });
(void)({ Value t24853 = made(SHAPE(309), {TX(985)}); f1585(TX(1577), 1.0, t24853, ({ const Value t24852[] = {made(SHAPE(310), {listed({TX(40), TX(995), TX(996)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1342), TX(1016)}), listed({TX(1197), TX(1016)}), listed({TX(1341), TX(1017), TX(1572)})})})}; call(G.meal_1483, undefined, t24852, uint32_t(1)); }), P15_16318); });
(void)({ Value t24854 = made(SHAPE(309), {TX(985)}); f1585(TX(1578), 0.0, t24854, Value(function(w1591, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24855 = made(SHAPE(309), {TX(985)}); f1585(TX(1579), 0.0, t24855, Value(function(w1592, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24856 = made(SHAPE(309), {TX(985)}); f1585(TX(1580), 2.0, t24856, Value(function(w1593, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24857 = made(SHAPE(311), {TX(71), Value(1.0), TX(1582)}); f1585(TX(1581), 1.0, t24857, Value(function(w1594, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24858 = made(SHAPE(312), {get(G.WC_1448, NM(1005), SITE(16242)), TX(71), Value(1.0)}); f1585(TX(1583), 0.0, t24858, Value(function(w1595, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24859 = made(SHAPE(312), {Value((num(get(G.WC_1448, NM(1005), SITE(16243))) - 2.0)), TX(71), Value(1.0)}); f1585(TX(1584), 0.0, t24859, Value(function(w1596, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24860 = made(SHAPE(312), {get(G.WC_1448, NM(127), SITE(16244)), TX(71), Value(1.0)}); f1585(TX(1585), 0.0, t24860, Value(function(w1600, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24861 = made(SHAPE(312), {Value(G.BOARD2_1451), TX(71), Value(1.0)}); f1585(TX(1586), 0.0, t24861, Value(function(w1601, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24862 = made(SHAPE(312), {Value(G.SCOPE_1452), TX(348), Value(1.0)}); f1585(TX(1587), 0.0, t24862, Value(function(w1606, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24863 = made(SHAPE(308), {TX(348), Value(3.0)}); f1585(TX(1588), 0.0, t24863, Value(function(w1607, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24864 = made(SHAPE(308), {listed({TX(71), TX(1022), TX(1002)}), Value(2.4)}); f1585(TX(1589), 0.0, t24864, Value(function(w1610, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24865 = made(SHAPE(308), {listed({TX(348), TX(993)}), Value(3.4)}); f1585(TX(1590), 0.0, t24865, Value(function(w1611, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24866 = made(SHAPE(308), {TX(348), Value(8.0)}); f1585(TX(1591), 0.0, t24866, Value(function(w1612, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24867 = made(SHAPE(308), {TX(348), Value(4.0)}); f1585(TX(1592), 1.0, t24867, Value(function(w1616, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24868 = made(SHAPE(308), {TX(348), Value(4.6)}); f1585(TX(1593), 1.0, t24868, Value(function(w1621, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24869 = made(SHAPE(308), {TX(348), Value(4.0)}); f1585(TX(1594), 1.0, t24869, Value(function(w1627, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24870 = made(SHAPE(312), {get(G.WC_1448, NM(1005), SITE(16245)), TX(71), Value(1.0)}); f1585(TX(1595), 2.0, t24870, Value(function(w1628, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24871 = made(SHAPE(313), {TX(985), Value(true), TX(1597)}); f1585(TX(1596), 3.0, t24871, Value(function(w1629, "", 1, {}, 0)), P15_16318); });
return undefined;
}
// function 43593
Value w1603(const Call& c) { (void)c;     Value a2_16389 = c[0]; Value i_16390 = c[1]; 
return Value(({ const double t25347 = (truthy(i_16390) ? (-1.0) : 1.0); set(a2_16389, NM(145), Value(t25347), SITE(16550)); t25347; }));
}
// function 43655
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16410 = c.fn->held_()[0]; const Value at15_16416 = c.fn->held_()[1];  Value a2_16417 = c[0]; Value i_16418 = c[1]; 
return ({ const Value t25560[] = {S37_16410, a2_16417, add(at15_16416, Value(((num(i_16418) - 1.0) * 0.9))), ({ const Value t25561 = S37_16410; ({ const Value t25562[] = {Value(0.3), Value(0.6)}; invoke(t25561, NM(146), SITE(16676), t25562, uint32_t(2)); }); })}; call(G.leap_6623, undefined, t25560, uint32_t(4)); });
}
// heaps 49676
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value W9_17253 = c[0]; Value o_17254 = c[1]; Value seed2_17255 = c[2]; Value ph_17256 = c[3]; const Value t28674 = c[4]; needObject(t28674); Value t28675 = get(t28674, NM(209), SITE(19046)); if (t28675.undef()) t28675 = Value(0.06); Value foot8_17257 = t28675; Value t28676 = get(t28674, NM(573), SITE(19047)); if (t28676.undef()) t28676 = Value(1.0); Value flat11_17258 = t28676; Value t28677 = get(t28674, NM(66), SITE(19048)); if (t28677.undef()) t28677 = Value(0.5); Value rough_17259 = t28677; Value t28678 = get(t28674, NM(572), SITE(19049)); if (t28678.undef()) t28678 = Value(0.3); Value soft9_17260 = t28678; Value t28679 = get(t28674, NM(980), SITE(19050)); if (t28679.undef()) t28679 = Value(2.2); Value fine_17261 = t28679; Value t28680 = get(t28674, NM(1166), SITE(19051)); if (t28680.undef()) t28680 = Value(0.1); Value wisp_17262 = t28680; Value t28681 = get(t28674, NM(224), SITE(19052)); if (t28681.undef()) t28681 = Value(0.55); Value dark5_17263 = t28681; Value t28682 = get(t28674, NM(455), SITE(19053)); if (t28682.undef()) t28682 = Value(1.0); Value high4_17264 = t28682; Value t28683 = get(t28674, NM(1167), SITE(19054)); if (t28683.undef()) t28683 = Value(0.3); Value melt_17265 = t28683; Value t28684 = get(t28674, NM(1168), SITE(19055)); if (t28684.undef()) t28684 = Value(0.1); Value fray_17266 = t28684; Value t28685 = get(t28674, NM(640), SITE(19056)); if (t28685.undef()) t28685 = Value(1.0); Value bump3_17267 = t28685; Value t28686 = get(t28674, NM(1169), SITE(19057)); if (t28686.undef()) t28686 = Value(0.05); Value knit_17268 = t28686; 
Value ox_17269 = ({ const Value t28687[] = {seed2_17255, Value(1.0)}; call(G.hash_260, undefined, t28687, uint32_t(2)); }); Value oy_17270 = ({ Value t28689 = ({ const Value t28688[] = {seed2_17255, Value(2.0)}; call(G.hash_260, undefined, t28688, uint32_t(2)); }); add(t28689, Value((num(ph_17256) * 0.012))); }); Value near13_17271 = Value(array());
Box* row7_17272 = box(Value((-1.0)));
return Value(function(w1793, "", 2, {Value(reinterpret_cast<uint64_t>(row7_17272), 0), near13_17271, o_17254, flat11_17258, ox_17269, oy_17270, knit_17268, melt_17265, foot8_17257, fine_17261, rough_17259, wisp_17262, fray_17266, soft9_17260, bump3_17267, dark5_17263, high4_17264}, 2));
}
// lowFog 51326
Value f1831(Value K_18067, Value was_18068, Value z_18069) { Globals& G = *now_; 
Value H6_18070 = ({ const Value t30061 = G.heavens2_1693; ({ const Value t30062[] = {get(K_18067, NM(150), SITE(19695))}; invoke(t30061, NM(197), SITE(19696), t30062, uint32_t(1)); }); }); Value R5_18071 = ({ Value t30064; t30064 = ({ const Value t30065 = H6_18070; if (t30065.none()) goto L30063; get(t30065, NM(121), SITE(19697)); }); L30063: t30064; });
if (!truthy(R5_18071)) {
return undefined;
}
if (less(get(R5_18071, NM(333), SITE(19698)), Value(0.02), 1)) {
(void)f1833(K_18067, H6_18070, get(R5_18071, NM(333), SITE(19699)), was_18068, z_18069);
}
Value a2_18072 = get(R5_18071, NM(1184), SITE(19700));
if (((less(a2_18072, Value(0.03), 0) || less(z_18069, Value(140.0), 0)) || less(was_18068, Value(8000.0), 1))) {
return undefined;
}
const Value t30066 = K_18067; needObject(t30066); Value c2_18073 = get(t30066, NM(160), SITE(19701)); Value box10_18074 = get(t30066, NM(113), SITE(19702)); Value right_18075 = get(t30066, NM(327), SITE(19703)); Value L3_18076 = get(t30066, NM(192), SITE(19704)); Value s2_18077 = get(t30066, NM(78), SITE(19705)); Value PX_18078 = get(t30066, NM(323), SITE(19706)); Value PY_18079 = get(t30066, NM(324), SITE(19707)); Value f3_18080 = get(t30066, NM(202), SITE(19708)); Value dz_18081 = get(t30066, NM(314), SITE(19709)); Value world_18082 = get(t30066, NM(150), SITE(19710)); Value land2_18083 = get(t30066, NM(79), SITE(19711)); Value time_18084 = get(t30066, NM(154), SITE(19712)); Value here3_18085 = get(t30066, NM(151), SITE(19713)); double zz_18086 = std::sqrt((num(was_18068) * num(z_18069))); double m3_18087 = (num(f3_18080) / num(add(Value(zz_18086), dz_18081))); double G17_18088 = (190.0 + (zz_18086 * 0.55)); Value b_18089 = ({ const Value t30067[] = {s2_18077, Value(zz_18086)}; call(PX_18078, undefined, t30067, uint32_t(2)); }); double lo_18090 = (std::floor((num(add(s2_18077, Value(((num(get(box10_18074, NM(7), SITE(19714))) - num(b_18089)) / m3_18087)))) / G17_18088)) - 1.0); double hi_18091 = (std::ceil((num(add(s2_18077, Value(((num(right_18075) - num(b_18089)) / m3_18087)))) / G17_18088)) + 1.0);
{ Box* i_18092 = box(Value(lo_18090));
for (bool t30068 = false;; t30068 = true) { if (t30068) { i_18092 = box(i_18092->v); (i_18092->v = Value((num(i_18092->v) + 1.0)));
 } if (!less(i_18092->v, Value(hi_18091), 2)) break;
{
Value come_18094 = ({ const Value t30069[] = {Value((({ double t30070 = (num(a2_18072) * 1.15); (t30070 - num(f1832(0.0, H6_18070, i_18092, z_18069))); }) / 0.25))}; call(G.clamp4_256, undefined, t30069, uint32_t(1)); });
if (less(come_18094, Value(0.0), 2)) {
continue;
}
Value id_18095 = glue({z_18069, TX(129), i_18092->v});
Value q2_18096 = ({ const Value t30071 = get(H6_18070, NM(1242), SITE(19715)); ({ const Value t30072[] = {id_18095}; invoke(t30071, NM(197), SITE(19716), t30072, uint32_t(1)); }); });
if (({ Value t30073 = q2_18096; equal(t30073, ({ 0.0; undefined; })); })) {
{
double X_18104 = (num(({ Value t30074 = i_18092->v; add(t30074, f1832(1.0, H6_18070, i_18092, z_18069)); })) * G17_18088); double d_18105 = (50.0 + (zz_18086 * 0.16)); Value y2_18106 = ({ const Value t30075 = land2_18083; ({ const Value t30076[] = {Value(X_18104), Value(zz_18086)}; invoke(t30075, NM(54), SITE(19717), t30076, uint32_t(2)); }); }); double dip2_18107 = ((num(({ Value t30081 = ({ const Value t30077 = land2_18083; ({ const Value t30078[] = {Value((X_18104 - d_18105)), Value(zz_18086)}; invoke(t30077, NM(54), SITE(19718), t30078, uint32_t(2)); }); }); add(t30081, ({ const Value t30079 = land2_18083; ({ const Value t30080[] = {Value((X_18104 + d_18105)), Value(zz_18086)}; invoke(t30079, NM(54), SITE(19719), t30080, uint32_t(2)); }); })); })) / 2.0) - num(y2_18106));
(void)(q2_18096 = (less(y2_18106, Value(1.5), 0) ? listed({Value(X_18104), Value(Jmax(0.0, num(y2_18106))), Value(1.0)}) : ((dip2_18107 > (0.004 * zz_18086)) ? listed({Value(X_18104), y2_18106, ({ const Value t30082[] = {Value(dip2_18107), Value((0.004 * zz_18086)), Value((0.02 * zz_18086))}; call(G.ease_259, undefined, t30082, uint32_t(3)); })}) : (((std::fabs(dip2_18107) < (0.0025 * zz_18086)) && less(f1832(5.0, H6_18070, i_18092, z_18069), Value(0.4), 0)) ? listed({Value(X_18104), y2_18106, Value(0.8)}) : null))));
if (less(get(get(H6_18070, NM(1242), SITE(19720)), NM(198), SITE(19721)), Value(700.0), 1)) {
(void)({ const Value t30083 = get(H6_18070, NM(1242), SITE(19722)); invoke(t30083, NM(199), SITE(19723), nullptr, uint32_t(0)); });
}
(void)({ const Value t30084 = get(H6_18070, NM(1242), SITE(19724)); ({ const Value t30085[] = {id_18095, q2_18096}; invoke(t30084, NM(200), SITE(19725), t30085, uint32_t(2)); }); });
}
}
if (!truthy(q2_18096)) {
continue;
}
double W9_18097 = (((150.0 + (zz_18086 * 0.42)) * num(({ const Value t30086[] = {Value(0.7), Value(1.3), f1832(2.0, H6_18070, i_18092, z_18069)}; call(G.mix3_257, undefined, t30086, uint32_t(3)); }))) * m3_18087); double T5_18098 = (W9_18097 * num(({ const Value t30087[] = {Value(0.11), Value(0.17), f1832(3.0, H6_18070, i_18092, z_18069)}; call(G.mix3_257, undefined, t30087, uint32_t(3)); }))); Value x_18099 = ({ const Value t30088[] = {({ Value t30090 = element(q2_18096, 0.0); add(t30090, Value((std::sin(num(({ double t30089 = (num(time_18084) * 0.02); add(Value(t30089), i_18092->v); }))) * 12.0))); }), Value(zz_18086)}; call(PX_18078, undefined, t30088, uint32_t(2)); }); Value y_18100 = add(({ const Value t30091[] = {element(q2_18096, 1.0), Value(zz_18086)}; call(PY_18079, undefined, t30091, uint32_t(2)); }), Value((T5_18098 * 0.22)));
if ((({ Value t30092 = add(x_18099, Value((W9_18097 / 2.0))); less(t30092, get(box10_18074, NM(7), SITE(19726)), 0); }) || less(Value((num(x_18099) - (W9_18097 / 2.0))), right_18075, 1))) {
continue;
}
double e_18101 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_18092->v) * 7.0)), z_18069))), 6.0)); Value k_18102 = ({ const Value t30093 = H6_18070; ({ const Value t30094[] = {Value((-e_18101)), TX(1678), Value(256.0), Value(48.0), Value(((e_18101 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(348), {L3_18076, K_18067, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t30093, NM(197), SITE(19727), t30094, uint32_t(9)); }); });
if (!truthy(k_18102)) {
continue;
}
(void)({ const double t30101 = ({ double t30100 = ({ double t30097 = ({ double t30095 = (0.82 * num(come_18094)); (t30095 * num(element(q2_18096, 2.0))); }); (t30097 * num(({ const Value t30096[] = {Value((num(time_18084) - num(get(k_18102, NM(1239), SITE(19728))))), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t30096, uint32_t(3)); }))); }); (t30100 * (1.0 - num(({ const Value t30098[] = {({ const Value t30099 = get(here3_18085, NM(1184), SITE(19729)); truthy(t30099) ? t30099 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30098, uint32_t(3)); })))); }); set(c2_18073, NM(30), Value(t30101), SITE(19730)); t30101; });
(void)({ const Value t30102 = c2_18073; ({ const Value t30103[] = {get(k_18102, NM(831), SITE(19731)), Value((num(x_18099) - (W9_18097 / 2.0))), Value((num(y_18100) - T5_18098)), Value(W9_18097), Value(T5_18098)}; invoke(t30102, NM(47), SITE(19732), t30103, uint32_t(5)); }); });
}
} }
(void)({ const double t30104 = 1.0; set(c2_18073, NM(30), Value(t30104), SITE(19733)); t30104; });
return undefined;
}
// function 53242
Value w1860(const Call& c) { (void)c;   const double top3_18281 = num(c.fn->held_()[0]);  Value p_18286 = c[0]; 
return Value(less(element(p_18286, 1.0), Value((top3_18281 - 0.14)), 1));
}
// function 55511
Value w1902(const Call& c) { (void)c;   const double w_18516 = num(c.fn->held_()[0]); const Value c2_18420 = c.fn->held_()[1]; const Value PX_18424 = c.fn->held_()[2]; const Value z_18430 = c.fn->held_()[3]; const Value m3_18431 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  const Value t31148 = listOf(c[0]); Value x_18520 = element(t31148, 0.0); Value v_18521 = element(t31148, 1.0); Value e_18522 = c[1]; 
Value g_18523 = f1895(Value((num(x_18520) - ((w_18516 * num(e_18522)) / 4.0))), v_18521, PX_18424, z_18430, m3_18431, PY_18425, world_18426);
(void)({ const Value t31149 = c2_18420; const Value t31150 = element(t31149, (truthy(e_18522) ? TX(116) : TX(117))); ({ const Value t31151[] = {element(g_18523, 0.0), element(g_18523, 1.0)}; call(t31150, t31149, t31151, uint32_t(2)); }); });
return undefined;
}
// dashes 56359
Value f1977(Value z_19104, Value k_19105, double a2_19106, Value on13_19107, double w_19108, double lag_19109, Value kinds4_19059, Value parts4_19055, Value smear_19036, Value v_19038, Value c2_19027, Value at15_19052, Value X02_19041, Value dX_19043, Value M7_19040, Value bare6_19053, Value world_19030, Value PX_19028, Value PY_19029, Value H6_19045, Value css12_19031, Value A_3_19054, Value Q6_19039, Value mixc17_19032, Value WHITE34_19034, Value L3_19033, Value BLACK22_19035, Value white2_19050) { Globals& G = *now_; if (missing(w_19108)) w_19108 = 1.0; if (missing(lag_19109)) lag_19109 = 0.0; 
for (Walk t32015(kinds4_19059); t32015.next();) { Value kind3_19110 = t32015.now();
for (Walk t32016(parts4_19055); t32016.next();) { Value u_19111 = t32016.now();
{
if (truthy(({ const bool t32018 = equal(get(get(u_19111, NM(164), SITE(20873)), NM(57), SITE(20874)), TX(29)); t32018 ? Value(t32018) : ({ const double t32017 = lag_19109; !truthy(t32017) ? Value(t32017) : Value(!equal(get(get(u_19111, NM(164), SITE(20875)), NM(57), SITE(20876)), TX(33))); }); }))) {
continue;
}
const Value t32019 = listOf(((w_19108 == 1.0) ? get(kind3_19110, NM(620), SITE(20877)) : get(kind3_19110, NM(549), SITE(20878)))); Value on__19112 = element(t32019, 0.0); Value off__19113 = element(t32019, 1.0); Value per_19114 = add(on__19112, off__19113); double soft9_19115 = (num(smear_19036) * 0.8); double thin2_19116 = ({ double t32021 = (num(on__19112) / num(add(on__19112, Value((soft9_19115 * 1.4))))); (t32021 * (1.0 - (0.45 * num(({ const Value t32020[] = {Value((num(v_19038) / 95.0))}; call(G.clamp11_1877, undefined, t32020, uint32_t(1)); }))))); }); Value l_19117 = ({ double t32022 = (num(get(u_19111, NM(126), SITE(20879))) - num(on__19112)); f1974(w_19108, Value(t32022), add(get(u_19111, NM(127), SITE(20880)), on__19112), smear_19036, A_3_19054); });
bool any2_19118 = false;
(void)({ const Value t32023 = c2_19027; invoke(t32023, NM(180), SITE(20881), nullptr, uint32_t(0)); });
{ double j_19119 = std::floor((num(get(u_19111, NM(126), SITE(20882))) / num(per_19114)));
for (; ({ double t32025 = (j_19119 * num(per_19114)); less(Value(t32025), get(u_19111, NM(127), SITE(20883)), 0); }); (j_19119 = (j_19119 + 1.0))) {
{
Value X_19120 = add(Value((j_19119 * num(per_19114))), (truthy(lag_19109) ? on__19112 : Value(0.0))); Value mid__19121 = add(X_19120, Value((num(on__19112) / 2.0)));
if ((less(mid__19121, get(u_19111, NM(126), SITE(20884)), 0) || less(mid__19121, get(u_19111, NM(127), SITE(20885)), 3))) {
continue;
}
Value A3_19122 = f1972(mid__19121, Q6_19039, X02_19041, dX_19043, M7_19040); Value i_19123 = ({ const Value t32026[] = {Value(Jround(((num(mid__19121) - num(X02_19041)) / num(dX_19043)))), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t32026, uint32_t(3)); });
if (truthy(({ const Value t32029 = ({ const Value t32027 = element(bare6_19053, i_19123); truthy(t32027) ? t32027 : Value((less(lengthOf(kinds4_19059, SITE(20886)), Value(1.0), 1) && !equal(f735(world_19030, mid__19121), kind3_19110))); }); truthy(t32029) ? t32029 : Value(!truthy(({ const Value t32028[] = {A3_19122, i_19123}; call(on13_19107, undefined, t32028, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_19124 = ({ const Value t32030[] = {A3_19122}; call(z_19104, undefined, t32030, uint32_t(1)); });
double from3_19125 = (num(X_19120) - soft9_19115);
for (Walk t32031(({ Arr* t32033 = array(2); spread(t32033, l_19117); t32033->push(listed({add(add(X_19120, on__19112), Value(soft9_19115)), Value(1000000000000.0)})); Value{t32033}; })); t32031.next();) { const Value t32032 = listOf(t32031.now()); Value g0_19126 = element(t32032, 0.0); Value g1_19127 = element(t32032, 1.0);
{
if ((less(g1_19127, Value(from3_19125), 2) || less(g0_19126, add(add(X_19120, on__19112), Value(soft9_19115)), 1))) {
continue;
}
if (less(g0_19126, Value((from3_19125 + 0.1)), 1)) {
{
(void)({ const Value t32034 = c2_19027; ({ const Value t32035[] = {({ const Value t32036[] = {Value(from3_19125), Z6_19124}; call(PX_19028, undefined, t32036, uint32_t(2)); }), ({ const Value t32037[] = {({ const Value t32038[] = {Value(from3_19125)}; call(H6_19045, undefined, t32038, uint32_t(1)); }), Z6_19124}; call(PY_19029, undefined, t32037, uint32_t(2)); })}; invoke(t32034, NM(187), SITE(20887), t32035, uint32_t(2)); }); });
(void)({ const Value t32039 = c2_19027; ({ const Value t32040[] = {({ const Value t32041[] = {g0_19126, Z6_19124}; call(PX_19028, undefined, t32041, uint32_t(2)); }), ({ const Value t32042[] = {({ const Value t32043[] = {g0_19126}; call(H6_19045, undefined, t32043, uint32_t(1)); }), Z6_19124}; call(PY_19029, undefined, t32042, uint32_t(2)); })}; invoke(t32039, NM(186), SITE(20888), t32040, uint32_t(2)); }); });
(void)(any2_19118 = true);
}
}
(void)(from3_19125 = Jmax(from3_19125, num(g1_19127)));
}
}
}
} }
if (!any2_19118) {
continue;
}
(void)({ const Value t32045 = ({ const Value t32044[] = {f1971(k_19105, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050), Value(((a2_19106 * thin2_19116) * f1973(get(get(u_19111, NM(164), SITE(20889)), NM(297), SITE(20890)))))}; call(css12_19031, undefined, t32044, uint32_t(2)); }); set(c2_19027, NM(179), t32045, SITE(20891)); t32045; });
(void)({ const double t32046 = 1.5; set(c2_19027, NM(183), Value(t32046), SITE(20892)); t32046; });
(void)({ const Value t32047 = c2_19027; invoke(t32047, NM(184), SITE(20893), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// zw 56476
double f2025(Value q2_19216) { 
return (({ double t32133 = f2012(q2_19216); (t32133 + f2013(q2_19216)); }) / 2.0);
}
Value w2025(const Call& c) { (void)c;  return Value(f2025(c[0])); }
// go4 56503
Value f2026(Value b_19223, Box* a2_19221, Value R5_19026, Value zw_19192, Value at15_19052, Value Q6_19039, Value X02_19041, Value dX_19043, Value M7_19040) { Globals& G = *now_; 
if ((!equal(a2_19221->v, null) && ((num(b_19223) - num(a2_19221->v)) > 2.0))) {
{ double k2_19224 = std::floor((num(a2_19221->v) / 24.0));
for (; less(Value((k2_19224 * 24.0)), b_19223, 0); (k2_19224 = (k2_19224 + 1.0))) {
(void)({ const Value t32135 = R5_19026; ({ const Value t32136[] = {Value(({ Value t32137 = a2_19221->v; Jmax(num(t32137), (k2_19224 * 24.0)); })), Value(Jmin(num(b_19223), ((k2_19224 * 24.0) + 24.2))), Value(f2025(f1972(({ const Value t32138[] = {Value(((k2_19224 * 24.0) + 12.0)), a2_19221->v, b_19223}; call(G.clamp11_1877, undefined, t32138, uint32_t(3)); }), Q6_19039, X02_19041, dX_19043, M7_19040))), Value(0.78), Value(1.0)}; invoke(t32135, NM(535), SITE(20943), t32136, uint32_t(5)); }); });
} }
}
(void)(a2_19221->v = null);
return undefined;
}
// crossings 56548
Value f2033(Value K_19259, Value R5_19260, Value col_19261) { Globals& G = *now_; 
const Value t32175 = K_19259; needObject(t32175); Value c2_19262 = get(t32175, NM(160), SITE(20982)); Value PX_19263 = get(t32175, NM(323), SITE(20983)); Value PY_19264 = get(t32175, NM(324), SITE(20984)); Value world_19265 = get(t32175, NM(150), SITE(20985)); Value css12_19266 = get(t32175, NM(263), SITE(20986)); Value near13_19267 = get(t32175, NM(218), SITE(20987)); Value smear_19268 = get(t32175, NM(398), SITE(20988)); Value H6_19269 = get(world_19265, NM(42), SITE(20989));
for (Walk t32176(near13_19267); t32176.next();) { Value i_19275 = t32176.now();
{
if (((!equal(get(i_19275, NM(57), SITE(20990)), TX(230)) || ({ Value t32177 = get(i_19275, NM(78), SITE(20991)); less(t32177, Value((num(get(R5_19260, NM(148), SITE(20992))) - 14.0)), 0); })) || ({ Value t32178 = get(i_19275, NM(78), SITE(20993)); less(t32178, add(get(R5_19260, NM(149), SITE(20994)), Value(14.0)), 1); }))) {
continue;
}
Value q2_19276 = ({ const Value t32179 = world_19265; ({ const Value t32180[] = {get(i_19275, NM(78), SITE(20995))}; invoke(t32179, NM(147), SITE(20996), t32180, uint32_t(1)); }); }); Value a2_19277 = ({ const Value t32181[] = {q2_19276}; call(G.nearOf_274, undefined, t32181, uint32_t(1)); }); Value b_19278 = ({ const Value t32182[] = {q2_19276}; call(G.farOf_275, undefined, t32182, uint32_t(1)); }); double m3_19279 = ({ double t32185 = ({ double t32184 = G.OURS_265; (t32184 + ({ double t32183 = G.LANE_264; (t32183 * (num(get(q2_19276, NM(146), SITE(20997))) - 0.5)); })); }); (t32185 + (num(get(q2_19276, NM(1345), SITE(20998))) / 2.0)); });
(void)({ const Value t32186 = c2_19262; invoke(t32186, NM(180), SITE(20999), nullptr, uint32_t(0)); });
(void)({ double t32187 = (num(get(i_19275, NM(78), SITE(21000))) - 3.4); Value t32188 = add(get(i_19275, NM(78), SITE(21001)), Value(3.4)); double t32189 = (num(b_19278) - 0.1); f2034(Value(t32187), t32188, Value(t32189), add(b_19278, Value(5.0)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ const Value t32191 = ({ const Value t32190[] = {get(R5_19260, NM(1342), SITE(21002))}; call(css12_19266, undefined, t32190, uint32_t(1)); }); set(c2_19262, NM(27), t32191, SITE(21003)); t32191; });
(void)({ const Value t32192 = c2_19262; invoke(t32192, NM(182), SITE(21004), nullptr, uint32_t(0)); });
(void)({ const Value t32193 = c2_19262; invoke(t32193, NM(180), SITE(21005), nullptr, uint32_t(0)); });
{ Value z_19280 = add(a2_19277, Value(0.5));
for (; ({ Value t32195 = z_19280; less(t32195, Value((num(b_19278) - 0.4)), 0); }); (void)(z_19280 = add(z_19280, Value(1.0)))) {
{
(void)({ double t32198 = ({ double t32196 = (num(get(i_19275, NM(78), SITE(21006))) - 7.0); (t32196 - (num(smear_19268) * 0.2)); }); double t32199 = ({ double t32197 = (num(get(i_19275, NM(78), SITE(21007))) - 4.2); (t32197 + (num(smear_19268) * 0.2)); }); Value t32200 = z_19280; f2034(Value(t32198), Value(t32199), t32200, add(z_19280, Value(0.5)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ double t32203 = ({ Value t32201 = add(get(i_19275, NM(78), SITE(21008)), Value(4.2)); (num(t32201) - (num(smear_19268) * 0.2)); }); Value t32204 = ({ Value t32202 = add(get(i_19275, NM(78), SITE(21009)), Value(7.0)); add(t32202, Value((num(smear_19268) * 0.2))); }); Value t32205 = z_19280; f2034(Value(t32203), t32204, t32205, add(z_19280, Value(0.5)), c2_19262, PX_19263, PY_19264, H6_19269); });
}
} }
(void)({ double t32206 = (num(get(i_19275, NM(78), SITE(21010))) - 8.6); double t32207 = (num(get(i_19275, NM(78), SITE(21011))) - 8.1); f2034(Value(t32206), Value(t32207), add(a2_19277, Value(0.3)), Value((m3_19279 - 0.2)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ Value t32208 = add(get(i_19275, NM(78), SITE(21012)), Value(8.1)); Value t32209 = add(get(i_19275, NM(78), SITE(21013)), Value(8.6)); f2034(t32208, t32209, Value((m3_19279 + 0.2)), Value((num(b_19278) - 0.3)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ const Value t32211 = ({ const Value t32210[] = {col_19261, Value((0.8 / (1.0 + (num(smear_19268) * 0.3))))}; call(css12_19266, undefined, t32210, uint32_t(2)); }); set(c2_19262, NM(27), t32211, SITE(21014)); t32211; });
(void)({ const Value t32212 = c2_19262; invoke(t32212, NM(182), SITE(21015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57079
Value w2057(const Call& c) { (void)c;   const Value M0_19475 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19613 = c[0]; 
return f2056(o_19613, M0_19475, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// side7 59350
Value f2122(Value j_20523, double way__20524, bool up6_20525, double k2_20516, double u0_20514, Value x02_20429, Box* SP_20002, Value Y2_20430, double u1_20515, Box* land2_19918, double i0_20427, double dx_20426, Value z_20425, double M_2_20488, Box* c2_19900, Value world_19902, double n3_20424, Value way3_20478, Value from3_20433, Box* PX_19936, Value z2_20441, Box* PY_19937, Value R5_20434, Box* f3_19921, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bot_19934) { Globals& G = *now_; 
if (!truthy(k2_20516)) {
return undefined;
}
Value A4_20526 = (truthy(u0_20514) ? f2119(j_20523, u0_20514, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930) : listed({add(x02_20429, Value((num(j_20523) * num(SP_20002->v)))), element(Y2_20430, j_20523)})); Value E2_20527 = f2120(j_20523, u1_20515, k2_20516, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, way3_20478, dx_20426, M_2_20488, world_19902, bot_19934, z_20425, from3_20433, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930); double wide4_20528 = std::fabs(({ Value t35524 = element(E2_20527, 0.0); (num(t35524) - num(element(A4_20526, 0.0))); })); double L__20529 = ({ const double t35526 = Jhypot(wide4_20528, ({ Value t35525 = element(E2_20527, 1.0); (num(t35525) - num(element(A4_20526, 1.0))); })); truthy(t35526) ? t35526 : 1.0; }); Value foot_2_20530 = ({ const Value t35527[] = {({ const Value t35528 = land2_19918->v; ({ const Value t35529[] = {Value((num(add(Value(i0_20427), j_20523)) * dx_20426)), z_20425}; invoke(t35528, NM(333), SITE(22918), t35529, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35527, uint32_t(3)); }); double t_20531 = Jmin(24.0, std::floor((L__20529 / (2.2 * M_2_20488))));
{ double g_20532 = 1.0;
for (; (g_20532 < t_20531); (g_20532 = (g_20532 + 1.0))) {
{
double v2_20533 = (up6_20525 ? (1.0 - (g_20532 / t_20531)) : (g_20532 / t_20531));
double G_2_20534 = (up6_20525 ? (t_20531 - g_20532) : g_20532);
(void)({ const Value t35531 = c2_19900->v; ({ const Value t35532[] = {({ Value t35535 = ({ const Value t35533[] = {element(A4_20526, 0.0), element(E2_20527, 0.0), Value(v2_20533)}; call(G.mix3_257, undefined, t35533, uint32_t(3)); }); add(t35535, Value((((((way__20524 * k2_20516) * M_2_20488) * 1.5) * num(({ const Value t35534[] = {get(world_19902, NM(137), SITE(22919)), Value((1753.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + G_2_20534))}; call(G.hash_260, undefined, t35534, uint32_t(3)); }))) * (1.0 - (wide4_20528 / L__20529))))); }), Value(({ Value t35541 = ({ const Value t35536[] = {element(A4_20526, 1.0), element(E2_20527, 1.0), Value(v2_20533)}; call(G.mix3_257, undefined, t35536, uint32_t(3)); }); (num(t35541) - ({ double t35540 = (((num(foot_2_20530) * wide4_20528) / L__20529) * M_2_20488); (t35540 * ({ double t35539 = (1.4 + (2.6 * num(({ const Value t35537[] = {get(world_19902, NM(137), SITE(22920)), Value((1757.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + (G_2_20534 * 0.45)))}; call(G.noise_261, undefined, t35537, uint32_t(3)); })))); (t35539 + (1.2 * num(({ const Value t35538[] = {get(world_19902, NM(137), SITE(22921)), Value((1758.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + (G_2_20534 * 1.3)))}; call(G.noise_261, undefined, t35538, uint32_t(3)); })))); })); })); }))}; invoke(t35531, NM(186), SITE(22922), t35532, uint32_t(2)); }); });
}
} }
return undefined;
}
// at_z 59671
Value f2152(Value q2_20751, Value FRONT3_20043) { Globals& G = *now_; 
return ({ const Value t35978 = element(G.Z3_1965, q2_20751); !t35978.none() ? t35978 : ({ Value t35977 = listed({FRONT3_20043, Value((num(FRONT3_20043) * 0.6)), Value((num(FRONT3_20043) * 0.25))}); element(t35977, (num(q2_20751) - num(lengthOf(G.Z3_1965, SITE(23140))))); }); });
}
// sunk 60790
bool f2227(double X_21347, Value z_21348, Value world_19902, Box* land2_19918) { Globals& G = *now_; 
Value e_21349 = get(G.CAM_1961, NM(954), SITE(24111));
return ({ double t37665 = ({ Value t37662 = add(({ const Value t37660 = world_19902; ({ const Value t37661[] = {Value(X_21347)}; invoke(t37660, NM(42), SITE(24112), t37661, uint32_t(1)); }); }), e_21349); (num(t37662) - ((num(e_21349) * num(add(z_21348, Value(1.0)))) / 52.0)); }); less(Value(t37665), add(({ const Value t37663 = land2_19918->v; ({ const Value t37664[] = {Value(X_21347), z_21348}; invoke(t37663, NM(54), SITE(24113), t37664, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// dim15 61020
Value f2246(Value q2_21486, Box* tone3_20000, Value z_21480, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ const Value t38119 = q2_21486; !truthy(t38119) ? t38119 : ({ const Value t38114[] = {({ const Value t38115[] = {f2385(z_21480, ({ const Value t38116 = L3_19957->v; ({ const Value t38117[] = {({ const Value t38118[] = {q2_21486}; call(G.hex3_1895, undefined, t38118, uint32_t(1)); })}; invoke(t38116, NM(297), SITE(24386), t38117, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24387)), Value((0.3 * num(get(L3_19957->v, NM(224), SITE(24388)))))}; call(G.mixc2_1897, undefined, t38115, uint32_t(3)); })}; call(G.css2_1896, undefined, t38114, uint32_t(1)); }); });
}
// base10 61635
double f2301(Value X_21788, Value world_19902, Value a2_21760) { 
return ({ double t38980 = Jround(num(({ const Value t38978 = world_19902; ({ const Value t38979[] = {a2_21760}; invoke(t38978, NM(42), SITE(24878), t38979, uint32_t(1)); }); }))); (t38980 + (0.05 * (num(X_21788) - num(a2_21760)))); });
}
// posts3 61774
Value f2305(Value far7_21854, Box* X02_20035, Box* X12_20036, Value world_19902, Box* blocked_20050, Box* land2_19918, Box* stop2_20048, Box* near13_20044, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* hot3_20138, Box* smear_20001, Box* mo_19907, Box* tunnels_20046, Box* stations_20047, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* c2_19900, Value box10_19901, Box* right_19935, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* k_19920, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* carX_19931, Box* highK_19968) { Globals& G = *now_; 
{ double k2_21855 = std::floor(((num(X02_20035->v) - 4.0) / 100.0));
for (; ({ double t39005 = (k2_21855 * 100.0); less(Value(t39005), add(X12_20036->v, Value(4.0)), 0); }); (k2_21855 = (k2_21855 + 1.0))) {
for (Walk t39006(f737(world_19902, k2_21855)); t39006.next();) { Value e_21856 = t39006.now();
{
Value X_21857 = get(e_21856, NM(114), SITE(24888));
if (truthy(({ const Value t39022 = ({ const Value t39019 = ({ const Value t39015 = ({ const Value t39011 = ({ const Value t39010 = ({ const bool t39009 = (less(X_21857, Value((num(X02_20035->v) - 4.0)), 0) || less(X_21857, add(X12_20036->v, Value(4.0)), 1)); t39009 ? Value(t39009) : ({ const Value t39008 = get(e_21856, NM(115), SITE(24889)); !truthy(t39008) ? t39008 : Value(({ Value t39007 = get(e_21856, NM(115), SITE(24890)); !equal(t39007, Value((truthy(far7_21854) ? (-1.0) : 1.0))); })); }); }); truthy(t39010) ? t39010 : Value(f2416(X_21857, tunnels_20046, stations_20047)); }); truthy(t39011) ? t39011 : f2464(X_21857, near13_20044); }); truthy(t39015) ? t39015 : ({ const Value t39014 = far7_21854; !truthy(t39014) ? t39014 : Value(less(({ const Value t39012 = get(land2_19918->v, NM(115), SITE(24891)); ({ const Value t39013[] = {X_21857, Value((-1.0))}; invoke(t39012, NM(1423), SITE(24892), t39013, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t39019) ? t39019 : ({ const Value t39018 = ({ const bool t39016 = !truthy(far7_21854); !t39016 ? Value(t39016) : stop2_20048->v; }); !truthy(t39018) ? t39018 : Value(({ double t39017 = std::fabs((num(X_21857) - num(get(stop2_20048->v, NM(78), SITE(24893))))); less(Value(t39017), add(get(G.STOP_813, NM(131), SITE(24894)), Value(8.0)), 0); })); }); }); truthy(t39022) ? t39022 : ({ const Value t39020 = near13_20044->v; ({ const Value t39021[] = {Value(function(w2306, "", 1, {X_21857}, 2))}; invoke(t39020, NM(56), SITE(24895), t39021, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21858 = ({ const Value t39023 = world_19902; ({ const Value t39024[] = {X_21857}; invoke(t39023, NM(147), SITE(24896), t39024, uint32_t(1)); }); }); Value rail4_21859 = ({ const Value t39027 = far7_21854; !truthy(t39027) ? t39027 : ({ const Value t39025 = get(land2_19918->v, NM(115), SITE(24897)); ({ const Value t39026[] = {X_21857, Value((-1.0))}; invoke(t39025, NM(535), SITE(24898), t39026, uint32_t(2)); }); }); });
if (truthy(({ const Value t39028 = rail4_21859; !truthy(t39028) ? t39028 : Value(equal(get(e_21856, NM(57), SITE(24899)), TX(645))); }))) {
continue;
}
Value z_21860 = (truthy(far7_21854) ? ({ Value t39032 = ({ const Value t39029[] = {q__21858}; call(G.farOf_275, undefined, t39029, uint32_t(1)); }); add(t39032, (truthy(rail4_21859) ? Value((num(({ const Value t39030[] = {q__21858, Value((-1.0))}; call(G.railOff_1329, undefined, t39030, uint32_t(2)); })) - 0.12)) : ({ const Value t39031[] = {q__21858, Value((-1.0))}; call(G.postOff_1330, undefined, t39031, uint32_t(2)); }))); }) : Value(({ Value t39035 = ({ const Value t39033[] = {q__21858}; call(G.nearOf_274, undefined, t39033, uint32_t(1)); }); (num(t39035) - Jmin(1.7, num(({ const Value t39034[] = {q__21858, Value(1.0)}; call(G.postOff_1330, undefined, t39034, uint32_t(2)); })))); }))); double m3_21861 = (num(f3_19921->v) / num(add(z_21860, dz_19913->v)));
(void)({ Value t39038 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39039 = get(e_21856, NM(57), SITE(24900)); Value t39040 = f2364(X_21857, z_21860, carX_19931, s2_19923, f3_19921, dz_19913); double t39041 = f2365(({ const Value t39036 = world_19902; ({ const Value t39037[] = {X_21857}; invoke(t39036, NM(42), SITE(24901), t39037, uint32_t(1)); }); }), z_21860, yh_19933, H0_19930, f3_19921, dz_19913); f1779(t39038, t39039, t39040, t39041, m3_21861, far7_21854, f2463(X_21857, lamps3_19970, lampK_19967, glare2_19974, own9_19908, highK_19968), num(smear_20001->v), mo_19907->v); });
}
}
} }
return undefined;
}
Value w2305(const Call& c) { (void)c; Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_20048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_20138 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19903 = c.fn->held_()[16]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19901 = c.fn->held_()[25]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2305(c[0], X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968)); }
// puff3 62192
Value f2343(Value x_22097, Value y_22098, Value r_22099, Value col_22100, Value a2_22101, Box* c2_19900) { Globals& G = *now_; 
Value g_22102 = ({ const Value t39750 = c2_19900->v; ({ const Value t39751[] = {x_22097, y_22098, Value(0.0), x_22097, y_22098, r_22099}; invoke(t39750, NM(44), SITE(25382), t39751, uint32_t(6)); }); });
(void)({ const Value t39752 = g_22102; ({ const Value t39753[] = {Value(0.0), ({ const Value t39754[] = {col_22100, a2_22101}; call(G.css2_1896, undefined, t39754, uint32_t(2)); })}; invoke(t39752, NM(45), SITE(25383), t39753, uint32_t(2)); }); });
(void)({ const Value t39755 = g_22102; ({ const Value t39756[] = {Value(0.5), ({ const Value t39757[] = {col_22100, Value((num(a2_22101) * 0.55))}; call(G.css2_1896, undefined, t39757, uint32_t(2)); })}; invoke(t39755, NM(45), SITE(25384), t39756, uint32_t(2)); }); });
(void)({ const Value t39758 = g_22102; ({ const Value t39759[] = {Value(1.0), ({ const Value t39760[] = {col_22100, Value(0.0)}; call(G.css2_1896, undefined, t39760, uint32_t(2)); })}; invoke(t39758, NM(45), SITE(25385), t39759, uint32_t(2)); }); });
(void)({ const Value t39761 = g_22102; set(c2_19900->v, NM(27), t39761, SITE(25386)); t39761; });
(void)({ const Value t39762 = c2_19900->v; ({ const Value t39763[] = {Value((num(x_22097) - num(r_22099))), Value((num(y_22098) - num(r_22099))), Value((num(r_22099) * 2.0)), Value((num(r_22099) * 2.0))}; invoke(t39762, NM(46), SITE(25387), t39763, uint32_t(4)); }); });
return undefined;
}
// function 62551
Value w2362(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; const Value q2_22117 = c.fn->held_()[2]; const Value A4_22268 = c.fn->held_()[3]; const Value B14_22269 = c.fn->held_()[4]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22135 = num(c.fn->held_()[6]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22136 = num(c.fn->held_()[8]); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22302 = c[0]; Value i_22303 = c[1]; 
return ({ const Value t40280 = c2_19900->v; const Value t40281 = element(t40280, (truthy(({ const Value t40282 = i_22303; !truthy(t40282) ? t40282 : Value((f2358(X_22302, world_19902, q2_22117, A4_22268, B14_22269) > 0.0)); })) ? TX(116) : TX(117))); ({ Arr* t40283 = array(1); spread(t40283, f2359(X_22302, Value(f2358(X_22302, world_19902, q2_22117, A4_22268, B14_22269)), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40283r = call(t40281, t40280, t40283->a, uint32_t(t40283->n)); keep(t40283); t40283r; }); });
}
// function 62680
Value w2483(const Call& c) { (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_20150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_20152 = c.fn->held_()[6]; Box* T5_20148 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19903 = c.fn->held_()[10]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19901 = c.fn->held_()[19]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19902 = c.fn->held_()[21]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40858 = WX_19958->v; ({ const Value t40859[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(440), {myX_20163->v, carY_20162->v, me_20151->v, zMe_20150->v, len2_19919->v, laneZ3_20152, get(T5_20148->v, NM(204), SITE(26055)), Value(Jmax(num(lampK_19967->v), num(highK_19968->v)))})}; invoke(t40858, NM(387), SITE(26056), t40859, uint32_t(2)); }); });
}
// function 62749
Value w2495(const Call& c) { (void)c;   const Value q2_22924 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value o_22925 = c[0]; 
return ({ const Value t41133 = ({ const Value t41131 = ({ const bool t41129 = !equal(o_22925, q2_22924); !t41129 ? Value(t41129) : get(o_22925, NM(1540), SITE(26295)); }); !truthy(t41131) ? t41131 : Value((std::fabs(({ Value t41130 = get(o_22925, NM(78), SITE(26296)); (num(t41130) - num(get(q2_22924, NM(78), SITE(26297)))); })) < (13.5 * per_22877))); }); !truthy(t41133) ? t41133 : Value(({ Value t41132 = get(o_22925, NM(158), SITE(26298)); less(t41132, get(q2_22924, NM(158), SITE(26299)), 1); })); });
}
// dim15 67936
Value f2637(Value q2_23891, Value css12_23879, Value mixc17_23880, Value K_23873, Value o_23877, Value L3_23881) { 
return ({ const Value t43051[] = {({ const Value t43052[] = {({ const Value t43053 = K_23873; ({ const Value t43054[] = {get(o_23877, NM(139), SITE(27501)), ({ const Value t43055 = L3_23881; ({ const Value t43056[] = {q2_23891}; invoke(t43055, NM(297), SITE(27502), t43056, uint32_t(1)); }); })}; invoke(t43053, NM(313), SITE(27503), t43054, uint32_t(2)); }); }), get(L3_23881, NM(79), SITE(27504)), Value((0.5 * (1.0 - num(get(L3_23881, NM(293), SITE(27505))))))}; call(mixc17_23880, undefined, t43052, uint32_t(3)); })}; call(css12_23879, undefined, t43051, uint32_t(1)); });
}
// function 68170
Value w2662(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_24011 = c.fn->held_()[0]; const Value H6_24012 = c.fn->held_()[1]; const double s2_24013 = num(c.fn->held_()[2]);  Value K2_24019 = c[0]; Value P16_24020 = c[1]; 
Value L3_24021 = get(K2_24019, NM(192), SITE(27645)); Value c2_24022 = get(K2_24019, NM(160), SITE(27646)); double a3_24023 = (num(W9_24011) * 0.1); double w2_24024 = (num(W9_24011) * 0.56); double b_24025 = 3.0; double h4_24026 = (num(H6_24012) - 1.0); Value C6_24027 = ({ const Value t43289[] = {K2_24019, Value(Jmod(s2_24013, 13.0)), Value(9.0)}; call(G.hue2_2251, undefined, t43289, uint32_t(3)); }); Value D10_24028 = ({ const Value t43290[] = {K2_24019, Value(Jmod((s2_24013 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2251, undefined, t43290, uint32_t(3)); }); double lum2_24029 = (0.3 + (0.7 * num(get(L3_24021, NM(224), SITE(27647)))));
(void)({ const Value t43291 = P16_24020; ({ const Value t43292[] = {Value(a3_24023), Value(b_24025), Value(w2_24024), Value(h4_24026), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t43291, NM(113), SITE(27648), t43292, uint32_t(5)); }); });
(void)({ const Value t43293 = c2_24022; invoke(t43293, NM(35), SITE(27649), nullptr, uint32_t(0)); });
(void)({ const Value t43294 = P16_24020; ({ const Value t43295[] = {listed({listed({Value((a3_24023 + 0.4)), Value((b_24025 + 0.4))}), listed({Value(((a3_24023 + w2_24024) - 0.4)), Value((b_24025 + 0.4))}), listed({Value(((a3_24023 + w2_24024) - 0.4)), Value(((b_24025 + h4_24026) - 0.4))}), listed({Value((a3_24023 + 0.4)), Value(((b_24025 + h4_24026) - 0.4))})})}; invoke(t43294, NM(274), SITE(27650), t43295, uint32_t(1)); }); });
(void)({ const Value t43296 = c2_24022; invoke(t43296, NM(317), SITE(27651), nullptr, uint32_t(0)); });
{ double e_24030 = 0.0;
for (; (e_24030 < 5.0); (e_24030 = (e_24030 + 1.0))) {
{
double u_24031 = (0.5 + (0.5 * std::sin(({ double t43299 = (({ Value t43298 = get(K2_24019, NM(154), SITE(27652)); (num(t43298) * (0.23 + (0.05 * e_24030))); }) + s2_24013); (t43299 + (e_24030 * 1.9)); })))); double v_24032 = (0.5 + (0.5 * std::sin((({ double t43300 = (num(get(K2_24019, NM(154), SITE(27653))) * 0.19); (t43300 + (e_24030 * 2.3)); }) + s2_24013)))); double R5_24033 = (h4_24026 * (0.5 + (0.16 * e_24030))); Value g_24034 = ({ const Value t43301 = c2_24022; ({ const Value t43302[] = {({ const Value t43303 = P16_24020; ({ const Value t43304[] = {Value((a3_24023 + (w2_24024 * u_24031)))}; invoke(t43303, NM(114), SITE(27654), t43304, uint32_t(1)); }); }), ({ const Value t43305 = P16_24020; ({ const Value t43306[] = {Value((b_24025 + (h4_24026 * v_24032)))}; invoke(t43305, NM(271), SITE(27655), t43306, uint32_t(1)); }); }), Value(0.0), ({ const Value t43307 = P16_24020; ({ const Value t43308[] = {Value((a3_24023 + (w2_24024 * u_24031)))}; invoke(t43307, NM(114), SITE(27656), t43308, uint32_t(1)); }); }), ({ const Value t43309 = P16_24020; ({ const Value t43310[] = {Value((b_24025 + (h4_24026 * v_24032)))}; invoke(t43309, NM(271), SITE(27657), t43310, uint32_t(1)); }); }), Value((R5_24033 * num(get(P16_24020, NM(265), SITE(27658)))))}; invoke(t43301, NM(44), SITE(27659), t43302, uint32_t(6)); }); });
(void)({ const Value t43311 = g_24034; ({ const Value t43312[] = {Value(0.0), ({ const Value t43313 = K2_24019; ({ const Value t43314[] = {(truthy(double(i32(e_24030) & i32(1.0))) ? C6_24027 : D10_24028), Value((0.8 * lum2_24029))}; invoke(t43313, NM(263), SITE(27660), t43314, uint32_t(2)); }); })}; invoke(t43311, NM(45), SITE(27661), t43312, uint32_t(2)); }); });
(void)({ const Value t43315 = g_24034; ({ const Value t43316[] = {Value(1.0), ({ const Value t43317 = K2_24019; ({ const Value t43318[] = {(truthy(double(i32(e_24030) & i32(1.0))) ? C6_24027 : D10_24028), Value(0.0)}; invoke(t43317, NM(263), SITE(27662), t43318, uint32_t(2)); }); })}; invoke(t43315, NM(45), SITE(27663), t43316, uint32_t(2)); }); });
(void)({ const Value t43319 = g_24034; set(c2_24022, NM(27), t43319, SITE(27664)); t43319; });
(void)({ const Value t43320 = c2_24022; ({ const Value t43321[] = {({ const Value t43322 = P16_24020; ({ const Value t43323[] = {Value(a3_24023)}; invoke(t43322, NM(114), SITE(27665), t43323, uint32_t(1)); }); }), ({ const Value t43324 = P16_24020; ({ const Value t43325[] = {Value((b_24025 + h4_24026))}; invoke(t43324, NM(271), SITE(27666), t43325, uint32_t(1)); }); }), Value((w2_24024 * num(get(P16_24020, NM(265), SITE(27667))))), Value((h4_24026 * num(get(P16_24020, NM(265), SITE(27668)))))}; invoke(t43320, NM(46), SITE(27669), t43321, uint32_t(4)); }); });
}
} }
(void)({ const Value t43326 = P16_24020; ({ const Value t43327[] = {element(listed({TX(1995), TX(1996), TX(1997), TX(1998), TX(1999), TX(2000)}), Jmod(s2_24013, 6.0)), Value((a3_24023 + (w2_24024 / 2.0))), Value((b_24025 + (h4_24026 * 0.34))), Value(Jmin((h4_24026 * 0.44), (w2_24024 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t43326, NM(39), SITE(27670), t43327, uint32_t(7)); }); });
(void)({ const Value t43328 = c2_24022; invoke(t43328, NM(40), SITE(27671), nullptr, uint32_t(0)); });
if (less(get(L3_24021, NM(224), SITE(27672)), Value(0.02), 1)) {
(void)({ const Value t43329[] = {K2_24019, ({ const Value t43330 = P16_24020; ({ const Value t43331[] = {Value((a3_24023 + (w2_24024 / 2.0)))}; invoke(t43330, NM(114), SITE(27673), t43331, uint32_t(1)); }); }), ({ const Value t43332 = P16_24020; ({ const Value t43333[] = {Value((b_24025 + (h4_24026 / 2.0)))}; invoke(t43332, NM(271), SITE(27674), t43333, uint32_t(1)); }); }), Value(((w2_24024 * 0.8) * num(get(P16_24020, NM(265), SITE(27675))))), C6_24027, Value((0.2 * num(get(L3_24021, NM(224), SITE(27676)))))}; call(G.glow2_2166, undefined, t43329, uint32_t(6)); });
}
return undefined;
}
// function 68406
Value w2687(const Call& c) { (void)c;   const double X_24146 = num(c.fn->held_()[0]); const double G17_24140 = num(c.fn->held_()[1]);  Value t_24149 = c[0]; 
return Value(((equal(get(t_24149, NM(57), SITE(27858)), TX(61)) && less(Value(X_24146), add(get(t_24149, NM(78), SITE(27859)), Value(60.0)), 1)) && ((X_24146 + G17_24140) < (num(get(t_24149, NM(76), SITE(27860))) - 60.0))));
}
// side7 69065
double f2697(double i_24224, Value i0_24155, Value dx_24158, Value w_24216, Value sun_24188, Value k_24217, Value sd_24168, Value n3_24153) { 
return ({ double t43849 = (({ Value t43848 = f2696(({ double t43846 = (num(add(i0_24155, Value(i_24224))) * num(dx_24158)); (t43846 + (num(w_24216) * 0.2)); }), sd_24168, n3_24153, w_24216); (num(t43848) - num(f2696(({ double t43847 = (num(add(i0_24155, Value(i_24224))) * num(dx_24158)); (t43847 - (num(w_24216) * 0.2)); }), sd_24168, n3_24153, w_24216))); }) * num(sun_24188)); (t43849 * (truthy(k_24217) ? 1.0 : (-1.0))); });
}
// h4 76909
Value f2854(double q2_25357, Value sd_25326, Box* i_25339, Value n3_25307) { Globals& G = *now_; 
return ({ const Value t46264[] = {sd_25326, Value((1400.0 + q2_25357)), i_25339->v, n3_25307}; call(G.hash_260, undefined, t46264, uint32_t(4)); });
}
// r 81231
Value f3007(Value e_26709, Value i_26701, Value n3_26702) { Globals& G = *now_; 
return ({ const Value t49103[] = {i_26701, e_26709, n3_26702}; call(G.hash_260, undefined, t49103, uint32_t(3)); });
}
Value w3007(const Call& c) { (void)c; const Value i_26701 = c.fn->held_()[0]; const Value n3_26702 = c.fn->held_()[1]; return Value(f3007(c[0], i_26701, n3_26702)); }
// function 81319
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26765 = c.fn->held_()[0];  Value j_26781 = c[0]; 
return ({ const Value t49389[] = {get(get(K_26765, NM(150), SITE(31166)), NM(137), SITE(31167)), Value(2551.0), j_26781}; call(G.hash_260, undefined, t49389, uint32_t(3)); });
}
// function 81397
Value w3023(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_26844 = c.fn->held_()[0]; const Value draw4_26825 = c.fn->held_()[1]; const Value r_26847 = c.fn->held_()[2]; Box* i_26845 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26824 = num(c.fn->held_()[4]); const double X_26846 = num(c.fn->held_()[5]);  Value K2_26853 = c[0]; Value P15_26854 = c[1]; 
(void)({ const double t49469 = 0.9; set(get(K2_26853, NM(160), SITE(31217)), NM(183), Value(t49469), SITE(31218)); t49469; });
(void)({ const Value t49470 = ink2_26844; set(get(K2_26853, NM(160), SITE(31219)), NM(179), t49470, SITE(31220)); t49470; });
(void)({ const Value t49471[] = {K2_26853, P15_26854, r_26847, ({ const Value t49472[] = {K2_26853}; call(G.near6_2510, undefined, t49472, uint32_t(1)); }), i_26845->v, Value(G17_26824), Value(X_26846)}; call(draw4_26825, undefined, t49471, uint32_t(7)); });
return undefined;
}
// herder 82119
Value f3031(Value K_26876, Value X_26877, Value z_26878, Value i_26879, double dir_26880, Value walk6_26881) { Globals& G = *now_; if (missing(dir_26880)) dir_26880 = 1.0; 
double s2_26882 = (equal(walk6_26881, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26881)) * 0.06)); Value q2_26883 = ({ Value t49540 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49540, Jmod(double(i32(num(i_26879)) & i32(255.0)), 3.0)); });
(void)({ const Value t49541 = K_26876; ({ const Value t49542[] = {X_26877, z_26878, ({ Obj* t49543 = object(5); copyInto(t49543, ({ const Value t49544 = K_26876; ({ const Value t49545[] = {i_26879}; invoke(t49544, NM(379), SITE(31247), t49545, uint32_t(1)); }); })); t49543->put(NM(98), TX(2116)); t49543->put(NM(145), Value(dir_26880)); t49543->put(NM(142), walk6_26881); t49543->put(NM(164), Value(1.04)); Value{t49543}; })}; invoke(t49541, NM(157), SITE(31248), t49542, uint32_t(3)); }); });
Value P15_26884 = ({ const Value t49546[] = {K_26876, X_26877, z_26878, Value(dir_26880), listed({listed({Value(((-0.24) - s2_26882)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26882)), Value(0.56)})}), q2_26883}; call(G.cloth_2652, undefined, t49546, uint32_t(6)); });
if (less(get(P15_26884, NM(265), SITE(31249)), Value(5.0), 1)) {
(void)({ const Value t49547 = P15_26884; ({ const Value t49548[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49549 = K_26876; ({ const Value t49550[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49549, NM(263), SITE(31250), t49550, uint32_t(2)); }); }), Value(0.7)}; invoke(t49547, NM(276), SITE(31251), t49548, uint32_t(3)); }); });
}
(void)({ const Value t49551 = P15_26884; ({ const Value t49552[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49553 = K_26876; ({ const Value t49554[] = {({ const Value t49555 = K_26876; ({ const Value t49556[] = {({ const Value t49557 = get(K_26876, NM(192), SITE(31252)); ({ const Value t49558[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49557, NM(297), SITE(31253), t49558, uint32_t(1)); }); }), get(get(K_26876, NM(192), SITE(31254)), NM(79), SITE(31255)), Value(0.2)}; invoke(t49555, NM(264), SITE(31256), t49556, uint32_t(3)); }); })}; invoke(t49553, NM(263), SITE(31257), t49554, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_26884, NM(265), SITE(31258))))))}; invoke(t49551, NM(276), SITE(31259), t49552, uint32_t(3)); }); });
return undefined;
}
// r 85484
Value f3054(double e_27154, Value world_27140, Value n3_27127, Box* i_27147) { Globals& G = *now_; 
return ({ const Value t50106[] = {get(world_27140, NM(137), SITE(31615)), Value(((1700.0 + e_27154) + (num(n3_27127) * 11.0))), i_27147->v}; call(G.hash_260, undefined, t50106, uint32_t(3)); });
}
// fronts12 88083
Value f3133(Value K_27905) { Globals& G = *now_; 
Value t_27906 = ({ const Value t51725 = get(K_27905, NM(218), SITE(32432)); ({ const Value t51726[] = {Value(function(w3134, "", 1, {K_27905}, 2))}; invoke(t51725, NM(381), SITE(32433), t51726, uint32_t(1)); }); }); Value look7_27907 = ({ const Value t51730 = t_27906; !truthy(t51730) ? t51730 : get(get(({ const Value t51727 = get(K_27905, NM(150), SITE(32434)); ({ const Value t51728[] = {Value((num(({ Value t51729 = get(t_27906, NM(78), SITE(32435)); add(t51729, get(t_27906, NM(76), SITE(32436))); })) / 2.0))}; invoke(t51727, NM(118), SITE(32437), t51728, uint32_t(1)); }); }), NM(121), SITE(32438)), NM(122), SITE(32439)); });
if (equal(look7_27907, TX(2160))) {
{
(void)f3020(K_27905, 24.0, G.bayblock_6881, 0.95, G.ROOM7_2859);
(void)f3129(K_27905, t_27906);
}
} else {
if (equal(look7_27907, TX(2161))) {
(void)f3020(K_27905, 9.4, G.spanishhouse_6882, 0.95, G.ROOM7_2859);
} else {
if (equal(look7_27907, TX(2162))) {
(void)f3020(K_27905, 9.0, G.callehouse_6883, 0.95, G.ROOM7_2859);
} else {
(void)({ const Value t51731 = G.view6_2808; ({ const Value t51732[] = {K_27905}; invoke(t51731, NM(1405), SITE(32440), t51732, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3133(const Call& c) { (void)c;  return Value(f3133(c[0])); }
// function 90989
Value w3151(const Call& c) { (void)c;   const Value id_28067 = c.fn->held_()[0];  Value q2_28068 = c[0]; 
return Value(equal(get(q2_28068, NM(50), SITE(32947)), id_28067));
}
// r 93298
Value f3267(double n4_28809, Value Q6_28795, Value key7_28800, Box* i_28804) { Globals& G = *now_; 
return ({ const Value t53868[] = {add(get(Q6_28795, NM(137), SITE(33869)), key7_28800), Value((7380.0 + n4_28809)), i_28804->v}; call(G.hash_260, undefined, t53868, uint32_t(3)); });
}
// t 93405
Value f3289(Value q2_28877, Value K_28868, Value U2_28870) { 
return ({ const Value t54074 = K_28868; ({ const Value t54075[] = {({ const Value t54076 = U2_28870; ({ const Value t54077[] = {q2_28877}; invoke(t54076, NM(794), SITE(33982), t54077, uint32_t(1)); }); })}; invoke(t54074, NM(263), SITE(33983), t54075, uint32_t(1)); }); });
}
// r 93958
Value f3332(double i_29252, Value sd_29248) { Globals& G = *now_; 
return ({ const Value t55105[] = {sd_29248, Value(90.0), Value(i_29252)}; call(G.hash_260, undefined, t55105, uint32_t(3)); });
}
// function 99113
Value w3618(const Call& c) { (void)c;     Value v_31439 = c[0]; 
return Value((num(v_31439) * 0.68));
}
// function 99619
Value w3673(const Call& c) { (void)c;   const Value c2_31766 = c.fn->held_()[0];  Value v_31801 = c[0]; Value e_31802 = c[1]; 
return ({ const Value t60746 = c2_31766; const Value t60747 = element(t60746, (truthy(e_31802) ? TX(116) : TX(117))); ({ const Value t60748[] = {element(v_31801, 0.0), element(v_31801, 1.0)}; call(t60747, t60746, t60748, uint32_t(2)); }); });
}
// function 99880
Value w3699(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const double w_31935 = num(c.fn->held_()[1]); const double y_31943 = num(c.fn->held_()[2]);  Value __31948 = c[0]; Value e_31949 = c[1]; 
return listed({listed({Value(((x_31934 - (w_31935 * 0.43)) + ((num(e_31949) * w_31935) * 0.172))), Value(y_31943)}), listed({Value(((x_31934 - (w_31935 * 0.43)) + ((num(e_31949) * w_31935) * 0.172))), Value((y_31943 + (w_31935 * 0.13)))})});
}
// function 105188
Value w3860(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33399 = c[0]; 
return Value((less(Value(X_33380), get(q2_33399, NM(78), SITE(39635)), 1) && less(Value(X_33380), get(q2_33399, NM(76), SITE(39636)), 0)));
}
// soft9 105601
double f3925(Value A3_33905, Value i_33906, Value j_33907, Value N8_33824) { 
Value q2_33908 = element(A3_33905, i_33906); double v_33909 = ({ double t65274 = (0.5 * num(element(q2_33908, j_33907))); (t65274 + (0.25 * num(({ Value t65273 = element(q2_33908, (num(j_33907) - 1.0)); add(t65273, element(q2_33908, add(j_33907, Value(1.0)))); })))); });
if ((!truthy(i_33906) || equal(i_33906, Value((num(N8_33824) - 1.0))))) {
return v_33909;
}
Value a2_33910 = element(A3_33905, (num(i_33906) - 1.0)); Value b_33911 = element(A3_33905, add(i_33906, Value(1.0)));
return ({ double t65279 = ((0.5 * v_33909) + (0.0625 * num(({ Value t65277 = ({ Value t65276 = ({ Value t65275 = element(a2_33910, (num(j_33907) - 1.0)); add(t65275, element(a2_33910, add(j_33907, Value(1.0)))); }); add(t65276, element(b_33911, (num(j_33907) - 1.0))); }); add(t65277, element(b_33911, add(j_33907, Value(1.0)))); })))); (t65279 + (0.125 * num(({ Value t65278 = element(a2_33910, j_33907); add(t65278, element(b_33911, j_33907)); })))); });
}
// function 105744
Value w3974(const Call& c) { (void)c;     Value e_34047 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34047, NM(1130), SITE(40531)), NM(158), SITE(40532)))));
}
// hill 107013
Value f4053(Value w_34582, Value X_34583, Value d_34584, Value h4_34585, Value side7_34586) { Globals& G = *now_; 
for (Walk t66305(({ const Value t66306[] = {w_34582, X_34583}; call(G.near10_3633, undefined, t66306, uint32_t(2)); })); t66305.next();) { Value t_34587 = t66305.now();
{
double e0_34588 = ({ double t66307 = (num(X_34583) - num(get(t_34587, NM(78), SITE(41072)))); Jmin(t66307, (num(get(t_34587, NM(76), SITE(41073))) - num(X_34583))); });
if (((((e0_34588 < (-G.REACH7_3627)) || less(d_34584, Value(300.0), 1)) || (less(d_34584, Value(0.0), 0) && (e0_34588 < 0.0))) || ((e0_34588 < 0.0) && less(d_34584, Value((num(({ const Value t66308[] = {Value(e0_34588)}; call(G.wing_3634, undefined, t66308, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34589 = ({ const Value t66309 = w_34582; ({ const Value t66310[] = {X_34583}; invoke(t66309, NM(42), SITE(41074), t66310, uint32_t(1)); }); }); Value far7_34590 = ({ const Value t66311[] = {Value(std::fabs(num(d_34584))), Value(7.0), Value(46.0)}; call(G.ease_259, undefined, t66311, uint32_t(3)); }); double n3_34591 = (({ double t66312 = (num(X_34583) - num(get(t_34587, NM(78), SITE(41075)))); (t66312 < (num(get(t_34587, NM(76), SITE(41076))) - num(X_34583))); }) ? 0.0 : 5.0); double e_34592 = (e0_34588 + (num(far7_34590) * ({ double t66315 = (9.0 * num(({ const Value t66313[] = {get(w_34582, NM(137), SITE(41077)), add(Value((1180.0 + n3_34591)), side7_34586), Value((num(d_34584) / 34.0))}; call(G.noise_261, undefined, t66313, uint32_t(3)); }))); (t66315 + (3.0 * num(({ const Value t66314[] = {get(w_34582, NM(137), SITE(41078)), add(Value((1190.0 + n3_34591)), side7_34586), Value((num(d_34584) / 9.0))}; call(G.noise_261, undefined, t66314, uint32_t(3)); })))); }))); double most2_34593 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66316 = get(t_34587, NM(76), SITE(41079)); (num(t66316) - num(get(t_34587, NM(78), SITE(41080)))); }))));
double y_34594 = ((e_34592 >= 0.0) ? ({ double t66324 = (G.TOP5_3626 + (most2_34593 * (1.0 - std::exp((((-e_34592) * 0.72) / most2_34593))))); (t66324 + ({ Value t66323 = ({ const Value t66317[] = {Value(e_34592), Value(4.0), Value(40.0)}; call(G.ease_259, undefined, t66317, uint32_t(3)); }); (num(t66323) * ({ double t66322 = (4.0 * num(({ const Value t66318[] = {get(w_34582, NM(137), SITE(41081)), add(Value(1200.0), side7_34586), Value(({ double t66319 = (num(X_34583) / 47.0); (t66319 + (num(d_34584) / 60.0)); }))}; call(G.noise_261, undefined, t66318, uint32_t(3)); }))); (t66322 + (1.3 * num(({ const Value t66320[] = {get(w_34582, NM(137), SITE(41082)), Value(1203.0), Value(({ double t66321 = (num(X_34583) / 15.0); (t66321 + (num(d_34584) / 11.0)); }))}; call(G.noise_261, undefined, t66320, uint32_t(3)); })))); })); })); }) : ({ double t66325 = G.TOP5_3626; (t66325 * Jpow(Jmax(0.0, (1.0 + (e_34592 / G.RUN3_3625))), 1.12)); }));
if ((y_34594 <= 0.0)) {
continue;
}
Value up6_34595 = ({ const Value t66326[] = {add(H6_34589, Value(y_34594)), Value(({ Value t66327 = h4_34585; Jmin(num(t66327), num(add(H6_34589, Value(y_34594)))); })), ({ const Value t66328[] = {Value(std::fabs(num(d_34584))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66328, uint32_t(3)); })}; call(G.mix3_257, undefined, t66326, uint32_t(3)); });
(void)(h4_34585 = Value((((e_34592 >= 0.0) && (e0_34588 >= 0.0)) ? Jmax(num(up6_34595), num(({ const Value t66329[] = {up6_34595, h4_34585, ({ const Value t66330[] = {Value(std::fabs(num(d_34584))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66330, uint32_t(3)); })}; call(G.mix3_257, undefined, t66329, uint32_t(3)); }))) : ({ Value t66333 = h4_34585; Jmax(num(t66333), num(({ const Value t66331[] = {h4_34585, up6_34595, ({ const Value t66332[] = {Value(y_34594), Value(0.0), Value(2.4)}; call(G.ease_259, undefined, t66332, uint32_t(3)); })}; call(G.mix3_257, undefined, t66331, uint32_t(3)); }))); }))));
}
}
return h4_34585;
}
// wx 107199
double f4084(Value s2_34828, Value t_34771, Value K_34775) { 
return ({ double t67122 = Jmod((num(s2_34828) - num(get(t_34771, NM(78), SITE(41454)))), 3600.0); (t67122 + (truthy(get(K_34775, NM(66), SITE(41455))) ? 10000.0 : 1.0)); });
}
// function 112534
Value w4280(const Call& c) { (void)c;   const Value l_36407 = c.fn->held_()[0];  Value a2_36423 = c[0]; Value b_36424 = c[1]; 
return Value(({ double t69404 = ({ Value t69402 = get(element(l_36407, b_36424), NM(4), SITE(42871)); (num(t69402) * num(get(element(l_36407, b_36424), NM(203), SITE(42872)))); }); (t69404 - ({ Value t69403 = get(element(l_36407, a2_36423), NM(4), SITE(42873)); (num(t69403) * num(get(element(l_36407, a2_36423), NM(203), SITE(42874)))); })); }));
}
// function 112553
Value w4282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36427 = c.fn->held_()[0]; const double G17_36410 = num(c.fn->held_()[1]);  Value e_36434 = c[0]; 
return (less(({ const Value t69452[] = {Value(({ Value t69453 = element(e_36434, 1.0); (num(t69453) - num(get(s2_36427, NM(258), SITE(42920)))); }))}; call(G.abs10_3787, undefined, t69452, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_36434, 0.0), Value((num(element(e_36434, 1.0)) - G17_36410))}) : e_36434);
}
// ears 112658
Value f4289(Value p_36460) { 
(void)(p_36460 = ({ const Value t69541 = p_36460; invoke(t69541, NM(232), SITE(43059), nullptr, uint32_t(0)); }));
Value out10_36461 = Value(array());
double guard2_36462 = 200.0;
while (truthy(({ const bool t69543 = less(lengthOf(p_36460, SITE(43060)), Value(3.0), 1); !t69543 ? Value(t69543) : Value(({ const double t69542 = guard2_36462; guard2_36462 = (t69542 - 1.0); t69542; })); }))) {
{
bool hit3_36463 = false;
{ double i_36464 = 0.0;
for (; ({ double t69545 = i_36464; less(Value(t69545), lengthOf(p_36460, SITE(43061)), 0); }); (i_36464 = (i_36464 + 1.0))) {
{
Value a2_36465 = ({ Value t69548 = p_36460; element(t69548, ({ double t69547 = (num(({ double t69546 = i_36464; add(Value(t69546), lengthOf(p_36460, SITE(43062))); })) - 1.0); Jmod(t69547, num(lengthOf(p_36460, SITE(43063)))); })); }); Value b_36466 = ({ Value t69549 = p_36460; element(t69549, i_36464); }); Value c2_36467 = ({ Value t69551 = p_36460; element(t69551, ({ double t69550 = (i_36464 + 1.0); Jmod(t69550, num(lengthOf(p_36460, SITE(43064)))); })); }); double k_36468 = ({ double t69558 = ({ double t69554 = ({ Value t69552 = element(b_36466, 0.0); (num(t69552) - num(element(a2_36465, 0.0))); }); (t69554 * ({ Value t69553 = element(c2_36467, 1.0); (num(t69553) - num(element(b_36466, 1.0))); })); }); (t69558 - ({ double t69557 = ({ Value t69555 = element(b_36466, 1.0); (num(t69555) - num(element(a2_36465, 1.0))); }); (t69557 * ({ Value t69556 = element(c2_36467, 0.0); (num(t69556) - num(element(b_36466, 0.0))); })); })); });
if ((k_36468 < 1e-7)) {
{
if ((k_36468 > (-1e-7))) {
{
(void)({ const Value t69559 = p_36460; ({ const Value t69560[] = {Value(i_36464), Value(1.0)}; invoke(t69559, NM(344), SITE(43065), t69560, uint32_t(2)); }); });
(void)(hit3_36463 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69561 = p_36460; ({ const Value t69562[] = {Value(function(w4290, "", 1, {a2_36465, b_36466, c2_36467}, 2))}; invoke(t69561, NM(56), SITE(43066), t69562, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69563 = out10_36461; ({ const Value t69564[] = {listed({a2_36465, b_36466, c2_36467})}; invoke(t69563, NM(2), SITE(43067), t69564, uint32_t(1)); }); });
(void)({ const Value t69565 = p_36460; ({ const Value t69566[] = {Value(i_36464), Value(1.0)}; invoke(t69565, NM(344), SITE(43068), t69566, uint32_t(2)); }); });
(void)(hit3_36463 = true);
break;
}
} }
if (!hit3_36463) {
break;
}
}
}
if (equal(lengthOf(p_36460, SITE(43069)), Value(3.0))) {
(void)({ const Value t69567 = out10_36461; ({ const Value t69568[] = {p_36460}; invoke(t69567, NM(2), SITE(43070), t69568, uint32_t(1)); }); });
}
return out10_36461;
}
// function 112859
Value w4331(const Call& c) { (void)c;     Value v_36660 = c[0]; 
return Value((Jround((num(v_36660) * 20.0)) / 20.0));
}
// dl 113397
double f4418(Value x_37161, Value b_37162, double sn_37128, Value sg_37118, double cs2_37127) { 
return ({ double t70610 = (num(x_37161) * sn_37128); (t70610 + (num((less(sg_37118, Value(0.0), 0) ? Value((-num(b_37162))) : b_37162)) * cs2_37127)); });
}
// on13 115013
Value f4555(Value e_38035, double i_38036, Value c2_38037, Value A3_38018, double X_38023) { 
Value p_38038 = f4554(e_38035, i_38036, A3_38018, X_38023);
(void)({ const Value t72197 = A3_38018; ({ const Value t72198[] = {p_38038, Value(0.38), c2_38037, Value(0.95)}; invoke(t72197, NM(975), SITE(44957), t72198, uint32_t(4)); }); });
(void)({ const Value t72199 = A3_38018; ({ const Value t72200[] = {p_38038, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t72199, NM(975), SITE(44958), t72200, uint32_t(4)); }); });
return undefined;
}
// P15 115194
Value f4578(Value o_38180, Value g_38181, Value w_38178) { 
return listed({({ Value t72533 = element(o_38180, 0.0); add(t72533, Value((num(element(w_38178, 0.0)) * num(g_38181)))); }), element(o_38180, 1.0), ({ Value t72534 = element(o_38180, 2.0); add(t72534, Value((num(element(w_38178, 2.0)) * num(g_38181)))); })});
}
// Y 115531
Value f4630(double i2_38512, double j_38513, Value l_38468, Value N8_38502) { 
return ({ Value t72965 = get(element(l_38468, i2_38512), NM(209), SITE(45509)); add(t72965, Value(({ double t72964 = (({ Value t72963 = get(element(l_38468, i2_38512), NM(203), SITE(45510)); (num(t72963) - num(get(element(l_38468, i2_38512), NM(209), SITE(45511)))); }) * j_38513); (t72964 / (num(N8_38502) - 1.0)); }))); });
}
// function 118649
Value w4688(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38814 = c.fn->held_()[0]; const Value have2_38816 = c.fn->held_()[1]; const double r_38815 = num(c.fn->held_()[2]);  Value e_38820 = c[0]; 
Box* h4_38821 = box(Value(0.0));
return ({ const Value t73449[] = {({ const Value t73450 = l_38814; ({ const Value t73451[] = {Value(function(w4689, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38821), 0), have2_38816, l_38814, e_38820}, 2))}; invoke(t73450, NM(16), SITE(45746), t73451, uint32_t(1)); }); }), Value(r_38815)}; call(G.blur2_4013, undefined, t73449, uint32_t(2)); });
}
// function 119720
Value w4893(const Call& c) { (void)c;     Value q2_40028 = c[0]; 
return Value(equal(get(q2_40028, NM(57), SITE(46673)), TX(2595)));
}
// bikehat 123711
Value f4956(Value P15_40326, double y_40327, double front6_40328) { Globals& G = *now_; 
if (truthy(({ const Value t76081 = P15_40326; invoke(t76081, NM(161), SITE(47080), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_40329 = glue({TX(2624), Value((y_40327 - 1.0)), TX(2625), Value((y_40327 + 11.0)), TX(2626), Value((y_40327 + 13.0)), TX(2627), Value((y_40327 + 13.0)), TX(2628), Value((y_40327 + 13.0)), TX(2629), Value((y_40327 + 11.0)), TX(2630), Value((y_40327 - 1.0)), TX(2600), Value((y_40327 - (truthy(front6_40328) ? (-2.0) : 4.0))), TX(2631), Value((y_40327 - 1.0)), TX(262)});
if (!truthy(front6_40328)) {
(void)({ const Value t76082 = P15_40326; ({ const Value t76083[] = {({ const Value t76084[] = {Value(0.0), Value((y_40327 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov2_4026, undefined, t76084, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t76082, NM(202), SITE(47081), t76083, uint32_t(2)); }); });
}
(void)({ const Value t76085 = P15_40326; ({ const Value t76086[] = {d_40329, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t76085, NM(202), SITE(47082), t76086, uint32_t(2)); }); });
(void)({ const Value t76087 = P15_40326; ({ const Value t76088[] = {d_40329, Value((y_40327 - 3.0)), Value((y_40327 + 13.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t76087, NM(266), SITE(47083), t76088, uint32_t(4)); }); });
for (Walk t76089(listed({Value(3.6)})); t76089.next();) { Value x_40330 = t76089.now();
(void)({ const Value t76090 = P15_40326; ({ const Value t76091[] = {glue({TX(260), x_40330, TX(1), Value((y_40327 + 1.0)), TX(241), Value((num(x_40330) * 0.7)), TX(1), Value((y_40327 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t76090, NM(570), SITE(47084), t76091, uint32_t(4)); }); });
}
(void)({ const Value t76092 = P15_40326; ({ const Value t76093[] = {({ const Value t76094[] = {Value((-0.9)), Value((y_40327 + 1.0)), Value(0.9), Value((y_40327 + 11.0)), Value(0.8)}; call(G.bx2_4025, undefined, t76094, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t76092, NM(202), SITE(47085), t76093, uint32_t(2)); }); });
(void)({ const Value t76095 = P15_40326; ({ const Value t76096[] = {d_40329, Value(0.4), TX(242), Value(0.6)}; invoke(t76095, NM(204), SITE(47086), t76096, uint32_t(4)); }); });
return undefined;
}
// build7 137013
Value f4977(Value gl_40457, Value q2_40458) { Globals& G = *now_; 
Value out10_40459 = Value(array());

if (({ Value t76400 = get(q2_40458, NM(1433), SITE(47227)); !equal(t76400, ({ 0.0; undefined; })); })) {
{
Value p_40474 = ({ const Value t76403 = get(q2_40458, NM(297), SITE(47228)); truthy(t76403) ? t76403 : ({ const Value t76401[] = {get(q2_40458, NM(1433), SITE(47229)), ({ const Value t76402 = get(q2_40458, NM(50), SITE(47230)); truthy(t76402) ? t76402 : Value(0.0); })}; call(G.other_928, undefined, t76401, uint32_t(2)); }); }); Value side7_40475 = f4707(made(SHAPE(703), {get(q2_40458, NM(1433), SITE(47231)), p_40474, get(q2_40458, NM(720), SITE(47232)), get(q2_40458, NM(1847), SITE(47233))})); Value A3_40476 = ({ Value t76404 = G.ART_971; element(t76404, get(q2_40458, NM(1433), SITE(47234))); });
(void)({ A3_40476; undefined; });
Value E2_40477 = ({ const Value t76407 = ({ Value t76406 = G.ENDS2_4370; element(t76406, ({ const Value t76405[] = {get(q2_40458, NM(1433), SITE(47235))}; call(G.bodyOf_119, undefined, t76405, uint32_t(1)); })); }); truthy(t76407) ? t76407 : f4731(185.0, 132.0, 88.0, undefined); });
(void)({ Value t76413 = ({ const Value t76408[] = {get(p_40474, NM(160), SITE(47236))}; call(G.hex8_4385, undefined, t76408, uint32_t(1)); }); Value t76414 = (truthy(get(p_40474, NM(13), SITE(47240))) ? ({ const Value t76409[] = {get(p_40474, NM(13), SITE(47237))}; call(G.hex8_4385, undefined, t76409, uint32_t(1)); }) : (truthy(get(p_40474, NM(529), SITE(47239))) ? ({ const Value t76410[] = {get(p_40474, NM(529), SITE(47238))}; call(G.hex8_4385, undefined, t76410, uint32_t(1)); }) : null)); f4978(side7_40475, E2_40477, t76413, t76414, made(SHAPE(704), {get(q2_40458, NM(720), SITE(47241)), ({ const Value t76411[] = {({ const Value t76412 = get(q2_40458, NM(581), SITE(47242)); !t76412.none() ? t76412 : get(q2_40458, NM(1433), SITE(47243)); }), get(A3_40476, NM(665), SITE(47244))}; call(G.outOf_4384, undefined, t76411, uint32_t(2)); })}), 0.0, Value(0.0), gl_40457, q2_40458, out10_40459); });
return out10_40459;
}
}
Value K_40461 = ({ Value t76415 = get(q2_40458, NM(57), SITE(47245)); f704(t76415, get(q2_40458, NM(727), SITE(47246))); }); Value names6_40462 = ({ Value t76416 = get(q2_40458, NM(57), SITE(47247)); Value t76417 = get(q2_40458, NM(727), SITE(47248)); f4963(t76416, t76417, get(q2_40458, NM(79), SITE(47249))); }); Value more8_40463 = ({ Obj* t76418 = object(5); t76418->put(NM(734), get(q2_40458, NM(734), SITE(47250))); t76418->put(NM(690), get(q2_40458, NM(690), SITE(47251))); t76418->put(NM(1855), get(q2_40458, NM(1855), SITE(47252))); t76418->put(NM(720), get(q2_40458, NM(720), SITE(47253))); copyInto(t76418, (truthy(get(q2_40458, NM(156), SITE(47255))) ? made(SHAPE(705), {get(q2_40458, NM(156), SITE(47254))}) : Value(object()))); Value{t76418}; }); Value body3_40464 = ({ const Value t76419[] = {get(q2_40458, NM(647), SITE(47256))}; call(G.hex8_4385, undefined, t76419, uint32_t(1)); }); Value two8_40465 = (truthy(get(q2_40458, NM(1853), SITE(47258))) ? ({ const Value t76420[] = {get(q2_40458, NM(1853), SITE(47257))}; call(G.hex8_4385, undefined, t76420, uint32_t(1)); }) : null);
(void)({ const Value t76421 = get(K_40461, NM(715), SITE(47259)); ({ const Value t76422[] = {Value(function(w4979, "", 2, {q2_40458, K_40461, more8_40463, names6_40462, two8_40465, body3_40464, gl_40457, out10_40459}, 2))}; invoke(t76421, NM(21), SITE(47260), t76422, uint32_t(1)); }); });
return out10_40459;
}
// function 137895
Value w4999(const Call& c) { (void)c;     Value h4_40557 = c[0]; 
return Value(equal(get(h4_40557, NM(57), SITE(47347)), TX(188)));
}
// function 148924
Value w5120(const Call& c) { (void)c;   const double top3_41532 = num(c.fn->held_()[0]);  Value own9_41545 = c[0]; 
return Value(function(w5121, "", 2, {own9_41545, Value(top3_41532)}, 2));
}
// function 148924
Value w5121(const Call& c) { (void)c;   const Value own9_41545 = c.fn->held_()[0]; const double top3_41532 = num(c.fn->held_()[1]);  Value p2_41546 = c[0]; Value w_41547 = c[1]; 
return Value(Jmin(num(own9_41545), (num(w_41547) * top3_41532)));
}
// absorb 150419
double f5137(double f3_41634, Value T5_41635, Value hum2_41636) { if (missing(T5_41635)) T5_41635 = Value(15.0); if (missing(hum2_41636)) hum2_41636 = Value(65.0); 
Value K_41637 = add(T5_41635, Value(273.15)); double r_41638 = (num(K_41637) / 293.15); double sat_41639 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_41637)), 1.261)) + 4.6151)); double h4_41640 = (num(hum2_41636) * sat_41639); double fO_41641 = (24.0 + (((40400.0 * h4_41640) * (0.02 + h4_41640)) / (0.391 + h4_41640))); double fN_41642 = (Jpow(r_41638, (-0.5)) * (9.0 + ((280.0 * h4_41640) * std::exp(((-4.17) * (Jpow(r_41638, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_41634) * f3_41634) * ((1.84e-11 * std::sqrt(r_41638)) + (Jpow(r_41638, (-2.5)) * ({ double t78751 = ((0.01275 * std::exp(((-2239.1) / num(K_41637)))) / (fO_41641 + ((f3_41634 * f3_41634) / fO_41641))); (t78751 + ((0.1068 * std::exp(((-3352.0) / num(K_41637)))) / (fN_41642 + ((f3_41634 * f3_41634) / fN_41642)))); }))));
}
// function 152417
Value w5148(const Call& c) { (void)c;   const Value said_41657 = c.fn->held_()[0];  Value a2_41681 = c[0]; Value b_41682 = c[1]; 
return Value(({ Value t78821 = f5145(a2_41681, said_41657); (num(t78821) - num(f5145(b_41682, said_41657))); }));
}
// function 158423
Value w5175(const Call& c) { (void)c;     Value f3_41897 = c[0]; 
return made(SHAPE(739), {f3_41897, Value(false)});
}
// function 159918
Value w5304(const Call& c) { (void)c;   const Value l_42267 = c.fn->held_()[0];  Value k2_42280 = c[0]; 
return element(element(l_42267, k2_42280), 1.0);
}
// function 160208
Value w5337(const Call& c) { (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value c2_42377 = c[0]; 
return ({ Value t80374 = get(s2_42366, NM(2109), SITE(50389)); ({ const Value t80373 = Value(object()); put(t80374, c2_42377, t80373); t80373; }); });
}
// theirRun 160412
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42443 = c[0]; Value id_42444 = c[1]; Value dist_42445 = c[2]; Value t80570 = c[3]; if (t80570.undef()) t80570 = Value(object()); const Value t80571 = t80570; needObject(t80571); Value t80572 = get(t80571, NM(2131), SITE(50558)); if (t80572.undef()) t80572 = Value(true); Value bracket_42446 = t80572; Value t80573 = get(t80571, NM(2135), SITE(50559)); if (t80573.undef()) t80573 = Value(false); Value vsYou_42447 = t80573; Value t80574 = get(t80571, NM(1473), SITE(50560)); if (t80574.undef()) t80574 = Value(1.0); Value field4_42448 = t80574; 
Value p_42449 = ({ const Value t80575[] = {s2_42443, id_42444}; call(G.person5_5178, undefined, t80575, uint32_t(2)); }); Value m3_42450 = (truthy(({ const Value t80577 = vsYou_42447; !truthy(t80577) ? t80577 : ({ const Value t80576[] = {id_42444}; call(G.isRival_5177, undefined, t80576, uint32_t(1)); }); })) ? element(get(s2_42443, NM(2029), SITE(50561)), id_42444) : null); Value hot3_42451 = (truthy(m3_42450) ? ({ const Value t80578[] = {get(m3_42450, NM(362), SITE(50562)), Value((-3.0)), Value(3.0)}; call(G.clamp31_5055, undefined, t80578, uint32_t(3)); }) : Value(0.0)); double base10_42452 = ({ double t80585 = ({ double t80583 = (({ Value t80580 = element(get(({ Value t80579 = G.T4_5075; element(t80579, get(p_42449, NM(141), SITE(50563))); }), NM(1938), SITE(50564)), dist_42445); (num(t80580) * num(get(p_42449, NM(706), SITE(50565)))); }) * num(field4_42448)); (t80583 * num(({ const Value t80581[] = {get(p_42449, NM(141), SITE(50566)), dist_42445, ({ const Value t80582[] = {get(s2_42443, NM(2113), SITE(50567))}; call(G.groundOf_5160, undefined, t80582, uint32_t(1)); })}; call(G.over20_5159, undefined, t80581, uint32_t(3)); }))); }); (t80585 * num(({ const Value t80584[] = {s2_42443, get(s2_42443, NM(2113), SITE(50568)), get(p_42449, NM(141), SITE(50569)), dist_42445}; call(G.flatK_5165, undefined, t80584, uint32_t(4)); }))); }); double scale_42453 = std::sqrt((num(element(get(({ Value t80586 = G.T4_5075; element(t80586, get(p_42449, NM(141), SITE(50570))); }), NM(1938), SITE(50571)), dist_42445)) / 13.5));
double rt_42454 = ({ double t80592 = ({ Value t80589 = ({ Value t80588 = get(p_42449, NM(1508), SITE(50572)); add(t80588, ({ Value t80587 = G.LEVELHAND_5111; element(t80587, get(s2_42443, NM(449), SITE(50573))); })); }); (num(t80589) - (0.006 * num(hot3_42451))); }); (t80592 + ({ double t80591 = (num(get(p_42449, NM(2124), SITE(50574))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_42451))))); (t80591 * num(({ const Value t80590[] = {s2_42443}; call(G.bell4_5063, undefined, t80590, uint32_t(1)); }))); })); });
Value et_42455 = Value(({ double t80596 = (base10_42452 + ({ double t80594 = (num(get(p_42449, NM(217), SITE(50575))) * scale_42453); (t80594 * num(({ const Value t80593[] = {s2_42443}; call(G.bell4_5063, undefined, t80593, uint32_t(1)); }))); })); (t80596 + (std::fabs(num(({ const Value t80595[] = {s2_42443}; call(G.bell4_5063, undefined, t80595, uint32_t(1)); }))) * 0.01)); })); Value dial_42456 = ({ const Value t80597[] = {({ Value t80599 = add(Value(base10_42452), get(p_42449, NM(572), SITE(50576))); add(t80599, Value((truthy(({ const Value t80598[] = {s2_42443, Value(0.5)}; call(G.hit_5066, undefined, t80598, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5056, undefined, t80597, uint32_t(1)); });
if (truthy(({ const Value t80600[] = {s2_42443, Value(0.012)}; call(G.hit_5066, undefined, t80600, uint32_t(2)); }))) {
return made(SHAPE(802), {({ const Value t80601[] = {Value(rt_42454)}; call(G.r3_5057, undefined, t80601, uint32_t(1)); }), null, dial_42456});
}
if (truthy(({ const Value t80606 = ({ const Value t80602 = bracket_42446; !truthy(t80602) ? t80602 : Value(less(et_42455, dial_42456, 0)); }); !truthy(t80606) ? t80606 : ({ const Value t80603[] = {s2_42443, ({ const Value t80605 = get(p_42449, NM(802), SITE(50577)); !t80605.none() ? t80605 : Value((truthy(({ const Value t80604[] = {id_42444}; call(G.isRival_5177, undefined, t80604, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5066, undefined, t80603, uint32_t(2)); }); }))) {
(void)(et_42455 = add(dial_42456, ({ const Value t80607[] = {s2_42443, Value(0.0), Value(0.025)}; call(G.between5_5065, undefined, t80607, uint32_t(3)); })));
}
return made(SHAPE(802), {({ const Value t80608[] = {Value(rt_42454)}; call(G.r3_5057, undefined, t80608, uint32_t(1)); }), ({ const Value t80609[] = {et_42455}; call(G.r3_5057, undefined, t80609, uint32_t(1)); }), dial_42456});
}
// tell 160866
Value f5418(Value t_42663, Value mood_42664, Value s2_42659) { Globals& G = *now_; 
(void)({ const Value t81344[] = {s2_42659, t_42663, mood_42664}; call(G.note_5136, undefined, t81344, uint32_t(3)); });
if (truthy(get(s2_42659, NM(2113), SITE(51201)))) {
(void)({ const Value t81347 = ({ const Value t81346 = get(s2_42659, NM(2113), SITE(51204)); Value t81345 = get(t81346, NM(1791), SITE(51202)); if (!truthy(t81345)) { t81345 = Value(array()); set(t81346, NM(1791), t81345, SITE(51203)); } t81345; }); ({ const Value t81348[] = {t_42663}; invoke(t81347, NM(2), SITE(51205), t81348, uint32_t(1)); }); });
} else {
(void)({ const Value t81350 = made(SHAPE(824), {({ const Value t81349[] = {s2_42659}; call(G.stamp2_5173, undefined, t81349, uint32_t(1)); }), t_42663}); set(s2_42659, NM(2167), t81350, SITE(51206)); t81350; });
}
return undefined;
}
// function 164067
Value w5650(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43460 = c[0]; 
return ({ const Value t84192[] = {p2_43460, Value(0.14), TX(1747)}; call(G.spanner_1798, undefined, t84192, uint32_t(3)); });
}
// lying3 164853
Value f5681(Value id_43608, Value c2_43609, Value ACTS3_43610) { 
const Value t84506 = c2_43609; needObject(t84506); Value G17_43611 = get(t84506, NM(452), SITE(54066));
if (truthy(get(G17_43611, NM(93), SITE(54067)))) {
return null;
}
Value who3_43612 = get(c2_43609, NM(696), SITE(54068));
if ((equal(id_43608, TX(2800)) || equal(id_43608, TX(2801)))) {
return (equal(get(G17_43611, NM(57), SITE(54069)), TX(1615)) ? f5688(c2_43609, id_43608) : f5682(c2_43609, id_43608));
}
if (truthy(({ const bool t84507 = equal(id_43608, TX(4000)); !t84507 ? Value(t84507) : ACTS3_43610; }))) {
return f5694(c2_43609, ACTS3_43610);
}
if (equal(id_43608, TX(4001))) {
return f5700(c2_43609);
}
if (truthy(({ const Value t84510 = ({ const Value t84509 = ({ const bool t84508 = !equal(get(G17_43611, NM(57), SITE(54070)), TX(1615)); !t84508 ? Value(t84508) : get(G17_43611, NM(2245), SITE(54071)); }); !truthy(t84509) ? t84509 : Value((equal(id_43608, TX(1441)) || equal(id_43608, TX(2814)))); }); !truthy(t84510) ? t84510 : ACTS3_43610; }))) {
return f5707(c2_43609, id_43608, ACTS3_43610);
}
return null;
}
// view 164911
Value w5695(const Call& c) { (void)c;   const double cut3_43653 = num(c.fn->held_()[0]); const Value ex_43654 = c.fn->held_()[1]; const double d_43655 = num(c.fn->held_()[2]); const Value a2_43650 = c.fn->held_()[3];  Value t_43658 = c[0]; 
return (less(t_43658, Value(cut3_43653), 0) ? listed({add(ex_43654, Value((d_43655 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t84577 = a2_43650; ({ const Value t84578[] = {t_43658}; invoke(t84577, NM(348), SITE(54109), t84578, uint32_t(1)); }); }));
}
// at 168246
Value w5966(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44498 = c.fn->held_()[0]; const Value t0_44501 = c.fn->held_()[1]; const Value w_44497 = c.fn->held_()[2]; const Value c3_44504 = c.fn->held_()[3]; const bool v_44499 = truthy(c.fn->held_()[4]); const Value d_44494 = c.fn->held_()[5]; const Value G17_44496 = c.fn->held_()[6]; const double hx7_44507 = num(c.fn->held_()[7]); const double hy2_44508 = num(c.fn->held_()[8]); const Value l_44506 = c.fn->held_()[9]; const Value c22_44503 = c.fn->held_()[10];  Value t_44510 = c[0]; 
Value m3_44511 = ({ const Value t87090 = y_44498; ({ const Value t87091[] = {t_44510}; invoke(t87090, NM(54), SITE(55420), t87091, uint32_t(1)); }); });
if ((({ Value t87092 = get(m3_44511, NM(142), SITE(55421)); equal(t87092, ({ 0.0; undefined; })); }) && less(t_44510, t0_44501, 1))) {
{
(void)({ const double t87093 = 0.0; set(m3_44511, NM(139), Value(t87093), SITE(55422)); t87093; });
if (less(t_44510, add(t0_44501, Value(0.9)), 0)) {
(void)({ Value t87094 = add(element(w_44497, 0.0), Value(0.04)); f5680(m3_44511, t87094, add(element(w_44497, 1.0), Value(0.04)), undefined); });
}
if (less(t_44510, c3_44504, 1)) {
{
(void)({ const Value t87095 = (v_44499 ? TX(1320) : TX(1259)); set(m3_44511, NM(144), t87095, SITE(55423)); t87095; });
}
}
}
}
return made(SHAPE(937), {({ const Value t87096[] = {d_44494}; call(G.low7_5565, undefined, t87096, uint32_t(1)); }), listed({m3_44511}), listed({({ const Value t87097[] = {d_44494, G17_44496, get(({ const Value t87098[] = {d_44494}; call(G.low7_5565, undefined, t87098, uint32_t(1)); }), NM(190), SITE(55424))}; call(G.ghost_5568, undefined, t87097, uint32_t(3)); })}), listed({Value(function(w5967, "", 1, {t_44510, t0_44501, G17_44496, c3_44504, Value(hx7_44507), Value(hy2_44508), l_44506, c22_44503, d_44494}, 2))})});
}
// at 168965
Value w6140(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_45131 = num(c.fn->held_()[0]); const Value c2_45123 = c.fn->held_()[1]; const Value wx_45132 = c.fn->held_()[2]; const double dir_45133 = num(c.fn->held_()[3]); const double F7_45130 = num(c.fn->held_()[4]); const Value ex_45127 = c.fn->held_()[5]; const double y02_45134 = num(c.fn->held_()[6]); const double up6_45129 = num(c.fn->held_()[7]); const bool lift6_45128 = truthy(c.fn->held_()[8]); const double mouth2_45135 = num(c.fn->held_()[9]); const Value mx_45126 = c.fn->held_()[10]; const Value d_45125 = c.fn->held_()[11]; const Value G17_45124 = c.fn->held_()[12];  Value t_45137 = c[0]; 
if (less(t_45137, Value(cut3_45131), 0)) {
{
double run9_45143 = ({ Value t88173 = ({ const Value t88171[] = {t_45137, Value(0.6), Value(0.75)}; call(G.S21_5601, undefined, t88171, uint32_t(3)); }); (num(t88173) * (1.0 - (0.55 * num(({ const Value t88172[] = {t_45137, Value(1.5), Value(cut3_45131)}; call(G.S21_5601, undefined, t88172, uint32_t(3)); }))))); }); Value m4_45144 = ({ Value t88174 = get(c2_45123, NM(696), SITE(56155)); Value t88175 = listed({listed({Value(0.0), wx_45132, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.9), wx_45132, TX(70), made(SHAPE(140), {TX(1104)})})}); f5679(t_45137, t88174, t88175, made(SHAPE(1011), {Value(dir_45133), Value(F7_45130)})); });
if (less(t_45137, Value(0.9), 0)) {
(void)({ double t88177 = (num(ex_45127) - (dir_45133 * 0.12)); f5680(m4_45144, Value(t88177), Value((Jmin(y02_45134, (F7_45130 + 1.92)) + (0.03 * num(({ const Value t88176[] = {Value(Jmin(num(t_45137), 0.6)), Value(0.02)}; call(G.swing2_5378, undefined, t88176, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45129)}), Value(up6_45129), Value(!lift6_45128), listed({m4_45144}), listed({Value(function(w6141, "", 1, {ex_45127, Value(F7_45130), Value(lift6_45128), t_45137, Value(run9_45143), Value(y02_45134), Value(mouth2_45135)}, 2))})});
}
}
double u_45138 = (num(t_45137) - cut3_45131); Value m3_45139 = ({ Value t88178 = get(c2_45123, NM(696), SITE(56156)); Value t88179 = listed({listed({Value(0.0), mx_45126, TX(4152)})}); f5679(Value(u_45138), t88178, t88179, made(SHAPE(231), {Value((-num(d_45125)))})); }); double tilt2_45140 = ({ Value t88182 = ({ const Value t88180[] = {Value(u_45138), Value(0.25), Value(0.6)}; call(G.S21_5601, undefined, t88180, uint32_t(3)); }); (num(t88182) * (1.0 - num(({ const Value t88181[] = {Value(u_45138), Value(1.7), Value(2.0)}; call(G.S21_5601, undefined, t88181, uint32_t(3)); })))); }); double hx7_45141 = (num(mx_45126) - (num(d_45125) * 0.42)); Value hy2_45142 = ({ const Value t88183[] = {Value(1.18), add(get(G17_45124, NM(2257), SITE(56157)), Value(0.34)), ({ const Value t88184[] = {Value(u_45138), Value(0.1), Value(0.4)}; call(G.S21_5601, undefined, t88184, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88183, uint32_t(3)); });
(void)f5680(m3_45139, Value(hx7_45141), hy2_45142, made(SHAPE(987), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1013), {made(SHAPE(1014), {Value((1.0 - num(({ const Value t88185[] = {Value(u_45138), Value(1.9), Value(2.2)}; call(G.S21_5601, undefined, t88185, uint32_t(3)); }))))}), listed({m3_45139}), listed({Value(function(w6144, "", 1, {Value(hx7_45141), hy2_45142, c2_45123, Value(tilt2_45140), d_45125, G17_45124}, 2))})});
}
// function 169260
Value w6213(const Call& c) { (void)c;   const Value id_45396 = c.fn->held_()[0]; const Value q2_45400 = c.fn->held_()[1];  Value l_45402 = c[0]; 
return (equal(element(l_45402, 2.0), id_45396) ? listed({element(l_45402, 0.0), element(l_45402, 1.0), q2_45400}) : l_45402);
}
// function 171557
Value w6247(const Call& c) { (void)c;     Value l_45573 = c[0]; 
return ({ const Value t88935 = global(NM(14), SITE(56627)); ({ Arr* t88936 = array(1); spread(t88936, ({ const Value t88937 = l_45573; ({ const Value t88938[] = {Value(function(w6248, "", 1, {}, 2))}; invoke(t88937, NM(16), SITE(56628), t88938, uint32_t(1)); }); })); const Value t88936r = invoke(t88935, NM(252), SITE(56629), t88936->a, uint32_t(t88936->n)); keep(t88936); t88936r; }); });
}
// back 177672
Value w6356(const Call& c) { Globals& G = *now_; (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46055 = c[0]; Value w_46056 = c[1]; Value h4_46057 = c[2]; 
(void)({ const Value t89877[] = {p_46055, w_46056, h4_46057, ({ Obj* t89878 = object(4); copyInto(t89878, G.NIGHTFIELD_5965); t89878->put(NM(2369), Value(1.0)); t89878->put(NM(2370), Value(0.8)); t89878->put(NM(2371), Value(0.22)); Value{t89878}; })}; call(G.strip3_5960, undefined, t89877, uint32_t(4)); });
if (truthy(held6_46054)) {
{
(void)({ const Value t89879[] = {p_46055, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5936, undefined, t89879, uint32_t(4)); });
(void)({ const Value t89880[] = {p_46055, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5936, undefined, t89880, uint32_t(4)); });
(void)({ const Value t89881 = p_46055; ({ const Value t89882[] = {TX(4785), ({ const Value t89883 = p_46055; ({ const Value t89884[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}; invoke(t89883, NM(266), SITE(57383), t89884, uint32_t(7)); }); })}; invoke(t89881, NM(248), SITE(57384), t89882, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89885[] = {p_46055, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t89885, uint32_t(5)); });
(void)({ const Value t89886[] = {p_46055, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t89886, uint32_t(5)); });
(void)({ const Value t89887 = p_46055; ({ const Value t89888[] = {Value(1.7), Value(0.62), Value(function(w6357, "", 1, {}, 2)), Value((-0.55))}; invoke(t89887, NM(458), SITE(57385), t89888, uint32_t(4)); }); });
(void)({ const Value t89889 = p_46055; ({ const Value t89890[] = {Value(4.1), Value(0.62), Value(function(w6358, "", 1, {}, 2)), Value(0.5)}; invoke(t89889, NM(458), SITE(57386), t89890, uint32_t(4)); }); });
}
}
(void)({ const Value t89891[] = {p_46055, w_46056, Value(0.08), TX(4788), TX(4789), Value(80.0)}; call(G.grass2_5931, undefined, t89891, uint32_t(6)); });
return undefined;
}
// function 179790
Value w6366(const Call& c) { (void)c;   const Value l_46080 = c.fn->held_()[0];   
return ({ const Value t89958 = l_46080; const Value t89959 = element(t89958, get(global(NM(2374), SITE(57417)), NM(2375), SITE(57418))); call(t89959, t89958, nullptr, uint32_t(0)); });
}
// tryOut 180123
Value f6387() { Globals& G = *now_; 
(void)f6386(undefined);
if (truthy(({ const bool t90189 = (!truthy(get(G.S36_6039, NM(2405), SITE(57722))) || !truthy(get(G.S36_6039, NM(2406), SITE(57723)))); t90189 ? Value(t90189) : get(G.S36_6039, NM(1847), SITE(57724)); }))) {
return undefined;
}
Value t0_46127 = ({ const Value t90190 = global(NM(576), SITE(57725)); invoke(t90190, NM(577), SITE(57726), nullptr, uint32_t(0)); });
Box* ran3_46128 = box(Value(0.0)); Box* key7_46129 = box(Value(false));
(void)({ const Value t90191 = G.host3_6020; ({ const Value t90192[] = {TX(2742), made(SHAPE(67), {Value(true)})}; invoke(t90191, NM(2387), SITE(57727), t90192, uint32_t(2)); }); });
(void)({ const Value t90193 = G.host3_6020; ({ const Value t90194[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t90193, NM(2387), SITE(57728), t90194, uint32_t(2)); }); });
(void)(G.trial_6068 = ({ const Value t90195[] = {Value(function(w6388, "", 0, {t0_46127, Value(reinterpret_cast<uint64_t>(ran3_46128), 0), Value(reinterpret_cast<uint64_t>(key7_46129), 0)}, 2)), Value(60.0)}; call(global(NM(2407), SITE(57729)), undefined, t90195, uint32_t(2)); }));
return undefined;
}
// greetings 183399
Value f6455(Value again4_46405) { Globals& G = *now_; if (missing(again4_46405)) again4_46405 = Value(false); 
if (truthy(G.hello_6240)) {
return undefined;
}
Value runs5_46406 = get(G.S36_6039, NM(2406), SITE(59609));
if (truthy(runs5_46406)) {
{
(void)({ const Value t91890[] = {Value(0.0)}; call(G.setGas_6100, undefined, t91890, uint32_t(1)); });
(void)({ const Value t91891[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t91891, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)({ const Value t91892[] = {Value(false)}; call(G.horn2_6158, undefined, t91892, uint32_t(1)); });
(void)({ const Value t91893 = G.rum_6355; invoke(t91893, NM(553), SITE(59610), nullptr, uint32_t(0)); });
(void)({ const Value t91894 = G.host3_6020; ({ const Value t91895[] = {Value(true)}; invoke(t91894, NM(1483), SITE(59611), t91895, uint32_t(1)); }); });
}
}

(void)(G.hello_6240 = ({ const Value t91896[] = {({ const Value t91897[] = {TX(5098)}; call(G.__6012, undefined, t91897, uint32_t(1)); }), made(SHAPE(1118), {again4_46405, Value((!truthy(again4_46405) && !!truthy(({ const Value t91898 = G.store4_4778; ({ const Value t91899[] = {TX(5099), Value(0.0)}; invoke(t91898, NM(197), SITE(59612), t91899, uint32_t(2)); }); })))), G.LANDS6_4965, G.PADPIC_6286, Value(function(w6457, "still", 0, {}, 2)), ({ Obj* t91900 = object(2); accessor(t91900, NM(2491), Value(function(w6458, "angle", 0, {}, 0)), false); t91900->put(NM(547), Value(function(w6459, "ask", 0, {}, 0))); Value{t91900}; }), Value(function(w6460, "pad", 0, {}, 2)), Value(function(w6461, "moved", 0, {}, 2)), Value(function(w6462, "done", 1, {runs5_46406}, 0))})}; construct(G.Hello_5003, t91896, uint32_t(2)); }));
return undefined;
}
// done 183426
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_46406 = c.fn->held_()[0];  Value level2_46409 = c[0]; 
(void)(G.hello_6240 = null);
(void)({ const Value t91916[] = {Value(1.0)}; call(G.greeted_4779, undefined, t91916, uint32_t(1)); });
(void)({ const Value t91917 = G.store4_4778; ({ const Value t91918[] = {TX(5099), Value(0.0)}; invoke(t91917, NM(200), SITE(59634), t91918, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_6039, NM(2427), SITE(59635)), NM(1165), SITE(59636)))) {
(void)({ const Value t91919 = G.tilt_6241; ({ const Value t91920[] = {Value(false)}; invoke(t91919, NM(200), SITE(59637), t91920, uint32_t(1)); }); });
}
if (!equal(level2_46409, null)) {
{
(void)f6416(level2_46409, Value(true));
(void)f6422();
}
}
if (truthy(runs5_46406)) {
{
(void)({ const Value t91921 = G.host3_6020; ({ const Value t91922[] = {get(global(NM(5), SITE(59638)), NM(1093), SITE(59639))}; invoke(t91921, NM(1483), SITE(59640), t91922, uint32_t(1)); }); });
if (truthy(({ const bool t91923 = !truthy(get(global(NM(5), SITE(59641)), NM(1093), SITE(59642))); !t91923 ? Value(t91923) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91924[] = {(truthy(get(G.pad2_6356, NM(132), SITE(59643))) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6346, undefined, t91924, uint32_t(1)); });
return undefined;
}
// chief 24
Value w6478(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_228;
}
// back 89
Value w6495(const Call& c) { (void)c; Value self = c.self;    Value kind3_46439 = c[0]; Value v_46440 = c[1]; 
const Value t91990 = listOf(element(get(self, NM(726), SITE(59711)), kind3_46439)); Value k_46441 = element(t91990, 0.0); Value t91991 = element(t91990, 2.0); if (t91991.undef()) t91991 = Value(0.0); Value p_46442 = t91991;
return Value(((num(v_46440) - num(p_46442)) / num(k_46441)));
}
// a2 473
double f6529(Value hz_46545, double dt_46539) { 
return (1.0 - std::exp((((-6.2832) * num(hz_46545)) * dt_46539)));
}
// function 787
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46700 = c.fn->held_()[0]; const Value fz_46711 = c.fn->held_()[1];  const Value t92749 = listOf(c[0]); Value name_46718 = element(t92749, 0.0); Value text2_46719 = element(t92749, 1.0); Value unit3_46720 = element(t92749, 2.0); Value most2_46721 = element(t92749, 4.0); 
(void)({ const Value t92751 = ({ const Value t92750[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92750, uint32_t(2)); }); set(x_46700, NM(26), t92751, SITE(60452)); t92751; });
Value a2_46722 = get(({ const Value t92752 = x_46700; ({ const Value t92753[] = {name_46718}; invoke(t92752, NM(28), SITE(60453), t92753, uint32_t(1)); }); }), NM(29), SITE(60454));
(void)({ const Value t92755 = ({ const Value t92754[] = {fz_46711, Value(600.0)}; call(G.F_31, undefined, t92754, uint32_t(2)); }); set(x_46700, NM(26), t92755, SITE(60455)); t92755; });
Value b_46723 = get(({ const Value t92756 = x_46700; ({ const Value t92757[] = {Value(toStr(({ const Value t92758 = most2_46721; !t92758.none() ? t92758 : text2_46719; })))}; invoke(t92756, NM(28), SITE(60456), t92757, uint32_t(1)); }); }), NM(29), SITE(60457));
(void)({ const Value t92760 = ({ const Value t92759[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t92759, uint32_t(2)); }); set(x_46700, NM(26), t92760, SITE(60458)); t92760; });
return Value(Jmax(num(a2_46722), num(add(b_46723, (truthy(unit3_46720) ? add(Value(4.0), get(({ const Value t92761 = x_46700; ({ const Value t92762[] = {unit3_46720}; invoke(t92761, NM(28), SITE(60459), t92762, uint32_t(1)); }); }), NM(29), SITE(60460))) : Value(0.0))))));
}
// function 1022
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46883 = num(c.fn->held_()[2]); const double y2_46882 = num(c.fn->held_()[3]); const Value h4_46843 = c.fn->held_()[4]; const double fz_46884 = num(c.fn->held_()[5]); const Value grey2_46849 = c.fn->held_()[6];  Value q2_46899 = c[0]; Value i_46900 = c[1]; 
return ({ const Value t93130[] = {x_46862, q2_46899, ({ Value t93131 = get(G17_46845, NM(7), SITE(60819)); add(t93131, Value((less(i_46900, Value(1.0), 1) ? cw_46883 : 0.0))); }), Value((truthy(double(i32(num(i_46900)) & i32(1.0))) ? y2_46882 : (num(h4_46843) - 70.0))), Value(fz_46884), grey2_46849}; call(G.figure_97, undefined, t93130, uint32_t(6)); });
}
// live 1584
Value w6700(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value press3_47199 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value oilT2_47196 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value water5_47197 = c.fn->held_()[5];  Value p_47334 = c[0]; Value S37_47335 = c[1]; Value D10_47336 = c[2]; Value v_47337 = c[3]; 
Value t_47338 = get(v_47337, NM(153), SITE(61456)); Value B13_47339 = ({ const Value t93919[] = {({ const Value t93920[] = {t_47338, D10_47336}; call(press3_47199, undefined, t93920, uint32_t(2)); })}; call(clamp54_47194, undefined, t93919, uint32_t(1)); }); Value rows4_47340 = listed({listed({TX(5240), ({ const Value t93924 = ({ const Value t93921 = U2_47203; ({ const Value t93922[] = {TX(5121), Value(Jmax(0.0, num(({ const Value t93923 = get(t_47338, NM(1994), SITE(61457)); truthy(t93923) ? t93923 : Value(0.0); }))))}; invoke(t93921, NM(329), SITE(61458), t93922, uint32_t(2)); }); }); ({ const Value t93925[] = {({ const Value t93926 = U2_47203; ({ const Value t93927[] = {TX(5121), Value(2.0)}; invoke(t93926, NM(2507), SITE(61459), t93927, uint32_t(2)); }); })}; invoke(t93924, NM(195), SITE(61460), t93925, uint32_t(1)); }); }), B13_47339, TX(5293)}), listed({TX(3907), Value(toStr(Value(Jround(num(({ const Value t93928 = U2_47203; ({ const Value t93929[] = {TX(5037), get(t_47338, NM(2392), SITE(61461))}; invoke(t93928, NM(329), SITE(61462), t93929, uint32_t(2)); }); })))))), ({ const Value t93930[] = {t_47338}; call(oilT2_47196, undefined, t93930, uint32_t(1)); }), (less(({ const Value t93931 = get(t_47338, NM(2392), SITE(61463)); truthy(t93931) ? t93931 : Value(0.0); }), Value(135.0), 1) ? TX(5294) : TX(5295))}), listed({TX(5296), ({ const Value t93935 = ({ const Value t93932 = U2_47203; ({ const Value t93933[] = {TX(5121), ({ const Value t93934 = get(t_47338, NM(2541), SITE(61464)); truthy(t93934) ? t93934 : Value(0.0); })}; invoke(t93932, NM(329), SITE(61465), t93933, uint32_t(2)); }); }); ({ const Value t93936[] = {({ const Value t93937 = U2_47203; ({ const Value t93938[] = {TX(5121), Value(1.0)}; invoke(t93937, NM(2507), SITE(61466), t93938, uint32_t(2)); }); })}; invoke(t93935, NM(195), SITE(61467), t93936, uint32_t(1)); }); }), ({ const Value t93939[] = {t_47338}; call(oilP2_47195, undefined, t93939, uint32_t(1)); }), (truthy(({ const Value t93941 = get(t_47338, NM(2391), SITE(61468)); !truthy(t93941) ? t93941 : Value(less(({ const Value t93940 = get(t_47338, NM(2541), SITE(61469)); truthy(t93940) ? t93940 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5294) : TX(5295))}), listed({TX(5230), Value(toStr(Value(Jround(num(({ const Value t93942 = U2_47203; ({ const Value t93943[] = {TX(5037), get(t_47338, NM(2540), SITE(61470))}; invoke(t93942, NM(329), SITE(61471), t93943, uint32_t(2)); }); })))))), ({ const Value t93944[] = {t_47338}; call(water5_47197, undefined, t93944, uint32_t(1)); }), (less(({ const Value t93945 = get(t_47338, NM(2540), SITE(61472)); truthy(t93945) ? t93945 : Value(0.0); }), Value(112.0), 1) ? TX(5294) : TX(5295))}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t93946 = get(t_47338, NM(722), SITE(61473)); truthy(t93946) ? t93946 : Value(0.0); }))))))), ({ const Value t93947 = get(t_47338, NM(722), SITE(61474)); truthy(t93947) ? t93947 : Value(0.0); }), TX(5297)})});
if (truthy(({ const Value t93948 = get(v_47337, NM(132), SITE(61475)); !truthy(t93948) ? t93948 : Value(less(get(p_47334, NM(164), SITE(61476)), Value(0.68), 0)); }))) {
(void)({ const Value t93951 = ({ const Value t93949 = rows4_47340; ({ const Value t93950[] = {Value(0.0), Value(4.0)}; invoke(t93949, NM(232), SITE(61477), t93950, uint32_t(2)); }); }); ({ const Value t93952[] = {Value(function(w6701, "", 2, {p_47334, clamp54_47194}, 2))}; invoke(t93951, NM(21), SITE(61478), t93952, uint32_t(1)); }); });
} else {
if (truthy(get(v_47337, NM(132), SITE(61479)))) {
(void)({ const Value t93953 = rows4_47340; ({ const Value t93954[] = {Value(function(w6702, "", 2, {p_47334, clamp54_47194}, 2))}; invoke(t93953, NM(21), SITE(61480), t93954, uint32_t(1)); }); });
}
}
(void)({ const Value t93955 = p_47334; ({ const Value t93956[] = {get(v_47337, NM(38), SITE(61481)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t93957 = v_47337; ({ const Value t93958[] = {TX(5298), TX(5299)}; invoke(t93957, NM(269), SITE(61482), t93958, uint32_t(2)); }); }), TX(5300), made(SHAPE(1166), {Value(18.0)})}; invoke(t93955, NM(2589), SITE(61483), t93956, uint32_t(7)); }); });
(void)({ const Value t93959 = p_47334; ({ const Value t93960[] = {get(v_47337, NM(1045), SITE(61484)), Value((-43.0)), Value(58.0), Value(15.0), TX(5298), TX(5300), made(SHAPE(1167), {Value(3.0), Value(34.0)})}; invoke(t93959, NM(2589), SITE(61485), t93960, uint32_t(7)); }); });
(void)({ const Value t93961 = p_47334; ({ const Value t93962[] = {get(v_47337, NM(2590), SITE(61486)), Value((-43.0)), Value(71.4), Value(6.6), TX(5301), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t93961, NM(39), SITE(61487), t93962, uint32_t(6)); }); });
(void)({ const Value t93963 = p_47334; ({ const Value t93964[] = {Value((-56.0)), Value(0.0), ({ const Value t93965 = p_47334; ({ const Value t93966[] = {S37_47335, get(v_47337, NM(0), SITE(61488))}; invoke(t93965, NM(1425), SITE(61489), t93966, uint32_t(2)); }); }), TX(5302), Value(84.0), Value(4.6), TX(5303), Value(0.0)}; invoke(t93963, NM(681), SITE(61490), t93964, uint32_t(8)); }); });
(void)({ const Value t93967 = p_47334; ({ const Value t93968[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5304)}; invoke(t93967, NM(262), SITE(61491), t93968, uint32_t(4)); }); });
(void)({ const Value t93969 = p_47334; ({ const Value t93970[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5305)}; invoke(t93969, NM(48), SITE(61492), t93970, uint32_t(5)); }); });
return undefined;
}
// rowOf 6059
Value w7051(const Call& c) { (void)c;     Value n3_49546 = c[0]; Value f3_49547 = c[1]; 
{ double i_49548 = 0.0;
for (; less(Value(i_49548), n3_49546, 0); (i_49548 = (i_49548 + 1.0))) {
(void)({ const Value t99674[] = {Value(i_49548), Value(((i_49548 + 0.5) / num(n3_49546)))}; call(f3_49547, undefined, t99674, uint32_t(2)); });
} }
return undefined;
}
// quiet 6832
Value w7143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_49897 = get(self, NM(248), SITE(65692));
return ({ const bool t100743 = !truthy(get(self, NM(34), SITE(65693))); !t100743 ? Value(t100743) : ({ const Value t100742 = call(G.few_77, undefined, nullptr, uint32_t(0)); truthy(t100742) ? t100742 : Value(((((less(get(G.EYE_105, NM(34), SITE(65694)), Value(0.0), 1) && less(global(NM(10), SITE(65695)), Value(520.0), 2)) && !truthy(get(D10_49897, NM(2033), SITE(65696)))) && !truthy(get(D10_49897, NM(2607), SITE(65697)))) && !truthy(({ const Value t100738 = G.DIGITAL_174; ({ const Value t100739[] = {({ const Value t100740 = G.DIALS_166; ({ const Value t100741[] = {D10_49897}; invoke(t100740, NM(383), SITE(65698), t100741, uint32_t(1)); }); })}; invoke(t100738, NM(58), SITE(65699), t100739, uint32_t(1)); }); })))); }); });
}
// rgb 7323
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50205 = c[0]; 
if (truthy(({ const Value t101420 = global(NM(175), SITE(66499)); ({ const Value t101421[] = {c2_50205}; invoke(t101420, NM(1504), SITE(66500), t101421, uint32_t(1)); }); }))) {
return c2_50205;
}
Value q2_50206 = ({ const Value t101422 = G.HEX_183; ({ const Value t101423[] = {c2_50205}; invoke(t101422, NM(197), SITE(66501), t101423, uint32_t(1)); }); });
if (!truthy(q2_50206)) {
(void)({ const Value t101424 = G.HEX_183; ({ const Value t101425[] = {c2_50205, (q2_50206 = ({ const Value t101426 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101427[] = {Value(function(w7185, "", 1, {c2_50205}, 2))}; invoke(t101426, NM(16), SITE(66502), t101427, uint32_t(1)); }); }))}; invoke(t101424, NM(200), SITE(66503), t101425, uint32_t(2)); }); });
}
return q2_50206;
}
// v 7357
Value w7195(const Call& c) { (void)c;     Value t_50224 = c[0]; 
return ({ const Value t101468 = get(t_50224, NM(1994), SITE(66524)); truthy(t101468) ? t101468 : Value(0.0); });
}
// TEMPS 7408
Value w7207(const Call& c) { (void)c;     Value p_50271 = c[0]; Value v_50272 = c[1]; Value x_50273 = c[2]; Value y_50274 = c[3]; Value w_50275 = c[4]; Value col_50276 = c[5]; Value dim15_50277 = c[6]; Value t101515 = c[7]; if (t101515.undef()) t101515 = Value(2.5); Value gap3_50278 = t101515; 
(void)({ const Value t101516 = listed({listed({TX(5713), Value(((num(get(v_50272, NM(1509), SITE(66560))) - 40.0) / 90.0)), Value(less(get(v_50272, NM(1509), SITE(66561)), Value(116.0), 1))}), listed({TX(5714), Value(((num(get(v_50272, NM(2392), SITE(66562))) - 40.0) / 110.0)), Value(less(get(v_50272, NM(2392), SITE(66563)), Value(135.0), 1))}), listed({TX(238), get(v_50272, NM(468), SITE(66564)), Value(less(get(v_50272, NM(468), SITE(66565)), Value(0.1), 0))})}); ({ const Value t101517[] = {Value(function(w7208, "", 2, {p_50271, x_50273, y_50274, gap3_50278, dim15_50277, w_50275, col_50276}, 2))}; invoke(t101516, NM(21), SITE(66566), t101517, uint32_t(1)); }); });
return undefined;
}
// function 7848
Value w7241(const Call& c) { (void)c;     Value c2_50425 = c[0]; 
return ({ const Value t101805 = ({ const Value t101804 = get(c2_50425, NM(2040), SITE(66792)); truthy(t101804) ? t101804 : get(c2_50425, NM(1023), SITE(66793)); }); !truthy(t101805) ? t101805 : Value(!truthy(get(c2_50425, NM(719), SITE(66794)))); });
}
// mark 8567
Value w7345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50866 = c[0]; 
if (!truthy(get(self, NM(132), SITE(67938)))) {
return undefined;
}
Value t_50867 = call(G.now_234, undefined, nullptr, uint32_t(0)); double d_50868 = (num(t_50867) - num(get(self, NM(2676), SITE(67939))));
(void)({ const Value t102956 = t_50867; set(self, NM(2676), t102956, SITE(67940)); t102956; });
(void)({ Value t102959 = get(self, NM(254), SITE(67942)); ({ const Value t102958 = add(({ const Value t102957 = element(get(self, NM(254), SITE(67941)), k_50866); truthy(t102957) ? t102957 : Value(0.0); }), Value(d_50868)); put(t102959, k_50866, t102958); t102958; }); });
return undefined;
}
// hit 9156
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51122 = c[0]; 
if ((less(get(self, NM(1173), SITE(68429)), Value(0.12), 0) && less(px3_51122, get(self, NM(2712), SITE(68430)), 2))) {
return undefined;
}
(void)({ const Value t103585 = px3_51122; set(self, NM(2712), t103585, SITE(68431)); t103585; });
(void)({ const double t103586 = 0.0; set(self, NM(1173), Value(t103586), SITE(68432)); t103586; });
return undefined;
}
// whirlOf 9372
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_51271 = c[0]; Value r_51272 = c[1]; 
return (truthy(get(self, NM(1496), SITE(68729))) ? ({ const Value t103925[] = {Value(({ double t103929 = (std::fabs(num(v_51271)) / num(({ const Value t103926 = r_51272; truthy(t103926) ? t103926 : Value(0.33); }))); (t103929 * num(({ const Value t103927[] = {({ const Value t103928 = get(self, NM(1099), SITE(68728)); truthy(t103928) ? t103928 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_256, undefined, t103927, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_259, undefined, t103925, uint32_t(3)); }) : Value(0.0));
}
// glint 9552
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51461 = c[0]; Value x_51462 = c[1]; Value y_51463 = c[2]; Value k_51464 = c[3]; Value len2_51465 = c[4]; Value high4_51466 = c[5]; Value s2_51467 = c[6]; 
double v_51468 = std::fabs(num(get(self, NM(188), SITE(68971))));
if (((!truthy(get(self, NM(1496), SITE(68972))) || (v_51468 < 2.0)) || !truthy(get(self, NM(1130), SITE(68973))))) {
return undefined;
}
const Value t104231 = get(self, NM(1130), SITE(68974)); needObject(t104231); Value css12_51469 = get(t104231, NM(263), SITE(68975)); Value WARM28_51470 = get(t104231, NM(786), SITE(68976)); double X_51471 = ((Jround((num(s2_51467) / 12.0)) * 12.0) - num(s2_51467)); double a2_51472 = ({ double t104234 = (0.5 * (1.0 - (0.55 * num(({ const Value t104232[] = {Value(v_51468), Value(10.0), Value(60.0)}; call(G.ease_259, undefined, t104232, uint32_t(3)); }))))); (t104234 * (1.0 - num(({ const Value t104233[] = {Value(std::fabs(X_51471)), Value((num(len2_51465) * 0.4)), Value(((num(len2_51465) * 0.5) + 1.4))}; call(G.ease_259, undefined, t104233, uint32_t(3)); })))); });
if ((a2_51472 < 0.02)) {
return undefined;
}
(void)({ const Value t104235 = c2_51461; invoke(t104235, NM(35), SITE(68977), nullptr, uint32_t(0)); });
(void)({ const Value t104236 = TX(623); set(c2_51461, NM(238), t104236, SITE(68978)); t104236; });
double w_51473 = ((0.8 + (v_51468 * 0.012)) * num(k_51464)); Value px3_51474 = add(x_51462, Value((num(({ const Value t104237[] = {Value(X_51471), Value(((-num(len2_51465)) * 0.46)), Value((num(len2_51465) * 0.46))}; call(G.clamp4_256, undefined, t104237, uint32_t(3)); })) * num(k_51464)))); Value g_51475 = ({ const Value t104238 = c2_51461; ({ const Value t104239[] = {Value((num(px3_51474) - w_51473)), Value(0.0), add(px3_51474, Value(w_51473)), Value(0.0)}; invoke(t104238, NM(295), SITE(68979), t104239, uint32_t(4)); }); });
(void)({ const Value t104240 = g_51475; ({ const Value t104241[] = {Value(0.0), ({ const Value t104242[] = {WARM28_51470, Value(0.0)}; call(css12_51469, undefined, t104242, uint32_t(2)); })}; invoke(t104240, NM(45), SITE(68980), t104241, uint32_t(2)); }); });
(void)({ const Value t104243 = g_51475; ({ const Value t104244[] = {Value(0.5), ({ const Value t104245[] = {WARM28_51470, Value(a2_51472)}; call(css12_51469, undefined, t104245, uint32_t(2)); })}; invoke(t104243, NM(45), SITE(68981), t104244, uint32_t(2)); }); });
(void)({ const Value t104246 = g_51475; ({ const Value t104247[] = {Value(1.0), ({ const Value t104248[] = {WARM28_51470, Value(0.0)}; call(css12_51469, undefined, t104248, uint32_t(2)); })}; invoke(t104246, NM(45), SITE(68982), t104247, uint32_t(2)); }); });
(void)({ const Value t104249 = g_51475; set(c2_51461, NM(27), t104249, SITE(68983)); t104249; });
(void)({ const Value t104250 = c2_51461; ({ const Value t104251[] = {Value((num(px3_51474) - w_51473)), Value((num(y_51463) - ({ double t104252 = (num(high4_51466) * num(k_51464)); (t104252 * ((std::fabs(X_51471) < (num(len2_51465) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_51473 * 2.0)), Value(1.4)}; invoke(t104250, NM(46), SITE(68984), t104251, uint32_t(4)); }); });
(void)({ const Value t104253 = c2_51461; invoke(t104253, NM(40), SITE(68985), nullptr, uint32_t(0)); });
return undefined;
}
// in 9665
Value w7464(const Call& c) { (void)c;     Value p_51512 = c[0]; 
return ({ const Value t104288 = Value((num(p_51512) * 58.2)); ({ const Value t104289[] = {Value(1.0)}; invoke(t104288, NM(195), SITE(69003), t104289, uint32_t(1)); }); });
}
// n 10217
Value w7506(const Call& c) { (void)c;     Value r_51616 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t104444[] = {Value(4.0)}; call(r_51616, undefined, t104444, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// round 10620
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value l_51718 = c[0]; 
double p_51719 = 0.0;
{ double i_51720 = 0.0; double j_51721 = (num(lengthOf(l_51718, SITE(69215))) - 1.0);
for (; ({ double t104565 = i_51720; less(Value(t104565), lengthOf(l_51718, SITE(69216)), 0); }); (void)(j_51721 = ({ const double t104563 = i_51720; i_51720 = (t104563 + 1.0); t104563; }))) {
(void)(p_51719 = ({ double t104569 = p_51719; (t104569 + ({ double t104568 = ({ Value t104566 = element(element(l_51718, i_51720), 0.0); (num(t104566) - num(element(element(l_51718, j_51721), 0.0))); }); Jhypot(t104568, ({ Value t104567 = element(element(l_51718, i_51720), 1.0); (num(t104567) - num(element(element(l_51718, j_51721), 1.0))); })); })); }));
} }
return Value(({ Value t104573 = ({ const Value t104570[] = {l_51718}; call(G.area_436, undefined, t104570, uint32_t(1)); }); (num(t104573) / ({ const double t104572 = ({ double t104571 = p_51719; (t104571 * p_51719); }); truthy(t104572) ? t104572 : 1.0; })); }));
}
// list 11992
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51947 = c[0]; Value b_51948 = c[1]; 
Value out10_51949 = Value(array()); Value w_51950 = get(self, NM(4), SITE(69474));
if (((({ Value t104901 = get(self, NM(126), SITE(69475)); !equal(t104901, ({ 0.0; undefined; })); }) && less(a2_51947, get(self, NM(126), SITE(69476)), 3)) && less(b_51948, get(self, NM(127), SITE(69477)), 2))) {
{
for (Walk t104902(get(self, NM(204), SITE(69478))); t104902.next();) { Value q2_51954 = t104902.now();
if ((less(({ Value t104904 = get(q2_51954, NM(78), SITE(69479)); add(t104904, ({ const Value t104903[] = {q2_51954}; call(G.wide_514, undefined, t104903, uint32_t(1)); })); }), a2_51947, 1) && less(Value(({ Value t104906 = get(q2_51954, NM(78), SITE(69480)); (num(t104906) - num(({ const Value t104905[] = {q2_51954}; call(G.wide_514, undefined, t104905, uint32_t(1)); }))); })), b_51948, 0))) {
(void)({ const Value t104907 = out10_51949; ({ const Value t104908[] = {q2_51954}; invoke(t104907, NM(2), SITE(69481), t104908, uint32_t(1)); }); });
}
}
return out10_51949;
}
}
double a0_51951 = (num(a2_51947) - 3000.0); Value b0_51952 = add(b_51948, Value(3000.0)); Value l_51953 = Value(array());
{ double i_51955 = std::floor(((a0_51951 - 12000.0) / G.CELL3_509));
for (; ({ double t104911 = i_51955; (t104911 <= ({ Value t104910 = add(b0_51952, Value(12000.0)); (num(t104910) / G.CELL3_509); })); }); (i_51955 = (i_51955 + 1.0))) {
{
Value q2_51956 = ({ const Value t104912 = self; ({ const Value t104913[] = {Value(i_51955)}; invoke(t104912, NM(1639), SITE(69482), t104913, uint32_t(1)); }); });
if (truthy(({ const Value t104919 = ({ const Value t104916 = q2_51956; !truthy(t104916) ? t104916 : Value(less(({ Value t104915 = get(q2_51956, NM(78), SITE(69483)); add(t104915, ({ const Value t104914[] = {q2_51956}; call(G.wide_514, undefined, t104914, uint32_t(1)); })); }), Value(a0_51951), 1)); }); !truthy(t104919) ? t104919 : Value(less(Value(({ Value t104918 = get(q2_51956, NM(78), SITE(69484)); (num(t104918) - num(({ const Value t104917[] = {q2_51956}; call(G.wide_514, undefined, t104917, uint32_t(1)); }))); })), b0_51952, 0)); }))) {
(void)({ const Value t104920 = l_51953; ({ const Value t104921[] = {q2_51956}; invoke(t104920, NM(2), SITE(69485), t104921, uint32_t(1)); }); });
}
}
} }
for (Walk t104922(({ const Value t104923 = w_51950; ({ const Value t104924[] = {Value((a0_51951 - 700.0)), add(b0_51952, Value(700.0)), TX(204)}; invoke(t104923, NM(75), SITE(69486), t104924, uint32_t(3)); }); })); t104922.next();) { Value i_51957 = t104922.now();
if ((equal(get(i_51957, NM(116), SITE(69487)), TX(213)) && !truthy(get(get(w_51950, NM(79), SITE(69488)), NM(996), SITE(69489))))) {
{
Value q2_51958 = ({ const Value t104925 = self; ({ const Value t104926[] = {i_51957}; invoke(t104925, NM(2726), SITE(69490), t104926, uint32_t(1)); }); });
if (truthy(q2_51958)) {
(void)({ const Value t104927 = l_51953; ({ const Value t104928[] = {q2_51958}; invoke(t104927, NM(2), SITE(69491), t104928, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t104929 = l_51953; ({ const Value t104930[] = {Value(function(w7593, "", 2, {}, 2))}; invoke(t104929, NM(68), SITE(69492), t104930, uint32_t(1)); }); });
(void)({ const Value t104935 = ({ const Value t104933 = ({ const Value t104931 = l_51953; ({ const Value t104932[] = {Value(function(w7594, "", 2, {l_51953}, 2))}; invoke(t104931, NM(53), SITE(69493), t104932, uint32_t(1)); }); }); ({ const Value t104934[] = {Value(function(w7596, "", 2, {}, 2))}; invoke(t104933, NM(68), SITE(69494), t104934, uint32_t(1)); }); }); set(self, NM(204), t104935, SITE(69495)); t104935; });
(void)({ const double t104936 = a0_51951; set(self, NM(126), Value(t104936), SITE(69496)); t104936; });
(void)({ const Value t104937 = b0_51952; set(self, NM(127), t104937, SITE(69497)); t104937; });
return ({ const Value t104938 = self; ({ const Value t104939[] = {a2_51947, b_51948}; invoke(t104938, NM(75), SITE(69498), t104939, uint32_t(2)); }); });
}
// over 12671
Value w7643(const Call& c) { (void)c;     Value terrace4_52277 = c[0]; 
return Value(function(w7644, "", 9, {terrace4_52277}, 2));
}
// before 13525
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value K_52684 = c[0]; Value i_52685 = c[1]; Value z_52686 = c[2]; Value wide4_52687 = c[3]; Value more8_52688 = c[4]; 
double m3_52689 = ({ Value t106716 = get(K_52684, NM(202), SITE(70664)); (num(t106716) / num(add(z_52686, get(K_52684, NM(314), SITE(70665))))); }); Value mat5_52690 = ({ const Value t106717[] = {K_52684, z_52686}; call(G.matAt_579, undefined, t106717, uint32_t(2)); }); Value sd_52691 = get(i_52685, NM(137), SITE(70666));
{ Box* e_52692 = box(Value(0.0));
for (bool t106718 = false;; t106718 = true) { if (t106718) { e_52692 = box(e_52692->v); (e_52692->v = Value((num(e_52692->v) + 1.0)));
 } if (!({ Value t106719 = e_52692->v; less(t106719, Value((num(wide4_52687) / 13.0)), 0); })) break;
{
double X_52693 = ({ double t106723 = ({ double t106721 = ({ Value t106720 = get(i_52685, NM(78), SITE(70667)); (num(t106720) - (num(wide4_52687) / 2.0)); }); (t106721 + (num(add(e_52692->v, Value(0.5))) * 13.0)); }); (t106723 + (3.0 * num(({ const Value t106722[] = {sd_52691, e_52692->v, Value(41.0)}; call(G.hash_260, undefined, t106722, uint32_t(3)); })))); });
if (less(({ const Value t106724[] = {sd_52691, e_52692->v, Value(42.0)}; call(G.hash_260, undefined, t106724, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_52694 = f139(K_52684, made(SHAPE(38), {({ const Value t106725 = K_52684; ({ const Value t106726[] = {Value(X_52693), z_52686}; invoke(t106725, NM(323), SITE(70668), t106726, uint32_t(2)); }); }), add(({ const Value t106727 = K_52684; ({ const Value t106728[] = {({ const Value t106729 = get(K_52684, NM(79), SITE(70669)); ({ const Value t106730[] = {Value(X_52693), z_52686}; invoke(t106729, NM(54), SITE(70670), t106730, uint32_t(2)); }); }), z_52686}; invoke(t106727, NM(324), SITE(70671), t106728, uint32_t(2)); }); }), Value(1.0)), Value(m3_52689), mat5_52690, ({ const Value t106731 = K_52684; ({ const Value t106732[] = {get(K_52684, NM(49), SITE(70672)), Value(0.5)}; invoke(t106731, NM(263), SITE(70673), t106732, uint32_t(2)); }); }), Value(function(w7723, "r", 1, {sd_52691, Value(reinterpret_cast<uint64_t>(e_52692), 0)}, 2))}), undefined);
if ((({ Value t106735 = ({ const Value t106733 = P15_52694; ({ const Value t106734[] = {Value(0.0)}; invoke(t106733, NM(114), SITE(70674), t106734, uint32_t(1)); }); }); less(t106735, Value((num(get(get(K_52684, NM(113), SITE(70675)), NM(7), SITE(70676))) - 50.0)), 0); }) || ({ Value t106738 = ({ const Value t106736 = P15_52694; ({ const Value t106737[] = {Value(0.0)}; invoke(t106736, NM(114), SITE(70677), t106737, uint32_t(1)); }); }); less(t106738, add(get(K_52684, NM(327), SITE(70678)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t106739[] = {sd_52691, e_52692->v, Value(43.0)}; call(G.hash_260, undefined, t106739, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t106740 = P15_52694; ({ const Value t106741[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t106742[] = {sd_52691, e_52692->v, Value(44.0)}; call(G.hash_260, undefined, t106742, uint32_t(3)); }))))), TX(91), Value(double(i32(num(e_52692->v)) & i32(7.0)))}; invoke(t106740, NM(291), SITE(70679), t106741, uint32_t(5)); }); });
} else {
{
(void)({ const Value t106743 = P15_52694; ({ const Value t106744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106743, NM(276), SITE(70680), t106744, uint32_t(3)); }); });
(void)({ const Value t106745 = P15_52694; ({ const Value t106746[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106745, NM(113), SITE(70681), t106746, uint32_t(5)); }); });
(void)({ const Value t106747 = P15_52694; ({ const Value t106748[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t106747, NM(287), SITE(70682), t106748, uint32_t(6)); }); });
(void)({ const Value t106749 = P15_52694; ({ const Value t106750[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_460, Value(0.3), Value(0.4)}; invoke(t106749, NM(289), SITE(70683), t106750, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_52684, NM(192), SITE(70684)), NM(378), SITE(70685)), Value((-16.0)), 1) || less(get(K_52684, NM(133), SITE(70686)), Value(17.0), 1))) {
{ double e_52696 = 0.0;
for (; ({ double t106752 = e_52696; (t106752 < (num(wide4_52687) / 9.0)); }); (e_52696 = (e_52696 + 1.0))) {
{
Value v_52697 = ({ const Value t106753[] = {K_52684, Value((14.0 + (8.0 * num(({ const Value t106754[] = {sd_52691, Value(e_52696), Value(45.0)}; call(G.hash_260, undefined, t106754, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t106755[] = {sd_52691, Value(e_52696), Value(46.0)}; call(G.hash_260, undefined, t106755, uint32_t(3)); })) * 2.0))}; call(G.toFro_467, undefined, t106753, uint32_t(4)); }); double go4_52698 = Jmod(e_52696, 3.0); Value X_52699 = ({ double t106758 = ({ double t106757 = ({ Value t106756 = get(i_52685, NM(78), SITE(70687)); (num(t106756) - (num(wide4_52687) / 2.0)); }); (t106757 + ((e_52696 + 0.5) * 9.0)); }); add(Value(t106758), (truthy(go4_52698) ? get(v_52697, NM(7), SITE(70688)) : Value(0.0))); });
(void)({ const Value t106759 = K_52684; ({ const Value t106760[] = {X_52699, Value(({ double t106762 = (num(z_52686) - 2.0); (t106762 - (2.0 * num(({ const Value t106761[] = {sd_52691, Value(e_52696), Value(47.0)}; call(G.hash_260, undefined, t106761, uint32_t(3)); })))); })), ({ Obj* t106763 = object(4); copyInto(t106763, ({ const Value t106764 = K_52684; ({ const Value t106765[] = {Value(double(i32(num(add(sd_52691, Value((e_52696 * 7.0))))) & i32(4095.0)))}; invoke(t106764, NM(379), SITE(70689), t106765, uint32_t(1)); }); })); t106763->put(NM(145), get(v_52697, NM(145), SITE(70690))); t106763->put(NM(142), (truthy(go4_52698) ? get(v_52697, NM(111), SITE(70691)) : ({ 0.0; undefined; }))); t106763->put(NM(58), ({ const Value t106767 = ({ Value t106766 = listed({Value(0.0), TX(654), TX(2173), Value(0.0), TX(949)}); element(t106766, Jmod(e_52696, 5.0)); }); truthy(t106767) ? t106767 : ({ 0.0; undefined; }); })); Value{t106763}; })}; invoke(t106759, NM(157), SITE(70692), t106760, uint32_t(3)); }); });
}
} }
}
(void)({ Value t106769; t106769 = ({ const Value t106770 = more8_52688; if (t106770.none()) goto L106768; ({ const Value t106771[] = {Value((num(z_52686) - 5.0))}; call(t106770, undefined, t106771, uint32_t(1)); }); }); L106768: t106769; });
return undefined;
}
// roof 14214
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_53113 = c[0]; Value i_53114 = c[1]; Value B13_53115 = c[2]; Value T5_53116 = c[3]; Value box10_53117 = c[4]; 
Value W9_53118 = G.FLYING_626; Value P15_53119 = get(T5_53116, NM(794), SITE(71410)); Value l_53120 = ({ const Value t107866 = ({ Arr* t107861 = array(2); spread(t107861, ({ const Value t107864 = ({ const Value t107863 = ({ const Value t107862 = get(W9_53118, NM(227), SITE(71411)); invoke(t107862, NM(232), SITE(71412), nullptr, uint32_t(0)); }); invoke(t107863, NM(222), SITE(71413), nullptr, uint32_t(0)); }); ({ const Value t107865[] = {Value(function(w7818, "", 1, {}, 2))}; invoke(t107864, NM(16), SITE(71414), t107865, uint32_t(1)); }); })); spread(t107861, get(W9_53118, NM(227), SITE(71415))); Value{t107861}; }); ({ const Value t107867[] = {Value(function(w7819, "", 1, {box10_53117, W9_53118}, 2))}; invoke(t107866, NM(16), SITE(71416), t107867, uint32_t(1)); }); }); Value N8_53121 = lengthOf(l_53120, SITE(71417)); const Value t107868 = K_53113; needObject(t107868); Value c2_53122 = get(t107868, NM(160), SITE(71418));

(void)f7820(1.0, ({ const Value t107869[] = {K_53113, P15_53119, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below_670, undefined, t107869, uint32_t(3)); }), c2_53122, l_53120);
if (({ Value t107870 = element(element(l_53120, 5.0), 2.0); less(t107870, element(element(l_53120, 0.0), 2.0), 1); })) {
(void)f7820(2.0, ({ const Value t107871 = K_53113; ({ const Value t107872[] = {({ const Value t107873[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_53119, undefined, t107873, uint32_t(1)); })}; invoke(t107871, NM(263), SITE(71419), t107872, uint32_t(1)); }); }), c2_53122, l_53120);
}
(void)f7822(1.0, 2.0, ({ const Value t107874 = K_53113; ({ const Value t107875[] = {({ const Value t107876[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_53119, undefined, t107876, uint32_t(1)); })}; invoke(t107874, NM(263), SITE(71420), t107875, uint32_t(1)); }); }), c2_53122, N8_53121, l_53120);
(void)f7822(3.0, 4.0, ({ const Value t107877[] = {K_53113, T5_53116, get(T5_53116, NM(1011), SITE(71421)), Value(0.95)}; call(G.glow_668, undefined, t107877, uint32_t(4)); }), c2_53122, N8_53121, l_53120);
Value y02_53125 = ({ const Value t107878 = W9_53118; ({ const Value t107879[] = {Value(7.2)}; invoke(t107878, NM(203), SITE(71422), t107879, uint32_t(1)); }); });
if (less(get(get(K_53113, NM(192), SITE(71423)), NM(224), SITE(71424)), Value(0.3), 0)) {
(void)({ const Value t107880[] = {B13_53115, TX(138), Value(0.0), add(add(y02_53125, get(W9_53118, NM(153), SITE(71425))), Value(0.06)), Value(0.78), ({ const Value t107881 = K_53113; ({ const Value t107882[] = {({ const Value t107883[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_53119, undefined, t107883, uint32_t(1)); })}; invoke(t107881, NM(263), SITE(71426), t107882, uint32_t(1)); }); })}; call(G.edged_659, undefined, t107880, uint32_t(6)); });
}
(void)({ const Value t107884[] = {K_53113, B13_53115, T5_53116, TX(138), Value(0.0), add(add(y02_53125, get(W9_53118, NM(153), SITE(71427))), Value(0.06)), Value(0.78), ({ const Value t107885 = get(T5_53116, NM(1011), SITE(71428)); ({ const Value t107886[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t107885, NM(16), SITE(71429), t107886, uint32_t(1)); }); })}; call(G.word_667, undefined, t107884, uint32_t(8)); });
for (Walk t107887(listed({Value((-2.4)), Value(2.4)})); t107887.next();) { Value x_53142 = t107887.now();
(void)({ const Value t107888 = B13_53115; ({ const Value t107889[] = {x_53142, add(y02_53125, get(W9_53118, NM(153), SITE(71430))), Value(0.05), Value(0.3), ({ const Value t107890[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_53119, undefined, t107890, uint32_t(1)); }), Value(false)}; invoke(t107888, NM(245), SITE(71431), t107889, uint32_t(6)); }); });
}
return undefined;
}
// function 14515
Value w7858(const Call& c) { (void)c;   const Value K_53306 = c.fn->held_()[0];  Value q2_53307 = c[0]; 
return ({ const Value t108456 = K_53306; ({ const Value t108457[] = {({ const Value t108458 = K_53306; ({ const Value t108459[] = {({ const Value t108460 = get(K_53306, NM(192), SITE(71744)); ({ const Value t108461[] = {q2_53307}; invoke(t108460, NM(297), SITE(71745), t108461, uint32_t(1)); }); }), get(get(K_53306, NM(192), SITE(71746)), NM(79), SITE(71747)), Value(0.14)}; invoke(t108458, NM(264), SITE(71748), t108459, uint32_t(3)); }); })}; invoke(t108456, NM(263), SITE(71749), t108457, uint32_t(1)); }); });
}
// lamp 14517
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value K_53311 = c[0]; Value off3_53312 = c[1]; Value a2_53313 = c[2]; Value t108473 = c[3]; if (t108473.undef()) t108473 = G.WARM7_678; Value col_53314 = t108473; 
return ({ const Value t108474 = K_53311; ({ const Value t108475[] = {({ const Value t108476 = get(K_53311, NM(192), SITE(71759)); ({ const Value t108477[] = {off3_53312}; invoke(t108476, NM(297), SITE(71760), t108477, uint32_t(1)); }); }), col_53314, a2_53313}; invoke(t108474, NM(264), SITE(71761), t108475, uint32_t(3)); }); });
}
// function 14763
Value w7869(const Call& c) { (void)c;   const Value c2_53345 = c.fn->held_()[0]; const Value x_53339 = c.fn->held_()[1]; const Value m3_53341 = c.fn->held_()[2]; const Value y_53340 = c.fn->held_()[3];  const Value t108524 = listOf(c[0]); Value a2_53354 = element(t108524, 0.0); Value b_53355 = element(t108524, 1.0); Value i_53356 = c[1]; 
return ({ const Value t108525 = c2_53345; const Value t108526 = element(t108525, (truthy(i_53356) ? TX(116) : TX(117))); ({ const Value t108527[] = {f7866(a2_53354, x_53339, m3_53341), Value(f7867(b_53355, y_53340, m3_53341))}; call(t108526, t108525, t108527, uint32_t(2)); }); });
}
// function 15010
Value w7900(const Call& c) { (void)c;   const double peak3_53490 = num(c.fn->held_()[0]);  Value q2_53539 = c[0]; 
return Value(less(element(q2_53539, 0.0), Value(peak3_53490), 1));
}
// soil 15106
double f7915(Value a2_53633, Value K_53607, Value i_53608, double w_53618) { 
return ({ Value t109303 = ({ const Value t109298 = get(K_53607, NM(79), SITE(72336)); ({ const Value t109299[] = {({ Value t109300 = get(i_53608, NM(78), SITE(72337)); add(t109300, Value((num(a2_53633) * w_53618))); }), get(i_53608, NM(139), SITE(72338))}; invoke(t109298, NM(54), SITE(72339), t109299, uint32_t(2)); }); }); (num(t109303) - num(({ const Value t109301 = get(K_53607, NM(79), SITE(72340)); ({ const Value t109302[] = {get(i_53608, NM(78), SITE(72341)), get(i_53608, NM(139), SITE(72342))}; invoke(t109301, NM(54), SITE(72343), t109302, uint32_t(2)); }); }))); });
}
// boars 19866
Value w8244(const Call& c) { (void)c;     Value K_55825 = c[0]; Value q2_55826 = c[1]; Value T5_55827 = c[2]; 
(void)({ const Value t115507 = K_55825; ({ const Value t115508[] = {q2_55826, TX(1907), made(SHAPE(1289), {Value((4.0 + double(i32((num(({ const Value t115509 = T5_55827; ({ const Value t115510[] = {Value(1.0)}; invoke(t115509, NM(158), SITE(76410), t115510, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(960)}), listed({TX(6757)}), listed({TX(6758)})})})}; invoke(t115507, NM(1485), SITE(76411), t115508, uint32_t(3)); }); });
return undefined;
}
// side 21337
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56083 = c[0]; Value w_56084 = c[1]; Value h4_56085 = c[2]; 
(void)({ const Value t115871 = P15_56083; ({ const Value t115872[] = {({ const Value t115873[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), add(h4_56085, Value(4.0))}; call(G.bx_861, undefined, t115873, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t115871, NM(202), SITE(76532), t115872, uint32_t(2)); }); });
(void)({ const Value t115874 = P15_56083; ({ const Value t115875[] = {({ const Value t115876[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), add(h4_56085, Value(4.0))}; call(G.bx_861, undefined, t115876, uint32_t(4)); }), Value(0.0), h4_56085, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t115874, NM(266), SITE(76533), t115875, uint32_t(4)); }); });
(void)({ const Value t115877 = P15_56083; ({ const Value t115878[] = {({ const Value t115879[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), Value(7.0)}; call(G.bx_861, undefined, t115879, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115877, NM(202), SITE(76534), t115878, uint32_t(2)); }); });
(void)({ const Value t115880 = P15_56083; ({ const Value t115881[] = {glue({TX(6768), w_56084, TX(6769)}), Value(1.4), TX(242), Value(0.4)}; invoke(t115880, NM(204), SITE(76535), t115881, uint32_t(4)); }); });
(void)({ const Value t115882 = P15_56083; ({ const Value t115883[] = {({ const Value t115884[] = {Value(1.0), Value(1.0), Value((num(w_56084) - 1.0)), Value((num(h4_56085) - 1.0))}; call(G.bx_861, undefined, t115884, uint32_t(4)); }), Value(1.2), TX(242), Value(0.35)}; invoke(t115882, NM(204), SITE(76536), t115883, uint32_t(4)); }); });
(void)f491(P15_56083, w_56084);
return undefined;
}
// function 22880
Value w8354(const Call& c) { (void)c;     Value l_56208 = c[0]; 
return ({ const Value t116103 = l_56208; ({ const Value t116104[] = {Value(function(w8355, "", 1, {}, 2))}; invoke(t116103, NM(16), SITE(76634), t116104, uint32_t(1)); }); });
}
// kitOf3 26098
Value w8403(const Call& c) { (void)c;     Value L3_56449 = c[0]; Value ax2_56450 = c[1]; 
return ({ const Value t116563 = L3_56449; !truthy(t116563) ? t116563 : ({ const Value t116561 = ({ const Value t116559 = Value(array()); ({ const Value t116560[] = {L3_56449}; invoke(t116559, NM(413), SITE(76845), t116560, uint32_t(1)); }); }); ({ const Value t116562[] = {Value(function(w8404, "", 1, {ax2_56450}, 2))}; invoke(t116561, NM(16), SITE(76846), t116562, uint32_t(1)); }); }); });
}
// vivid 26351
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56563 = c[0]; 
return ({ const Value t116811 = G.VIV_982; const Value t116812 = h4_56563; Value t116810 = element(t116811, t116812); if (t116810.none()) { t116810 = ({ const Value t116813 = Value(function(w8447, "", 0, {h4_56563}, 2)); call(t116813, undefined, nullptr, uint32_t(0)); }); put(t116811, t116812, t116810); } t116810; });
}
// out 30700
Value w8695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_57606 = c[0]; Value t119375 = c[1]; if (t119375.undef()) t119375 = get(get(self, NM(562), SITE(79468)), NM(496), SITE(79469)); Value q2_57607 = t119375; 
double e_57608 = ({ Value t119376 = get(q2_57607, NM(1345), SITE(79470)); (num(t119376) / G.LANE_264); }); double n3_57609 = (num(get(q2_57607, NM(146), SITE(79471))) - 1.0);
return (less(y_57606, Value(n3_57609), 2) ? y_57606 : Value((less(y_57606, Value(((n3_57609 + 1.0) + e_57608)), 3) ? (num(y_57606) - e_57608) : (num(add(y_57606, Value((e_57608 * n3_57609)))) / (1.0 + e_57608)))));
}
// rnd 31568
Value w8757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120625[] = {get(get(self, NM(4), SITE(80794)), NM(137), SITE(80795)), Value(910.0), Value(({ const Value t120626 = self; const Value t120628 = get(t120626, NM(146), SITE(80796)); const double t120629 = (num(t120628) + 1.0); set(t120626, NM(146), Value(t120629), SITE(80797)); t120629; }))}; call(G.hash_260, undefined, t120625, uint32_t(3)); });
}
// free 32522
Value w8814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58440 = c[0]; 
Value r_58441 = ({ const Value t122171 = self; ({ const Value t122172[] = {o_58440, Value(1.0), G.F2_1175}; invoke(t122171, NM(122), SITE(82649), t122172, uint32_t(3)); }); });
return Value((less(get(r_58441, NM(387), SITE(82650)), Value(4.0), 1) && ({ Value t122174 = get(r_58441, NM(653), SITE(82651)); less(t122174, Value((6.0 + (Jmax(0.0, ({ Value t122173 = get(r_58441, NM(2868), SITE(82652)); (num(t122173) - num(get(o_58440, NM(188), SITE(82653)))); })) * 3.0))), 1); })));
}
// head 33200
Value w8906(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.36)}), G.E_1206, Value(0.0)});
}
// listen 33281
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value t_58719 = c[0]; 
return made(SHAPE(1449), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t122813[] = {Value((num(t_58719) * 2.0))}; call(G.sin2_1192, undefined, t122813, uint32_t(1)); })))))});
}
// function 34204
Value w8964(const Call& c) { (void)c;   const Value s2_58732 = c.fn->held_()[0];  Value i_58735 = c[0]; 
return ({ const Value t122856[] = {({ const Value t122857 = s2_58732; ({ const Value t122858[] = {i_58735, add(i_58735, Value(2.0))}; invoke(t122857, NM(232), SITE(83116), t122858, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(83115)), undefined, t122856, uint32_t(2)); });
}
// function 34219
Value w8966(const Call& c) { (void)c;   const Value q2_58743 = c.fn->held_()[0]; const Value k_58738 = c.fn->held_()[1];  Value v_58745 = c[0]; Value i_58746 = c[1]; 
return Value(Jround(num(add(v_58745, Value(((num(element(q2_58743, i_58746)) - num(v_58745)) * num(k_58738)))))));
}
// function 37847
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_59328 = c.fn->held_()[0];  Value a2_59331 = c[0]; 
return Value(((((((!truthy(get(a2_59331, NM(1070), SITE(83842))) && !truthy(get(a2_59331, NM(1093), SITE(83843)))) && !truthy(get(a2_59331, NM(1078), SITE(83844)))) && less(({ const Value t123958[] = {Value((num(get(a2_59331, NM(7), SITE(83845))) - num(D10_59328)))}; call(G.abs5_1390, undefined, t123958, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_59331, NM(139), SITE(83846)), Value(23.5), 1)) && less(get(a2_59331, NM(139), SITE(83847)), Value(26.3), 0)) && (({ Value t123959 = get(a2_59331, NM(142), SITE(83848)); !equal(t123959, ({ 0.0; undefined; })); }) || (less(get(a2_59331, NM(139), SITE(83849)), Value(24.6), 1) && less(get(a2_59331, NM(139), SITE(83850)), Value(25.5), 0)))));
}
// shop 39234
Value w9199(const Call& c) { (void)c;     Value K_59766 = c[0]; Value i_59767 = c[1]; Value B13_59768 = c[2]; Value T5_59769 = c[3]; 
(void)({ const Value t125441 = B13_59768; ({ const Value t125442[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t125443 = T5_59769; ({ const Value t125444[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t125443, NM(794), SITE(84687), t125444, uint32_t(1)); }); })}; invoke(t125441, NM(245), SITE(84688), t125442, uint32_t(5)); }); });
(void)({ const Value t125445 = B13_59768; ({ const Value t125446[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t125447 = T5_59769; ({ const Value t125448[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t125447, NM(794), SITE(84689), t125448, uint32_t(1)); }); })}; invoke(t125445, NM(245), SITE(84690), t125446, uint32_t(5)); }); });
(void)({ const Value t125449 = T5_59769; ({ const Value t125450[] = {B13_59768}; invoke(t125449, NM(446), SITE(84691), t125450, uint32_t(1)); }); });
(void)({ const Value t125451 = B13_59768; ({ const Value t125452[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t125453 = T5_59769; ({ const Value t125454[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125453, NM(794), SITE(84692), t125454, uint32_t(1)); }); })}; invoke(t125451, NM(307), SITE(84693), t125452, uint32_t(2)); }); });
for (Walk t125455(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t125455.next();) { Value x_59770 = t125455.now();
(void)({ const Value t125456 = B13_59768; ({ const Value t125457[] = {Value((num(x_59770) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t125458 = T5_59769; ({ const Value t125459[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125458, NM(794), SITE(84694), t125459, uint32_t(1)); }); })}; invoke(t125456, NM(245), SITE(84695), t125457, uint32_t(5)); }); });
}
(void)({ const Value t125460 = B13_59768; ({ const Value t125461[] = {TX(6963), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t125462 = K_59766; ({ const Value t125463[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t125462, NM(263), SITE(84696), t125463, uint32_t(2)); }); }), Value(700.0)}; invoke(t125460, NM(39), SITE(84697), t125461, uint32_t(6)); }); });
(void)({ const Value t125464 = B13_59768; ({ const Value t125465[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t125466 = T5_59769; ({ const Value t125467[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t125466, NM(794), SITE(84698), t125467, uint32_t(1)); }); })}; invoke(t125464, NM(245), SITE(84699), t125465, uint32_t(5)); }); });
return undefined;
}
// roofBird 40050
Value w9267(const Call& c) { (void)c;     Value kind3_60038 = c[0]; Value t126401 = c[1]; if (t126401.undef()) t126401 = Value(object()); Value o_60039 = t126401; 
return Value(function(w9268, "", 1, {kind3_60038, o_60039}, 0));
}
// function 40197
Value w9289(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0];  Value a2_60101 = c[0]; 
return ({ const Value t126804 = a2_60101; ({ const Value t126805[] = {({ const Value t126806 = S37_60082; ({ const Value t126807[] = {TX(1055), TX(1010), TX(69)}; invoke(t126806, NM(1063), SITE(85949), t126807, uint32_t(3)); }); }), Value(3.0)}; invoke(t126804, NM(1066), SITE(85950), t126805, uint32_t(2)); }); });
}
// function 44284
static Sleeper g9334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60217 = c[0]; 
Value o_60218 = ({ const Value t127300 = S37_60217; ({ const Value t127301[] = {TX(1008), ({ const Value t127302 = S37_60217; ({ const Value t127303[] = {TX(13), TX(9)}; invoke(t127302, NM(1063), SITE(86318), t127303, uint32_t(2)); }); })}; invoke(t127300, NM(1064), SITE(86319), t127301, uint32_t(2)); }); }); Value d_60219 = ({ const Value t127304 = S37_60217; ({ const Value t127305[] = {({ const Value t127306[] = {S37_60217}; call(G.breed_1496, undefined, t127306, uint32_t(1)); }), o_60218}; invoke(t127304, NM(1065), SITE(86320), t127305, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127307 = o_60218; ({ const Value t127308[] = {Value(({ Value t127309 = get(S37_60217, NM(7), SITE(86321)); (num(t127309) - num(get(o_60218, NM(145), SITE(86322)))); })), get(S37_60217, NM(139), SITE(86323))}; invoke(t127307, NM(1062), SITE(86324), t127308, uint32_t(2)); }); })});
(void)({ const Value t127312 = ({ const Value t127310 = S37_60217; ({ const Value t127311[] = {TX(68), TX(69), TX(1086)}; invoke(t127310, NM(1063), SITE(86325), t127311, uint32_t(3)); }); }); set(o_60218, NM(144), t127312, SITE(86326)); t127312; });
(void)({ const Value t127313 = (equal(get(o_60218, NM(144), SITE(86327)), TX(68)) ? TX(68) : ({ 0.0; undefined; })); set(o_60218, NM(58), t127313, SITE(86328)); t127313; });
(void)(co_await Each{({ const Value t127314[] = {S37_60217, d_60219, ({ const Value t127315 = S37_60217; ({ const Value t127316[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t127315, NM(1063), SITE(86329), t127316, uint32_t(3)); }); })}; call(G.sniff_6627, undefined, t127314, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127317[] = {S37_60217, d_60219}; call(G.pee_6628, undefined, t127317, uint32_t(2)); })});
if (truthy(({ const Value t127318 = S37_60217; ({ const Value t127319[] = {Value(0.3)}; invoke(t127318, NM(254), SITE(86330), t127319, uint32_t(1)); }); }))) {
{
(void)({ const bool t127320 = true; set(d_60219, NM(1067), Value(t127320), SITE(86331)); t127320; });
(void)(co_await Each{({ const Value t127321 = d_60219; ({ const Value t127322[] = {TX(70), Value(0.5)}; invoke(t127321, NM(1066), SITE(86332), t127322, uint32_t(2)); }); })});
(void)({ const double t127323 = (-num(get(d_60219, NM(145), SITE(86333)))); set(d_60219, NM(145), Value(t127323), SITE(86334)); t127323; });
(void)({ const Value t127324 = S37_60217; ({ const Value t127325[] = {TX(1702), get(d_60219, NM(7), SITE(86335)), get(d_60219, NM(139), SITE(86336)), made(SHAPE(992), {Value(1.0)})}; invoke(t127324, NM(684), SITE(86337), t127325, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127326 = S37_60217; ({ const Value t127327[] = {Value(1.2)}; invoke(t127326, NM(1001), SITE(86338), t127327, uint32_t(1)); }); })});
(void)({ const bool t127328 = false; set(d_60219, NM(1067), Value(t127328), SITE(86339)); t127328; });
}
}
(void)({ const Value t127329 = TX(70); set(o_60218, NM(144), t127329, SITE(86340)); t127329; });
(void)({ const Value t127330 = ({ 0.0; undefined; }); set(o_60218, NM(58), t127330, SITE(86341)); t127330; });
(void)(co_await Each{({ const Value t127331 = o_60218; ({ const Value t127332[] = {Value((equal(get(o_60218, NM(131), SITE(86342)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127331, NM(581), SITE(86343), t127332, uint32_t(1)); }); })});
co_return undefined;
}
Value w9334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44744
static Sleeper g9369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60325 = c[0]; 
if (!truthy(get(S37_60325, NM(994), SITE(86977)))) {
co_return undefined;
}
Value k_60326 = ({ const Value t128237 = S37_60325; ({ const Value t128238[] = {({ const Value t128239 = S37_60325; ({ const Value t128240[] = {TX(1276), TX(1045), TX(1452)}; invoke(t128239, NM(1063), SITE(86978), t128240, uint32_t(3)); }); }), TX(13)}; invoke(t128237, NM(1064), SITE(86979), t128238, uint32_t(2)); }); }); Value m3_60327 = ({ const Value t128241 = S37_60325; ({ const Value t128242[] = {({ const Value t128243 = S37_60325; ({ const Value t128244[] = {TX(1219), TX(996), TX(40)}; invoke(t128243, NM(1063), SITE(86980), t128244, uint32_t(3)); }); }), TX(13)}; invoke(t128241, NM(1064), SITE(86981), t128242, uint32_t(2)); }); });
(void)({ const Value t128245 = m3_60327; const Value t128247 = get(t128245, NM(7), SITE(86982)); const double t128248 = (num(t128247) - 1.4); set(t128245, NM(7), Value(t128248), SITE(86983)); t128248; });
(void)({ const Value t128249 = S37_60325; ({ const Value t128250[] = {({ const Value t128251 = m3_60327; ({ const Value t128252[] = {Value((({ Value t128253 = get(get(S37_60325, NM(994), SITE(86984)), NM(7), SITE(86985)); (num(t128253) - (num(get(get(S37_60325, NM(994), SITE(86986)), NM(59), SITE(86987))) / 2.0)); }) - 1.6)), get(G.Z_1493, NM(218), SITE(86988))}; invoke(t128251, NM(1062), SITE(86989), t128252, uint32_t(2)); }); })}; invoke(t128249, NM(343), SITE(86990), t128250, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128254 = k_60326; ({ const Value t128255[] = {Value((({ Value t128256 = get(get(S37_60325, NM(994), SITE(86991)), NM(7), SITE(86992)); (num(t128256) - (num(get(get(S37_60325, NM(994), SITE(86993)), NM(59), SITE(86994))) / 2.0)); }) - 0.5)), get(G.Z_1493, NM(218), SITE(86995)), made(SHAPE(240), {Value(true)})}; invoke(t128254, NM(1062), SITE(86996), t128255, uint32_t(3)); }); })});
(void)({ const double t128257 = 1.0; set(k_60326, NM(145), Value(t128257), SITE(86997)); t128257; });
(void)(co_await Each{({ const Value t128258 = k_60326; ({ const Value t128259[] = {TX(800), Value(2.5)}; invoke(t128258, NM(1066), SITE(86998), t128259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128260 = k_60326; ({ const Value t128261[] = {TX(1282), Value(3.0)}; invoke(t128260, NM(1066), SITE(86999), t128261, uint32_t(2)); }); })});
Value t_60328 = Value(0.0);
while ((less(t_60328, Value(5.0), 0) && less(get(get(S37_60325, NM(577), SITE(87000)), NM(1088), SITE(87001)), Value(0.5), 0))) {
(void)(t_60328 = ({ Value t128262 = t_60328; add(t128262, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_60325, NM(577), SITE(87002)), NM(1088), SITE(87003)), Value(0.5), 3)) {
{
(void)({ const Value t128263 = S37_60325; ({ const Value t128264[] = {TX(1290), Value((-16.0)), k_60326}; invoke(t128263, NM(1048), SITE(87004), t128264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128265 = k_60326; ({ const Value t128266[] = {TX(1113), Value(3.0)}; invoke(t128265, NM(1066), SITE(87005), t128266, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t128267 = k_60326; ({ const Value t128268[] = {TX(1291), Value(2.0)}; invoke(t128267, NM(1066), SITE(87006), t128268, uint32_t(2)); }); })});
}
(void)({ const double t128269 = 1.0; set(m3_60327, NM(145), Value(t128269), SITE(87007)); t128269; });
(void)(co_await Each{({ const Value t128270 = m3_60327; ({ const Value t128271[] = {TX(1291), Value(1.6)}; invoke(t128270, NM(1066), SITE(87008), t128271, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128272 = S37_60325; ({ const Value t128273[] = {({ const Value t128274 = k_60326; ({ const Value t128275[] = {Value((-1.0))}; invoke(t128274, NM(581), SITE(87009), t128275, uint32_t(1)); }); }), ({ const Value t128276 = m3_60327; ({ const Value t128277[] = {Value((-1.0))}; invoke(t128276, NM(581), SITE(87010), t128277, uint32_t(1)); }); })}; invoke(t128272, NM(300), SITE(87011), t128273, uint32_t(2)); }); })});
co_return undefined;
}
Value w9369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44865
Value w9386(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0]; const bool walks2_60355 = truthy(c.fn->held_()[1]); const Value to2_60362 = c.fn->held_()[2];  Value b_60372 = c[0]; Value i_60373 = c[1]; 
return ({ const Value t128494 = Value(function(w9387, "", 0, {S37_60352, i_60373, b_60372, Value(walks2_60355), to2_60362}, 0)); call(t128494, undefined, nullptr, uint32_t(0)); });
}
// n 46132
Value w9450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60596 = c[0]; Value b_60597 = c[1]; 
return add(a2_60596, Value(({ double t129474 = (num(b_60597) - num(a2_60596)); (t129474 * num(({ const Value t129473 = self; invoke(t129473, NM(158), SITE(87926), nullptr, uint32_t(0)); }))); })));
}
// trip 46546
Value w9504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60769 = c[0]; 
if (truthy(({ const Value t130157 = ({ const Value t130153 = get(self, NM(1799), SITE(88542)); truthy(t130153) ? t130153 : Value(!truthy(get(self, NM(994), SITE(88543)))); }); truthy(t130157) ? t130157 : Value(!equal(({ Value t130155; t130155 = ({ const Value t130156 = get(self, NM(1071), SITE(88544)); if (t130156.none()) goto L130154; get(t130156, NM(57), SITE(88545)); }); L130154: t130155; }), TX(42))); }))) {
return Value(false);
}
Value S37_60770 = ({ const Value t130159 = ({ const Value t130158[] = {self, made(SHAPE(1540), {TX(959), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(get(self, NM(994), SITE(88546)), NM(7), SITE(88547)), get(get(self, NM(994), SITE(88548)), NM(139), SITE(88549))})}; construct(G.Scene_1546, t130158, uint32_t(3)); }); set(self, NM(1799), t130159, SITE(88550)); t130159; });
(void)({ const Value t130160 = kind3_60769; set(S37_60770, NM(57), t130160, SITE(88551)); t130160; });
(void)({ const Value t130161 = self; ({ const Value t130162[] = {S37_60770, ({ const Value t130163[] = {S37_60770, kind3_60769}; call(G.trip2_6619, undefined, t130163, uint32_t(2)); })}; invoke(t130161, NM(362), SITE(88552), t130162, uint32_t(2)); }); });
return Value(true);
}
// like 46687
Value w9542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60855 = c[0]; 
double h4_60856 = double(i32((num(({ const Value t130423 = get(get(self, NM(1071), SITE(88812)), NM(137), SITE(88813)); truthy(t130423) ? t130423 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t130424(get(get(q2_60855, NM(254), SITE(88814)), NM(50), SITE(88815))); t130424.next();) { Value c2_60857 = t130424.now();
(void)(h4_60856 = Jimul(({ double t130427 = h4_60856; double(i32(t130427) ^ i32(num(({ const Value t130425 = c2_60857; ({ const Value t130426[] = {Value(0.0)}; invoke(t130425, NM(172), SITE(88816), t130426, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_60856) >> (u32(0.0) & 31)), 997.0));
}
// chair 47098
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_61203 = c[0]; Value a2_61204 = c[1]; Value x_61205 = c[2]; Value y_61206 = c[3]; Value m3_61207 = c[4]; Value t_61208 = c[5]; Value line9_61209 = c[6]; 
Value P15_61210 = ({ const Value t131059[] = {K_61203, a2_61204, x_61205, y_61206, m3_61207, line9_61209}; call(G.pen2_1554, undefined, t131059, uint32_t(6)); }); Value q2_61211 = ({ const Value t131060[] = {({ const Value t131061 = get(a2_61204, NM(171), SITE(89278)); truthy(t131061) ? t131061 : TX(7046); })}; call(t_61208, undefined, t131060, uint32_t(1)); });
(void)({ const Value t131062 = P15_61210; ({ const Value t131063[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_61211, Value(0.06)}; invoke(t131062, NM(49), SITE(89279), t131063, uint32_t(3)); }); });
(void)({ const Value t131064 = P15_61210; ({ const Value t131065[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t131066[] = {TX(725)}; call(t_61208, undefined, t131066, uint32_t(1)); }), Value(0.025)}; invoke(t131064, NM(49), SITE(89280), t131065, uint32_t(3)); }); });
(void)({ const Value t131067 = P15_61210; ({ const Value t131068[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t131069[] = {TX(725)}; call(t_61208, undefined, t131069, uint32_t(1)); }), Value(0.025)}; invoke(t131067, NM(49), SITE(89281), t131068, uint32_t(3)); }); });
return undefined;
}
// cooler 47129
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value K_61253 = c[0]; Value a2_61254 = c[1]; Value x_61255 = c[2]; Value y_61256 = c[3]; Value m3_61257 = c[4]; Value t_61258 = c[5]; Value line9_61259 = c[6]; 
Value P15_61260 = ({ const Value t131106[] = {K_61253, a2_61254, x_61255, y_61256, m3_61257, line9_61259}; call(G.pen2_1554, undefined, t131106, uint32_t(6)); });
(void)({ const Value t131107 = P15_61260; ({ const Value t131108[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t131109[] = {({ const Value t131110 = get(a2_61254, NM(171), SITE(89297)); truthy(t131110) ? t131110 : TX(1154); })}; call(t_61258, undefined, t131109, uint32_t(1)); })}; invoke(t131107, NM(113), SITE(89298), t131108, uint32_t(5)); }); });
(void)({ const Value t131111 = P15_61260; ({ const Value t131112[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t131113[] = {TX(1325)}; call(t_61258, undefined, t131113, uint32_t(1)); })}; invoke(t131111, NM(113), SITE(89299), t131112, uint32_t(5)); }); });
return undefined;
}
// bucket 47158
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_61335 = c[0]; Value a2_61336 = c[1]; Value x_61337 = c[2]; Value y_61338 = c[3]; Value m3_61339 = c[4]; Value t_61340 = c[5]; Value line9_61341 = c[6]; 
return ({ const Value t131172 = ({ const Value t131171[] = {K_61335, a2_61336, x_61337, y_61338, m3_61339, line9_61341}; call(G.pen2_1554, undefined, t131171, uint32_t(6)); }); ({ const Value t131173[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t131174[] = {({ const Value t131175 = get(a2_61336, NM(171), SITE(89321)); truthy(t131175) ? t131175 : TX(697); })}; call(t_61340, undefined, t131174, uint32_t(1)); })}; invoke(t131172, NM(307), SITE(89322), t131173, uint32_t(2)); }); });
}
// water 47343
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value K_61519 = c[0]; Value a2_61520 = c[1]; Value x_61521 = c[2]; Value y_61522 = c[3]; Value m3_61523 = c[4]; 
Value P15_61524 = ({ const Value t131494[] = {K_61519, a2_61520, x_61521, y_61522, m3_61523}; call(G.pen2_1554, undefined, t131494, uint32_t(5)); }); Value u_61525 = ({ const Value t131495[] = {Value((num(get(a2_61520, NM(153), SITE(89504))) / 0.5))}; call(G.clamp7_1536, undefined, t131495, uint32_t(1)); });
(void)({ const Value t131496 = get(K_61519, NM(160), SITE(89505)); invoke(t131496, NM(35), SITE(89506), nullptr, uint32_t(0)); });
(void)({ const Value t131497 = get(K_61519, NM(160), SITE(89507)); const Value t131499 = get(t131497, NM(30), SITE(89508)); const double t131500 = (num(t131499) * (1.0 - num(({ const Value t131501[] = {Value(((num(get(a2_61520, NM(153), SITE(89509))) - 0.4) / 0.4))}; call(G.clamp7_1536, undefined, t131501, uint32_t(1)); })))); set(t131497, NM(30), Value(t131500), SITE(89510)); t131500; });
{ double i_61526 = 0.0;
for (; (i_61526 < 12.0); (i_61526 = (i_61526 + 1.0))) {
(void)({ const Value t131503 = P15_61524; ({ const Value t131504[] = {Value((0.1 + (num(u_61525) * (1.4 + (Jmod(i_61526, 4.0) * 0.2))))), Value(({ double t131506 = ({ double t131505 = (1.0 + (0.5 * num(u_61525))); (t131505 - ((1.6 * num(u_61525)) * num(u_61525))); }); (t131506 + (Jmod(i_61526, 5.0) * 0.1)); })), Value(0.05), ({ const Value t131507 = K_61519; ({ const Value t131508[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t131507, NM(263), SITE(89511), t131508, uint32_t(2)); }); }), Value(false)}; invoke(t131503, NM(262), SITE(89512), t131504, uint32_t(5)); }); });
} }
(void)({ const Value t131509 = get(K_61519, NM(160), SITE(89513)); invoke(t131509, NM(40), SITE(89514), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 47844
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61705 = c[0]; Value x12_61706 = c[1]; Value y02_61707 = c[2]; Value y12_61708 = c[3]; Value g_61709 = c[4]; Value sd_61710 = c[5]; 
Value t_61711 = TX(2);
{ double j_61712 = 0.0; Value y_61713 = y02_61707;
for (; less(y_61713, y12_61708, 0); (void)(y_61713 = ({ Value t132194 = y_61713; add(t132194, Value((num(g_61709) * 0.8))); })), (j_61712 = (j_61712 + 1.0))) {
{ double i_61714 = 0.0; Value x_61715 = add(x02_61705, Value(((double(i32(j_61712) & i32(1.0)) * num(g_61709)) / 2.0)));
for (; less(x_61715, x12_61706, 0); (void)(x_61715 = add(x_61715, g_61709)), (i_61714 = (i_61714 + 1.0))) {
{
Value X_61716 = ({ Value t132199 = x_61715; add(t132199, Value(({ double t132198 = (num(g_61709) * 0.4); (t132198 * (num(({ const Value t132197[] = {sd_61710, Value(i_61714), Value(j_61712)}; call(G.hash_260, undefined, t132197, uint32_t(3)); })) - 0.5)); }))); }); Value Y_61717 = ({ Value t132202 = y_61713; add(t132202, Value(({ double t132201 = (num(g_61709) * 0.3); (t132201 * (num(({ const Value t132200[] = {sd_61710, Value(i_61714), Value(j_61712), Value(2.0)}; call(G.hash_260, undefined, t132200, uint32_t(4)); })) - 0.5)); }))); }); double r_61718 = (num(g_61709) * (0.2 + (0.1 * num(({ const Value t132203[] = {sd_61710, Value(i_61714), Value(j_61712), Value(3.0)}; call(G.hash_260, undefined, t132203, uint32_t(4)); })))));
(void)(t_61711 = ({ Value t132220 = t_61711; add(t132220, glue({TX(260), ({ const Value t132204 = add(X_61716, Value(r_61718)); ({ const Value t132205[] = {Value(3.0)}; invoke(t132204, NM(195), SITE(90026), t132205, uint32_t(1)); }); }), TX(231), ({ const Value t132206 = Y_61717; ({ const Value t132207[] = {Value(3.0)}; invoke(t132206, NM(195), SITE(90027), t132207, uint32_t(1)); }); }), TX(1973), ({ const Value t132208 = X_61716; ({ const Value t132209[] = {Value(3.0)}; invoke(t132208, NM(195), SITE(90028), t132209, uint32_t(1)); }); }), TX(231), ({ const Value t132210 = add(Y_61717, Value((r_61718 * 0.8))); ({ const Value t132211[] = {Value(3.0)}; invoke(t132210, NM(195), SITE(90029), t132211, uint32_t(1)); }); }), TX(1973), ({ const Value t132212 = Value((num(X_61716) - r_61718)); ({ const Value t132213[] = {Value(3.0)}; invoke(t132212, NM(195), SITE(90030), t132213, uint32_t(1)); }); }), TX(231), ({ const Value t132214 = Y_61717; ({ const Value t132215[] = {Value(3.0)}; invoke(t132214, NM(195), SITE(90031), t132215, uint32_t(1)); }); }), TX(1973), ({ const Value t132216 = X_61716; ({ const Value t132217[] = {Value(3.0)}; invoke(t132216, NM(195), SITE(90032), t132217, uint32_t(1)); }); }), TX(231), ({ const Value t132218 = Value((num(Y_61717) - (r_61718 * 0.8))); ({ const Value t132219[] = {Value(3.0)}; invoke(t132218, NM(195), SITE(90033), t132219, uint32_t(1)); }); }), TX(3766)})); }));
}
} }
} }
return t_61711;
}
// ridge 48958
Value w9729(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1846;
}
// sack 48959
Value w9730(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1847;
}
// function 49207
Value w9829(const Call& c) { (void)c;   const Value k_61978 = c.fn->held_()[0];  Value v_61994 = c[0]; Value i_61995 = c[1]; 
return Value((num(v_61994) / num(element(get(k_61978, NM(318), SITE(90558)), i_61995))));
}
// function 49385
Value w9867(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value free4_62027 = c.fn->held_()[2]; const Value N8_62020 = c.fn->held_()[3]; const Value near13_62028 = c.fn->held_()[4]; const Value far7_62029 = c.fn->held_()[5]; const Value pit3_62034 = c.fn->held_()[6];  Value h4_62204 = c[0]; 
double X_62205 = (S03_62019 + ({ Value t133189 = ({ const Value t133188[] = {Value(0.0)}; call(h4_62204, undefined, t133188, uint32_t(1)); }); (num(t133189) * G.CELL7_1594); })); double l_62206 = (2.5 + (9.0 * Jpow(num(({ const Value t133190[] = {Value(1.0)}; call(h4_62204, undefined, t133190, uint32_t(1)); })), 1.5))); double side7_62207 = (less(({ const Value t133191[] = {Value(2.0)}; call(h4_62204, undefined, t133191, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_62208 = (0.24 + (0.42 * num(({ const Value t133192[] = {Value(3.0)}; call(h4_62204, undefined, t133192, uint32_t(1)); }))));
if (truthy(({ const Value t133195 = f9854(Value(X_62205), Value((X_62205 + l_62206)), free4_62027, N8_62020); !truthy(t133195) ? t133195 : Value(!truthy(({ const Value t133193 = self; ({ const Value t133194[] = {Value(X_62205), Value((X_62205 + l_62206)), Value(side7_62207)}; invoke(t133193, NM(111), SITE(90703), t133194, uint32_t(3)); }); }))); }))) {
(void)f9852(0.0, X_62205, l_62206, d_62208, side7_62207, h4_62204, made(SHAPE(1580), {Value(0.07), Value(1.0)}), near13_62028, far7_62029, pit3_62034);
}
return undefined;
}
// function 49472
Value w9879(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62301 = c.fn->held_()[0]; const Value l_62302 = c.fn->held_()[1];  Value i_62314 = c[0]; 
return Value((({ Value t133330 = add(X_62301, l_62302); less(t133330, Value((({ Value t133329 = get(i_62314, NM(78), SITE(90737)); (num(t133329) - num(get(G.STOP_813, NM(131), SITE(90738)))); }) - 28.0)), 1); }) && less(X_62301, add(({ Value t133331 = get(i_62314, NM(78), SITE(90739)); add(t133331, get(G.STOP_813, NM(131), SITE(90740))); }), Value(28.0)), 0)));
}
// within3 49817
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62522 = c[0]; Value x_62523 = c[1]; Value wa_62524 = c[2]; 
double m3_62525 = ({ double t133649 = (num(W9_62522) * 0.5); Jmin(t133649, (({ double t133648 = (num(wa_62524) * 1.12); (t133648 + (num(W9_62522) * 0.035)); }) + 0.05)); });
return ({ const Value t133650[] = {x_62523, Value(m3_62525), Value((num(W9_62522) - m3_62525))}; call(G.clamp4_256, undefined, t133650, uint32_t(3)); });
}
// between 53373
Value w10159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64031 = c[0]; Value was_64032 = c[1]; Value z_64033 = c[2]; 
if (less(get(get(K_64031, NM(151), SITE(93727)), NM(205), SITE(93728)), Value(1800.0), 0)) {
{
for (Walk t137563(listed({Value(700.0), Value(150.0)})); t137563.next();) { Value q2_64035 = t137563.now();
if ((less(was_64032, q2_64035, 3) && less(z_64033, q2_64035, 0))) {
(void)({ const Value t137564 = self; ({ const Value t137565[] = {K_64031, q2_64035}; invoke(t137564, NM(3015), SITE(93729), t137565, uint32_t(2)); }); });
}
}
}
}
Value t_64034 = get(get(self, NM(924), SITE(93730)), NM(2971), SITE(93731));
if (truthy(({ const Value t137567 = ({ const Value t137566 = t_64034; !truthy(t137566) ? t137566 : Value(less(was_64032, get(t_64034, NM(139), SITE(93732)), 3)); }); !truthy(t137567) ? t137567 : Value(less(z_64033, get(t_64034, NM(139), SITE(93733)), 0)); }))) {
(void)({ const Value t137568 = get(self, NM(595), SITE(93734)); ({ const Value t137569[] = {K_64031}; invoke(t137568, NM(2968), SITE(93735), t137569, uint32_t(1)); }); });
}
(void)f1831(K_64031, was_64032, z_64033);
return undefined;
}
// from3 53890
double f10202(Value z_64519, Value K_64498, Value box10_64499, Value c0_64508, Value dz_64501, Value f3_64500) { 
return (num(({ Value t138446 = get(K_64498, NM(78), SITE(94536)); add(t138446, Value((({ double t138445 = (num(get(box10_64499, NM(7), SITE(94537))) - num(c0_64508)); (t138445 * num(add(z_64519, dz_64501))); }) / num(f3_64500)))); })) - 3.0);
}
// e 54271
Value w10228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64880 = c[0]; Value b_64881 = c[1]; Value r_64882 = c[2]; Value q2_64883 = c[3]; Value f3_64884 = c[4]; Value t138990 = c[5]; if (t138990.undef()) t138990 = Value(1.0); Value s2_64885 = t138990; Value lw_64886 = c[6]; 
Value x_64887 = get(self, NM(7), SITE(94928));
(void)({ const Value t138991 = x_64887; invoke(t138991, NM(180), SITE(94929), nullptr, uint32_t(0)); });
(void)({ const Value t138992 = x_64887; ({ const Value t138993[] = {a2_64880, b_64881, r_64882, q2_64883, Value(0.0), Value(0.0), Value(G.TAU29_1756)}; invoke(t138992, NM(181), SITE(94930), t138993, uint32_t(7)); }); });
if (truthy(f3_64884)) {
{
(void)({ const Value t138994 = f3_64884; set(x_64887, NM(27), t138994, SITE(94931)); t138994; });
(void)({ const Value t138995 = x_64887; invoke(t138995, NM(182), SITE(94932), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138996 = self; ({ const Value t138997[] = {s2_64885, lw_64886}; invoke(t138996, NM(269), SITE(94933), t138997, uint32_t(2)); }); });
return undefined;
}
// jack 54425
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value p_64980 = c[0]; Value t139174 = c[1]; if (t139174.undef()) t139174 = Value(0.14); Value h4_64981 = t139174; Value t139175 = c[2]; if (t139175.undef()) t139175 = Value(0.0); Value u_64982 = t139175; 
(void)({ const Value t139176 = p_64980; ({ const Value t139177[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7130), Value(1.0), Value(0.02)}; invoke(t139176, NM(158), SITE(95051), t139177, uint32_t(7)); }); });
(void)({ const Value t139178 = p_64980; ({ const Value t139179[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5669)}; invoke(t139178, NM(143), SITE(95052), t139179, uint32_t(4)); }); });
(void)({ const Value t139180 = p_64980; ({ const Value t139181[] = {Value(0.47), Value(0.04), Value(0.035), TX(5669)}; invoke(t139180, NM(143), SITE(95053), t139181, uint32_t(4)); }); });
(void)({ const Value t139182 = p_64980; ({ const Value t139183[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_64981) - 0.03))})}), TX(3893), Value(0.045)}; invoke(t139182, NM(285), SITE(95054), t139183, uint32_t(3)); }); });
(void)({ const Value t139184 = p_64980; ({ const Value t139185[] = {Value((-0.03)), Value((num(h4_64981) - 0.012)), Value(0.06), Value(0.02), TX(1723)}; invoke(t139184, NM(247), SITE(95055), t139185, uint32_t(5)); }); });
(void)({ const Value t139186 = p_64980; ({ const Value t139187[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64982))))})}), G.STEEL3_1765, Value(0.022)}; invoke(t139186, NM(285), SITE(95056), t139187, uint32_t(3)); }); });
(void)({ const Value t139188 = p_64980; ({ const Value t139189[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_64982))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64982))))})}), G.BLACK5_1770, Value(0.034)}; invoke(t139188, NM(204), SITE(95057), t139189, uint32_t(3)); }); });
return undefined;
}
// function 55309
Value w10360(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65321 = c.fn->held_()[0];  Value p2_65325 = c[0]; 
return ({ const Value t140175[] = {p2_65325, Value((num(h4_65321) * 0.085))}; call(G.spud_1838, undefined, t140175, uint32_t(2)); });
}
// function 56799
Value w10434(const Call& c) { (void)c;     Value r_65708 = c[0]; 
return element(r_65708, 0.0);
}
// old 57336
Value w10465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65794 = c[0]; 
Value a2_65795 = get(e_65794, NM(2547), SITE(96155)); Value b_65796 = get(self, NM(2547), SITE(96156));
{ double i_65797 = 0.0;
for (; ({ double t141063 = i_65797; less(Value(t141063), lengthOf(b_65796, SITE(96157)), 0); }); (i_65797 = (i_65797 + 1.0))) {
if (((({ Value t141064 = element(a2_65795, i_65797); (num(t141064) - num(element(b_65796, i_65797))); }) > 1.2) || (({ Value t141065 = element(b_65796, i_65797); (num(t141065) - num(element(a2_65795, i_65797))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t141066 = get(e_65794, NM(265), SITE(96158)); (num(t141066) / num(get(e_65794, NM(3036), SITE(96159)))); }) - 1.0)) > 0.012));
}
// firm 57747
Value w10479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65923 = c[0]; Value z_65924 = c[1]; Value t141370 = c[2]; if (t141370.undef()) t141370 = Value(0.0); Value side7_65925 = t141370; 
Value id_65926 = add(add(Value((num(add(Value((Jround((num(X_65923) * 2.0)) * 1024.0)), z_65924)) * 3.0)), side7_65925), Value(1.0)); Value was_65927 = ({ const Value t141371 = get(self, NM(3038), SITE(96338)); ({ const Value t141372[] = {id_65926}; invoke(t141371, NM(197), SITE(96339), t141372, uint32_t(1)); }); });
if (!equal(was_65927, ({ 0.0; undefined; }))) {
return was_65927;
}
bool ok2_65928 = true;
if (less(get(get(self, NM(3038), SITE(96340)), NM(198), SITE(96341)), Value(3000.0), 1)) {
(void)({ const Value t141373 = get(self, NM(3038), SITE(96342)); invoke(t141373, NM(199), SITE(96343), nullptr, uint32_t(0)); });
}
for (Walk t141374(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t141374.next();) { const Value t141375 = listOf(t141374.now()); Value a2_65929 = element(t141375, 0.0); Value b_65930 = element(t141375, 1.0);
if (truthy(({ const bool t141381 = (ok2_65928 && less(add(z_65924, b_65930), Value(30.0), 1)); !t141381 ? Value(t141381) : ({ const bool t141380 = less(({ const Value t141376 = self; ({ const Value t141377[] = {add(X_65923, a2_65929), add(z_65924, b_65930), side7_65925}; invoke(t141376, NM(333), SITE(96344), t141377, uint32_t(3)); }); }), Value(0.6), 1); t141380 ? Value(t141380) : ({ const Value t141378 = get(self, NM(360), SITE(96345)); ({ const Value t141379[] = {add(X_65923, a2_65929), add(z_65924, b_65930)}; invoke(t141378, NM(520), SITE(96346), t141379, uint32_t(2)); }); }); }); }))) {
(void)(ok2_65928 = false);
}
}
(void)({ const Value t141382 = get(self, NM(3038), SITE(96347)); ({ const Value t141383[] = {id_65926, Value(ok2_65928)}; invoke(t141382, NM(200), SITE(96348), t141383, uint32_t(2)); }); });
return Value(ok2_65928);
}
// casa 62973
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66383 = c[0]; Value a2_66384 = c[1]; Value b_66385 = c[2]; Value w_66386 = c[3]; Value f3_66387 = c[4]; Value s2_66388 = c[5]; Value t142249 = c[6]; if (t142249.undef()) t142249 = Value(object()); Value o_66389 = t142249; 
double h4_66390 = ((num(f3_66387) * 3.0) + 0.8); Value q2_66391 = ({ Value t142251 = G.SKIN4_2034; element(t142251, double(i32((num(({ const Value t142250[] = {s2_66388, Value(1.0)}; call(G.hash_260, undefined, t142250, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142252 = P15_66383; ({ const Value t142253[] = {a2_66384, b_66385, w_66386, Value(h4_66390), q2_66391}; invoke(t142252, NM(113), SITE(96890), t142253, uint32_t(5)); }); });
(void)({ const Value t142254 = P15_66383; ({ const Value t142255[] = {listed({listed({Value((num(a2_66384) - 0.6)), Value((num(add(b_66385, Value(h4_66390))) - 0.1))}), listed({add(a2_66384, Value(1.6)), add(add(b_66385, Value(h4_66390)), Value(1.7))}), listed({Value((num(add(a2_66384, w_66386)) - 1.6)), add(add(b_66385, Value(h4_66390)), Value(1.7))}), listed({add(add(a2_66384, w_66386), Value(0.6)), Value((num(add(b_66385, Value(h4_66390))) - 0.1))})}), ({ const Value t142256 = P15_66383; ({ const Value t142257[] = {G.TERRA_2035}; invoke(t142256, NM(279), SITE(96891), t142257, uint32_t(1)); }); })}; invoke(t142254, NM(275), SITE(96892), t142255, uint32_t(2)); }); });
double n3_66392 = Jmax(2.0, Jround((num(w_66386) / 3.0))); double d_66393 = (num(w_66386) / n3_66392);
if (less(get(P15_66383, NM(265), SITE(96893)), Value(1.6), 1)) {
{
Value sh3_66394 = ({ Value t142259 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t142259, double(i32((num(({ const Value t142258[] = {s2_66388, Value(2.0)}; call(G.hash_260, undefined, t142258, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_66395 = 0.0;
for (; (e_66395 < n3_66392); (e_66395 = (e_66395 + 1.0))) {
{ double g_66396 = 0.0;
for (; less(Value(g_66396), f3_66387, 0); (g_66396 = (g_66396 + 1.0))) {
(void)({ const Value t142262 = P15_66383; ({ const Value t142263[] = {Value((num(add(a2_66384, Value((d_66393 * (e_66395 + 0.5))))) - 1.0)), add(add(b_66385, Value((g_66396 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_66394, Value(false)}; invoke(t142262, NM(113), SITE(96894), t142263, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t142264 = P15_66383; ({ const Value t142265[] = {Value((num(add(a2_66384, Value((d_66393 * 0.5)))) - 0.5)), add(b_66385, Value(1.0)), Value(n3_66392), f3_66387, Value(d_66393), Value(3.0), Value(1.0), Value(1.6), s2_66388}; invoke(t142264, NM(284), SITE(96895), t142265, uint32_t(9)); }); });
if (truthy(get(o_66389, NM(196), SITE(96896)))) {
{ double e_66397 = 0.0;
for (; (e_66397 < n3_66392); (e_66397 = (e_66397 + 1.0))) {
{
Value x_66398 = add(a2_66384, Value((d_66393 * (e_66397 + 0.5))));
(void)({ const Value t142267 = P15_66383; ({ const Value t142268[] = {listed({listed({Value((num(x_66398) - 0.9)), b_66385}), listed({Value((num(x_66398) - 0.9)), add(b_66385, Value(1.8))}), listed({x_66398, add(b_66385, Value(2.6))}), listed({add(x_66398, Value(0.9)), add(b_66385, Value(1.8))}), listed({add(x_66398, Value(0.9)), b_66385})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t142267, NM(275), SITE(96897), t142268, uint32_t(3)); }); });
}
} }
}
return Value(h4_66390);
}
// palewall 63309
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_66589 = c[0]; Value i_66590 = c[1]; Value T5_66591 = c[2]; 
Value g_66592 = ({ const Value t142847 = K_66589; ({ const Value t142848[] = {Value(0.3), get(T5_66591, NM(265), SITE(97231)), Value(3.2)}; invoke(t142847, NM(34), SITE(97232), t142848, uint32_t(3)); }); }); Value P15_66593 = f139(K_66589, T5_66591, made(SHAPE(1332), {g_66592, Value((less(({ const Value t142849 = T5_66591; ({ const Value t142850[] = {Value(1.0)}; invoke(t142849, NM(158), SITE(97233), t142850, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_66594 = get(i_66590, NM(137), SITE(97234)); Value l_66595 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_66598 = 0.0;
for (; (e_66598 <= 34.0); (e_66598 = (e_66598 + 1.0))) {
{
double u_66599 = (e_66598 / 34.0);
(void)({ const Value t142852 = l_66595; ({ const Value t142853[] = {listed({Value(((-440.0) + (880.0 * u_66599))), Value(({ double t142856 = ((66.0 + (78.0 * Jpow(std::sin((u_66599 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t142854[] = {h4_66594, Value((60.0 + double(i32(e_66598) >> (u32(1.0) & 31))))}; call(G.hash_260, undefined, t142854, uint32_t(2)); }))))); (t142856 + (16.0 * num(({ const Value t142855[] = {h4_66594, Value((90.0 + e_66598))}; call(G.hash_260, undefined, t142855, uint32_t(2)); })))); }))})}; invoke(t142852, NM(2), SITE(97235), t142853, uint32_t(1)); }); });
}
} }
(void)({ const Value t142857 = l_66595; ({ const Value t142858[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t142857, NM(2), SITE(97236), t142858, uint32_t(2)); }); });
(void)({ const Value t142859 = P15_66593; ({ const Value t142860[] = {l_66595, ({ const Value t142861 = K_66589; ({ const Value t142862[] = {({ const Value t142863 = G.PALE2_2037; ({ const Value t142864[] = {Value(function(w10578, "", 1, {}, 2))}; invoke(t142863, NM(16), SITE(97237), t142864, uint32_t(1)); }); }), Value(0.22)}; invoke(t142861, NM(310), SITE(97238), t142862, uint32_t(2)); }); })}; invoke(t142859, NM(275), SITE(97239), t142860, uint32_t(2)); }); });
Value v_66596 = Value(array());
{ double e_66601 = 0.0;
for (; (e_66601 < 24.0); (e_66601 = (e_66601 + 1.0))) {
{
double a3_66602 = ({ double t142867 = ((-410.0) + (e_66601 * 35.0)); (t142867 + (16.0 * num(({ const Value t142866[] = {h4_66594, Value((130.0 + e_66601))}; call(G.hash_260, undefined, t142866, uint32_t(2)); })))); }); double y_66603 = (30.0 + (60.0 * num(({ const Value t142868[] = {h4_66594, Value((160.0 + e_66601))}; call(G.hash_260, undefined, t142868, uint32_t(2)); }))));
(void)({ const Value t142869 = v_66596; ({ const Value t142870[] = {listed({listed({Value(a3_66602), Value(y_66603)}), listed({Value((a3_66602 + 3.0)), Value(((y_66603 + 26.0) + (26.0 * num(({ const Value t142871[] = {h4_66594, Value((190.0 + e_66601))}; call(G.hash_260, undefined, t142871, uint32_t(2)); })))))})})}; invoke(t142869, NM(2), SITE(97240), t142870, uint32_t(1)); }); });
}
} }
(void)({ const Value t142872 = P15_66593; ({ const Value t142873[] = {v_66596, ({ const Value t142874 = K_66589; ({ const Value t142875[] = {G.BLACK2_461, Value(0.2)}; invoke(t142874, NM(263), SITE(97241), t142875, uint32_t(2)); }); }), Value(0.8)}; invoke(t142872, NM(276), SITE(97242), t142873, uint32_t(3)); }); });
double a2_66597 = (-400.0);
{ double e_66604 = 0.0;
for (; ((a2_66597 < 380.0) && (e_66604 < 9.0)); (e_66604 = (e_66604 + 1.0))) {
{
double u_66605 = ((a2_66597 + 420.0) / 840.0); double w_66606 = (70.0 + (130.0 * Jpow(num(({ const Value t142877 = T5_66591; ({ const Value t142878[] = {Value(7.0), Value(e_66604)}; invoke(t142877, NM(158), SITE(97243), t142878, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t142879[] = {K_66589, P15_66593, Value((a2_66597 + (w_66606 / 2.0))), Value(w_66606), Value(((96.0 + (104.0 * std::sin((u_66605 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t142880 = T5_66591; ({ const Value t142881[] = {Value(8.0), Value(e_66604)}; invoke(t142880, NM(158), SITE(97244), t142881, uint32_t(2)); }); })))))), add(h4_66594, Value((e_66604 * 3.0)))}; call(G.tower2_2047, undefined, t142879, uint32_t(6)); });
(void)(a2_66597 = ({ double t142884 = a2_66597; (t142884 + (((w_66606 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t142882 = T5_66591; ({ const Value t142883[] = {Value(6.0), Value(e_66604)}; invoke(t142882, NM(158), SITE(97245), t142883, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t142885[] = {K_66589, P15_66593, Value(500.0), Value(40.0), add(h4_66594, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142885, uint32_t(6)); });
return undefined;
}
// mat5 63769
Value f10612(Value q2_66885, Value a2_66886, Value css12_66880, Value mixc17_66881, Value K_66878, Value z_66879, Value L3_66882, double dark5_66883) { if (missing(a2_66886)) a2_66886 = Value(1.0); 
return ({ const Value t143710[] = {({ const Value t143711[] = {({ const Value t143712 = K_66878; ({ const Value t143713[] = {z_66879, ({ const Value t143714 = L3_66882; ({ const Value t143715[] = {q2_66885}; invoke(t143714, NM(297), SITE(97770), t143715, uint32_t(1)); }); })}; invoke(t143712, NM(313), SITE(97771), t143713, uint32_t(2)); }); }), get(L3_66882, NM(79), SITE(97772)), Value(dark5_66883)}; call(mixc17_66881, undefined, t143711, uint32_t(3)); }), a2_66886}; call(css12_66880, undefined, t143710, uint32_t(2)); });
}
Value w10612(const Call& c) { (void)c; const Value css12_66880 = c.fn->held_()[0]; const Value mixc17_66881 = c.fn->held_()[1]; const Value K_66878 = c.fn->held_()[2]; const Value z_66879 = c.fn->held_()[3]; const Value L3_66882 = c.fn->held_()[4]; const double dark5_66883 = num(c.fn->held_()[5]); return Value(f10612(c[0], c[1], css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, dark5_66883)); }
// species 64756
Value w10735(const Call& c) { (void)c;     Value r_67392 = c[0]; 
return (less(r_67392, Value(0.8), 0) ? listed({TX(1858), Value(10.0), Value(21.0)}) : (less(r_67392, Value(0.88), 0) ? listed({TX(119), Value(8.0), Value(16.0)}) : (less(r_67392, Value(0.94), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))));
}
// P23 65684
Value w10826(const Call& c) { (void)c;     Value t_67786 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_67786 : ({ const Value t145673[] = {t_67786}; construct(global(NM(397), SITE(98998)), t145673, uint32_t(1)); }));
}
// function 66881
Value w10924(const Call& c) { (void)c;   const Value K_68316 = c.fn->held_()[0]; const Value i_68317 = c.fn->held_()[1];  Value X_68325 = c[0]; 
return ({ const Value t147285 = get(K_68316, NM(79), SITE(99936)); ({ const Value t147286[] = {X_68325, Value((num(get(i_68317, NM(139), SITE(99937))) - 2.0))}; invoke(t147285, NM(54), SITE(99938), t147286, uint32_t(2)); }); });
}
// fall 68429
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value e_69024 = c[0]; 
return ({ const bool t148809 = (less(get(e_69024, NM(359), SITE(100924)), Value(255.0), 1) && less(get(e_69024, NM(359), SITE(100925)), Value(300.0), 0)); !t148809 ? Value(t148809) : ({ const Value t148808[] = {e_69024}; call(G.day4_2275, undefined, t148808, uint32_t(1)); }); });
}
// dry2 69181
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value e_69105 = c[0]; 
return ({ const Value t148915 = ({ const Value t148914[] = {e_69105}; call(G.day5_2299, undefined, t148914, uint32_t(1)); }); !truthy(t148915) ? t148915 : Value(less(get(get(e_69105, NM(151), SITE(100969)), NM(134), SITE(100970)), Value(0.1), 0)); });
}
// school 69970
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_69575 = c[0]; Value i_69576 = c[1]; Value T5_69577 = c[2]; 
Value P15_69578 = ({ const Value t150017[] = {K_69575, T5_69577}; call(G.kit3_2317, undefined, t150017, uint32_t(2)); }); Value W9_69579 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t150018 = P15_69578; ({ const Value t150019[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_69579}; invoke(t150018, NM(113), SITE(101610), t150019, uint32_t(5)); }); });
(void)({ const Value t150020 = P15_69578; ({ const Value t150021[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_69576, NM(137), SITE(101611))}; invoke(t150020, NM(284), SITE(101612), t150021, uint32_t(9)); }); });
(void)({ const Value t150022 = P15_69578; ({ const Value t150023[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t150022, NM(113), SITE(101613), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P15_69578; ({ const Value t150025[] = {TX(7911), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t150024, NM(39), SITE(101614), t150025, uint32_t(5)); }); });
(void)({ const Value t150026 = P15_69578; ({ const Value t150027[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t150026, NM(276), SITE(101615), t150027, uint32_t(3)); }); });
(void)({ const Value t150028 = P15_69578; ({ const Value t150029[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_69575, NM(154), SITE(101616))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t150028, NM(275), SITE(101617), t150029, uint32_t(2)); }); });
(void)({ const Value t150030 = P15_69578; ({ const Value t150031[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t150032 = K_69575; ({ const Value t150033[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t150032, NM(310), SITE(101618), t150033, uint32_t(2)); }); })}; invoke(t150030, NM(275), SITE(101619), t150031, uint32_t(2)); }); });
(void)({ const Value t150034 = P15_69578; ({ const Value t150035[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t150034, NM(276), SITE(101620), t150035, uint32_t(3)); }); });
for (Walk t150036(listed({Value(9.0), Value(53.0)})); t150036.next();) { Value a2_69580 = t150036.now();
{
(void)({ const Value t150037 = P15_69578; ({ const Value t150038[] = {listed({listed({listed({a2_69580, Value(0.0)}), listed({a2_69580, Value(21.0)})})}), get(P15_69578, NM(269), SITE(101621)), Value(1.3)}; invoke(t150037, NM(276), SITE(101622), t150038, uint32_t(3)); }); });
(void)({ const Value t150039 = P15_69578; ({ const Value t150040[] = {Value((num(a2_69580) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t150039, NM(113), SITE(101623), t150040, uint32_t(5)); }); });
{ double e_69581 = 0.0;
for (; (e_69581 < 4.0); (e_69581 = (e_69581 + 1.0))) {
(void)({ const Value t150042 = P15_69578; ({ const Value t150043[] = {Value(({ double t150044 = (num(a2_69580) - 1.5); (t150044 + e_69581); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t150042, NM(287), SITE(101624), t150043, uint32_t(6)); }); });
} }
(void)({ const Value t150045 = P15_69578; ({ const Value t150046[] = {a2_69580, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t150045, NM(289), SITE(101625), t150046, uint32_t(6)); }); });
}
}
(void)({ const Value t150047 = P15_69578; ({ const Value t150048[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t150047, NM(113), SITE(101626), t150048, uint32_t(5)); }); });
(void)({ const Value t150049 = P15_69578; ({ const Value t150050[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t150049, NM(113), SITE(101627), t150050, uint32_t(5)); }); });
(void)({ const Value t150051 = P15_69578; ({ const Value t150052[] = {TX(7912), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t150051, NM(39), SITE(101628), t150052, uint32_t(5)); }); });
(void)({ const Value t150053 = K_69575; ({ const Value t150054[] = {made(SHAPE(462), {TX(7913), Value((num(get(i_69576, NM(78), SITE(101629))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7914), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69576, NM(139), SITE(101630))) - 1.0)), Value(function(w11187, "", 1, {K_69575, i_69576}, 2))}; invoke(t150053, NM(1513), SITE(101631), t150054, uint32_t(3)); }); });
(void)({ const Value t150055[] = {K_69575, i_69576, Value((num(get(i_69576, NM(139), SITE(101632))) - 1.0)), listed({listed({Value((num(get(P15_69578, NM(145), SITE(101633))) * 24.0)), made(SHAPE(1708), {Value(1.0), Value(1.0), Value((num(get(K_69575, NM(154), SITE(101634))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_69578, NM(145), SITE(101635))) * 31.0)), made(SHAPE(1708), {Value(1.0), Value((-1.0)), Value(((num(get(K_69575, NM(154), SITE(101636))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1709), {Value(1.0), TX(81), Value(0.84)})})})}; call(G.people3_2323, undefined, t150055, uint32_t(4)); });
return undefined;
}
// function 70580
Value w11241(const Call& c) { (void)c;     Value v_69918 = c[0]; 
return Value((num(v_69918) * 0.86));
}
// beachchairs 71648
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value q2_70616 = c[1]; Value T5_70617 = c[2]; 
if (!truthy(({ const Value t152813[] = {K_70615, q2_70616}; call(G.byWater_2338, undefined, t152813, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t152814[] = {K_70615}; call(G.day7_2342, undefined, t152814, uint32_t(1)); })) || less(get(get(K_70615, NM(151), SITE(103361)), NM(134), SITE(103362)), Value(0.3), 1))) {
return undefined;
}
Value P15_70618 = f139(K_70615, T5_70617, undefined);
{ double e_70619 = 0.0;
for (; (e_70619 < 4.0); (e_70619 = (e_70619 + 1.0))) {
{
double a2_70620 = ((-4.0) + (e_70619 * 2.2));
(void)({ const Value t152816 = P15_70618; ({ const Value t152817[] = {listed({listed({listed({Value((a2_70620 - 0.44)), Value(0.42)}), listed({Value((a2_70620 + 0.26)), Value(0.34)}), listed({Value((a2_70620 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_70620 - 0.4)), Value(0.0)}), listed({Value((a2_70620 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_70620 + 0.3)), Value(0.0)}), listed({Value((a2_70620 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_70620 - 0.44)), Value(0.66)}), listed({Value((a2_70620 + 0.38)), Value(0.62)})})}), ({ Value t152818 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t152818, double(i32(e_70619) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_70617, NM(265), SITE(103363))))))}; invoke(t152816, NM(276), SITE(103364), t152817, uint32_t(3)); }); });
if (!(e_70619 == 2.0)) {
(void)({ const Value t152819[] = {K_70615, q2_70616, Value((a2_70620 + 0.06)), made(SHAPE(1753), {({ Value t152820 = listed({TX(1343), TX(1197), TX(1197), TX(1341)}); element(t152820, e_70619); }), ((e_70619 == 3.0) ? TX(1136) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_70619) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70619)}; call(G.doer_2345, undefined, t152819, uint32_t(5)); });
}
}
} }
return undefined;
}
// cattletrail 72052
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_70879 = c[0]; Value q2_70880 = c[1]; Value T5_70881 = c[2]; 
Value g_70882 = ({ const Value t153462[] = {K_70879, Value(90.0), Value(1.1), Value((num(({ const Value t153463 = T5_70881; ({ const Value t153464[] = {Value(1.0)}; invoke(t153463, NM(158), SITE(103758), t153464, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153462, uint32_t(4)); }); Value d_70883 = ({ const Value t153465 = get(g_70882, NM(145), SITE(103759)); truthy(t153465) ? t153465 : Value(1.0); });
{ double e_70884 = 0.0;
for (; (e_70884 < 11.0); (e_70884 = (e_70884 + 1.0))) {
(void)({ const Value t153467 = K_70879; ({ const Value t153468[] = {(less(({ const Value t153469[] = {get(q2_70880, NM(141), SITE(103760)), Value(e_70884), Value(4.0)}; call(G.hash_260, undefined, t153469, uint32_t(3)); }), Value(0.2), 0) ? TX(1909) : TX(781)), Value(({ Value t153473 = ({ Value t153470 = get(q2_70880, NM(78), SITE(103761)); add(t153470, get(g_70882, NM(7), SITE(103762))); }); (num(t153473) - (num(d_70883) * num(({ double t153472 = (e_70884 * 2.5); add(Value(t153472), ({ const Value t153471[] = {get(q2_70880, NM(141), SITE(103763)), Value(e_70884)}; call(G.hash_260, undefined, t153471, uint32_t(2)); })); })))); })), ({ Value t153475 = get(q2_70880, NM(139), SITE(103764)); add(t153475, Value((2.2 * num(({ const Value t153474[] = {get(q2_70880, NM(141), SITE(103765)), Value(e_70884), Value(2.0)}; call(G.hash_260, undefined, t153474, uint32_t(3)); }))))); }), made(SHAPE(1766), {d_70883, Value(({ double t153476 = (num(get(K_70879, NM(154), SITE(103766))) * 2.6); (t153476 + (e_70884 * 1.3)); })), ({ Value t153477 = listed({TX(1311), TX(7928), TX(1285), TX(7974)}); element(t153477, Jmod(e_70884, 4.0)); }), ((Jmod(e_70884, 4.0) == 1.0) ? TX(7595) : ({ 0.0; undefined; })), ({ Value t153478 = get(K_70879, NM(154), SITE(103767)); add(t153478, Value(e_70884)); })})}; invoke(t153467, NM(1087), SITE(103768), t153468, uint32_t(4)); }); });
} }
(void)f2706(K_70879, q2_70880, ({ Value t153479 = get(g_70882, NM(7), SITE(103769)); (num(t153479) - (num(d_70883) * 30.6)); }), d_70883, 1.1, T5_70881, MISSING);
(void)({ const Value t153480 = K_70879; ({ const Value t153481[] = {TX(841), Value(({ Value t153483 = ({ Value t153482 = get(q2_70880, NM(78), SITE(103770)); add(t153482, get(g_70882, NM(7), SITE(103771))); }); (num(t153483) - (num(d_70883) * 28.0)); })), get(q2_70880, NM(139), SITE(103772)), made(SHAPE(1671), {d_70883, Value((num(get(K_70879, NM(154), SITE(103773))) * 6.0)), TX(2193)})}; invoke(t153480, NM(1087), SITE(103774), t153481, uint32_t(4)); }); });
return undefined;
}
// function 72176
Value w11436(const Call& c) { (void)c;   const Value f3_70985 = c.fn->held_()[0]; const Value n3_70984 = c.fn->held_()[1];  Value __70986 = c[0]; Value e_70987 = c[1]; 
return ({ const Value t153655[] = {Value((num(e_70987) / num(n3_70984)))}; call(f3_70985, undefined, t153655, uint32_t(1)); });
}
// blackpyramid 72184
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_70993 = c[0]; Value i_70994 = c[1]; Value T5_70995 = c[2]; 
Value P15_70996 = ({ const Value t153669[] = {K_70993, T5_70995}; call(G.kit4_2359, undefined, t153669, uint32_t(2)); }); double H6_70997 = 107.0; double W9_70998 = 98.0; Value c2_70999 = get(K_70993, NM(160), SITE(103907)); Value d_71000 = get(get(K_70993, NM(192), SITE(103908)), NM(224), SITE(103909)); Value L3_71001 = get(K_70993, NM(192), SITE(103910)); double sun_71002 = ({ Value t153671 = ({ const Value t153670[] = {K_70993}; call(G.sunSide_2191, undefined, t153670, uint32_t(1)); }); (num(t153671) * num(get(P15_70996, NM(145), SITE(103911)))); });
if (less(d_71000, Value(0.1), 1)) {
{
Value g_71005 = ({ const Value t153672 = c2_70999; ({ const Value t153673[] = {Value(0.0), ({ const Value t153674 = P15_70996; ({ const Value t153675[] = {Value(H6_70997)}; invoke(t153674, NM(271), SITE(103912), t153675, uint32_t(1)); }); }), Value(0.0), ({ const Value t153676 = P15_70996; ({ const Value t153677[] = {Value((H6_70997 + 420.0))}; invoke(t153676, NM(271), SITE(103913), t153677, uint32_t(1)); }); })}; invoke(t153672, NM(295), SITE(103914), t153673, uint32_t(4)); }); });
(void)({ const Value t153678 = g_71005; ({ const Value t153679[] = {Value(0.0), ({ const Value t153680 = K_70993; ({ const Value t153681[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_71000)))}; invoke(t153680, NM(263), SITE(103915), t153681, uint32_t(2)); }); })}; invoke(t153678, NM(45), SITE(103916), t153679, uint32_t(2)); }); });
(void)({ const Value t153682 = g_71005; ({ const Value t153683[] = {Value(0.35), ({ const Value t153684 = K_70993; ({ const Value t153685[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_71000)))}; invoke(t153684, NM(263), SITE(103917), t153685, uint32_t(2)); }); })}; invoke(t153682, NM(45), SITE(103918), t153683, uint32_t(2)); }); });
(void)({ const Value t153686 = g_71005; ({ const Value t153687[] = {Value(1.0), ({ const Value t153688 = K_70993; ({ const Value t153689[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t153688, NM(263), SITE(103919), t153689, uint32_t(2)); }); })}; invoke(t153686, NM(45), SITE(103920), t153687, uint32_t(2)); }); });
for (Walk t153690(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t153690.next();) { const Value t153691 = listOf(t153690.now()); Value w0_71006 = element(t153691, 0.0); Value w1_71007 = element(t153691, 1.0);
{
(void)({ const Value t153692 = P15_70996; ({ const Value t153693[] = {listed({listed({Value((-num(w0_71006))), Value((H6_70997 - 1.0))}), listed({Value((-num(w1_71007))), Value((H6_70997 + 420.0))}), listed({w1_71007, Value((H6_70997 + 420.0))}), listed({w0_71006, Value((H6_70997 - 1.0))})})}; invoke(t153692, NM(274), SITE(103921), t153693, uint32_t(1)); }); });
(void)({ const Value t153694 = g_71005; set(c2_70999, NM(27), t153694, SITE(103922)); t153694; });
(void)({ const double t153695 = (less(w0_71006, Value(1.0), 1) ? 0.4 : 1.0); set(c2_70999, NM(30), Value(t153695), SITE(103923)); t153695; });
(void)({ const Value t153696 = c2_70999; invoke(t153696, NM(182), SITE(103924), nullptr, uint32_t(0)); });
}
}
(void)({ const double t153697 = 1.0; set(c2_70999, NM(30), Value(t153697), SITE(103925)); t153697; });
}
}
(void)({ const Value t153698 = P15_70996; ({ const Value t153699[] = {listed({listed({Value((-W9_70998)), Value((-30.0))}), listed({Value((-W9_70998)), Value(0.0)}), listed({Value(0.0), Value(H6_70997)}), listed({Value(W9_70998), Value(0.0)}), listed({Value(W9_70998), Value((-30.0))})}), ({ const Value t153700 = K_70993; ({ const Value t153701[] = {({ const Value t153702 = K_70993; ({ const Value t153703[] = {({ const Value t153704 = K_70993; ({ const Value t153705[] = {get(i_70994, NM(139), SITE(103926)), ({ const Value t153706 = L3_71001; ({ const Value t153707[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t153706, NM(297), SITE(103927), t153707, uint32_t(1)); }); })}; invoke(t153704, NM(313), SITE(103928), t153705, uint32_t(2)); }); }), get(L3_71001, NM(303), SITE(103929)), Value(0.16)}; invoke(t153702, NM(264), SITE(103930), t153703, uint32_t(3)); }); })}; invoke(t153700, NM(263), SITE(103931), t153701, uint32_t(1)); }); })}; invoke(t153698, NM(275), SITE(103932), t153699, uint32_t(2)); }); });
(void)({ const Value t153708 = P15_70996; ({ const Value t153709[] = {((sun_71002 > 0.0) ? listed({listed({Value(0.0), Value(H6_70997)}), listed({Value((-W9_70998)), Value(0.0)}), listed({Value(((-W9_70998) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_70997)}), listed({Value(W9_70998), Value(0.0)}), listed({Value((W9_70998 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t153708, NM(280), SITE(103933), t153709, uint32_t(2)); }); });
(void)({ const Value t153710 = P15_70996; ({ const Value t153711[] = {listed({listed({Value(0.0), Value(H6_70997)}), listed({Value((sun_71002 * W9_70998)), Value(0.0)}), listed({Value(((sun_71002 * W9_70998) * 0.72)), Value(0.0)})})}; invoke(t153710, NM(274), SITE(103934), t153711, uint32_t(1)); }); });
(void)({ const Value t153716 = ({ const Value t153712 = K_70993; ({ const Value t153713[] = {({ const Value t153714 = K_70993; ({ const Value t153715[] = {get(L3_71001, NM(303), SITE(103935)), G.WHITE2_459, Value(0.5)}; invoke(t153714, NM(264), SITE(103936), t153715, uint32_t(3)); }); }), Value((0.16 * num(get(L3_71001, NM(293), SITE(103937)))))}; invoke(t153712, NM(263), SITE(103938), t153713, uint32_t(2)); }); }); set(c2_70999, NM(27), t153716, SITE(103939)); t153716; });
(void)({ const Value t153717 = c2_70999; invoke(t153717, NM(182), SITE(103940), nullptr, uint32_t(0)); });
Value l_71003 = Value(array());
{ double y_71008 = 5.0;
for (; (y_71008 < (H6_70997 - 4.0)); (void)(y_71008 = (y_71008 + 7.0))) {
(void)({ const Value t153719 = l_71003; ({ const Value t153720[] = {listed({listed({Value(((-W9_70998) * (1.0 - (y_71008 / H6_70997)))), Value(y_71008)}), listed({Value((W9_70998 * (1.0 - (y_71008 / H6_70997)))), Value(y_71008)})})}; invoke(t153719, NM(2), SITE(103941), t153720, uint32_t(1)); }); });
} }
{ double e_71009 = (-5.0);
for (; (e_71009 <= 5.0); (e_71009 = (e_71009 + 1.0))) {
(void)({ const Value t153722 = l_71003; ({ const Value t153723[] = {listed({listed({Value(((e_71009 * W9_70998) / 5.5)), Value(0.0)}), listed({Value((((e_71009 * W9_70998) / 5.5) * 0.12)), Value((H6_70997 * 0.88))})})}; invoke(t153722, NM(2), SITE(103942), t153723, uint32_t(1)); }); });
} }
(void)({ const Value t153724 = P15_70996; ({ const Value t153725[] = {l_71003, ({ const Value t153726 = K_70993; ({ const Value t153727[] = {({ const Value t153728 = K_70993; ({ const Value t153729[] = {get(L3_71001, NM(303), SITE(103943)), G.BLACK2_461, Value(0.3)}; invoke(t153728, NM(264), SITE(103944), t153729, uint32_t(3)); }); }), Value(0.3)}; invoke(t153726, NM(263), SITE(103945), t153727, uint32_t(2)); }); }), Value(0.7)}; invoke(t153724, NM(276), SITE(103946), t153725, uint32_t(3)); }); });
if (less(d_71000, Value(0.02), 1)) {
{
{ double f3_71011 = 0.0;
for (; (f3_71011 < 13.0); (f3_71011 = (f3_71011 + 1.0))) {
{
double y_71012 = (5.0 + (f3_71011 * 7.0)); double w_71013 = ((W9_70998 * (1.0 - (y_71012 / H6_70997))) - 4.0); double n3_71014 = std::floor((w_71013 / 5.0));
{ double e_71015 = (-n3_71014);
for (; (e_71015 <= n3_71014); (e_71015 = (e_71015 + 1.0))) {
{
Value h4_71016 = ({ const Value t153732[] = {get(i_70994, NM(137), SITE(103947)), Value(f3_71011), Value(e_71015)}; call(G.hash_260, undefined, t153732, uint32_t(3)); });
if (less(h4_71016, Value(0.3), 0)) {
(void)({ const Value t153733 = P15_70996; ({ const Value t153734[] = {Value(((e_71015 * 5.0) + 1.2)), Value((y_71012 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_70996, NM(265), SITE(103948)))))), G.WARM4_460, Value(0.75), ({ const Value t153735[] = {Value(f3_71011), Value(e_71015)}; call(G.hash_260, undefined, t153735, uint32_t(2)); })}; invoke(t153733, NM(287), SITE(103949), t153734, uint32_t(6)); }); });
}
}
} }
}
} }
double u_71010 = Jmod((num(get(K_70993, NM(154), SITE(103950))) * 0.35), 1.0);
for (Walk t153736(listed({Value((-1.0)), Value(1.0)})); t153736.next();) { Value s2_71017 = t153736.now();
{
(void)({ const Value t153737[] = {K_70993, P15_70996, listed({listed({listed({Value((num(s2_71017) * W9_70998)), Value(0.0)}), listed({Value(0.0), Value(H6_70997)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2167, undefined, t153737, uint32_t(5)); });
{ double e_71018 = 0.0;
for (; (e_71018 < 9.0); (e_71018 = (e_71018 + 1.0))) {
{
double v_71019 = ((e_71018 + u_71010) / 9.0);
(void)({ const Value t153739 = P15_70996; ({ const Value t153740[] = {Value(((num(s2_71017) * W9_70998) * (1.0 - v_71019))), Value((H6_70997 * v_71019)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t153739, NM(287), SITE(103951), t153740, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t153741 = P15_70996; ({ const Value t153742[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t153741, NM(275), SITE(103952), t153742, uint32_t(2)); }); });
(void)({ const Value t153743 = P15_70996; ({ const Value t153744[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t153743, NM(280), SITE(103953), t153744, uint32_t(2)); }); });
{ double e_71020 = 0.0;
for (; (e_71020 < 7.0); (e_71020 = (e_71020 + 1.0))) {
(void)({ const Value t153746 = P15_70996; ({ const Value t153747[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_71020 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_71020 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t153746, NM(276), SITE(103954), t153747, uint32_t(3)); }); });
} }
(void)({ const Value t153748[] = {K_70993, P15_70996, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2364, undefined, t153748, uint32_t(5)); });
Value S37_71004 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t153749 = P15_70996; ({ const Value t153750[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_71004}; invoke(t153749, NM(275), SITE(103955), t153750, uint32_t(2)); }); });
(void)({ const Value t153751 = P15_70996; ({ const Value t153752[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_71004}; invoke(t153751, NM(275), SITE(103956), t153752, uint32_t(2)); }); });
(void)({ const Value t153753 = P15_70996; ({ const Value t153754[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t153753, NM(275), SITE(103957), t153754, uint32_t(2)); }); });
(void)({ const Value t153755 = P15_70996; ({ const Value t153756[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_71004}; invoke(t153755, NM(275), SITE(103958), t153756, uint32_t(2)); }); });
(void)({ const Value t153757 = P15_70996; ({ const Value t153758[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t153757, NM(276), SITE(103959), t153758, uint32_t(3)); }); });
{ double e_71021 = 0.0;
for (; (e_71021 < 4.0); (e_71021 = (e_71021 + 1.0))) {
(void)({ const Value t153760 = P15_70996; ({ const Value t153761[] = {listed({listed({listed({Value((29.0 + e_71021)), Value((28.0 - (e_71021 * 2.4)))}), listed({Value((31.4 + (e_71021 * 0.6))), Value((17.0 + e_71021))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t153760, NM(276), SITE(103960), t153761, uint32_t(3)); }); });
} }
(void)({ const Value t153762 = P15_70996; ({ const Value t153763[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t153762, NM(280), SITE(103961), t153763, uint32_t(2)); }); });
(void)({ const Value t153764[] = {K_70993, P15_70996, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t153764, uint32_t(5)); });
(void)({ const Value t153765 = P15_70996; ({ const Value t153766[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t153765, NM(113), SITE(103962), t153766, uint32_t(5)); }); });
(void)({ const Value t153767 = P15_70996; ({ const Value t153768[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_70994, NM(137), SITE(103963)), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t153767, NM(284), SITE(103964), t153768, uint32_t(10)); }); });
for (Walk t153769(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t153769.next();) { Value a2_71022 = t153769.now();
(void)({ const Value t153770[] = {P15_70996, a2_71022, Value(0.0), Value((12.0 + double(i32(num(a2_71022)) & i32(3.0)))), Value(double(i32(num(a2_71022)) & i32(15.0)))}; call(G.palm2_2043, undefined, t153770, uint32_t(5)); });
}
return undefined;
}
// sees 73939
Value w11584(const Call& c) { (void)c;     Value K_71744 = c[0]; Value X_71745 = c[1]; Value z_71746 = c[2]; 
Value x_71747 = ({ const Value t155288 = K_71744; ({ const Value t155289[] = {X_71745, z_71746}; invoke(t155288, NM(323), SITE(104739), t155289, uint32_t(2)); }); });
return Value((less(x_71747, Value((num(get(get(K_71744, NM(113), SITE(104740)), NM(7), SITE(104741))) - 60.0)), 1) && less(x_71747, add(get(K_71744, NM(327), SITE(104742)), Value(60.0)), 0)));
}
// parasol 73988
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_71780 = c[0]; Value P15_71781 = c[1]; Value x_71782 = c[2]; Value col_71783 = c[3]; 
(void)({ const Value t155318 = P15_71781; ({ const Value t155319[] = {listed({listed({listed({x_71782, Value(0.0)}), listed({x_71782, Value(2.2)})})}), get(K_71780, NM(269), SITE(104762)), Value(1.2)}; invoke(t155318, NM(276), SITE(104763), t155319, uint32_t(3)); }); });
(void)({ const Value t155320 = P15_71781; ({ const Value t155321[] = {listed({listed({Value((num(x_71782) - 1.2)), Value(1.9)}), listed({Value((num(x_71782) - 0.7)), Value(2.3)}), listed({x_71782, Value(2.45)}), listed({add(x_71782, Value(0.7)), Value(2.3)}), listed({add(x_71782, Value(1.2)), Value(1.9)})}), col_71783}; invoke(t155320, NM(275), SITE(104764), t155321, uint32_t(2)); }); });
(void)({ const Value t155322 = P15_71781; ({ const Value t155323[] = {listed({listed({Value((num(x_71782) - 0.4)), Value(1.92)}), listed({Value((num(x_71782) - 0.25)), Value(2.38)}), listed({x_71782, Value(2.45)}), listed({add(x_71782, Value(0.25)), Value(2.38)}), listed({add(x_71782, Value(0.4)), Value(1.92)})}), ({ const Value t155324 = K_71780; ({ const Value t155325[] = {G.WHITE11_2424, Value(0.55)}; invoke(t155324, NM(263), SITE(104765), t155325, uint32_t(2)); }); }), Value(false)}; invoke(t155322, NM(275), SITE(104766), t155323, uint32_t(3)); }); });
return undefined;
}
// lions 74095
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_71894 = c[0]; Value q2_71895 = c[1]; Value T5_71896 = c[2]; 
(void)({ double t155492 = (num(get(q2_71895, NM(78), SITE(104861))) - 1.5); Value t155493 = add(get(q2_71895, NM(139), SITE(104862)), Value(1.5)); Value t155494 = get(q2_71895, NM(141), SITE(104863)); f2757(K_71894, TX(2112), Value(t155492), t155493, Value(5.4), t155494, Value(function(w11623, "", 1, {T5_71896}, 2)), undefined, undefined); });
Value n3_71897 = ({ const Value t155495[] = {T5_71896, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2437, undefined, t155495, uint32_t(4)); });
{ double j_71899 = 0.0;
for (; less(Value(j_71899), n3_71897, 0); (j_71899 = (j_71899 + 1.0))) {
(void)({ const Value t155497 = K_71894; ({ const Value t155498[] = {TX(8094), Value(({ double t155499 = (num(get(q2_71895, NM(78), SITE(104864))) - 3.0); (t155499 + (j_71899 * 2.4)); })), Value(({ Value t155500 = get(q2_71895, NM(139), SITE(104865)); (num(t155500) - (0.6 * double(i32(j_71899) & i32(1.0)))); })), made(SHAPE(1792), {Value((truthy(double(i32(j_71899) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_71899 == 0.0)), Value(({ double t155501 = (num(get(K_71894, NM(154), SITE(104866))) * 0.8); (t155501 + (j_71899 * 2.0)); })), Value(((std::sin(({ double t155502 = (num(get(K_71894, NM(154), SITE(104867))) * 0.3); (t155502 + (j_71899 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t155497, NM(1087), SITE(104868), t155498, uint32_t(4)); }); });
} }
if (less(({ const Value t155503 = T5_71896; ({ const Value t155504[] = {Value(5.0)}; invoke(t155503, NM(158), SITE(104869), t155504, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155505 = K_71894; ({ const Value t155506[] = {TX(8095), add(get(q2_71895, NM(78), SITE(104870)), Value(4.6)), get(q2_71895, NM(139), SITE(104871)), made(SHAPE(1793), {Value((-1.0)), Value((num(get(K_71894, NM(154), SITE(104872))) * 0.8))})}; invoke(t155505, NM(1087), SITE(104873), t155506, uint32_t(4)); }); });
}
return undefined;
}
// function 74772
Value w11717(const Call& c) { (void)c;     Value a2_72390 = c[0]; 
return listed({listed({a2_72390, Value(0.5)}), listed({a2_72390, Value(3.4)})});
}
// shoreline 75405
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_72749 = c[0]; Value i_72750 = c[1]; Value T5_72751 = c[2]; Value d_72752 = c[3]; 
Value z_72753 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t158166[] = {get(get(K_72749, NM(150), SITE(106650)), NM(137), SITE(106651)), Value(620.0), Value((num(get(i_72750, NM(78), SITE(106652))) / 900.0))}; call(G.noise_261, undefined, t158166, uint32_t(3)); })))))), d_72752); double m3_72754 = ({ Value t158167 = get(K_72749, NM(202), SITE(106653)); (num(t158167) / num(add(z_72753, get(K_72749, NM(314), SITE(106654))))); });
return ({ Obj* t158168 = object(4); copyInto(t158168, T5_72751); t158168->put(NM(139), z_72753); t158168->put(NM(265), Value(m3_72754)); t158168->put(NM(114), ({ const Value t158169 = K_72749; ({ const Value t158170[] = {get(i_72750, NM(78), SITE(106655)), z_72753}; invoke(t158169, NM(323), SITE(106656), t158170, uint32_t(2)); }); })); Value{t158168}; });
}
// function 75872
Value w11813(const Call& c) { (void)c;   const Value heap5_72905 = c.fn->held_()[0]; const Value land2_72899 = c.fn->held_()[1]; const Value k_72901 = c.fn->held_()[2];   
return ({ const Value t158614 = ({ const Value t158610 = ({ const Value t158605 = heap5_72905; !truthy(t158605) ? t158605 : Value(!truthy(({ Value t158602; t158602 = ({ const Value t158603 = get(land2_72899, NM(1467), SITE(106929)); if (t158603.none()) goto L158601; ({ const Value t158604[] = {k_72901}; invoke(t158603, NM(58), SITE(106930), t158604, uint32_t(1)); }); }); L158601: t158602; }))); }); !truthy(t158610) ? t158610 : Value(!truthy(({ Value t158607; t158607 = ({ const Value t158608 = get(land2_72899, NM(1463), SITE(106931)); if (t158608.none()) goto L158606; ({ const Value t158609[] = {k_72901}; invoke(t158608, NM(58), SITE(106932), t158609, uint32_t(1)); }); }); L158606: t158607; }))); }); !truthy(t158614) ? t158614 : Value(!truthy(({ Value t158612; t158612 = ({ const Value t158613 = get(land2_72899, NM(1531), SITE(106933)); if (t158613.none()) goto L158611; element(t158613, k_72901); }); L158611: t158612; }))); });
}
// buyers 76005
Value w11818(const Call& c) { (void)c;     Value S37_72919 = c[0]; Value l_72920 = c[1]; 
return ({ const Value t158640 = S37_72919; ({ const Value t158641[] = {Value(function(w11819, "", 0, {l_72920, S37_72919}, 2))}; invoke(t158640, NM(585), SITE(106950), t158641, uint32_t(1)); }); });
}
// H6 80075
Value f12119(Value X_74801, Value K_74794, Value i_74795) { 
return ({ const Value t163868 = get(K_74794, NM(79), SITE(110219)); ({ const Value t163869[] = {X_74801, get(i_74795, NM(139), SITE(110220))}; invoke(t163868, NM(54), SITE(110221), t163869, uint32_t(2)); }); });
}
Value w12119(const Call& c) { (void)c; const Value K_74794 = c.fn->held_()[0]; const Value i_74795 = c.fn->held_()[1]; return Value(f12119(c[0], K_74794, i_74795)); }
// lanternshop 80563
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value K_75173 = c[0]; Value q2_75174 = c[1]; Value T5_75175 = c[2]; 
Value P15_75176 = ({ const Value t164971[] = {K_75173, get(T5_75175, NM(7), SITE(110853)), get(T5_75175, NM(8), SITE(110854)), get(T5_75175, NM(265), SITE(110855)), get(T5_75175, NM(269), SITE(110856))}; call(G.pen5_2513, undefined, t164971, uint32_t(5)); }); Value f3_75177 = get(T5_75175, NM(182), SITE(110857));
(void)({ const double t164972 = 0.9; set(get(K_75173, NM(160), SITE(110858)), NM(183), Value(t164972), SITE(110859)); t164972; });
(void)({ const Value t164973 = T5_75175; ({ const Value t164974[] = {get(T5_75175, NM(7), SITE(110860)), get(T5_75175, NM(8), SITE(110861)), Value(3.0)}; invoke(t164973, NM(341), SITE(110862), t164974, uint32_t(3)); }); });
(void)({ const Value t164975 = P15_75176; ({ const Value t164976[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t164977[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_75177, undefined, t164977, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75175, NM(265), SITE(110863))))))}; invoke(t164975, NM(276), SITE(110864), t164976, uint32_t(3)); }); });
{ double e_75178 = 0.0;
for (; (e_75178 < 14.0); (e_75178 = (e_75178 + 1.0))) {
{
double a2_75179 = ((-2.6) + (Jmod(e_75178, 7.0) * 0.86)); double b_75180 = ((e_75178 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t164979[] = {K_75173, P15_75176, Value(a2_75179), Value(b_75180), ({ Value t164982 = G.NEON3_2508; element(t164982, ({ Value t164981 = G.SILK_2607; element(t164981, Jmod(double(i32(num(({ double t164980 = (e_75178 * 5.0); add(Value(t164980), get(q2_75174, NM(141), SITE(110865))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t164983 = T5_75175; ({ const Value t164984[] = {Value(e_75178)}; invoke(t164983, NM(158), SITE(110866), t164984, uint32_t(1)); }); })))))}; call(G.silk_2609, undefined, t164979, uint32_t(6)); });
}
} }
(void)({ const Value t164985 = K_75173; ({ const Value t164986[] = {Value((num(get(q2_75174, NM(78), SITE(110867))) - 0.9)), Value((num(get(q2_75174, NM(139), SITE(110868))) - 0.3)), ({ Obj* t164987 = object(3); copyInto(t164987, ({ const Value t164988 = K_75173; ({ const Value t164989[] = {get(q2_75174, NM(141), SITE(110869))}; invoke(t164988, NM(379), SITE(110870), t164989, uint32_t(1)); }); })); t164987->put(NM(144), TX(1197)); t164987->put(NM(145), Value(1.0)); Value{t164987}; })}; invoke(t164985, NM(157), SITE(110871), t164986, uint32_t(3)); }); });
(void)({ const Value t164990 = K_75173; ({ const Value t164991[] = {add(get(q2_75174, NM(78), SITE(110872)), Value(1.2)), Value((num(get(q2_75174, NM(139), SITE(110873))) - 0.3)), ({ Obj* t164992 = object(3); copyInto(t164992, ({ const Value t164993 = K_75173; ({ const Value t164994[] = {add(get(q2_75174, NM(141), SITE(110874)), Value(1.0))}; invoke(t164993, NM(379), SITE(110875), t164994, uint32_t(1)); }); })); t164992->put(NM(144), TX(1197)); t164992->put(NM(145), Value((-1.0))); Value{t164992}; })}; invoke(t164990, NM(157), SITE(110876), t164991, uint32_t(3)); }); });
(void)({ const Value t164995[] = {K_75173, P15_75176, Value(0.15), Value(0.7), ({ Value t164997 = G.NEON3_2508; element(t164997, ({ Value t164996 = G.SILK_2607; element(t164996, Jmod(double(i32(num(get(q2_75174, NM(141), SITE(110877)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2609, undefined, t164995, uint32_t(6)); });
return undefined;
}
// function 80788
Value w12180(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_75330 = c.fn->held_()[0]; Box* j_75332 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_75329 = c.fn->held_()[2];  Value K2_75336 = c[0]; 
{ double e_75337 = 0.0;
for (; (e_75337 < 14.0); (e_75337 = (e_75337 + 1.0))) {
if (less(({ const Value t165444 = T5_75330; ({ const Value t165445[] = {Value(({ double t165446 = (20.0 + e_75337); (t165446 + (num(j_75332->v) * 20.0)); }))}; invoke(t165444, NM(158), SITE(111180), t165445, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t165451 = listOf(({ const Value t165447[] = {K2_75336, ({ Value t165449 = ({ Value t165448 = get(q2_75329, NM(78), SITE(111181)); add(t165448, Value(((e_75337 - 6.0) * 0.86))); }); add(t165449, Value((num(j_75332->v) * 0.3))); }), ({ Value t165450 = get(q2_75329, NM(139), SITE(111182)); add(t165450, Value((num(j_75332->v) * 1.9))); })}; call(G.foot4_2560, undefined, t165447, uint32_t(3)); })); Value x_75338 = element(t165451, 0.0); Value y_75339 = element(t165451, 1.0); Value m3_75340 = element(t165451, 2.0);
(void)({ const Value t165452[] = {({ const Value t165453[] = {K2_75336, x_75338, y_75339, m3_75340, get(T5_75330, NM(269), SITE(111183))}; call(G.pen5_2513, undefined, t165453, uint32_t(5)); }), Value(std::fabs(num(({ double t165455 = ({ double t165454 = (num(get(q2_75329, NM(141), SITE(111184))) * 3.0); (t165454 + (e_75337 * 5.0)); }); add(Value(t165455), j_75332->v); })))), get(T5_75330, NM(182), SITE(111185))}; call(G.rear_2575, undefined, t165452, uint32_t(3)); });
}
}
} }
return undefined;
}
// function 84029
Value w12428(const Call& c) { (void)c;     Value e_76560 = c[0]; 
return Value(!equal(e_76560, TX(1000)));
}
// cropduster 87017
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K_78004 = c[0]; Value q2_78005 = c[1]; Value T5_78006 = c[2]; 
const Value t172629 = K_78004; needObject(t172629); Value c2_78007 = get(t172629, NM(160), SITE(115418)); Value D10_78008 = ({ const Value t172630[] = {({ Value t172633 = get(K_78004, NM(154), SITE(115419)); add(t172633, Value((num(({ const Value t172631 = T5_78006; ({ const Value t172632[] = {Value(1.0)}; invoke(t172631, NM(158), SITE(115420), t172632, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2314, undefined, t172630, uint32_t(1)); }); Value z_78009 = ({ Value t172634 = get(q2_78005, NM(139), SITE(115421)); add(t172634, get(D10_78008, NM(706), SITE(115422))); }); double m3_78010 = ({ Value t172635 = get(K_78004, NM(202), SITE(115423)); (num(t172635) / num(add(z_78009, get(K_78004, NM(314), SITE(115424))))); }); Value x_78011 = ({ const Value t172636 = K_78004; ({ const Value t172637[] = {({ Value t172638 = get(q2_78005, NM(78), SITE(115425)); add(t172638, get(D10_78008, NM(7), SITE(115426))); }), z_78009}; invoke(t172636, NM(323), SITE(115427), t172637, uint32_t(2)); }); }); Value y_78012 = ({ const Value t172639 = K_78004; ({ const Value t172640[] = {({ Value t172642 = ({ const Value t172641[] = {K_78004, get(q2_78005, NM(78), SITE(115428)), z_78009}; call(G.floorOf_2315, undefined, t172641, uint32_t(3)); }); add(t172642, get(D10_78008, NM(664), SITE(115429))); }), z_78009}; invoke(t172639, NM(324), SITE(115430), t172640, uint32_t(2)); }); }); Value k_78013 = ({ const Value t172643[] = {get(D10_78008, NM(203), SITE(115431)), Value(0.3)}; call(G.broad_2313, undefined, t172643, uint32_t(2)); }); Value g0_78014 = get(c2_78007, NM(30), SITE(115432));
if ((less(x_78011, Value((num(get(get(K_78004, NM(113), SITE(115433)), NM(7), SITE(115434))) - (60.0 * m3_78010))), 0) || less(x_78011, add(get(K_78004, NM(327), SITE(115435)), Value((60.0 * m3_78010))), 1))) {
return undefined;
}
if (less(get(D10_78008, NM(1225), SITE(115436)), Value(0.02), 1)) {
{
Value P16_78016 = ({ const Value t172644[] = {K_78004, x_78011, y_78012, Value((m3_78010 * 1.3)), get(T5_78006, NM(269), SITE(115437)), k_78013}; call(G.pen5_2513, undefined, t172644, uint32_t(6)); }); Value g_78017 = ({ const Value t172645 = c2_78007; ({ const Value t172646[] = {x_78011, Value(0.0), ({ const Value t172647 = P16_78016; ({ const Value t172648[] = {Value((-46.0))}; invoke(t172647, NM(114), SITE(115438), t172648, uint32_t(1)); }); }), Value(0.0)}; invoke(t172645, NM(295), SITE(115439), t172646, uint32_t(4)); }); });
(void)({ const Value t172649 = g_78017; ({ const Value t172650[] = {Value(0.0), ({ const Value t172651 = K_78004; ({ const Value t172652[] = {({ const Value t172653 = K_78004; ({ const Value t172654[] = {get(get(K_78004, NM(192), SITE(115440)), NM(303), SITE(115441)), G.WHITE16_2747, Value((0.5 * num(get(get(K_78004, NM(192), SITE(115442)), NM(293), SITE(115443)))))}; invoke(t172653, NM(264), SITE(115444), t172654, uint32_t(3)); }); }), Value((0.5 * num(get(D10_78008, NM(1225), SITE(115445)))))}; invoke(t172651, NM(263), SITE(115446), t172652, uint32_t(2)); }); })}; invoke(t172649, NM(45), SITE(115447), t172650, uint32_t(2)); }); });
(void)({ const Value t172655 = g_78017; ({ const Value t172656[] = {Value(1.0), ({ const Value t172657 = K_78004; ({ const Value t172658[] = {get(get(K_78004, NM(192), SITE(115448)), NM(303), SITE(115449)), Value(0.0)}; invoke(t172657, NM(263), SITE(115450), t172658, uint32_t(2)); }); })}; invoke(t172655, NM(45), SITE(115451), t172656, uint32_t(2)); }); });
(void)({ const Value t172659 = g_78017; set(c2_78007, NM(27), t172659, SITE(115452)); t172659; });
(void)({ const Value t172660 = c2_78007; invoke(t172660, NM(180), SITE(115453), nullptr, uint32_t(0)); });
(void)({ const Value t172661 = c2_78007; ({ const Value t172662[] = {({ const Value t172663 = P16_78016; ({ const Value t172664[] = {Value((-3.0))}; invoke(t172663, NM(114), SITE(115454), t172664, uint32_t(1)); }); }), ({ const Value t172665 = P16_78016; ({ const Value t172666[] = {Value(0.0)}; invoke(t172665, NM(271), SITE(115455), t172666, uint32_t(1)); }); })}; invoke(t172661, NM(187), SITE(115456), t172662, uint32_t(2)); }); });
(void)({ const Value t172667 = c2_78007; ({ const Value t172668[] = {({ const Value t172669 = P16_78016; ({ const Value t172670[] = {Value((-46.0))}; invoke(t172669, NM(114), SITE(115457), t172670, uint32_t(1)); }); }), ({ const Value t172671 = P16_78016; ({ const Value t172672[] = {Value((-1.0))}; invoke(t172671, NM(271), SITE(115458), t172672, uint32_t(1)); }); })}; invoke(t172667, NM(186), SITE(115459), t172668, uint32_t(2)); }); });
(void)({ const Value t172673 = c2_78007; ({ const Value t172674[] = {({ const Value t172675 = P16_78016; ({ const Value t172676[] = {Value((-46.0))}; invoke(t172675, NM(114), SITE(115460), t172676, uint32_t(1)); }); }), ({ const Value t172677 = P16_78016; ({ const Value t172678[] = {Value((-4.0))}; invoke(t172677, NM(271), SITE(115461), t172678, uint32_t(1)); }); })}; invoke(t172673, NM(186), SITE(115462), t172674, uint32_t(2)); }); });
(void)({ const Value t172679 = c2_78007; invoke(t172679, NM(185), SITE(115463), nullptr, uint32_t(0)); });
(void)({ const Value t172680 = c2_78007; invoke(t172680, NM(182), SITE(115464), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172681 = c2_78007; invoke(t172681, NM(35), SITE(115465), nullptr, uint32_t(0)); });
(void)({ const Value t172682 = c2_78007; ({ const Value t172683[] = {x_78011, y_78012}; invoke(t172682, NM(201), SITE(115466), t172683, uint32_t(2)); }); });
(void)({ const Value t172684 = c2_78007; ({ const Value t172685[] = {Value(({ double t172686 = (less(k_78013, Value(0.0), 0) ? 1.0 : (-1.0)); (t172686 * num(get(D10_78008, NM(1165), SITE(115467)))); }))}; invoke(t172684, NM(650), SITE(115468), t172685, uint32_t(1)); }); });
Value P15_78015 = ({ const Value t172687[] = {K_78004, Value(0.0), Value(0.0), Value((m3_78010 * 1.3)), get(T5_78006, NM(269), SITE(115469)), k_78013}; call(G.pen5_2513, undefined, t172687, uint32_t(6)); });
(void)({ const double t172688 = 0.9; set(c2_78007, NM(183), Value(t172688), SITE(115470)); t172688; });
(void)({ const Value t172689 = P15_78015; ({ const Value t172690[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t172691 = T5_78006; ({ const Value t172692[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172691, NM(182), SITE(115471), t172692, uint32_t(1)); }); })}; invoke(t172689, NM(513), SITE(115472), t172690, uint32_t(2)); }); });
(void)({ const Value t172693 = P15_78015; ({ const Value t172694[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t172695 = T5_78006; ({ const Value t172696[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172695, NM(182), SITE(115473), t172696, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_78010)))}; invoke(t172693, NM(276), SITE(115474), t172694, uint32_t(3)); }); });
(void)({ const Value t172697 = P15_78015; ({ const Value t172698[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_78006, NM(269), SITE(115475))}; invoke(t172697, NM(276), SITE(115476), t172698, uint32_t(2)); }); });
(void)({ const Value t172699 = c2_78007; invoke(t172699, NM(40), SITE(115477), nullptr, uint32_t(0)); });
return undefined;
}
// buoyqueue 87073
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value K_78053 = c[0]; Value q2_78054 = c[1]; Value T5_78055 = c[2]; 
Value P15_78056 = ({ const Value t172776[] = {K_78053, T5_78055}; call(G.small6_2759, undefined, t172776, uint32_t(2)); }); Value f3_78057 = get(T5_78055, NM(182), SITE(115523));
(void)({ const Value t172777 = P15_78056; ({ const Value t172778[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172779[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_78057, undefined, t172779, uint32_t(1)); })}; invoke(t172777, NM(513), SITE(115524), t172778, uint32_t(2)); }); });
(void)({ const Value t172780 = P15_78056; ({ const Value t172781[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t172782[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78057, undefined, t172782, uint32_t(1)); }), Value(false)}; invoke(t172780, NM(113), SITE(115525), t172781, uint32_t(6)); }); });
(void)({ const Value t172783 = P15_78056; ({ const Value t172784[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t172785[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_78057, undefined, t172785, uint32_t(1)); }), Value(false)}; invoke(t172783, NM(113), SITE(115526), t172784, uint32_t(6)); }); });
(void)({ const Value t172786 = P15_78056; ({ const Value t172787[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t172788[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78057, undefined, t172788, uint32_t(1)); }), Value(false)}; invoke(t172786, NM(113), SITE(115527), t172787, uint32_t(6)); }); });
(void)({ const Value t172789 = P15_78056; ({ const Value t172790[] = {TX(8511), Value(0.0), Value(1.7), Value(0.32), ({ const Value t172791 = K_78053; ({ const Value t172792[] = {G.BLACK14_2749}; invoke(t172791, NM(263), SITE(115528), t172792, uint32_t(1)); }); })}; invoke(t172789, NM(39), SITE(115529), t172790, uint32_t(5)); }); });
(void)({ const Value t172793 = P15_78056; ({ const Value t172794[] = {TX(8512), Value(0.0), Value(1.24), Value(0.36), ({ const Value t172795 = K_78053; ({ const Value t172796[] = {G.BLACK14_2749}; invoke(t172795, NM(263), SITE(115530), t172796, uint32_t(1)); }); })}; invoke(t172793, NM(39), SITE(115531), t172794, uint32_t(5)); }); });
{ double j_78058 = 0.0;
for (; (j_78058 < 7.0); (j_78058 = (j_78058 + 1.0))) {
(void)({ const Value t172798 = K_78053; ({ const Value t172799[] = {({ Value t172800 = add(get(q2_78054, NM(78), SITE(115532)), Value(2.6)); add(t172800, Value((j_78058 * 0.95))); }), add(get(q2_78054, NM(139), SITE(115533)), Value(0.3)), ({ Obj* t172801 = object(5); copyInto(t172801, ({ const Value t172802 = K_78053; ({ const Value t172803[] = {({ Value t172804 = get(q2_78054, NM(141), SITE(115534)); add(t172804, Value((j_78058 * 5.0))); })}; invoke(t172802, NM(379), SITE(115535), t172803, uint32_t(1)); }); })); t172801->put(NM(164), Value(((j_78058 == 3.0) ? 0.66 : 1.0))); t172801->put(NM(145), Value((-1.0))); t172801->put(NM(144), ((j_78058 == 5.0) ? TX(68) : TX(70))); t172801->put(NM(58), ((j_78058 == 0.0) ? TX(950) : TX(2))); Value{t172801}; })}; invoke(t172798, NM(157), SITE(115536), t172799, uint32_t(3)); }); });
} }
(void)({ const Value t172805 = K_78053; ({ const Value t172806[] = {Value((num(get(q2_78054, NM(78), SITE(115537))) - 2.1)), get(q2_78054, NM(139), SITE(115538)), ({ Obj* t172807 = object(3); copyInto(t172807, ({ const Value t172808 = K_78053; ({ const Value t172809[] = {add(get(q2_78054, NM(141), SITE(115539)), Value(60.0))}; invoke(t172808, NM(379), SITE(115540), t172809, uint32_t(1)); }); })); t172807->put(NM(144), TX(1291)); t172807->put(NM(154), Value((num(get(K_78053, NM(154), SITE(115541))) * 0.4))); Value{t172807}; })}; invoke(t172805, NM(157), SITE(115542), t172806, uint32_t(3)); }); });
return undefined;
}
// function 87486
Value w12709(const Call& c) { (void)c;   const Value K_78128 = c.fn->held_()[0]; const Value i_78130 = c.fn->held_()[1];  Value u_78135 = c[0]; 
return ({ const Value t173038 = get(K_78128, NM(79), SITE(115721)); ({ const Value t173039[] = {add(get(i_78130, NM(78), SITE(115722)), u_78135), get(i_78130, NM(139), SITE(115723))}; invoke(t173038, NM(54), SITE(115724), t173039, uint32_t(2)); }); });
}
// D10 88804
double f12796(Value x_78763) { Globals& G = *now_; 
double a2_78764 = std::fabs(num(x_78763));
return ((a2_78764 < 183.0) ? 57.0 : ({ double t174902 = (57.0 * (1.0 - num(({ const Value t174900[] = {Value(a2_78764), Value(183.0), Value(2100.0)}; call(G.ease_259, undefined, t174900, uint32_t(3)); })))); (t174902 + (6.0 * num(({ const Value t174901[] = {Value(a2_78764), Value(1500.0), Value(2100.0)}; call(G.ease_259, undefined, t174901, uint32_t(3)); })))); }));
}
// harvesters 88992
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_78898 = c[0]; Value i_78899 = c[1]; Value T5_78900 = c[2]; 
Value P15_78901 = ({ const Value t175294[] = {K_78898, T5_78900}; call(G.P04_2822, undefined, t175294, uint32_t(2)); }); const Value t175295 = T5_78900; needObject(t175295); Value mat5_78902 = get(t175295, NM(270), SITE(116879)); Value r_78903 = get(t175295, NM(158), SITE(116880));
(void)({ const Value t175296 = P15_78901; ({ const Value t175297[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t175298[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_78902, undefined, t175298, uint32_t(1)); })}; invoke(t175296, NM(113), SITE(116881), t175297, uint32_t(5)); }); });
(void)({ const Value t175299 = P15_78901; ({ const Value t175300[] = {listed({({ const Value t175301 = global(NM(175), SITE(116882)); ({ const Value t175302[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12815, "", 2, {}, 2))}; invoke(t175301, NM(131), SITE(116883), t175302, uint32_t(2)); }); })}), ({ const Value t175303[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_78902, undefined, t175303, uint32_t(1)); }), Value(1.4)}; invoke(t175299, NM(276), SITE(116884), t175300, uint32_t(3)); }); });
(void)({ const Value t175304 = P15_78901; ({ const Value t175305[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t175306[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_78902, undefined, t175306, uint32_t(1)); }), Value(false)}; invoke(t175304, NM(275), SITE(116885), t175305, uint32_t(3)); }); });
double u_78904 = (8.0 + (5.0 * std::sin((num(get(K_78898, NM(154), SITE(116886))) * 0.05))));
(void)({ const Value t175307 = P15_78901; ({ const Value t175308[] = {Value((u_78904 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t175309[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78902, undefined, t175309, uint32_t(1)); })}; invoke(t175307, NM(113), SITE(116887), t175308, uint32_t(5)); }); });
(void)({ const Value t175310 = P15_78901; ({ const Value t175311[] = {Value((u_78904 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t175312[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78902, undefined, t175312, uint32_t(1)); })}; invoke(t175310, NM(113), SITE(116888), t175311, uint32_t(5)); }); });
(void)({ const Value t175313 = P15_78901; ({ const Value t175314[] = {Value((u_78904 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t175315[] = {K_78898, Value(0.3)}; call(G.glass_2830, undefined, t175315, uint32_t(2)); })}; invoke(t175313, NM(113), SITE(116889), t175314, uint32_t(5)); }); });
(void)({ const Value t175316 = P15_78901; ({ const Value t175317[] = {listed({listed({Value((u_78904 + 4.0)), Value(0.6)}), listed({Value((u_78904 + 6.6)), Value(0.1)}), listed({Value((u_78904 + 6.2)), Value(2.6)}), listed({Value((u_78904 + 4.0)), Value(3.2)})}), ({ const Value t175318[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78902, undefined, t175318, uint32_t(1)); })}; invoke(t175316, NM(275), SITE(116890), t175317, uint32_t(2)); }); });
(void)({ const Value t175319 = P15_78901; ({ const Value t175320[] = {listed({listed({listed({Value((u_78904 - 3.6)), Value(3.0)}), listed({Value((u_78904 - 9.0)), Value(5.4)})})}), ({ const Value t175321[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78902, undefined, t175321, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78901, NM(265), SITE(116891))))))}; invoke(t175319, NM(276), SITE(116892), t175320, uint32_t(3)); }); });
(void)({ const Value t175322 = P15_78901; ({ const Value t175323[] = {Value((u_78904 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t175324[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_78902, undefined, t175324, uint32_t(1)); })}; invoke(t175322, NM(113), SITE(116893), t175323, uint32_t(5)); }); });
Value s2_78905 = ({ const bool t175327 = less(({ const Value t175325[] = {K_78898}; call(G.season2_2826, undefined, t175325, uint32_t(1)); }), Value(0.2), 1); !t175327 ? Value(t175327) : ({ const Value t175326[] = {K_78898}; call(G.day13_2827, undefined, t175326, uint32_t(1)); }); });
for (Walk t175328(listed({listed({Value((u_78904 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_78904 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t175328.next();) { const Value t175329 = listOf(t175328.now()); Value a2_78908 = element(t175329, 0.0); Value q2_78909 = element(t175329, 1.0);
{
(void)({ const Value t175330 = P15_78901; ({ const Value t175331[] = {Value((num(a2_78908) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t175332[] = {q2_78909}; call(mat5_78902, undefined, t175332, uint32_t(1)); })}; invoke(t175330, NM(113), SITE(116894), t175331, uint32_t(5)); }); });
(void)({ const Value t175333 = P15_78901; ({ const Value t175334[] = {listed({listed({Value((num(a2_78908) - 3.8)), Value(3.5)}), listed({a2_78908, Value(4.4)}), listed({add(a2_78908, Value(3.8)), Value(3.5)})}), ({ const Value t175335[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_78902, undefined, t175335, uint32_t(1)); })}; invoke(t175333, NM(275), SITE(116895), t175334, uint32_t(2)); }); });
for (Walk t175336(listed({Value((-2.0)), Value(2.0)})); t175336.next();) { Value x_78910 = t175336.now();
(void)({ const Value t175337 = P15_78901; ({ const Value t175338[] = {add(a2_78908, x_78910), Value(0.8), Value(0.8), ({ const Value t175339[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_78902, undefined, t175339, uint32_t(1)); })}; invoke(t175337, NM(262), SITE(116896), t175338, uint32_t(4)); }); });
}
}
}
if (truthy(s2_78905)) {
{
{ double e_78911 = 0.0;
for (; (e_78911 < 8.0); (e_78911 = (e_78911 + 1.0))) {
{
Value v_78912 = ({ Value t175341 = get(K_78898, NM(154), SITE(116897)); f61(t175341, 1.6, e_78911, Value(8.0), undefined); });
(void)({ const Value t175342 = P15_78901; ({ const Value t175343[] = {Value(((u_78904 - 9.0) - (num(v_78912) * 2.0))), Value((5.4 - ((num(v_78912) * num(v_78912)) * 1.6))), Value(0.12), ({ const Value t175344[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_78902, undefined, t175344, uint32_t(1)); }), Value(false)}; invoke(t175342, NM(262), SITE(116898), t175343, uint32_t(5)); }); });
}
} }
{ double e_78913 = 0.0;
for (; (e_78913 < 4.0); (e_78913 = (e_78913 + 1.0))) {
(void)({ Value t175355 = get(K_78898, NM(160), SITE(116899)); Value t175356 = ({ const Value t175346 = P15_78901; ({ const Value t175347[] = {Value(((u_78904 + 2.0) - (e_78913 * 3.0)))}; invoke(t175346, NM(114), SITE(116900), t175347, uint32_t(1)); }); }); Value t175357 = ({ const Value t175348 = P15_78901; ({ const Value t175349[] = {Value((1.6 + (e_78913 * 0.4)))}; invoke(t175348, NM(271), SITE(116901), t175349, uint32_t(1)); }); }); double t175358 = ({ double t175350 = (1.4 + (0.5 * e_78913)); (t175350 * num(get(P15_78901, NM(265), SITE(116902)))); }); Value t175359 = ({ const Value t175351 = K_78898; ({ const Value t175352[] = {({ const Value t175353 = get(K_78898, NM(192), SITE(116903)); ({ const Value t175354[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t175353, NM(297), SITE(116904), t175354, uint32_t(1)); }); }), get(get(K_78898, NM(192), SITE(116905)), NM(303), SITE(116906)), Value(0.3)}; invoke(t175351, NM(264), SITE(116907), t175352, uint32_t(3)); }); }); f69(t175355, t175356, t175357, t175358, t175359, Value(0.16), Value(e_78913)); });
} }
}
}
{ double e_78914 = 0.0;
for (; (e_78914 < 7.0); (e_78914 = (e_78914 + 1.0))) {
(void)({ const Value t175361 = K_78898; ({ const Value t175362[] = {TX(8201), Value(({ double t175365 = ({ double t175363 = (num(get(i_78899, NM(78), SITE(116908))) - 30.0); (t175363 + (e_78914 * 4.4)); }); (t175365 + (2.0 * num(({ const Value t175364[] = {Value(e_78914)}; call(r_78903, undefined, t175364, uint32_t(1)); })))); })), Value(({ Value t175367 = get(i_78899, NM(139), SITE(116909)); (num(t175367) - (2.0 * num(({ const Value t175366[] = {Value((e_78914 + 9.0))}; call(r_78903, undefined, t175366, uint32_t(1)); })))); })), made(SHAPE(1688), {Value((less(({ const Value t175368[] = {Value((e_78914 + 20.0))}; call(r_78903, undefined, t175368, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8504)})}; invoke(t175361, NM(1087), SITE(116910), t175362, uint32_t(4)); }); });
} }
(void)({ const Value t175369 = K_78898; ({ const Value t175370[] = {made(SHAPE(462), {TX(1881), Value((num(add(get(i_78899, NM(78), SITE(116911)), Value(u_78904))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1321), Value(0.0), Value(1.0), Value(!truthy(s2_78905))}), Value((num(get(i_78899, NM(139), SITE(116912))) - 1.0)), Value(function(w12816, "", 1, {K_78898, i_78899}, 2))}; invoke(t175369, NM(1513), SITE(116913), t175370, uint32_t(3)); }); });
return undefined;
}
// function 89056
Value w12818(const Call& c) { (void)c;     Value __78931 = c[0]; Value e_78932 = c[1]; 
return listed({Value(((-46.0) + (num(e_78932) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_78932) * 2.0)))))});
}
// S0 89272
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_79078 = c[0]; Value T5_79079 = c[1]; Value t175982 = c[2]; if (t175982.undef()) t175982 = Value(1.0); Value dir_79080 = t175982; 
(void)({ const double t175983 = 0.9; set(get(K_79078, NM(160), SITE(117250)), NM(183), Value(t175983), SITE(117251)); t175983; });
return ({ const Value t175984[] = {K_79078, get(T5_79079, NM(7), SITE(117252)), get(T5_79079, NM(8), SITE(117253)), get(T5_79079, NM(265), SITE(117254)), get(T5_79079, NM(269), SITE(117255)), dir_79080}; call(G.pen5_2513, undefined, t175984, uint32_t(6)); });
}
// field 89774
Value w12901(const Call& c) { (void)c;   const Value K_79388 = c.fn->held_()[0]; const Value z_79391 = c.fn->held_()[1];  Value Q6_79400 = c[0]; 
return ({ const Value t176801 = get(K_79388, NM(79), SITE(117723)); ({ const Value t176802[] = {Q6_79400, z_79391}; invoke(t176801, NM(54), SITE(117724), t176802, uint32_t(2)); }); });
}
// depthAt 91271
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value w_79705 = c[0]; Value s2_79706 = c[1]; 
Value t_79707 = get(({ const Value t177304[] = {w_79705, s2_79706}; call(G.chapter_2943, undefined, t177304, uint32_t(2)); }), NM(1019), SITE(118097));
return Value((truthy(t_79707) ? ({ Value t177307 = ({ const Value t177305[] = {Value((num(s2_79706) - num(get(t_79707, NM(78), SITE(118098))))), Value(45.0), Value(190.0)}; call(G.ease_259, undefined, t177305, uint32_t(3)); }); (num(t177307) * num(({ const Value t177306[] = {Value((num(get(t_79707, NM(76), SITE(118099))) - num(s2_79706))), Value(55.0), Value(190.0)}; call(G.ease_259, undefined, t177306, uint32_t(3)); }))); }) : 0.0));
}
// market 92037
Value w13105(const Call& c) { (void)c;     Value r_80222 = c[0]; 
return Value((8.6 + (5.0 * num(r_80222))));
}
// pickItem 92527
Value w13170(const Call& c) { (void)c;     Value sq_80470 = c[0]; Value r_80471 = c[1]; 
Value l_80472 = ({ const Value t178976 = get(sq_80470, NM(467), SITE(118968)); ({ const Value t178977[] = {Value(function(w13171, "", 1, {}, 2))}; invoke(t178976, NM(53), SITE(118969), t178977, uint32_t(1)); }); });
double q2_80473 = (num(r_80471) * num(({ const Value t178978 = l_80472; ({ const Value t178979[] = {Value(function(w13172, "", 2, {}, 2)), Value(0.0)}; invoke(t178978, NM(470), SITE(118970), t178979, uint32_t(2)); }); })));
for (Walk t178980(l_80472); t178980.next();) { Value e_80477 = t178980.now();
if (((q2_80473 = ({ double t178981 = q2_80473; (t178981 - num(element(e_80477, 1.0))); })) < 0.0)) {
return element(e_80477, 0.0);
}
}
return element(element(l_80472, 0.0), 0.0);
}
// choose 92684
Value w13197(const Call& c) { (void)c;     Value l_80540 = c[0]; Value r_80541 = c[1]; 
double q2_80542 = (num(r_80541) * num(({ const Value t179056 = l_80540; ({ const Value t179057[] = {Value(function(w13198, "", 2, {}, 2)), Value(0.0)}; invoke(t179056, NM(470), SITE(119032), t179057, uint32_t(2)); }); })));
for (Walk t179058(l_80540); t179058.next();) { Value e_80545 = t179058.now();
if (((q2_80542 = ({ double t179059 = q2_80542; (t179059 - num(element(e_80545, 1.0))); })) < 0.0)) {
return element(e_80545, 0.0);
}
}
return element(element(l_80540, 0.0), 0.0);
}
// function 92974
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value k_80551 = c[0]; 
return element(G.BEASTS_1298, k_80551);
}
// roof 94298
Value w13238(const Call& c) { (void)c;   const Value h4_80656 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1];  Value X_80658 = c[0]; Value z_80659 = c[1]; 
return Value(f3172(h4_80656, X_80658, z_80659, get(w_80645, NM(137), SITE(119198))));
}
// r 94948
Value f13276(double n3_80791, Value sd_80784, Box* i_80785) { Globals& G = *now_; 
return ({ const Value t179604[] = {sd_80784, add(Value(20.0), i_80785->v), Value(n3_80791)}; call(G.hash_260, undefined, t179604, uint32_t(3)); });
}
// printer 95563
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K_80933 = c[0]; Value i_80934 = c[1]; Value T5_80935 = c[2]; 
Value P15_80936 = ({ const Value t179861[] = {K_80933, i_80934, T5_80935}; call(G.begin2_3176, undefined, t179861, uint32_t(3)); }); Value mat5_80937 = ({ const Value t179862[] = {K_80933, T5_80935}; call(G.matOf_3193, undefined, t179862, uint32_t(2)); }); const Value t179863 = K_80933; needObject(t179863); Value c2_80938 = get(t179863, NM(160), SITE(119499)); Value time_80939 = get(t179863, NM(154), SITE(119500)); Value L3_80940 = get(t179863, NM(192), SITE(119501)); Value wall5_80941 = ({ const Value t179864[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_80937, undefined, t179864, uint32_t(1)); }); double C6_80942 = 420.0; double u_80943 = (Jmod(num(add(time_80939, Value(Jmod(num(get(i_80934, NM(137), SITE(119502))), C6_80942)))), C6_80942) / C6_80942); double h4_80944 = (Jmin(1.0, (u_80943 * 1.15)) * 6.4);
for (Walk t179865(listed({Value((-34.0)), Value((-18.0))})); t179865.next();) { Value x_80952 = t179865.now();
{
(void)f13313(x_80952, 7.0, 9.0, c2_80938, P15_80936, wall5_80941, mat5_80937);
(void)({ const Value t179866 = P15_80936; ({ const Value t179867[] = {listed({listed({Value((num(x_80952) - 1.3)), Value(0.0)}), listed({Value((num(x_80952) - 1.3)), Value(2.4), x_80952, Value(2.5)}), listed({add(x_80952, Value(1.3)), Value(2.4), add(x_80952, Value(1.3)), Value(0.0)})}), ({ const Value t179868 = K_80933; ({ const Value t179869[] = {({ const Value t179870 = K_80933; ({ const Value t179871[] = {({ const Value t179872 = mat5_80937; ({ const Value t179873[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t179872, NM(1664), SITE(119503), t179873, uint32_t(1)); }); }), G.WARM20_2962, Value((0.8 * num(get(L3_80940, NM(224), SITE(119504)))))}; invoke(t179870, NM(264), SITE(119505), t179871, uint32_t(3)); }); })}; invoke(t179868, NM(263), SITE(119506), t179869, uint32_t(1)); }); })}; invoke(t179866, NM(513), SITE(119507), t179867, uint32_t(2)); }); });
if (less(get(L3_80940, NM(224), SITE(119508)), Value(0.02), 1)) {
(void)({ const Value t179874[] = {K_80933, ({ const Value t179875 = P15_80936; ({ const Value t179876[] = {x_80952}; invoke(t179875, NM(114), SITE(119509), t179876, uint32_t(1)); }); }), ({ const Value t179877 = P15_80936; ({ const Value t179878[] = {Value(1.4)}; invoke(t179877, NM(271), SITE(119510), t179878, uint32_t(1)); }); }), Value((5.0 * num(get(P15_80936, NM(265), SITE(119511))))), G.WARM20_2962, Value((0.5 * num(get(L3_80940, NM(224), SITE(119512)))))}; call(G.glow3_2514, undefined, t179874, uint32_t(6)); });
}
}
}
(void)f13313(Value(6.0), 8.0, h4_80944, c2_80938, P15_80936, wall5_80941, mat5_80937);
double X_80946 = (6.0 + ((7.0 * std::sin((num(time_80939) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_80944 / 7.6), 2.0))))));
(void)({ const Value t179879 = P15_80936; ({ const Value t179880[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t179881[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_80937, undefined, t179881, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80936, NM(265), SITE(119513))))))}; invoke(t179879, NM(276), SITE(119514), t179880, uint32_t(3)); }); });
(void)({ const Value t179882 = P15_80936; ({ const Value t179883[] = {({ const Value t179884 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t179885[] = {Value(function(w13315, "", 1, {}, 2))}; invoke(t179884, NM(16), SITE(119515), t179885, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t179882, NM(276), SITE(119516), t179883, uint32_t(3)); }); });
(void)({ const Value t179886 = P15_80936; ({ const Value t179887[] = {Value((X_80946 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t179888[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_80937, undefined, t179888, uint32_t(1)); })}; invoke(t179886, NM(113), SITE(119517), t179887, uint32_t(5)); }); });
(void)({ const Value t179889 = P15_80936; ({ const Value t179890[] = {listed({listed({listed({Value(X_80946), Value(9.4)}), listed({Value(X_80946), Value((h4_80944 + 0.3))})})}), ({ const Value t179891[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80937, undefined, t179891, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_80936, NM(265), SITE(119518))))))}; invoke(t179889, NM(276), SITE(119519), t179890, uint32_t(3)); }); });
(void)({ const Value t179894 = ({ const Value t179892 = K_80933; ({ const Value t179893[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t179892, NM(263), SITE(119520), t179893, uint32_t(1)); }); }); set(c2_80938, NM(27), t179894, SITE(119521)); t179894; });
(void)({ const Value t179895 = c2_80938; ({ const Value t179896[] = {Value((num(({ const Value t179897 = P15_80936; ({ const Value t179898[] = {Value(X_80946)}; invoke(t179897, NM(114), SITE(119522), t179898, uint32_t(1)); }); })) - 1.4)), ({ const Value t179899 = P15_80936; ({ const Value t179900[] = {Value((h4_80944 + 0.3))}; invoke(t179899, NM(271), SITE(119523), t179900, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t179895, NM(46), SITE(119524), t179896, uint32_t(4)); }); });
(void)({ const Value t179901[] = {K_80933, ({ const Value t179902 = P15_80936; ({ const Value t179903[] = {Value(X_80946)}; invoke(t179902, NM(114), SITE(119525), t179903, uint32_t(1)); }); }), ({ const Value t179904 = P15_80936; ({ const Value t179905[] = {Value(h4_80944)}; invoke(t179904, NM(271), SITE(119526), t179905, uint32_t(1)); }); }), Value((2.2 * num(get(P15_80936, NM(265), SITE(119527))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2514, undefined, t179901, uint32_t(6)); });
(void)({ const Value t179906 = P15_80936; ({ const Value t179907[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t179908[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_80937, undefined, t179908, uint32_t(1)); })}; invoke(t179906, NM(513), SITE(119528), t179907, uint32_t(2)); }); });
(void)({ const Value t179909[] = {K_80933, P15_80936, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3194, undefined, t179909, uint32_t(6)); });
(void)({ const Value t179910[] = {K_80933, add(get(i_80934, NM(78), SITE(119529)), Value(21.0)), Value((num(get(i_80934, NM(139), SITE(119530))) - 3.0)), made(SHAPE(1940), {Value((-1.0)), TX(951), element(G.HUE2_3185, 2.0)})}; call(G.standing_3125, undefined, t179910, uint32_t(4)); });
return undefined;
}
// f3 96729
Value f13386(Value q2_81385, Value T5_81383) { 
return ({ const Value t181224 = T5_81383; ({ const Value t181225[] = {q2_81385}; invoke(t181224, NM(270), SITE(120306), t181225, uint32_t(1)); }); });
}
Value w13386(const Call& c) { (void)c; const Value T5_81383 = c.fn->held_()[0]; return Value(f13386(c[0], T5_81383)); }
// rocketgarden 97019
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K_81582 = c[0]; Value i_81583 = c[1]; Value T5_81584 = c[2]; 
Value P15_81585 = ({ const Value t181780[] = {K_81582, i_81583, T5_81584}; call(G.begin2_3176, undefined, t181780, uint32_t(3)); }); Value mat5_81586 = ({ const Value t181781[] = {K_81582, T5_81584}; call(G.matOf_3193, undefined, t181781, uint32_t(2)); });
(void)({ const Value t181782 = P15_81585; ({ const Value t181783[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t181784[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_81586, undefined, t181784, uint32_t(1)); })}; invoke(t181782, NM(113), SITE(120617), t181783, uint32_t(5)); }); });
for (Walk t181785(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t181785.next();) { const Value t181786 = listOf(t181785.now()); Value x_81587 = element(t181786, 0.0); Value h4_81588 = element(t181786, 1.0); Value b_81589 = element(t181786, 2.0); Value f3_81590 = element(t181786, 3.0);
{
(void)f3503(K_81582, P15_81585, x_81587, h4_81588, mat5_81586, made(SHAPE(1954), {b_81589, f3_81590}));
(void)({ const Value t181787[] = {K_81582, P15_81585, x_81587, add(h4_81588, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_81587}; call(G.blinker_3194, undefined, t181787, uint32_t(7)); });
}
}
(void)({ const Value t181788 = P15_81585; ({ const Value t181789[] = {f3501(P15_81585, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t181788, NM(276), SITE(120618), t181789, uint32_t(3)); }); });
(void)({ const Value t181790 = P15_81585; ({ const Value t181791[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t181790, NM(276), SITE(120619), t181791, uint32_t(3)); }); });
if (less(get(get(K_81582, NM(192), SITE(120620)), NM(224), SITE(120621)), Value(0.02), 1)) {
for (Walk t181792(listed({Value((-30.0)), Value(30.0)})); t181792.next();) { Value x_81591 = t181792.now();
(void)({ const Value t181793[] = {K_81582, ({ const Value t181794 = P15_81585; ({ const Value t181795[] = {x_81591}; invoke(t181794, NM(114), SITE(120622), t181795, uint32_t(1)); }); }), ({ const Value t181796 = P15_81585; ({ const Value t181797[] = {Value(6.0)}; invoke(t181796, NM(271), SITE(120623), t181797, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81585, NM(265), SITE(120624))))), G.WARM23_3165, Value((0.4 * num(get(get(K_81582, NM(192), SITE(120625)), NM(224), SITE(120626)))))}; call(G.glow3_2514, undefined, t181793, uint32_t(6)); });
}
}
return undefined;
}
// function 97697
Value w13483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81867 = c.fn->held_()[0]; const Value b_81868 = c.fn->held_()[1]; const Value t_81869 = c.fn->held_()[2];  Value i_81870 = c[0]; 
return ({ const Value t182379[] = {element(a2_81867, i_81870), element(b_81868, i_81870), t_81869}; call(G.mix3_257, undefined, t182379, uint32_t(3)); });
}
// function 98568
Value w13558(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82327 = c.fn->held_()[0];  Value K2_82328 = c[0]; Value P16_82329 = c[1]; 
return ({ Arr* t183211 = array(3); t183211->push(K2_82328); t183211->push(P16_82329); spread(t183211, o_82327); const Value t183211r = call(G.side3_3304, undefined, t183211->a, uint32_t(t183211->n)); keep(t183211); t183211r; });
}
// neon 101946
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value t_83526 = c[0]; 
return Value(Jmin(1.0, ({ double t186091 = (0.1 + (0.5 * num(({ const Value t186089[] = {t_83526, Value(13.0), Value(3.0)}; call(G.bump_3405, undefined, t186089, uint32_t(3)); })))); (t186091 + (0.95 * num(({ const Value t186090[] = {t_83526, Value(20.5), Value(2.6)}; call(G.bump_3405, undefined, t186090, uint32_t(3)); })))); })));
}
// species 103688
Value w13912(const Call& c) { (void)c;     Value r_84491 = c[0]; 
return (less(r_84491, Value(0.36), 0) ? listed({TX(2401), Value(10.0), Value(18.0)}) : (less(r_84491, Value(0.56), 0) ? listed({TX(8729), Value(8.0), Value(13.0)}) : (less(r_84491, Value(0.74), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : (less(r_84491, Value(0.88), 0) ? listed({TX(2427), Value(3.0), Value(5.0)}) : listed({TX(8728), Value(6.0), Value(11.0)})))));
}
// unbow 104281
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value p_84606 = c[0]; Value l_84607 = c[1]; 
Value k_84608 = (less(l_84607, Value(0.0), 0) ? get(p_84606, NM(1766), SITE(124438)) : get(p_84606, NM(1418), SITE(124439))); double r_84609 = std::fabs(num(l_84607));
if ((!less(k_84608, Value(0.00002), 1) || (r_84609 < 60.0))) {
return l_84607;
}
double R5_84610 = ((0.9 / num(k_84608)) - 60.0);
return Value((Jsign(num(l_84607)) * (60.0 + (R5_84610 * num(({ const Value t188933[] = {Value(Jmin(0.9995, ((r_84609 - 60.0) / R5_84610)))}; call(G.atanh_3476, undefined, t188933, uint32_t(1)); }))))));
}
// pick 104467
Value w13971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_84662 = c.fn->held_()[0]; const double TW_84657 = num(c.fn->held_()[1]); const double TH2_84658 = num(c.fn->held_()[2]); const double X02_84673 = num(c.fn->held_()[3]); const double sx_84675 = num(c.fn->held_()[4]); const double Y12_84674 = num(c.fn->held_()[5]); const double sy_84676 = num(c.fn->held_()[6]); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_84735 = c[0]; Value y_84736 = c[1]; 
Value d_84737 = get(({ const Value t189137 = self; Value t189136 = get(t189137, NM(972), SITE(124624)); if (!truthy(t189136)) { t189136 = ({ const Value t189138 = out10_84662; ({ const Value t189139[] = {Value(0.0), Value(0.0), Value(TW_84657), Value(TH2_84658)}; invoke(t189138, NM(592), SITE(124626), t189139, uint32_t(4)); }); }); set(t189137, NM(972), t189136, SITE(124625)); } t189136; }), NM(587), SITE(124627)); Value x02_84738 = ({ const Value t189140[] = {Value((Jround(((num(x_84735) - X02_84673) * sx_84675)) - 1.0)), Value(0.0), Value((TW_84657 - 3.0))}; call(G.clamp4_256, undefined, t189140, uint32_t(3)); }); Value y02_84739 = ({ const Value t189141[] = {Value((Jround(((Y12_84674 - num(y_84736)) * sy_84676)) - 1.0)), Value(0.0), Value((TH2_84658 - 3.0))}; call(G.clamp4_256, undefined, t189141, uint32_t(3)); });
Value a2_84740 = Value(0.0); double r_84741 = 0.0; double g_84742 = 0.0; double b_84743 = 0.0;
{ double e_84744 = 0.0;
for (; (e_84744 < 9.0); (e_84744 = (e_84744 + 1.0))) {
{
double i_84745 = (num(({ Value t189143 = add(Value((num(add(y02_84739, Value(double(i32((e_84744 / 3.0)) | i32(0.0))))) * TW_84657)), x02_84738); add(t189143, Value(Jmod(e_84744, 3.0))); })) * 4.0); Value k2_84746 = element(d_84737, (i_84745 + 3.0));
(void)(a2_84740 = add(a2_84740, k2_84746));
(void)(r_84741 = ({ double t189144 = r_84741; (t189144 + (num(element(d_84737, i_84745)) * num(k2_84746))); }));
(void)(g_84742 = ({ double t189145 = g_84742; (t189145 + (num(element(d_84737, (i_84745 + 1.0))) * num(k2_84746))); }));
(void)(b_84743 = ({ double t189146 = b_84743; (t189146 + (num(element(d_84737, (i_84745 + 2.0))) * num(k2_84746))); }));
}
} }
return (truthy(a2_84740) ? listed({Value(({ double t189147 = r_84741; (t189147 / num(a2_84740)); })), Value(({ double t189148 = g_84742; (t189148 / num(a2_84740)); })), Value(({ double t189149 = b_84743; (t189149 / num(a2_84740)); }))}) : get(tone3_84642->v, NM(1038), SITE(124628)));
}
// cross2 104752
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value w_84853 = c[0]; Value i_84854 = c[1]; Value W9_84855 = c[2]; Value n3_84856 = c[3]; Value asia2_84857 = c[4]; Value k_84858 = c[5]; 
return Value((num(add(i_84854, Value(({ double t189353 = (truthy(asia2_84857) ? 0.22 : 0.1); (t189353 * num(({ const Value t189352[] = {get(w_84853, NM(137), SITE(124820)), Value((truthy(asia2_84857) ? 1409.0 : 3409.0)), add(i_84854, k_84858), n3_84856}; call(G.hash_260, undefined, t189352, uint32_t(4)); }))); })))) * num(W9_84855)));
}
// below2 105115
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value name_84871 = c[0]; Value d_84872 = c[1]; 
return (truthy(({ const Value t189369 = G.SHRUB_3513; ({ const Value t189370[] = {name_84871}; invoke(t189369, NM(58), SITE(124831), t189370, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3510, name_84871));
}
// function 105987
Value w14059(const Call& c) { (void)c;   const Value W9_85116 = c.fn->held_()[0];  Value x_85132 = c[0]; Value o_85133 = c[1]; 
return ({ const Value t189736 = W9_85116; ({ const Value t189737[] = {o_85133}; invoke(t189736, NM(203), SITE(125023), t189737, uint32_t(1)); }); });
}
// function 106022
Value w14067(const Call& c) { (void)c;   const Value T5_85156 = c.fn->held_()[0]; const Value s2_85177 = c.fn->held_()[1];  Value o_85178 = c[0]; 
return ({ const Value t189794 = T5_85156; ({ const Value t189795[] = {s2_85177, o_85178}; invoke(t189794, NM(664), SITE(125040), t189795, uint32_t(2)); }); });
}
// stream 106239
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value l_85369 = c[0]; 
double s2_85370 = (-12.2); double t_85371 = (-5.8); Value cream_85372 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t190099[] = {l_85369, Value(s2_85370), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_85372}; call(G.onEnd_3577, undefined, t190099, uint32_t(7)); });
(void)({ const Value t190100[] = {l_85369, Value(s2_85370), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3577, undefined, t190100, uint32_t(8)); });
(void)({ const Value t190101[] = {l_85369, Value(t_85371), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_85372}; call(G.onEnd_3577, undefined, t190101, uint32_t(7)); });
for (Walk t190102(listed({listed({Value(s2_85370), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_85370), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_85371), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_85371), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t190102.next();) { const Value t190103 = listOf(t190102.now()); Value o_85373 = element(t190103, 0.0); Value y_85374 = element(t190103, 1.0); Value w_85375 = element(t190103, 2.0); Value c2_85376 = element(t190103, 3.0);
(void)({ const Value t190104[] = {l_85369, o_85373, Value(27.4), y_85374, w_85375, Value(0.13), c2_85376, Value(0.07)}; call(G.onEnd_3577, undefined, t190104, uint32_t(8)); });
}
return undefined;
}
// ladder 108391
Value w14243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86296 = c[0]; Value d_86297 = c[1]; Value h4_86298 = c[2]; Value t191601 = c[3]; if (t191601.undef()) t191601 = add(d_86297, Value(0.7)); Value D10_86299 = t191601; 
for (Walk t191602(listed({Value(0.0), Value(0.42)})); t191602.next();) { Value e_86300 = t191602.now();
(void)({ const Value t191603 = self; ({ const Value t191604[] = {add(X_86296, e_86300), Value(0.0), d_86297, add(add(X_86296, e_86300), Value(0.12)), h4_86298, D10_86299, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191603, NM(741), SITE(126055), t191604, uint32_t(8)); }); });
}
{ double i_86301 = 1.0;
for (; ({ double t191606 = i_86301; (t191606 < (num(h4_86298) / 0.32)); }); (i_86301 = (i_86301 + 1.0))) {
{
double u_86302 = ((i_86301 * 0.32) / num(h4_86298));
(void)({ const Value t191607 = self; ({ const Value t191608[] = {add(X_86296, Value((u_86302 * 0.12))), Value((i_86301 * 0.32)), Value((num(add(d_86297, Value(((num(D10_86299) - num(d_86297)) * u_86302)))) - 0.02)), add(add(X_86296, Value(0.42)), Value((u_86302 * 0.12))), Value((i_86301 * 0.32)), Value((num(add(d_86297, Value(((num(D10_86299) - num(d_86297)) * u_86302)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t191607, NM(741), SITE(126056), t191608, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 108671
Value w14280(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1];  Value X_86538 = c[0]; Value i_86539 = c[1]; Value h4_86540 = c[2]; 
(void)({ double t192041 = (1.15 + (0.35 * num(call(h4_86540, undefined, nullptr, uint32_t(0))))); f14269(X_86538, 0.2, t192041, (0.1 * (num(({ const Value t192040[] = {Value(1.0)}; call(h4_86540, undefined, t192040, uint32_t(1)); })) - 0.5)), K_86453, bam_86458); });
Value E2_86541 = add(X_86538, Value(2.3));
for (Walk t192042(listed({Value(0.42), Value(0.86)})); t192042.next();) { Value y_86542 = t192042.now();
{
(void)({ const Value t192043 = K_86453; ({ const Value t192044[] = {Value((num(X_86538) - 0.15)), add(y_86542, Value((0.08 * (num(({ const Value t192045[] = {Value(2.0), y_86542}; call(h4_86540, undefined, t192045, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_86541, Value(0.12)), add(y_86542, Value((0.1 * (num(({ const Value t192046[] = {Value(3.0), y_86542}; call(h4_86540, undefined, t192046, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t192047[] = {bam_86458, Value((0.84 + (0.2 * num(({ const Value t192048[] = {Value(4.0), y_86542}; call(h4_86540, undefined, t192048, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192047, uint32_t(2)); })}; invoke(t192043, NM(741), SITE(126242), t192044, uint32_t(8)); }); });
}
}
if (less(({ const Value t192049[] = {Value(5.0)}; call(h4_86540, undefined, t192049, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192050 = K_86453; ({ const Value t192051[] = {X_86538, Value(0.1), Value(0.13), E2_86541, Value(0.82), Value(0.13), Value(0.05), ({ const Value t192052[] = {bam_86458, Value(0.8)}; call(G.dim8_3669, undefined, t192052, uint32_t(2)); })}; invoke(t192050, NM(741), SITE(126243), t192051, uint32_t(8)); }); });
}
for (Walk t192053(listed({Value(0.42), Value(0.86)})); t192053.next();) { Value y_86543 = t192053.now();
(void)({ const Value t192054 = K_86453; ({ const Value t192055[] = {Value((num(X_86538) - 0.06)), add(X_86538, Value(0.07)), Value((num(y_86543) - 0.04)), add(y_86543, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t192054, NM(367), SITE(126244), t192055, uint32_t(6)); }); });
}
if (less(({ const Value t192056[] = {Value(6.0)}; call(h4_86540, undefined, t192056, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t192057 = K_86453; ({ const Value t192058[] = {listed({listed({add(X_86538, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_86538, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_86538, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_86538, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t192059 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t192059, Jmod(num(i_86539), 3.0)); })}; invoke(t192057, NM(801), SITE(126245), t192058, uint32_t(2)); }); });
}
return undefined;
}
// list 110167
Value w14352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86928 = c[0]; Value K_86929 = c[1]; Value st4_86930 = c[2]; Value s2_86931 = c[3]; 
Value out10_86932 = Value(array()); const Value t193482 = A3_86928; needObject(t193482); Value T5_86933 = get(t193482, NM(1471), SITE(126990)); Value w_86934 = get(t193482, NM(4), SITE(126991)); Value l_86935 = Value(array());
for (Walk t193483(({ const Value t193484 = get(get(A3_86928, NM(1731), SITE(126992)), NM(218), SITE(126993)); invoke(t193484, NM(1333), SITE(126994), nullptr, uint32_t(0)); })); t193483.next();) { Value q2_86936 = t193483.now();
for (Walk t193485(get(q2_86936, NM(467), SITE(126995))); t193485.next();) { Value i_86937 = t193485.now();
if (truthy(({ const Value t193493 = ({ const Value t193491 = ({ const Value t193489 = ({ Value t193487; t193487 = ({ const Value t193488 = i_86937; if (t193488.none()) goto L193486; get(t193488, NM(942), SITE(126996)); }); L193486: t193487; }); !truthy(t193489) ? t193489 : Value(!truthy(get(get(i_86937, NM(942), SITE(126997)), NM(535), SITE(126998)))); }); !truthy(t193491) ? t193491 : Value(({ Value t193490 = get(i_86937, NM(114), SITE(126999)); less(t193490, Value((num(s2_86931) - 100.0)), 1); })); }); !truthy(t193493) ? t193493 : Value(({ Value t193492 = get(i_86937, NM(114), SITE(127000)); less(t193492, add(s2_86931, Value(G.FAR8_3710)), 0); })); }))) {
(void)({ const Value t193494 = l_86935; ({ const Value t193495[] = {i_86937}; invoke(t193494, NM(2), SITE(127001), t193495, uint32_t(1)); }); });
}
}
}
(void)({ const Value t193496 = l_86935; ({ const Value t193497[] = {Value(function(w14353, "", 2, {s2_86931}, 2))}; invoke(t193496, NM(68), SITE(127002), t193497, uint32_t(1)); }); });
for (Walk t193498(l_86935); t193498.next();) { const Value t193499 = t193498.now(); needObject(t193499); Value X_86940 = get(t193499, NM(114), SITE(127003)); Value v_86941 = get(t193499, NM(942), SITE(127004));
{
if (({ Value t193500 = lengthOf(out10_86932, SITE(127005)); less(t193500, Value(G.MOST12_3711), 1); })) {
break;
}
Value q2_86942 = made(SHAPE(2029), {get(v_86941, NM(78), SITE(127006)), get(v_86941, NM(139), SITE(127007)), get(v_86941, NM(141), SITE(127008)), get(v_86941, NM(65), SITE(127009)), get(v_86941, NM(1423), SITE(127010)), Value(function(w14354, "r", 1, {w_86934, v_86941}, 2))}); double turn6_86943 = (truthy(({ const bool t193501 = less(get(v_86941, NM(115), SITE(127011)), Value(0.0), 0); t193501 ? Value(t193501) : get(v_86941, NM(1423), SITE(127012)); })) ? 1.0 : (-1.0));
double n3_86944 = 0.0;
for (Walk t193502(({ const Value t193504 = K_86929; ({ const Value t193505[] = {q2_86942}; invoke(t193504, NM(1514), SITE(127013), t193505, uint32_t(1)); }); })); t193502.next();) { const Value t193503 = listOf(t193502.now()); Value kind3_86946 = element(t193503, 0.0); Value x_86947 = element(t193503, 1.0); Value z_86948 = element(t193503, 2.0); Value o_86949 = element(t193503, 3.0); Value a2_86950 = element(t193503, 4.0);
{
if (equal(kind3_86946, TX(1932))) {
continue;
}
Value id_86951 = glue({TX(4898), get(v_86941, NM(141), SITE(127014)), TX(333), Value(double(i32(num(get(v_86941, NM(78), SITE(127015)))) | i32(0.0))), TX(333), get(v_86941, NM(115), SITE(127016)), TX(333), Value(({ const double t193506 = n3_86944; n3_86944 = (t193506 + 1.0); t193506; }))}); double d_86952 = ((num(x_86947) - num(get(v_86941, NM(78), SITE(127017)))) * turn6_86943); Value X12_86953 = add(X_86940, Value(d_86952));
if (((less(a2_86950, Value(0.35), 0) || less(X12_86953, Value((num(s2_86931) - 4.0)), 0)) || less(X12_86953, add(s2_86931, Value(G.FAR8_3710)), 1))) {
continue;
}
double across3_86954 = (less(get(v_86941, NM(115), SITE(127020)), Value(0.0), 0) ? (num(get(v_86941, NM(139), SITE(127018))) - num(z_86948)) : (num(z_86948) - num(get(v_86941, NM(139), SITE(127019))))); double foot8_86955 = f4206(v_86941, d_86952, across3_86954);
Value B13_86956 = ({ const bool t193511 = !equal(kind3_86946, TX(1899)); !t193511 ? Value(t193511) : ({ const Value t193510 = ({ Value t193508; t193508 = ({ const Value t193509 = get(get(w_86934, NM(79), SITE(127021)), NM(1155), SITE(127022)); if (t193509.none()) goto L193507; element(t193509, kind3_86946); }); L193507: t193508; }); truthy(t193510) ? t193510 : element(G.BEASTS_1298, kind3_86946); }); }); Value k_86957 = ({ const Value t193512 = get(o_86949, NM(164), SITE(127023)); truthy(t193512) ? t193512 : Value(1.0); }); double up6_86958 = (truthy(B13_86956) ? ((({ Value t193514 = ({ const Value t193513 = get(B13_86956, NM(580), SITE(127024)); truthy(t193513) ? t193513 : Value(0.0); }); Jmax(num(t193514), (num(get(B13_86956, NM(455), SITE(127025))) * 1.35)); }) * num(k_86957)) + 0.3) : (2.55 * num(k_86957))); double wide4_86959 = (truthy(B13_86956) ? ((({ Value t193516 = ({ const Value t193515 = get(B13_86956, NM(326), SITE(127026)); truthy(t193515) ? t193515 : Value(0.0); }); Jmax(Jmax(num(t193516), num(get(B13_86956, NM(455), SITE(127027)))), 0.5); }) * 2.4) * num(k_86957)) : (equal(get(o_86949, NM(58), SITE(127028)), TX(82)) ? 3.0 : 2.3)); Value p_86960 = ({ const Value t193517 = T5_86933; ({ const Value t193518[] = {X12_86953, Value(object())}; invoke(t193517, NM(54), SITE(127029), t193518, uint32_t(2)); }); });
(void)({ const Value t193519 = out10_86932; ({ const Value t193520[] = {made(SHAPE(2030), {id_86951, X12_86953, ({ const Value t193521[] = {({ Obj* t193522 = object(2); copyInto(t193522, p_86960); copyInto(t193522, ({ const Value t193523 = T5_86933; ({ const Value t193524[] = {X12_86953, Value(object())}; invoke(t193523, NM(1123), SITE(127030), t193524, uint32_t(2)); }); })); Value{t193522}; }), add(get(v_86941, NM(421), SITE(127031)), Value(across3_86954))}; call(G.bow2_3475, undefined, t193521, uint32_t(2)); }), Value(foot8_86955), get(K_86929, NM(78), SITE(127032)), get(v_86941, NM(139), SITE(127033)), Value(wide4_86959), Value(up6_86958), Value(0.25), Value(true), Value(function(w14355, "paint", 0, {K_86929, B13_86956, kind3_86946, v_86941, o_86949}, 2))})}; invoke(t193519, NM(2), SITE(127034), t193520, uint32_t(1)); }); });
}
}
}
}
return out10_86932;
}
// function 111155
Value w14452(const Call& c) { (void)c;     Value p_87389 = c[0]; Value q2_87390 = c[1]; 
return Value((num(p_87389) - num(q2_87390)));
}
// function 111323
Value w14491(const Call& c) { (void)c;   const double last4_87570 = num(c.fn->held_()[0]);  Value v_87575 = c[0]; 
return Value(less(v_87575, Value((last4_87570 - 30.0)), 0));
}
// at15 111537
Value f14545(double i_87892, double j_87893, double nu_87840, Value pts3_87851, double nv_87841, Value d_87824, Value F7_87827, Value pt_87828, Value G17_87839, Value out10_87832) { 
double n3_87894 = ((Jmod(i_87892, nu_87840) * 10.0) + j_87893);
Value p_87895 = ({ const Value t195044 = pts3_87851; ({ const Value t195045[] = {Value(n3_87894)}; invoke(t195044, NM(197), SITE(127969), t195045, uint32_t(1)); }); });
if (!truthy(p_87895)) {
(void)({ const Value t195046 = pts3_87851; ({ const Value t195047[] = {Value(n3_87894), (p_87895 = f14538(Jmod(i_87892, nu_87840), j_87893, nu_87840, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832))}; invoke(t195046, NM(200), SITE(127970), t195047, uint32_t(2)); }); });
}
return p_87895;
}
// pools 111751
Value w14624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88221 = c[0]; Value h4_88222 = c[1]; Value Q6_88223 = c[2]; Value l_88224 = c[3]; const Value t195411 = c[4]; needObject(t195411); Value z_88225 = get(t195411, NM(139), SITE(128231)); Value a2_88226 = c[5]; Value b_88227 = c[6]; 
double G17_88228 = 90.0; const Value t195412 = k_88221; needObject(t195412); Value L3_88229 = get(t195412, NM(192), SITE(128232)); Value F7_88230 = get(t195412, NM(312), SITE(128233)); Value pt_88231 = get(t195412, NM(3215), SITE(128234)); Value x02_88232 = (less(get(Q6_88223, NM(115), SITE(128237)), Value(0.0), 0) ? a2_88226 : Value((num(({ Value t195413 = get(h4_88222, NM(126), SITE(128235)); add(t195413, get(h4_88222, NM(127), SITE(128236))); })) - num(b_88227)))); Value x12_88233 = (less(get(Q6_88223, NM(115), SITE(128240)), Value(0.0), 0) ? b_88227 : Value((num(({ Value t195414 = get(h4_88222, NM(126), SITE(128238)); add(t195414, get(h4_88222, NM(127), SITE(128239))); })) - num(a2_88226))));
{ double i_88234 = std::floor((num(x02_88232) / G17_88228));
for (; ({ double t195416 = i_88234; (t195416 <= std::ceil((num(x12_88233) / G17_88228))); }); (i_88234 = (i_88234 + 1.0))) {
{
if (less(({ const Value t195417[] = {get(Q6_88223, NM(137), SITE(128241)), Value(7660.0), Value(i_88234)}; call(G.hash_260, undefined, t195417, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_88235 = ((i_88234 + 0.5) * G17_88228); double wd_88236 = (16.0 + (12.0 * num(({ const Value t195418[] = {get(Q6_88223, NM(137), SITE(128242)), Value(7661.0), Value(i_88234)}; call(G.hash_260, undefined, t195418, uint32_t(3)); }))));
if ((((less(Value(X_88235), x02_88232, 0) || less(Value(X_88235), x12_88233, 3)) || less(Value((X_88235 - wd_88236)), ({ const Value t195419 = Q6_88223; ({ const Value t195420[] = {z_88225}; invoke(t195419, NM(126), SITE(128243), t195420, uint32_t(1)); }); }), 0)) || less(Value((X_88235 + wd_88236)), ({ const Value t195421 = Q6_88223; ({ const Value t195422[] = {z_88225}; invoke(t195421, NM(127), SITE(128244), t195422, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_88237 = ({ Value t195423 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t195423, Jmod(std::fabs(i_88234), 3.0)); }); Value s2_88238 = ({ const Value t195424 = Q6_88223; ({ const Value t195425[] = {Value(X_88235)}; invoke(t195424, NM(78), SITE(128245), t195425, uint32_t(1)); }); }); Value f3_88239 = ({ const Value t195426[] = {s2_88238}; call(F7_88230, undefined, t195426, uint32_t(1)); }); Value o_88240 = ({ const Value t195427 = self; ({ const Value t195428[] = {get(Q6_88223, NM(115), SITE(128246)), f3_88239, z_88225}; invoke(t195427, NM(421), SITE(128247), t195428, uint32_t(3)); }); }); Value c2_88242 = f14625(Value(0.0), 0.0, (-0.22), pt_88231, f3_88239, o_88240);
{ double e_88248 = 0.0;
for (; (e_88248 < 18.0); (e_88248 = (e_88248 + 1.0))) {
{
double p_88249 = ((e_88248 / 18.0) * 6.2832); double q2_88250 = (((e_88248 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t195430 = L3_88229; ({ const Value t195431[] = {c2_88242, f14625(Value(p_88249), wd_88236, (-0.22), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), wd_88236, (-0.22), pt_88231, f3_88239, o_88240), c2_88242, ({ const Value t195432[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88237, Value(0.42)}; call(G.mixc10_3766, undefined, t195432, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t195433[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88237, Value(0.3)}; call(G.mixc10_3766, undefined, t195433, uint32_t(3)); })}; invoke(t195430, NM(1663), SITE(128248), t195431, uint32_t(11)); }); });
(void)({ const Value t195434 = L3_88229; ({ const Value t195435[] = {f14625(Value(p_88249), wd_88236, (-0.2), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), wd_88236, (-0.2), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), (wd_88236 + 0.8), (-0.1), pt_88231, f3_88239, o_88240), f14625(Value(p_88249), (wd_88236 + 0.8), (-0.1), pt_88231, f3_88239, o_88240), ({ const Value t195436[] = {col_88237, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3766, undefined, t195436, uint32_t(3)); }), Value(2.0)}; invoke(t195434, NM(1663), SITE(128249), t195435, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(572), SITE(128250)))) {
for (Walk t195437(listed({Value(0.0), Value(1.57)})); t195437.next();) { Value e_88251 = t195437.now();
(void)({ const Value t195438 = self; ({ const Value t195439[] = {f14625(e_88251, wd_88236, 0.0, pt_88231, f3_88239, o_88240), f14625(add(e_88251, Value(3.1416)), wd_88236, 0.0, pt_88231, f3_88239, o_88240), f14625(add(e_88251, Value(3.1416)), (wd_88236 * 0.8), 9.0, pt_88231, f3_88239, o_88240), f14625(e_88251, (wd_88236 * 0.8), 9.0, pt_88231, f3_88239, o_88240), col_88237, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t195438, NM(984), SITE(128251), t195439, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// gather 112155
Value w14678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_88542 = construct(global(NM(423), SITE(128751)), nullptr, uint32_t(0)); Value q2_88543 = get(self, NM(726), SITE(128752));
(void)({ const Value t195929 = f3448(q2_88543); set(self, NM(3231), t195929, SITE(128753)); t195929; });
(void)({ const Value t195931 = ({ const Value t195930[] = {q2_88543}; call(G.lockFolk_3118, undefined, t195930, uint32_t(1)); }); set(self, NM(2265), t195931, SITE(128754)); t195931; });
for (Walk t195932(get(self, NM(3231), SITE(128755))); t195932.next();) { Value e_88553 = t195932.now();
(void)({ Value t195933 = get(e_88553, NM(214), SITE(128756)); f14679(t195933, 12.0, 0.0, 6.2, 33.0, get(e_88553, NM(297), SITE(128757)), undefined, D10_88542); });
}
for (Walk t195934(get(self, NM(2265), SITE(128758))); t195934.next();) { Value e_88554 = t195934.now();
(void)({ Value t195935 = get(e_88554, NM(214), SITE(128759)); f14679(t195935, 2.4, 0.1, 2.5, 58.0, get(e_88554, NM(297), SITE(128760)), undefined, D10_88542); });
}
if (equal(get(q2_88543, NM(57), SITE(128761)), TX(349))) {
{ Box* i_88555 = box(Value(0.0));
for (bool t195936 = false;; t195936 = true) { if (t195936) { i_88555 = box(i_88555->v); (i_88555->v = Value((num(i_88555->v) + 1.0)));
 } if (!less(i_88555->v, Value(6.0), 0)) break;
(void)({ Value t195937 = add(TX(8960), i_88555->v); f14679(t195937, 12.0, 0.0, 3.2, 13.0, Value(function(w14680, "", 1, {Value(reinterpret_cast<uint64_t>(i_88555), 0)}, 2)), Value(true), D10_88542); });
} }
}

(void)f14679(TX(8961), 6.4, 0.0, 1.05, 44.0, f14681(6.4, 1.05, ({ const Value t195938 = get(q2_88543, NM(65), SITE(128762)); invoke(t195938, NM(1601), SITE(128763), nullptr, uint32_t(0)); }), undefined), undefined, D10_88542);
(void)f14679(TX(8962), 3.6, 0.0, 0.52, 60.0, f14681(3.6, 0.52, (truthy(get(q2_88543, NM(115), SITE(128764))) ? TX(8963) : TX(8964)), undefined), undefined, D10_88542);
(void)({ const Value t195939 = get(q2_88543, NM(1622), SITE(128765)); ({ const Value t195940[] = {Value(function(w14683, "", 2, {D10_88542}, 2))}; invoke(t195939, NM(21), SITE(128766), t195940, uint32_t(1)); }); });
return D10_88542;
}
// free 115254
Value w14818(const Call& c) { (void)c;      
return undefined;
}
// worn 115920
Value w14879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89217 = c[0]; Value side7_89218 = c[1]; Value h4_89219 = c[2]; Value d_89220 = c[3]; 
Value H6_89221 = ({ const Value t197401 = get(p_89217, NM(221), SITE(129853)); !t197401.none() ? t197401 : ({ const Value t197399 = get(self, NM(4), SITE(129854)); ({ const Value t197400[] = {get(p_89217, NM(78), SITE(129855))}; invoke(t197399, NM(42), SITE(129856), t197400, uint32_t(1)); }); }); }); double rise_89222 = ((num(h4_89219) - num(H6_89221)) - 3.0); Value X_89223 = get(p_89217, NM(78), SITE(129857));
if (truthy(({ const Value t197404 = ({ const Value t197403 = ({ const Value t197402 = get(self, NM(351), SITE(129858)); truthy(t197402) ? t197402 : get(get(self, NM(4), SITE(129859)), NM(123), SITE(129860)); }); truthy(t197403) ? t197403 : Value(less(d_89220, Value(24.0), 0)); }); truthy(t197404) ? t197404 : Value((rise_89222 < 2.0)); }))) {
return h4_89219;
}
Value steep3_89224 = ({ const Value t197405[] = {Value((rise_89222 / num(d_89220))), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t197405, uint32_t(3)); });
if (less(steep3_89224, Value(0.02), 0)) {
return h4_89219;
}
Value sd_89225 = ({ Value t197406 = get(get(self, NM(4), SITE(129861)), NM(137), SITE(129862)); add(t197406, Value((less(side7_89218, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_89226 = add(X_89223, Value((34.0 * num(({ const Value t197407[] = {sd_89225, Value(1400.0), Value((num(d_89220) / 130.0)), Value((num(X_89223) / 420.0))}; call(G.noise2_262, undefined, t197407, uint32_t(4)); }))))); Value far7_89227 = ({ const Value t197408[] = {d_89220, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t197408, uint32_t(3)); }); double a2_89229 = (less(far7_89227, Value(1.0), 0) ? ({ double t197410 = f14880(({ const Value t197409[] = {sd_89225, Value(1401.0), Value((num(x_89226) / 62.0))}; call(G.noise_261, undefined, t197409, uint32_t(3)); })); (t197410 * (1.0 - num(far7_89227))); }) : 0.0); double b_89230 = f14880(({ const Value t197411[] = {sd_89225, Value(1402.0), Value((num(x_89226) / 190.0)), Value((num(d_89220) / 1500.0))}; call(G.noise2_262, undefined, t197411, uint32_t(4)); }));
return Value((num(h4_89219) - ({ double t197413 = ((num(steep3_89224) * num(({ const Value t197412[] = {d_89220, Value(24.0), Value(75.0)}; call(G.ease_259, undefined, t197412, uint32_t(3)); }))) * Jmin(44.0, (rise_89222 * 0.22))); (t197413 * ((0.55 * a2_89229) + ((0.45 + (0.55 * num(far7_89227))) * b_89230))); })));
}
// dip 116153
Value w14906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89422 = c[0]; Value side7_89423 = c[1]; Value j_89424 = c[2]; Value X_89425 = c[3]; Value z_89426 = c[4]; Value d_89427 = c[5]; 
Value l_89428 = get(self, NM(79), SITE(130152));
if (!truthy(q2_89422)) {
return f14907(l_89428, X_89425, z_89426, side7_89423, d_89427);
}
double n3_89430 = (less(side7_89423, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t197798 = element(get(q2_89422, NM(188), SITE(130153)), n3_89430); const Value t197799 = j_89424; Value t197797 = element(t197798, t197799); if (!truthy(t197797)) { t197797 = f14907(l_89428, X_89425, z_89426, side7_89423, d_89427); put(t197798, t197799, t197797); } t197797; });
}
// function 116644
Value w14986(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_89911 = c.fn->held_()[0]; const Value a2_89907 = c.fn->held_()[1]; const Value b_89908 = c.fn->held_()[2]; const double ds_89909 = num(c.fn->held_()[3]);  Value v_89921 = c[0]; 
return Value((num(v_89921) * num((truthy(bore2_89911) ? ({ const Value t198815[] = {Value((1.0 + ((({ Value t198816 = get(a2_89907, NM(923), SITE(131057)); (num(t198816) - num(get(b_89908, NM(923), SITE(131058)))); }) / Jmax(0.1, ds_89909)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198815, uint32_t(3)); }) : Value(0.62)))));
}
// function 117322
Value w15115(const Call& c) { (void)c;     Value p_90619 = c[0]; Value q2_90620 = c[1]; 
return Value(({ Value t200100 = element(p_90619, 0.0); (num(t200100) - num(element(q2_90620, 0.0))); }));
}
// function 118495
Value w15250(const Call& c) { (void)c;     Value __91450 = c[0]; Value i_91451 = c[1]; 
return Value(!truthy(double(i32(num(i_91451)) & i32(1.0))));
}
// people 118531
Value w15254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(get(get(self, NM(143), SITE(134442)), NM(720), SITE(134443))));
}
// stand6 119732
Value w15271(const Call& c) { (void)c;     Value h4_91515 = c[0]; Value low9_91516 = c[1]; 
Value y02_91517 = element(get(h4_91515, NM(431), SITE(134469)), 0.0); Value F7_91518 = ({ Value t202228 = get(h4_91515, NM(431), SITE(134470)); element(t202228, ({ double t202227 = (num(lengthOf(get(h4_91515, NM(431), SITE(134471)), SITE(134472))) - 1.0); Jmin(t202227, Jmax(0.0, Jround((num(get(h4_91515, NM(209), SITE(134473))) * 20.0)))); })); });
Value b_91520 = get(h4_91515, NM(653), SITE(134474)); Value a2_91521 = Value(0.3);
{ double i_91526 = 0.0;
for (; (i_91526 < 9.0); (i_91526 = (i_91526 + 1.0))) {
{
(void)(a2_91521 = ({ double t202232 = ({ double t202230 = Jmin(Jmax(0.15, f15272(0.37, b_91520, h4_91515, y02_91517)), 0.34); double t202231 = f15272(0.13, b_91520, h4_91515, y02_91517); Jmax(Jmax(t202230, t202231), ((0.15 * num(low9_91516)) + 0.02)); }); add(Value(t202232), get(h4_91515, NM(664), SITE(134475))); }));
(void)(b_91520 = Value(({ Value t202234 = get(h4_91515, NM(653), SITE(134476)); Jmin(num(t202234), (({ double t202233 = ((num(add(a2_91521, y02_91517)) - num(F7_91518)) / num(low9_91516)); (t202233 - num(get(h4_91515, NM(209), SITE(134477)))); }) - 0.05)); })));
}
} }
return listed({({ Value t202235 = get(h4_91515, NM(139), SITE(134478)); add(t202235, b_91520); }), add(y02_91517, a2_91521)});
}
// vanface 120596
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91769 = c[0]; Value t202964 = c[1]; if (t202964.undef()) t202964 = Value(88.0); Value W9_91770 = t202964; 
(void)({ Value t202966 = ({ const Value t202965[] = {listed({Value((num(W9_91770) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_91770) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_91770, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_91770) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_91770) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_4024, undefined, t202965, uint32_t(5)); }); double t202967 = (num(W9_91770) - 18.0); f4912(P15_91769, t202966, Value(76.0), Value(104.0), Value(t202967), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202968 = P15_91769; ({ const Value t202969[] = {TX(1937), ({ const Value t202970[] = {listed({Value((num(W9_91770) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_91770, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_91770, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_91770, Value(100.0), Value(3.0)})}; call(G.pp_4024, undefined, t202970, uint32_t(4)); })}; invoke(t202968, NM(287), SITE(134704), t202969, uint32_t(2)); }); });
return undefined;
}
// back 120732
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91787 = c[0]; 
(void)({ const Value t203100 = P15_91787; ({ const Value t203101[] = {({ const Value t203102[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx2_4025, undefined, t203102, uint32_t(5)); }), Value(0.6), TX(2603), Value(0.5)}; invoke(t203100, NM(204), SITE(134739), t203101, uint32_t(4)); }); });
(void)({ const Value t203103[] = {P15_91787, ({ const Value t203104[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx2_4025, undefined, t203104, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_4068, undefined, t203103, uint32_t(5)); });
(void)({ const Value t203105 = P15_91787; ({ const Value t203106[] = {({ const Value t203107[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx2_4025, undefined, t203107, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t203105, NM(202), SITE(134740), t203106, uint32_t(3)); }); });
(void)({ const Value t203108 = P15_91787; ({ const Value t203109[] = {TX(9072), Value(0.5), TX(242), Value(0.3)}; invoke(t203108, NM(204), SITE(134741), t203109, uint32_t(4)); }); });
(void)({ const Value t203110 = P15_91787; ({ const Value t203111[] = {({ const Value t203112[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx2_4025, undefined, t203112, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.7)}; invoke(t203110, NM(204), SITE(134742), t203111, uint32_t(4)); }); });
(void)({ const Value t203113 = P15_91787; ({ const Value t203114[] = {({ const Value t203115[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx2_4025, undefined, t203115, uint32_t(5)); }), TX(2581)}; invoke(t203113, NM(202), SITE(134743), t203114, uint32_t(2)); }); });
(void)({ const Value t203116[] = {P15_91787, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_4069, undefined, t203116, uint32_t(6)); });
for (Walk t203117(listed({Value(146.0), Value(164.0)})); t203117.next();) { Value y_91788 = t203117.now();
{
(void)({ const Value t203118 = P15_91787; ({ const Value t203119[] = {glue({TX(9073), y_91788, TX(9074), y_91788}), Value(2.4), TX(2619), Value(1.0)}; invoke(t203118, NM(204), SITE(134744), t203119, uint32_t(4)); }); });
(void)({ const Value t203120 = P15_91787; ({ const Value t203121[] = {glue({TX(9073), Value((num(y_91788) - 1.0)), TX(9074), Value((num(y_91788) - 1.0))}), Value(0.5), TX(242), Value(0.4)}; invoke(t203120, NM(204), SITE(134745), t203121, uint32_t(4)); }); });
}
}
(void)({ const Value t203122[] = {P15_91787, Value(48.0), Value(74.0), TX(2603), Value(114.0), Value(104.0)}; call(G.bump2_7255, undefined, t203122, uint32_t(6)); });
for (Walk t203123(listed({listed({TX(1937), Value(103.0)}), listed({TX(47), Value(92.0)}), listed({TX(2595), Value(81.0)})})); t203123.next();) { const Value t203124 = listOf(t203123.now()); Value k_91789 = element(t203124, 0.0); Value y_91790 = element(t203124, 1.0);
(void)({ const Value t203125 = P15_91787; ({ const Value t203126[] = {k_91789, ({ const Value t203127[] = {Value(103.0), y_91790, Value(4.6)}; call(G.ov2_4026, undefined, t203127, uint32_t(3)); })}; invoke(t203125, NM(287), SITE(134746), t203126, uint32_t(2)); }); });
}
for (Walk t203128(listed({Value(103.0), Value(92.0), Value(81.0)})); t203128.next();) { Value y_91791 = t203128.now();
(void)({ const Value t203129 = P15_91787; ({ const Value t203130[] = {({ const Value t203131[] = {Value(103.0), y_91791, Value(5.4)}; call(G.ov2_4026, undefined, t203131, uint32_t(3)); }), Value(0.9), TX(2581), Value(0.9)}; invoke(t203129, NM(570), SITE(134747), t203130, uint32_t(4)); }); });
}
(void)({ const Value t203132[] = {P15_91787, Value(62.0), TX(2597)}; call(G.plate5_7256, undefined, t203132, uint32_t(3)); });
(void)({ const Value t203133 = P15_91787; ({ const Value t203134[] = {({ const Value t203135[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx2_4025, undefined, t203135, uint32_t(5)); }), TX(8997)}; invoke(t203133, NM(127), SITE(134748), t203134, uint32_t(2)); }); });
(void)({ const Value t203136 = P15_91787; ({ const Value t203137[] = {TX(362), ({ const Value t203138[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx2_4025, undefined, t203138, uint32_t(5)); })}; invoke(t203136, NM(287), SITE(134749), t203137, uint32_t(2)); }); });
(void)({ const Value t203139 = P15_91787; ({ const Value t203140[] = {({ const Value t203141[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx2_4025, undefined, t203141, uint32_t(5)); }), TX(46)}; invoke(t203139, NM(127), SITE(134750), t203140, uint32_t(2)); }); });
(void)({ const Value t203142[] = {P15_91787, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203142, uint32_t(4)); });
return undefined;
}
// back 121374
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91895 = c[0]; 
(void)({ const Value t203872 = P15_91895; ({ const Value t203873[] = {({ const Value t203874[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t203874, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.8)}; invoke(t203872, NM(204), SITE(134954), t203873, uint32_t(4)); }); });
(void)({ const Value t203875 = P15_91895; ({ const Value t203876[] = {({ const Value t203877[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx2_4025, undefined, t203877, uint32_t(5)); }), TX(2581)}; invoke(t203875, NM(127), SITE(134955), t203876, uint32_t(2)); }); });
(void)({ const Value t203878[] = {P15_91895, Value(20.0), Value(104.0), Value(36.0), TX(2603)}; call(G.spare_4071, undefined, t203878, uint32_t(5)); });
(void)({ const Value t203879[] = {P15_91895, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9111), Value(true), Value(1.2), TX(2581)}; call(G.lam_7252, undefined, t203879, uint32_t(6)); });
(void)({ const Value t203880 = P15_91895; ({ const Value t203881[] = {({ const Value t203882[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203882, uint32_t(5)); }), TX(2581)}; invoke(t203880, NM(202), SITE(134956), t203881, uint32_t(2)); }); });
(void)({ const Value t203883[] = {P15_91895, Value(92.0), TX(2597), Value((-46.0))}; call(G.plate5_7256, undefined, t203883, uint32_t(4)); });
(void)({ const Value t203884 = P15_91895; ({ const Value t203885[] = {({ const Value t203886[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx2_4025, undefined, t203886, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t203884, NM(202), SITE(134957), t203885, uint32_t(3)); }); });
(void)({ const Value t203887 = P15_91895; ({ const Value t203888[] = {TX(9120), Value(2.6), TX(2581), Value(1.0)}; invoke(t203887, NM(204), SITE(134958), t203888, uint32_t(4)); }); });
(void)({ const Value t203889[] = {P15_91895, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203889, uint32_t(4)); });
return undefined;
}
// back 121423
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91902 = c[0]; 
Value top3_91903 = ({ const Value t203935[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203935, uint32_t(7)); });
(void)({ const Value t203936 = P15_91902; ({ const Value t203937[] = {top3_91903, Value(0.5), TX(2576), Value(0.4)}; invoke(t203936, NM(204), SITE(134970), t203937, uint32_t(4)); }); });
(void)({ const Value t203938 = P15_91902; ({ const Value t203939[] = {({ const Value t203940[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4025, undefined, t203940, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203938, NM(202), SITE(134971), t203939, uint32_t(2)); }); });
(void)({ const Value t203941 = P15_91902; ({ const Value t203942[] = {({ const Value t203943[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4025, undefined, t203943, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(387), Value(0.35)}), listed({Value(1.0), TX(387), Value(0.35)})})}; invoke(t203941, NM(266), SITE(134972), t203942, uint32_t(4)); }); });
for (Walk t203944(listed({listed({TX(192), Value(88.0)}), listed({TX(1937), Value(64.0)})})); t203944.next();) { const Value t203945 = listOf(t203944.now()); Value k_91904 = element(t203945, 0.0); Value x_91905 = element(t203945, 1.0);
{
(void)({ const Value t203946 = P15_91902; ({ const Value t203947[] = {({ const Value t203948[] = {x_91905, Value(279.0), Value(11.6)}; call(G.ov2_4026, undefined, t203948, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203946, NM(127), SITE(134973), t203947, uint32_t(2)); }); });
(void)({ const Value t203949 = P15_91902; ({ const Value t203950[] = {({ const Value t203951[] = {x_91905, Value(279.0), Value(9.0)}; call(G.ov2_4026, undefined, t203951, uint32_t(3)); }), (equal(k_91904, TX(192)) ? TX(46) : TX(365))}; invoke(t203949, NM(127), SITE(134974), t203950, uint32_t(2)); }); });
(void)({ const Value t203952 = P15_91902; ({ const Value t203953[] = {({ const Value t203954[] = {x_91905, Value(279.0), Value(9.0)}; call(G.ov2_4026, undefined, t203954, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203952, NM(1869), SITE(134975), t203953, uint32_t(4)); }); });
}
}
(void)({ const Value t203955 = P15_91902; ({ const Value t203956[] = {({ const Value t203957[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx2_4025, undefined, t203957, uint32_t(5)); }), Value(1.0), TX(2576), Value(0.9)}; invoke(t203955, NM(204), SITE(134976), t203956, uint32_t(4)); }); });
(void)({ const Value t203958[] = {P15_91902, ({ const Value t203959[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx2_4025, undefined, t203959, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_4068, undefined, t203958, uint32_t(5)); });
(void)({ const Value t203960[] = {P15_91902, ({ const Value t203961[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx2_4025, undefined, t203961, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_4068, undefined, t203960, uint32_t(5)); });
(void)({ const Value t203962 = P15_91902; ({ const Value t203963[] = {({ const Value t203964[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx2_4025, undefined, t203964, uint32_t(4)); }), TX(387)}; invoke(t203962, NM(202), SITE(134977), t203963, uint32_t(2)); }); });
(void)({ const Value t203965 = P15_91902; ({ const Value t203966[] = {({ const Value t203967[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx2_4025, undefined, t203967, uint32_t(5)); }), TX(2581)}; invoke(t203965, NM(202), SITE(134978), t203966, uint32_t(2)); }); });
(void)({ const Value t203968[] = {P15_91902, ({ const Value t203969[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx2_4025, undefined, t203969, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane5_4067, undefined, t203968, uint32_t(5)); });
for (Walk t203970(listed({listed({TX(47), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1937), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2595), Value(82.0), Value(146.0), Value(6.4)})})); t203970.next();) { const Value t203971 = listOf(t203970.now()); Value k_91906 = element(t203971, 0.0); Value x_91907 = element(t203971, 1.0); Value y_91908 = element(t203971, 2.0); Value r_91909 = element(t203971, 3.0);
{
(void)({ const Value t203972 = P15_91902; ({ const Value t203973[] = {({ const Value t203974[] = {x_91907, y_91908, add(r_91909, Value(1.4))}; call(G.ov2_4026, undefined, t203974, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203972, NM(127), SITE(134979), t203973, uint32_t(2)); }); });
(void)({ const Value t203975 = P15_91902; ({ const Value t203976[] = {k_91906, ({ const Value t203977[] = {x_91907, y_91908, r_91909}; call(G.ov2_4026, undefined, t203977, uint32_t(3)); })}; invoke(t203975, NM(287), SITE(134980), t203976, uint32_t(2)); }); });
if (truthy(({ const Value t203978[] = {P15_91902}; call(G.dim12_4034, undefined, t203978, uint32_t(1)); }))) {
(void)({ const Value t203979 = P15_91902; ({ const Value t203980[] = {({ const Value t203981[] = {x_91907, y_91908, r_91909}; call(G.ov2_4026, undefined, t203981, uint32_t(3)); }), Value((num(y_91908) - num(r_91909))), add(y_91908, r_91909), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203979, NM(1869), SITE(134981), t203980, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203982 = P15_91902; ({ const Value t203983[] = {({ const Value t203984[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov2_4026, undefined, t203984, uint32_t(3)); }), TX(46)}; invoke(t203982, NM(127), SITE(134982), t203983, uint32_t(2)); }); });
(void)({ const Value t203985 = P15_91902; ({ const Value t203986[] = {({ const Value t203987[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t203987, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203985, NM(202), SITE(134983), t203986, uint32_t(2)); }); });
(void)({ const Value t203988 = P15_91902; ({ const Value t203989[] = {({ const Value t203990[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t203990, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203988, NM(266), SITE(134984), t203989, uint32_t(4)); }); });
(void)({ const Value t203991 = P15_91902; ({ const Value t203992[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t203991, NM(631), SITE(134985), t203992, uint32_t(4)); }); });
(void)({ const Value t203993 = P15_91902; ({ const Value t203994[] = {({ const Value t203995[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx2_4025, undefined, t203995, uint32_t(5)); }), TX(46)}; invoke(t203993, NM(202), SITE(134986), t203994, uint32_t(2)); }); });
(void)({ const Value t203996[] = {P15_91902, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203996, uint32_t(4)); });
return undefined;
}
// nose 121725
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91952 = c[0]; 
(void)f4912(P15_91952, TX(9135), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t204350 = P15_91952; ({ const Value t204351[] = {TX(1937), TX(9136)}; invoke(t204350, NM(287), SITE(135089), t204351, uint32_t(2)); }); });
(void)({ const Value t204352[] = {P15_91952, ({ const Value t204353[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_4027, undefined, t204353, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_4050, undefined, t204352, uint32_t(4)); });
(void)({ const Value t204354[] = {P15_91952, ({ const Value t204355[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_4027, undefined, t204355, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4050, undefined, t204354, uint32_t(4)); });
(void)({ const Value t204356[] = {P15_91952, Value(51.0)}; call(G.keip_4096, undefined, t204356, uint32_t(2)); });
(void)({ const Value t204357 = P15_91952; ({ const Value t204358[] = {({ const Value t204359[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov2_4026, undefined, t204359, uint32_t(4)); }), TX(242)}; invoke(t204357, NM(127), SITE(135090), t204358, uint32_t(2)); }); });
(void)f4922(P15_91952, 57.0, 37.0, 2.8);
return undefined;
}
// first 122433
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92059 = c[0]; Value back5_92060 = c[1]; 
if (truthy(back5_92060)) {
{
Value c2_92061 = ({ const Value t204890[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx2_4025, undefined, t204890, uint32_t(5)); });
(void)({ const Value t204891 = P15_92059; ({ const Value t204892[] = {c2_92061, TX(2632)}; invoke(t204891, NM(202), SITE(135242), t204892, uint32_t(2)); }); });
(void)({ const Value t204893 = P15_92059; ({ const Value t204894[] = {c2_92061, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204893, NM(266), SITE(135243), t204894, uint32_t(4)); }); });
(void)({ const Value t204895[] = {P15_92059, ({ const Value t204896[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx2_4025, undefined, t204896, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_4068, undefined, t204895, uint32_t(5)); });
Value b_92062 = ({ const Value t204897[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx2_4025, undefined, t204897, uint32_t(5)); });
(void)({ const Value t204898 = P15_92059; ({ const Value t204899[] = {b_92062, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t204898, NM(202), SITE(135244), t204899, uint32_t(2)); }); });
(void)({ const Value t204900 = P15_92059; ({ const Value t204901[] = {b_92062, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204900, NM(266), SITE(135245), t204901, uint32_t(4)); }); });
}
}
for (Walk t204902(listed({Value(60.0)})); t204902.next();) { Value x_92063 = t204902.now();
{
(void)({ const Value t204903 = P15_92059; ({ const Value t204904[] = {({ const Value t204905[] = {Value((num(x_92063) - 7.0)), Value(296.0), add(x_92063, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx2_4025, undefined, t204905, uint32_t(5)); }), TX(2581)}; invoke(t204903, NM(127), SITE(135246), t204904, uint32_t(2)); }); });
(void)({ const Value t204906 = P15_92059; ({ const Value t204907[] = {({ const Value t204908[] = {Value((num(x_92063) - 6.0)), Value(301.0), add(x_92063, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4025, undefined, t204908, uint32_t(5)); }), TX(365)}; invoke(t204906, NM(127), SITE(135247), t204907, uint32_t(2)); }); });
(void)({ const Value t204909 = P15_92059; ({ const Value t204910[] = {({ const Value t204911[] = {Value((num(x_92063) - 6.0)), Value(301.0), add(x_92063, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4025, undefined, t204911, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t204909, NM(1869), SITE(135248), t204910, uint32_t(4)); }); });
}
}
if (!truthy(back5_92060)) {
(void)({ const Value t204912 = P15_92059; ({ const Value t204913[] = {({ const Value t204914[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx2_4025, undefined, t204914, uint32_t(4)); }), TX(387)}; invoke(t204912, NM(202), SITE(135249), t204913, uint32_t(2)); }); });
}
return undefined;
}
// nose 123086
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92208 = c[0]; 
(void)({ const Value t205615 = P15_92208; ({ const Value t205616[] = {({ const Value t205617[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx2_4025, undefined, t205617, uint32_t(5)); }), TX(1681)}; invoke(t205615, NM(127), SITE(135469), t205616, uint32_t(2)); }); });
(void)({ const Value t205618[] = {P15_92208, Value(60.0), Value(60.0)}; call(G.drawbar_4121, undefined, t205618, uint32_t(3)); });
return undefined;
}
// flat8 123425
Value w15562(const Call& c) { (void)c;     Value q2_92294 = c[0]; 
return ({ Obj* t206041 = object(7); t206041->put(NM(4), get(q2_92294, NM(4), SITE(135621))); t206041->put(NM(203), get(q2_92294, NM(203), SITE(135622))); t206041->put(NM(812), ({ const Value t206042 = get(q2_92294, NM(812), SITE(135623)); truthy(t206042) ? t206042 : Value(100.0); })); t206041->put(NM(573), Value(true)); copyInto(t206041, ({ const Value t206043 = get(q2_92294, NM(1652), SITE(135624)); truthy(t206043) ? t206043 : Value(object()); })); t206041->put(NM(727), get(q2_92294, NM(727), SITE(135625))); t206041->put(NM(387), get(q2_92294, NM(387), SITE(135626))); Value{t206041}; });
}
// bars3 123426
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92295 = c[0]; Value y_92296 = c[1]; Value w_92297 = c[2]; Value t206044 = c[3]; if (t206044.undef()) t206044 = Value(118.0); Value m3_92298 = t206044; 
(void)({ const Value t206045 = P15_92295; ({ const Value t206046[] = {glue({TX(260), Value((-num(w_92297))), TX(1), y_92296, TX(9235), Value((num(y_92296) - 3.0)), TX(9236), Value((num(y_92296) - 3.0)), TX(241), w_92297, TX(1), y_92296}), Value(3.0), TX(2581), Value(1.0)}; invoke(t206045, NM(204), SITE(135627), t206046, uint32_t(4)); }); });
if (truthy(m3_92298)) {
{
(void)({ const Value t206047 = P15_92295; ({ const Value t206048[] = {glue({TX(260), Value((num(w_92297) * 0.74)), TX(1), y_92296, TX(241), Value((num(w_92297) * 0.92)), TX(1), Value((num(m3_92298) - 4.0))}), Value(1.6), TX(2581), Value(1.0)}; invoke(t206047, NM(570), SITE(135628), t206048, uint32_t(4)); }); });
(void)({ const Value t206049 = P15_92295; ({ const Value t206050[] = {({ const Value t206051[] = {Value((num(w_92297) * 0.98)), m3_92298, Value(6.4), Value(4.4)}; call(G.ov2_4026, undefined, t206051, uint32_t(4)); }), TX(2581)}; invoke(t206049, NM(127), SITE(135629), t206050, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 124905
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92588 = c[0]; 
Value d_92589 = ({ const Value t207887[] = {TX(9409)}; call(G.s_4156, undefined, t207887, uint32_t(1)); });
(void)({ const Value t207888 = P15_92588; ({ const Value t207889[] = {d_92589}; invoke(t207888, NM(202), SITE(136266), t207889, uint32_t(1)); }); });
(void)({ const Value t207890 = P15_92588; ({ const Value t207891[] = {d_92589, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207890, NM(266), SITE(136267), t207891, uint32_t(4)); }); });
(void)({ const Value t207892 = P15_92588; ({ const Value t207893[] = {({ const Value t207894[] = {TX(9410)}; call(G.s_4156, undefined, t207894, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t207892, NM(204), SITE(136268), t207893, uint32_t(4)); }); });
(void)({ const Value t207895 = P15_92588; ({ const Value t207896[] = {({ const Value t207897[] = {TX(9411)}; call(G.s_4156, undefined, t207897, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t207895, NM(204), SITE(136269), t207896, uint32_t(4)); }); });
return undefined;
}
// dash 125073
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92623 = c[0]; 
(void)({ const Value t208232 = P15_92623; ({ const Value t208233[] = {({ const Value t208234[] = {TX(9491)}; call(G.s_4156, undefined, t208234, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208232, NM(202), SITE(136382), t208233, uint32_t(2)); }); });
(void)({ const Value t208235 = P15_92623; ({ const Value t208236[] = {({ const Value t208237[] = {TX(9492)}; call(G.s_4156, undefined, t208237, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208235, NM(266), SITE(136383), t208236, uint32_t(4)); }); });
(void)({ const Value t208238 = P15_92623; ({ const Value t208239[] = {({ const Value t208240[] = {TX(9493)}; call(G.s_4156, undefined, t208240, uint32_t(1)); }), TX(2619)}; invoke(t208238, NM(202), SITE(136384), t208239, uint32_t(2)); }); });
(void)({ const Value t208241 = P15_92623; ({ const Value t208242[] = {({ const Value t208243[] = {TX(9493)}; call(G.s_4156, undefined, t208243, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t208241, NM(266), SITE(136385), t208242, uint32_t(4)); }); });
(void)({ const Value t208244 = P15_92623; ({ const Value t208245[] = {({ const Value t208246[] = {TX(9494)}; call(G.s_4156, undefined, t208246, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t208244, NM(204), SITE(136386), t208245, uint32_t(4)); }); });
(void)({ const Value t208247 = P15_92623; ({ const Value t208248[] = {({ const Value t208249[] = {TX(9495)}; call(G.s_4156, undefined, t208249, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208247, NM(204), SITE(136387), t208248, uint32_t(4)); }); });
(void)({ const Value t208250 = P15_92623; ({ const Value t208251[] = {({ const Value t208252[] = {TX(9496)}; call(G.s_4156, undefined, t208252, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208250, NM(202), SITE(136388), t208251, uint32_t(2)); }); });
(void)({ const Value t208253 = P15_92623; ({ const Value t208254[] = {({ const Value t208255[] = {TX(9497)}; call(G.s_4156, undefined, t208255, uint32_t(1)); }), TX(242)}; invoke(t208253, NM(202), SITE(136389), t208254, uint32_t(2)); }); });
{ double y_92625 = (-23.4);
for (; (y_92625 > (-36.0)); (void)(y_92625 = (y_92625 - 2.1))) {
(void)({ const Value t208257 = P15_92623; ({ const Value t208258[] = {glue({TX(9498), Value(y_92625), TX(241), Value((45.0 + (((-23.0) - y_92625) * 0.24))), TX(1), Value((y_92625 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208257, NM(204), SITE(136390), t208258, uint32_t(4)); }); });
} }
(void)({ const Value t208259 = P15_92623; ({ const Value t208260[] = {({ const Value t208261[] = {TX(9499)}; call(G.s_4156, undefined, t208261, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t208259, NM(202), SITE(136391), t208260, uint32_t(2)); }); });
(void)({ const Value t208262 = P15_92623; ({ const Value t208263[] = {({ const Value t208264[] = {TX(9500)}; call(G.s_4156, undefined, t208264, uint32_t(1)); }), TX(242)}; invoke(t208262, NM(202), SITE(136392), t208263, uint32_t(2)); }); });
{ double q2_92626 = 0.0;
for (; (q2_92626 < 4.0); (q2_92626 = (q2_92626 + 1.0))) {
(void)({ const Value t208266 = P15_92623; ({ const Value t208267[] = {glue({TX(260), Value((69.8 - (q2_92626 * 0.7))), TX(1), Value(((-40.0) - (q2_92626 * 1.9))), TX(241), Value((76.0 - (q2_92626 * 1.5))), TX(1), Value(((-40.4) - (q2_92626 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208266, NM(204), SITE(136393), t208267, uint32_t(4)); }); });
} }
(void)({ const Value t208268 = P15_92623; ({ const Value t208269[] = {({ const Value t208270[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4159, undefined, t208270, uint32_t(3)); }), TX(242)}; invoke(t208268, NM(202), SITE(136394), t208269, uint32_t(2)); }); });
(void)({ const Value t208271 = P15_92623; ({ const Value t208272[] = {({ const Value t208273[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4159, undefined, t208273, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t208271, NM(204), SITE(136395), t208272, uint32_t(4)); }); });
(void)({ const Value t208274 = P15_92623; ({ const Value t208275[] = {({ const Value t208276[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4159, undefined, t208276, uint32_t(3)); }), TX(242)}; invoke(t208274, NM(202), SITE(136396), t208275, uint32_t(2)); }); });
Value H6_92624 = ({ const Value t208277[] = {TX(9501)}; call(G.m_4157, undefined, t208277, uint32_t(1)); });
(void)({ const Value t208278 = P15_92623; ({ const Value t208279[] = {H6_92624, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208278, NM(202), SITE(136397), t208279, uint32_t(2)); }); });
(void)({ const Value t208280 = P15_92623; ({ const Value t208281[] = {({ const Value t208282[] = {TX(9502)}; call(G.s_4156, undefined, t208282, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208280, NM(204), SITE(136398), t208281, uint32_t(4)); }); });
(void)({ const Value t208283 = P15_92623; ({ const Value t208284[] = {({ const Value t208285[] = {TX(9503)}; call(G.s_4156, undefined, t208285, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208283, NM(570), SITE(136399), t208284, uint32_t(4)); }); });
(void)({ const Value t208286 = P15_92623; ({ const Value t208287[] = {({ const Value t208288[] = {TX(9504)}; call(G.s_4156, undefined, t208288, uint32_t(1)); }), TX(242)}; invoke(t208286, NM(127), SITE(136400), t208287, uint32_t(2)); }); });
(void)({ const Value t208289 = P15_92623; ({ const Value t208290[] = {({ const Value t208291[] = {TX(9505)}; call(G.s_4156, undefined, t208291, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t208289, NM(127), SITE(136401), t208290, uint32_t(2)); }); });
(void)({ const Value t208292 = P15_92623; ({ const Value t208293[] = {({ const Value t208294[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4159, undefined, t208294, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208292, NM(202), SITE(136402), t208293, uint32_t(2)); }); });
(void)({ const Value t208295 = P15_92623; ({ const Value t208296[] = {({ const Value t208297[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4159, undefined, t208297, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208295, NM(204), SITE(136403), t208296, uint32_t(4)); }); });
(void)({ const Value t208298 = P15_92623; ({ const Value t208299[] = {({ const Value t208300[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4159, undefined, t208300, uint32_t(3)); }), TX(242)}; invoke(t208298, NM(202), SITE(136404), t208299, uint32_t(2)); }); });
(void)({ const Value t208301 = P15_92623; ({ const Value t208302[] = {({ const Value t208303[] = {TX(9506)}; call(G.s_4156, undefined, t208303, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208301, NM(202), SITE(136405), t208302, uint32_t(2)); }); });
(void)({ const Value t208304 = P15_92623; ({ const Value t208305[] = {({ const Value t208306[] = {TX(9507)}; call(G.s_4156, undefined, t208306, uint32_t(1)); }), TX(242)}; invoke(t208304, NM(202), SITE(136406), t208305, uint32_t(2)); }); });
{ double y_92627 = (-27.0);
for (; (y_92627 > (-36.6)); (void)(y_92627 = (y_92627 - 2.1))) {
(void)({ const Value t208308 = P15_92623; ({ const Value t208309[] = {glue({TX(9508), Value(y_92627), TX(9509), Value((y_92627 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208308, NM(204), SITE(136407), t208309, uint32_t(4)); }); });
} }
(void)({ const Value t208310 = P15_92623; ({ const Value t208311[] = {({ const Value t208312[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4160, undefined, t208312, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208310, NM(202), SITE(136408), t208311, uint32_t(2)); }); });
(void)({ const Value t208313 = P15_92623; ({ const Value t208314[] = {({ const Value t208315[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4160, undefined, t208315, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208313, NM(204), SITE(136409), t208314, uint32_t(4)); }); });
for (Walk t208316(listed({Value((-42.6)), Value((-33.6))})); t208316.next();) { Value x_92628 = t208316.now();
{
(void)({ const Value t208317 = P15_92623; ({ const Value t208318[] = {({ const Value t208319[] = {x_92628, Value((-47.0)), Value(3.0)}; call(G.ring4_4159, undefined, t208319, uint32_t(3)); }), TX(242)}; invoke(t208317, NM(202), SITE(136410), t208318, uint32_t(2)); }); });
(void)({ const Value t208320 = P15_92623; ({ const Value t208321[] = {({ const Value t208322[] = {x_92628, Value((-47.0)), Value(3.0)}; call(G.ring4_4159, undefined, t208322, uint32_t(3)); }), Value(0.45), TX(2619), Value(0.7)}; invoke(t208320, NM(204), SITE(136411), t208321, uint32_t(4)); }); });
}
}
(void)({ const Value t208323 = P15_92623; ({ const Value t208324[] = {({ const Value t208325[] = {TX(9510)}; call(G.s_4156, undefined, t208325, uint32_t(1)); }), TX(242)}; invoke(t208323, NM(202), SITE(136412), t208324, uint32_t(2)); }); });
(void)({ const Value t208326 = P15_92623; ({ const Value t208327[] = {({ const Value t208328[] = {TX(9511)}; call(G.s_4156, undefined, t208328, uint32_t(1)); }), TX(242)}; invoke(t208326, NM(202), SITE(136413), t208327, uint32_t(2)); }); });
(void)({ const Value t208329 = P15_92623; ({ const Value t208330[] = {({ const Value t208331[] = {TX(9512)}; call(G.s_4156, undefined, t208331, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208329, NM(202), SITE(136414), t208330, uint32_t(2)); }); });
return undefined;
}
// rear 128006
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93426 = c[0]; 
(void)({ const Value t214265 = P15_93426; ({ const Value t214266[] = {({ const Value t214267[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4186, undefined, t214267, uint32_t(4)); }), TX(242)}; invoke(t214265, NM(202), SITE(138444), t214266, uint32_t(2)); }); });
(void)({ const Value t214268 = P15_93426; ({ const Value t214269[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t214268, NM(719), SITE(138445), t214269, uint32_t(3)); }); });
(void)({ const Value t214270 = P15_93426; ({ const Value t214271[] = {({ const Value t214272[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4186, undefined, t214272, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t214270, NM(1869), SITE(138446), t214271, uint32_t(4)); }); });
(void)({ const Value t214273 = P15_93426; ({ const Value t214274[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t214273, NM(898), SITE(138447), t214274, uint32_t(4)); }); });
(void)({ const Value t214275[] = {P15_93426, ({ const Value t214276[] = {G.E59r_4220}; call(G.half2_4181, undefined, t214276, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4188, undefined, t214275, uint32_t(6)); });
(void)({ const Value t214277 = P15_93426; ({ const Value t214278[] = {({ const Value t214279[] = {TX(10640)}; call(G.run4_4184, undefined, t214279, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t214277, NM(570), SITE(138448), t214278, uint32_t(4)); }); });
(void)({ const Value t214280[] = {P15_93426, ({ const Value t214281[] = {TX(10641)}; call(G.half2_4181, undefined, t214281, uint32_t(1)); }), ({ const Value t214282[] = {TX(10642)}; call(G.half2_4181, undefined, t214282, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane6_4190, undefined, t214280, uint32_t(5)); });
for (Walk t214283(listed({Value(14.0), Value(28.0), Value(42.0)})); t214283.next();) { Value x_93428 = t214283.now();
(void)({ const Value t214284 = P15_93426; ({ const Value t214285[] = {glue({TX(260), x_93428, TX(10643), Value((num(x_93428) * 1.22)), TX(6769)}), Value(0.7), TX(242), Value(0.35)}; invoke(t214284, NM(570), SITE(138449), t214285, uint32_t(4)); }); });
}
(void)({ const Value t214286 = P15_93426; ({ const Value t214287[] = {({ const Value t214288[] = {TX(10644)}; call(G.half2_4181, undefined, t214288, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214286, NM(266), SITE(138450), t214287, uint32_t(4)); }); });
(void)({ const Value t214289 = P15_93426; ({ const Value t214290[] = {({ const Value t214291[] = {TX(10645)}; call(G.run4_4184, undefined, t214291, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t214289, NM(570), SITE(138451), t214290, uint32_t(4)); }); });
(void)({ const Value t214292 = P15_93426; ({ const Value t214293[] = {({ const Value t214294[] = {TX(10646)}; call(G.arch2_4182, undefined, t214294, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t214292, NM(204), SITE(138452), t214293, uint32_t(4)); }); });
(void)({ const Value t214295 = P15_93426; ({ const Value t214296[] = {({ const Value t214297[] = {TX(10647)}; call(G.half2_4181, undefined, t214297, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t214295, NM(266), SITE(138453), t214296, uint32_t(4)); }); });
Value w_93427 = ({ const Value t214298[] = {TX(10648)}; call(G.half2_4181, undefined, t214298, uint32_t(1)); });
(void)({ const Value t214299 = P15_93426; ({ const Value t214300[] = {w_93427}; invoke(t214299, NM(202), SITE(138454), t214300, uint32_t(1)); }); });
(void)({ const Value t214301 = P15_93426; ({ const Value t214302[] = {w_93427, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(0.72), TX(289), Value(0.1)}), listed({Value(0.86), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214301, NM(266), SITE(138455), t214302, uint32_t(4)); }); });
(void)({ const Value t214303 = P15_93426; ({ const Value t214304[] = {w_93427, Value(0.4), TX(2576), Value(0.6)}; invoke(t214303, NM(204), SITE(138456), t214304, uint32_t(4)); }); });
(void)({ const Value t214305 = P15_93426; ({ const Value t214306[] = {({ const Value t214307[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4186, undefined, t214307, uint32_t(5)); }), TX(242)}; invoke(t214305, NM(202), SITE(138457), t214306, uint32_t(2)); }); });
(void)({ const Value t214308 = P15_93426; ({ const Value t214309[] = {TX(362), ({ const Value t214310[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t214310, uint32_t(5)); }), TX(8997)}; invoke(t214308, NM(287), SITE(138458), t214309, uint32_t(3)); }); });
(void)({ const Value t214311 = P15_93426; ({ const Value t214312[] = {({ const Value t214313[] = {TX(10649)}; call(G.half2_4181, undefined, t214313, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214311, NM(266), SITE(138459), t214312, uint32_t(4)); }); });
(void)({ const Value t214314 = P15_93426; ({ const Value t214315[] = {TX(47), ({ const Value t214316[] = {TX(10650)}; call(G.shut_4183, undefined, t214316, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214314, NM(287), SITE(138460), t214315, uint32_t(3)); }); });
(void)({ const Value t214317 = P15_93426; ({ const Value t214318[] = {TX(1937), ({ const Value t214319[] = {TX(10651)}; call(G.shut_4183, undefined, t214319, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214317, NM(287), SITE(138461), t214318, uint32_t(3)); }); });
(void)({ const Value t214320[] = {P15_93426, ({ const Value t214321[] = {TX(10651)}; call(G.shut_4183, undefined, t214321, uint32_t(1)); })}; call(G.redTurn_4203, undefined, t214320, uint32_t(2)); });
(void)({ const Value t214322 = P15_93426; ({ const Value t214323[] = {TX(2595), ({ const Value t214324[] = {TX(10652)}; call(G.shut_4183, undefined, t214324, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t214322, NM(287), SITE(138462), t214323, uint32_t(3)); }); });
for (Walk t214325(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t214325.next();) { Value y_93429 = t214325.now();
{
(void)({ const Value t214326 = P15_93426; ({ const Value t214327[] = {({ const Value t214328[] = {glue({TX(10653), y_93429, TX(10654), add(y_93429, Value(1.4)), TX(9386), Value((81.2 - ((num(y_93429) - 60.0) * 0.09))), TX(1), add(y_93429, Value(1.4)), TX(9386), Value((81.3 - ((num(y_93429) - 60.0) * 0.09))), TX(1), y_93429, TX(332)})}; call(G.shut_4183, undefined, t214328, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214326, NM(127), SITE(138463), t214327, uint32_t(2)); }); });
(void)({ const Value t214329 = P15_93426; ({ const Value t214330[] = {({ const Value t214331[] = {glue({TX(10653), y_93429, TX(10654), add(y_93429, Value(1.4)), TX(9386), Value((81.2 - ((num(y_93429) - 60.0) * 0.09))), TX(1), add(y_93429, Value(1.4)), TX(9386), Value((81.3 - ((num(y_93429) - 60.0) * 0.09))), TX(1), y_93429, TX(332)})}; call(G.shut_4183, undefined, t214331, uint32_t(1)); }), y_93429, add(y_93429, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214329, NM(1869), SITE(138464), t214330, uint32_t(4)); }); });
}
}
(void)({ const Value t214332 = P15_93426; ({ const Value t214333[] = {({ const Value t214334[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4186, undefined, t214334, uint32_t(4)); }), TX(242)}; invoke(t214332, NM(127), SITE(138465), t214333, uint32_t(2)); }); });
(void)({ const Value t214335 = P15_93426; ({ const Value t214336[] = {({ const Value t214337[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4186, undefined, t214337, uint32_t(4)); }), TX(242)}; invoke(t214335, NM(127), SITE(138466), t214336, uint32_t(2)); }); });
(void)({ const Value t214338 = P15_93426; ({ const Value t214339[] = {({ const Value t214340[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4186, undefined, t214340, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(1850)})})}; invoke(t214338, NM(266), SITE(138467), t214339, uint32_t(4)); }); });
(void)({ const Value t214341 = P15_93426; ({ const Value t214342[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t214341, NM(631), SITE(138468), t214342, uint32_t(4)); }); });
(void)({ const Value t214343 = P15_93426; ({ const Value t214344[] = {({ const Value t214345[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov3_4185, undefined, t214345, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t214343, NM(202), SITE(138469), t214344, uint32_t(3)); }); });
(void)({ const Value t214346 = P15_93426; ({ const Value t214347[] = {({ const Value t214348[] = {TX(10655)}; call(G.half2_4181, undefined, t214348, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(0.85), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214346, NM(266), SITE(138470), t214347, uint32_t(4)); }); });
(void)({ const Value t214349 = P15_93426; ({ const Value t214350[] = {({ const Value t214351[] = {TX(10656)}; call(G.arch2_4182, undefined, t214351, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t214349, NM(204), SITE(138471), t214350, uint32_t(4)); }); });
for (Walk t214352(listed({Value(55.4), Value(52.0), Value(48.6)})); t214352.next();) { Value y_93430 = t214352.now();
(void)({ const Value t214353 = P15_93426; ({ const Value t214354[] = {({ const Value t214355[] = {glue({TX(9606), y_93430, TX(10657), y_93430, TX(10658), Value((num(y_93430) - 1.0))})}; call(G.arch2_4182, undefined, t214355, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214353, NM(204), SITE(138472), t214354, uint32_t(4)); }); });
}
(void)({ const Value t214356 = P15_93426; ({ const Value t214357[] = {({ const Value t214358[] = {TX(10659)}; call(G.arch2_4182, undefined, t214358, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.25)}; invoke(t214356, NM(204), SITE(138473), t214357, uint32_t(4)); }); });
(void)({ const Value t214359 = P15_93426; ({ const Value t214360[] = {({ const Value t214361[] = {TX(10660)}; call(G.arch2_4182, undefined, t214361, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214359, NM(204), SITE(138474), t214360, uint32_t(4)); }); });
(void)({ const Value t214362 = P15_93426; ({ const Value t214363[] = {({ const Value t214364[] = {TX(10661)}; call(G.half2_4181, undefined, t214364, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.18)})})}; invoke(t214362, NM(266), SITE(138475), t214363, uint32_t(4)); }); });
(void)({ const Value t214365 = P15_93426; ({ const Value t214366[] = {({ const Value t214367[] = {TX(10662)}; call(G.run4_4184, undefined, t214367, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214365, NM(570), SITE(138476), t214366, uint32_t(4)); }); });
return undefined;
}
// p 131532
Value f15961(double r_94244, double o_94245, double c2_94240, double s2_94241) { 
return glue({Value(((r_94244 * c2_94240) - (o_94245 * s2_94241))), TX(1), Value(((r_94244 * s2_94241) + (o_94245 * c2_94240)))});
}
// heat 132609
Value w16000(const Call& c) { (void)c;     Value t_94490 = c[0]; 
return Value(less(({ const Value t222449 = get(t_94490, NM(2540), SITE(141518)); truthy(t222449) ? t222449 : Value(0.0); }), Value(108.0), 1));
}
// draw 133562
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94781 = c[0]; 
(void)({ const Value t224050 = P15_94781; ({ const Value t224051[] = {({ const Value t224052[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t224052, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t224050, NM(204), SITE(142149), t224051, uint32_t(4)); }); });
(void)({ const Value t224053 = P15_94781; ({ const Value t224054[] = {({ const Value t224055[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t224055, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t224053, NM(204), SITE(142150), t224054, uint32_t(4)); }); });
(void)({ const Value t224056 = P15_94781; ({ const Value t224057[] = {({ const Value t224058[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t224058, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t224056, NM(204), SITE(142151), t224057, uint32_t(4)); }); });
Value H6_94782 = TX(12604);
(void)({ const Value t224059 = P15_94781; ({ const Value t224060[] = {H6_94782, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t224059, NM(202), SITE(142152), t224060, uint32_t(2)); }); });
(void)({ const Value t224061 = P15_94781; ({ const Value t224062[] = {H6_94782, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t224061, NM(266), SITE(142153), t224062, uint32_t(4)); }); });
(void)({ const Value t224063 = P15_94781; ({ const Value t224064[] = {H6_94782, Value(0.35), TX(242), Value(0.8)}; invoke(t224063, NM(204), SITE(142154), t224064, uint32_t(4)); }); });
for (Walk t224065(listed({Value((-1.0)), Value(1.0)})); t224065.next();) { Value s2_94783 = t224065.now();
{
(void)({ const Value t224066 = P15_94781; ({ const Value t224067[] = {glue({TX(260), Value((num(s2_94783) * 9.0)), TX(12605), Value((num(s2_94783) * 9.6)), TX(2687), Value((num(s2_94783) * 10.0)), TX(12606), Value((num(s2_94783) * 9.4)), TX(12607)}), Value(0.3), TX(242), Value(0.7)}; invoke(t224066, NM(204), SITE(142155), t224067, uint32_t(4)); }); });
}
}
(void)({ const Value t224068 = P15_94781; ({ const Value t224069[] = {({ const Value t224070[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4234, undefined, t224070, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t224068, NM(202), SITE(142156), t224069, uint32_t(2)); }); });
(void)({ const Value t224071 = P15_94781; ({ const Value t224072[] = {({ const Value t224073[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4234, undefined, t224073, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224071, NM(266), SITE(142157), t224072, uint32_t(4)); }); });
{ double i_94784 = 0.0;
for (; (i_94784 < 6.0); (i_94784 = (i_94784 + 1.0))) {
{
double a2_94785 = (((i_94784 * M_PI) / 3.0) + 0.5);
(void)({ const Value t224075 = P15_94781; ({ const Value t224076[] = {({ const Value t224077[] = {Value((3.7 * std::cos(a2_94785))), Value((3.7 * std::sin(a2_94785))), Value(0.42)}; call(G.ell_4234, undefined, t224077, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224075, NM(202), SITE(142158), t224076, uint32_t(2)); }); });
}
} }
(void)({ const Value t224078 = P15_94781; ({ const Value t224079[] = {({ const Value t224080[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4234, undefined, t224080, uint32_t(3)); }), TX(242)}; invoke(t224078, NM(202), SITE(142159), t224079, uint32_t(2)); }); });
(void)({ const Value t224081 = P15_94781; ({ const Value t224082[] = {({ const Value t224083[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4234, undefined, t224083, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t224081, NM(204), SITE(142160), t224082, uint32_t(4)); }); });
(void)({ const Value t224084 = P15_94781; ({ const Value t224085[] = {({ const Value t224086[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t224086, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t224084, NM(202), SITE(142161), t224085, uint32_t(3)); }); });
return undefined;
}
// dash 134745
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95067 = c[0]; 
(void)({ const Value t226192 = P15_95067; ({ const Value t226193[] = {({ const Value t226194[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4186, undefined, t226194, uint32_t(5)); }), TX(242)}; invoke(t226192, NM(202), SITE(142945), t226193, uint32_t(2)); }); });
(void)({ const Value t226195 = P15_95067; ({ const Value t226196[] = {({ const Value t226197[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4186, undefined, t226197, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226195, NM(266), SITE(142946), t226196, uint32_t(4)); }); });
(void)({ const Value t226198 = P15_95067; ({ const Value t226199[] = {({ const Value t226200[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4186, undefined, t226200, uint32_t(4)); }), TX(242)}; invoke(t226198, NM(202), SITE(142947), t226199, uint32_t(2)); }); });
Value d_95068 = ({ const Value t226201[] = {TX(13010)}; call(G.shut_4183, undefined, t226201, uint32_t(1)); });
(void)({ const Value t226202 = P15_95067; ({ const Value t226203[] = {d_95068, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t226202, NM(202), SITE(142948), t226203, uint32_t(2)); }); });
(void)({ const Value t226204 = P15_95067; ({ const Value t226205[] = {d_95068, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t226204, NM(266), SITE(142949), t226205, uint32_t(4)); }); });
(void)({ const Value t226206 = P15_95067; ({ const Value t226207[] = {({ const Value t226208[] = {TX(13011)}; call(G.shut_4183, undefined, t226208, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t226206, NM(266), SITE(142950), t226207, uint32_t(4)); }); });
(void)({ const Value t226209 = P15_95067; ({ const Value t226210[] = {({ const Value t226211[] = {TX(13012)}; call(G.run4_4184, undefined, t226211, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226209, NM(204), SITE(142951), t226210, uint32_t(4)); }); });
(void)({ const Value t226212 = P15_95067; ({ const Value t226213[] = {({ const Value t226214[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4186, undefined, t226214, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226212, NM(202), SITE(142952), t226213, uint32_t(3)); }); });
(void)({ const Value t226215[] = {P15_95067, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226215, uint32_t(7)); });
(void)({ const Value t226216[] = {P15_95067, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226216, uint32_t(7)); });
(void)({ const Value t226217 = P15_95067; ({ const Value t226218[] = {({ const Value t226219[] = {TX(13013)}; call(G.shut_4183, undefined, t226219, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226217, NM(202), SITE(142953), t226218, uint32_t(2)); }); });
(void)({ const Value t226220 = P15_95067; ({ const Value t226221[] = {({ const Value t226222[] = {TX(13014)}; call(G.shut_4183, undefined, t226222, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t226220, NM(202), SITE(142954), t226221, uint32_t(2)); }); });
(void)({ const Value t226223 = P15_95067; ({ const Value t226224[] = {({ const Value t226225[] = {TX(13015)}; call(G.run4_4184, undefined, t226225, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t226223, NM(204), SITE(142955), t226224, uint32_t(4)); }); });
for (Walk t226226(listed({Value((-33.4)), Value(33.4)})); t226226.next();) { Value x_95069 = t226226.now();
{
Value q2_95070 = ({ const Value t226227[] = {Value((num(x_95069) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4186, undefined, t226227, uint32_t(5)); });
(void)({ const Value t226228 = P15_95067; ({ const Value t226229[] = {q2_95070, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t226228, NM(202), SITE(142956), t226229, uint32_t(2)); }); });
(void)({ const Value t226230 = P15_95067; ({ const Value t226231[] = {q2_95070, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t226230, NM(266), SITE(142957), t226231, uint32_t(4)); }); });
(void)({ const Value t226232 = P15_95067; ({ const Value t226233[] = {q2_95070, Value(0.5), TX(242), Value(0.8)}; invoke(t226232, NM(204), SITE(142958), t226233, uint32_t(4)); }); });
(void)({ const Value t226234 = P15_95067; ({ const Value t226235[] = {({ const Value t226236[] = {x_95069, Value((-24.8)), Value(4.7)}; call(G.ov3_4185, undefined, t226236, uint32_t(3)); }), TX(242)}; invoke(t226234, NM(202), SITE(142959), t226235, uint32_t(2)); }); });
(void)({ const Value t226237 = P15_95067; ({ const Value t226238[] = {({ const Value t226239[] = {x_95069, Value((-24.8)), Value(4.5)}; call(G.ov3_4185, undefined, t226239, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t226237, NM(204), SITE(142960), t226238, uint32_t(4)); }); });
for (Walk t226240(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t226240.next();) { Value k_95071 = t226240.now();
(void)({ const Value t226241 = P15_95067; ({ const Value t226242[] = {glue({TX(260), Value((num(x_95069) - 3.4)), TX(1), Value(((-24.8) + (num(k_95071) * 0.9))), TX(241), add(x_95069, Value(3.4)), TX(1), Value((((-24.8) + (num(k_95071) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t226241, NM(204), SITE(142961), t226242, uint32_t(4)); }); });
}
(void)({ const Value t226243 = P15_95067; ({ const Value t226244[] = {({ const Value t226245[] = {x_95069, Value((-36.2)), Value(5.0)}; call(G.ov3_4185, undefined, t226245, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226243, NM(202), SITE(142962), t226244, uint32_t(2)); }); });
(void)({ const Value t226246 = P15_95067; ({ const Value t226247[] = {({ const Value t226248[] = {x_95069, Value((-36.2)), Value(4.9)}; call(G.ov3_4185, undefined, t226248, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t226246, NM(204), SITE(142963), t226247, uint32_t(4)); }); });
(void)({ const Value t226249 = P15_95067; ({ const Value t226250[] = {({ const Value t226251[] = {glue({Value((num(x_95069) - 1.3)), TX(13016), add(x_95069, Value(1.3)), TX(13016), add(x_95069, Value(1.3)), TX(13017), Value((num(x_95069) - 1.3)), TX(13018)})}; call(G.shut_4183, undefined, t226251, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226249, NM(202), SITE(142964), t226250, uint32_t(2)); }); });
(void)({ const Value t226252 = P15_95067; ({ const Value t226253[] = {glue({TX(260), x_95069, TX(13019)}), Value(0.6), TX(263), Value(0.8)}; invoke(t226252, NM(204), SITE(142965), t226253, uint32_t(4)); }); });
}
}
(void)({ const Value t226254 = P15_95067; ({ const Value t226255[] = {({ const Value t226256[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4186, undefined, t226256, uint32_t(5)); }), TX(242)}; invoke(t226254, NM(202), SITE(142966), t226255, uint32_t(2)); }); });
(void)({ const Value t226257 = P15_95067; ({ const Value t226258[] = {({ const Value t226259[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t226259, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t226257, NM(202), SITE(142967), t226258, uint32_t(3)); }); });
(void)({ const Value t226260 = P15_95067; ({ const Value t226261[] = {({ const Value t226262[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4186, undefined, t226262, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t226260, NM(266), SITE(142968), t226261, uint32_t(4)); }); });
(void)({ const Value t226263[] = {P15_95067, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226263, uint32_t(7)); });
(void)({ const Value t226264 = P15_95067; ({ const Value t226265[] = {({ const Value t226266[] = {TX(13020)}; call(G.shut_4183, undefined, t226266, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t226264, NM(202), SITE(142969), t226265, uint32_t(2)); }); });
(void)({ const Value t226267 = P15_95067; ({ const Value t226268[] = {({ const Value t226269[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t226269, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t226267, NM(202), SITE(142970), t226268, uint32_t(2)); }); });
for (Walk t226270(listed({listed({Value((-38.6)), Value(49.0), TX(2619)}), listed({Value((-41.4)), Value(55.0), TX(2619)})})); t226270.next();) { const Value t226271 = listOf(t226270.now()); Value y_95072 = element(t226271, 0.0); Value x_95073 = element(t226271, 1.0); Value c2_95074 = element(t226271, 2.0);
{
(void)({ const Value t226272 = P15_95067; ({ const Value t226273[] = {glue({TX(13021), y_95072, TX(13022)}), Value(0.5), (less(y_95072, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t226272, NM(204), SITE(142971), t226273, uint32_t(4)); }); });
(void)({ const Value t226274 = P15_95067; ({ const Value t226275[] = {({ const Value t226276[] = {x_95073, Value((num(y_95072) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4186, undefined, t226276, uint32_t(5)); }), c2_95074, Value(0.9)}; invoke(t226274, NM(202), SITE(142972), t226275, uint32_t(3)); }); });
}
}
(void)({ const Value t226277 = P15_95067; ({ const Value t226278[] = {({ const Value t226279[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov3_4185, undefined, t226279, uint32_t(3)); }), TX(242)}; invoke(t226277, NM(202), SITE(142973), t226278, uint32_t(2)); }); });
(void)({ const Value t226280 = P15_95067; ({ const Value t226281[] = {({ const Value t226282[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov3_4185, undefined, t226282, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t226280, NM(204), SITE(142974), t226281, uint32_t(4)); }); });
(void)({ const Value t226283 = P15_95067; ({ const Value t226284[] = {({ const Value t226285[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4186, undefined, t226285, uint32_t(5)); }), TX(242)}; invoke(t226283, NM(202), SITE(142975), t226284, uint32_t(2)); }); });
(void)({ const Value t226286 = P15_95067; ({ const Value t226287[] = {({ const Value t226288[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4186, undefined, t226288, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226286, NM(202), SITE(142976), t226287, uint32_t(2)); }); });
(void)({ const Value t226289 = P15_95067; ({ const Value t226290[] = {({ const Value t226291[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t226291, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t226289, NM(202), SITE(142977), t226290, uint32_t(3)); }); });
for (Walk t226292(listed({Value(46.4), Value(60.4)})); t226292.next();) { Value x_95075 = t226292.now();
(void)({ const Value t226293 = P15_95067; ({ const Value t226294[] = {({ const Value t226295[] = {x_95075, Value((-56.0)), Value(1.2)}; call(G.ov3_4185, undefined, t226295, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t226293, NM(202), SITE(142978), t226294, uint32_t(2)); }); });
}
(void)({ const Value t226296 = P15_95067; ({ const Value t226297[] = {({ const Value t226298[] = {TX(13023)}; call(G.shut_4183, undefined, t226298, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t226296, NM(266), SITE(142979), t226297, uint32_t(4)); }); });
(void)({ const Value t226299 = P15_95067; ({ const Value t226300[] = {TX(13024), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t226299, NM(204), SITE(142980), t226300, uint32_t(4)); }); });
(void)({ const Value t226301 = P15_95067; ({ const Value t226302[] = {({ const Value t226303[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov3_4185, undefined, t226303, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226301, NM(266), SITE(142981), t226302, uint32_t(4)); }); });
return undefined;
}
// function 135549
Value w16115(const Call& c) { (void)c;     Value v_95263 = c[0]; 
return ({ const Value t227809 = ({ const Value t227807 = Value(Jround(num(v_95263))); ({ const Value t227808[] = {Value(16.0)}; invoke(t227807, NM(1128), SITE(143491), t227808, uint32_t(1)); }); }); ({ const Value t227810[] = {Value(2.0), TX(10)}; invoke(t227809, NM(1129), SITE(143492), t227810, uint32_t(2)); }); });
}
// draw 136441
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95663 = c[0]; Value L3_95664 = c[1]; Value X_95665 = c[2]; 
const Value t229412 = listOf(({ const Value t229411[] = {P15_95663, L3_95664, X_95665, made(SHAPE(2154), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229411, uint32_t(4)); })); Value x_95666 = element(t229412, 0.0); Value y_95667 = element(t229412, 1.0);
(void)({ const Value t229413[] = {P15_95663, ({ const Value t229414[] = {Value((num(x_95666) * 0.6)), Value(0.0), Value((num(x_95666) * 0.36)), y_95667}; call(G.between4_4366, undefined, t229414, uint32_t(4)); }), Value(0.0), y_95667, Value(0.07)}; call(G.raise_4358, undefined, t229413, uint32_t(5)); });
(void)({ const Value t229415[] = {P15_95663, ({ const Value t229416[] = {Value((num(x_95666) * 0.6)), Value(0.0), Value((num(x_95666) * 0.36)), y_95667}; call(G.two7_4364, undefined, t229416, uint32_t(4)); }), Value(0.36)}; call(G.fold_4357, undefined, t229415, uint32_t(3)); });
(void)({ const Value t229417[] = {P15_95663, Value((num(x_95666) * 0.3)), Value((num(L3_95664) * 0.36))}; call(G.jets_4363, undefined, t229417, uint32_t(3)); });
return undefined;
}
// draw 136605
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95779 = c[0]; Value L3_95780 = c[1]; Value X_95781 = c[2]; 
Value q2_95782 = ({ const Value t229673[] = {Value((num(L3_95780) * 0.5))}; call(X_95781, undefined, t229673, uint32_t(1)); }); Value y_95783 = ({ const Value t229674 = get(get(P15_95779, NM(143), SITE(144023)), NM(690), SITE(144024)); truthy(t229674) ? t229674 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t229675 = P15_95779; ({ const Value t229676[] = {({ const Value t229677[] = {Value(((-num(q2_95782)) * 0.13)), Value((num(L3_95780) * 0.02)), Value((num(q2_95782) * 0.13)), Value((num(L3_95780) * 0.97)), Value(0.0)}; call(G.box8_4361, undefined, t229677, uint32_t(5)); }), y_95783}; invoke(t229675, NM(202), SITE(144025), t229676, uint32_t(2)); }); });
(void)({ const Value t229678 = P15_95779; ({ const Value t229679[] = {({ const Value t229680[] = {Value(((-num(q2_95782)) * 0.48)), Value((num(L3_95780) * 0.6)), Value((num(q2_95782) * 0.48)), Value((num(L3_95780) * 0.84)), Value((num(q2_95782) * 0.44))}; call(G.box8_4361, undefined, t229680, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t229678, NM(202), SITE(144026), t229679, uint32_t(2)); }); });
(void)({ const Value t229681 = P15_95779; ({ const Value t229682[] = {({ const Value t229683[] = {Value(((-num(q2_95782)) * 0.07)), Value((num(L3_95780) * 0.2)), Value((num(q2_95782) * 0.07)), Value((num(L3_95780) * 0.235)), Value(1.0)}; call(G.box8_4361, undefined, t229683, uint32_t(5)); }), TX(242)}; invoke(t229681, NM(202), SITE(144027), t229682, uint32_t(2)); }); });
(void)({ const Value t229684 = P15_95779; ({ const Value t229685[] = {glue({TX(260), ({ const Value t229686[] = {Value(((-num(q2_95782)) * 0.9))}; call(G.N5_4351, undefined, t229686, uint32_t(1)); }), TX(1), ({ const Value t229687[] = {Value((num(L3_95780) * 0.34))}; call(G.N5_4351, undefined, t229687, uint32_t(1)); }), TX(241), ({ const Value t229688[] = {Value((num(q2_95782) * 0.9))}; call(G.N5_4351, undefined, t229688, uint32_t(1)); }), TX(1), ({ const Value t229689[] = {Value((num(L3_95780) * 0.34))}; call(G.N5_4351, undefined, t229689, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.5)}; invoke(t229684, NM(204), SITE(144028), t229685, uint32_t(4)); }); });
return undefined;
}
// loft 136821
Value w16233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_95915 = c[0]; Value col_95916 = c[1]; Value t229938 = c[2]; if (t229938.undef()) t229938 = Value(object()); const Value t229939 = t229938; needObject(t229939); Value t229940 = get(t229939, NM(15), SITE(144113)); if (t229940.undef()) t229940 = Value(false); Value round14_95917 = t229940; Value t229941 = get(t229939, NM(533), SITE(144114)); if (t229941.undef()) t229941 = Value(true); Value ends4_95918 = t229941; 
Value m3_95919 = lengthOf(element(rings4_95915, 0.0), SITE(144115)); Value mid5_95920 = ({ const Value t229942 = rings4_95915; ({ const Value t229943[] = {Value(function(w16234, "", 1, {m3_95919}, 2))}; invoke(t229942, NM(16), SITE(144116), t229943, uint32_t(1)); }); });
{ double i_95924 = 0.0;
for (; ({ double t229945 = i_95924; (t229945 < (num(lengthOf(rings4_95915, SITE(144117))) - 1.0)); }); (i_95924 = (i_95924 + 1.0))) {
{ double j_95925 = 0.0;
for (; less(Value(j_95925), m3_95919, 0); (j_95925 = (j_95925 + 1.0))) {
{
double k_95926 = Jmod((j_95925 + 1.0), num(m3_95919)); Value q2_95927 = listed({({ Value t229947 = element(rings4_95915, i_95924); element(t229947, j_95925); }), element(element(rings4_95915, i_95924), k_95926), element(element(rings4_95915, (i_95924 + 1.0)), k_95926), ({ Value t229948 = element(rings4_95915, (i_95924 + 1.0)); element(t229948, j_95925); })}); Value c2_95928 = ({ const Value t229950 = ({ const Value t229949[] = {element(mid5_95920, i_95924), element(mid5_95920, (i_95924 + 1.0))}; call(G.add9_4374, undefined, t229949, uint32_t(2)); }); ({ const Value t229951[] = {Value(function(w16236, "", 1, {}, 2))}; invoke(t229950, NM(16), SITE(144118), t229951, uint32_t(1)); }); });
Value f3_95929 = ({ const Value t229952[] = {({ const Value t229953[] = {({ const Value t229954[] = {element(q2_95927, 2.0), element(q2_95927, 0.0)}; call(G.sub_4375, undefined, t229954, uint32_t(2)); }), ({ const Value t229955[] = {element(q2_95927, 3.0), element(q2_95927, 1.0)}; call(G.sub_4375, undefined, t229955, uint32_t(2)); })}; call(G.cross4_4377, undefined, t229953, uint32_t(2)); })}; call(G.unit_4378, undefined, t229952, uint32_t(1)); });
if (less(({ const Value t229956[] = {f3_95929, ({ const Value t229957[] = {({ const Value t229959 = ({ const Value t229958[] = {element(q2_95927, 0.0), element(q2_95927, 2.0)}; call(G.add9_4374, undefined, t229958, uint32_t(2)); }); ({ const Value t229960[] = {Value(function(w16237, "", 1, {}, 2))}; invoke(t229959, NM(16), SITE(144119), t229960, uint32_t(1)); }); }), c2_95928}; call(G.sub_4375, undefined, t229957, uint32_t(2)); })}; call(G.dot2_4376, undefined, t229956, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_95929 = ({ const Value t229961 = f3_95929; ({ const Value t229962[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t229961, NM(16), SITE(144120), t229962, uint32_t(1)); }); }));
}
(void)({ const Value t229963 = self; ({ const Value t229964[] = {q2_95927, (truthy(round14_95917) ? listed({({ const Value t229965[] = {element(q2_95927, 0.0), element(mid5_95920, i_95924)}; call(G.sub_4375, undefined, t229965, uint32_t(2)); }), ({ const Value t229966[] = {element(q2_95927, 1.0), element(mid5_95920, i_95924)}; call(G.sub_4375, undefined, t229966, uint32_t(2)); }), ({ const Value t229967[] = {element(q2_95927, 2.0), element(mid5_95920, (i_95924 + 1.0))}; call(G.sub_4375, undefined, t229967, uint32_t(2)); }), ({ const Value t229968[] = {element(q2_95927, 3.0), element(mid5_95920, (i_95924 + 1.0))}; call(G.sub_4375, undefined, t229968, uint32_t(2)); })}) : f3_95929), col_95916}; invoke(t229963, NM(1663), SITE(144121), t229964, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_95918)) {
for (Walk t229969(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_95915, SITE(144122))) - 1.0)), Value((num(lengthOf(rings4_95915, SITE(144123))) - 2.0))})})); t229969.next();) { const Value t229970 = listOf(t229969.now()); Value i_95933 = element(t229970, 0.0); Value o_95934 = element(t229970, 1.0);
{
Value f3_95935 = ({ const Value t229971[] = {({ const Value t229972[] = {element(mid5_95920, i_95933), element(mid5_95920, o_95934)}; call(G.sub_4375, undefined, t229972, uint32_t(2)); })}; call(G.unit_4378, undefined, t229971, uint32_t(1)); });
{ double j_95936 = 1.0;
for (; ({ double t229974 = j_95936; (t229974 < (num(m3_95919) - 1.0)); }); (j_95936 = (j_95936 + 1.0))) {
(void)({ const Value t229975 = self; ({ const Value t229976[] = {listed({element(element(rings4_95915, i_95933), 0.0), ({ Value t229977 = element(rings4_95915, i_95933); element(t229977, j_95936); }), ({ Value t229978 = element(rings4_95915, i_95933); element(t229978, (j_95936 + 1.0)); })}), listed({f3_95935, f3_95935, f3_95935}), col_95916}; invoke(t229975, NM(3345), SITE(144124), t229976, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229979 = self; invoke(t229979, NM(819), SITE(144125), nullptr, uint32_t(0)); });
return undefined;
}
// throws 137738
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96366 = c[0]; Value far7_96367 = c[1]; 
const Value t231047 = self; needObject(t231047); Value gl_96368 = get(t231047, NM(339), SITE(145129)); Value S37_96369 = ({ const Value t231049 = self; Value t231048 = get(t231049, NM(78), SITE(145130)); if (!truthy(t231048)) { t231048 = ({ const Value t231050[] = {Value(54.0)}; construct(global(NM(540), SITE(145132)), t231050, uint32_t(1)); }); set(t231049, NM(78), t231048, SITE(145131)); } t231048; });
if (truthy(get(self, NM(581), SITE(145133)))) {
for (Walk t231051(get(self, NM(581), SITE(145134))); t231051.next();) { Value q2_96370 = t231051.now();
{
if ((!truthy(get(q2_96370, NM(153), SITE(145135))) || less(get(q2_96370, NM(363), SITE(145136)), far7_96367, 1))) {
continue;
}
double W9_96371 = ({ Value t231052 = get(get(q2_96370, NM(153), SITE(145137)), NM(4), SITE(145138)); (num(t231052) / num(get(q2_96370, NM(1338), SITE(145139)))); });
double j_96372 = 0.0;
for (Walk t231053(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231053.next();) { const Value t231054 = listOf(t231053.now()); Value u_96373 = element(t231054, 0.0); Value v_96374 = element(t231054, 1.0);
{
(void)({ double t231058 = ({ const double t231056 = j_96372; j_96372 = (t231056 + 1.0); t231056; }); ({ const double t231057 = ({ Value t231055 = get(q2_96370, NM(7), SITE(145140)); (num(t231055) - num(element(eye4_96366, 0.0))); }); put(S37_96369, Value(t231058), Value(t231057)); t231057; }); });
(void)({ double t231062 = ({ const double t231060 = j_96372; j_96372 = (t231060 + 1.0); t231060; }); ({ const double t231061 = ({ Value t231059 = get(q2_96370, NM(8), SITE(145141)); (num(t231059) - num(element(eye4_96366, 1.0))); }); put(S37_96369, Value(t231062), Value(t231061)); t231061; }); });
(void)({ double t231066 = ({ const double t231064 = j_96372; j_96372 = (t231064 + 1.0); t231064; }); ({ const double t231065 = ({ Value t231063 = get(q2_96370, NM(4), SITE(145142)); (num(t231063) - num(element(eye4_96366, 2.0))); }); put(S37_96369, Value(t231066), Value(t231065)); t231065; }); });
(void)({ const Value t231068 = u_96373; put(S37_96369, Value(({ const double t231067 = j_96372; j_96372 = (t231067 + 1.0); t231067; })), t231068); t231068; });
(void)({ double t231071 = ({ const double t231069 = j_96372; j_96372 = (t231069 + 1.0); t231069; }); ({ const double t231070 = (truthy(v_96374) ? (1.0 - (num(get(q2_96370, NM(3364), SITE(145143))) / W9_96371)) : 0.0); put(S37_96369, Value(t231071), Value(t231070)); t231070; }); });
(void)({ double t231074 = ({ const double t231072 = j_96372; j_96372 = (t231072 + 1.0); t231072; }); ({ const double t231073 = ((num(u_96373) - 0.5) * W9_96371); put(S37_96369, Value(t231074), Value(t231073)); t231073; }); });
(void)({ double t231077 = ({ const double t231075 = j_96372; j_96372 = (t231075 + 1.0); t231075; }); ({ const double t231076 = (truthy(v_96374) ? 0.0 : (W9_96371 - num(get(q2_96370, NM(3364), SITE(145144))))); put(S37_96369, Value(t231077), Value(t231076)); t231076; }); });
(void)({ const double t231079 = 0.0; put(S37_96369, Value(({ const double t231078 = j_96372; j_96372 = (t231078 + 1.0); t231078; })), Value(t231079)); t231079; });
(void)({ const double t231081 = 0.0; put(S37_96369, Value(({ const double t231080 = j_96372; j_96372 = (t231080 + 1.0); t231080; })), Value(t231081)); t231081; });
}
}
(void)({ const Value t231082 = gl_96368; ({ const Value t231083[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231082, NM(200), SITE(145145), t231083, uint32_t(2)); }); });
(void)({ const Value t231084 = gl_96368; ({ const Value t231085[] = {get(q2_96370, NM(153), SITE(145146))}; invoke(t231084, NM(1063), SITE(145147), t231085, uint32_t(1)); }); });
(void)({ const Value t231086 = gl_96368; ({ const Value t231087[] = {TX(288), S37_96369, Value(54.0)}; invoke(t231086, NM(942), SITE(145148), t231087, uint32_t(3)); }); });
}
}
}
return undefined;
}
// edge5 139857
Value f16519(Value side7_97460, Value R5_97451) { 
return (less(side7_97460, Value(0.0), 1) ? element(get(R5_97451, NM(111), SITE(147435)), 0.0) : element(get(R5_97451, NM(111), SITE(147436)), 1.0));
}
// speaker 141471
Value w16695(const Call& c) { (void)c;     Value D10_98468 = c[0]; Value b_98469 = c[1]; Value h4_98470 = c[2]; Value r_98471 = c[3]; Value t236365 = c[4]; if (t236365.undef()) t236365 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98472 = t236365; 
(void)({ const Value t236366 = D10_98468; ({ const Value t236367[] = {({ const Value t236368 = D10_98468; ({ const Value t236369[] = {b_98469, h4_98470, r_98471}; invoke(t236368, NM(15), SITE(149541), t236369, uint32_t(3)); }); }), col_98472}; invoke(t236366, NM(202), SITE(149542), t236367, uint32_t(2)); }); });
(void)({ const Value t236370 = D10_98468; ({ const Value t236371[] = {({ const Value t236372 = D10_98468; ({ const Value t236373[] = {b_98469, h4_98470, r_98471}; invoke(t236372, NM(15), SITE(149543), t236373, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t236370, NM(48), SITE(149544), t236371, uint32_t(4)); }); });
(void)({ const Value t236374 = D10_98468; ({ const Value t236375[] = {({ const Value t236376 = D10_98468; ({ const Value t236377[] = {b_98469, h4_98470, Value((num(r_98471) * 0.72))}; invoke(t236376, NM(15), SITE(149545), t236377, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236374, NM(48), SITE(149546), t236375, uint32_t(4)); }); });
return undefined;
}
// door 141495
Value w16697(const Call& c) { (void)c;     Value D10_98479 = c[0]; 
(void)({ const Value t236399 = D10_98479; ({ const Value t236400[] = {TX(13586), Value(0.4), TX(242), Value(0.7)}; invoke(t236399, NM(204), SITE(149557), t236400, uint32_t(4)); }); });
Value I2_98480 = TX(13587);
(void)({ const Value t236401 = D10_98479; ({ const Value t236402[] = {I2_98480, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t236401, NM(202), SITE(149558), t236402, uint32_t(2)); }); });
(void)({ const Value t236403 = D10_98479; ({ const Value t236404[] = {I2_98480, listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t236403, NM(266), SITE(149559), t236404, uint32_t(2)); }); });
{ double b_98481 = 8.0;
for (; (b_98481 < 60.0); (void)(b_98481 = (b_98481 + 2.6))) {
(void)({ const Value t236406 = D10_98479; ({ const Value t236407[] = {listed({listed({Value(b_98481), Value(8.0)}), listed({Value((b_98481 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t236406, NM(204), SITE(149560), t236407, uint32_t(4)); }); });
} }
(void)({ const Value t236408 = D10_98479; ({ const Value t236409[] = {I2_98480, Value(0.4), TX(242), Value(0.8)}; invoke(t236408, NM(48), SITE(149561), t236409, uint32_t(4)); }); });
(void)({ const Value t236410 = D10_98479; ({ const Value t236411[] = {({ const Value t236412 = D10_98479; ({ const Value t236413[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t236412, NM(113), SITE(149562), t236413, uint32_t(5)); }); }), TX(242)}; invoke(t236410, NM(202), SITE(149563), t236411, uint32_t(2)); }); });
(void)({ const Value t236414 = D10_98479; ({ const Value t236415[] = {({ const Value t236416 = D10_98479; ({ const Value t236417[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t236416, NM(113), SITE(149564), t236417, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t236414, NM(202), SITE(149565), t236415, uint32_t(4)); }); });
(void)({ const Value t236418 = D10_98479; ({ const Value t236419[] = {TX(13588), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t236418, NM(204), SITE(149566), t236419, uint32_t(5)); }); });
(void)({ const Value t236420 = D10_98479; ({ const Value t236421[] = {TX(13589), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t236420, NM(204), SITE(149567), t236421, uint32_t(5)); }); });
for (Walk t236422(listed({Value(27.0), Value(45.0)})); t236422.next();) { Value b_98482 = t236422.now();
(void)({ const Value t236423 = D10_98479; ({ const Value t236424[] = {({ const Value t236425 = D10_98479; ({ const Value t236426[] = {b_98482, Value(12.8), Value(0.9)}; invoke(t236425, NM(15), SITE(149568), t236426, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(3.0)}; invoke(t236423, NM(202), SITE(149569), t236424, uint32_t(4)); }); });
}
(void)({ const Value t236427 = D10_98479; ({ const Value t236428[] = {TX(13590), Value(0.4), TX(242), Value(0.7)}; invoke(t236427, NM(48), SITE(149570), t236428, uint32_t(4)); }); });
return undefined;
}
// function 142162
Value w16736(const Call& c) { (void)c;   const double w_98592 = num(c.fn->held_()[0]);  const Value t237231 = listOf(c[0]); Value u_98593 = element(t237231, 0.0); Value v_98594 = element(t237231, 1.0); 
return listed({Value((num(u_98593) - (w_98592 * 0.16))), add(v_98594, Value((w_98592 * 0.16)))});
}
// door 142835
Value w16775(const Call& c) { (void)c;     Value D10_98723 = c[0]; 
(void)({ const Value t238048 = D10_98723; ({ const Value t238049[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t238048, NM(204), SITE(150337), t238049, uint32_t(4)); }); });
{ double b_98724 = 4.0;
for (; (b_98724 < 60.0); (void)(b_98724 = (b_98724 + 6.0))) {
(void)({ const Value t238051 = D10_98723; ({ const Value t238052[] = {({ const Value t238053 = D10_98723; ({ const Value t238054[] = {Value(b_98724), Value(1.7), Value(0.5)}; invoke(t238053, NM(15), SITE(150338), t238054, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t238051, NM(202), SITE(150339), t238052, uint32_t(2)); }); });
} }
(void)({ const Value t238055 = D10_98723; ({ const Value t238056[] = {({ const Value t238057 = D10_98723; ({ const Value t238058[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238057, NM(113), SITE(150340), t238058, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t238055, NM(202), SITE(150341), t238056, uint32_t(2)); }); });
(void)({ const Value t238059 = D10_98723; ({ const Value t238060[] = {({ const Value t238061 = D10_98723; ({ const Value t238062[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238061, NM(113), SITE(150342), t238062, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t238059, NM(48), SITE(150343), t238060, uint32_t(4)); }); });
(void)({ const Value t238063 = D10_98723; ({ const Value t238064[] = {({ const Value t238065 = D10_98723; ({ const Value t238066[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t238065, NM(113), SITE(150344), t238066, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238063, NM(202), SITE(150345), t238064, uint32_t(2)); }); });
(void)({ const Value t238067 = D10_98723; ({ const Value t238068[] = {TX(13830), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t238067, NM(204), SITE(150346), t238068, uint32_t(5)); }); });
(void)({ const Value t238069 = D10_98723; ({ const Value t238070[] = {TX(13829), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238069, NM(48), SITE(150347), t238070, uint32_t(4)); }); });
return undefined;
}
// constructor 143079
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238276 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(653), t238276, SITE(150484)); t238276; });
(void)({ const Value t238277 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(227), t238277, SITE(150485)); t238277; });
(void)({ const Value t238278 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3496), t238278, SITE(150486)); t238278; });
(void)({ const Value t238279 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3497), t238279, SITE(150487)); t238279; });
(void)({ const Value t238280 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(87), t238280, SITE(150488)); t238280; });
(void)({ const Value t238281 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3498), t238281, SITE(150489)); t238281; });
(void)({ const double t238282 = 1.0; set(self, NM(1126), Value(t238282), SITE(150490)); t238282; });
(void)({ const Value t238283 = TX(2); set(self, NM(3499), t238283, SITE(150491)); t238283; });
(void)({ const Value t238284 = construct(G.Clock_4604, nullptr, uint32_t(0)); set(self, NM(2077), t238284, SITE(150492)); t238284; });
(void)({ const Value t238286 = ({ const Value t238285[] = {G.chief_228}; construct(G.Clocks_229, t238285, uint32_t(1)); }); set(self, NM(2208), t238286, SITE(150493)); t238286; });
(void)({ const Value t238287 = TX(2); set(self, NM(1235), t238287, SITE(150494)); t238287; });
(void)({ const double t238288 = 0.0; set(self, NM(54), Value(t238288), SITE(150495)); t238288; });
return self;
}
// function 143307
Value w16826(const Call& c) { (void)c;   const Value box10_98885 = c.fn->held_()[0]; const double mid5_98890 = num(c.fn->held_()[1]); Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t238799 = listOf(c[0]); Value a2_98947 = element(t238799, 0.0); Value b_98948 = element(t238799, 1.0); Value top3_98949 = element(t238799, 3.0); 
return listed({({ Value t238800 = add(get(box10_98885, NM(7), SITE(151056)), Value(mid5_98890)); add(t238800, Value((num(a2_98947) * num(get(q2_98886->v, NM(164), SITE(151057)))))); }), ({ Value t238801 = add(get(box10_98885, NM(7), SITE(151058)), Value(mid5_98890)); add(t238801, Value((num(b_98948) * num(get(q2_98886->v, NM(164), SITE(151059)))))); }), Value(({ Value t238803 = ({ Value t238802 = get(box10_98885, NM(8), SITE(151060)); add(t238802, get(q2_98886->v, NM(772), SITE(151061))); }); (num(t238803) - (num(top3_98949) * num(get(q2_98886->v, NM(164), SITE(151062))))); }))});
}
// writes 145332
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99662 = c[0]; Value dt_99663 = c[1]; Value v_99664 = c[2]; Value w_99665 = c[3]; 
Value R5_99666 = get(self, NM(1887), SITE(152528)); Value g_99667 = get(self, NM(3236), SITE(152529)); Value x_99668 = ({ Value t240851 = get(self, NM(255), SITE(152530)); add(t240851, ({ const Value t240850 = get(self, NM(371), SITE(152531)); truthy(t240850) ? t240850 : Value(0.0); })); }); double m3_99669 = (num(({ Value t240852 = get(g_99667, NM(716), SITE(152532)); add(t240852, get(g_99667, NM(665), SITE(152533))); })) / 2.0); Value lock2_99670 = ({ const Value t240853 = get(t_99662, NM(1119), SITE(152534)); truthy(t240853) ? t240853 : Value(0.0); }); Value hot3_99671 = ({ const Value t240854[] = {Value(((num(({ const Value t240855 = get(t_99662, NM(2465), SITE(152535)); !t240855.none() ? t240855 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4647, undefined, t240854, uint32_t(3)); }); double over23_99672 = (truthy(get(self, NM(2060), SITE(152536))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_99665)) - std::fabs(num(v_99664)))) * (((num(w_99665) * num(v_99664)) < (-0.5)) ? 0.0 : 1.0))); bool two8_99673 = equal(get(self, NM(57), SITE(152537)), TX(1555)); bool foot8_99674 = less(({ const Value t240856 = get(t_99662, NM(666), SITE(152538)); truthy(t240856) ? t240856 : Value(0.0); }), Value(0.05), 1); Value tar5_99675 = ({ const Value t240857 = get(self, NM(1427), SITE(152539)); !t240857.none() ? t240857 : Value((truthy(get(self, NM(60), SITE(152540))) ? 0.0 : 1.0)); });
(void)({ const Value t240858 = R5_99666; ({ const Value t240859[] = {dt_99663}; invoke(t240858, NM(424), SITE(152541), t240859, uint32_t(1)); }); });
{ double a2_99676 = 0.0;
for (; (a2_99676 < 2.0); (a2_99676 = (a2_99676 + 1.0))) {
{
Value d_99677 = (truthy(a2_99676) ? get(g_99667, NM(387), SITE(152542)) : get(g_99667, NM(727), SITE(152543))); bool spins_99678 = (truthy(a2_99676) ? less(get(self, NM(1925), SITE(152544)), Value(0.0), 1) : !equal(get(self, NM(1925), SITE(152545)), Value(1.0))); bool held6_99679 = (foot8_99674 || (two8_99673 ? (a2_99676 == 1.0) : (a2_99676 == 0.0)));
(void)({ const Value t240861 = R5_99666; ({ const Value t240862[] = {Value(a2_99676), add(x_99668, d_99677), ({ Value t240866 = ({ const Value t240863 = get(self, NM(115), SITE(152546)); truthy(t240863) ? t240863 : Value(0.0); }); add(t240866, Value(({ Value t240865 = ({ const Value t240864 = get(self, NM(391), SITE(152547)); truthy(t240864) ? t240864 : Value(0.0); }); (num(t240865) * (num(d_99677) - m3_99669)); }))); }), (truthy(get(self, NM(2060), SITE(152548))) ? Value(0.0) : ({ const Value t240867[] = {(held6_99679 ? lock2_99670 : Value(0.0)), Value((spins_99678 ? over23_99672 : 0.0)), Value(std::fabs(num(v_99664))), hot3_99671, tar5_99675}; call(G.black_4470, undefined, t240867, uint32_t(5)); })), dt_99663}; invoke(t240861, NM(3581), SITE(152549), t240862, uint32_t(5)); }); });
}
} }
return undefined;
}
// face5 145704
double f16999(double i_99871, Value X02_99840, Value k_99831, double bend3_99858) { Globals& G = *now_; 
return ({ double t241544 = (num(X02_99840) - (0.02 * num(k_99831))); (t241544 - ((bend3_99858 * (1.0 - num(element(G.RAILS_4712, (i_99871 + 1.0))))) * 0.6)); });
}
// function 146181
Value w17021(const Call& c) { (void)c;   const Value x_100095 = c.fn->held_()[0]; const Value P15_100103 = c.fn->held_()[1]; const Value k_100098 = c.fn->held_()[2]; const Value hx7_100108 = c.fn->held_()[3]; const double C1_100106 = num(c.fn->held_()[4]); const double S110_100107 = num(c.fn->held_()[5]); const double hy2_100109 = num(c.fn->held_()[6]);  Value p_100121 = c[0]; Value i_100122 = c[1]; 
return ({ const Value t242168 = x_100095; ({ Arr* t242169 = array(1); spread(t242169, f17019(p_100121, 0.0, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109)); const Value t242169r = invoke(t242168, NM(186), SITE(153766), t242169->a, uint32_t(t242169->n)); keep(t242169); t242169r; }); });
}
// function 147053
Value w17086(const Call& c) { (void)c;   const double r_100651 = num(c.fn->held_()[0]);  Value k_100653 = c[0]; 
return Value((num(k_100653) * r_100651));
}
// function 148362
Value w17204(const Call& c) { (void)c;     Value g_101236 = c[0]; 
return ({ const Value t245351 = get(g_101236, NM(1431), SITE(156804)); ({ const Value t245352[] = {Value(function(w17205, "", 1, {}, 2))}; invoke(t245351, NM(16), SITE(156805), t245352, uint32_t(1)); }); });
}
// function 149223
Value w17315(const Call& c) { (void)c;     Value p2_101500 = c[0]; 
return get(get(p2_101500, NM(160), SITE(157768)), NM(696), SITE(157769));
}
// worry 149493
Value w17325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101526 = get(self, NM(577), SITE(157907));
if (truthy(({ const Value t246489 = ({ const Value t246488 = ({ const bool t246486 = (looseEqual(get(n3_101526, NM(3722), SITE(157908)), null) || !truthy(get(n3_101526, NM(1241), SITE(157909)))); t246486 ? Value(t246486) : get(n3_101526, NM(2126), SITE(157910)); }); truthy(t246488) ? t246488 : Value(({ Value t246487 = get(self, NM(153), SITE(157911)); less(t246487, get(n3_101526, NM(3722), SITE(157912)), 0); })); }); truthy(t246489) ? t246489 : Value(less(get(n3_101526, NM(3723), SITE(157913)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t246490 = n3_101526; const Value t246492 = get(t246490, NM(3723), SITE(157914)); const double t246493 = (num(t246492) + 1.0); set(t246490, NM(3723), Value(t246493), SITE(157915)); t246493; });
(void)({ const Value t246496 = ({ Value t246495 = add(get(self, NM(153), SITE(157916)), Value(5.0)); add(t246495, Value((5.0 * num(({ const Value t246494 = self; invoke(t246494, NM(1305), SITE(157917), nullptr, uint32_t(0)); }))))); }); set(n3_101526, NM(3722), t246496, SITE(157918)); t246496; });
if (({ Value t246498 = ({ const Value t246497 = self; invoke(t246497, NM(1305), SITE(157919), nullptr, uint32_t(0)); }); less(t246498, Value((0.35 + (0.5 * num(get(self, NM(3688), SITE(157920)))))), 0); })) {
(void)({ const Value t246499 = self; ({ const Value t246500[] = {Value(3.0), listed({TX(14117), TX(14118), TX(14113)}), made(SHAPE(2339), {Value(0.25)})}; invoke(t246499, NM(1037), SITE(157921), t246500, uint32_t(3)); }); });
}
return undefined;
}
// function 149996
Value w17395(const Call& c) { (void)c;     Value o_101755 = c[0]; 
return get(o_101755, NM(229), SITE(158828));
}
// function 150130
Value w17405(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101789 = c.fn->held_()[0];  Value b_101792 = c[0]; 
(void)({ const Value t247592 = b_101792; set(L3_101789, NM(127), t247592, SITE(159003)); t247592; });
(void)({ const bool t247593 = false; set(L3_101789, NM(1067), Value(t247593), SITE(159004)); t247593; });
if (!truthy(b_101792)) {
(void)({ const Value t247594 = add(get(self, NM(153), SITE(159005)), Value(60.0)); set(L3_101789, NM(1595), t247594, SITE(159006)); t247594; });
}
return undefined;
}
// function 150235
Value w17481(const Call& c) { (void)c;     Value e_101879 = c[0]; 
return Value((({ double t248162 = ({ double t248159 = ({ Value t248156 = ({ const Value t248152 = e_101879; ({ const Value t248153[] = {TX(97), TX(8137), TX(1882), TX(214), TX(1982)}; invoke(t248152, NM(54), SITE(159282), t248153, uint32_t(5)); }); }); (num(t248156) * (truthy(({ const Value t248154 = e_101879; ({ const Value t248155[] = {TX(233)}; invoke(t248154, NM(54), SITE(159283), t248155, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t248159 * num(({ const Value t248157 = e_101879; ({ const Value t248158[] = {Value((-1.0)), Value(4.0)}; invoke(t248157, NM(405), SITE(159284), t248158, uint32_t(2)); }); }))); }); (t248162 * num(add(Value(0.35), ({ const Value t248160 = e_101879; ({ const Value t248161[] = {Value(205.0), Value(335.0)}; invoke(t248160, NM(422), SITE(159285), t248161, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150281
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value e_101922 = c[0]; 
return Value((({ double t248418 = ({ double t248416 = ({ Value t248413 = ({ const Value t248410 = e_101922; ({ const Value t248411[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t248410, NM(422), SITE(159410), t248411, uint32_t(3)); }); }); (num(t248413) * num(({ Value t248412 = get(e_101922, NM(352), SITE(159411)); add(t248412, Value((0.8 * num(get(e_101922, NM(3774), SITE(159412)))))); }))); }); (t248416 * num(({ const Value t248414 = e_101922; ({ const Value t248415[] = {TX(3405), TX(214), TX(61)}; invoke(t248414, NM(54), SITE(159413), t248415, uint32_t(3)); }); }))); }); (t248418 * num(({ const Value t248417[] = {get(e_101922, NM(135), SITE(159414)), Value(9.0), Value(14.0)}; call(G.up3_4828, undefined, t248417, uint32_t(3)); }))); }) * 1.3));
}
// function 150332
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value e_101970 = c[0]; 
return Value((({ Value t248842 = ({ const Value t248839[] = {e_101970, TX(8607), TX(7509)}; call(G.at13_4830, undefined, t248839, uint32_t(3)); }); (num(t248842) * num(({ const Value t248840 = e_101970; ({ const Value t248841[] = {Value(6.0), Value(14.0)}; invoke(t248840, NM(405), SITE(159587), t248841, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150562
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value e_102142 = c[0]; 
return Value((({ Value t249789 = ({ const Value t249780 = e_102142; ({ const Value t249781[] = {TX(214), TX(1934)}; invoke(t249780, NM(54), SITE(160091), t249781, uint32_t(2)); }); }); (num(t249789) * ({ double t249788 = ({ Value t249784 = ({ const Value t249782[] = {get(e_102142, NM(133), SITE(160092)), Value(5.7), Value(5.95)}; call(G.up4_4850, undefined, t249782, uint32_t(3)); }); (num(t249784) * (1.0 - num(({ const Value t249783[] = {get(e_102142, NM(133), SITE(160093)), Value(6.4), Value(6.7)}; call(G.up4_4850, undefined, t249783, uint32_t(3)); })))); }); (t249788 + ({ Value t249787 = ({ const Value t249785[] = {get(e_102142, NM(133), SITE(160094)), Value(17.2), Value(17.5)}; call(G.up4_4850, undefined, t249785, uint32_t(3)); }); (num(t249787) * (1.0 - num(({ const Value t249786[] = {get(e_102142, NM(133), SITE(160095)), Value(18.6), Value(18.9)}; call(G.up4_4850, undefined, t249786, uint32_t(3)); })))); })); })); }) * 2.5));
}
// step 150710
Value w17797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102236 = c[0]; Value dt_102237 = c[1]; 
(void)({ const Value t250294 = self; const Value t250296 = get(t250294, NM(153), SITE(160421)); const Value t250297 = add(t250296, dt_102237); set(t250294, NM(153), t250297, SITE(160422)); t250297; });
Value t_102238 = get(self, NM(153), SITE(160423));
(void)({ const Value t250301 = ({ const Value t250300 = get(o_102236, NM(1819), SITE(160424)); !t250300.none() ? t250300 : ({ Value t250299 = get(self, NM(1819), SITE(160425)); add(t250299, Value(((num(({ const Value t250298 = get(o_102236, NM(1907), SITE(160426)); truthy(t250298) ? t250298 : Value(0.0); })) / 3.6) * num(dt_102237)))); }); }); set(self, NM(1819), t250301, SITE(160427)); t250301; });
double kmh_102239 = std::fabs(num(({ const Value t250302 = get(o_102236, NM(1907), SITE(160428)); truthy(t250302) ? t250302 : Value(0.0); })));
(void)({ const Value t250303 = o_102236; set(self, NM(2955), t250303, SITE(160429)); t250303; });
Value room8_102240 = (equal(get(o_102236, NM(79), SITE(160435)), TX(518)) ? ({ const Value t250310 = ({ Value t250305; t250305 = ({ const Value t250307 = ({ const Value t250306 = get(o_102236, NM(150), SITE(160430)); if (t250306.none()) goto L250304; get(t250306, NM(79), SITE(160431)); }); if (t250307.none()) goto L250304; const Value t250308 = get(t250307, NM(1944), SITE(160432)); if (t250308.none()) goto L250304; ({ const Value t250309[] = {get(o_102236, NM(150), SITE(160433)), get(self, NM(1819), SITE(160434))}; call(t250308, t250307, t250309, uint32_t(2)); }); }); L250304: t250305; }); truthy(t250310) ? t250310 : TX(2); }) : null);
if ((!truthy(get(o_102236, NM(79), SITE(160436))) || equal(room8_102240, TX(2)))) {
{
(void)({ const Value t250311 = Value(array()); set(self, NM(942), t250311, SITE(160437)); t250311; });
(void)({ const Value t250312 = get(self, NM(3777), SITE(160438)); invoke(t250312, NM(199), SITE(160439), nullptr, uint32_t(0)); });
(void)({ const Value t250313 = Value(array()); set(self, NM(3778), t250313, SITE(160440)); t250313; });
(void)({ const Value t250314 = ((kmh_102239 < 3.0) ? add(get(self, NM(553), SITE(160441)), dt_102237) : Value(0.0)); set(self, NM(553), t250314, SITE(160442)); t250314; });
if (truthy(get(o_102236, NM(79), SITE(160443)))) {
(void)({ const Value t250315 = self; ({ const Value t250316[] = {o_102236}; invoke(t250315, NM(3788), SITE(160444), t250316, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t250317 = get(self, NM(3789), SITE(160445)); !equal(t250317, get(o_102236, NM(79), SITE(160446))); })) {
{
if (truthy(get(self, NM(3789), SITE(160447)))) {
{
Value p_102243 = get(self, NM(1819), SITE(160448));
(void)({ const Value t250318 = self; invoke(t250318, NM(199), SITE(160449), nullptr, uint32_t(0)); });
(void)({ const Value t250319 = p_102243; set(self, NM(1819), t250319, SITE(160450)); t250319; });
}
}
(void)({ const Value t250320 = get(o_102236, NM(79), SITE(160451)); set(self, NM(3789), t250320, SITE(160452)); t250320; });
}
}
if ((((num(t_102238) - num(get(self, NM(122), SITE(160453)))) > 1.0) || !truthy(get(self, NM(247), SITE(160454))))) {
{
(void)({ const Value t250321 = t_102238; set(self, NM(122), t250321, SITE(160455)); t250321; });
(void)({ const Value t250322 = self; ({ const Value t250323[] = {o_102236}; invoke(t250322, NM(3790), SITE(160456), t250323, uint32_t(1)); }); });
(void)({ const Value t250326 = ({ const Value t250324 = self; ({ const Value t250325[] = {o_102236}; invoke(t250324, NM(2715), SITE(160457), t250325, uint32_t(1)); }); }); set(self, NM(247), t250326, SITE(160458)); t250326; });
(void)({ const Value t250327 = self; ({ const Value t250328[] = {Value(kmh_102239)}; invoke(t250327, NM(586), SITE(160459), t250328, uint32_t(1)); }); });
(void)({ const Value t250329 = self; invoke(t250329, NM(485), SITE(160460), nullptr, uint32_t(0)); });
}
}
Value e_102241 = get(self, NM(247), SITE(160461));
(void)({ const double t250330 = kmh_102239; set(e_102241, NM(1907), Value(t250330), SITE(160462)); t250330; });
(void)({ const Value t250331 = self; const Value t250333 = get(t250331, NM(3770), SITE(160463)); const Value t250334 = add(t250333, Value(({ double t250338 = ({ Value t250336 = ({ const Value t250335 = get(o_102236, NM(3791), SITE(160464)); truthy(t250335) ? t250335 : Value(0.0); }); (num(t250336) - num(get(self, NM(3770), SITE(160465)))); }); (t250338 * num(({ const Value t250337[] = {Value((num(dt_102237) * 5.0))}; call(G.lim4_4849, undefined, t250337, uint32_t(1)); }))); }))); set(t250331, NM(3770), t250334, SITE(160466)); t250334; });
double open11_102242 = ((kmh_102239 > 45.0) ? 0.0 : (truthy(get(o_102236, NM(2391), SITE(160468))) ? (0.3 * num(({ const Value t250339[] = {Value((1.0 - (num(get(self, NM(3770), SITE(160467))) * 3.0)))}; call(G.lim4_4849, undefined, t250339, uint32_t(1)); }))) : 1.0));
(void)({ const Value t250340 = self; const Value t250342 = get(t250340, NM(948), SITE(160469)); const Value t250343 = add(t250342, Value(({ double t250345 = (open11_102242 - num(get(self, NM(948), SITE(160470)))); (t250345 * num(({ const Value t250344[] = {Value((num(dt_102237) * (less(Value(open11_102242), get(self, NM(948), SITE(160471)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4849, undefined, t250344, uint32_t(1)); }))); }))); set(t250340, NM(948), t250343, SITE(160472)); t250343; });
(void)({ const Value t250346 = ((kmh_102239 < 3.0) ? add(get(self, NM(553), SITE(160473)), dt_102237) : Value(0.0)); set(self, NM(553), t250346, SITE(160474)); t250346; });
if ((less(get(self, NM(3770), SITE(160475)), Value(0.33), 1) && less(t_102238, ({ const Value t250347 = get(get(self, NM(2055), SITE(160476)), NM(3770), SITE(160477)); !t250347.none() ? t250347 : Value((-9.0)); }), 1))) {
{
(void)({ Value t250349 = get(self, NM(2055), SITE(160478)); ({ const Value t250348 = add(t_102238, Value(1.5)); set(t250349, NM(3770), t250348, SITE(160479)); t250348; }); });
(void)({ const Value t250350 = self; ({ const Value t250351[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t250350, NM(1095), SITE(160480), t250351, uint32_t(3)); }); });
if (less(({ const Value t250352 = self; invoke(t250352, NM(1305), SITE(160481), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t250353 = self; ({ const Value t250354[] = {Value(1.2), Value(0.7)}; invoke(t250353, NM(1642), SITE(160482), t250354, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t250357 = ({ const Value t250355 = get(o_102236, NM(939), SITE(160483)); !truthy(t250355) ? t250355 : Value(!truthy(get(self, NM(3792), SITE(160484)))); }); !truthy(t250357) ? t250357 : Value(less(t_102238, ({ const Value t250356 = get(get(self, NM(2055), SITE(160485)), NM(939), SITE(160486)); !t250356.none() ? t250356 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250359 = get(self, NM(2055), SITE(160487)); ({ const Value t250358 = add(t_102238, Value(7.0)); set(t250359, NM(939), t250358, SITE(160488)); t250358; }); });
(void)({ const Value t250360 = self; ({ const Value t250361[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t250360, NM(1095), SITE(160489), t250361, uint32_t(3)); }); });
(void)({ const Value t250362 = self; ({ const Value t250363[] = {Value(0.9), Value(0.85)}; invoke(t250362, NM(1642), SITE(160490), t250363, uint32_t(2)); }); });
}
}
(void)({ const bool t250364 = !!truthy(get(o_102236, NM(939), SITE(160491))); set(self, NM(3792), Value(t250364), SITE(160492)); t250364; });
if (truthy(({ const Value t250366 = get(o_102236, NM(743), SITE(160493)); !truthy(t250366) ? t250366 : Value(less(t_102238, ({ const Value t250365 = get(get(self, NM(2055), SITE(160494)), NM(743), SITE(160495)); !t250365.none() ? t250365 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250368 = get(self, NM(2055), SITE(160496)); ({ const Value t250367 = add(t_102238, Value(75.0)); set(t250368, NM(743), t250367, SITE(160497)); t250367; }); });
(void)({ const Value t250369 = self; ({ const Value t250370[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t250369, NM(1642), SITE(160498), t250370, uint32_t(3)); }); });
}
}
(void)({ const Value t250371 = self; ({ const Value t250372[] = {o_102236, dt_102237}; invoke(t250371, NM(3793), SITE(160499), t250372, uint32_t(2)); }); });
(void)({ const Value t250373 = self; ({ const Value t250374[] = {o_102236}; invoke(t250373, NM(2077), SITE(160500), t250374, uint32_t(1)); }); });
(void)({ const Value t250375 = self; ({ const Value t250376[] = {o_102236}; invoke(t250375, NM(1350), SITE(160501), t250376, uint32_t(1)); }); });
(void)({ const Value t250377 = self; ({ const Value t250378[] = {o_102236, dt_102237}; invoke(t250377, NM(3400), SITE(160502), t250378, uint32_t(2)); }); });
(void)({ const Value t250379 = self; ({ const Value t250380[] = {o_102236}; invoke(t250379, NM(3794), SITE(160503), t250380, uint32_t(1)); }); });
{ Value i_102244 = lengthOf(get(self, NM(2025), SITE(160504)), SITE(160505));
for (; truthy(({ const double t250382 = num(i_102244); i_102244 = Value((t250382 - 1.0)); t250382; })); ) {
if (less(get(({ Value t250383 = get(self, NM(2025), SITE(160506)); element(t250383, i_102244); }), NM(54), SITE(160507)), t_102238, 2)) {
(void)({ const Value t250386 = element(({ const Value t250384 = get(self, NM(2025), SITE(160508)); ({ const Value t250385[] = {i_102244, Value(1.0)}; invoke(t250384, NM(344), SITE(160509), t250385, uint32_t(2)); }); }), 0.0); invoke(t250386, NM(1066), SITE(160510), nullptr, uint32_t(0)); });
}
} }
if (less(t_102238, get(self, NM(3451), SITE(160511)), 1)) {
{
(void)({ const Value t250387 = add(t_102238, get(self, NM(487), SITE(160512))); set(self, NM(3451), t250387, SITE(160513)); t250387; });
(void)({ const Value t250390 = add(t_102238, Value((less(get(e_102241, NM(352), SITE(160516)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t250388 = self; invoke(t250388, NM(1305), SITE(160514), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t250389 = self; invoke(t250389, NM(1305), SITE(160515), nullptr, uint32_t(0)); }))))))); set(self, NM(2181), t250390, SITE(160517)); t250390; });
(void)({ const double t250393 = ({ double t250392 = ((num(get(self, NM(2181), SITE(160518))) - num(t_102238)) + 28.0); (t250392 + (45.0 * num(({ const Value t250391 = self; invoke(t250391, NM(1305), SITE(160519), nullptr, uint32_t(0)); })))); }); set(self, NM(487), Value(t250393), SITE(160520)); t250393; });
}
}
if (((kmh_102239 < 62.0) && !truthy(get(e_102241, NM(482), SITE(160521))))) {
{
for (Walk t250394(get(self, NM(942), SITE(160522))); t250394.next();) { Value r_102245 = t250394.now();
if (less(t_102238, get(r_102245, NM(526), SITE(160523)), 3)) {
(void)({ const Value t250395 = self; ({ const Value t250396[] = {r_102245}; invoke(t250395, NM(237), SITE(160524), t250396, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t250397 = self; ({ const Value t250398[] = {Value(kmh_102239)}; invoke(t250397, NM(3795), SITE(160525), t250398, uint32_t(1)); }); });
for (Walk t250399(get(self, NM(942), SITE(160526))); t250399.next();) { Value r_102246 = t250399.now();
(void)({ const Value t250400 = r_102246; const Value t250402 = get(t250400, NM(7), SITE(160527)); const Value t250403 = add(t250402, Value((num(get(r_102246, NM(2716), SITE(160528))) * num(dt_102237)))); set(t250400, NM(7), t250403, SITE(160529)); t250403; });
}
return undefined;
}
// call 151423
Value w17882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102579 = c[0]; 
if ((less(get(self, NM(150), SITE(161663)), Value(0.004), 0) || !truthy(({ Value t251594 = get(self, NM(3687), SITE(161664)); element(t251594, get(q2_102579, NM(164), SITE(161665))); })))) {
return null;
}
double from3_102580 = ({ double t251597 = ({ Value t251595 = get(q2_102579, NM(7), SITE(161666)); (num(t251595) - num(get(get(self, NM(3820), SITE(161667)), NM(1819), SITE(161668)))); }); Value t251598 = get(q2_102579, NM(139), SITE(161669)); Jhypot({t251597, num(t251598), num(({ const Value t251596 = get(q2_102579, NM(203), SITE(161670)); truthy(t251596) ? t251596 : Value(0.0); }))}); });
return ({ const Value t251599 = self; ({ const Value t251600[] = {made(SHAPE(2398), {get(q2_102579, NM(164), SITE(161671)), get(q2_102579, NM(188), SITE(161672)), made(SHAPE(603), {get(q2_102579, NM(7), SITE(161673)), get(q2_102579, NM(139), SITE(161674)), ({ const Value t251601 = get(q2_102579, NM(203), SITE(161675)); truthy(t251601) ? t251601 : Value(0.0); })}), ({ const Value t251602 = get(q2_102579, NM(2716), SITE(161676)); truthy(t251602) ? t251602 : Value(0.0); }), get(q2_102579, NM(3800), SITE(161677)), Value(Jmax(5.0, from3_102580)), Value(((-18.0) + (0.7 * (({ Value t251603 = get(q2_102579, NM(3800), SITE(161678)); Jmin(num(t251603), (46.0 + (0.5 * (num(get(q2_102579, NM(3800), SITE(161679))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t251604 = get(q2_102579, NM(1627), SITE(161680)); truthy(t251604) ? t251604 : Value(1.0); }), TX(1847), ({ const Value t251605 = get(q2_102579, NM(3719), SITE(161681)); truthy(t251605) ? t251605 : Value(1.0); }), ({ const Value t251606 = get(q2_102579, NM(496), SITE(161682)); truthy(t251606) ? t251606 : Value(0.0); }), Value((num(({ const Value t251607 = self; invoke(t251607, NM(1305), SITE(161683), nullptr, uint32_t(0)); })) * 99.0)), get(q2_102579, NM(131), SITE(161684))})}; invoke(t251599, NM(1074), SITE(161685), t251600, uint32_t(1)); }); });
}
// function 152454
Value w17985(const Call& c) { (void)c;   const Value style_103017 = c.fn->held_()[0]; const Value m3_103013 = c.fn->held_()[1];  Value k_103020 = c[0]; 
return made(SHAPE(2422), {k_103020, style_103017, get(element(m3_103013, k_103020), NM(1543), SITE(163156))});
}
// function 152886
Value w18070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_103264 = c.fn->held_()[0];  Value q2_103276 = c[0]; 
return lengthOf(({ const Value t253906 = self; ({ const Value t253907[] = {q2_103276, fig_103264}; invoke(t253906, NM(111), SITE(163771), t253907, uint32_t(2)); }); }), SITE(163772));
}
// lamp8 154612
Value f18243(Value q2_104133, Value L3_104057, Value lit7_104061, double hazy2_104065) { Globals& G = *now_; 
return ({ const Value t256473[] = {({ const Value t256474[] = {({ const Value t256475[] = {({ const Value t256476 = L3_104057; ({ const Value t256477[] = {({ const Value t256478[] = {q2_104133, Value(0.86)}; call(G.dim14_4928, undefined, t256478, uint32_t(2)); })}; invoke(t256476, NM(297), SITE(165957), t256477, uint32_t(1)); }); }), q2_104133, lit7_104061}; call(G.mixc2_1897, undefined, t256475, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165958)), Value(hazy2_104065)}; call(G.mixc2_1897, undefined, t256474, uint32_t(3)); })}; call(G.css2_1896, undefined, t256473, uint32_t(1)); });
}
// storeys 154814
Value w18271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_104306 = c[0]; Value PY_104307 = c[1]; Value m3_104308 = c[2]; Value foot8_104309 = c[3]; 
const Value t256734 = get(self, NM(1130), SITE(166164)); needObject(t256734); Value c2_104310 = get(t256734, NM(160), SITE(166165)); Value box10_104311 = get(t256734, NM(113), SITE(166166)); Value right_104312 = get(t256734, NM(327), SITE(166167)); Value L3_104313 = get(t256734, NM(192), SITE(166168)); Value s2_104314 = get(t256734, NM(78), SITE(166169)); Value H6_104315 = get(get(G.SITES_3684, NM(2172), SITE(166170)), NM(279), SITE(166171)); Value top3_104316 = ({ const Value t256735[] = {H6_104315, Value(0.0)}; call(PY_104307, undefined, t256735, uint32_t(2)); }); double up6_104317 = (3.3 * num(m3_104308)); double slab3_104318 = (0.42 * num(m3_104308)); double D10_104319 = (26.0 * num(m3_104308)); Value x02_104320 = ({ const Value t256736[] = {Value(((std::floor((num(s2_104314) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_104306, undefined, t256736, uint32_t(2)); }); double P82_104321 = ({ Value t256739 = ({ const Value t256737[] = {Value(8.0), Value(6.0)}; call(PX_104306, undefined, t256737, uint32_t(2)); }); (num(t256739) - num(({ const Value t256738[] = {Value(0.0), Value(6.0)}; call(PX_104306, undefined, t256738, uint32_t(2)); }))); });
{ double i_104322 = 0.0; Value y_104323 = top3_104316;
for (; (({ Value t256741 = y_104323; less(t256741, Value((num(get(box10_104311, NM(8), SITE(166172))) - up6_104317)), 1); }) && (i_104322 < 9.0)); (i_104322 = (i_104322 + 1.0)), (void)(y_104323 = Value((num(y_104323) - up6_104317)))) {
{
double k_104324 = Jpow(0.62, (i_104322 + 1.0));
(void)({ const Value t256746 = ({ const Value t256742[] = {({ const Value t256743[] = {get(L3_104313, NM(13), SITE(166173)), ({ const Value t256744 = L3_104313; ({ const Value t256745[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t256744, NM(297), SITE(166174), t256745, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256743, uint32_t(3)); })}; call(G.css2_1896, undefined, t256742, uint32_t(1)); }); set(c2_104310, NM(27), t256746, SITE(166175)); t256746; });
(void)({ const Value t256747 = c2_104310; ({ const Value t256748[] = {get(box10_104311, NM(7), SITE(166176)), Value((num(y_104323) - up6_104317)), get(box10_104311, NM(4), SITE(166177)), Value(((up6_104317 - slab3_104318) + 1.0))}; invoke(t256747, NM(46), SITE(166178), t256748, uint32_t(4)); }); });
Value lamp8_104325 = ({ const Value t256749[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_104324) + 0.12))}; call(G.css2_1896, undefined, t256749, uint32_t(2)); }); Value far7_104326 = ({ const Value t256750[] = {({ const Value t256751[] = {get(L3_104313, NM(13), SITE(166179)), ({ const Value t256752 = L3_104313; ({ const Value t256753[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t256752, NM(297), SITE(166180), t256753, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256751, uint32_t(3)); })}; call(G.css2_1896, undefined, t256750, uint32_t(1)); }); Value car3_104327 = ({ const Value t256754[] = {({ const Value t256755[] = {get(L3_104313, NM(13), SITE(166181)), ({ const Value t256756 = L3_104313; ({ const Value t256757[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t256756, NM(297), SITE(166182), t256757, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256755, uint32_t(3)); })}; call(G.css2_1896, undefined, t256754, uint32_t(1)); });
(void)({ D10_104319; undefined; });
{ double n3_104328 = 0.0;
for (; (n3_104328 < 24.0); (n3_104328 = (n3_104328 + 1.0))) {
{
Value x_104329 = add(x02_104320, Value((n3_104328 * P82_104321))); double id_104330 = ({ double t256759 = (std::floor((num(s2_104314) / 8.0)) - 10.0); (t256759 + n3_104328); });
if ((less(x_104329, add(right_104312, Value(P82_104321)), 1) || less(x_104329, Value((num(get(box10_104311, NM(7), SITE(166183))) - P82_104321)), 0))) {
continue;
}
(void)({ const Value t256760 = far7_104326; set(c2_104310, NM(27), t256760, SITE(166184)); t256760; });
(void)({ const Value t256761 = c2_104310; ({ const Value t256762[] = {x_104329, Value((num(y_104323) - up6_104317)), Value((0.5 * num(m3_104308))), Value((up6_104317 - slab3_104318))}; invoke(t256761, NM(46), SITE(166185), t256762, uint32_t(4)); }); });
if (less(({ const Value t256763[] = {Value(83.0), Value(i_104322), Value(id_104330)}; call(G.hash_260, undefined, t256763, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t256764 = lamp8_104325; set(c2_104310, NM(27), t256764, SITE(166186)); t256764; });
(void)({ const Value t256765 = c2_104310; ({ const Value t256766[] = {Value(({ Value t256767 = add(x_104329, Value((P82_104321 * 0.5))); (num(t256767) - (1.1 * num(m3_104308))); })), Value(({ double t256768 = (num(y_104323) - up6_104317); (t256768 + (0.16 * num(m3_104308))); })), Value((2.2 * num(m3_104308))), Value(Jmax(1.0, (0.09 * num(m3_104308))))}; invoke(t256765, NM(46), SITE(166187), t256766, uint32_t(4)); }); });
}
}
(void)({ const Value t256769 = car3_104327; set(c2_104310, NM(27), t256769, SITE(166188)); t256769; });
{ double e_104331 = 0.0;
for (; (e_104331 < 3.0); (e_104331 = (e_104331 + 1.0))) {
if (less(({ const Value t256771[] = {Value(84.0), Value(i_104322), Value(id_104330), Value(e_104331)}; call(G.hash_260, undefined, t256771, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_104332 = add(x_104329, Value((({ double t256772 = (((0.9 + (e_104331 * 2.05)) * num(m3_104308)) * P82_104321); (t256772 / (8.0 * num(m3_104308))); }) * 1.02))); double w_104333 = (((1.5 * P82_104321) / 8.0) / 1.0); double g_104334 = (num(y_104323) - slab3_104318);
(void)({ const Value t256773 = c2_104310; invoke(t256773, NM(180), SITE(166189), nullptr, uint32_t(0)); });
(void)({ const Value t256774 = c2_104310; ({ const Value t256775[] = {q2_104332, Value((g_104334 - (0.1 * num(m3_104308))))}; invoke(t256774, NM(187), SITE(166190), t256775, uint32_t(2)); }); });
(void)({ const Value t256776 = c2_104310; ({ const Value t256777[] = {q2_104332, Value((g_104334 - (0.72 * num(m3_104308))))}; invoke(t256776, NM(186), SITE(166191), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = c2_104310; ({ const Value t256779[] = {add(q2_104332, Value((w_104333 * 0.14))), Value((g_104334 - (0.8 * num(m3_104308))))}; invoke(t256778, NM(186), SITE(166192), t256779, uint32_t(2)); }); });
(void)({ const Value t256780 = c2_104310; ({ const Value t256781[] = {add(q2_104332, Value((w_104333 * 0.24))), Value((g_104334 - (1.36 * num(m3_104308))))}; invoke(t256780, NM(186), SITE(166193), t256781, uint32_t(2)); }); });
(void)({ const Value t256782 = c2_104310; ({ const Value t256783[] = {add(q2_104332, Value((w_104333 * 0.76))), Value((g_104334 - (1.36 * num(m3_104308))))}; invoke(t256782, NM(186), SITE(166194), t256783, uint32_t(2)); }); });
(void)({ const Value t256784 = c2_104310; ({ const Value t256785[] = {add(q2_104332, Value((w_104333 * 0.86))), Value((g_104334 - (0.8 * num(m3_104308))))}; invoke(t256784, NM(186), SITE(166195), t256785, uint32_t(2)); }); });
(void)({ const Value t256786 = c2_104310; ({ const Value t256787[] = {add(q2_104332, Value(w_104333)), Value((g_104334 - (0.72 * num(m3_104308))))}; invoke(t256786, NM(186), SITE(166196), t256787, uint32_t(2)); }); });
(void)({ const Value t256788 = c2_104310; ({ const Value t256789[] = {add(q2_104332, Value(w_104333)), Value((g_104334 - (0.1 * num(m3_104308))))}; invoke(t256788, NM(186), SITE(166197), t256789, uint32_t(2)); }); });
(void)({ const Value t256790 = c2_104310; invoke(t256790, NM(182), SITE(166198), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t256796 = ({ const Value t256791[] = {({ const Value t256792 = L3_104313; ({ const Value t256793[] = {({ const Value t256794 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t256795[] = {Value(function(w18272, "", 1, {Value(k_104324)}, 2))}; invoke(t256794, NM(16), SITE(166199), t256795, uint32_t(1)); }); })}; invoke(t256792, NM(297), SITE(166200), t256793, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256791, uint32_t(1)); }); set(c2_104310, NM(27), t256796, SITE(166201)); t256796; });
(void)({ const Value t256797 = c2_104310; ({ const Value t256798[] = {get(box10_104311, NM(7), SITE(166202)), Value((num(y_104323) - slab3_104318)), get(box10_104311, NM(4), SITE(166203)), Value(slab3_104318)}; invoke(t256797, NM(46), SITE(166204), t256798, uint32_t(4)); }); });
(void)({ const Value t256804 = ({ const Value t256799[] = {({ const Value t256800 = L3_104313; ({ const Value t256801[] = {({ const Value t256802 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t256803[] = {Value(function(w18273, "", 1, {Value(k_104324)}, 2))}; invoke(t256802, NM(16), SITE(166205), t256803, uint32_t(1)); }); })}; invoke(t256800, NM(297), SITE(166206), t256801, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256799, uint32_t(1)); }); set(c2_104310, NM(27), t256804, SITE(166207)); t256804; });
(void)({ const Value t256805 = c2_104310; ({ const Value t256806[] = {get(box10_104311, NM(7), SITE(166208)), Value((num(y_104323) - (slab3_104318 * 0.16))), get(box10_104311, NM(4), SITE(166209)), Value((slab3_104318 * 0.16))}; invoke(t256805, NM(46), SITE(166210), t256806, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 154989
Value w18295(const Call& c) { (void)c;   const Value base10_104457 = c.fn->held_()[0]; const double m4_104454 = num(c.fn->held_()[1]); const Value f3_104456 = c.fn->held_()[2]; const Value c2_104425 = c.fn->held_()[3]; const Value box10_104426 = c.fn->held_()[4]; const Value K_104424 = c.fn->held_()[5]; const Value s2_104428 = c.fn->held_()[6]; const Value k_104423 = c.fn->held_()[7];  const Value t257094 = listOf(c[0]); Value a2_104459 = element(t257094, 0.0); Value h4_104460 = element(t257094, 1.0); Value d_104461 = element(t257094, 2.0); Value i_104462 = c[1]; 
Value x_104463 = f18290(a2_104459, box10_104426, K_104424, s2_104428, k_104423); double y_104464 = ({ double t257095 = (num(base10_104457) - (num(h4_104460) * m4_104454)); (t257095 + (((num(element(get(f3_104456, NM(266), SITE(166480)), 1.0)) - num(d_104461)) * m4_104454) * 0.25)); });
if (truthy(i_104462)) { (void)({ const Value t257096 = c2_104425; ({ const Value t257097[] = {x_104463, Value(y_104464)}; invoke(t257096, NM(186), SITE(166481), t257097, uint32_t(2)); }); });
 } else { (void)({ const Value t257098 = c2_104425; ({ const Value t257099[] = {x_104463, Value(y_104464)}; invoke(t257098, NM(187), SITE(166482), t257099, uint32_t(2)); }); });
 }
return undefined;
}
// leaping 155838
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104805 = c[0]; 
Value L3_104806 = get(self, NM(1159), SITE(167456));
if (!truthy(L3_104806)) {
return undefined;
}
(void)({ const Value t258096 = L3_104806; const Value t258098 = get(t258096, NM(1173), SITE(167457)); const Value t258099 = add(t258098, dt_104805); set(t258096, NM(1173), t258099, SITE(167458)); t258099; });
Value u_104807 = (truthy(({ const Value t258106 = ({ const Value t258105 = get(self, NM(1760), SITE(167464)); !truthy(t258105) ? t258105 : ({ Value t258103; t258103 = ({ const Value t258104 = get(self, NM(1512), SITE(167465)); if (t258104.none()) goto L258102; get(t258104, NM(1425), SITE(167466)); }); L258102: t258103; }); }); !truthy(t258106) ? t258106 : Value(less(get(L3_104806, NM(1173), SITE(167467)), Value(8.0), 0)); })) ? ({ const Value t258100 = get(get(get(self, NM(1512), SITE(167459)), NM(1425), SITE(167460)), NM(347), SITE(167461)); ({ const Value t258101[] = {get(L3_104806, NM(534), SITE(167462))}; invoke(t258100, NM(3600), SITE(167463), t258101, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t258109 = ({ Value t258108 = get(L3_104806, NM(131), SITE(167468)); add(t258108, Value((({ Value t258107 = get(L3_104806, NM(534), SITE(167469)); (num(t258107) - num(get(L3_104806, NM(131), SITE(167470)))); }) * num(u_104807)))); }); set(self, NM(133), t258109, SITE(167471)); t258109; });
if (less(u_104807, Value(1.0), 3)) {
(void)({ const Value t258110 = null; set(self, NM(1159), t258110, SITE(167472)); t258110; });
}
return undefined;
}
// afoot 156100
Value w18395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104854 = ({ Value t258397; t258397 = ({ const Value t258398 = get(self, NM(581), SITE(167881)); if (t258398.none()) goto L258396; get(t258398, NM(126), SITE(167882)); }); L258396: t258397; }); Value f3_104855 = get(self, NM(468), SITE(167883));
return Value(((!!truthy(a2_104854) && !truthy(get(a2_104854, NM(1070), SITE(167884)))) || ((!!truthy(f3_104855) && (std::fabs(num(({ const Value t258399 = get(self, NM(1045), SITE(167885)); truthy(t258399) ? t258399 : Value(0.0); }))) < 0.3)) && (equal(get(f3_104855, NM(550), SITE(167886)), TX(107)) || (equal(get(f3_104855, NM(550), SITE(167887)), TX(980)) && !!truthy(get(f3_104855, NM(218), SITE(167888))))))));
}
// paint 156535
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105037 = c[0]; 
Box* wedge2_105073 = box();
Box* pour_105080 = box();
Box* fuel2_105081 = box();
Box* level2_105083 = box();
if (truthy(({ const bool t259146 = !truthy(({ const Value t259141 = get(self, NM(1760), SITE(168836)); !truthy(t259141) ? t259141 : get(self, NM(1512), SITE(168837)); })); !t259146 ? Value(t259146) : ({ const Value t259142 = get(get(self, NM(78), SITE(168838)), NM(512), SITE(168839)); ({ const Value t259143[] = {({ const Value t259144 = G.TICK_240; invoke(t259144, NM(54), SITE(168840), nullptr, uint32_t(0)); }), ({ const Value t259145 = get(t_105037, NM(1442), SITE(168841)); !t259145.none() ? t259145 : Value((num(get(t_105037, NM(1907), SITE(168842))) / 3.6)); })}; invoke(t259142, NM(424), SITE(168843), t259143, uint32_t(2)); }); }); }))) {
(void)({ const Value t259147 = get(self, NM(78), SITE(168844)); invoke(t259147, NM(2433), SITE(168845), nullptr, uint32_t(0)); });
}
Value x_105038 = ({ const Value t259148 = get(self, NM(78), SITE(168846)); invoke(t259148, NM(1224), SITE(168847), nullptr, uint32_t(0)); });
if ((!truthy(x_105038) || !truthy(get(self, NM(150), SITE(168848))))) {
return undefined;
}
const Value t259149 = get(self, NM(78), SITE(168849)); needObject(t259149); Value w_105039 = get(t259149, NM(4), SITE(168850)); Value h4_105040 = get(t259149, NM(203), SITE(168851)); Value i_105041 = ({ const Value t259150 = get(self, NM(3636), SITE(168852)); invoke(t259150, NM(1072), SITE(168853), nullptr, uint32_t(0)); }); Value g_105042 = ({ const Value t259151 = get(self, NM(3636), SITE(168854)); invoke(t259151, NM(3921), SITE(168855), nullptr, uint32_t(0)); }); bool mph_105043 = less(get(G.U_21, NM(164), SITE(168856)), Value(1.0), 0);
(void)({ g_105042; undefined; });
(void)({ const Value t259152 = self; ({ const Value t259153[] = {i_105041}; invoke(t259152, NM(1010), SITE(168857), t259153, uint32_t(1)); }); });
(void)({ const Value t259155 = ({ const Value t259154 = get(t_105037, NM(1442), SITE(168858)); !t259154.none() ? t259154 : Value((num(get(t_105037, NM(1907), SITE(168859))) / 3.6)); }); set(self, NM(1045), t259155, SITE(168860)); t259155; });
Value f3_105044 = ({ const Value t259156 = self; invoke(t259156, NM(298), SITE(168861), nullptr, uint32_t(0)); }); Value much2_105045 = get(G.HUD_66, NM(249), SITE(168862)); Value two8_105046 = ({ const bool t259159 = (less(h4_105040, Value(170.0), 1) && ({ Value t259157 = get(t_105037, NM(3942), SITE(168863)); !equal(t259157, ({ 0.0; undefined; })); })); !t259159 ? Value(t259159) : ({ const bool t259158 = !truthy(much2_105045); t259158 ? Value(t259158) : get(f3_105044, NM(326), SITE(168864)); }); }); Value cabin__105047 = ({ const bool t259162 = ((!truthy(get(f3_105044, NM(326), SITE(168865))) && less(much2_105045, Value(0.0), 1)) && less(much2_105045, Value(3.0), 0)); !t259162 ? Value(t259162) : ({ const Value t259160 = get(get(global(NM(5), SITE(168866)), NM(6), SITE(168867)), NM(18), SITE(168868)); ({ const Value t259161[] = {TX(4885)}; invoke(t259160, NM(2414), SITE(168869), t259161, uint32_t(1)); }); }); }); double prof_105048 = (truthy(({ const Value t259166 = ({ const Value t259165 = ({ const Value t259164 = ({ const Value t259163 = get(get(self, NM(200), SITE(168871)), NM(425), SITE(168872)); !truthy(t259163) ? t259163 : Value(less(much2_105045, Value(2.0), 0)); }); !truthy(t259164) ? t259164 : Value(less(h4_105040, Value(190.0), 1)); }); !truthy(t259165) ? t259165 : Value(!truthy(get(f3_105044, NM(326), SITE(168873)))); }); !truthy(t259166) ? t259166 : Value(less(global(NM(10), SITE(168874)), Value(680.0), 1)); })) ? (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_105044, NM(700), SITE(168870))) ? 75.0 : 67.0) : (truthy(cabin__105047) ? 107.0 : 62.0)) : 0.0); double info_105049 = (truthy(two8_105046) ? 38.0 : (truthy(cabin__105047) ? (less(much2_105045, Value(1.0), 1) ? 0.0 : (truthy(prof_105048) ? 22.0 : (less(global(NM(10), SITE(168875)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t259167 = less(much2_105045, Value(1.0), 1); t259167 ? Value(t259167) : call(G.few_77, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_105050 = (truthy(get(f3_105044, NM(700), SITE(168877))) ? add(get(f3_105044, NM(700), SITE(168876)), Value(prof_105048)) : Value(0.0)); Value H6_105051 = (truthy(get(f3_105044, NM(700), SITE(168878))) ? h4_105040 : Value((num(h4_105040) - prof_105048))); double foot8_105052 = (truthy(get(f3_105044, NM(326), SITE(168879))) ? (num(H6_105051) * 0.33) : 0.0);
{
Value wide4_105112 = ({ const Value t259170 = ({ const Value t259169 = ({ const Value t259168 = get(f3_105044, NM(326), SITE(168880)); !truthy(t259168) ? t259168 : Value(!truthy(get(f3_105044, NM(2050), SITE(168881)))); }); !truthy(t259169) ? t259169 : Value(!truthy(get(f3_105044, NM(399), SITE(168882)))); }); !truthy(t259170) ? t259170 : get(f3_105044, NM(3941), SITE(168883)); }); double room8_105113 = (truthy(wide4_105112) ? ({ double t259176 = (num(get(get(f3_105044, NM(3941), SITE(168884)), NM(29), SITE(168885))) - 2.0); Jmin(t259176, ({ double t259175 = Jround((num(w_105039) * (truthy(({ const Value t259173 = G.SLIM2_4972; ({ const Value t259174[] = {i_105041}; invoke(t259173, NM(306), SITE(168887), t259174, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t259171 = G.PLATE_4973; ({ const Value t259172[] = {i_105041}; invoke(t259171, NM(306), SITE(168886), t259172, uint32_t(1)); }); })) ? 0.423 : (equal(i_105041, Value(15.0)) ? 0.396 : 0.406))))); (t259175 - Jround(num(get(get(f3_105044, NM(3941), SITE(168888)), NM(12), SITE(168889))))); })); }) : 0.0);
(void)({ Value t259178 = G.HUD_66; ({ const double t259177 = (((room8_105113 >= 186.0) && less(get(G.HUD_66, NM(2546), SITE(168890)), Value(3.0), 1)) ? room8_105113 : 0.0); set(t259178, NM(2544), Value(t259177), SITE(168891)); t259177; }); });
(void)({ Value t259182 = G.HUD_66; ({ const double t259181 = (truthy(({ const Value t259180 = ({ const Value t259179 = wide4_105112; !truthy(t259179) ? t259179 : get(self, NM(1760), SITE(168892)); }); !truthy(t259180) ? t259180 : Value(equal(get(g_105042, NM(881), SITE(168893)), Value(0.0))); })) ? room8_105113 : 0.0); set(t259182, NM(446), Value(t259181), SITE(168894)); t259181; }); });
Value B13_105114 = get(get(global(NM(5), SITE(168895)), NM(6), SITE(168896)), NM(18), SITE(168897)); bool on13_105115 = less(call(G.eights_100, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t259183 = B13_105114; ({ const Value t259184[] = {TX(47)}; invoke(t259183, NM(2414), SITE(168898), t259184, uint32_t(1)); }); }), Value(on13_105115))) {
(void)({ const Value t259185 = B13_105114; ({ const Value t259186[] = {TX(47), Value(on13_105115)}; invoke(t259185, NM(19), SITE(168899), t259186, uint32_t(2)); }); });
}
}
Value st4_105053 = made(SHAPE(2508), {get(self, NM(1760), SITE(168900)), ({ const Value t259187 = get(self, NM(3927), SITE(168901)); truthy(t259187) ? t259187 : Value(0.0); }), (truthy(get(self, NM(1760), SITE(168902))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t259188 = get(t_105037, NM(1434), SITE(168903)); equal(t259188, ({ 0.0; undefined; })); }) || less(get(t_105037, NM(1434), SITE(168904)), Value(0.0), 1))), get(self, NM(1819), SITE(168905)), ({ const Value t259189 = get(t_105037, NM(1442), SITE(168906)); !t259189.none() ? t259189 : Value((num(get(t_105037, NM(1907), SITE(168907))) / 3.6)); }), lengthOf(element(G.ART_971, i_105041), SITE(168908)), i_105041, get(self, NM(54), SITE(168909)), get(get(self, NM(1032), SITE(168910)), NM(706), SITE(168911)), get(get(self, NM(1032), SITE(168912)), NM(1327), SITE(168913)), get(get(self, NM(1032), SITE(168914)), NM(771), SITE(168915)), get(get(get(self, NM(1032), SITE(168916)), NM(2307), SITE(168917)), NM(767), SITE(168918)), get(self, NM(3943), SITE(168919)), (truthy(get(f3_105044, NM(326), SITE(168926))) ? Value(({ Value t259190 = get(f3_105044, NM(479), SITE(168920)); (num(t259190) - (0.12 * num(get(self, NM(981), SITE(168921))))); })) : (less(much2_105045, Value(2.0), 1) ? Value(0.64) : (less(H6_105051, Value(200.0), 1) ? Value((({ double t259193 = ({ double t259192 = ((num(H6_105051) - num(lie2_105050)) - info_105049); (t259192 - ({ double t259191 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_105045)) * num(H6_105051)); Jmax(t259191, (14.0 + (74.0 * num(get(self, NM(981), SITE(168922)))))); })); }); Jmin(t259193, num(((less(get(f3_105044, NM(511), SITE(168924)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(168925)))) ? Value((num(get(f3_105044, NM(511), SITE(168923))) - 24.0)) : H6_105051))); }) / num(H6_105051))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(981), SITE(168927))))), Value(({ double t259197 = (truthy(get(f3_105044, NM(2050), SITE(168928))) ? 1.16 : 1.0); (t259197 * (1.0 + ({ Value t259196 = get(self, NM(981), SITE(168929)); (num(t259196) * num(({ const Value t259195 = ({ Value t259194 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t259194, get(self, NM(668), SITE(168930))); }); !t259195.none() ? t259195 : Value(0.0); }))); }))); })), get(self, NM(122), SITE(168931)), Value(function(w18431, "laid", 4, {i_105041, self}, 2)), ({ const Value t259198 = get(self, NM(2067), SITE(168932)); ({ const Value t259199[] = {t_105037, Value(0.0), Value(0.0)}; invoke(t259198, NM(1195), SITE(168933), t259199, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t259203 = ({ const Value t259200 = get(t_105037, NM(0), SITE(168934)); truthy(t259200) ? t259200 : Value(0.0); }); (num(t259203) / num(({ const Value t259202 = get(({ const Value t259201 = get(self, NM(3636), SITE(168935)); invoke(t259201, NM(2285), SITE(168936), nullptr, uint32_t(0)); }), NM(1922), SITE(168937)); truthy(t259202) ? t259202 : Value(7000.0); }))); }))), get(self, NM(2474), SITE(168938)), get(self, NM(468), SITE(168939)), ({ const Value t259205 = self; Value t259204 = get(t259205, NM(1435), SITE(168940)); if (t259204.none()) { t259204 = ({ const Value t259206 = self; invoke(t259206, NM(1469), SITE(168942), nullptr, uint32_t(0)); }); set(t259205, NM(1435), t259204, SITE(168941)); } t259204; }), get(self, NM(1376), SITE(168943)), ({ const Value t259207 = get(self, NM(3922), SITE(168944)); !truthy(t259207) ? t259207 : Value((std::fabs(num(get(t_105037, NM(1907), SITE(168945)))) > 1.0)); }), ({ const Value t259209 = get(self, NM(288), SITE(168946)); !truthy(t259209) ? t259209 : made(SHAPE(2315), {(truthy(({ const Value t259208 = get(get(self, NM(288), SITE(168949)), NM(1409), SITE(168950)); !truthy(t259208) ? t259208 : Value(less(get(t_105037, NM(1434), SITE(168951)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(288), SITE(168947)), NM(479), SITE(168948))), get(get(self, NM(288), SITE(168952)), NM(455), SITE(168953)), get(get(self, NM(288), SITE(168954)), NM(666), SITE(168955)), Value((less(get(t_105037, NM(1434), SITE(168956)), Value(0.0), 1) && less(get(t_105037, NM(38), SITE(168957)), Value(0.0), 0)))}); }), get(self, NM(133), SITE(168958)), ({ Value t259211; t259211 = ({ const Value t259212 = get(self, NM(1159), SITE(168959)); if (t259212.none()) goto L259210; get(t259212, NM(534), SITE(168960)); }); L259210: t259211; }), get(self, NM(154), SITE(168961)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), ({ const Value t259214 = ({ Value t259213 = G.SHARE3_4964; element(t259213, get(get(self, NM(200), SITE(168962)), NM(748), SITE(168963))); }); !t259214.none() ? t259214 : Value(0.85); }), get(g_105042, NM(449), SITE(168964)), Value(function(w18433, "car", 6, {i_105041, w_105039, H6_105051, self}, 2))}); Value box10_105054 = made(SHAPE(2319), {Value(0.0), Value(0.0), w_105039, H6_105051, Value((truthy(get(get(self, NM(78), SITE(168967)), NM(665), SITE(168968))) ? (num(add(get(get(self, NM(78), SITE(168965)), NM(665), SITE(168966)), h4_105040)) - num(H6_105051)) : 0.0))}); Value flat11_105055 = Value(function(w18435, "flat11", 0, {x_105038, box10_105054, st4_105053, self}, 2)); Value r_105056 = (truthy(({ const Value t259237 = get(self, NM(1760), SITE(169010)); !truthy(t259237) ? t259237 : get(self, NM(1512), SITE(169011)); })) ? ({ const Value t259215 = get(self, NM(1512), SITE(168969)); ({ const Value t259216[] = {x_105038, box10_105054, st4_105053, made(SHAPE(2509), {get(g_105042, NM(881), SITE(168970)), t_105037, lie2_105050, Value(({ double t259218 = (((equal(get(g_105042, NM(881), SITE(168972)), Value(2.0)) && less(much2_105045, Value(3.0), 0)) && less(get(f3_105044, NM(511), SITE(168973)), Value(200.0), 1)) ? ((num(H6_105051) - num(get(f3_105044, NM(511), SITE(168971)))) + 14.0) : 0.0); Jmax(t259218, num(({ Value t259217 = add(add(Value(((equal(much2_105045, Value(2.0)) && !truthy(get(f3_105044, NM(326), SITE(168975)))) ? (truthy(cabin__105047) ? (less(global(NM(10), SITE(168974)), Value(680.0), 1) ? 58.0 : 62.0) : 20.0) : info_105049)), lie2_105050), Value(4.0)); add(t259217, (equal(get(g_105042, NM(881), SITE(168976)), Value(2.0)) ? call(G.stoop_65, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_105045, Value(2.0), 1) && !truthy(get(f3_105044, NM(326), SITE(168977))))), ({ Value t259220; t259220 = ({ const Value t259221 = get(self, NM(3636), SITE(168978)); const Value t259222 = get(t259221, NM(2285), SITE(168979)); if (t259222.none()) goto L259219; call(t259222, t259221, nullptr, uint32_t(0)); }); L259219: t259220; }), (truthy(({ const Value t259235 = ({ const Value t259233 = get(f3_105044, NM(700), SITE(169000)); !truthy(t259233) ? t259233 : Value(!equal(get(g_105042, NM(881), SITE(169001)), Value(2.0))); }); !truthy(t259235) ? t259235 : Value(!truthy(({ const Value t259234 = get(g_105042, NM(881), SITE(169002)); !truthy(t259234) ? t259234 : Value(less(get(element(G.ART_971, i_105041), NM(42), SITE(169003)), Value(1.9), 2)); }))); })) ? Value((({ double t259227 = (num(h4_105040) * 0.2); Jmax(t259227, ({ double t259226 = ({ double t259224 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168981)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_971, i_105041), NM(42), SITE(168980)), Value(1.9), 1) ? 0.48 : 0.4)); (t259224 * ({ double t259223 = (num(h4_105040) - num(get(f3_105044, NM(700), SITE(168982)))); (t259223 - (less(get(element(G.ART_971, i_105041), NM(42), SITE(168984)), Value(1.9), 1) ? (less(global(NM(10), SITE(168983)), Value(680.0), 1) ? 62.0 : 0.0) : prof_105048)); })); }); Jmin(t259226, num((less(get(f3_105044, NM(511), SITE(168987)), Value(200.0), 1) ? Value(({ Value t259225 = get(f3_105044, NM(511), SITE(168985)); (num(t259225) - ((less(get(element(G.ART_971, i_105041), NM(42), SITE(168986)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105039))); })) : h4_105040))); })); }) / num(h4_105040))) : ((((!truthy(get(f3_105044, NM(326), SITE(168997))) && !truthy(much2_105045)) && !truthy(get(g_105042, NM(881), SITE(168998)))) && less(get(f3_105044, NM(511), SITE(168999)), Value(200.0), 1)) ? Value(({ double t259231 = (less(global(NM(10), SITE(168988)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t259231, ({ double t259230 = (({ double t259228 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168990)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_971, i_105041), NM(42), SITE(168989)), Value(1.9), 1) ? 0.48 : 0.42)); (t259228 * (num(H6_105051) - info_105049)); }) / num(H6_105051)); Jmin(t259230, (({ Value t259229 = get(f3_105044, NM(511), SITE(168991)); (num(t259229) - ((less(get(element(G.ART_971, i_105041), NM(42), SITE(168992)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105039))); }) / num(H6_105051))); })); })) : (((!truthy(get(f3_105044, NM(326), SITE(168995))) && less(much2_105045, Value(3.0), 0)) && less(get(element(G.ART_971, i_105041), NM(42), SITE(168996)), Value(1.9), 1)) ? Value(({ double t259232 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168993)), Value(3.0), 1) ? 0.58 : 0.48); (t259232 * (less(global(NM(10), SITE(168994)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_105048) / num(H6_105051))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_105044, NM(326), SITE(169004))) && less(much2_105045, Value(3.0), 0)) && less(get(element(G.ART_971, i_105041), NM(42), SITE(169005)), Value(3.0), 1)) ? (num(w_105039) * 0.46) : 0.0)), get(f3_105044, NM(326), SITE(169006)), get(f3_105044, NM(2050), SITE(169007)), Value(function(w18436, "floor", 0, {f3_105044}, 2)), Value((truthy(({ const Value t259236 = self; invoke(t259236, NM(289), SITE(169008), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_105055}; invoke(t259215, NM(334), SITE(169009), t259216, uint32_t(5)); }); }) : call(flat11_105055, undefined, nullptr, uint32_t(0)));
{
Value c2_105135 = ({ const Value t259239 = self; Value t259238 = get(t259239, NM(995), SITE(169012)); if (!truthy(t259238)) { t259238 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t259239, NM(995), t259238, SITE(169013)); } t259238; });
if (less(({ const Value t259240 = c2_105135; ({ const Value t259241[] = {({ const Value t259243 = ({ const Value t259242 = get(self, NM(1760), SITE(169014)); !truthy(t259242) ? t259242 : Value(!truthy(get(self, NM(3630), SITE(169015)))); }); !truthy(t259243) ? t259243 : Value(!truthy(get(self, NM(581), SITE(169016)))); }), get(self, NM(1512), SITE(169017)), ({ const Value t259244 = get(t_105037, NM(1442), SITE(169018)); !t259244.none() ? t259244 : Value((num(get(t_105037, NM(1907), SITE(169019))) / 3.6)); }), ({ const Value t259245 = get(self, NM(3932), SITE(169020)); truthy(t259245) ? t259245 : Value(0.0); })}; invoke(t259240, NM(424), SITE(169021), t259241, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_105136 = ({ const Value t259246 = get(self, NM(150), SITE(169022)); ({ const Value t259247[] = {get(self, NM(1819), SITE(169023))}; invoke(t259246, NM(118), SITE(169024), t259247, uint32_t(1)); }); }); Value q2_105137 = ({ const Value t259252 = ({ const Value t259250 = ({ const Value t259248 = listed({get(get(C6_105136, NM(121), SITE(169025)), NM(392), SITE(169026)), get(get(C6_105136, NM(121), SITE(169027)), NM(1385), SITE(169028))}); ({ const Value t259249[] = {Value(function(w18437, "", 1, {self}, 2))}; invoke(t259248, NM(16), SITE(169029), t259249, uint32_t(1)); }); }); ({ const Value t259251[] = {Value(function(w18438, "", 1, {}, 2))}; invoke(t259250, NM(381), SITE(169030), t259251, uint32_t(1)); }); }); truthy(t259252) ? t259252 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick6_105138 = ({ Value t259254; t259254 = ({ const Value t259256 = ({ Value t259255 = G.GO3_4967; element(t259255, get(get(self, NM(200), SITE(169031)), NM(79), SITE(169032))); }); if (t259256.none()) goto L259253; ({ const Value t259257[] = {Value(function(w18439, "", 1, {C6_105136}, 2))}; invoke(t259256, NM(381), SITE(169033), t259257, uint32_t(1)); }); }); L259253: t259254; });
(void)({ const double t259258 = (truthy(get(f3_105044, NM(326), SITE(169034))) ? (num(H6_105051) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H6_105051) * 0.3))), H6_105051)) - info_105049) / 2.0)); set(c2_105135, NM(620), Value(t259258), SITE(169035)); t259258; });
double lies4_105139 = Jmin(0.92, num(({ const Value t259259 = get(r_105056, NM(358), SITE(169036)); truthy(t259259) ? t259259 : Value(0.0); }))); Value soil_105140 = ((lies4_105139 > 0.02) ? ({ const Value t259260 = q2_105137; ({ const Value t259261[] = {Value(function(w18440, "", 2, {Value(lies4_105139)}, 2))}; invoke(t259260, NM(16), SITE(169037), t259261, uint32_t(1)); }); }) : q2_105137);
(void)({ const Value t259262 = c2_105135; ({ const Value t259263[] = {x_105038, box10_105054, get(r_105056, NM(242), SITE(169038)), ({ Value t259265; t259265 = ({ const Value t259266 = get(r_105056, NM(242), SITE(169039)); if (t259266.none()) goto L259264; const Value t259267 = get(t259266, NM(297), SITE(169040)); if (t259267.none()) goto L259264; ({ const Value t259268[] = {soil_105140}; call(t259267, t259266, t259268, uint32_t(1)); }); }); L259264: t259265; }), ({ const Value t259272 = ({ Value t259270; t259270 = ({ const Value t259271 = get(self, NM(1512), SITE(169041)); if (t259271.none()) goto L259269; get(t259271, NM(303), SITE(169042)); }); L259269: t259270; }); !t259272.none() ? t259272 : Value((truthy(get(f3_105044, NM(326), SITE(169043))) ? 0.3 : 0.5)); }), ({ const Value t259281 = ({ const Value t259280 = (truthy(({ const Value t259279 = ({ const Value t259277 = get(self, NM(3906), SITE(169045)); !truthy(t259277) ? t259277 : Value(({ Value t259276 = element(get(self, NM(3906), SITE(169046)), 2.0); equal(t259276, get(get(self, NM(200), SITE(169047)), NM(79), SITE(169048))); })); }); !truthy(t259279) ? t259279 : Value((std::fabs(({ Value t259278 = element(get(self, NM(3906), SITE(169049)), 0.0); (num(t259278) - num(get(self, NM(1819), SITE(169050)))); })) < 60.0)); })) ? element(get(self, NM(3906), SITE(169044)), 1.0) : ({ Value t259274; t259274 = ({ const Value t259275 = pick6_105138; if (t259275.none()) goto L259273; element(t259275, 1.0); }); L259273: t259274; })); truthy(t259280) ? t259280 : get(get(C6_105136, NM(121), SITE(169051)), NM(65), SITE(169052)); }); truthy(t259281) ? t259281 : TX(2); }), Value(Jmod(num(get(C6_105136, NM(129), SITE(169053))), 9973.0)), get(c2_105135, NM(620), SITE(169054))}; invoke(t259262, NM(334), SITE(169055), t259263, uint32_t(8)); }); });
}
}
}
(void)({ const Value t259282 = get(r_105056, NM(176), SITE(169056)); set(self, NM(3910), t259282, SITE(169057)); t259282; });
(void)({ const bool t259284 = ({ Value t259283 = get(r_105056, NM(1445), SITE(169058)); less(t259283, Value((truthy(get(self, NM(224), SITE(169059))) ? 0.12 : 0.3)), 1); }); set(self, NM(224), Value(t259284), SITE(169060)); t259284; });
(void)({ const Value t259285 = get(r_105056, NM(1445), SITE(169061)); set(self, NM(1445), t259285, SITE(169062)); t259285; });
(void)({ const Value t259287 = (truthy(get(r_105056, NM(242), SITE(169066))) ? ({ const Value t259286[] = {get(r_105056, NM(242), SITE(169063)), get(self, NM(150), SITE(169064)), get(self, NM(1819), SITE(169065))}; call(G.within_324, undefined, t259286, uint32_t(3)); }) : null); set(self, NM(522), t259287, SITE(169067)); t259287; });
(void)({ const Value t259288 = get(r_105056, NM(269), SITE(169068)); set(self, NM(269), t259288, SITE(169069)); t259288; });
(void)({ const Value t259289 = get(r_105056, NM(313), SITE(169070)); set(self, NM(313), t259289, SITE(169071)); t259289; });
(void)({ const Value t259290 = get(r_105056, NM(225), SITE(169072)); set(self, NM(225), t259290, SITE(169073)); t259290; });
(void)({ const Value t259293 = ({ const Value t259292 = self; Value t259291 = get(t259292, NM(2051), SITE(169074)); if (!truthy(t259291)) { t259291 = construct(G.RoadFeel_4962, nullptr, uint32_t(0)); set(t259292, NM(2051), t259291, SITE(169075)); } t259291; }); ({ const Value t259294[] = {made(SHAPE(2510), {get(self, NM(150), SITE(169076)), get(r_105056, NM(151), SITE(169077)), get(self, NM(1819), SITE(169078)), ({ const Value t259295 = get(t_105037, NM(1442), SITE(169079)); !t259295.none() ? t259295 : Value((num(get(t_105037, NM(1907), SITE(169080))) / 3.6)); }), Value(({ Value t259299 = get(({ const Value t259296 = get(element(G.ART_971, i_105041), NM(588), SITE(169081)); ({ const Value t259297[] = {Value((-1.0))}; invoke(t259296, NM(54), SITE(169082), t259297, uint32_t(1)); }); }), NM(7), SITE(169083)); (num(t259299) - (num(({ Value t259298 = get(element(G.ART_971, i_105041), NM(716), SITE(169084)); add(t259298, get(element(G.ART_971, i_105041), NM(665), SITE(169085))); })) / 2.0)); })), get(self, NM(3932), SITE(169086)), ({ const Value t259300 = get(get(self, NM(2067), SITE(169087)), NM(115), SITE(169088)); truthy(t259300) ? t259300 : Value(0.0); }), get(({ const Value t259301[] = {get(self, NM(150), SITE(169089))}; call(G.liveOf_2010, undefined, t259301, uint32_t(1)); }), NM(748), SITE(169090)), get(r_105056, NM(358), SITE(169091)), get(get(r_105056, NM(151), SITE(169092)), NM(520), SITE(169093)), Value((less(get(get(self, NM(1032), SITE(169094)), NM(706), SITE(169095)), Value(0.4), 1) || !!truthy(get(self, NM(581), SITE(169096))))), (truthy(get(self, NM(581), SITE(169098))) ? null : get(self, NM(1032), SITE(169097)))}), Value(function(w18441, "", 2, {self}, 2))}; invoke(t259293, NM(424), SITE(169099), t259294, uint32_t(2)); }); });
{
Value A3_105148 = get(self, NM(522), SITE(169100)); double l2_105149 = (truthy(A3_105148) ? (num(({ Value t259303 = ({ Value t259302 = element(A3_105148, 0.0); add(t259302, element(A3_105148, 1.0)); }); add(t259303, element(A3_105148, 2.0)); })) / 3.0) : 0.0); double p_105150 = (l2_105149 * ({ Value t259321 = ({ const Value t259304 = get(r_105056, NM(358), SITE(169101)); truthy(t259304) ? t259304 : Value(0.0); }); Value t259322 = ({ const Value t259308 = ({ Value t259306; t259306 = ({ const Value t259307 = get(r_105056, NM(242), SITE(169102)); if (t259307.none()) goto L259305; get(t259307, NM(1184), SITE(169103)); }); L259305: t259306; }); truthy(t259308) ? t259308 : Value(0.0); }); Value t259323 = ({ const Value t259309 = get(get(r_105056, NM(151), SITE(169104)), NM(210), SITE(169105)); truthy(t259309) ? t259309 : Value(0.0); }); double t259324 = (truthy(({ Value t259311; t259311 = ({ const Value t259313 = ({ const Value t259312 = get(get(get(self, NM(150), SITE(169106)), NM(79), SITE(169107)), NM(419), SITE(169108)); if (t259312.none()) goto L259310; element(t259312, get(get(r_105056, NM(151), SITE(169109)), NM(404), SITE(169110))); }); if (t259313.none()) goto L259310; get(t259313, NM(509), SITE(169111)); }); L259310: t259311; })) ? 0.7 : 0.0); double t259325 = (truthy(get(get(get(self, NM(150), SITE(169112)), NM(79), SITE(169113)), NM(996), SITE(169114))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t259321), num(t259322)), num(t259323)), t259324), t259325), num(({ const Value t259320 = ({ const Value t259319 = ({ const Value t259315 = get(self, NM(1760), SITE(169115)); !truthy(t259315) ? t259315 : Value(equal(get(({ const Value t259314 = get(self, NM(3636), SITE(169116)); invoke(t259314, NM(3921), SITE(169117), nullptr, uint32_t(0)); }), NM(881), SITE(169118)), Value(1.0))); }); !truthy(t259319) ? t259319 : ({ Value t259317; t259317 = ({ const Value t259318 = get(self, NM(1512), SITE(169119)); if (t259318.none()) goto L259316; get(t259318, NM(1160), SITE(169120)); }); L259316: t259317; }); }); truthy(t259320) ? t259320 : Value(0.0); }))), 0.3); }));
(void)({ const Value t259326 = G.EYE_105; const Value t259328 = get(t259326, NM(36), SITE(169121)); const Value t259329 = add(t259328, Value((({ Value t259331 = ({ const Value t259330[] = {Value(((p_105150 - 0.3) / 0.2))}; call(G.clamp27_4975, undefined, t259330, uint32_t(1)); }); (num(t259331) - num(get(G.EYE_105, NM(36), SITE(169122)))); }) * 0.06))); set(t259326, NM(36), t259329, SITE(169123)); t259329; });
(void)({ const double t259332 = p_105150; set(self, NM(610), Value(t259332), SITE(169124)); t259332; });
Value B13_105151 = get(get(global(NM(5), SITE(169125)), NM(6), SITE(169126)), NM(18), SITE(169127)); Value on13_105152 = ({ const Value t259333 = B13_105151; ({ const Value t259334[] = {TX(367)}; invoke(t259333, NM(2414), SITE(169128), t259334, uint32_t(1)); }); });
if ((truthy(on13_105152) ? less(get(G.EYE_105, NM(36), SITE(169129)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(169130)), Value(0.65), 1))) {
(void)({ const Value t259335 = B13_105151; ({ const Value t259336[] = {TX(367), Value(!truthy(on13_105152))}; invoke(t259335, NM(19), SITE(169131), t259336, uint32_t(2)); }); });
}
}
(void)({ const Value t259338 = ({ const Value t259337 = get(get(r_105056, NM(151), SITE(169132)), NM(520), SITE(169133)); truthy(t259337) ? t259337 : Value(0.0); }); set(self, NM(3919), t259338, SITE(169134)); t259338; });
(void)({ const Value t259340 = ({ const Value t259339 = get(r_105056, NM(358), SITE(169135)); truthy(t259339) ? t259339 : Value(0.0); }); set(self, NM(3920), t259340, SITE(169136)); t259340; });
(void)({ const Value t259341 = get(get(r_105056, NM(151), SITE(169137)), NM(66), SITE(169138)); set(self, NM(66), t259341, SITE(169139)); t259341; });
(void)({ const bool t259342 = !!truthy(get(get(r_105056, NM(151), SITE(169140)), NM(517), SITE(169141))); set(self, NM(320), Value(t259342), SITE(169142)); t259342; });
(void)({ const bool t259343 = !!truthy(get(get(r_105056, NM(151), SITE(169143)), NM(482), SITE(169144))); set(self, NM(482), Value(t259343), SITE(169145)); t259343; });
Value o_105057 = ({ const Value t259344 = get(self, NM(150), SITE(169146)); ({ const Value t259345[] = {get(self, NM(1819), SITE(169147)), get(self, NM(133), SITE(169148))}; invoke(t259344, NM(54), SITE(169149), t259345, uint32_t(2)); }); }); double hh_105058 = std::floor(Jmod(num(get(self, NM(133), SITE(169150))), 24.0)); double mm_105059 = std::floor((Jmod(num(get(self, NM(133), SITE(169151))), 1.0) * 60.0)); double y_105060 = (({ double t259346 = ((num(H6_105051) - num(lie2_105050)) - info_105049); (t259346 - (truthy(get(f3_105044, NM(326), SITE(169153))) ? (num(get(f3_105044, NM(3641), SITE(169152))) - info_105049) : 0.0)); }) + 12.0); Value up6_105061 = ({ const Value t259347 = self; ({ const Value t259348[] = {Value((num(get(o_105057, NM(418), SITE(169154))) * 100.0))}; invoke(t259347, NM(445), SITE(169155), t259348, uint32_t(1)); }); });
(void)({ const Value t259349 = TX(13); set(x_105038, NM(31), t259349, SITE(169156)); t259349; });
{

{
double go4_105160 = (truthy(get(self, NM(199), SITE(169157))) ? 0.3 : 1.0);
(void)({ const Value t259352 = (({ Value t259351 = get(self, NM(984), SITE(169160)); equal(t259351, ({ 0.0; undefined; })); }) ? Value(go4_105160) : ({ Value t259350 = get(self, NM(984), SITE(169158)); add(t259350, Value(((go4_105160 - num(get(self, NM(984), SITE(169159)))) * 0.08))); })); set(self, NM(984), t259352, SITE(169161)); t259352; });
}
if (truthy(get(f3_105044, NM(13), SITE(169162)))) {
(void)({ double t259354 = ({ Value t259353 = add(get(f3_105044, NM(13), SITE(169163)), Value(34.0)); (num(t259353) * (0.35 + (0.3 * num(get(self, NM(984), SITE(169164)))))); }); f18443(0.0, Value(t259354), (0.5 * num(get(self, NM(984), SITE(169165)))), Value(0.0), x_105038, w_105039); });
}
if (truthy(({ const Value t259357 = ({ const Value t259356 = ({ const double t259355 = foot8_105052; !truthy(t259355) ? Value(t259355) : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259356) ? t259356 : get(self, NM(1760), SITE(169166)); }); !truthy(t259357) ? t259357 : Value(equal(get(g_105042, NM(881), SITE(169167)), Value(1.0))); }))) {
{
double s2_105161 = ((num(H6_105051) - num(get(f3_105044, NM(3641), SITE(169168)))) - 14.0);
(void)f18443((s2_105161 - 40.0), Value(s2_105161), 0.0, Value(0.56), x_105038, w_105039);
(void)f18443(s2_105161, H6_105051, 0.56, Value(0.82), x_105038, w_105039);
}
} else {
if (truthy(foot8_105052)) {
(void)({ double t259358 = (num(H6_105051) - foot8_105052); f18443(t259358, H6_105051, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(199), SITE(169169))) ? 0.0 : 0.5))}), much2_105045), x_105038, w_105039); });
} else {
if (truthy(info_105049)) {
{
double a2_105162 = (truthy(({ const Value t259359 = get(self, NM(1760), SITE(169170)); !truthy(t259359) ? t259359 : Value(equal(get(g_105042, NM(881), SITE(169171)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t259360 = ((num(H6_105051) - info_105049) - 22.0); f18443(t259360, Value((num(H6_105051) - info_105049)), 0.0, Value(a2_105162), x_105038, w_105039); });
(void)({ const Value t259361 = glue({TX(21), Value(a2_105162), TX(22)}); set(x_105038, NM(27), t259361, SITE(169172)); t259361; });
(void)({ const Value t259362 = x_105038; ({ const Value t259363[] = {Value(0.0), Value((num(H6_105051) - info_105049)), w_105039, Value(info_105049)}; invoke(t259362, NM(46), SITE(169173), t259363, uint32_t(4)); }); });
}
}
}
}
{
Value L3_105163 = ({ const Value t259364 = self; ({ const Value t259365[] = {f3_105044, w_105039, Value(y_105060), H6_105051}; invoke(t259364, NM(479), SITE(169174), t259365, uint32_t(4)); }); }); Value a2_105164 = (truthy(({ const Value t259368 = ({ const Value t259367 = get(f3_105044, NM(326), SITE(169176)); !truthy(t259367) ? t259367 : get(get(self, NM(200), SITE(169177)), NM(425), SITE(169178)); }); !truthy(t259368) ? t259368 : Value(less(much2_105045, Value(2.0), 0)); })) ? (truthy(L3_105163) ? Value(1.0) : ({ const Value t259366[] = {Value(((1.0 - num(get(self, NM(984), SITE(169175)))) / 0.7))}; call(G.clamp27_4975, undefined, t259366, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t259369 = L3_105163; set(self, NM(211), t259369, SITE(169179)); t259369; });
if (truthy(({ const Value t259376 = ({ const Value t259375 = ({ const Value t259372 = ({ const Value t259371 = ({ const Value t259370 = get(f3_105044, NM(326), SITE(169180)); !truthy(t259370) ? t259370 : Value(!truthy(much2_105045)); }); !truthy(t259371) ? t259371 : get(self, NM(1760), SITE(169181)); }); !truthy(t259372) ? t259372 : get(self, NM(1512), SITE(169182)); }); !truthy(t259375) ? t259375 : ({ const Value t259373 = get(get(global(NM(5), SITE(169183)), NM(6), SITE(169184)), NM(18), SITE(169185)); ({ const Value t259374[] = {TX(4885)}; invoke(t259373, NM(2414), SITE(169186), t259374, uint32_t(1)); }); }); }); !truthy(t259376) ? t259376 : get(f3_105044, NM(3941), SITE(169187)); }))) {
{
Value m4_105165 = get(f3_105044, NM(3941), SITE(169188));
(void)({ double t259378 = (num(get(m4_105165, NM(12), SITE(169189))) - 12.0); double t259379 = ({ Value t259377 = get(m4_105165, NM(1949), SITE(169190)); (num(t259377) - (truthy(get(f3_105044, NM(399), SITE(169191))) ? 80.0 : 114.0)); }); Value t259380 = add(get(m4_105165, NM(327), SITE(169192)), Value(12.0)); f7(x_105038, t259378, t259379, t259380, add(get(m4_105165, NM(1949), SITE(169193)), Value(6.0)), MISSING); });
}
}
if (less(a2_105164, Value(0.02), 1)) {
{
(void)({ const Value t259381 = x_105038; invoke(t259381, NM(35), SITE(169194), nullptr, uint32_t(0)); });
(void)({ const Value t259382 = a2_105164; set(x_105038, NM(30), t259382, SITE(169195)); t259382; });
if (truthy(({ const Value t259385 = L3_105163; !truthy(t259385) ? t259385 : ({ const Value t259383 = get(get(global(NM(5), SITE(169196)), NM(6), SITE(169197)), NM(18), SITE(169198)); ({ const Value t259384[] = {TX(4885)}; invoke(t259383, NM(2414), SITE(169199), t259384, uint32_t(1)); }); }); }))) {
(void)({ double t259388 = (num(get(L3_105163, NM(7), SITE(169200))) - 12.0); double t259389 = (num(get(L3_105163, NM(8), SITE(169201))) - 4.0); Value t259390 = add(({ Value t259386 = get(L3_105163, NM(7), SITE(169202)); add(t259386, get(L3_105163, NM(4), SITE(169203))); }), Value(12.0)); f7(x_105038, t259388, t259389, t259390, add(({ Value t259387 = get(L3_105163, NM(8), SITE(169204)); add(t259387, get(L3_105163, NM(203), SITE(169205))); }), Value(4.0)), MISSING); });
}
(void)({ Value t259393 = ({ const Value t259391 = L3_105163; truthy(t259391) ? t259391 : made(SHAPE(1990), {Value((num(w_105039) * 0.22)), Value(1.0), Value((num(w_105039) * 0.56)), Value(48.0)}); }); Value t259394 = get(self, NM(150), SITE(169206)); f2484(x_105038, t259393, t259394, made(SHAPE(2511), {get(self, NM(1819), SITE(169207)), get(self, NM(133), SITE(169208)), Value(((mph_105043 ? 10.0 : 8.0) * (truthy(({ const Value t259392 = L3_105163; !truthy(t259392) ? t259392 : Value(less(get(L3_105163, NM(4), SITE(169210)), Value(300.0), 0)); })) ? (less(get(L3_105163, NM(4), SITE(169209)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t259395 = x_105038; invoke(t259395, NM(40), SITE(169211), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_105045, Value(2.0), 0)) {
(void)({ const Value t259396 = self; ({ const Value t259397[] = {x_105038, (truthy(get(f3_105044, NM(326), SITE(169214))) ? Value(((2.0 * num(get(get(self, NM(975), SITE(169212)), NM(7), SITE(169213)))) + 40.0)) : w_105039), Value((truthy(get(f3_105044, NM(326), SITE(169217))) ? (num(get(get(self, NM(975), SITE(169215)), NM(8), SITE(169216))) - 12.0) : (y_105060 - 44.0)))}; invoke(t259396, NM(3944), SITE(169218), t259397, uint32_t(3)); }); });
}
if (truthy(({ const Value t259401 = ({ const Value t259398 = get(f3_105044, NM(326), SITE(169219)); !truthy(t259398) ? t259398 : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259401) ? t259401 : Value(!truthy(({ const Value t259399 = get(get(global(NM(5), SITE(169220)), NM(6), SITE(169221)), NM(18), SITE(169222)); ({ const Value t259400[] = {TX(4885)}; invoke(t259399, NM(2414), SITE(169223), t259400, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259402[] = {x_105038, w_105039, Value((num(h4_105040) * 0.38)), h4_105040, Value((0.35 * num(get(G.EYE_105, NM(36), SITE(169224)))))}; call(G.dusk_94, undefined, t259402, uint32_t(5)); });
}
Value soft9_105063 = (truthy(get(f3_105044, NM(326), SITE(169226))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(572), SITE(169225)));
(void)({ const Value t259404 = ({ const Value t259403[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259403, uint32_t(2)); }); set(x_105038, NM(26), t259404, SITE(169227)); t259404; });
(void)({ const Value t259405 = TX(13); set(x_105038, NM(31), t259405, SITE(169228)); t259405; });
Value l_105064 = get(f3_105044, NM(204), SITE(169229)); double e_105065 = (num(w_105039) - num(get(f3_105044, NM(158), SITE(169230)))); double m3_105066 = (e_105065 - num(l_105064));
Value inside12_105067 = ({ const bool t259408 = !!truthy(get(self, NM(1512), SITE(169231))); !t259408 ? Value(t259408) : ({ const Value t259406 = get(get(global(NM(5), SITE(169232)), NM(6), SITE(169233)), NM(18), SITE(169234)); ({ const Value t259407[] = {TX(4885)}; invoke(t259406, NM(2414), SITE(169235), t259407, uint32_t(1)); }); }); });
Value trip4_105068 = (({ Value t259412 = get(self, NM(564), SITE(169240)); less(t259412, get(self, NM(2643), SITE(169241)), 1); }) ? glue({({ const Value t259410 = Value(f18442(Value(({ Value t259409 = get(self, NM(564), SITE(169236)); (num(t259409) - num(get(self, NM(2643), SITE(169237)))); })), mph_105043)); ({ const Value t259411[] = {Value(1.0)}; invoke(t259410, NM(195), SITE(169238), t259411, uint32_t(1)); }); }), TX(231), (mph_105043 ? TX(1128) : TX(646)), TX(2517)}) : (truthy(get(self, NM(564), SITE(169239))) ? TX(3231) : TX(2))); Value TRIP0_105069 = TX(14408);
Value lay3_105070 = Value(function(w18444, "lay3", 2, {l_105064, x_105038, Value(e_105065), inside12_105067, Value(reinterpret_cast<uint64_t>(wedge2_105073), 0), soft9_105063, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), self}, 2));

Value peak3_105072 = Value(function(w18454, "peak3", 2, {x_105038, soft9_105063}, 2));
if ((std::fabs(num(up6_105061)) > 0.4)) {
(void)({ const bool t259413 = less(up6_105061, Value(0.0), 0); set(self, NM(1196), Value(t259413), SITE(169242)); t259413; });
}
wedge2_105073->v = Value(function(w18455, "wedge2", 2, {x_105038, soft9_105063, self}, 2));
bool narrow2_105074 = (m3_105066 < 380.0);
if (narrow2_105074) {
(void)({ const Value t259415 = ({ const Value t259414[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t259414, uint32_t(2)); }); set(x_105038, NM(26), t259415, SITE(169243)); t259415; });
}
Value ft_105075 = (mph_105043 ? TX(14409) : TX(328)); Value len2_105076 = (mph_105043 ? TX(1128) : TX(646)); Value limit_105077 = (truthy(get(o_105057, NM(497), SITE(169246))) ? glue({TX(14410), (mph_105043 ? Value((Jround(((num(get(o_105057, NM(497), SITE(169244))) / 1.609) / 5.0)) * 5.0)) : get(o_105057, NM(497), SITE(169245)))}) : TX(14411)); Value dry6_105078 = (truthy(({ const Value t259417 = ({ const Value t259416 = get(t_105037, NM(2542), SITE(169248)); truthy(t259416) ? t259416 : Value(less(get(t_105037, NM(2457), SITE(169249)), Value(30.0), 0)); }); !truthy(t259417) ? t259417 : Value(less(get(t_105037, NM(2457), SITE(169250)), Value(0.0), 3)); })) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169247))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2));
if ((f18442(Value((num(get(t_105037, NM(2457), SITE(169251))) * 1000.0)), mph_105043) > 990.0)) {
(void)({ const Value t259418 = i_105041; set(self, NM(3945), t259418, SITE(169252)); t259418; });
}
bool long4_105079 = equal(get(self, NM(3945), SITE(169253)), i_105041);
pour_105080->v = Value((less(get(self, NM(1206), SITE(169254)), Value(0.0), 1) && less(get(t_105037, NM(2447), SITE(169255)), Value(0.0), 1))); fuel2_105081->v = glue({TX(14413), ({ const Value t259419[] = {get(t_105037, NM(2447), SITE(169256))}; call(G.litres_82, undefined, t259419, uint32_t(1)); }), TX(231), ({ const Value t259420 = G.U_21; ({ const Value t259421[] = {TX(5062)}; invoke(t259420, NM(65), SITE(169257), t259421, uint32_t(1)); }); })}); Value FUEL0_105082 = glue({TX(14414), ({ const Value t259422 = G.U_21; ({ const Value t259423[] = {TX(5062)}; invoke(t259422, NM(65), SITE(169258), t259423, uint32_t(1)); }); })}); level2_105083->v = Value(function(w18456, "level2", 2, {x_105038, FUEL0_105082, t_105037, self}, 2));
Value top__105085 = (truthy(get(o_105057, NM(497), SITE(169261))) ? (mph_105043 ? Value((Jround(((num(get(o_105057, NM(497), SITE(169259))) / 1.609) / 5.0)) * 5.0)) : get(o_105057, NM(497), SITE(169260))) : Value(0.0)); bool over23_105086 = (less(top__105085, Value(0.0), 1) && ({ double t259426 = ({ double t259425 = std::fabs(num(({ const Value t259424 = get(t_105037, NM(1907), SITE(169262)); truthy(t259424) ? t259424 : Value(0.0); }))); (t259425 * num(get(G.U_21, NM(164), SITE(169263)))); }); (t259426 > ((num(top__105085) * 1.03) + 1.0)); })); Value S37_105087 = get(G.HUD_66, NM(1108), SITE(169264));
(void)({ const Value t259427 = top__105085; set(S37_105087, NM(13), t259427, SITE(169265)); t259427; });
(void)({ const bool t259428 = (mph_105043 && (equal(get(G.U_21, NM(1158), SITE(169266)), Value(1.0)) || equal(get(get(get(self, NM(150), SITE(169267)), NM(79), SITE(169268)), NM(1350), SITE(169269)), TX(641)))); set(S37_105087, NM(2509), Value(t259428), SITE(169270)); t259428; });
(void)({ const bool t259429 = over23_105086; set(S37_105087, NM(511), Value(t259429), SITE(169271)); t259429; });
(void)({ const bool t259430 = !!truthy(dry6_105078); set(S37_105087, NM(479), Value(t259430), SITE(169272)); t259430; });
(void)({ const Value t259431 = pour_105080->v; set(S37_105087, NM(1206), t259431, SITE(169273)); t259431; });
(void)({ const double t259435 = ({ Value t259434 = get(t_105037, NM(2447), SITE(169274)); (num(t259434) / num(({ const Value t259433 = ({ const Value t259432 = get(self, NM(548), SITE(169275)); truthy(t259432) ? t259432 : get(t_105037, NM(2447), SITE(169276)); }); truthy(t259433) ? t259433 : Value(1.0); }))); }); set(S37_105087, NM(554), Value(t259435), SITE(169277)); t259435; });
(void)({ const bool t259436 = long4_105079; set(S37_105087, NM(96), Value(t259436), SITE(169278)); t259436; });
(void)({ const Value t259437 = (less(get(t_105037, NM(2457), SITE(169281)), Value(0.0), 1) ? Value(toStr(Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169279))) * 1000.0)), mph_105043))))) : (less(get(t_105037, NM(2447), SITE(169280)), Value(0.0), 1) ? TX(3491) : TX(10))); set(S37_105087, NM(2457), t259437, SITE(169282)); t259437; });
(void)({ const Value t259438 = len2_105076; set(S37_105087, NM(59), t259438, SITE(169283)); t259438; });
(void)({ const Value t259442 = (truthy(get(self, NM(564), SITE(169288))) ? listed({TX(14415), ({ const Value t259440 = Value(Jmax(0.0, f18442(Value(({ Value t259439 = get(self, NM(564), SITE(169284)); (num(t259439) - num(get(self, NM(2643), SITE(169285)))); })), mph_105043))); ({ const Value t259441[] = {Value(1.0)}; invoke(t259440, NM(195), SITE(169286), t259441, uint32_t(1)); }); }), len2_105076, get(G.C_30, NM(39), SITE(169287)), TX(5174)}) : null); set(S37_105087, NM(564), t259442, SITE(169289)); t259442; });
{
Value k_105206 = get(self, NM(526), SITE(169290)); Value s2_105207 = get(self, NM(1819), SITE(169291));
if (((((!truthy(k_105206) || ({ Value t259443 = get(k_105206, NM(4), SITE(169292)); !equal(t259443, get(self, NM(150), SITE(169293))); })) || less(s2_105207, get(k_105206, NM(78), SITE(169294)), 1)) || less(s2_105207, Value((num(get(k_105206, NM(131), SITE(169295))) - 50.0)), 0)) || (less(get(k_105206, NM(78), SITE(169296)), Value(100000000.0), 1) && less(s2_105207, add(get(k_105206, NM(131), SITE(169297)), Value(5000.0)), 1)))) {
{
Value q2_105210 = ({ const Value t259444 = get(self, NM(150), SITE(169298)); ({ const Value t259445[] = {s2_105207, TX(41)}; invoke(t259444, NM(425), SITE(169299), t259445, uint32_t(2)); }); });
(void)({ const Value t259446 = made(SHAPE(2512), {get(self, NM(150), SITE(169300)), s2_105207, (truthy(q2_105210) ? get(q2_105210, NM(78), SITE(169301)) : Value(1000000000.0))}); set(self, NM(526), t259446, SITE(169302)); t259446; });
}
}
double m4_105208 = (num(get(get(self, NM(526), SITE(169303)), NM(78), SITE(169304))) - num(s2_105207)); double v_105209 = f18442(Value(m4_105208), mph_105043);
(void)({ const Value t259449 = ((m4_105208 > 100000000.0) ? null : listed({TX(14416), ({ const Value t259447 = Value(v_105209); ({ const Value t259448[] = {Value(((v_105209 < 99.95) ? 1.0 : 0.0))}; invoke(t259447, NM(195), SITE(169305), t259448, uint32_t(1)); }); }), len2_105076, get(G.C_30, NM(39), SITE(169306)), TX(5174)})); set(S37_105087, NM(526), t259449, SITE(169307)); t259449; });
}
(void)({ const Value t259452 = glue({Value(hh_105058), TX(129), ({ const Value t259450 = Value(toStr(Value(mm_105059))); ({ const Value t259451[] = {Value(2.0), TX(10)}; invoke(t259450, NM(1129), SITE(169308), t259451, uint32_t(2)); }); })}); set(S37_105087, NM(154), t259452, SITE(169309)); t259452; });
(void)({ const Value t259455 = glue({(less(up6_105061, Value(0.5), 1) ? TX(4862) : (less(up6_105061, Value((-0.5)), 0) ? TX(4863) : TX(2))), ({ const Value t259453 = Value(std::fabs(num(up6_105061))); ({ const Value t259454[] = {Value(0.0)}; invoke(t259453, NM(195), SITE(169310), t259454, uint32_t(1)); }); })}); set(S37_105087, NM(445), t259455, SITE(169311)); t259455; });
{
Value q2_105211 = ({ const Value t259459 = ({ Value t259457; t259457 = ({ const Value t259458 = get(self, NM(3914), SITE(169312)); if (t259458.none()) goto L259456; get(t259458, NM(39), SITE(169313)); }); L259456: t259457; }); truthy(t259459) ? t259459 : TX(2); }); Value i2_105212 = ({ const Value t259460 = q2_105211; ({ const Value t259461[] = {TX(231)}; invoke(t259460, NM(383), SITE(169314), t259461, uint32_t(1)); }); });
(void)({ const Value t259466 = (less(i2_105212, Value(0.0), 1) ? listed({({ const Value t259462 = q2_105211; ({ const Value t259463[] = {Value(0.0), i2_105212}; invoke(t259462, NM(232), SITE(169315), t259463, uint32_t(2)); }); }), ({ const Value t259464 = q2_105211; ({ const Value t259465[] = {add(i2_105212, Value(1.0))}; invoke(t259464, NM(232), SITE(169316), t259465, uint32_t(1)); }); })}) : listed({TX(3491), TX(2)})); set(S37_105087, NM(577), t259466, SITE(169317)); t259466; });
}
(void)({ const Value t259467[] = {(truthy(get(self, NM(1760), SITE(169319))) ? get(g_105042, NM(881), SITE(169318)) : Value(0.0)), get(self, NM(1512), SITE(169320))}; call(G.glare_93, undefined, t259467, uint32_t(2)); });
if (truthy(({ const Value t259468 = call(G.few_77, undefined, nullptr, uint32_t(0)); !truthy(t259468) ? t259468 : get(f3_105044, NM(700), SITE(169321)); }))) {
(void)({ const Value t259469[] = {x_105038, w_105039, Value(({ double t259470 = (((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169322)))) - (truthy(prof_105048) ? prof_105048 : 0.0)) - 30.0); (t259470 - (60.0 * num(get(G.HUD_66, NM(1368), SITE(169323))))); })), h4_105040, Value(({ double t259471 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1368), SITE(169324))))); (t259471 * num(get(G.EYE_105, NM(36), SITE(169325)))); }))}; call(G.dusk_94, undefined, t259469, uint32_t(5)); });
}
Value own9_105088 = (truthy(({ const bool t259482 = equal(much2_105045, Value(1.0)); !t259482 ? Value(t259482) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? get(f3_105044, NM(326), SITE(169335)) : inside12_105067); })) ? ({ const Value t259472[] = {({ const Value t259473 = get(self, NM(3636), SITE(169326)); invoke(t259473, NM(2285), SITE(169327), nullptr, uint32_t(0)); }), t_105037, ({ const Value t259475 = self; Value t259474 = get(t259475, NM(3946), SITE(169328)); if (!truthy(t259474)) { t259474 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259475, NM(3946), t259474, SITE(169329)); } t259474; }), (truthy(inside12_105067) ? get((equal(({ Value t259480; t259480 = ({ const Value t259481 = get(self, NM(2166), SITE(169332)); if (t259481.none()) goto L259479; get(t259481, NM(141), SITE(169333)); }); L259479: t259480; }), i_105041) ? get(self, NM(2166), SITE(169330)) : ({ const Value t259478 = ({ Obj* t259476 = object(2); t259476->put(NM(141), i_105041); copyInto(t259476, ({ const Value t259477[] = {i_105041}; call(G.saying_215, undefined, t259477, uint32_t(1)); })); Value{t259476}; }); set(self, NM(2166), t259478, SITE(169331)); t259478; })), NM(469), SITE(169334)) : ({ 0.0; undefined; }))}; call(G.ownOf_89, undefined, t259472, uint32_t(4)); }) : Value(array()));
Value wordy_105089 = ({ const Value t259483 = own9_105088; ({ const Value t259484[] = {Value(function(w18458, "", 1, {}, 2))}; invoke(t259483, NM(16), SITE(169336), t259484, uint32_t(1)); }); }); Value oneway_105090 = listed({limit_105077, TX(14417), Value(0.0), (over23_105086 ? get(G.C_30, NM(32), SITE(169337)) : get(G.C_30, NM(39), SITE(169338)))}); Value tank3_105091 = listed({fuel2_105081->v, FUEL0_105082, Value(0.0), (truthy(pour_105080->v) ? TX(12) : (truthy(dry6_105078) ? get(G.C_30, NM(32), SITE(169339)) : Value(0.0)))});
Value L0_105092 = (truthy(({ const Value t259492 = ({ const Value t259491 = get(f3_105044, NM(326), SITE(169344)); !truthy(t259491) ? t259491 : ({ const Value t259489 = get(get(global(NM(5), SITE(169345)), NM(6), SITE(169346)), NM(18), SITE(169347)); ({ const Value t259490[] = {TX(4885)}; invoke(t259489, NM(2414), SITE(169348), t259490, uint32_t(1)); }); }); }); !truthy(t259492) ? t259492 : get(self, NM(1512), SITE(169349)); })) ? Value(Jmin((e_105065 - 104.0), num(({ const Value t259485 = get(self, NM(1512), SITE(169340)); ({ const Value t259486[] = {({ Value t259487 = add(l_105064, Value(G.BIG_60)); add(t259487, Value((truthy(get(f3_105044, NM(399), SITE(169341))) ? 10.0 : 16.0))); }), Value((y_105060 - 11.0)), Value(e_105065), Value((y_105060 + 20.0))}; invoke(t259485, NM(499), SITE(169342), t259486, uint32_t(4)); }); })))) : ({ Value t259488 = add(l_105064, Value(G.BIG_60)); add(t259488, Value((truthy(get(f3_105044, NM(399), SITE(169343))) ? 10.0 : 16.0))); }));
Value seen2_105093 = ({ const Value t259500 = ({ const Value t259495 = get(f3_105044, NM(326), SITE(169350)); !truthy(t259495) ? t259495 : ({ const Value t259493 = get(get(global(NM(5), SITE(169351)), NM(6), SITE(169352)), NM(18), SITE(169353)); ({ const Value t259494[] = {TX(4885)}; invoke(t259493, NM(2414), SITE(169354), t259494, uint32_t(1)); }); }); }); !truthy(t259500) ? t259500 : Value(!!truthy(({ Value t259497; t259497 = ({ const Value t259498 = get(self, NM(1512), SITE(169355)); if (t259498.none()) goto L259496; ({ const Value t259499[] = {l_105064, Value((y_105060 - 14.0)), Value((num(add(l_105064, Value(G.BIG_60))) - 4.0)), Value((y_105060 + 18.0))}; invoke(t259498, NM(1019), SITE(169356), t259499, uint32_t(4)); }); }); L259496: t259497; }))); });
Value inCab_105094 = ({ const Value t259505 = ({ const Value t259504 = ({ const Value t259501 = get(f3_105044, NM(326), SITE(169357)); !truthy(t259501) ? t259501 : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259504) ? t259504 : ({ const Value t259502 = get(get(global(NM(5), SITE(169358)), NM(6), SITE(169359)), NM(18), SITE(169360)); ({ const Value t259503[] = {TX(4885)}; invoke(t259502, NM(2414), SITE(169361), t259503, uint32_t(1)); }); }); }); !truthy(t259505) ? t259505 : Value(!!truthy(get(self, NM(1512), SITE(169362)))); }); Value swift_105095 = (truthy(inCab_105094) ? Value(function(w18459, "", 0, {x_105038, seen2_105093, L0_105092, l_105064, Value(y_105060), Value(e_105065), t_105037, self}, 2)) : Value(function(w18460, "", 0, {f3_105044, seen2_105093, x_105038, t_105037, Value(e_105065), l_105064, Value(y_105060), self}, 2)));
if (less(much2_105045, Value(2.0), 1)) {
return undefined;
}
Value time_105096 = glue({Value(hh_105058), TX(129), ({ const Value t259506 = Value(toStr(Value(mm_105059))); ({ const Value t259507[] = {Value(2.0), TX(10)}; invoke(t259506, NM(1129), SITE(169363), t259507, uint32_t(2)); }); })}); Value warm16_105097 = ({ const Value t259508 = G.U_21; ({ const Value t259509[] = {TX(5037), ({ const Value t259515 = ({ Value t259511; t259511 = ({ const Value t259512 = get(get(self, NM(150), SITE(169364)), NM(79), SITE(169365)); const Value t259513 = get(t259512, NM(3947), SITE(169366)); if (t259513.none()) goto L259510; ({ const Value t259514[] = {get(self, NM(150), SITE(169367)), get(self, NM(1819), SITE(169368)), get(self, NM(133), SITE(169369))}; call(t259513, t259512, t259514, uint32_t(3)); }); }); L259510: t259511; }); !t259515.none() ? t259515 : get(o_105057, NM(135), SITE(169370)); })}; invoke(t259508, NM(78), SITE(169371), t259509, uint32_t(2)); }); }); Value range3_105098 = (less(get(t_105037, NM(2457), SITE(169373)), Value(0.0), 1) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169372))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2)); Value RANGE0_105099 = glue({TX(14412), (long4_105079 ? TX(5185) : TX(5186)), TX(231), len2_105076}); Value high4_105100 = glue({Value(Jround((num(get(o_105057, NM(42), SITE(169374))) * (mph_105043 ? 3.2808 : 1.0)))), TX(231), ft_105075}); Value tilt2_105101 = glue({(less(up6_105061, Value(0.05), 1) ? TX(4862) : (less(up6_105061, Value((-0.05)), 0) ? TX(4863) : TX(2))), ({ const Value t259516 = Value(std::fabs(num(up6_105061))); ({ const Value t259517[] = {Value(1.0)}; invoke(t259516, NM(195), SITE(169375), t259517, uint32_t(1)); }); }), TX(1953)}); Value thirst3_105102 = ({ const Value t259521 = ({ Value t259519; t259519 = ({ const Value t259520 = get(self, NM(3914), SITE(169376)); if (t259520.none()) goto L259518; get(t259520, NM(39), SITE(169377)); }); L259518: t259519; }); truthy(t259521) ? t259521 : TX(2); }); Value THIRST0_105103 = ({ const Value t259524 = ({ const Value t259522 = G.U_21; ({ const Value t259523[] = {Value(88.8)}; invoke(t259522, NM(468), SITE(169378), t259523, uint32_t(1)); }); }); ({ const Value t259525[] = {regex(TX(14418), ""), TX(5174)}; invoke(t259524, NM(1573), SITE(169379), t259525, uint32_t(2)); }); }); Value low9_105104 = (truthy(dry6_105078) ? get(G.C_30, NM(32), SITE(169380)) : Value(0.0)); Value q1_105105 = ({ const Value t259526 = get(self, NM(2483), SITE(169381)); truthy(t259526) ? t259526 : Value(object()); }); double F12_105106 = (mph_105043 ? 60.0 : 100.0);
Value drinks_105107 = (((std::fabs(num(({ const Value t259529 = get(t_105037, NM(1907), SITE(169387)); truthy(t259529) ? t259529 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_105105, NM(577), SITE(169388)), null)) ? listed({glue({TX(14419), Value(F12_105106), TX(231), ({ const Value t259527 = get(q1_105105, NM(577), SITE(169382)); ({ const Value t259528[] = {Value((less(get(q1_105105, NM(577), SITE(169383)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259527, NM(195), SITE(169384), t259528, uint32_t(1)); }); }), TX(2756)}), THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169385))}) : listed({thirst3_105102, THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169386))})); Value cabin2_105108 = listed({(less(much2_105045, Value(1.0), 1) ? ({ Arr* t259530 = array(3); t259530->push((truthy(get(S37_105087, NM(526), SITE(169391))) ? listed({glue({TX(14420), element(get(S37_105087, NM(526), SITE(169389)), 1.0), TX(231), len2_105076}), glue({TX(14421), len2_105076}), Value(1.0), get(G.C_30, NM(39), SITE(169390))}) : listed({TX(2), TX(2), Value(9.0)}))); t259530->push(listed({time_105096, TX(5188), Value(2.0), get(G.C_30, NM(39), SITE(169392))})); spread(t259530, (truthy(top__105085) ? listed({oneway_105090}) : Value(array()))); Value{t259530}; }) : (truthy(much2_105045) ? ({ Arr* t259531 = array(2); spread(t259531, wordy_105089); t259531->push(oneway_105090); Value{t259531}; }) : (truthy(trip4_105068) ? listed({listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169393))}), oneway_105090}) : listed({listed({tilt2_105101, TX(14422), Value(3.0), Value(0.0), wedge2_105073->v}), drinks_105107, oneway_105090})))), listed({tank3_105091, (truthy(much2_105045) ? listed({thirst3_105102, THIRST0_105103, Value(3.0), get(G.C_30, NM(39), SITE(169394))}) : listed({time_105096, TX(5188), Value(3.0), get(G.C_30, NM(39), SITE(169395))})), listed({range3_105098, RANGE0_105099, Value(1.0), low9_105104})})});
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_105044, NM(326), SITE(169396)))) {
{
(void)({ const Value t259532 = TX(15); set(x_105038, NM(37), t259532, SITE(169397)); t259532; });
(void)({ const double t259533 = 5.0; set(x_105038, NM(25), Value(t259533), SITE(169398)); t259533; });
Value tilt3_105217 = listed({TX(5196), get(S37_105087, NM(445), SITE(169399)), TX(4881), get(G.C_30, NM(39), SITE(169400)), TX(5197)}); Value now4_105218 = listed({TX(5195), element(get(S37_105087, NM(577), SITE(169401)), 0.0), ({ const Value t259534 = element(get(S37_105087, NM(577), SITE(169402)), 1.0); ({ const Value t259535[] = {TX(1916), TX(2)}; invoke(t259534, NM(1573), SITE(169403), t259535, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(169404)), TX(5174)}); Value L3_105219 = (equal(much2_105045, Value(1.0)) ? ({ Arr* t259536 = array(3); t259536->push(now4_105218); spread(t259536, own9_105088); t259536->push(tilt3_105217); Value{t259536}; }) : ({ Arr* t259537 = array(3); t259537->push(now4_105218); spread(t259537, (truthy(get(S37_105087, NM(526), SITE(169406))) ? listed({get(S37_105087, NM(526), SITE(169405))}) : Value(array()))); t259537->push(listed({TX(5187), get(S37_105087, NM(154), SITE(169407)), TX(2), get(G.C_30, NM(39), SITE(169408)), TX(5188)})); Value{t259537}; })); double tight2_105220 = (equal(i_105041, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L3_105219, SITE(169409)), Value(1.0), 1) && ({ double t259538 = (e_105065 - num(f18462(top__105085, L3_105219, tight2_105220))); (t259538 < (num(w_105039) * (truthy(tight2_105220) ? 0.66 : 0.65))); }))) {
(void)({ const Value t259539 = L3_105219; invoke(t259539, NM(223), SITE(169410), nullptr, uint32_t(0)); });
}
Box* X_105223 = box(Value((e_105065 - num(f18462(top__105085, L3_105219, tight2_105220)))));
if (truthy(top__105085)) {
{
(void)({ const Value t259540[] = {x_105038, add(X_105223->v, Value(14.0)), Value((y_105060 + 7.0)), Value(14.0), top__105085, get(S37_105087, NM(2509), SITE(169411)), Value(over23_105086)}; call(G.roundel_95, undefined, t259540, uint32_t(7)); });
(void)(X_105223->v = add(X_105223->v, Value(36.0)));
}
}
(void)({ const Value t259541 = L3_105219; ({ const Value t259542[] = {Value(function(w18464, "", 1, {x_105038, Value(reinterpret_cast<uint64_t>(X_105223), 0), Value(y_105060), soft9_105063, Value(tight2_105220)}, 2))}; invoke(t259541, NM(21), SITE(169412), t259542, uint32_t(1)); }); });
(void)({ const Value t259543 = TX(113); set(x_105038, NM(37), t259543, SITE(169413)); t259543; });
(void)({ const double t259544 = 0.0; set(x_105038, NM(25), Value(t259544), SITE(169414)); t259544; });
}
} else {
if (truthy(({ const double t259548 = prof_105048; !truthy(t259548) ? Value(t259548) : ({ const Value t259547 = get(self, NM(199), SITE(169415)); truthy(t259547) ? t259547 : Value(!truthy(({ const Value t259545 = get(get(global(NM(5), SITE(169416)), NM(6), SITE(169417)), NM(18), SITE(169418)); ({ const Value t259546[] = {TX(1828)}; invoke(t259545, NM(2414), SITE(169419), t259546, uint32_t(1)); }); }))); }); }))) {
(void)({ Value t259550 = made(SHAPE(1990), {Value(0.0), Value(({ double t259549 = (num(h4_105040) - num(get(f3_105044, NM(700), SITE(169420)))); (t259549 - (truthy(get(f3_105044, NM(700), SITE(169421))) ? 70.0 : 62.0)); })), w_105039, Value(62.0)}); Value t259551 = get(self, NM(150), SITE(169422)); f2484(x_105038, t259550, t259551, made(SHAPE(2511), {get(self, NM(1819), SITE(169423)), get(self, NM(133), SITE(169424)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), (truthy(get(f3_105044, NM(700), SITE(169425))) ? Value(1.0) : ({ 0.0; undefined; }))})); });
}
}
return undefined;
}
}
if (truthy(get(f3_105044, NM(399), SITE(169426)))) {
{
Value cab3_105228 = ({ const Value t259554 = ({ const Value t259552 = get(get(global(NM(5), SITE(169427)), NM(6), SITE(169428)), NM(18), SITE(169429)); ({ const Value t259553[] = {TX(4885)}; invoke(t259552, NM(2414), SITE(169430), t259553, uint32_t(1)); }); }); !truthy(t259554) ? t259554 : get(self, NM(1512), SITE(169431)); }); bool rest5_105229 = (std::fabs(num(({ const Value t259555 = get(t_105037, NM(1907), SITE(169432)); truthy(t259555) ? t259555 : Value(0.0); }))) < 4.0); Value q2_105230 = ({ const Value t259556 = get(self, NM(2483), SITE(169433)); truthy(t259556) ? t259556 : Value(object()); }); double fast_105231 = (mph_105043 ? 60.0 : 100.0);
(void)call(swift_105095, undefined, nullptr, uint32_t(0));
(void)({ const Value t259558 = ({ const Value t259557[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259557, uint32_t(2)); }); set(x_105038, NM(26), t259558, SITE(169434)); t259558; });
(void)({ const Value t259559 = TX(16); set(x_105038, NM(37), t259559, SITE(169435)); t259559; });
(void)({ const double t259560 = 5.0; set(x_105038, NM(25), Value(t259560), SITE(169436)); t259560; });

Value x02_105234 = L0_105092; Value F0_105235 = listed({fuel2_105081->v, FUEL0_105082, Value(1.0)}); Value way3_105236 = ({ Arr* t259561 = array(4); t259561->push(listed({warm16_105097, TX(14423), Value(1.0)})); t259561->push(listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(3.0), Value(0.0), peak3_105072})); t259561->push(listed({tilt2_105101, TX(14422), Value(0.0), Value(0.0), wedge2_105073->v})); spread(t259561, (truthy(trip4_105068) ? Value(array()) : listed({listed({glue({TX(14426), ({ const Value t259562 = Value(f18442(get(self, NM(2643), SITE(169437)), mph_105043)); ({ const Value t259563[] = {Value(1.0)}; invoke(t259562, NM(195), SITE(169438), t259563, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(2.0)})}))); Value{t259561}; });
if (truthy(cab3_105228)) {
{
(void)({ const Value t259564 = cabin2_105108; ({ const Value t259565[] = {Value(function(w18473, "", 2, {x02_105234, Value(e_105065), Value(y_105060), soft9_105063, x_105038, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259564, NM(21), SITE(169439), t259565, uint32_t(1)); }); });
(void)({ const Value t259566 = TX(113); set(x_105038, NM(37), t259566, SITE(169440)); t259566; });
(void)({ const double t259567 = 0.0; set(x_105038, NM(25), Value(t259567), SITE(169441)); t259567; });
return undefined;
}
}
(void)f18466(x02_105234, e_105065, y_105060, ({ Arr* t259568 = array(3); t259568->push((truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169442))}) : listed({time_105096, TX(5188), Value(2.0), get(G.C_30, NM(39), SITE(169443))}))); spread(t259568, (truthy(({ const Value t259569 = pour_105080->v; truthy(t259569) ? t259569 : trip4_105068; })) ? Value(array()) : listed({F0_105235}))); t259568->push(oneway_105090); Value{t259568}; }), soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)f18466(x02_105234, e_105065, (y_105060 + 18.0), ({ Arr* t259570 = array(3); t259570->push((truthy(pour_105080->v) ? tank3_105091 : listed({thirst3_105102, THIRST0_105103, Value(1.0), get(G.C_30, NM(39), SITE(169444))}))); spread(t259570, (!rest5_105229 ? Value(array()) : listed({listed({(!looseEqual(get(q2_105230, NM(577), SITE(169448)), null) ? glue({TX(14419), Value(fast_105231), TX(231), ({ const Value t259571 = get(q2_105230, NM(577), SITE(169445)); ({ const Value t259572[] = {Value((less(get(q2_105230, NM(577), SITE(169446)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259571, NM(195), SITE(169447), t259572, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105231), TX(14428)}), Value(3.0)}), listed({(less(get(q2_105230, NM(13), SITE(169451)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259573 = G.U_21; ({ const Value t259574[] = {get(q2_105230, NM(13), SITE(169449))}; invoke(t259573, NM(188), SITE(169450), t259574, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(4.0)})}))); t259570->push(listed({range3_105098, RANGE0_105099, Value(0.0), low9_105104})); Value{t259570}; }), soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)f18466(l_105064, e_105065, (y_105060 - 18.0), way3_105236, soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)({ const Value t259575 = TX(113); set(x_105038, NM(37), t259575, SITE(169452)); t259575; });
(void)({ const double t259576 = 0.0; set(x_105038, NM(25), Value(t259576), SITE(169453)); t259576; });
return undefined;
}
}
if (truthy(({ const Value t259578 = get(f3_105044, NM(326), SITE(169454)); !truthy(t259578) ? t259578 : ({ const Value t259577 = much2_105045; truthy(t259577) ? t259577 : two8_105046; }); }))) {
{
Value q0_105260 = ({ const Value t259579 = get(self, NM(2483), SITE(169455)); truthy(t259579) ? t259579 : Value(object()); }); double fast_105261 = (mph_105043 ? 60.0 : 100.0); bool rest5_105262 = (std::fabs(num(({ const Value t259580 = get(t_105037, NM(1907), SITE(169456)); truthy(t259580) ? t259580 : Value(0.0); }))) < 4.0);
(void)call(swift_105095, undefined, nullptr, uint32_t(0));
(void)({ const Value t259582 = ({ const Value t259581[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259581, uint32_t(2)); }); set(x_105038, NM(26), t259582, SITE(169457)); t259582; });
(void)({ const Value t259583 = TX(16); set(x_105038, NM(37), t259583, SITE(169458)); t259583; });
(void)({ const double t259584 = 5.0; set(x_105038, NM(25), Value(t259584), SITE(169459)); t259584; });
Value at15_105263 = ({ const Value t259585 = self; ({ const Value t259586[] = {f3_105044}; invoke(t259585, NM(2386), SITE(169460), t259586, uint32_t(1)); }); });
if (truthy(at15_105263)) {
{
double a2_105288 = (e_105065 - 134.0);
(void)({ const Value t259593 = listed({listed({listed({time_105096, TX(5188), Value(1.0), get(G.C_30, NM(39), SITE(169461))}), listed({limit_105077, TX(14417), Value(0.0), (over23_105086 ? get(G.C_30, NM(32), SITE(169462)) : get(G.C_30, NM(39), SITE(169463)))})}), listed({listed({tilt2_105101, TX(14422), Value(1.0), Value(0.0), wedge2_105073->v}), listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(1.0), Value(0.0), peak3_105072})}), listed({listed({warm16_105097, TX(14423), Value(1.0)}), (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169464))}) : listed({glue({TX(14426), ({ const Value t259587 = Value(f18442(get(self, NM(2643), SITE(169465)), mph_105043)); ({ const Value t259588[] = {Value(1.0)}; invoke(t259587, NM(195), SITE(169466), t259588, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(1.0)}))}), ((rest5_105262 && (!looseEqual(get(q0_105260, NM(577), SITE(169475)), null) || less(get(q0_105260, NM(13), SITE(169476)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_105260, NM(577), SITE(169470)), null) ? glue({TX(14419), Value(fast_105261), TX(231), ({ const Value t259589 = get(q0_105260, NM(577), SITE(169467)); ({ const Value t259590[] = {Value((less(get(q0_105260, NM(577), SITE(169468)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259589, NM(195), SITE(169469), t259590, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105261), TX(14428)}), Value(1.0)}), listed({(less(get(q0_105260, NM(13), SITE(169473)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259591 = G.U_21; ({ const Value t259592[] = {get(q0_105260, NM(13), SITE(169471))}; invoke(t259591, NM(188), SITE(169472), t259592, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(0.0)})}) : listed({listed({thirst3_105102, THIRST0_105103, Value(0.0), get(G.C_30, NM(39), SITE(169474))})})), listed({listed({fuel2_105081->v, FUEL0_105082, Value(0.0), (truthy(pour_105080->v) ? TX(12) : low9_105104)}), listed({range3_105098, RANGE0_105099, Value(0.0), low9_105104})})}); ({ const Value t259594[] = {Value(function(w18481, "", 2, {Value(y_105060), Value(a2_105288), L0_105092, Value(e_105065), x_105038, at15_105263, soft9_105063, range3_105098, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259593, NM(21), SITE(169477), t259594, uint32_t(1)); }); });
(void)({ const Value t259595 = TX(113); set(x_105038, NM(37), t259595, SITE(169478)); t259595; });
(void)({ const double t259596 = 0.0; set(x_105038, NM(25), Value(t259596), SITE(169479)); t259596; });
return undefined;
}
}
if (truthy(inCab_105094)) {
{
(void)({ const Value t259597 = cabin2_105108; ({ const Value t259598[] = {Value(function(w18482, "", 2, {Value(y_105060), L0_105092, Value(e_105065), x_105038, at15_105263, soft9_105063, range3_105098, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259597, NM(21), SITE(169480), t259598, uint32_t(1)); }); });
(void)({ const Value t259599 = TX(113); set(x_105038, NM(37), t259599, SITE(169481)); t259599; });
(void)({ const double t259600 = 0.0; set(x_105038, NM(25), Value(t259600), SITE(169482)); t259600; });
return undefined;
}
}
Value way3_105265 = ({ Arr* t259601 = array(4); t259601->push(listed({warm16_105097, TX(14423), Value(1.0)})); t259601->push(listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(3.0), Value(0.0), peak3_105072})); t259601->push(listed({tilt2_105101, TX(14422), Value(0.0), Value(0.0), wedge2_105073->v})); spread(t259601, (truthy(trip4_105068) ? Value(array()) : listed({listed({glue({TX(14426), ({ const Value t259602 = Value(f18442(get(self, NM(2643), SITE(169483)), mph_105043)); ({ const Value t259603[] = {Value(1.0)}; invoke(t259602, NM(195), SITE(169484), t259603, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(2.0)})}))); Value{t259601}; });
(void)f18474((y_105060 - 16.0), way3_105265, undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)f18474(y_105060, ({ Arr* t259604 = array(3); t259604->push(listed({time_105096, TX(5188), Value(3.0), get(G.C_30, NM(39), SITE(169485))})); spread(t259604, (truthy(trip4_105068) ? listed({listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169486))})}) : Value(array()))); t259604->push(oneway_105090); Value{t259604}; }), undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)f18474((y_105060 + 18.0), ({ Arr* t259605 = array(4); t259605->push(listed({thirst3_105102, THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169487))})); t259605->push(tank3_105091); spread(t259605, (rest5_105262 ? listed({listed({(!looseEqual(get(q0_105260, NM(577), SITE(169491)), null) ? glue({TX(14419), Value(fast_105261), TX(231), ({ const Value t259606 = get(q0_105260, NM(577), SITE(169488)); ({ const Value t259607[] = {Value((less(get(q0_105260, NM(577), SITE(169489)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259606, NM(195), SITE(169490), t259607, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105261), TX(14428)}), Value(4.0)}), listed({(less(get(q0_105260, NM(13), SITE(169494)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259608 = G.U_21; ({ const Value t259609[] = {get(q0_105260, NM(13), SITE(169492))}; invoke(t259608, NM(188), SITE(169493), t259609, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(5.0)})}) : Value(array()))); t259605->push(listed({range3_105098, RANGE0_105099, Value(1.0), low9_105104})); Value{t259605}; }), undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)({ const Value t259610 = TX(113); set(x_105038, NM(37), t259610, SITE(169495)); t259610; });
(void)({ const double t259611 = 0.0; set(x_105038, NM(25), Value(t259611), SITE(169496)); t259611; });
return undefined;
}
}
Value hid_105110 = ({ const bool t259614 = (!truthy(get(f3_105044, NM(326), SITE(169497))) && !truthy(get(self, NM(199), SITE(169498)))); !t259614 ? Value(t259614) : ({ const Value t259612 = get(get(global(NM(5), SITE(169499)), NM(6), SITE(169500)), NM(18), SITE(169501)); ({ const Value t259613[] = {TX(1828)}; invoke(t259612, NM(2414), SITE(169502), t259613, uint32_t(1)); }); }); });
if (truthy(({ const Value t259617 = ({ const Value t259616 = ({ const Value t259615 = inside12_105067; !truthy(t259615) ? t259615 : much2_105045; }); !truthy(t259616) ? t259616 : Value(!truthy(get(f3_105044, NM(326), SITE(169503)))); }); !truthy(t259617) ? t259617 : get(G.HUD_66, NM(216), SITE(169504)); }))) {
{
Value says_105295 = (equal(({ Value t259622; t259622 = ({ const Value t259623 = get(self, NM(2166), SITE(169507)); if (t259623.none()) goto L259621; get(t259623, NM(141), SITE(169508)); }); L259621: t259622; }), i_105041) ? get(self, NM(2166), SITE(169505)) : ({ const Value t259620 = ({ Obj* t259618 = object(2); t259618->put(NM(141), i_105041); copyInto(t259618, ({ const Value t259619[] = {i_105041}; call(G.saying_215, undefined, t259619, uint32_t(1)); })); Value{t259618}; }); set(self, NM(2166), t259620, SITE(169506)); t259620; })); Value blind_105296 = ({ const Value t259624 = hid_105110; !truthy(t259624) ? t259624 : Value(less(global(NM(10), SITE(169509)), Value(680.0), 2)); }); Value now4_105297 = listed({TX(5195), element(get(S37_105087, NM(577), SITE(169510)), 0.0), element(get(S37_105087, NM(577), SITE(169511)), 1.0), get(G.C_30, NM(39), SITE(169512)), TX(5174)}); Value main_105298 = listed({listed({TX(4959), ({ const Value t259625[] = {get(t_105037, NM(2447), SITE(169513))}; call(G.litres_82, undefined, t259625, uint32_t(1)); }), ({ const Value t259626 = G.U_21; ({ const Value t259627[] = {TX(5062)}; invoke(t259626, NM(65), SITE(169514), t259627, uint32_t(1)); }); }), (truthy(pour_105080->v) ? TX(12) : ({ const Value t259628 = low9_105104; truthy(t259628) ? t259628 : get(G.C_30, NM(39), SITE(169515)); })), TX(5174)}), listed({TX(5184), get(S37_105087, NM(2457), SITE(169516)), len2_105076, ({ const Value t259629 = low9_105104; truthy(t259629) ? t259629 : get(G.C_30, NM(39), SITE(169517)); }), (long4_105079 ? TX(5185) : TX(5186))})});
(void)({ const Value t259630[] = {x_105038, w_105039, Value((((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169518)))) - prof_105048) - 40.0)), h4_105040, Value(0.35)}; call(G.dusk_94, undefined, t259630, uint32_t(5)); });
if (!truthy(blind_105296)) {
(void)({ const Value t259631[] = {x_105038, t_105037, l_105064, Value(e_105065), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169519)))) - 10.0)), says_105295, ({ Arr* t259632 = array(3); spread(t259632, main_105298); spread(t259632, (equal(much2_105045, Value(1.0)) ? ({ Arr* t259633 = array(2); spread(t259633, ({ const Value t259634[] = {({ const Value t259635 = get(self, NM(3636), SITE(169520)); invoke(t259635, NM(2285), SITE(169521), nullptr, uint32_t(0)); }), t_105037, ({ const Value t259637 = self; Value t259636 = get(t259637, NM(3946), SITE(169522)); if (!truthy(t259636)) { t259636 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259637, NM(3946), t259636, SITE(169523)); } t259636; }), get(says_105295, NM(469), SITE(169524))}; call(G.ownOf_89, undefined, t259634, uint32_t(4)); })); t259633->push(now4_105297); Value{t259633}; }) : ({ Arr* t259638 = array(3); spread(t259638, (truthy(get(S37_105087, NM(526), SITE(169526))) ? listed({get(S37_105087, NM(526), SITE(169525))}) : Value(array()))); t259638->push(listed({TX(5187), get(S37_105087, NM(154), SITE(169527)), TX(2), get(G.C_30, NM(39), SITE(169528)), TX(5188)})); t259638->push(now4_105297); Value{t259638}; }))); spread(t259632, (truthy(get(G.HUD_66, NM(1652), SITE(169531))) ? listed({listed({TX(5187), get(S37_105087, NM(154), SITE(169529)), TX(2), get(G.C_30, NM(39), SITE(169530)), TX(5188)})}) : Value(array()))); Value{t259632}; }), top__105085, Value(over23_105086), get(S37_105087, NM(2509), SITE(169532)), blind_105296}; call(G.footing_91, undefined, t259631, uint32_t(11)); });
}
if (truthy(({ const bool t259639 = !truthy(blind_105296); !t259639 ? Value(t259639) : get(G.HUD_66, NM(1652), SITE(169533)); }))) {
(void)({ const Value t259640[] = {x_105038, t_105037, l_105064, Value(e_105065), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169534)))) + 25.0)), get(self, NM(553), SITE(169535)), ({ Arr* t259641 = array(2); spread(t259641, get(says_105295, NM(469), SITE(169536))); spread(t259641, ({ const Value t259644 = ({ const Value t259642[] = {({ const Value t259643 = get(self, NM(3636), SITE(169537)); invoke(t259643, NM(2285), SITE(169538), nullptr, uint32_t(0)); })}; call(G.suits_79, undefined, t259642, uint32_t(1)); }); ({ const Value t259645[] = {Value(function(w18485, "", 1, {}, 2))}; invoke(t259644, NM(16), SITE(169539), t259645, uint32_t(1)); }); })); Value{t259641}; })}; call(G.second_92, undefined, t259640, uint32_t(7)); });
}
if (truthy(({ const double t259646 = prof_105048; !truthy(t259646) ? Value(t259646) : Value(!truthy(hid_105110)); }))) {
(void)({ Value t259647 = made(SHAPE(1990), {Value(0.0), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169540)))) - prof_105048)), w_105039, Value(62.0)}); Value t259648 = get(self, NM(150), SITE(169541)); f2484(x_105038, t259647, t259648, made(SHAPE(2511), {get(self, NM(1819), SITE(169542)), get(self, NM(133), SITE(169543)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t259650 = ({ const Value t259649 = inside12_105067; !truthy(t259649) ? t259649 : much2_105045; }); !truthy(t259650) ? t259650 : Value(!truthy(get(f3_105044, NM(326), SITE(169544)))); }))) {
{
if (!truthy(prof_105048)) {
{
double a2_105302 = (truthy(get(self, NM(1760), SITE(169545))) ? 0.84 : 0.5); double H0_105303 = (equal(much2_105045, Value(1.0)) ? 62.0 : 46.0); Value q2_105304 = ({ const Value t259651 = x_105038; ({ const Value t259652[] = {Value(0.0), Value((num(h4_105040) - H0_105303)), Value(0.0), Value(((num(h4_105040) - H0_105303) + 26.0))}; invoke(t259651, NM(295), SITE(169546), t259652, uint32_t(4)); }); });
(void)({ const Value t259653 = q2_105304; ({ const Value t259654[] = {Value(0.0), TX(5178)}; invoke(t259653, NM(45), SITE(169547), t259654, uint32_t(2)); }); });
(void)({ const Value t259655 = q2_105304; ({ const Value t259656[] = {Value(1.0), glue({TX(21), Value(a2_105302), TX(22)})}; invoke(t259655, NM(45), SITE(169548), t259656, uint32_t(2)); }); });
(void)({ const Value t259657 = q2_105304; set(x_105038, NM(27), t259657, SITE(169549)); t259657; });
(void)({ const Value t259658 = x_105038; ({ const Value t259659[] = {Value(0.0), Value((num(h4_105040) - H0_105303)), w_105039, Value(H0_105303)}; invoke(t259658, NM(46), SITE(169550), t259659, uint32_t(4)); }); });
}
}
Value F0_105300 = get(x_105038, NM(26), SITE(169551)); Value X_105301 = (truthy(({ const Value t259663 = hid_105110; !truthy(t259663) ? t259663 : ({ const Value t259661 = get(get(global(NM(5), SITE(169552)), NM(6), SITE(169553)), NM(18), SITE(169554)); ({ const Value t259662[] = {TX(2810)}; invoke(t259661, NM(2414), SITE(169555), t259662, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t259660[] = {x_105038, t_105037, l_105064, Value((num(h4_105040) - 9.0)), Value(narrow2_105074), Value(1.0)}; call(G.bigSpeed_87, undefined, t259660, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t259664 = F0_105300; set(x_105038, NM(26), t259664, SITE(169556)); t259664; });
if (truthy(hid_105110)) {
return undefined;
}
if (less(much2_105045, Value(1.0), 1)) {
(void)({ const Value t259665[] = {Value((num(h4_105040) - 10.0)), f18483(({ Arr* t259666 = array(2); spread(t259666, element(cabin2_105108, 0.0)); spread(t259666, element(cabin2_105108, 1.0)); Value{t259666}; })), X_105301}; call(lay3_105070, undefined, t259665, uint32_t(3)); });
} else {
{
(void)({ const Value t259667[] = {Value((num(h4_105040) - 24.0)), f18483(({ Arr* t259668 = array(2); t259668->push(oneway_105090); spread(t259668, wordy_105089); Value{t259668}; })), X_105301}; call(lay3_105070, undefined, t259667, uint32_t(3)); });
(void)({ const Value t259669[] = {Value((num(h4_105040) - 6.0)), f18483(element(cabin2_105108, 1.0)), X_105301}; call(lay3_105070, undefined, t259669, uint32_t(3)); });
}
}
if (truthy(prof_105048)) {
(void)({ Value t259670 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(62.0)}); Value t259671 = get(self, NM(150), SITE(169557)); f2484(x_105038, t259670, t259671, made(SHAPE(2513), {get(self, NM(1819), SITE(169558)), get(self, NM(133), SITE(169559)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
if (truthy(({ const Value t259672 = hid_105110; !truthy(t259672) ? t259672 : much2_105045; }))) {
return undefined;
}
if (truthy(much2_105045)) {
{
if (equal(much2_105045, Value(2.0))) {
{
if (truthy(({ const Value t259673 = pour_105080->v; truthy(t259673) ? t259673 : dry6_105078; }))) {
{
if (truthy(get(self, NM(1760), SITE(169560)))) {
{
Value q2_105305 = ({ const Value t259674 = x_105038; ({ const Value t259675[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 46.0)), Value(0.0), Value(((num(h4_105040) - prof_105048) - 28.0))}; invoke(t259674, NM(295), SITE(169561), t259675, uint32_t(4)); }); });
(void)({ const Value t259676 = q2_105305; ({ const Value t259677[] = {Value(0.0), TX(5178)}; invoke(t259676, NM(45), SITE(169562), t259677, uint32_t(2)); }); });
(void)({ const Value t259678 = q2_105305; ({ const Value t259679[] = {Value(1.0), TX(14430)}; invoke(t259678, NM(45), SITE(169563), t259679, uint32_t(2)); }); });
(void)({ const Value t259680 = q2_105305; set(x_105038, NM(27), t259680, SITE(169564)); t259680; });
(void)({ const Value t259681 = x_105038; ({ const Value t259682[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 46.0)), w_105039, Value(18.0)}; invoke(t259681, NM(46), SITE(169565), t259682, uint32_t(4)); }); });
(void)({ const Value t259683 = TX(14430); set(x_105038, NM(27), t259683, SITE(169566)); t259683; });
(void)({ const Value t259684 = x_105038; ({ const Value t259685[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 28.0)), w_105039, Value(28.0)}; invoke(t259684, NM(46), SITE(169567), t259685, uint32_t(4)); }); });
}
}
(void)({ const Value t259686 = TX(16); set(x_105038, NM(37), t259686, SITE(169568)); t259686; });
(void)({ const double t259687 = 5.0; set(x_105038, NM(25), Value(t259687), SITE(169569)); t259687; });
if (truthy(pour_105080->v)) {
(void)f18457(l_105064, ((num(h4_105040) - prof_105048) - 12.0), x_105038, fuel2_105081, level2_105083);
}
if (truthy(dry6_105078)) {
{
(void)({ const Value t259689 = ({ const Value t259688 = low9_105104; truthy(t259688) ? t259688 : soft9_105063; }); set(x_105038, NM(27), t259689, SITE(169570)); t259689; });
(void)({ const Value t259690 = TX(9); set(x_105038, NM(31), t259690, SITE(169571)); t259690; });
(void)({ const Value t259691 = x_105038; ({ const Value t259692[] = {range3_105098, Value(e_105065), Value(((num(h4_105040) - prof_105048) - 12.0))}; invoke(t259691, NM(33), SITE(169572), t259692, uint32_t(3)); }); });
(void)({ const Value t259693 = TX(13); set(x_105038, NM(31), t259693, SITE(169573)); t259693; });
}
}
(void)({ const Value t259694 = TX(113); set(x_105038, NM(37), t259694, SITE(169574)); t259694; });
(void)({ const double t259695 = 0.0; set(x_105038, NM(25), Value(t259695), SITE(169575)); t259695; });
}
}
return undefined;
}
}
(void)({ const Value t259696[] = {Value(y_105060), listed({listed({time_105096, TX(5188), Value(1.0)}), listed({limit_105077, TX(14417), (over23_105086 ? get(G.C_30, NM(32), SITE(169576)) : Value(1.0))}), (truthy(pour_105080->v) ? listed({fuel2_105081->v, FUEL0_105082}) : (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(1.0)}) : listed({thirst3_105102, THIRST0_105103}))), listed({range3_105098, RANGE0_105099, low9_105104})})}; call(lay3_105070, undefined, t259696, uint32_t(2)); });
if (truthy(prof_105048)) {
(void)({ Value t259697 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259698 = get(self, NM(150), SITE(169577)); f2484(x_105038, t259697, t259698, made(SHAPE(2513), {get(self, NM(1819), SITE(169578)), get(self, NM(133), SITE(169579)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_105111 = (truthy(({ const Value t259706 = ({ const Value t259705 = get(f3_105044, NM(326), SITE(169583)); !truthy(t259705) ? t259705 : ({ const Value t259703 = get(get(global(NM(5), SITE(169584)), NM(6), SITE(169585)), NM(18), SITE(169586)); ({ const Value t259704[] = {TX(4885)}; invoke(t259703, NM(2414), SITE(169587), t259704, uint32_t(1)); }); }); }); !truthy(t259706) ? t259706 : get(self, NM(1512), SITE(169588)); })) ? Value(Jmin((e_105065 - 104.0), num(({ const Value t259699 = get(self, NM(1512), SITE(169580)); ({ const Value t259700[] = {l_105064, Value((y_105060 - 11.0)), Value(e_105065), Value((y_105060 + 20.0))}; invoke(t259699, NM(499), SITE(169581), t259700, uint32_t(4)); }); })))) : (truthy(({ const Value t259702 = ({ const Value t259701 = two8_105046; !truthy(t259701) ? t259701 : Value(!truthy(get(f3_105044, NM(326), SITE(169582)))); }); !truthy(t259702) ? t259702 : Value(!truthy(inside12_105067)); })) ? add(l_105064, Value((narrow2_105074 ? 72.0 : 80.0))) : l_105064));
if ((less(l1_105111, l_105064, 1) && !truthy(get(f3_105044, NM(326), SITE(169589))))) {
{
Value F0_105306 = get(x_105038, NM(26), SITE(169590));
(void)({ const Value t259707[] = {x_105038, t_105037, l_105064, Value((y_105060 + 14.5)), Value(narrow2_105074)}; call(G.bigSpeed_87, undefined, t259707, uint32_t(5)); });
(void)({ const Value t259708 = F0_105306; set(x_105038, NM(26), t259708, SITE(169591)); t259708; });
}
}
if (truthy(inside12_105067)) {
{
(void)({ const Value t259709 = cabin2_105108; ({ const Value t259710[] = {Value(function(w18486, "", 2, {lay3_105070, Value(y_105060), l1_105111}, 2))}; invoke(t259709, NM(21), SITE(169592), t259710, uint32_t(1)); }); });
if (truthy(prof_105048)) {
(void)({ Value t259711 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259712 = get(self, NM(150), SITE(169593)); f2484(x_105038, t259711, t259712, made(SHAPE(2513), {get(self, NM(1819), SITE(169594)), get(self, NM(133), SITE(169595)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
(void)({ const Value t259713[] = {Value(y_105060), listed({listed({time_105096, TX(5188), Value(1.0)}), listed({warm16_105097, TX(14423)}), listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(0.0), peak3_105072}), listed({tilt2_105101, TX(14422), Value(0.0), wedge2_105073->v}), listed({limit_105077, TX(14417), (over23_105086 ? get(G.C_30, NM(32), SITE(169596)) : Value(1.0))}), (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(1.0)}) : listed({glue({TX(14426), ({ const Value t259714 = Value(f18442(get(self, NM(2643), SITE(169597)), mph_105043)); ({ const Value t259715[] = {Value(1.0)}; invoke(t259714, NM(195), SITE(169598), t259715, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076})}))}), l1_105111}; call(lay3_105070, undefined, t259713, uint32_t(3)); });
if (truthy(two8_105046)) {
{
Value q2_105309 = ({ const Value t259716 = get(self, NM(2483), SITE(169599)); truthy(t259716) ? t259716 : Value(object()); }); double fast_105310 = (mph_105043 ? 60.0 : 100.0);
(void)({ const Value t259717[] = {Value((y_105060 + 18.0)), listed({listed({fuel2_105081->v, FUEL0_105082, low9_105104}), listed({thirst3_105102, THIRST0_105103}), listed({(!looseEqual(get(q2_105309, NM(577), SITE(169603)), null) ? glue({TX(14419), Value(fast_105310), TX(231), ({ const Value t259718 = get(q2_105309, NM(577), SITE(169600)); ({ const Value t259719[] = {Value((less(get(q2_105309, NM(577), SITE(169601)), Value(99.9), 0) ? (1.0 + double((m3_105066 > 400.0))) : 0.0))}; invoke(t259718, NM(195), SITE(169602), t259719, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105310), TX(14431), ((m3_105066 > 400.0) ? Value(8.0) : TX(2)), TX(2756)})}), listed({(less(get(q2_105309, NM(13), SITE(169606)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259720 = G.U_21; ({ const Value t259721[] = {get(q2_105309, NM(13), SITE(169604))}; invoke(t259720, NM(188), SITE(169605), t259721, uint32_t(1)); }); })}) : TX(2)), TX(14429)}), listed({(less(get(t_105037, NM(2457), SITE(169608)), Value(0.0), 1) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169607))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2)), glue({TX(14432), len2_105076}), low9_105104})}), l1_105111}; call(lay3_105070, undefined, t259717, uint32_t(3)); });
}
}
if (truthy(prof_105048)) {
(void)({ Value t259722 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259723 = get(self, NM(150), SITE(169609)); f2484(x_105038, t259722, t259723, made(SHAPE(2513), {get(self, NM(1819), SITE(169610)), get(self, NM(133), SITE(169611)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// put7 156791
Value f18466(Value x03_105238, double x12_105239, double y2_105240, Value L3_105241_p, Value soft9_105063, Value x_105038, Box* pour_105080, Box* fuel2_105081, Box* level2_105083) { Box* L3_105241 = box(L3_105241_p); 
(void)(L3_105241->v = ({ const Value t259893 = L3_105241->v; ({ const Value t259894[] = {Value(function(w18467, "", 1, {}, 2))}; invoke(t259893, NM(53), SITE(169741), t259894, uint32_t(1)); }); }));

while ((less(lengthOf(L3_105241->v, SITE(169742)), Value(1.0), 1) && ({ Value t259895 = f18468(L3_105241, x_105038); less(t259895, Value((x12_105239 - num(x03_105238))), 1); }))) {
{
Box* k_105249 = box(Value(0.0));
(void)({ const Value t259896 = L3_105241->v; ({ const Value t259897[] = {Value(function(w18470, "", 2, {Value(reinterpret_cast<uint64_t>(L3_105241), 0), Value(reinterpret_cast<uint64_t>(k_105249), 0)}, 2))}; invoke(t259896, NM(21), SITE(169743), t259897, uint32_t(1)); }); });
(void)({ const Value t259898 = L3_105241->v; ({ const Value t259899[] = {k_105249->v, Value(1.0)}; invoke(t259898, NM(344), SITE(169744), t259899, uint32_t(2)); }); });
}
}
if (({ Value t259900 = f18468(L3_105241, x_105038); less(t259900, Value((x12_105239 - num(x03_105238))), 1); })) {
return undefined;
}
double n3_105243 = (num(lengthOf(L3_105241->v, SITE(169745))) - 1.0); double gap3_105244 = ((n3_105243 > 0.0) ? (({ double t259903 = (x12_105239 - num(x03_105238)); (t259903 - num(({ const Value t259901 = L3_105241->v; ({ const Value t259902[] = {Value(function(w18471, "", 2, {x_105038}, 2)), Value(0.0)}; invoke(t259901, NM(470), SITE(169746), t259902, uint32_t(2)); }); }))); }) / n3_105243) : 0.0);
Box* X_105245 = box(x03_105238);
(void)({ const Value t259904 = L3_105241->v; ({ const Value t259905[] = {Value(function(w18472, "", 2, {soft9_105063, x_105038, Value(n3_105243), Value(x12_105239), Value(y2_105240), Value(reinterpret_cast<uint64_t>(X_105245), 0), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), Value(reinterpret_cast<uint64_t>(L3_105241), 0), Value(gap3_105244)}, 2))}; invoke(t259904, NM(21), SITE(169747), t259905, uint32_t(1)); }); });
return undefined;
}
// function 157126
Value w18497(const Call& c) { (void)c;   const Value b_105324 = c.fn->held_()[0]; Box* i_105337 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_105353 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_105356 = c[0]; 
return Value(({ Value t260109 = get(q2_105356, NM(50), SITE(169916)); equal(t260109, element(b_105324, ({ Value t260108 = add(i_105337->v, Value(1.0)); add(t260108, Value((num(k_105353->v) * 2.0))); }))); }));
}
// go 157402
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105507 = c[0]; 
(void)(n3_105507 = ({ const Value t260425[] = {n3_105507, Value(0.0), Value((G.PAGES_4992 - 1.0))}; call(G.clamp28_4988, undefined, t260425, uint32_t(3)); }));
if (((equal(get(self, NM(1985), SITE(170162)), Value(0.0)) && less(n3_105507, Value(0.0), 1)) && !equal(get(self, NM(1158), SITE(170163)), TX(3243)))) {
(void)({ const Value t260426 = self; invoke(t260426, NM(487), SITE(170164), nullptr, uint32_t(0)); });
}
(void)({ const Value t260427 = n3_105507; set(self, NM(1985), t260427, SITE(170165)); t260427; });
(void)({ const bool t260428 = true; set(self, NM(2785), Value(t260428), SITE(170166)); t260428; });
(void)({ const Value t260429 = self; invoke(t260429, NM(912), SITE(170167), nullptr, uint32_t(0)); });
return undefined;
}
// letGo 158045
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261171(listed({TX(4883), TX(4964), TX(4690), TX(2801)})); t261171.next();) { Value n3_105775 = t261171.now();
if (truthy(element(get(self, NM(188), SITE(170844)), n3_105775))) {
{
(void)({ const double t261172 = 0.0; put(get(self, NM(188), SITE(170845)), n3_105775, Value(t261172)); t261172; });
(void)({ const Value t261173 = get(self, NM(203), SITE(170846)); ({ const Value t261174[] = {n3_105775, Value(0.0)}; invoke(t261173, NM(722), SITE(170847), t261174, uint32_t(2)); }); });
}
}
}
for (Keys t261175(get(self, NM(1235), SITE(170848))); t261175.next();) { Value a2_105776 = t261175.now();
if (truthy(element(get(self, NM(1235), SITE(170849)), a2_105776))) {
(void)({ Value t261177; t261177 = ({ const Value t261178 = element(get(get(self, NM(203), SITE(170850)), NM(2055), SITE(170851)), a2_105776); if (t261178.none()) goto L261176; const Value t261179 = get(t261178, NM(664), SITE(170852)); if (t261179.none()) goto L261176; call(t261179, t261178, nullptr, uint32_t(0)); }); L261176: t261177; });
}
}
(void)({ const Value t261180 = Value(object()); set(self, NM(1235), t261180, SITE(170853)); t261180; });
return undefined;
}
// lasting 158145
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105801 = c[0]; Value dt_105802 = c[1]; Value road6_105803 = c[2]; 
Box* s2_105804 = box(Value(0.0)); Box* w_105805 = box(Value(0.0));
double v_105807 = std::fabs(num(({ const Value t261285 = get(t_105801, NM(1907), SITE(170943)); truthy(t261285) ? t261285 : Value(0.0); }))); Value beat3_105808 = Value(function(w18612, "beat3", 1, {self}, 2));
if ((less(get(t_105801, NM(2460), SITE(170944)), Value(0.0), 1) && !less(get(t_105801, NM(2391), SITE(170945)), Value(0.0), 1))) {
(void)f18611((truthy(({ const Value t261286[] = {Value(5.0)}; call(beat3_105808, undefined, t261286, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_105804, w_105805);
}
double slip3_105809 = std::fabs(num(({ const Value t261287 = get(t_105801, NM(2072), SITE(170946)); truthy(t261287) ? t261287 : Value(0.0); })));
if ((((slip3_105809 > 0.12) && (std::fabs(num(({ const Value t261288 = get(t_105801, NM(2623), SITE(170947)); truthy(t261288) ? t261288 : Value(0.0); }))) > (v_105807 + 4.0))) && less(get(t_105801, NM(2714), SITE(170948)), Value(0.1), 1))) {
(void)({ double t261291 = (0.1 + (0.22 * num(({ const Value t261289[] = {Value(slip3_105809)}; call(G.clamp30_5017, undefined, t261289, uint32_t(1)); })))); f18611(t261291, (0.22 + (0.5 * num(({ const Value t261290[] = {Value(slip3_105809)}; call(G.clamp30_5017, undefined, t261290, uint32_t(1)); })))), s2_105804, w_105805); });
}
if (less(get(t_105801, NM(1724), SITE(170949)), Value(0.0), 1)) {
(void)({ double t261294 = (truthy(({ const Value t261292[] = {Value(12.0)}; call(beat3_105808, undefined, t261292, uint32_t(1)); })) ? 0.42 : 0.08); f18611(t261294, (truthy(({ const Value t261293[] = {Value(12.0)}; call(beat3_105808, undefined, t261293, uint32_t(1)); })) ? 0.5 : 0.1), s2_105804, w_105805); });
} else {
if ((less(get(t_105801, NM(1119), SITE(170950)), Value(0.0), 1) && (v_105807 > 5.0))) {
(void)f18611(0.38, 0.3, s2_105804, w_105805);
}
}
{
double c2_105813 = (1.0 - num(({ const Value t261295 = get(t_105801, NM(1999), SITE(170951)); !t261295.none() ? t261295 : Value(1.0); }))); Value x_105814 = ({ const Value t261296[] = {Value((c2_105813 * 1.15))}; call(G.clamp30_5017, undefined, t261296, uint32_t(1)); }); double grip_105815 = Jpow((1.0 - ({ double t261297 = (num(x_105814) * num(x_105814)); (t261297 * (3.0 - (2.0 * num(x_105814)))); })), 1.5); bool half6_105816 = (((less(get(t_105801, NM(2391), SITE(170952)), Value(0.0), 1) && !equal(({ const Value t261298 = get(t_105801, NM(38), SITE(170953)); truthy(t261298) ? t261298 : Value(0.0); }), Value(0.0))) && (c2_105813 > 0.3)) && (c2_105813 < 0.8));
if (truthy(({ const Value t261300 = ({ const bool t261299 = half6_105816; !t261299 ? Value(t261299) : get(self, NM(499), SITE(170954)); }); !truthy(t261300) ? t261300 : Value((grip_105815 > 0.03)); }))) {
{
(void)({ const bool t261301 = false; set(self, NM(499), Value(t261301), SITE(170955)); t261301; });
(void)({ const Value t261302 = self; ({ const Value t261303[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t261302, NM(1002), SITE(170956), t261303, uint32_t(3)); }); });
}
}
if ((c2_105813 > 0.8)) {
(void)({ const bool t261304 = true; set(self, NM(499), Value(t261304), SITE(170957)); t261304; });
}
if ((half6_105816 && (less(get(t_105801, NM(3990), SITE(170958)), Value(0.0), 1) || (v_105807 < 8.0)))) {
{
double r_105817 = (0.75 + (0.25 * std::sin((num(get(self, NM(562), SITE(170959))) * 73.0))));
(void)f18611((0.05 * r_105817), ((0.1 + (0.22 * num(({ const Value t261305[] = {Value((grip_105815 * 3.0))}; call(G.clamp30_5017, undefined, t261305, uint32_t(1)); })))) * r_105817), s2_105804, w_105805);
}
}
}
if ((less(get(t_105801, NM(1923), SITE(170960)), Value(0.0), 1) && less(get(t_105801, NM(2391), SITE(170961)), Value(0.0), 1))) {
(void)f18611(0.1, (truthy(({ const Value t261306[] = {Value(14.0)}; call(beat3_105808, undefined, t261306, uint32_t(1)); })) ? 0.42 : 0.1), s2_105804, w_105805);
}
if ((less(get(t_105801, NM(2149), SITE(170962)), Value(0.0), 1) && (v_105807 > 4.0))) {
{
Value f3_105818 = ({ const Value t261307[] = {Value((v_105807 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_5017, undefined, t261307, uint32_t(3)); });
(void)f18611((truthy(({ const Value t261308[] = {f3_105818}; call(beat3_105808, undefined, t261308, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_105804, w_105805);
}
}
if (truthy(road6_105803)) {
{
double q2_105819 = ({ Value t261312 = ({ const Value t261309[] = {({ const Value t261310 = get(road6_105803, NM(2291), SITE(170963)); truthy(t261310) ? t261310 : Value(0.0); })}; call(G.clamp30_5017, undefined, t261309, uint32_t(1)); }); (num(t261312) * num(({ const Value t261311[] = {Value((v_105807 / 35.0))}; call(G.clamp30_5017, undefined, t261311, uint32_t(1)); }))); });
if ((q2_105819 > 0.04)) {
{
double r_105820 = (0.7 + ({ double t261313 = (0.3 * std::sin((num(get(self, NM(562), SITE(170964))) * 41.0))); (t261313 * std::sin((num(get(self, NM(562), SITE(170965))) * 27.3))); }));
(void)f18611(((0.42 * q2_105819) * r_105820), ((0.3 * q2_105819) * r_105820), s2_105804, w_105805);
}
}
if (truthy(({ const Value t261315 = ({ const Value t261314 = get(road6_105803, NM(320), SITE(170966)); !truthy(t261314) ? t261314 : Value((v_105807 > 15.0)); }); !truthy(t261315) ? t261315 : Value((v_105807 < 150.0)); }))) {
(void)({ const Value t261316 = self; ({ const Value t261317[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t261316, NM(1002), SITE(170967), t261317, uint32_t(3)); }); });
}
if (less(get(road6_105803, NM(1762), SITE(170968)), Value(0.0), 1)) {
{
(void)({ const Value t261318 = self; ({ const Value t261319[] = {Value((70.0 + (90.0 * num(get(road6_105803, NM(1762), SITE(170969)))))), Value((0.35 + (0.5 * num(get(road6_105803, NM(1762), SITE(170970)))))), Value((0.3 + (0.4 * num(get(road6_105803, NM(1762), SITE(170971))))))}; invoke(t261318, NM(1002), SITE(170972), t261319, uint32_t(3)); }); });
(void)({ const Value t261320 = self; ({ const Value t261321[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_105803, NM(1762), SITE(170973)))))), Value(0.1), Value(210.0)}; invoke(t261320, NM(1002), SITE(170974), t261321, uint32_t(4)); }); });
(void)({ const double t261322 = 0.0; set(road6_105803, NM(1762), Value(t261322), SITE(170975)); t261322; });
}
}
}
}
return listed({s2_105804->v, w_105805->v});
}
// seasonOf 158348
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105843 = c[0]; 
Value d_105844 = ({ const Value t261403[] = {week2_105843}; call(G.yearDay_5022, undefined, t261403, uint32_t(1)); });
return (less(d_105844, Value(316.0), 3) ? TX(4132) : (less(d_105844, Value(152.0), 0) ? TX(4133) : (less(d_105844, Value(244.0), 0) ? TX(4134) : TX(4130))));
}
// act 158899
Value w18643(const Call& c) { (void)c;     Value x_105869 = c[0]; Value k_105870 = c[1]; Value D10_105871 = c[2]; 
if (equal(k_105870, TX(4007))) {
{
(void)({ const double t261418 = 1.0; set(get(x_105869, NM(202), SITE(171066)), NM(1806), Value(t261418), SITE(171067)); t261418; });
(void)({ const Value t261419 = D10_105871; ({ const Value t261420[] = {get(x_105869, NM(78), SITE(171068)), Value((-2.0)), TX(2847)}; invoke(t261419, NM(1007), SITE(171069), t261420, uint32_t(3)); }); });
(void)({ const Value t261421 = D10_105871; ({ const Value t261422[] = {get(x_105869, NM(78), SITE(171070)), TX(14628), TX(14629)}; invoke(t261421, NM(1078), SITE(171071), t261422, uint32_t(3)); }); });
}
}
return undefined;
}
// lines 158953
Value w18660(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14690)}), listed({TX(3240), TX(14691), TX(14692)}), listed({TX(14604), TX(14693), TX(14694)}), listed({TX(3240), TX(14695), TX(14696)}), listed({TX(2958), TX(14697), TX(14698)}), listed({TX(3240), TX(14699), TX(6500)}), listed({TX(2), TX(14700)}), listed({TX(3240), TX(14701), TX(14702)}), listed({TX(3240), TX(14703), TX(14692)})});
}
// log 158997
Value w18672(const Call& c) { (void)c;     Value x_105895 = c[0]; Value k_105896 = c[1]; 
return glue({TX(14742), (equal(k_105896, TX(14732)) ? TX(14743) : TX(14744))});
}
// tease 159103
Value w18705(const Call& c) { (void)c;      
return TX(14856);
}
// lines 159384
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value x_106006 = c[0]; 
return ({ Arr* t261502 = array(14); t261502->push(listed({TX(2), TX(15221)})); t261502->push(listed({TX(2957), TX(15222), TX(2455)})); t261502->push(listed({TX(14769), TX(15223), TX(14772)})); t261502->push(listed({TX(2526), TX(15224), TX(5057)})); t261502->push(listed({TX(14769), TX(15225), TX(15189)})); spread(t261502, (truthy(({ const Value t261503[] = {x_106006}; call(G.told2_5034, undefined, t261503, uint32_t(1)); })) ? listed({listed({TX(2), TX(15226), TX(15227)}), listed({TX(3032), TX(15228), TX(15229)})}) : Value(array()))); t261502->push(listed({TX(2), TX(15230), TX(14816)})); t261502->push(listed({TX(2848), TX(15231), TX(14813)})); t261502->push(listed({TX(2), TX(15232)})); t261502->push(listed({TX(327), TX(2849)})); t261502->push(listed({TX(2), TX(15233)})); t261502->push(listed({TX(14769), TX(15234), TX(15235)})); t261502->push(listed({TX(2526), TX(15236), TX(14778)})); t261502->push(listed({TX(14769), TX(15237), TX(14772)})); Value{t261502}; });
}
// log 159412
Value w18801(const Call& c) { (void)c;      
return TX(15249);
}
// none 159525
Value w18827(const Call& c) { (void)c;     Value x_106043 = c[0]; 
(void)({ const Value t261541 = TX(3037); set(get(get(x_106043, NM(78), SITE(171258)), NM(2062), SITE(171259)), NM(76), t261541, SITE(171260)); t261541; });
return TX(15347);
}
// function 160924
Value w19155(const Call& c) { (void)c;     Value x_106496 = c[0]; 
return Value(!truthy(get(x_106496, NM(1956), SITE(171880))));
}
// order 161147
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106576 = c[0]; Value i_106577 = c[1]; Value v_106578 = c[2]; 
(void)({ const Value t262479[] = {s2_106576}; call(G.free2_5247, undefined, t262479, uint32_t(1)); });
(void)(i_106577 = Value(num(i_106577)));
(void)({ const Value t262480[] = {({ const Value t262485 = ({ const Value t262481[] = {i_106577}; call(G.forNew_5152, undefined, t262481, uint32_t(1)); }); !truthy(t262485) ? t262485 : Value(({ Value t262484 = get(({ Value t262482 = G.CARS4_5070; element(t262482, i_106577); }), NM(2026), SITE(172052)); less(t262484, ({ const Value t262483[] = {s2_106576}; call(G.tier_5229, undefined, t262483, uint32_t(1)); }), 2); })); }), TX(15674)}; call(G.need2_5246, undefined, t262480, uint32_t(2)); });
(void)({ const Value t262486[] = {Value(less(lengthOf(get(s2_106576, NM(1431), SITE(172053)), SITE(172054)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262486, uint32_t(2)); });
(void)({ const Value t262487[] = {element(({ Value t262488 = G.PAINTS_912; element(t262488, i_106577); }), v_106578), TX(15675)}; call(G.need2_5246, undefined, t262487, uint32_t(2)); });
Value p_106579 = ({ const Value t262489[] = {s2_106576, i_106577}; call(G.newPrice_5151, undefined, t262489, uint32_t(2)); });
(void)({ const Value t262490[] = {s2_106576, p_106579}; call(G.cash_5249, undefined, t262490, uint32_t(2)); });
(void)f5338(s2_106576, Value((-num(p_106579))), TX(3318));
Value car3_106580 = f5340(s2_106576, i_106577, Value(0.0));
(void)({ const Value t262491 = global(NM(51), SITE(172055)); ({ const Value t262492[] = {car3_106580, made(SHAPE(2556), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_106579, Value(num(v_106578)), add(({ const Value t262493[] = {s2_106576}; call(G.stamp2_5173, undefined, t262493, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(796), {get(({ Value t262494 = G.CARS4_5070; element(t262494, i_106577); }), NM(125), SITE(172056)), Value(98.0)}), glue({TX(15676), ({ const Value t262495[] = {i_106577}; call(G.carName_5076, undefined, t262495, uint32_t(1)); }), TX(2753), ({ const Value t262497 = get(element(({ Value t262496 = G.PAINTS_912; element(t262496, i_106577); }), v_106578), NM(146), SITE(172057)); invoke(t262497, NM(2058), SITE(172058), nullptr, uint32_t(0)); }), TX(15677), ({ const Value t262498[] = {i_106577, TX(3279), TX(3280)}; call(G.by2_5087, undefined, t262498, uint32_t(3)); }), TX(15678)})})}; invoke(t262491, NM(454), SITE(172059), t262492, uint32_t(2)); }); });
(void)({ const Value t262499 = get(s2_106576, NM(1431), SITE(172060)); ({ const Value t262500[] = {car3_106580}; invoke(t262499, NM(2), SITE(172061), t262500, uint32_t(1)); }); });
(void)({ Value t262503 = get(s2_106576, NM(2006), SITE(172064)); ({ const Value t262502 = add(({ const Value t262501 = get(get(s2_106576, NM(2006), SITE(172062)), NM(2198), SITE(172063)); truthy(t262501) ? t262501 : Value(0.0); }), Value(1.0)); set(t262503, NM(2198), t262502, SITE(172065)); t262502; }); });
(void)({ const Value t262504[] = {s2_106576, glue({TX(15679), ({ const Value t262505[] = {i_106577}; call(G.carName_5076, undefined, t262505, uint32_t(1)); }), TX(3544), ({ const Value t262507 = get(element(({ Value t262506 = G.PAINTS_912; element(t262506, i_106577); }), v_106578), NM(146), SITE(172066)); invoke(t262507, NM(2058), SITE(172067), nullptr, uint32_t(0)); }), TX(2834), ({ const Value t262508[] = {p_106579}; call(G.money_5059, undefined, t262508, uint32_t(1)); }), TX(15680)})}; call(G.note_5136, undefined, t262504, uint32_t(2)); });
return undefined;
}
// tyres 161303
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106631 = c[0]; Value id_106632 = c[1]; Value kind3_106633 = c[2]; 
(void)({ const Value t262735[] = {s2_106631}; call(G.free2_5247, undefined, t262735, uint32_t(1)); });
Value c2_106634 = ({ const Value t262736[] = {s2_106631, id_106632}; call(G.own8_5174, undefined, t262736, uint32_t(2)); }); Value t_106635 = element(G.TYRES2_5089, kind3_106633); Value p_106636 = ({ const Value t262737[] = {get(c2_106634, NM(141), SITE(172235)), kind3_106633, get(get(c2_106634, NM(715), SITE(172236)), NM(326), SITE(172237))}; call(G.tyrePrice_5252, undefined, t262737, uint32_t(3)); });
(void)({ const Value t262738[] = {({ const Value t262742 = c2_106634; !truthy(t262742) ? t262742 : ({ const Value t262740 = ({ const Value t262739[] = {get(c2_106634, NM(141), SITE(172238))}; call(G.kindsFor_5091, undefined, t262739, uint32_t(1)); }); ({ const Value t262741[] = {kind3_106633}; invoke(t262740, NM(306), SITE(172239), t262741, uint32_t(1)); }); }); }), TX(15712)}; call(G.need2_5246, undefined, t262738, uint32_t(2)); });
(void)({ const Value t262743[] = {s2_106631, p_106636}; call(G.cash_5249, undefined, t262743, uint32_t(2)); });
(void)f5338(s2_106631, Value((-num(p_106636))), TX(3165));
if (less(get(get(c2_106634, NM(1755), SITE(172240)), NM(12), SITE(172241)), Value(12.0), 1)) {
(void)({ const Value t262747 = ({ const Value t262745 = ({ Arr* t262744 = array(2); spread(t262744, get(c2_106634, NM(1012), SITE(172242))); t262744->push(get(c2_106634, NM(1755), SITE(172243))); Value{t262744}; }); ({ const Value t262746[] = {Value((-2.0))}; invoke(t262745, NM(232), SITE(172244), t262746, uint32_t(1)); }); }); set(c2_106634, NM(1012), t262747, SITE(172245)); t262747; });
}
(void)({ const Value t262748 = made(SHAPE(796), {kind3_106633, Value(100.0)}); set(c2_106634, NM(1755), t262748, SITE(172246)); t262748; });
return undefined;
}
// function 163118
Value w19443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value m3_107146 = c.fn->held_()[2];  Value h4_107147 = c[0]; 
Value q2_107148 = ({ const Value t264825[] = {s2_107098, c2_107101, h4_107147}; call(G.mixJob_5254, undefined, t264825, uint32_t(3)); });
return ({ const Value t264826[] = {glue({({ const Value t264827[] = {m3_107146}; call(G.cap3_5133, undefined, t264827, uint32_t(1)); }), TX(3608), (equal(h4_107147, TX(2952)) ? TX(16243) : element(({ const Value t264828 = get(element(G.HANDS_5104, h4_107147), NM(65), SITE(174149)); ({ const Value t264829[] = {TX(231)}; invoke(t264828, NM(20), SITE(174150), t264829, uint32_t(1)); }); }), 0.0))}), listed({TX(4600), get(c2_107101, NM(50), SITE(174151)), m3_107146, h4_107147}), made(SHAPE(759), {get(q2_107148, NM(555), SITE(174152)), Value((equal(h4_107147, TX(2952)) ? 1.0 : 0.0)), ({ const Value t264831 = glue({(equal(m3_107146, TX(14793)) ? glue({TX(2899), ({ const Value t264830[] = {Value((f5343(c2_107101, undefined, undefined) * 0.006))}; call(G.sec5_5061, undefined, t264830, uint32_t(1)); }), TX(16244)}) : TX(16245)), TX(231), (equal(h4_107147, TX(2952)) ? (truthy(get(c2_107101, NM(2003), SITE(174154))) ? TX(16246) : glue({TX(16247), Value(Jround((num(get(q2_107148, NM(1060), SITE(174153))) * 100.0))), TX(16248)})) : TX(2))}); invoke(t264831, NM(611), SITE(174155), nullptr, uint32_t(0)); }), (truthy(({ const Value t264837[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264837, uint32_t(2)); })) ? (truthy(({ const Value t264836 = ({ const bool t264835 = equal(({ Value t264833; t264833 = ({ const Value t264834 = get(c2_107101, NM(750), SITE(174156)); if (t264834.none()) goto L264832; get(t264834, NM(164), SITE(174157)); }); L264832: t264833; }), m3_107146); !t264835 ? Value(t264835) : get(get(c2_107101, NM(750), SITE(174158)), NM(1251), SITE(174159)); }); !truthy(t264836) ? t264836 : get(get(c2_107101, NM(750), SITE(174160)), NM(2409), SITE(174161)); })) ? TX(15731) : TX(2)) : TX(3164))})}; call(G.ch_5316, undefined, t264826, uint32_t(3)); });
}
// off3 163528
Value f19555(Value e_107415, Value d_107416) { 
return (looseEqual(e_107415, null) ? TX(3491) : glue({(less(e_107415, d_107416, 0) ? TX(4863) : TX(4862)), ({ const Value t265678 = Value(std::fabs((num(e_107415) - num(d_107416)))); ({ const Value t265679[] = {Value(3.0)}; invoke(t265678, NM(195), SITE(175189), t265679, uint32_t(1)); }); })}));
}
// function 164114
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107448 = c[0]; 
Value on13_107449 = ({ const Value t265756[] = {get(c2_107448, NM(153), SITE(175275)), get(c2_107448, NM(78), SITE(175276))}; call(G.lampOf2_5354, undefined, t265756, uint32_t(2)); }); Value B13_107450 = get(get(c2_107448, NM(561), SITE(175277)), NM(119), SITE(175278));
(void)({ const Value t265757 = get(get(c2_107448, NM(794), SITE(175279)), NM(288), SITE(175280)); ({ const Value t265758[] = {Value(function(w19588, "", 2, {c2_107448, B13_107450, on13_107449}, 2))}; invoke(t265757, NM(21), SITE(175281), t265758, uint32_t(1)); }); });
return undefined;
}
// on4 164971
Value w19743(const Call& c) { (void)c;     Value t_107789 = c[0]; Value a2_107790 = c[1]; Value b_107791 = c[2]; 
return Value((less(t_107789, a2_107790, 3) && less(t_107789, b_107791, 0)));
}
// kettle 165086
Value w19751(const Call& c) { (void)c;     Value p_107814 = c[0]; Value t_107815 = c[1]; Value boil_107816 = c[2]; 
double j_107817 = (truthy(boil_107816) ? (std::sin((num(t_107815) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t266656 = p_107814; ({ const Value t266657[] = {Value(j_107817), Value(0.0), Value(function(w19752, "", 1, {}, 2))}; invoke(t266656, NM(458), SITE(176118), t266657, uint32_t(3)); }); });
{ double n3_107819 = 0.0;
for (; ({ double t266659 = n3_107819; (t266659 < (truthy(boil_107816) ? 5.0 : 2.0)); }); (n3_107819 = (n3_107819 + 1.0))) {
{
Value u_107820 = ({ double t266660 = (truthy(boil_107816) ? 0.9 : 0.28); double t266661 = n3_107819; f61(t_107815, t266660, t266661, Value((truthy(boil_107816) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t266662 = p_107814; ({ const Value t266663[] = {Value(({ double t266665 = (0.3 + (num(u_107820) * (truthy(boil_107816) ? 0.3 : 0.06))); (t266665 + (0.02 * std::sin(({ double t266664 = (num(t_107815) * 2.0); (t266664 + n3_107819); })))); })), Value((0.16 + (num(u_107820) * 0.42))), Value((0.025 + (num(u_107820) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t266666 = (truthy(boil_107816) ? 0.5 : 0.22); (t266666 * std::sin((num(u_107820) * M_PI))); }))}; invoke(t266662, NM(240), SITE(176119), t266663, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165149
Value w19760(const Call& c) { (void)c;   const Value s2_107839 = c.fn->held_()[0];  Value p2_107842 = c[0]; 
(void)({ const Value t266761 = p2_107842; ({ const Value t266762[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16501)}; invoke(t266761, NM(158), SITE(176161), t266762, uint32_t(5)); }); });
(void)({ const Value t266763 = p2_107842; ({ const Value t266764[] = {get(s2_107839, NM(1875), SITE(176162)), Value(0.0), Value((-0.012)), Value(0.045), TX(4366)}; invoke(t266763, NM(153), SITE(176163), t266764, uint32_t(5)); }); });
return undefined;
}
// rest 166042
Value w19916(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5531;
}
// extras 166059
Value w19928(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5486;
}
// rng5 166590
Value w19979(const Call& c) { (void)c;     Box* s2_108320 = box(c[0]); 
return Value(function(w19980, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108320), 0)}, 2));
}
// at 167531
Value w20103(const Call& c) { (void)c;   const Value w_108630 = c.fn->held_()[0];  Value t_108631 = c[0]; 
return made(SHAPE(2665), {({ const Value t268949 = w_108630; ({ const Value t268950[] = {t_108631}; invoke(t268949, NM(54), SITE(177788), t268950, uint32_t(1)); }); })});
}
// function 167542
Value w20108(const Call& c) { (void)c;     Value c2_108639 = c[0]; 
return Value((less(get(c2_108639, NM(133), SITE(177796)), Value(21.0), 1) || less(get(c2_108639, NM(133), SITE(177797)), Value(5.0), 0)));
}
// function 167693
Value w20130(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_108675 = c.fn->held_()[0]; const double L3_108674 = num(c.fn->held_()[1]); const Value R5_108672 = c.fn->held_()[2]; const bool truck3_108677 = truthy(c.fn->held_()[3]); const Value day17_108676 = c.fn->held_()[4]; const Value shop2_108665 = c.fn->held_()[5];  Value p2_108680 = c[0]; 
double W9_108681 = (num(E2_108675) - L3_108674);
{ double a2_108682 = 0.0; double n3_108683 = 0.0;
for (; (a2_108682 < W9_108681); (n3_108683 = (n3_108683 + 1.0))) {
{
double b_108684 = (0.15 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_108677 && (a2_108682 > 0.3)) && (a2_108682 < 1.95))) {
(void)({ const Value t269048 = p2_108680; ({ const Value t269049[] = {Value(a2_108682), Value(0.0), Value(Jmin((b_108684 - 0.008), (W9_108681 - a2_108682))), Value(2.72), glue({TX(2477), Value(double(i32((62.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269048, NM(158), SITE(177844), t269049, uint32_t(6)); }); });
} else {
if ((a2_108682 < 1.95)) {
(void)({ const Value t269050 = p2_108680; ({ const Value t269051[] = {Value(a2_108682), Value(2.32), Value(Jmin(b_108684, (1.95 - a2_108682))), Value(0.4), TX(7172), Value(0.0)}; invoke(t269050, NM(158), SITE(177845), t269051, uint32_t(6)); }); });
}
}
{ double e_108685 = 0.0;
for (; (e_108685 < 3.0); (e_108685 = (e_108685 + 1.0))) {
if (!((truck3_108677 && (a2_108682 > 0.3)) && (a2_108682 < 1.95))) {
(void)({ const Value t269053 = p2_108680; ({ const Value t269054[] = {listed({listed({Value(({ double t269055 = a2_108682; (t269055 + (b_108684 * num(call(R5_108672, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t269056 = a2_108682; (t269056 + (b_108684 * num(call(R5_108672, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16771), Value(0.006)}; invoke(t269053, NM(204), SITE(177846), t269054, uint32_t(3)); }); });
}
} }
(void)(a2_108682 = (a2_108682 + b_108684));
}
} }
for (Walk t269057(listed({Value(0.55), Value(1.95)})); t269057.next();) { Value y_108686 = t269057.now();
(void)({ const Value t269058 = p2_108680; ({ const Value t269059[] = {Value((truck3_108677 ? 1.95 : 0.0)), y_108686, Value((truck3_108677 ? (W9_108681 - 1.95) : W9_108681)), Value(0.07), TX(16772), Value(0.0)}; invoke(t269058, NM(158), SITE(177847), t269059, uint32_t(6)); }); });
}
(void)({ const Value t269060 = p2_108680; ({ const Value t269061[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_108681 + 0.35)), Value(2.6)}), listed({Value((W9_108681 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16773), Value(0.0)}; invoke(t269060, NM(254), SITE(177848), t269061, uint32_t(3)); }); });
{ double a2_108687 = (-0.3);
for (; (a2_108687 < (W9_108681 + 0.3)); (void)(a2_108687 = (a2_108687 + 0.09))) {
(void)({ const Value t269063 = p2_108680; ({ const Value t269064[] = {listed({listed({Value(a2_108687), Value(2.6)}), listed({({ const Value t269065[] = {Value(a2_108687), Value((W9_108681 / 2.0)), Value(0.06)}; call(G.mix25_5538, undefined, t269065, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_108687, 0.18) < 0.09) ? TX(16774) : TX(3838)), Value(0.02)}; invoke(t269063, NM(204), SITE(177849), t269064, uint32_t(3)); }); });
} }
(void)({ const Value t269066 = p2_108680; ({ const Value t269067[] = {Value((-0.35)), Value(2.55), Value((W9_108681 + 0.7)), Value(0.1), TX(7172)}; invoke(t269066, NM(158), SITE(177850), t269067, uint32_t(5)); }); });
(void)({ const Value t269068 = p2_108680; ({ const Value t269069[] = {Value(0.0), Value(3.5), Value(W9_108681), Value(3.0), TX(16764), Value(0.0)}; invoke(t269068, NM(158), SITE(177851), t269069, uint32_t(6)); }); });
if (truck3_108677) {
{
(void)({ const Value t269070 = p2_108680; ({ const Value t269071[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7172)}; invoke(t269070, NM(158), SITE(177852), t269071, uint32_t(5)); }); });
(void)({ const Value t269072 = p2_108680; ({ const Value t269073[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7172)}; invoke(t269072, NM(158), SITE(177853), t269073, uint32_t(5)); }); });
(void)({ const Value t269074 = p2_108680; ({ const Value t269075[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_108676, Value(0.5), 1) ? TX(16775) : TX(16776)), Value(0.0)}; invoke(t269074, NM(158), SITE(177854), t269075, uint32_t(6)); }); });
{ double n3_108688 = 0.0;
for (; (n3_108688 < 40.0); (n3_108688 = (n3_108688 + 1.0))) {
{
double a2_108689 = (0.3 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t269077 = p2_108680; ({ const Value t269078[] = {listed({listed({Value(a2_108689), Value(0.4)}), listed({Value((a2_108689 + (0.05 * (num(call(R5_108672, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_108676, Value(0.5), 1) ? TX(16777) : TX(16778)), Value(0.012)}; invoke(t269077, NM(204), SITE(177855), t269078, uint32_t(3)); }); });
}
} }
(void)({ const Value t269079 = p2_108680; ({ const Value t269080[] = {Value(1.2), Value(0.5), Value(function(w20131, "", 1, {day17_108676}, 2))}; invoke(t269079, NM(458), SITE(177856), t269080, uint32_t(3)); }); });
for (Walk t269081(listed({Value(0.62), Value(1.5)})); t269081.next();) { Value y_108691 = t269081.now();
for (Walk t269082(listed({Value(0.24)})); t269082.next();) { Value a2_108692 = t269082.now();
(void)({ const Value t269083 = p2_108680; ({ const Value t269084[] = {Value((num(a2_108692) - 0.02)), y_108691, Value(0.05), Value(0.12), TX(1712), Value(0.0)}; invoke(t269083, NM(158), SITE(177857), t269084, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t269085 = p2_108680; ({ const Value t269086[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4055), G.INK14_5542, Value(0.02)}; invoke(t269085, NM(158), SITE(177858), t269086, uint32_t(7)); }); });
{ double a2_108693 = 0.24;
for (; (a2_108693 < 1.7); (void)(a2_108693 = (a2_108693 + 0.24))) {
(void)({ const Value t269088 = p2_108680; ({ const Value t269089[] = {Value(a2_108693), Value(0.02), Value(0.22), Value(2.16), glue({TX(2477), Value(double(i32((78.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269088, NM(158), SITE(177859), t269089, uint32_t(6)); }); });
} }
(void)({ const Value t269090 = p2_108680; ({ const Value t269091[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3890), Value(0.1)}; invoke(t269090, NM(204), SITE(177860), t269091, uint32_t(3)); }); });
for (Walk t269092(listed({Value(0.35), Value(1.85)})); t269092.next();) { Value y_108694 = t269092.now();
(void)({ const Value t269093 = p2_108680; ({ const Value t269094[] = {Value(0.24), y_108694, Value(1.46), Value(0.1), TX(3890), Value(0.0)}; invoke(t269093, NM(158), SITE(177861), t269094, uint32_t(6)); }); });
}
(void)({ const Value t269095 = p2_108680; ({ const Value t269096[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1712)}; invoke(t269095, NM(158), SITE(177862), t269096, uint32_t(5)); }); });
}
}
(void)({ const Value t269097 = p2_108680; ({ const Value t269098[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7173)}; invoke(t269097, NM(158), SITE(177863), t269098, uint32_t(5)); }); });
{ Box* n3_108695 = box(Value(0.0));
for (bool t269099 = false;; t269099 = true) { if (t269099) { n3_108695 = box(n3_108695->v); (n3_108695->v = Value((num(n3_108695->v) + 1.0)));
 } if (!less(n3_108695->v, Value(7.0), 0)) break;
(void)({ const Value t269100 = p2_108680; ({ const Value t269101[] = {Value((2.36 + (num(n3_108695->v) * 0.235))), Value(1.66), Value(function(w20132, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108695), 0)}, 2))}; invoke(t269100, NM(458), SITE(177864), t269101, uint32_t(3)); }); });
} }
{ Box* n3_108697 = box(Value(0.0));
for (bool t269102 = false;; t269102 = true) { if (t269102) { n3_108697 = box(n3_108697->v); (n3_108697->v = Value((num(n3_108697->v) + 1.0)));
 } if (!less(n3_108697->v, Value(5.0), 0)) break;
(void)({ const Value t269103 = p2_108680; ({ const Value t269104[] = {Value((2.34 + (num(n3_108697->v) * 0.24))), Value(1.28), Value(function(w20133, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108697), 0)}, 2))}; invoke(t269103, NM(458), SITE(177865), t269104, uint32_t(3)); }); });
} }
(void)({ const Value t269105 = p2_108680; ({ const Value t269106[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7173)}; invoke(t269105, NM(158), SITE(177866), t269106, uint32_t(5)); }); });
if ((({ Value t269107 = get(p2_108680, NM(164), SITE(177867)); (num(t269107) * num(get(G.Pen2_1764, NM(139), SITE(177868)))); }) > 90.0)) {
(void)({ const Value t269108 = p2_108680; ({ const Value t269109[] = {TX(16779), Value(2.95), Value(1.19), Value(0.05), TX(4428)}; invoke(t269108, NM(153), SITE(177869), t269109, uint32_t(5)); }); });
}
(void)({ const Value t269110 = p2_108680; ({ const Value t269111[] = {Value(4.35), Value(2.08), Value(function(w20134, "", 1, {shop2_108665, Value(truck3_108677)}, 2))}; invoke(t269110, NM(458), SITE(177870), t269111, uint32_t(3)); }); });
(void)({ const Value t269112 = p2_108680; ({ const Value t269113[] = {Value(4.2), Value(0.3), Value(function(w20135, "", 1, {}, 2))}; invoke(t269112, NM(458), SITE(177871), t269113, uint32_t(3)); }); });
return undefined;
}
// function 169652
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109165 = c[0]; 
return ({ const Value t270122[] = {p2_109165}; call(G.creeper_1779, undefined, t270122, uint32_t(1)); });
}
// duck 170400
Value w20452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5649, NM(132), SITE(179358)), NM(198), SITE(179359))) ? ({ const Value t271131[] = {Value(G.UNDER4_5658)}; call(G.db4_5654, undefined, t271131, uint32_t(1)); }) : Value(1.0));
}
// some2 170442
static Sleeper g20464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_109551 = c.fn->held_()[0]; const Value c2_109542 = c.fn->held_()[1]; const Value get_109545 = c.fn->held_()[2]; const Value put7_109552 = c.fn->held_()[3]; Box* miss_109553 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_109570 = undefined;
for (; truthy(({ const Value t271228 = (k_109570 = ({ const Value t271227 = l_109551; invoke(t271227, NM(272), SITE(179438), nullptr, uint32_t(0)); })); !truthy(t271228) ? t271228 : Value(equal(get(self, NM(2042), SITE(179439)), c2_109542)); })); ) {
{ bool t271231 = false; Value t271230; try {
Value b_109571 = (co_await Wait{({ const Value t271232[] = {glue({get(self, NM(4088), SITE(179440)), k_109570, TX(14134)}), TX(16938)}; call(get_109545, undefined, t271232, uint32_t(2)); })});
(void)({ const Value t271233[] = {k_109570, (co_await Wait{f20457(b_109571, c2_109542)})}; call(put7_109552, undefined, t271233, uint32_t(2)); });
}
 catch (Thrown& t271229) { t271231 = true; t271230 = t271229.v; } if (t271231) { Value e_109572 = t271230;
(void)({ const Value t271234 = get(self, NM(2180), SITE(179441)); ({ const Value t271235[] = {k_109570}; invoke(t271234, NM(528), SITE(179442), t271235, uint32_t(1)); }); });
(miss_109553->v = Value((num(miss_109553->v) + 1.0)));
(void)({ const Value t271236 = global(NM(2352), SITE(179443)); ({ const Value t271237[] = {TX(16939), k_109570, e_109572}; invoke(t271236, NM(32), SITE(179444), t271237, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170499
Value w20474(const Call& c) { (void)c;   const Value b_109602 = c.fn->held_()[0]; const double m3_109605 = num(c.fn->held_()[1]); Box* e_109606 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_109607 = c[0]; Value i_109608 = c[1]; 
(void)({ const Value t271324 = ({ const Value t271322 = b_109602; ({ const Value t271323[] = {i_109608}; invoke(t271322, NM(3856), SITE(179512), t271323, uint32_t(1)); }); }); ({ const Value t271325[] = {q2_109607}; invoke(t271324, NM(200), SITE(179513), t271325, uint32_t(1)); }); });
{ double n3_109609 = m3_109605;
for (; ({ double t271327 = n3_109609; less(Value(t271327), lengthOf(q2_109607, SITE(179514)), 2); }); (n3_109609 = (n3_109609 + 1.0))) {
{
Value s2_109610 = Value(0.0);
{ double k_109611 = (n3_109609 - m3_109605);
for (; ({ double t271329 = k_109611; (t271329 < n3_109609); }); (k_109611 = (k_109611 + 1.0))) {
(void)(s2_109610 = ({ Value t271330 = s2_109610; add(t271330, element(q2_109607, k_109611)); }));
} }
(void)(e_109606->v = ({ Value t271332 = e_109606->v; add(t271332, Value((({ Value t271331 = s2_109610; (num(t271331) * num(s2_109610)); }) / m3_109605))); }));
}
} }
return undefined;
}
// function 170781
Value w20500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t271711 = listOf(c[0]); Value t_109692 = element(t271711, 0.0); Value w_109693 = element(t271711, 1.0); Value when2_109694 = element(t271711, 2.0); 
return listed({t_109692, w_109693, (truthy(element(G.BY_5622, when2_109694)) ? when2_109694 : ({ Value t271714 = ({ const Value t271713 = get(self, NM(2694), SITE(179927)); Value t271712 = get(t271713, NM(2117), SITE(179925)); if (!truthy(t271712)) { t271712 = Value(object()); set(t271713, NM(2117), t271712, SITE(179926)); } t271712; }); f6219(t271714, w_109693, when2_109694, get(get(self, NM(188), SITE(179928)), NM(146), SITE(179929)), undefined); }))});
}
// settle 170911
Value w20521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_109739 = ({ const Value t271960 = get(self, NM(534), SITE(180167)); truthy(t271960) ? t271960 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271958 = (num(get(get(self, NM(1380), SITE(180168)), NM(4), SITE(180169))) / 2.0); truthy(t271958) ? t271958 : 0.0; })), Value(({ const double t271959 = (num(get(get(self, NM(1380), SITE(180170)), NM(203), SITE(180171))) / 2.0); truthy(t271959) ? t271959 : 0.0; }))}); });
if (truthy(get(get(self, NM(1380), SITE(180172)), NM(4), SITE(180173)))) {
(void)({ const Value t271961 = global(NM(51), SITE(180174)); ({ const Value t271962[] = {get(self, NM(1380), SITE(180175)), made(SHAPE(2743), {get(g_109739, NM(139), SITE(180176)), get(g_109739, NM(7), SITE(180177)), get(g_109739, NM(8), SITE(180178)), Value(true)})}; invoke(t271961, NM(454), SITE(180179), t271962, uint32_t(2)); }); });
}
return undefined;
}
// play 171806
Value w20695(const Call& c) { (void)c;   const Value d_110219 = c.fn->held_()[0];  Value c2_110220 = c[0]; 
return f6265(c2_110220, d_110219);
}
// function 172141
Value w20741(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110333 = c.fn->held_()[0];  Value id_110340 = c[0]; 
(void)({ Value t273630 = get(self, NM(2166), SITE(181735)); ({ const Value t273629 = ({ const Value t273628 = ({ Value t273626; t273626 = ({ const Value t273627 = element(G.BY_5622, id_110340); if (t273627.none()) goto L273625; element(t273627, 3.0); }); L273625: t273626; }); truthy(t273628) ? t273628 : TX(2); }); set(t273630, NM(84), t273629, SITE(181736)); t273629; }); });
(void)({ Value t273632; t273632 = ({ const Value t273633 = app_110333; const Value t273634 = get(t273633, NM(2357), SITE(181737)); if (t273634.none()) goto L273631; ({ const Value t273635[] = {get(self, NM(539), SITE(181738)), id_110340}; call(t273634, t273633, t273635, uint32_t(2)); }); }); L273631: t273632; });
return undefined;
}
// wet6 172281
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value p_110408 = c[0]; Value b_110409 = c[1]; Value top3_110410 = c[2]; Value c0_110411 = c[3]; Value c1_110412 = c[4]; Value R5_110413 = c[5]; Value t273835 = c[6]; if (t273835.undef()) t273835 = Value(9.0); Value n3_110414 = t273835; 
(void)({ const Value t273836 = p_110408; ({ const Value t273837[] = {element(b_110409, 0.0), Value(G.DEEP6_5747), Value(({ Value t273838 = element(b_110409, 1.0); (num(t273838) - num(element(b_110409, 0.0))); })), Value((num(top3_110410) - G.DEEP6_5747)), ({ const Value t273839 = p_110408; ({ const Value t273840[] = {Value(0.0), top3_110410, Value(0.0), Value(G.DEEP6_5747), listed({Value(0.0), c0_110411}), listed({Value(1.0), c1_110412})}; invoke(t273839, NM(266), SITE(181900), t273840, uint32_t(6)); }); }), Value(0.0)}; invoke(t273836, NM(158), SITE(181901), t273837, uint32_t(6)); }); });
{ double i_110415 = 0.0;
for (; ({ double t273843 = i_110415; (t273843 < (({ Value t273842 = element(b_110409, 1.0); (num(t273842) - num(element(b_110409, 0.0))); }) * num(n3_110414))); }); (i_110415 = (i_110415 + 1.0))) {
{
double y_110416 = (num(top3_110410) - ({ Value t273844 = call(R5_110413, undefined, nullptr, uint32_t(0)); (num(t273844) * (num(top3_110410) - G.DEEP6_5747)); })); double s2_110417 = (0.5 + ((num(top3_110410) - y_110416) * 0.5));
(void)({ const Value t273845 = p_110408; ({ const Value t273846[] = {({ const Value t273847[] = {element(b_110409, 0.0), element(b_110409, 1.0), call(R5_110413, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t273847, uint32_t(3)); }), Value(y_110416), Value(((0.03 + (0.05 * num(call(R5_110413, undefined, nullptr, uint32_t(0))))) * s2_110417)), Value((0.012 * s2_110417)), (less(call(R5_110413, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17066) : TX(17067)), Value(0.0)}; invoke(t273845, NM(247), SITE(181902), t273846, uint32_t(6)); }); });
}
} }
return undefined;
}
// truck2 172783
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value p_110742 = c[0]; Value o_110743 = c[1]; 
const Value t274580 = o_110743; needObject(t274580); Value lift6_110744 = get(t274580, NM(802), SITE(182270)); Value roll4_110745 = get(t274580, NM(565), SITE(182271)); Value Y_110746 = TX(17185);
(void)({ const Value t274581 = p_110742; ({ const Value t274582[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t274581, NM(341), SITE(182272), t274582, uint32_t(4)); }); });
(void)({ const Value t274583 = p_110742; ({ const Value t274584[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17186)}; invoke(t274583, NM(158), SITE(182273), t274584, uint32_t(5)); }); });
(void)({ const Value t274585 = p_110742; ({ const Value t274586[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_110744, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182274)))) + 0.32)), Value((num(lift6_110744) - 0.02))})}), TX(1723), Value(0.1)}; invoke(t274585, NM(285), SITE(182275), t274586, uint32_t(3)); }); });
(void)({ const Value t274587 = p_110742; ({ const Value t274588[] = {Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182276)))) - 0.36)), Value((num(lift6_110744) - 0.07)), Value(0.7), Value(0.07), TX(17187)}; invoke(t274587, NM(158), SITE(182277), t274588, uint32_t(5)); }); });
(void)({ const Value t274589 = p_110742; ({ const Value t274590[] = {listed({listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182278)))) + 0.28)), lift6_110744}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182279)))) + 0.36)), add(lift6_110744, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182280)))) + 0.42)), add(lift6_110744, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182281)))) + 0.36)), Value((num(lift6_110744) - 0.05))})}), TX(17187)}; invoke(t274589, NM(254), SITE(182282), t274590, uint32_t(2)); }); });
(void)({ const Value t274591 = p_110742; ({ const Value t274592[] = {listed({listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182283)))) - 0.28)), lift6_110744}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182284)))) - 0.37)), add(lift6_110744, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182285)))) - 0.42)), add(lift6_110744, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182286)))) - 0.36)), Value((num(lift6_110744) - 0.05))})}), TX(17187)}; invoke(t274591, NM(254), SITE(182287), t274592, uint32_t(2)); }); });
(void)({ const Value t274593 = p_110742; ({ const Value t274594[] = {TX(17188), Y_110746}; invoke(t274593, NM(248), SITE(182288), t274594, uint32_t(2)); }); });
(void)({ const Value t274595 = p_110742; ({ const Value t274596[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17189), Value(0.02)}; invoke(t274595, NM(204), SITE(182289), t274596, uint32_t(3)); }); });
for (Walk t274597(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t274597.next();) { const Value t274598 = listOf(t274597.now()); Value a2_110752 = element(t274598, 0.0); Value w_110753 = element(t274598, 1.0);
{
(void)({ const Value t274599 = p_110742; ({ const Value t274600[] = {a2_110752, Value(0.92), w_110753, Value(0.38), TX(17190), TX(17191), Value(0.02), Value(0.012)}; invoke(t274599, NM(158), SITE(182290), t274600, uint32_t(8)); }); });
(void)({ const Value t274601 = p_110742; ({ const Value t274602[] = {Value((num(add(a2_110752, Value((num(w_110753) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17192), Value(0.0)}; invoke(t274601, NM(158), SITE(182291), t274602, uint32_t(6)); }); });
}
}
(void)({ const Value t274603 = p_110742; ({ const Value t274604[] = {TX(17193), TX(17194), Value(0.0)}; invoke(t274603, NM(248), SITE(182292), t274604, uint32_t(3)); }); });
(void)({ const Value t274605 = p_110742; ({ const Value t274606[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1723), Value(0.14)}; invoke(t274605, NM(285), SITE(182293), t274606, uint32_t(3)); }); });
(void)({ const Value t274607 = p_110742; ({ const Value t274608[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6096), Value(0.17)}; invoke(t274607, NM(285), SITE(182294), t274608, uint32_t(3)); }); });
(void)({ const Value t274609 = p_110742; ({ const Value t274610[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5620), Value(0.09)}; invoke(t274609, NM(285), SITE(182295), t274610, uint32_t(3)); }); });
(void)({ const Value t274611 = p_110742; ({ const Value t274612[] = {Value(0.15), Value(2.42), Value(0.1), TX(1723)}; invoke(t274611, NM(143), SITE(182296), t274612, uint32_t(4)); }); });
(void)({ const Value t274613 = p_110742; ({ const Value t274614[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4407), Value(0.022)}; invoke(t274613, NM(204), SITE(182297), t274614, uint32_t(3)); }); });
(void)({ const Value t274615 = p_110742; ({ const Value t274616[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6096), Value(0.035)}; invoke(t274615, NM(196), SITE(182298), t274616, uint32_t(7)); }); });
(void)({ const Value t274617 = p_110742; ({ const Value t274618[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5620), Value(1.0), Value(0.04)}; invoke(t274617, NM(158), SITE(182299), t274618, uint32_t(7)); }); });
(void)({ const Value t274619 = p_110742; ({ const Value t274620[] = {TX(17195), Y_110746}; invoke(t274619, NM(248), SITE(182300), t274620, uint32_t(2)); }); });
(void)({ const Value t274621 = p_110742; ({ const Value t274622[] = {TX(17196), TX(17197)}; invoke(t274621, NM(248), SITE(182301), t274622, uint32_t(2)); }); });
(void)({ const Value t274623 = p_110742; ({ const Value t274624[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17198), Value(0.018)}; invoke(t274623, NM(204), SITE(182302), t274624, uint32_t(3)); }); });
(void)({ const Value t274625 = p_110742; ({ const Value t274626[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4378), Value(0.0)}; invoke(t274625, NM(158), SITE(182303), t274626, uint32_t(6)); }); });
(void)({ const Value t274627 = p_110742; ({ const Value t274628[] = {TX(17199), Value(4.4), Value(1.2), Value(0.19), TX(17200)}; invoke(t274627, NM(153), SITE(182304), t274628, uint32_t(5)); }); });
(void)({ const Value t274629 = p_110742; ({ const Value t274630[] = {TX(17201), Value(4.4), Value(1.03), Value(0.11), TX(17200), TX(11), Value(600.0)}; invoke(t274629, NM(153), SITE(182305), t274630, uint32_t(7)); }); });
(void)({ const Value t274631 = p_110742; ({ const Value t274632[] = {TX(17202), TX(17194), Value(0.0)}; invoke(t274631, NM(248), SITE(182306), t274632, uint32_t(3)); }); });
(void)({ const Value t274633 = p_110742; ({ const Value t274634[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6096), Value(1.0), Value(0.03)}; invoke(t274633, NM(158), SITE(182307), t274634, uint32_t(7)); }); });
(void)({ const Value t274635 = p_110742; ({ const Value t274636[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_110743, NM(73), SITE(182308))) ? TX(17203) : TX(4544)), Value(1.0), Value(0.03)}; invoke(t274635, NM(158), SITE(182309), t274636, uint32_t(7)); }); });
(void)({ const Value t274637 = p_110742; ({ const Value t274638[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17204), Value(0.0)}; invoke(t274637, NM(158), SITE(182310), t274638, uint32_t(6)); }); });
(void)({ const Value t274639 = p_110742; ({ const Value t274640[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5620)}; invoke(t274639, NM(158), SITE(182311), t274640, uint32_t(5)); }); });
(void)({ const Value t274641 = p_110742; ({ const Value t274642[] = {TX(17205), TX(17206)}; invoke(t274641, NM(248), SITE(182312), t274642, uint32_t(2)); }); });
(void)({ const Value t274643 = p_110742; ({ const Value t274644[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_110743, NM(73), SITE(182313))) ? TX(5826) : TX(3893)), Value(0.0)}; invoke(t274643, NM(158), SITE(182314), t274644, uint32_t(6)); }); });
(void)f20838(get(G.TRUCK2_5787, NM(727), SITE(182315)), Value(1.0), p_110742, roll4_110745);
(void)f20838(get(G.TRUCK2_5787, NM(387), SITE(182316)), undefined, p_110742, roll4_110745);
return undefined;
}
// function 173882
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_111365 = c.fn->held_()[0]; const Value up6_111337 = c.fn->held_()[1];  Value v_111366 = c[0]; Value i_111367 = c[1]; 
return ({ const Value t276297[] = {v_111366, element(b2_111365, i_111367), up6_111337}; call(G.mix35_5797, undefined, t276297, uint32_t(3)); });
}
// tin 174330
Value w21031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111546 = c[0]; Value q2_111547 = c[1]; Value arm3_111548 = c[2]; 
Value L3_111549 = ({ const Value t276818 = get(get(self, NM(794), SITE(184102)), NM(559), SITE(184103)); ({ const Value t276819[] = {Value(function(w21032, "", 1, {self}, 2))}; invoke(t276818, NM(53), SITE(184104), t276819, uint32_t(1)); }); }); Value e_111550 = ({ const Value t276820 = L3_111549; ({ const Value t276821[] = {Value((-1.0))}; invoke(t276820, NM(54), SITE(184105), t276821, uint32_t(1)); }); }); double u_111551 = ({ Value t276822 = get(self, NM(153), SITE(184106)); (num(t276822) - num(element(e_111550, 0.0))); }); Value from3_111552 = (less(lengthOf(L3_111549, SITE(184108)), Value(1.0), 1) ? element(({ const Value t276823 = L3_111549; ({ const Value t276824[] = {Value((-2.0))}; invoke(t276823, NM(54), SITE(184107), t276824, uint32_t(1)); }); }), 1.0) : element(e_111550, 1.0)); Value f3_111553 = ({ const Value t276825[] = {Value((u_111551 / 0.42))}; call(G.clamp50_5822, undefined, t276825, uint32_t(1)); }); Value tip2_111554 = (equal(from3_111552, element(e_111550, 1.0)) ? element(e_111550, 1.0) : Value((truthy(element(e_111550, 1.0)) ? (less(f3_111553, Value(1.0), 0) ? (num(f3_111553) * num(f3_111553)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_111551 - 0.42)))) * std::fabs(std::sin(((u_111551 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t276826[] = {f3_111553}; call(G.ease25_5824, undefined, t276826, uint32_t(1)); })))))); double W9_111555 = 0.08; double H6_111556 = G.TOP11_5831; double r_111557 = 0.013;
(void)({ const Value t276827 = p_111546; ({ const Value t276828[] = {Value(G.TIN6_5830), Value(0.0), Value(function(w21033, "", 1, {tip2_111554}, 2))}; invoke(t276827, NM(458), SITE(184109), t276828, uint32_t(3)); }); });
(void)({ const Value t276829 = p_111546; ({ const Value t276830[] = {Value(({ double t276831 = G.TIN6_5830; (t276831 + (W9_111555 * num(tip2_111554))); })), Value((({ double t276832 = (W9_111555 * num(tip2_111554)); (t276832 * std::sin(((num(tip2_111554) * M_PI) / 2.0))); }) * 0.02)), Value(function(w21034, "", 1, {Value(W9_111555), tip2_111554, Value(H6_111556), Value(r_111557), q2_111547, arm3_111548, self}, 2))}; invoke(t276829, NM(458), SITE(184110), t276830, uint32_t(3)); }); });
if (truthy(arm3_111548)) {
{
(void)({ const Value t276833 = self; ({ const Value t276834[] = {p_111546, arm3_111548}; invoke(t276833, NM(799), SITE(184111), t276834, uint32_t(2)); }); });
(void)({ const Value t276835 = self; ({ const Value t276836[] = {p_111546, arm3_111548}; invoke(t276835, NM(219), SITE(184112), t276836, uint32_t(2)); }); });
}
}
return undefined;
}
// function 175660
Value w21226(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175682
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112267 = c[0]; 
return ({ const Value t278598[] = {p2_112267, made(SHAPE(1087), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5882, undefined, t278598, uint32_t(6)); });
}
// school 175770
Value w21245(const Call& c) { (void)c;     Value q2_112297 = c[0]; 
return made(SHAPE(2838), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17653), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14201), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1265), Value((-13.0)), Value(0.6)})}), Value(function(w21246, "back", 3, {}, 2)), Value(function(w21248, "live", 2, {}, 2))});
}
// function 175781
Value w21247(const Call& c) { (void)c;   Box* i_112303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_112301 = c.fn->held_()[1];  Value p2_112304 = c[0]; 
(void)({ const Value t278746 = p2_112304; ({ const Value t278747[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t278749 = listed({TX(16758), TX(4143), TX(17661), TX(17662)}); element(t278749, Jmod(double(i32(num(({ Value t278748 = i_112303->v; add(t278748, Value((num(a2_112301) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t278746, NM(254), SITE(185025), t278747, uint32_t(3)); }); });
return undefined;
}
// eleven 176033
Value f21290(Value p2_112421, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279087[] = {p2_112421, Value(W9_112409), Value(H6_112410), Value(11.0), Value(function(w21291, "", 1, {Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279087, uint32_t(5)); });
}
Value w21290(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21290(c[0], W9_112409, H6_112410)); }
// fridge 176901
Value w21404(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279985[] = {Value(0.82), Value(0.04), Value(function(w21405, "", 4, {}, 2)), made(SHAPE(2859), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4475), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5966, undefined, t279985, uint32_t(4)); });
}
// function 177785
Value w21547(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113175 = c.fn->held_()[0]; const Value r_113177 = c.fn->held_()[1]; const Value b_113176 = c.fn->held_()[2];  Value __113181 = c[0]; Value i_113182 = c[1]; 
return listed({add(a2_113175, Value(({ double t281154 = (0.5 * num(r_113177)); (t281154 * num(({ const Value t281152[] = {Value(({ double t281153 = ((num(i_113182) * num(G.TAU86_5922)) / 6.0); (t281153 + (num(a2_113175) * 9.0)); }))}; call(G.cos10_5927, undefined, t281152, uint32_t(1)); }))); }))), add(b_113176, Value(({ double t281157 = (0.5 * num(r_113177)); (t281157 * num(({ const Value t281155[] = {Value(({ double t281156 = ((num(i_113182) * num(G.TAU86_5922)) / 6.0); (t281156 + (num(a2_113175) * 9.0)); }))}; call(G.sin11_5926, undefined, t281155, uint32_t(1)); }))); })))});
}
// from3 178822
Value f21755(Value lines5_113835, Value at15_113836, Value name_113830, Value l_113833) { 
for (Walk t282793(lines5_113835); t282793.next();) { Value q2_113837 = t282793.now();
if (equal(element(q2_113837, 0.0), TX(327))) {
(void)(at15_113836 = element(q2_113837, 1.0));
} else {
if (truthy(({ const Value t282794 = element(q2_113837, 0.0); !truthy(t282794) ? t282794 : Value(equal(at15_113836, name_113830)); }))) {
(void)({ const Value t282795 = l_113833; ({ const Value t282796[] = {element(q2_113837, 0.0)}; invoke(t282795, NM(241), SITE(187096), t282796, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 179524
Value w21891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114084 = c[0]; 
return ({ const Value t283991 = self; ({ const Value t283992[] = {c2_114084}; invoke(t283991, NM(1417), SITE(188439), t283992, uint32_t(1)); }); });
}
// function 179763
Value w21992(const Call& c) { (void)c;     const Value t284701 = listOf(c[0]); Value w_114307 = element(t284701, 0.0); 
return w_114307;
}
// keepTank 180061
Value w22029(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t284868 = get(G.tanks_6060, NM(54), SITE(189304)); !equal(t284868, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6060, NM(54));
(void)({ const Value t284869 = G.store4_4778; ({ const Value t284870[] = {TX(18616), G.tanks_6060}; invoke(t284869, NM(200), SITE(189305), t284870, uint32_t(2)); }); });
}
}
return undefined;
}
// horn2 180995
Value w22111(const Call& c) { Globals& G = *now_; (void)c;     Value v_114476 = c[0]; 
if (equal(v_114476, G.honking_6155)) {
return undefined;
}
Value none2_114477 = ({ const Value t285527 = v_114476; !truthy(t285527) ? t285527 : ({ Value t285523; t285523 = ({ const Value t285525 = ({ const Value t285524 = G.hornBook_6157; if (t285524.none()) goto L285522; get(t285524, NM(1431), SITE(189933)); }); if (t285525.none()) goto L285522; element(t285525, ({ const Value t285526[] = {get(G.S36_6039, NM(141), SITE(189934))}; call(G.bodyOf_119, undefined, t285526, uint32_t(1)); })); }); L285522: t285523; }); });
if (truthy(({ Value t285529; t285529 = ({ const Value t285530 = none2_114477; if (t285530.none()) goto L285528; get(t285530, NM(39), SITE(189935)); }); L285528: t285529; }))) {
(void)({ const Value t285531[] = {get(none2_114477, NM(39), SITE(189936)), TX(2), Value(2200.0)}; call(G.say4_7562, undefined, t285531, uint32_t(3)); });
}
(void)(G.honking_6155 = v_114476);
(void)({ const Value t285532 = G.host3_6020; ({ const Value t285533[] = {TX(2804), made(SHAPE(1096), {Value(75.0), Value(num(v_114476))})}; invoke(t285532, NM(2387), SITE(189937), t285533, uint32_t(2)); }); });
(void)({ Value t285535; t285535 = ({ const Value t285536 = G.tour_6330; if (t285536.none()) goto L285534; const Value t285537 = get(t285536, NM(939), SITE(189938)); if (t285537.none()) goto L285534; ({ const Value t285538[] = {v_114476}; call(t285537, t285536, t285538, uint32_t(1)); }); }); L285534: t285535; });
return undefined;
}
// nightOf 181010
Value w22116(const Call& c) { Globals& G = *now_; (void)c;     Value i_114479 = c[0]; 
Value q2_114480 = ({ Value t285542; t285542 = ({ const Value t285543 = G.panels_6159; if (t285543.none()) goto L285541; element(t285543, i_114479); }); L285541: t285542; }); Value c2_114481 = ({ const Value t285549 = ({ Value t285545; t285545 = ({ const Value t285547 = ({ const Value t285546 = q2_114480; if (t285546.none()) goto L285544; get(t285546, NM(75), SITE(189940)); }); ({ const Value t285548[] = {Value(function(w22117, "", 1, {}, 2))}; invoke(t285547, NM(381), SITE(189941), t285548, uint32_t(1)); }); }); L285544: t285545; }); truthy(t285549) ? t285549 : q2_114480; });
return made(SHAPE(2980), {({ const Value t285557 = (({ Value t285556 = ({ Value t285554; t285554 = ({ const Value t285555 = c2_114481; if (t285555.none()) goto L285553; get(t285555, NM(146), SITE(189944)); }); L285553: t285554; }); equal(t285556, ({ 0.0; undefined; })); }) ? ({ Value t285551; t285551 = ({ const Value t285552 = q2_114480; if (t285552.none()) goto L285550; get(t285552, NM(146), SITE(189942)); }); L285550: t285551; }) : get(c2_114481, NM(146), SITE(189943))); truthy(t285557) ? t285557 : null; }), ({ const Value t285567 = ({ const Value t285566 = ({ Value t285559; t285559 = ({ const Value t285561 = ({ const Value t285560 = c2_114481; if (t285560.none()) goto L285558; get(t285560, NM(2630), SITE(189945)); }); if (t285561.none()) goto L285558; element(t285561, 0.0); }); L285558: t285559; }); truthy(t285566) ? t285566 : ({ Value t285563; t285563 = ({ const Value t285565 = ({ const Value t285564 = q2_114480; if (t285564.none()) goto L285562; get(t285564, NM(2630), SITE(189946)); }); if (t285565.none()) goto L285562; element(t285565, 0.0); }); L285562: t285563; }); }); truthy(t285567) ? t285567 : null; })});
}
// ears3 181268
Value w22176(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18699), (truthy(({ const Value t285761 = G.BIKE_6128; ({ const Value t285762[] = {get(G.S36_6039, NM(141), SITE(190138))}; invoke(t285761, NM(306), SITE(190139), t285762, uint32_t(1)); }); })) ? TX(2732) : TX(18700)), (truthy(({ Value t285764; t285764 = ({ const Value t285766 = ({ Value t285765 = G.ART_971; element(t285765, get(G.S36_6039, NM(141), SITE(190140))); }); if (t285766.none()) goto L285763; get(t285766, NM(399), SITE(190141)); }); L285763: t285764; })) ? TX(18701) : TX(18702))});
}
// flatWay 181589
Value w22212(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(190343)), Value(520.0), 2));
}
// drop3 181630
Value w22246(const Call& c) { Globals& G = *now_; (void)c;     Value y_114614 = c[0]; 
Value d_114615 = ({ const Value t286063 = G.shEl_6245; ({ const Value t286064[] = {TX(4902)}; invoke(t286063, NM(2437), SITE(190396), t286064, uint32_t(1)); }); }); Value me_114616 = ({ const Value t286065 = G.shEl_6245; ({ const Value t286066[] = {TX(4911)}; invoke(t286065, NM(2437), SITE(190397), t286066, uint32_t(1)); }); });
if ((!truthy(d_114615) || !truthy(me_114616))) {
return undefined;
}
Value b_114617 = ({ const Value t286067 = G.shEl_6245; invoke(t286067, NM(11), SITE(190398), nullptr, uint32_t(0)); }); Value r_114618 = ({ const Value t286068 = me_114616; invoke(t286068, NM(11), SITE(190399), nullptr, uint32_t(0)); }); double floor9_114619 = (num(global(NM(10), SITE(190400))) - 22.0); bool two8_114620 = less(get(b_114617, NM(29), SITE(190401)), Value(620.0), 1);
Value h4_114621 = add(get(d_114615, NM(4148), SITE(190402)), Value(2.0)); Value top3_114622 = undefined; Value most2_114623 = undefined;
if (two8_114620) {
{
bool left_114625 = ({ Value t286070 = get(r_114618, NM(12), SITE(190403)); less(t286070, ({ Value t286069 = get(b_114617, NM(12), SITE(190404)); add(t286069, Value((num(get(b_114617, NM(29), SITE(190405))) / 2.0))); }), 0); });
(void)({ Value t286072 = get(d_114615, NM(22), SITE(190407)); ({ const Value t286071 = add(Value(Jround(((num(get(b_114617, NM(29), SITE(190406))) / 2.0) - 32.0))), TX(8)); set(t286072, NM(29), t286071, SITE(190408)); t286071; }); });
(void)({ const Value t286073 = TX(381); set(get(d_114615, NM(22), SITE(190409)), NM(327), t286073, SITE(190410)); t286073; });
(void)({ Value t286075 = get(d_114615, NM(22), SITE(190412)); ({ const Value t286074 = add(Value((left_114625 ? Jround(((num(get(b_114617, NM(29), SITE(190411))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t286075, NM(12), t286074, SITE(190413)); t286074; }); });
(void)(h4_114621 = add(get(d_114615, NM(4148), SITE(190414)), Value(2.0)));
(void)(most2_114623 = Value(((floor9_114619 - num(get(b_114617, NM(13), SITE(190415)))) - 6.0)));
(void)(top3_114622 = Value(Jmax(6.0, ({ double t286079 = ({ Value t286076 = get(r_114618, NM(13), SITE(190416)); (num(t286076) - num(get(b_114617, NM(13), SITE(190417)))); }); Jmin(t286079, ({ double t286078 = (floor9_114619 - num(get(b_114617, NM(13), SITE(190418)))); (t286078 - ({ Value t286077 = h4_114621; Jmin(num(t286077), num(most2_114623)); })); })); }))));
}
} else {
{
double under14_114626 = ((floor9_114619 - num(get(r_114618, NM(1949), SITE(190419)))) - 2.0); double over23_114627 = (({ Value t286080 = get(r_114618, NM(13), SITE(190420)); (num(t286080) - Jmin(num(get(b_114617, NM(13), SITE(190421))), 110.0)); }) - 6.0);
if ((less(h4_114621, Value(under14_114626), 2) || (under14_114626 >= over23_114627))) {
{
(void)(most2_114623 = Value(under14_114626));
(void)(top3_114622 = Value((({ Value t286081 = get(r_114618, NM(1949), SITE(190422)); (num(t286081) - num(get(b_114617, NM(13), SITE(190423)))); }) + 1.0)));
}
} else {
{
(void)(most2_114623 = Value(over23_114627));
(void)(top3_114622 = Value((({ double t286083 = ({ Value t286082 = get(r_114618, NM(13), SITE(190424)); (num(t286082) - num(get(b_114617, NM(13), SITE(190425)))); }); (t286083 - Jmin(num(h4_114621), over23_114627)); }) - 3.0)));
}
}
}
}
(void)({ Value t286085 = get(d_114615, NM(22), SITE(190426)); ({ const Value t286084 = add(Value(Jround(num(top3_114622))), TX(8)); set(t286085, NM(13), t286084, SITE(190427)); t286084; }); });
(void)({ Value t286087 = get(d_114615, NM(22), SITE(190428)); ({ const Value t286086 = add(Value(Jround(num(most2_114623))), TX(8)); set(t286087, NM(4181), t286086, SITE(190429)); t286086; }); });
Value on13_114624 = ({ const Value t286088 = d_114615; ({ const Value t286089[] = {TX(18769)}; invoke(t286088, NM(2437), SITE(190430), t286089, uint32_t(1)); }); });
if (!looseEqual(y_114614, null)) {
(void)({ const Value t286090 = y_114614; set(d_114615, NM(2438), t286090, SITE(190431)); t286090; });
} else {
if (truthy(({ const Value t286092 = on13_114624; !truthy(t286092) ? t286092 : Value(({ Value t286091 = h4_114621; less(t286091, most2_114623, 1); })); }))) {
(void)({ const double t286097 = Jmax(0.0, ({ double t286096 = ({ Value t286095 = get(({ const Value t286093 = on13_114624; invoke(t286093, NM(11), SITE(190432), nullptr, uint32_t(0)); }), NM(13), SITE(190433)); (num(t286095) - num(get(({ const Value t286094 = d_114615; invoke(t286094, NM(11), SITE(190434), nullptr, uint32_t(0)); }), NM(13), SITE(190435)))); }); (t286096 - (num(most2_114623) / 2.0)); })); set(d_114615, NM(2438), Value(t286097), SITE(190436)); t286097; });
}
}
return undefined;
}
// main 181664
Value w22253(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18755), (truthy(get(G.S36_6039, NM(1847), SITE(190476))) ? TX(2) : ({ const Value t286118[] = {TX(18788), ({ const Value t286119[] = {TX(18789), TX(18790), G.LANDS6_4965, get(get(G.tour_6330, NM(200), SITE(190460)), NM(79), SITE(190461)), ({ Value t286120 = G.LINES6_4966; element(t286120, get(get(G.tour_6330, NM(200), SITE(190462)), NM(79), SITE(190463))); })}; call(G.ask_6264, undefined, t286119, uint32_t(5)); }), ({ const Value t286121[] = {TX(18760), TX(18791), ({ const Value t286123 = ({ Value t286122 = G.GO3_4967; element(t286122, get(get(G.tour_6330, NM(200), SITE(190464)), NM(79), SITE(190465))); }); ({ const Value t286124[] = {Value(function(w22254, "", 1, {}, 2))}; invoke(t286123, NM(16), SITE(190466), t286124, uint32_t(1)); }); }), null}; call(G.ask_6264, undefined, t286121, uint32_t(4)); }), ({ const Value t286125[] = {TX(18761), TX(18792), G.SKIES2_4970, get(get(G.tour_6330, NM(200), SITE(190467)), NM(437), SITE(190468)), glue({(truthy(({ Value t286127; t286127 = get(({ const Value t286128 = get(G.tour_6330, NM(150), SITE(190469)); if (t286128.none()) goto L286126; get(t286128, NM(79), SITE(190470)); }), NM(996), SITE(190471)); L286126: t286127; })) ? TX(18793) : TX(18794)), TX(18795)})}; call(G.ask_6264, undefined, t286125, uint32_t(5)); }), ({ const Value t286129[] = {TX(18762), TX(18796), G.HOURS2_4968, get(get(G.tour_6330, NM(200), SITE(190472)), NM(133), SITE(190473))}; call(G.ask_6264, undefined, t286129, uint32_t(4)); }), ({ const Value t286130[] = {TX(18797), TX(18798), G.DENSITY_6309, get(get(G.tour_6330, NM(200), SITE(190474)), NM(748), SITE(190475))}; call(G.ask_6264, undefined, t286130, uint32_t(4)); })}; call(G.group7_6267, undefined, t286118, uint32_t(6)); })), ({ const Value t286131[] = {TX(18799), ({ const Value t286132[] = {TX(3046), TX(16347), ({ const Value t286133 = G.LEVELS3_4411; ({ const Value t286134[] = {Value(function(w22255, "", 1, {}, 2))}; invoke(t286133, NM(16), SITE(190477), t286134, uint32_t(1)); }); }), get(G.S36_6039, NM(449), SITE(190478))}; call(G.ask_6264, undefined, t286132, uint32_t(4)); }), ({ const Value t286135[] = {TX(18800), TX(18801), (equal(get(G.S36_6039, NM(1158), SITE(190479)), TX(39)) ? listed({listed({Value(1.0), TX(4917)}), listed({Value(2.0), TX(4918)})}) : listed({TX(4920), TX(4917), TX(4918)})), call(G.boxNow_6115, undefined, nullptr, uint32_t(0))}; call(G.ask_6264, undefined, t286135, uint32_t(4)); }), ({ const Value t286136[] = {TX(18725), TX(18802), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(2427), SITE(190480)), NM(1165), SITE(190481)), ({ const Value t286138 = ({ Value t286137 = G.TILTED_6239; element(t286137, get(G.tilt_6241, NM(550), SITE(190482))); }); truthy(t286138) ? t286138 : TX(18803); })}; call(G.ask_6264, undefined, t286136, uint32_t(5)); })}; call(G.group7_6267, undefined, t286131, uint32_t(4)); }), TX(18804), ({ const Value t286139[] = {TX(18583), ({ const Value t286140[] = {TX(3097), TX(18543), (truthy(get(G.S36_6039, NM(1847), SITE(190485))) ? TX(2) : get(({ Value t286141 = G.DIST2_24; element(t286141, get(G.S36_6039, NM(1374), SITE(190483))); }), NM(65), SITE(190484)))}; call(G.to_6265, undefined, t286140, uint32_t(3)); }), ({ const Value t286142[] = {TX(18716), TX(18805), ({ Value t286143 = G.MUCH_6216; element(t286143, (equal(get(G.S36_6039, NM(1158), SITE(190490)), TX(39)) ? get(get(G.S36_6039, NM(585), SITE(190486)), NM(4182), SITE(190487)) : get(get(G.S36_6039, NM(585), SITE(190488)), NM(4183), SITE(190489)))); })}; call(G.to_6265, undefined, t286142, uint32_t(3)); }), ({ const Value t286144[] = {TX(18806), TX(18807), (truthy(get(G.pad2_6356, NM(132), SITE(190491))) ? TX(18808) : TX(2))}; call(G.to_6265, undefined, t286144, uint32_t(3)); }), ({ const Value t286145[] = {TX(4693), TX(18809), (truthy(get(G.S36_6039, NM(2399), SITE(190493))) ? add(Value(Jround((num(get(G.S36_6039, NM(2399), SITE(190492))) * 100.0))), TX(4881)) : TX(18741))}; call(G.to_6265, undefined, t286145, uint32_t(3)); }), ({ const Value t286146[] = {TX(4896), TX(18810), (truthy(({ const Value t286148 = lengthOf(({ const Value t286147[] = {get(G.S36_6039, NM(449), SITE(190494)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286147, uint32_t(2)); }), SITE(190495)); !truthy(t286148) ? t286148 : Value(!truthy(get(G.S36_6039, NM(1847), SITE(190496)))); })) ? TX(18811) : TX(2))}; call(G.to_6265, undefined, t286146, uint32_t(3)); }), ({ const Value t286149[] = {TX(4481), TX(18812), ({ const Value t286150[] = {get(get(G.drivers_4780, NM(577), SITE(190497)), NM(65), SITE(190498))}; call(G.esc2_6277, undefined, t286150, uint32_t(1)); })}; call(G.to_6265, undefined, t286149, uint32_t(3)); })}; call(G.group7_6267, undefined, t286139, uint32_t(7)); }), TX(2767)});
}
// hear 182417
Value w22420(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114828 = c[0]; Value broke_114829 = c[1]; 
return ({ const Value t287117 = G.runs4_6338; ({ const Value t287118[] = {car3_114828, broke_114829}; invoke(t287117, NM(2047), SITE(191329), t287118, uint32_t(2)); }); });
}
// function 182521
Value w22446(const Call& c) { (void)c;     Value e_114847 = c[0]; 
return ({ const Value t287246 = e_114847; ({ const Value t287247[] = {TX(19207)}; invoke(t287246, NM(2429), SITE(191410), t287247, uint32_t(1)); }); });
}
// pedal 182543
Value w22457(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114860 = c[0]; Value v_114861 = c[1]; 
return ({ const Value t287289 = (equal(n3_114860, TX(4883)) ? G.setGas_6100 : (equal(n3_114860, TX(4964)) ? G.setBrake_6101 : (equal(n3_114860, TX(2801)) ? Value(function(w22458, "", 1, {}, 2)) : G.pull_6154))); ({ const Value t287290[] = {v_114861}; call(t287289, undefined, t287290, uint32_t(1)); }); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w266, "alpsview.js:121 at15"},
{(const void*)w454, "road.js:199 function"},
{(const void*)w499, "loads.js:46 function"},
{(const void*)w539, "bodylight.js:36 function"},
{(const void*)w551, "carpipes.js:24 function"},
{(const void*)f587, "carart.js:1236 f3"},
{(const void*)f737, "roadkit.js:43 postsIn"},
{(const void*)w918, "fauna.js:195 function"},
{(const void*)w1051, "stationkinds.js:157 oldPump"},
{(const void*)f1063, "roadstop.js:29 at15"},
{(const void*)w1064, "roadstop.js:29 function"},
{(const void*)w1118, "restplace.js:43 function"},
{(const void*)w1246, "stationlocal.js:110 function"},
{(const void*)g1346, "stationlocal.js:168 function"}, {(const void*)w1346, "stationlocal.js:168 function"},
{(const void*)g1349, "stationlocal.js:171 function"}, {(const void*)w1349, "stationlocal.js:171 function"},
{(const void*)w1386, "stationwild.js:24 function"},
{(const void*)g1437, "stationwild.js:50 function"}, {(const void*)w1437, "stationwild.js:50 function"},
{(const void*)g1448, "stationwild.js:55 function"}, {(const void*)w1448, "stationwild.js:55 function"},
{(const void*)w1476, "stationwild.js:61 function"},
{(const void*)g1573, "stationrest.js:73 function"}, {(const void*)w1573, "stationrest.js:73 function"},
{(const void*)g1577, "stationrest.js:74 function"}, {(const void*)w1577, "stationrest.js:74 function"},
{(const void*)f1583, "stationmoonrest.js:12 moonRest"},
{(const void*)w1603, "stationmoonrest.js:32 function"},
{(const void*)w1614, "stationmoonrest.js:38 function"},
{(const void*)w1792, "cloudpaint.js:28 heaps"},
{(const void*)f1831, "clouds.js:244 lowFog"},
{(const void*)w1860, "weatherview.js:22 function"},
{(const void*)w1902, "roadcut.js:30 function"},
{(const void*)f1977, "roadpaint.js:65 dashes"},
{(const void*)f2025, "roadpaint.js:89 zw"}, {(const void*)w2025, "roadpaint.js:89 zw"},
{(const void*)f2026, "roadpaint.js:90 go4"},
{(const void*)f2033, "roadpaint.js:101 crossings"},
{(const void*)w2057, "light.js:127 function"},
{(const void*)f2122, "roadview.js:384 side7"},
{(const void*)f2152, "roadview.js:427 at_z"},
{(const void*)f2227, "roadview.js:557 sunk"},
{(const void*)f2246, "roadview.js:590 dim15"},
{(const void*)f2301, "roadview.js:696 base10"},
{(const void*)f2305, "roadview.js:714 posts3"}, {(const void*)w2305, "roadview.js:714 posts3"},
{(const void*)f2343, "roadview.js:785 puff3"},
{(const void*)w2362, "roadview.js:826 function"},
{(const void*)w2483, "roadview.js:853 function"},
{(const void*)w2495, "roadview.js:878 function"},
{(const void*)f2637, "nevadaland.js:90 dim15"},
{(const void*)w2662, "nevadaland.js:137 function"},
{(const void*)w2687, "nevadaland.js:181 function"},
{(const void*)f2697, "nevadacanyon.js:43 side7"},
{(const void*)f2854, "asiaview.js:91 h4"},
{(const void*)f3007, "africaplaces.js:76 r"}, {(const void*)w3007, "africaplaces.js:76 r"},
{(const void*)w3015, "africaplaces.js:97 function"},
{(const void*)w3023, "africaplaces.js:108 function"},
{(const void*)f3031, "africaplaces.js:196 herder"},
{(const void*)f3054, "floridaview.js:100 r"},
{(const void*)f3133, "floridaplaces.js:133 fronts12"}, {(const void*)w3133, "floridaplaces.js:133 fronts12"},
{(const void*)w3151, "moonlock.js:40 function"},
{(const void*)f3267, "mooncity.js:115 r"},
{(const void*)f3289, "mooncity.js:131 t"},
{(const void*)f3332, "mooncity.js:188 r"},
{(const void*)w3618, "japantokyo.js:138 function"},
{(const void*)w3673, "japantokyo.js:217 function"},
{(const void*)w3699, "japantowns.js:24 function"},
{(const void*)w3860, "gorge.js:56 function"},
{(const void*)f3925, "earth.js:47 soft9"},
{(const void*)w3974, "earth.js:85 function"},
{(const void*)f4053, "portal.js:11 hill"},
{(const void*)f4084, "borewall.js:11 wx"},
{(const void*)w4280, "form3.js:69 function"},
{(const void*)w4282, "form3.js:69 function"},
{(const void*)f4289, "form3.js:89 ears"},
{(const void*)w4331, "form3.js:158 function"},
{(const void*)f4418, "houses.js:16 dl"},
{(const void*)f4555, "meet.js:93 on13"},
{(const void*)f4578, "meet.js:128 P15"},
{(const void*)f4630, "cliffs.js:15 Y"},
{(const void*)w4688, "skin.js:22 function"},
{(const void*)w4893, "solid.js:152 function"},
{(const void*)f4956, "traffic.js:564 bikehat"},
{(const void*)f4977, "fleet.js:7 build7"},
{(const void*)w4999, "moonview.js:38 function"},
{(const void*)w5120, "ground.js:29 function"},
{(const void*)w5121, "ground.js:29 function"},
{(const void*)f5137, "surround.js:10 absorb"},
{(const void*)w5148, "radio.js:24 function"},
{(const void*)w5175, "builder.js:31 function"},
{(const void*)w5304, "story.js:574 function"},
{(const void*)w5337, "career.js:180 function"},
{(const void*)w5350, "career.js:276 theirRun"},
{(const void*)f5418, "career.js:471 tell"},
{(const void*)w5650, "shoprudy.js:50 function"},
{(const void*)f5681, "shopunder.js:11 lying3"},
{(const void*)w5695, "shopunder.js:33 view"},
{(const void*)w5966, "shopshed.js:171 at"},
{(const void*)w6140, "shopacts.js:46 at"},
{(const void*)w6213, "shopacts.js:174 function"},
{(const void*)w6247, "shopdeal.js:27 function"},
{(const void*)w6356, "storyart.js:152 back"},
{(const void*)w6366, "main.js:19 function"},
{(const void*)f6387, "main.js:99 tryOut"},
{(const void*)f6455, "main.js:713 greetings"},
{(const void*)w6462, "main.js:717 done"},
{(const void*)w6478, "clocks.js:1 chief"},
{(const void*)w6495, "units.js:25 back"},
{(const void*)f6529, "draw.js:95 a2"},
{(const void*)w6578, "draw.js:214 function"},
{(const void*)w6622, "draw.js:272 function"},
{(const void*)w6700, "dials2.js:37 live"},
{(const void*)w7051, "dials.js:375 rowOf"},
{(const void*)w7143, "dials.js:499 quiet"},
{(const void*)w7184, "clocks.js:7 rgb"},
{(const void*)w7195, "clocks.js:20 v"},
{(const void*)w7207, "clocks.js:40 TEMPS"},
{(const void*)w7241, "clocks.js:206 function"},
{(const void*)w7345, "report.js:31 mark"},
{(const void*)w7423, "motion.js:45 hit"},
{(const void*)w7435, "motion.js:102 whirlOf"},
{(const void*)w7446, "motion.js:142 glint"},
{(const void*)w7464, "peoples.js:19 in"},
{(const void*)w7506, "trains.js:7 n"},
{(const void*)w7531, "leafwork.js:10 round"},
{(const void*)w7592, "water.js:60 list"},
{(const void*)w7643, "germanyview.js:88 over"},
{(const void*)w7722, "germanydom.js:54 before"},
{(const void*)w7817, "germanystation.js:36 roof"},
{(const void*)w7858, "alpsview.js:7 function"},
{(const void*)w7862, "alpsview.js:7 lamp"},
{(const void*)w7869, "alpsview.js:33 function"},
{(const void*)w7900, "alpsview.js:67 function"},
{(const void*)f7915, "alpsview.js:85 soil"},
{(const void*)w8244, "germanylittles.js:116 boars"},
{(const void*)w8317, "loads.js:28 side"},
{(const void*)w8354, "paint.js:69 function"},
{(const void*)w8403, "carart.js:1266 kitOf3"},
{(const void*)w8446, "carart.js:1336 vivid"},
{(const void*)w8695, "roadhand.js:16 out"},
{(const void*)w8757, "traffic.js:20 rnd"},
{(const void*)w8814, "traffic.js:210 free"},
{(const void*)w8906, "figure.js:84 head"},
{(const void*)w8959, "figure.js:138 listen"},
{(const void*)w8964, "fauna.js:10 function"},
{(const void*)w8966, "fauna.js:11 function"},
{(const void*)w9113, "stationroom.js:24 function"},
{(const void*)w9199, "roadstop.js:99 shop"},
{(const void*)w9267, "stationlocal.js:16 roofBird"},
{(const void*)w9289, "stationlocal.js:38 function"},
{(const void*)g9334, "stationplays.js:84 function"}, {(const void*)w9334, "stationplays.js:84 function"},
{(const void*)g9369, "stationplays.js:106 function"}, {(const void*)w9369, "stationplays.js:106 function"},
{(const void*)w9386, "stationplays.js:112 function"},
{(const void*)w9450, "stationlife.js:73 n"},
{(const void*)w9504, "stationlife.js:142 trip"},
{(const void*)w9542, "stationlife.js:179 like"},
{(const void*)w9615, "stationlife.js:262 chair"},
{(const void*)w9621, "stationlife.js:263 cooler"},
{(const void*)w9632, "stationlife.js:263 bucket"},
{(const void*)w9654, "stationlife.js:267 water"},
{(const void*)w9684, "africabeasts.js:9 dots2"},
{(const void*)w9729, "shopwrecks.js:1 ridge"},
{(const void*)w9730, "shopwrecks.js:1 sack"},
{(const void*)w9829, "roadage.js:78 function"},
{(const void*)w9867, "roadage.js:125 function"},
{(const void*)w9879, "roadage.js:146 function"},
{(const void*)w9923, "cloudpaint.js:72 within3"},
{(const void*)w10159, "weatherview.js:60 between"},
{(const void*)f10202, "weatherview.js:153 from3"},
{(const void*)w10228, "shopthings.js:30 e"},
{(const void*)w10249, "shopthings.js:59 jack"},
{(const void*)w10360, "shopwrecks.js:102 function"},
{(const void*)w10434, "light.js:47 function"},
{(const void*)w10465, "stills.js:23 old"},
{(const void*)w10479, "roadview.js:68 firm"},
{(const void*)w10554, "alpssights.js:21 casa"},
{(const void*)w10577, "alpssights.js:55 palewall"},
{(const void*)f10612, "alpsvillage.js:5 mat5"}, {(const void*)w10612, "alpsvillage.js:5 mat5"},
{(const void*)w10735, "alpsregions.js:36 species"},
{(const void*)w10826, "tow.js:4 P23"},
{(const void*)w10924, "nevadaview.js:236 function"},
{(const void*)w11075, "nevadaregions.js:6 fall"},
{(const void*)w11109, "nevadathird.js:4 dry2"},
{(const void*)w11186, "nevadasights.js:75 school"},
{(const void*)w11241, "nevadasights.js:135 function"},
{(const void*)w11366, "nevadalittles.js:125 beachchairs"},
{(const void*)w11414, "nevadalittles.js:180 cattletrail"},
{(const void*)w11436, "nevadacity.js:14 function"},
{(const void*)w11438, "nevadacity.js:19 blackpyramid"},
{(const void*)w11584, "africalittles.js:11 sees"},
{(const void*)w11592, "africalittles.js:24 parasol"},
{(const void*)w11622, "africalittles.js:46 lions"},
{(const void*)w11717, "africaview.js:33 function"},
{(const void*)w11772, "africaview.js:104 shoreline"},
{(const void*)w11813, "stalls.js:24 function"},
{(const void*)w11818, "africamarket.js:6 buyers"},
{(const void*)f12119, "asiaplaces.js:174 H6"}, {(const void*)w12119, "asiaplaces.js:174 H6"},
{(const void*)w12164, "asiaplaces.js:223 lanternshop"},
{(const void*)w12180, "asiaplaces.js:245 function"},
{(const void*)w12428, "asiabazaar.js:53 function"},
{(const void*)w12680, "floridaview.js:287 cropduster"},
{(const void*)w12687, "floridaview.js:296 buoyqueue"},
{(const void*)w12709, "floridaplaces.js:11 function"},
{(const void*)f12796, "floridaplaces.js:209 D10"},
{(const void*)w12814, "floridaplaces.js:224 harvesters"},
{(const void*)w12818, "floridaplaces.js:226 function"},
{(const void*)w12843, "floridaplaces.js:251 S0"},
{(const void*)w12901, "floridacity.js:25 field"},
{(const void*)w13019, "moonplace.js:40 depthAt"},
{(const void*)w13105, "moontown.js:46 market"},
{(const void*)w13170, "moontown.js:135 pickItem"},
{(const void*)w13197, "mooncity.js:24 choose"},
{(const void*)w13201, "mooncity.js:65 function"},
{(const void*)w13238, "mooncity.js:241 roof"},
{(const void*)f13276, "moonlockview.js:28 r"},
{(const void*)w13312, "moonsights.js:15 printer"},
{(const void*)f13386, "dreamview.js:95 f3"}, {(const void*)w13386, "dreamview.js:95 f3"},
{(const void*)w13413, "dreamview.js:126 rocketgarden"},
{(const void*)w13483, "japankit.js:20 function"},
{(const void*)w13558, "japantokyo.js:21 function"},
{(const void*)w13740, "japanlittles.js:40 neon"},
{(const void*)w13912, "japan.js:69 species"},
{(const void*)w13943, "track.js:47 unbow"},
{(const void*)w13971, "stamps.js:34 pick"},
{(const void*)w14004, "coarse.js:10 cross2"},
{(const void*)w14010, "gorge.js:31 below2"},
{(const void*)w14059, "roofs.js:38 function"},
{(const void*)w14067, "roofs.js:47 function"},
{(const void*)w14097, "roofs.js:113 stream"},
{(const void*)w14243, "sites.js:104 ladder"},
{(const void*)w14280, "sites.js:144 function"},
{(const void*)w14352, "alive.js:10 list"},
{(const void*)w14452, "moon.js:51 function"},
{(const void*)w14491, "moon.js:89 function"},
{(const void*)f14545, "moon.js:130 at15"},
{(const void*)w14624, "moon.js:163 pools"},
{(const void*)w14678, "moon.js:233 gather"},
{(const void*)w14818, "lines.js:14 free"},
{(const void*)w14879, "scene.js:67 worn"},
{(const void*)w14906, "scene.js:125 dip"},
{(const void*)w14986, "scene.js:210 function"},
{(const void*)w15115, "scene.js:348 function"},
{(const void*)w15250, "pen.js:40 function"},
{(const void*)w15254, "pen.js:45 people"},
{(const void*)w15271, "solid.js:157 stand6"},
{(const void*)w15349, "traffic.js:167 vanface"},
{(const void*)w15359, "traffic.js:185 back"},
{(const void*)w15402, "traffic.js:267 back"},
{(const void*)w15407, "traffic.js:273 back"},
{(const void*)w15433, "traffic.js:308 nose"},
{(const void*)w15481, "traffic.js:413 first"},
{(const void*)w15537, "traffic.js:499 nose"},
{(const void*)w15562, "traffic.js:543 flat8"},
{(const void*)w15563, "traffic.js:544 bars3"},
{(const void*)w15675, "eight.js:79 bonnet"},
{(const void*)w15681, "eight.js:143 dash"},
{(const void*)w15802, "young.js:383 rear"},
{(const void*)f15961, "icons.js:309 p"},
{(const void*)w16000, "tells.js:5 heat"},
{(const void*)w16038, "cars3.js:275 draw"},
{(const void*)w16082, "cars2.js:190 dash"},
{(const void*)w16115, "groupc.js:13 function"},
{(const void*)w16175, "hoods.js:71 draw"},
{(const void*)w16198, "hoods.js:97 draw"},
{(const void*)w16233, "out.js:20 loft"},
{(const void*)w16359, "herd.js:29 throws"},
{(const void*)f16519, "rear.js:36 edge5"},
{(const void*)w16695, "young.js:2 speaker"},
{(const void*)w16697, "young.js:9 door"},
{(const void*)w16736, "eight.js:76 function"},
{(const void*)w16775, "cars2.js:52 door"},
{(const void*)w16807, "cab.js:42 constructor"},
{(const void*)w16826, "cab.js:72 function"},
{(const void*)w16982, "scene.js:438 writes"},
{(const void*)f16999, "scene.js:543 face5"},
{(const void*)w17021, "scene.js:611 function"},
{(const void*)w17086, "crash.js:104 function"},
{(const void*)w17204, "order.js:15 function"},
{(const void*)w17315, "crowd.js:67 function"},
{(const void*)w17325, "crowd.js:132 worry"},
{(const void*)w17395, "crowd.js:282 function"},
{(const void*)w17405, "crowd.js:314 function"},
{(const void*)w17481, "surroundlife.js:82 function"},
{(const void*)w17524, "surroundlife.js:127 function"},
{(const void*)w17572, "surroundlife.js:177 function"},
{(const void*)w17736, "surround.js:139 function"},
{(const void*)w17797, "surround.js:198 step"},
{(const void*)w17882, "station.js:70 call"},
{(const void*)w17985, "radio.js:34 function"},
{(const void*)w18070, "announcer.js:94 function"},
{(const void*)f18243, "venue.js:108 lamp8"},
{(const void*)w18271, "venue.js:143 storeys"},
{(const void*)w18295, "venue.js:166 function"},
{(const void*)w18364, "tour.js:33 leaping"},
{(const void*)w18395, "tour.js:82 afoot"},
{(const void*)w18430, "tour.js:184 paint"},
{(const void*)f18466, "tour.js:241 put7"},
{(const void*)w18497, "jpg.js:20 function"},
{(const void*)w18534, "hello.js:39 go"},
{(const void*)w18598, "pad.js:61 letGo"},
{(const void*)w18610, "rumble.js:16 lasting"},
{(const void*)w18619, "yearday.js:3 seasonOf"},
{(const void*)w18643, "story.js:55 act"},
{(const void*)w18660, "story.js:87 lines"},
{(const void*)w18672, "story.js:109 log"},
{(const void*)w18705, "story.js:168 tease"},
{(const void*)w18797, "story.js:327 lines"},
{(const void*)w18801, "story.js:335 log"},
{(const void*)w18827, "story.js:372 none"},
{(const void*)w19155, "career.js:501 function"},
{(const void*)w19200, "career.js:560 order"},
{(const void*)w19214, "career.js:572 tyres"},
{(const void*)w19443, "career.js:1021 function"},
{(const void*)f19555, "careerrun.js:105 off3"},
{(const void*)w19587, "shoprudy.js:63 function"},
{(const void*)w19743, "shopollie.js:5 on4"},
{(const void*)w19751, "shopollie.js:31 kettle"},
{(const void*)w19760, "shopollie.js:39 function"},
{(const void*)w19916, "shophome.js:1 rest"},
{(const void*)w19928, "shopdrive.js:1 extras"},
{(const void*)w19979, "shophome.js:5 rng5"},
{(const void*)w20103, "shophome.js:141 at"},
{(const void*)w20108, "shophome.js:146 function"},
{(const void*)w20130, "shopshed.js:43 function"},
{(const void*)w20303, "shoplife.js:23 function"},
{(const void*)w20452, "shopsound.js:23 duck"},
{(const void*)g20464, "shopsound.js:32 some2"}, {(const void*)w20464, "shopsound.js:32 some2"},
{(const void*)w20474, "shopsound.js:41 function"},
{(const void*)w20500, "shop.js:30 function"},
{(const void*)w20521, "shop.js:52 settle"},
{(const void*)w20695, "shopdeal.js:107 play"},
{(const void*)w20741, "shopfilm.js:37 function"},
{(const void*)w20770, "firstplaces.js:16 wet6"},
{(const void*)w20837, "firstplaces.js:134 truck2"},
{(const void*)w20971, "firstevening.js:189 function"},
{(const void*)w21031, "tin.js:107 tin"},
{(const void*)w21226, "weekcard.js:147 function"},
{(const void*)w21231, "weekcard.js:150 function"},
{(const void*)w21245, "weekcard.js:163 school"},
{(const void*)w21247, "weekcard.js:164 function"},
{(const void*)f21290, "weekcard.js:191 eleven"}, {(const void*)w21290, "weekcard.js:191 eleven"},
{(const void*)w21404, "storyart.js:91 fridge"},
{(const void*)w21547, "storyart.js:165 function"},
{(const void*)f21755, "storyview.js:32 from3"},
{(const void*)w21891, "careerview.js:182 function"},
{(const void*)w21992, "storyvoice.js:23 function"},
{(const void*)w22029, "main.js:88 keepTank"},
{(const void*)w22111, "main.js:270 horn2"},
{(const void*)w22116, "main.js:272 nightOf"},
{(const void*)w22176, "main.js:304 ears3"},
{(const void*)w22212, "main.js:360 flatWay"},
{(const void*)w22246, "main.js:381 drop3"},
{(const void*)w22253, "main.js:390 main"},
{(const void*)w22420, "main.js:529 hear"},
{(const void*)w22446, "main.js:544 function"},
{(const void*)w22457, "main.js:551 pedal"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
