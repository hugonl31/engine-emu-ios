#include "game.hpp"
// function 10136
Value w101(const Call& c) { (void)c;   const Value o_7760 = c.fn->held_()[0]; const double w_7758 = num(c.fn->held_()[1]);  Value p_7761 = c[0]; 
return listed({({ Value t1011 = element(p_7761, 0.0); add(t1011, Value((((truthy(o_7760) ? 1.0 : (-1.0)) * w_7758) * 2.2))); }), element(p_7761, 1.0)});
}
// function 12073
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8565 = c.fn->held_()[0];  Value p_8599 = c[0]; Value e_8600 = c[1]; 
return ({ const Value t2470 = c2_8565; const Value t2471 = element(t2470, (truthy(e_8600) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8599, 0.0), element(p_8599, 3.0), Value(0.62)}; call(G.mix3_221, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8599, 1.0), element(p_8599, 4.0), Value(0.62)}; call(G.mix3_221, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// y 12136
double f208(double a2_8667, Value T4_8646, Value X_8652, Value d_8662, Value m3_8651) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8646; ({ const Value t2631[] = {add(X_8652, Value(a2_8667))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8662) * 0.3) * num(m3_8651))); });
}
// function 15045
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9114 = num(c.fn->held_()[0]);  Value v_9117 = c[0]; Value i_9118 = c[1]; 
return Value((((num(v_9117) * num(element(G.LAMP_558, i_9118))) / 255.0) * up6_9114));
}
// function 19277
Value w335(const Call& c) { (void)c;   const Value x2_9702 = c.fn->held_()[0]; const Value len2_9701 = c.fn->held_()[1];  Value o_9703 = c[0]; 
return ({ const Value t4915 = get(o_9703, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9703, NM(7), SITE(3068))) - num(x2_9702))); (t4914 < ((num(len2_9701) / 2.0) + 120.0)); })); });
}
// function 19485
Value w414(const Call& c) { (void)c;   Box* c2_9943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9946 = Value(array());
Value e_9948 = f410(f375(c2_9943->v, journeys9_9430, JOURNEYS_9424, seed2_9420), land_9422, REG_9423, seed2_9420);
{ double i_9954 = 1.0;
for (; ({ double t5214 = i_9954; less(Value(t5214), lengthOf(get(c2_9943->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9954 = (i_9954 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9943->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9943->v, NM(467), SITE(3335)); element(t5215, i_9954); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9943->v, NM(467), SITE(3337)); element(t5217, (i_9954 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9943->v, NM(467), SITE(3339)); element(t5218, i_9954); }), NM(49), SITE(3340)), r_9946); });
} }
if (!equal(e_9948, get(({ const Value t5221 = get(c2_9943->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9943->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9943->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9948, r_9946); });
}
return r_9946;
}
// function 19528
Value w426(const Call& c) { (void)c;     Value R3_9992 = c[0]; 
return Value((truthy(get(R3_9992, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// skyline 24538
Value f510(Value K_10594, double n3_10595, Value z_10596, double dx_10597, double i0_10598, double N8_10599, Value Y_10600) { Globals& G = *now_; 
Value M7_10601 = get(get(get(K_10594, NM(119), SITE(4496)), NM(78), SITE(4497)), NM(610), SITE(4498)); Value R3_10602 = element(get(M7_10601, NM(611), SITE(4499)), z_10596); Value key7_10603 = get(K_10594, NM(78), SITE(4500));
Value m3_10604 = ({ const Value t6650 = G.store2_835; ({ const Value t6651[] = {key7_10603}; invoke(t6650, NM(176), SITE(4501), t6651, uint32_t(1)); }); });
if (!truthy(m3_10604)) {
(void)({ const Value t6652 = G.store2_835; ({ const Value t6653[] = {key7_10603, (m3_10604 = Value(object()))}; invoke(t6652, NM(179), SITE(4502), t6653, uint32_t(2)); }); });
}
Value r_10605 = element(m3_10604, z_10596);
if ((!truthy(r_10605) || !equal(get(r_10605, NM(237), SITE(4503)), Value(dx_10597)))) {
(void)(r_10605 = ({ Value t6659 = m3_10604; ({ const Value t6658 = ({ const Value t6654[] = {get(get(K_10594, NM(119), SITE(4504)), NM(106), SITE(4505)), Value(n3_10595), ({ Obj* t6655 = object(2); t6655->put(NM(188), Value((({ Value t6657 = get(R3_10602, NM(450), SITE(4506)); (num(t6657) - (({ Value t6656 = get(R3_10602, NM(428), SITE(4507)); (num(t6656) - num(get(R3_10602, NM(450), SITE(4508)))); }) * 1.1)); }) - 500.0))); copyInto(t6655, R3_10602); Value{t6655}; }), Value(dx_10597)}; construct(G.Row_836, t6654, uint32_t(4)); }); put(t6659, z_10596, t6658); t6658; }); }));
}
double g_10606 = ({ double t6661 = ({ Value t6660 = get(R3_10602, NM(236), SITE(4509)); (num(t6660) * num(get(K_10594, NM(181), SITE(4510)))); }); (t6661 / num(add(z_10596, get(K_10594, NM(285), SITE(4511))))); }); Value yh_10607 = get(K_10594, NM(612), SITE(4512));
{ double i_10608 = 0.0;
for (; (i_10608 < N8_10599); (i_10608 = (i_10608 + 1.0))) {
(void)({ double t6667 = i_10608; ({ const double t6666 = (num(yh_10607) - (({ Value t6665 = ({ const Value t6663 = r_10605; ({ const Value t6664[] = {Value((i0_10598 + i_10608))}; invoke(t6663, NM(53), SITE(4513), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_10594, NM(613), SITE(4514)))); }) * g_10606)); put(Y_10600, Value(t6667), Value(t6666)); t6666; }); });
} }
return r_10605;
}
// baby 25908
Value w643(const Call& c) { (void)c;   const Value bone2_10979 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value disc_10981 = c.fn->held_()[5];   
(void)({ const Value t8152[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.08))})}), Value(0.13), ({ const Value t8153[] = {({ const Value t8154 = get(o_10983, NM(149), SITE(5363)); truthy(t8154) ? t8154 : TX(431); })}; call(tint4_10977, undefined, t8153, uint32_t(1)); })}; call(bone2_10979, undefined, t8152, uint32_t(3)); });
(void)({ const Value t8155[] = {add(x_10985, Value(0.2)), add(y_10986, Value(0.13)), Value(0.075), ({ const Value t8156[] = {({ const Value t8157 = get(o_10983, NM(133), SITE(5364)); truthy(t8157) ? t8157 : TX(432); })}; call(tint4_10977, undefined, t8156, uint32_t(1)); })}; call(disc_10981, undefined, t8155, uint32_t(4)); });
return undefined;
}
// function 26703
Value w678(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11072 = c.fn->held_()[1];   
(void)({ const Value t9135 = c2_11066->v; ({ const Value t9136[] = {get(q2_11072, NM(799), SITE(5919))}; invoke(t9135, NM(163), SITE(5920), t9136, uint32_t(1)); }); });
if (truthy(get(q2_11072, NM(62), SITE(5921)))) {
{
(void)f677(q2_11072, c2_11066);
(void)({ const Value t9137 = c2_11066->v; invoke(t9137, NM(163), SITE(5922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see 30181
Value w812(const Call& c) { (void)c;   const Value PX_12412 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2]; const Value K_12404 = c.fn->held_()[3];  Value a2_12424 = c[0]; Value b_12425 = c[1]; 
return Value((({ Value t12788 = ({ const Value t12787[] = {add(get(i_12405, NM(77), SITE(8195)), b_12425), z_12419}; call(PX_12412, undefined, t12787, uint32_t(2)); }); less(t12788, Value((num(get(get(K_12404, NM(82), SITE(8196)), NM(7), SITE(8197))) - 5.0)), 1); }) && ({ Value t12790 = ({ const Value t12789[] = {add(get(i_12405, NM(77), SITE(8198)), a2_12424), z_12419}; call(PX_12412, undefined, t12789, uint32_t(2)); }); less(t12790, add(get(K_12404, NM(300), SITE(8199)), Value(5.0)), 0); })));
}
// function 30276
Value w829(const Call& c) { (void)c;   const Value K_12481 = c.fn->held_()[0]; const Value i_12482 = c.fn->held_()[1]; const Value B12_12507 = c.fn->held_()[2]; const Value T4_12499 = c.fn->held_()[3]; const Value look7_12496 = c.fn->held_()[4]; const Value me_12483 = c.fn->held_()[5];   
return f832(K_12481, i_12482, B12_12507, T4_12499, look7_12496, me_12483);
}
// function 30903
Value w848(const Call& c) { (void)c;   const Value near13_12580 = c.fn->held_()[0]; const Value i_12565 = c.fn->held_()[1];  Value X_12611 = c[0]; 
return add(f840(X_12611, i_12565), Value(0.25));
}
// function 30949
Value w861(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2]; const Value r_12634 = c.fn->held_()[3]; const Value q2_12663 = c.fn->held_()[4]; const Value i_12621 = c.fn->held_()[5];  Value K2_12666 = c[0]; Value B12_12667 = c[1]; 
return f886(B12_12667, look7_12632, P14_12633, x_12662, f850(add(Value(20.0), q2_12663), i_12621));
}
// function 30972
Value w865(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12678 = c[0]; 
for (Walk t13363(listed({listed({Value((G.BIN_1085 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1085 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t13363.next();) { const Value t13364 = listOf(t13363.now()); Value x_12679 = element(t13364, 0.0); Value col_12680 = element(t13364, 1.0);
{
(void)({ const Value t13365 = B12_12678; ({ const Value t13366[] = {x_12679, Value(0.0), Value(0.42), Value(0.84), ({ const Value t13367[] = {col_12680}; call(P14_12633, undefined, t13367, uint32_t(1)); })}; invoke(t13365, NM(214), SITE(8590), t13366, uint32_t(5)); }); });
(void)({ const Value t13368 = B12_12678; ({ const Value t13369[] = {listed({listed({Value((num(x_12679) - 0.04)), Value(0.84)}), listed({add(x_12679, Value(0.04)), Value(1.0)}), listed({add(x_12679, Value(0.38)), Value(1.0)}), listed({add(x_12679, Value(0.46)), Value(0.84)})}), ({ const Value t13370[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_12633, undefined, t13370, uint32_t(1)); })}; invoke(t13368, NM(278), SITE(8591), t13369, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31653
Value w935(const Call& c) { (void)c;     Value a2_12940 = c[0]; 
return ({ const Value t14444 = a2_12940; ({ const Value t14445[] = {TX(959), Value(2.0)}; invoke(t14444, NM(922), SITE(9181), t14445, uint32_t(2)); }); });
}
// function 32434
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12848 = c.fn->held_()[0]; Value S37_13213 = c[0]; 
Value a2_13214 = ({ const Value t16113 = S37_13213; ({ const Value t16114[] = {({ const Value t16115 = S37_13213; ({ const Value t16116[] = {TX(679), ({ Obj* t16117 = object(2); copyInto(t16117, CREW_12848); t16117->put(NM(653), ({ 0.0; undefined; })); Value{t16117}; })}; invoke(t16115, NM(909), SITE(10343), t16116, uint32_t(2)); }); }), TX(687)}; invoke(t16113, NM(920), SITE(10344), t16114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16118 = a2_13214; ({ const Value t16119[] = {get(S37_13213, NM(7), SITE(10345)), get(S37_13213, NM(108), SITE(10346)), made(SHAPE(191), {Value(true)})}; invoke(t16118, NM(918), SITE(10347), t16119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16120 = a2_13214; ({ const Value t16121[] = {TX(908), Value(1.7)}; invoke(t16120, NM(922), SITE(10348), t16121, uint32_t(2)); }); })});
(void)({ const Value t16122 = S37_13213; ({ const Value t16123[] = {TX(707), Value((-24.0)), a2_13214, Value(0.6)}; invoke(t16122, NM(902), SITE(10349), t16123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16124 = a2_13214; ({ const Value t16125[] = {TX(692), ({ const Value t16126 = S37_13213; ({ const Value t16127[] = {Value(5.0), Value(8.0)}; invoke(t16126, NM(115), SITE(10350), t16127, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16124, NM(922), SITE(10351), t16125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16128 = a2_13214; ({ const Value t16129[] = {TX(470), Value(1.6)}; invoke(t16128, NM(922), SITE(10352), t16129, uint32_t(2)); }); })});
if (truthy(({ const Value t16130 = S37_13213; ({ const Value t16131[] = {Value(0.5)}; invoke(t16130, NM(221), SITE(10353), t16131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16132 = a2_13214; ({ const Value t16133[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16132, NM(922), SITE(10354), t16133, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16134 = a2_13214; ({ const Value t16135[] = {TX(908), Value(1.7)}; invoke(t16134, NM(922), SITE(10355), t16135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16136 = a2_13214; ({ const Value t16137[] = {TX(908), Value(1.7)}; invoke(t16136, NM(922), SITE(10356), t16137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16138 = a2_13214; ({ const Value t16139[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16138, NM(924), SITE(10357), t16139, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32621
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13274 = c.fn->held_()[0]; const Value v_13276 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16533 = c2_13274; ({ const Value t16534[] = {Value((num(get(v_13276, NM(7), SITE(10602))) - 1.2)), get(v_13276, NM(84), SITE(10603)), made(SHAPE(181), {Value(1.1)})}; invoke(t16533, NM(918), SITE(10604), t16534, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33620
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13525 = c[0]; 
Value b_13526 = ({ const Value t18707 = S37_13525; ({ const Value t18708[] = {TX(930), add(get(S37_13525, NM(7), SITE(12097)), Value(0.8)), get(S37_13525, NM(108), SITE(12098))}; invoke(t18707, NM(927), SITE(12099), t18708, uint32_t(3)); }); }); Value k_13527 = ({ const Value t18709 = S37_13525; ({ const Value t18710[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13525, NM(322), SITE(12100)), 0.0)) - 2.0)), Value((num(get(S37_13525, NM(108), SITE(12101))) - 0.05)), Value(2.0)})}; invoke(t18709, NM(921), SITE(12102), t18710, uint32_t(3)); }); }); Value l_13528 = ({ const Value t18711[] = {S37_13525, TX(684), Value(2.0), TX(9)}; call(G.group2_1110, undefined, t18711, uint32_t(4)); });
(void)({ const Value t18712 = S37_13525; ({ const Value t18713[] = {({ const Value t18714 = S37_13525; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = l_13528; ({ const Value t18717[] = {Value(function(w1212, "", 2, {S37_13525}, 2))}; invoke(t18716, NM(16), SITE(12103), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(270), SITE(12104), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })}; invoke(t18712, NM(317), SITE(12105), t18713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18718 = k_13527; ({ const Value t18719[] = {Value((num(get(S37_13525, NM(7), SITE(12106))) - 0.5)), get(S37_13525, NM(108), SITE(12107)), made(SHAPE(181), {Value(1.2)})}; invoke(t18718, NM(918), SITE(12108), t18719, uint32_t(3)); }); })});
(void)({ const Value t18720 = S37_13525; ({ const Value t18721[] = {TX(986), Value((-10.0)), element(l_13528, 0.0)}; invoke(t18720, NM(902), SITE(12109), t18721, uint32_t(3)); }); });
(void)({ const Value t18722 = S37_13525; ({ const Value t18723[] = {({ const Value t18724 = element(l_13528, 0.0); ({ const Value t18725[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18724, NM(922), SITE(12110), t18725, uint32_t(3)); }); })}; invoke(t18722, NM(317), SITE(12111), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13525; ({ const Value t18727[] = {({ const Value t18728 = element(l_13528, 1.0); ({ const Value t18729[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18728, NM(924), SITE(12112), t18729, uint32_t(2)); }); })}; invoke(t18726, NM(317), SITE(12113), t18727, uint32_t(1)); }); });
(void)({ const Value t18730 = S37_13525; ({ const Value t18731[] = {TX(1145), Value((-8.0)), k_13527}; invoke(t18730, NM(902), SITE(12114), t18731, uint32_t(3)); }); });
(void)({ const Value t18732 = S37_13525; ({ const Value t18733[] = {TX(967), Value((-10.0)), b_13526, Value(0.6)}; invoke(t18732, NM(902), SITE(12115), t18733, uint32_t(4)); }); });
(void)({ const double t18734 = 1.0; set(b_13526, NM(945), Value(t18734), SITE(12116)); t18734; });
(void)({ const double t18735 = 1.0; set(k_13527, NM(761), Value(t18735), SITE(12117)); t18735; });
(void)(co_await Each{({ const Value t18736 = S37_13525; ({ const Value t18737[] = {({ const Value t18738 = S37_13525; ({ const Value t18739[] = {Value(9.0), Value(15.0)}; invoke(t18738, NM(115), SITE(12118), t18739, uint32_t(2)); }); })}; invoke(t18736, NM(856), SITE(12119), t18737, uint32_t(1)); }); })});
(void)({ const double t18740 = 0.0; set(k_13527, NM(761), Value(t18740), SITE(12120)); t18740; });
(void)(co_await Each{({ const Value t18741 = S37_13525; ({ const Value t18742[] = {Value(function(w1213, "", 0, {S37_13525}, 2)), Value(5.0)}; invoke(t18741, NM(935), SITE(12121), t18742, uint32_t(2)); }); })});
(void)({ const Value t18743 = S37_13525; ({ const Value t18744[] = {TX(1145), Value((-8.0)), k_13527}; invoke(t18743, NM(902), SITE(12122), t18744, uint32_t(3)); }); });
(void)({ const Value t18745 = S37_13525; ({ const Value t18746[] = {({ const Value t18747 = element(l_13528, 0.0); ({ const Value t18748[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18747, NM(924), SITE(12123), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(317), SITE(12124), t18746, uint32_t(1)); }); });
(void)({ const double t18749 = (-1.0); set(k_13527, NM(114), Value(t18749), SITE(12125)); t18749; });
(void)(co_await Each{({ const Value t18750 = k_13527; ({ const Value t18751[] = {Value((num(element(get(S37_13525, NM(322), SITE(12126)), 0.0)) - 3.0)), get(S37_13525, NM(108), SITE(12127)), made(SHAPE(181), {Value(3.0)})}; invoke(t18750, NM(918), SITE(12128), t18751, uint32_t(3)); }); })});
(void)({ const bool t18752 = true; set(k_13527, NM(928), Value(t18752), SITE(12129)); t18752; });
Value m3_13529 = ({ const Value t18753 = S37_13525; ({ const Value t18754[] = {TX(907), TX(9)}; invoke(t18753, NM(920), SITE(12130), t18754, uint32_t(2)); }); });
(void)({ const Value t18755 = TX(626); set(m3_13529, NM(57), t18755, SITE(12131)); t18755; });
(void)(co_await Each{({ const Value t18756 = m3_13529; ({ const Value t18757[] = {add(get(S37_13525, NM(7), SITE(12132)), Value(1.5)), get(S37_13525, NM(108), SITE(12133))}; invoke(t18756, NM(918), SITE(12134), t18757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18758 = m3_13529; ({ const Value t18759[] = {TX(926), Value(2.0)}; invoke(t18758, NM(922), SITE(12135), t18759, uint32_t(2)); }); })});
(void)({ const double t18760 = 0.0; set(b_13526, NM(945), Value(t18760), SITE(12136)); t18760; });
(void)(co_await Each{({ const Value t18761 = m3_13529; ({ const Value t18762[] = {TX(627), Value(5.0)}; invoke(t18761, NM(922), SITE(12137), t18762, uint32_t(2)); }); })});
(void)({ const bool t18763 = true; set(b_13526, NM(928), Value(t18763), SITE(12138)); t18763; });
(void)(co_await Each{({ const Value t18764 = m3_13529; ({ const Value t18765[] = {Value(1.0)}; invoke(t18764, NM(924), SITE(12139), t18765, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33709
Value w1221(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t18895 = Value(function(w1222, "", 0, {S37_13541, i_13553, m3_13552}, 0)); call(t18895, undefined, nullptr, uint32_t(0)); });
}
// function 34470
Value w1311(const Call& c) { (void)c;     Value a2_13795 = c[0]; 
(void)({ const double t20437 = 0.0; set(a2_13795, NM(458), Value(t20437), SITE(13223)); t20437; });
(void)({ const Value t20438 = TX(61); set(a2_13795, NM(113), t20438, SITE(13224)); t20438; });
return undefined;
}
// function 36575
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14175 = c[0]; 
Value a2_14176 = ({ const Value t22782 = S37_14175; ({ const Value t22783[] = {TX(1277), Value((num(element(get(S37_14175, NM(322), SITE(14724)), 0.0)) - 2.0)), get(S37_14175, NM(108), SITE(14725)), made(SHAPE(183), {Value(1.0)})}; invoke(t22782, NM(927), SITE(14726), t22783, uint32_t(4)); }); }); Value b_14177 = ({ const Value t22784 = S37_14175; ({ const Value t22785[] = {TX(1277), add(element(get(S37_14175, NM(322), SITE(14727)), 1.0), Value(2.0)), add(get(S37_14175, NM(108), SITE(14728)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22784, NM(927), SITE(14729), t22785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22786 = S37_14175; ({ const Value t22787[] = {({ const Value t22788 = S37_14175; ({ const Value t22789[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14730))) - 0.55)), Value(1.3)}; invoke(t22788, NM(969), SITE(14731), t22789, uint32_t(3)); }); }), ({ const Value t22790 = S37_14175; ({ const Value t22791[] = {b_14177, add(get(S37_14175, NM(7), SITE(14732)), Value(0.55)), Value(1.3)}; invoke(t22790, NM(969), SITE(14733), t22791, uint32_t(3)); }); })}; invoke(t22786, NM(270), SITE(14734), t22787, uint32_t(2)); }); })});
{ double i_14178 = 0.0;
for (; ({ double t22795 = i_14178; less(Value(t22795), ({ const Value t22793 = S37_14175; ({ const Value t22794[] = {Value(2.0), Value(3.0)}; invoke(t22793, NM(919), SITE(14735), t22794, uint32_t(2)); }); }), 0); }); (i_14178 = (i_14178 + 1.0))) {
{
(void)(co_await Each{({ const Value t22796 = S37_14175; ({ const Value t22797[] = {Value(0.7)}; invoke(t22796, NM(856), SITE(14736), t22797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22798 = S37_14175; ({ const Value t22799[] = {({ const Value t22800 = S37_14175; ({ const Value t22801[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14737))) - 0.8)), Value(0.8), Value(true)}; invoke(t22800, NM(969), SITE(14738), t22801, uint32_t(4)); }); }), ({ const Value t22802 = S37_14175; ({ const Value t22803[] = {b_14177, add(get(S37_14175, NM(7), SITE(14739)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22802, NM(969), SITE(14740), t22803, uint32_t(4)); }); })}; invoke(t22798, NM(270), SITE(14741), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804 = S37_14175; ({ const Value t22805[] = {Value(0.5)}; invoke(t22804, NM(856), SITE(14742), t22805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22806 = S37_14175; ({ const Value t22807[] = {({ const Value t22808 = S37_14175; ({ const Value t22809[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14743))) - 0.5)), Value(0.8)}; invoke(t22808, NM(969), SITE(14744), t22809, uint32_t(3)); }); }), ({ const Value t22810 = S37_14175; ({ const Value t22811[] = {b_14177, add(get(S37_14175, NM(7), SITE(14745)), Value(0.5)), Value(0.8)}; invoke(t22810, NM(969), SITE(14746), t22811, uint32_t(3)); }); })}; invoke(t22806, NM(270), SITE(14747), t22807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22812 = S37_14175; ({ const Value t22813[] = {Value(1.4)}; invoke(t22812, NM(856), SITE(14748), t22813, uint32_t(1)); }); })});
(void)({ const double t22814 = (num(get(S37_14175, NM(108), SITE(14749))) - 0.2); set(b_14177, NM(108), Value(t22814), SITE(14750)); t22814; });
(void)(co_await Each{({ const Value t22815 = S37_14175; ({ const Value t22816[] = {b_14177, Value((num(element(get(S37_14175, NM(322), SITE(14751)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22815, NM(969), SITE(14752), t22816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22817 = S37_14175; ({ const Value t22818[] = {Value(0.4)}; invoke(t22817, NM(856), SITE(14753), t22818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22819 = S37_14175; ({ const Value t22820[] = {a2_14176, add(element(get(S37_14175, NM(322), SITE(14754)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22819, NM(969), SITE(14755), t22820, uint32_t(3)); }); })});
(void)({ const bool t22822 = ({ const bool t22821 = true; set(b_14177, NM(928), Value(t22821), SITE(14756)); t22821; }); set(a2_14176, NM(928), Value(t22822), SITE(14757)); t22822; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36983
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14349 = c.fn->held_()[0];  Value n3_14411 = c[0]; 
return Value((less(({ const Value t23441[] = {Value(({ Value t23442 = element(n3_14411, 0.0); (num(t23442) - num(get(a2_14349, NM(7), SITE(15180)))); }))}; call(G.abs6_1142, undefined, t23441, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23443[] = {Value(({ Value t23444 = element(n3_14411, 1.0); (num(t23444) - num(get(a2_14349, NM(108), SITE(15181)))); }))}; call(G.abs6_1142, undefined, t23443, uint32_t(1)); }), Value(0.9), 0)));
}
// function 39534
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const Value C5_14498 = c.fn->held_()[1]; const Value c2_14489 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3]; const bool big3_14500 = truthy(c.fn->held_()[4]); const Value name_14490 = c.fn->held_()[5];   
if (truthy(get(q2_14495, NM(998), SITE(15700)))) {
{
(void)({ const Value t23964 = get(C5_14498, NM(181), SITE(15701)); set(c2_14489, NM(25), t23964, SITE(15702)); t23964; });
(void)({ const Value t23965 = c2_14489; ({ const Value t23966[] = {get(q2_14495, NM(96), SITE(15703))}; invoke(t23965, NM(161), SITE(15704), t23966, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14495, big3_14500, name_14490, c2_14489, C5_14498);
if (truthy(get(o_14494, NM(661), SITE(15705)))) {
{
(void)({ const Value t23967 = c2_14489; invoke(t23967, NM(31), SITE(15706), nullptr, uint32_t(0)); });
(void)({ const Value t23968 = c2_14489; ({ const Value t23969[] = {get(q2_14495, NM(96), SITE(15707))}; invoke(t23968, NM(290), SITE(15708), t23969, uint32_t(1)); }); });
(void)({ const Value t23970 = get(C5_14498, NM(183), SITE(15709)); set(c2_14489, NM(25), t23970, SITE(15710)); t23970; });
(void)({ const Value t23971 = c2_14489; ({ const Value t23972[] = {({ Value t23974 = G.PATCH_1205; element(t23974, ({ Value t23973 = get(o_14494, NM(661), SITE(15711)); Jmod(num(t23973), num(lengthOf(G.PATCH_1205, SITE(15712)))); })); })}; invoke(t23971, NM(161), SITE(15713), t23972, uint32_t(1)); }); });
(void)({ const Value t23975 = c2_14489; invoke(t23975, NM(38), SITE(15714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23976 = get(q2_14495, NM(1013), SITE(15715)); !truthy(t23976) ? t23976 : Value(big3_14500); }))) {
{
(void)({ const Value t23977 = get(C5_14498, NM(217), SITE(15716)); set(c2_14489, NM(158), t23977, SITE(15717)); t23977; });
(void)({ const double t23978 = 0.06; set(c2_14489, NM(162), Value(t23978), SITE(15718)); t23978; });
(void)({ const Value t23979 = c2_14489; ({ const Value t23980[] = {get(q2_14495, NM(1013), SITE(15719))}; invoke(t23979, NM(163), SITE(15720), t23980, uint32_t(1)); }); });
}
}
return undefined;
}
// cast 40825
Value f1533(Value list5_14753, double W8_14754, double H6_14755, double s2_14756, double x02_14757, Value high4_14758) { Globals& G = *now_; 
Value out10_14759 = listed({({ const Value t24357[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16061)), t24357, uint32_t(1)); }), ({ const Value t24358[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16062)), t24358, uint32_t(1)); }), null, null});
for (Walk t24359(list5_14753); t24359.next();) { Value f3_14760 = t24359.now();
{
if (equal(get(f3_14760, NM(56), SITE(16063)), TX(1351))) {
{
(void)({ const Value t24360 = listed({get(f3_14760, NM(135), SITE(16064)), get(f3_14760, NM(198), SITE(16065))}); put(out10_14759, Value(3.0), t24360); t24360; });
continue;
}
}
if (!truthy(({ const Value t24361 = regex(TX(1352), ""); ({ const Value t24362[] = {get(f3_14760, NM(56), SITE(16066))}; invoke(t24361, NM(210), SITE(16067), t24362, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14760, NM(56), SITE(16068)), TX(1353))) {
(void)({ const Value t24364 = out10_14759; const Value t24365 = Value(2.0); Value t24363 = element(t24364, t24365); if (!truthy(t24363)) { t24363 = ({ const Value t24366[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16069)), t24366, uint32_t(1)); }); put(t24364, t24365, t24363); } t24363; });
}
(void)f1526(f3_14760, W8_14754, H6_14755, s2_14756, x02_14757, high4_14758, element(out10_14759, ({ Value t24367 = made(SHAPE(288), {Value(0.0), Value(1.0), Value(2.0)}); element(t24367, get(f3_14760, NM(56), SITE(16070))); })));
}
}
for (Walk t24368(list5_14753); t24368.next();) { Value f3_14761 = t24368.now();
if ((equal(get(f3_14761, NM(56), SITE(16071)), TX(1354)) || equal(get(f3_14761, NM(56), SITE(16072)), TX(1355)))) {
for (Walk t24369(get(f3_14761, NM(246), SITE(16073))); t24369.next();) { Value L3_14762 = t24369.now();
{
if (less(lengthOf(L3_14762, SITE(16074)), Value(2.0), 0)) {
continue;
}
Value at14_14763 = listed({Value(0.0)});
{ double n3_14776 = 1.0;
for (; ({ double t24371 = n3_14776; less(Value(t24371), lengthOf(L3_14762, SITE(16075)), 0); }); (n3_14776 = (n3_14776 + 1.0))) {
(void)({ const Value t24372 = at14_14763; ({ const Value t24373[] = {({ Value t24377 = element(at14_14763, (n3_14776 - 1.0)); add(t24377, Value(({ double t24376 = ({ Value t24374 = element(element(L3_14762, n3_14776), 0.0); (num(t24374) - num(element(element(L3_14762, (n3_14776 - 1.0)), 0.0))); }); Jhypot(t24376, ({ Value t24375 = element(element(L3_14762, n3_14776), 1.0); (num(t24375) - num(element(element(L3_14762, (n3_14776 - 1.0)), 1.0))); })); }))); })}; invoke(t24372, NM(2), SITE(16076), t24373, uint32_t(1)); }); });
} }
Value all6_14764 = ({ const Value t24378 = element(at14_14763, (num(lengthOf(at14_14763, SITE(16077))) - 1.0)); truthy(t24378) ? t24378 : Value(1.0); }); Value R3_14765 = ({ Value t24379 = get(f3_14761, NM(198), SITE(16078)); add(t24379, get(f3_14761, NM(857), SITE(16079))); }); Value lx2_14766 = ({ const Value t24380 = L3_14762; ({ const Value t24381[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t24380, NM(16), SITE(16080), t24381, uint32_t(1)); }); }); Value ly2_14767 = ({ const Value t24382 = L3_14762; ({ const Value t24383[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24382, NM(16), SITE(16081), t24383, uint32_t(1)); }); }); double bx2_14768 = Jmax(0.0, (std::floor((((num(({ const Value t24384 = global(NM(14), SITE(16082)); ({ Arr* t24385 = array(1); spread(t24385, lx2_14766); const Value t24385r = invoke(t24384, NM(287), SITE(16083), t24385->a, uint32_t(t24385->n)); keep(t24385); t24385r; }); })) - num(R3_14765)) - x02_14757) * s2_14756)) - 1.0)); double by3_14769 = Jmax(0.0, (std::floor((((num(high4_14758) - num(({ const Value t24386 = global(NM(14), SITE(16084)); ({ Arr* t24387 = array(1); spread(t24387, ly2_14767); const Value t24387r = invoke(t24386, NM(288), SITE(16085), t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; }); }))) - num(R3_14765)) * s2_14756)) - 1.0)); double bw_14770 = (Jmin(W8_14754, (std::ceil(((num(add(({ const Value t24388 = global(NM(14), SITE(16086)); ({ Arr* t24389 = array(1); spread(t24389, lx2_14766); const Value t24389r = invoke(t24388, NM(288), SITE(16087), t24389->a, uint32_t(t24389->n)); keep(t24389); t24389r; }); }), R3_14765)) - x02_14757) * s2_14756)) + 2.0)) - bx2_14768); double bh_14771 = (Jmin(H6_14755, (std::ceil((num(add(Value((num(high4_14758) - num(({ const Value t24390 = global(NM(14), SITE(16088)); ({ Arr* t24391 = array(1); spread(t24391, ly2_14767); const Value t24391r = invoke(t24390, NM(287), SITE(16089), t24391->a, uint32_t(t24391->n)); keep(t24391); t24391r; }); })))), R3_14765)) * s2_14756)) + 2.0)) - by3_14769);
if (!((bw_14770 > 0.0) && (bh_14771 > 0.0))) {
continue;
}
Value DM_14772 = ({ const Value t24393 = ({ const Value t24392[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(424), SITE(16090)), t24392, uint32_t(1)); }); ({ const Value t24394[] = {Value((-1.0))}; invoke(t24393, NM(161), SITE(16091), t24394, uint32_t(1)); }); }); Value DS_14773 = ({ const Value t24395[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(1027), SITE(16092)), t24395, uint32_t(1)); }); Value DU_14774 = ({ const Value t24396[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(424), SITE(16093)), t24396, uint32_t(1)); });
{ double n3_14779 = 1.0;
for (; ({ double t24398 = n3_14779; less(Value(t24398), lengthOf(L3_14762, SITE(16094)), 0); }); (n3_14779 = (n3_14779 + 1.0))) {
{
const Value t24399 = listOf(element(L3_14762, (n3_14779 - 1.0))); Value a2_14780 = element(t24399, 0.0); Value b_14781 = element(t24399, 1.0); const Value t24400 = listOf(element(L3_14762, n3_14779)); Value c2_14782 = element(t24400, 0.0); Value d_14783 = element(t24400, 1.0); double ux_14784 = (num(c2_14782) - num(a2_14780)); double uy_14785 = (num(d_14783) - num(b_14781)); double l2_14786 = ((ux_14784 * ux_14784) + (uy_14785 * uy_14785));
if ((l2_14786 < 0.000001)) {
continue;
}
double X02_14787 = Jmax(0.0, std::floor((((Jmin(num(a2_14780), num(c2_14782)) - num(R3_14765)) - x02_14757) * s2_14756))); double X12_14788 = Jmin((W8_14754 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14780), num(c2_14782))), R3_14765)) - x02_14757) * s2_14756))); double Y02_14789 = Jmax(0.0, std::floor((((num(high4_14758) - Jmax(num(b_14781), num(d_14783))) - num(R3_14765)) * s2_14756))); double Y12_14790 = Jmin((H6_14755 - 1.0), std::ceil((num(add(Value((num(high4_14758) - Jmin(num(b_14781), num(d_14783)))), R3_14765)) * s2_14756)));
{ double Y_14791 = Y02_14789;
for (; (Y_14791 <= Y12_14790); (Y_14791 = (Y_14791 + 1.0))) {
{ double X_14792 = X02_14787;
for (; (X_14792 <= X12_14788); (X_14792 = (X_14792 + 1.0))) {
{
double x_14793 = (x02_14757 + (X_14792 / s2_14756)); double y_14794 = (num(high4_14758) - (Y_14791 / s2_14756)); double t0_14795 = (({ double t24403 = ((x_14793 - num(a2_14780)) * ux_14784); (t24403 + ((y_14794 - num(b_14781)) * uy_14785)); }) / l2_14786); double t_14796 = ((t0_14795 < 0.0) ? 0.0 : ((t0_14795 > 1.0) ? 1.0 : t0_14795)); double dx_14797 = ((x_14793 - num(a2_14780)) - (ux_14784 * t_14796)); double dy_14798 = ((y_14794 - num(b_14781)) - (uy_14785 * t_14796)); double m3_14799 = ((dx_14797 * dx_14797) + (dy_14798 * dy_14798));
if ((m3_14799 > (num(R3_14765) * num(R3_14765)))) {
continue;
}
double o_14800 = (({ double t24404 = ((Y_14791 - by3_14769) * bw_14770); (t24404 + X_14792); }) - bx2_14768); Value q2_14801 = element(DM_14772, o_14800);
if ((less(q2_14801, Value(0.0), 3) && less(q2_14801, Value(m3_14799), 2))) {
continue;
}
bool past_14802 = (((t0_14795 < 0.0) && (n3_14779 == 1.0)) || ((t0_14795 > 1.0) && ({ double t24405 = n3_14779; (t24405 == (num(lengthOf(L3_14762, SITE(16095))) - 1.0)); })));
(void)({ const double t24406 = m3_14799; put(DM_14772, Value(o_14800), Value(t24406)); t24406; });
(void)({ const double t24407 = (past_14802 ? 0.0 : (((((dy_14798 * ux_14784) - (dx_14797 * uy_14785)) / std::sqrt(l2_14786)) < 0.0) ? 1.0 : (-1.0))); put(DS_14773, Value(o_14800), Value(t24407)); t24407; });
(void)({ const double t24408 = (num(add(element(at14_14763, (n3_14779 - 1.0)), Value((t_14796 * std::sqrt(l2_14786))))) / num(all6_14764)); put(DU_14774, Value(o_14800), Value(t24408)); t24408; });
}
} }
} }
}
} }
Value to_14775 = element(out10_14759, (equal(get(f3_14761, NM(56), SITE(16096)), TX(1354)) ? 0.0 : 1.0));
{ double k_14803 = 0.0;
for (; ({ double t24410 = k_14803; less(Value(t24410), lengthOf(DM_14772, SITE(16097)), 0); }); (k_14803 = (k_14803 + 1.0))) {
{
Value m3_14804 = element(DM_14772, k_14803); Value side7_14805 = element(DS_14773, k_14803); Value u_14806 = element(DU_14774, k_14803);
if ((less(m3_14804, Value(0.0), 0) || !truthy(side7_14805))) {
continue;
}
double o_14807 = (({ double t24411 = ((double(i32((k_14803 / bw_14770)) | i32(0.0)) + by3_14769) * W8_14754); (t24411 + Jmod(k_14803, bw_14770)); }) + bx2_14768); double e_14808 = (std::sqrt(num(m3_14804)) * num(side7_14805)); double on13_14809 = ({ double t24420 = ({ double t24417 = ({ Value t24415 = ({ const Value t24412[] = {Value(({ double t24413 = (e_14808 + (num(get(f3_14761, NM(857), SITE(16098))) / 2.0)); (t24413 / num(get(f3_14761, NM(857), SITE(16099)))); }))}; call(G.ease4_1230, undefined, t24412, uint32_t(1)); }); (num(t24415) * (1.0 - num(({ const Value t24414[] = {Value((e_14808 / num(get(f3_14761, NM(198), SITE(16100)))))}; call(G.ease4_1230, undefined, t24414, uint32_t(1)); })))); }); (t24417 * num((less(get(f3_14761, NM(95), SITE(16102)), Value(0.0), 1) ? ({ const Value t24416[] = {Value((num(u_14806) / num(get(f3_14761, NM(95), SITE(16101)))))}; call(G.ease4_1230, undefined, t24416, uint32_t(1)); }) : Value(1.0)))); }); (t24420 * num((less(get(f3_14761, NM(96), SITE(16104)), Value(0.0), 1) ? ({ const Value t24418[] = {Value(({ double t24419 = (1.0 - num(u_14806)); (t24419 / num(get(f3_14761, NM(96), SITE(16103)))); }))}; call(G.ease4_1230, undefined, t24418, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t24422 = (1.0 - ({ double t24421 = (1.0 - num(element(to_14775, o_14807))); (t24421 * (1.0 - (num(get(f3_14761, NM(135), SITE(16105))) * on13_14809))); })); put(to_14775, Value(o_14807), Value(t24422)); t24422; });
}
} }
}
}
}
}
return out10_14759;
}
// function 51947
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17058 = c[0]; 
return ({ const Value t29421[] = {p2_17058, Value(0.052)}; call(G.spud_1567, undefined, t29421, uint32_t(2)); });
}
// blown 51989
Value f1784(Value p_17084, Value s2_17085) { Globals& G = *now_; if (missing(s2_17085)) s2_17085 = Value(object()); 
(void)f1767(p_17084, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17086 = (-0.36); Value t_17087 = ({ const Value t29481 = get(s2_17085, NM(122), SITE(19232)); truthy(t29481) ? t29481 : Value(0.0); }); Value on13_17088 = get(s2_17085, NM(336), SITE(19233));
{ double q2_17091 = 0.0;
for (; (q2_17091 < 4.0); (q2_17091 = (q2_17091 + 1.0))) {
{
double x_17092 = ((a2_17086 + 0.1) + (q2_17091 * 0.125));
(void)({ const Value t29483 = p_17084; ({ const Value t29484[] = {glue({TX(1643), Value((x_17092 + 0.03)), TX(1646), Value((x_17092 + 0.02)), TX(1686), Value((x_17092 - 0.05)), TX(1687), Value((x_17092 - 0.13)), TX(1688), Value((x_17092 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1558, Value(0.062)}; invoke(t29483, NM(217), SITE(19234), t29484, uint32_t(4)); }); });
(void)({ const Value t29485 = p_17084; ({ const Value t29486[] = {glue({TX(1643), Value((x_17092 + 0.03)), TX(1646), Value((x_17092 + 0.02)), TX(1686), Value((x_17092 - 0.05)), TX(1687), Value((x_17092 - 0.13)), TX(1688), Value((x_17092 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29485, NM(217), SITE(19235), t29486, uint32_t(4)); }); });
(void)({ const Value t29487 = p_17084; ({ const Value t29488[] = {Value((x_17092 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1558, Value(0.003)}; invoke(t29487, NM(216), SITE(19236), t29488, uint32_t(7)); }); });
if (truthy(({ const Value t29490 = on13_17088; !truthy(t29490) ? t29490 : Value((std::sin(({ double t29489 = (num(t_17087) * 40.0); (t29489 + (q2_17091 * 9.0)); })) > 0.1)); }))) {
{
double h4_17093 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29491 = (num(t_17087) * 53.0); (t29491 + (q2_17091 * 5.0)); })))));
(void)({ const Value t29492 = p_17084; ({ const Value t29493[] = {glue({TX(1643), Value((x_17092 - 0.185)), TX(1692), Value((x_17092 - 0.2)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(197), Value((x_17092 - 0.19)), TX(197), Value((0.45 + h4_17093)), TX(1525), Value((x_17092 - 0.15)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(197), Value((x_17092 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29492, NM(217), SITE(19237), t29493, uint32_t(3)); }); });
(void)({ const Value t29494 = p_17084; ({ const Value t29495[] = {glue({TX(1643), Value((x_17092 - 0.175)), TX(1692), Value((x_17092 - 0.18)), TX(197), Value((0.45 + (h4_17093 * 0.4))), TX(197), Value((x_17092 - 0.175)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(1525), Value((x_17092 - 0.155)), TX(197), Value((0.45 + (h4_17093 * 0.4))), TX(197), Value((x_17092 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29494, NM(217), SITE(19238), t29495, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29496 = p_17084; ({ const Value t29497[] = {Value((a2_17086 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29498 = p_17084; ({ const Value t29499[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29498, NM(236), SITE(19239), t29499, uint32_t(7)); }); }), G.INK4_1558, Value(0.025)}; invoke(t29496, NM(126), SITE(19240), t29497, uint32_t(7)); }); });
{ double e_17094 = 0.0;
for (; (e_17094 < 8.0); (e_17094 = (e_17094 + 1.0))) {
(void)({ const Value t29501 = p_17084; ({ const Value t29502[] = {listed({listed({Value(((a2_17086 + 0.1) + (e_17094 * 0.062))), Value(0.515)}), listed({Value(((a2_17086 + 0.1) + (e_17094 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29501, NM(183), SITE(19241), t29502, uint32_t(3)); }); });
} }
(void)({ const Value t29503 = p_17084; ({ const Value t29504[] = {Value((a2_17086 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29503, NM(126), SITE(19242), t29504, uint32_t(5)); }); });
(void)({ const Value t29505 = p_17084; ({ const Value t29506[] = {glue({TX(1643), Value((a2_17086 + 0.14)), TX(1699), Value((a2_17086 + 0.12)), TX(1700), Value((a2_17086 + 0.3)), TX(1701), Value((a2_17086 + 0.56)), TX(1702), Value((a2_17086 + 0.58)), TX(1703)}), TX(1628), G.INK4_1558, Value(0.012)}; invoke(t29505, NM(217), SITE(19243), t29506, uint32_t(4)); }); });
(void)({ const Value t29507 = p_17084; ({ const Value t29508[] = {glue({TX(1643), Value((a2_17086 + 0.16)), TX(1704), Value((a2_17086 + 0.16)), TX(1705), Value((a2_17086 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29507, NM(217), SITE(19244), t29508, uint32_t(4)); }); });
(void)({ const Value t29509 = p_17084; ({ const Value t29510[] = {Value((a2_17086 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29509, NM(126), SITE(19245), t29510, uint32_t(5)); }); });
for (Walk t29511(listed({Value(0.795), Value(0.855), Value(0.915)})); t29511.next();) { Value y_17095 = t29511.now();
(void)({ const Value t29512 = p_17084; ({ const Value t29513[] = {Value((a2_17086 + 0.562)), y_17095, Value(0.021), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t29512, NM(112), SITE(19246), t29513, uint32_t(6)); }); });
}
(void)({ const Value t29514 = p_17084; ({ const Value t29515[] = {listed({listed({Value((a2_17086 + 0.54)), Value(0.752)}), listed({Value((a2_17086 + 0.67)), Value(0.752)}), listed({Value((a2_17086 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29514, NM(221), SITE(19247), t29515, uint32_t(4)); }); });
for (Walk t29516(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29516.next();) { const Value t29517 = listOf(t29516.now()); Value x_17096 = element(t29517, 0.0); Value y_17097 = element(t29517, 1.0);
(void)({ const Value t29518 = p_17084; ({ const Value t29519[] = {add(Value(a2_17086), x_17096), y_17097, Value(0.003), TX(1709), Value(0.0)}; invoke(t29518, NM(112), SITE(19248), t29519, uint32_t(5)); }); });
}
double b_17089 = 0.385;
(void)({ const Value t29520 = p_17084; ({ const Value t29521[] = {Value((b_17089 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1558, Value(0.035)}; invoke(t29520, NM(126), SITE(19249), t29521, uint32_t(7)); }); });
{ double y_17098 = 0.16;
for (; (y_17098 < 0.61); (void)(y_17098 = (y_17098 + 0.03))) {
(void)({ const Value t29523 = p_17084; ({ const Value t29524[] = {listed({listed({Value((b_17089 - 0.018)), Value(({ double t29525 = y_17098; (t29525 + (truthy(on13_17088) ? Jmod((num(t_17087) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17089 + 0.048)), Value(({ double t29526 = y_17098; (t29526 + (truthy(on13_17088) ? Jmod((num(t_17087) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29523, NM(183), SITE(19250), t29524, uint32_t(3)); }); });
} }
for (Walk t29527(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29527.next();) { const Value t29528 = listOf(t29527.now()); Value y_17099 = element(t29528, 0.0); Value r_17100 = element(t29528, 1.0);
(void)({ const Value t29529 = p_17084; ({ const Value t29530[] = {Value((b_17089 - 0.03)), Value((num(y_17099) - num(r_17100))), Value(0.09), Value((num(r_17100) * 2.0)), TX(1661), G.INK4_1558, Value(0.015)}; invoke(t29529, NM(126), SITE(19251), t29530, uint32_t(7)); }); });
}
if (!equal(get(s2_17085, NM(1276), SITE(19252)), Value(0.0))) {
(void)({ const Value t29531 = p_17084; ({ const Value t29532[] = {Value((b_17089 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29531, NM(431), SITE(19253), t29532, uint32_t(3)); }); });
}
(void)({ const Value t29533 = p_17084; ({ const Value t29534[] = {Value((a2_17086 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29533, NM(126), SITE(19254), t29534, uint32_t(6)); }); });
Value R3_17090 = ({ const Value t29535[] = {Value(8.0)}; call(G.rng_1559, undefined, t29535, uint32_t(1)); });
{ double n3_17103 = 0.0;
for (; (n3_17103 < 12.0); (n3_17103 = (n3_17103 + 1.0))) {
{
double x_17104 = ((a2_17086 + 0.06) + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17105 = (0.275 + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29537 = p_17084; ({ const Value t29538[] = {listed({listed({Value(x_17104), Value(y_17105)}), listed({Value(((x_17104 + 0.02) + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17105 + ((num(call(R3_17090, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29537, NM(183), SITE(19255), t29538, uint32_t(3)); }); });
}
} }
(void)({ const Value t29539[] = {p_17084, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1566, undefined, t29539, uint32_t(3)); });
(void)({ const Value t29540 = p_17084; ({ const Value t29541[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29540, NM(126), SITE(19256), t29541, uint32_t(7)); }); });
(void)({ const Value t29542 = p_17084; ({ const Value t29543[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29542, NM(217), SITE(19257), t29543, uint32_t(4)); }); });
if ((({ Value t29544 = get(p_17084, NM(135), SITE(19258)); (num(t29544) * num(get(G.Pen2_1493, NM(108), SITE(19259)))); }) > 190.0)) {
(void)({ const Value t29545 = p_17084; ({ const Value t29546[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29545, NM(122), SITE(19260), t29546, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// function 52610
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17429 = c.fn->held_()[0]; const Value PY_17362 = c.fn->held_()[1]; const Value z_17354 = c.fn->held_()[2]; const Value z2_17355 = c.fn->held_()[3]; const Value box10_17369 = c.fn->held_()[4]; const Value right_17370 = c.fn->held_()[5]; const Value c2_17357 = c.fn->held_()[6];  Value p_17430 = c[0]; Value x_17431 = c[1]; Value y_17432 = c[2]; Value __17433 = c[3]; Value k_17434 = c[4]; 
if ((!equal(get(p_17430, NM(84), SITE(19548)), side7_17429) || less(get(p_17430, NM(356), SITE(19549)), Value(0.62), 1))) {
return undefined;
}
Value y2_17435 = ({ const Value t30154[] = {({ const Value t30155[] = {element(get(p_17430, NM(426), SITE(19550)), 0.0), z_17354}; call(PY_17362, undefined, t30155, uint32_t(2)); }), ({ const Value t30156[] = {element(get(p_17430, NM(426), SITE(19551)), 1.0), z2_17355}; call(PY_17362, undefined, t30156, uint32_t(2)); }), get(p_17430, NM(853), SITE(19552))}; call(G.mix3_221, undefined, t30154, uint32_t(3)); }); double w_17436 = (num(get(p_17430, NM(770), SITE(19553))) * num(k_17434)); double h4_17437 = ({ double t30160 = ((({ double t30157 = (0.9 + (2.2 * num(get(p_17430, NM(356), SITE(19554))))); Jmin(t30157, (num(get(p_17430, NM(770), SITE(19555))) * 0.16)); }) * num(k_17434)) * 0.62); double t30161 = ((num(y_17432) - num(({ const Value t30158[] = {element(get(p_17430, NM(200), SITE(19556)), 0.0), z_17354}; call(PY_17362, undefined, t30158, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30160, t30161), ((num(y2_17435) - num(({ const Value t30159[] = {element(get(p_17430, NM(426), SITE(19557)), 0.0), z_17354}; call(PY_17362, undefined, t30159, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17437 < 0.35) || ({ Value t30162 = add(x_17431, Value(w_17436)); less(t30162, get(box10_17369, NM(7), SITE(19558)), 0); })) || less(x_17431, right_17370, 1)) || (std::fabs((num(y2_17435) - num(y_17432))) > (w_17436 * 0.6)))) {
return undefined;
}

(void)({ const Value t30163 = c2_17357; ({ const Value t30164[] = {x_17431, y_17432}; invoke(t30163, NM(166), SITE(19559), t30164, uint32_t(2)); }); });
for (Walk t30165(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17430, NM(356), SITE(19560))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30165.next();) { const Value t30166 = listOf(t30165.now()); Value u_17440 = element(t30166, 0.0); Value v_17441 = element(t30166, 1.0);
(void)({ const Value t30167 = c2_17357; ({ const Value t30168[] = {add(x_17431, Value((num(u_17440) * w_17436))), Value(({ Value t30169 = f1825(u_17440, y_17432, y2_17435); (num(t30169) - (num(v_17441) * h4_17437)); }))}; invoke(t30167, NM(165), SITE(19561), t30168, uint32_t(2)); }); });
}
(void)({ const Value t30170 = c2_17357; ({ const Value t30171[] = {add(x_17431, Value(w_17436)), y2_17435}; invoke(t30170, NM(165), SITE(19562), t30171, uint32_t(2)); }); });
for (Walk t30172(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17430, NM(356), SITE(19563))))))}), listed({Value(0.24), Value(0.5)})})); t30172.next();) { const Value t30173 = listOf(t30172.now()); Value u_17442 = element(t30173, 0.0); Value v_17443 = element(t30173, 1.0);
(void)({ const Value t30174 = c2_17357; ({ const Value t30175[] = {add(x_17431, Value((num(u_17442) * w_17436))), ({ Value t30176 = f1825(u_17442, y_17432, y2_17435); add(t30176, Value((num(v_17443) * h4_17437))); })}; invoke(t30174, NM(165), SITE(19564), t30175, uint32_t(2)); }); });
}
(void)({ const Value t30177 = c2_17357; invoke(t30177, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// function 52945
Value w1841(const Call& c) { (void)c;     Value q2_17543 = c[0]; 
return Value(!equal(get(get(q2_17543, NM(135), SITE(19790)), NM(56), SITE(19791)), TX(28)));
}
// function 53044
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17618 = num(c.fn->held_()[0]);   
return Value((G.LANE_227 * l_17618));
}
// h4 53124
Value f1869(double e_17712, Value hash3_17663, Value sd_17668, Box* i_17706) { 
return ({ const Value t30617[] = {sd_17668, Value((1762.0 + e_17712)), i_17706->v}; call(hash3_17663, undefined, t30617, uint32_t(3)); });
}
// wide4 53217
bool f1895(Value q2_17831) { 
return less(({ Value t30810 = get(q2_17831, NM(115), SITE(20037)); add(t30810, get(q2_17831, NM(235), SITE(20038))); }), Value(2.1), 1);
}
// function 53266
Value w1916(const Call& c) { (void)c;     Value q2_17882 = c[0]; 
return Value((f1905(q2_17882) - 0.5));
}
// mul 53867
Value f1947(Value k_18272, double s2_18273, Value b__18132, Value bare6_18140) { 
return listed({Value(({ double t31660 = ({ double t31659 = (num(b__18132) * s2_18273); (t31659 * num(element(bare6_18140, 0.0))); }); (t31660 * num(element(k_18272, 0.0))); })), Value(({ double t31662 = ({ double t31661 = (num(b__18132) * s2_18273); (t31661 * num(element(bare6_18140, 1.0))); }); (t31662 * num(element(k_18272, 1.0))); })), Value(({ double t31664 = ({ double t31663 = (num(b__18132) * s2_18273); (t31663 * num(element(bare6_18140, 2.0))); }); (t31664 * num(element(k_18272, 2.0))); }))});
}
// to 56023
Value f2010(double u_19148, double v2_19149, Value X_19142, double l_19144, Value x02_19136, Box* SP_18668, double N8_19135, Box* c2_18567, Box* Y_18725, Box* i_19139) { Globals& G = *now_; 
Value x_19150 = add(X_19142, Value((l_19144 * u_19148))); Value j2_19151 = ({ const Value t34148[] = {Value(({ double t34149 = (num(x_19150) - num(x02_19136)); (t34149 / num(SP_18668->v)); })), Value(0.0), Value((N8_19135 - 1.001))}; call(G.clamp4_220, undefined, t34148, uint32_t(3)); }); double a2_19152 = std::floor(num(j2_19151));
(void)({ const Value t34150 = c2_18567->v; ({ const Value t34151[] = {x_19150, Value(({ Value t34153 = add(element(Y_18725->v, i_19139->v), Value((l_19144 * v2_19149))); Jmax(num(t34153), num(add(({ const Value t34152[] = {element(Y_18725->v, a2_19152), element(Y_18725->v, (a2_19152 + 1.0)), Value((num(j2_19151) - a2_19152))}; call(G.mix3_221, undefined, t34152, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34150, NM(165), SITE(22034), t34151, uint32_t(2)); }); });
return undefined;
}
// function 56449
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19387 = c.fn->held_()[2]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19408 = c[0]; 
if (truthy(get(element(l_19386, i_19408), NM(243), SITE(22495)))) {
{
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34935 = WX_18625->v; ({ const Value t34936[] = {element(l_19386, add(i_19408, Value(1.0))), element(l_19386, add(i_19408, Value(4.0))), name_19387}; invoke(t34935, NM(438), SITE(22496), t34936, uint32_t(3)); }); }));
}
for (Walk t34937(get(element(l_19386, i_19408), NM(243), SITE(22497))); t34937.next();) { Value q2_19409 = t34937.now();
(void)({ const Value t34938[] = {c2_18567->v, q2_19409, element(l_19386, add(i_19408, Value(1.0))), element(l_19386, add(i_19408, Value(2.0))), element(l_19386, add(i_19408, Value(3.0)))}; call(G.poly_1739, undefined, t34938, uint32_t(5)); });
}
}
}
return undefined;
}
// function 57983
Value w2151(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20159 = c[0]; Value i_20160 = c[1]; 
return ({ const Value t37160 = c2_18567->v; const Value t37161 = element(t37160, (truthy(i_20160) ? TX(102) : TX(103))); ({ Arr* t37162 = array(1); spread(t37162, p_20159); const Value t37162r = call(t37161, t37160, t37162->a, uint32_t(t37162->n)); keep(t37162); t37162r; }); });
}
// heartIn2 60781
Value f2377(Value K_21463, Value t_21464) { Globals& G = *now_; 
for (Walk t39658(({ const Value t39659[] = {get(K_21463, NM(119), SITE(25386)), t_21464}; call(G.heartsOf2_1832, undefined, t39659, uint32_t(2)); })); t39658.next();) { Value q2_21465 = t39658.now();
{
double m3_21466 = ({ Value t39661 = get(K_21463, NM(181), SITE(25387)); (num(t39661) / num(({ Value t39660 = get(q2_21465, NM(108), SITE(25388)); add(t39660, get(K_21463, NM(285), SITE(25389))); }))); }); Value X_21467 = ({ const Value t39662 = K_21463; ({ const Value t39663[] = {get(q2_21465, NM(77), SITE(25390)), get(q2_21465, NM(108), SITE(25391))}; invoke(t39662, NM(296), SITE(25392), t39663, uint32_t(2)); }); });
if ((equal(get(q2_21465, NM(85), SITE(25398)), TX(1874)) ? (std::fabs(({ Value t39664 = get(q2_21465, NM(77), SITE(25393)); (num(t39664) - num(get(K_21463, NM(77), SITE(25394)))); })) < 1100.0) : (less(X_21467, add(get(K_21463, NM(300), SITE(25395)), Value((40.0 * m3_21466))), 0) && less(X_21467, Value((num(get(get(K_21463, NM(82), SITE(25396)), NM(7), SITE(25397))) - (170.0 * m3_21466))), 1)))) {
(void)({ const Value t39668 = ({ const Value t39667 = ({ Value t39665 = G.sights3_1776; element(t39665, get(q2_21465, NM(85), SITE(25399))); }); truthy(t39667) ? t39667 : ({ Value t39666 = get(G.view2_557, NM(1361), SITE(25400)); element(t39666, get(q2_21465, NM(85), SITE(25401))); }); }); ({ const Value t39669[] = {K_21463, q2_21465, made(SHAPE(416), {X_21467, add(({ const Value t39670 = K_21463; ({ const Value t39671[] = {({ const Value t39672 = get(K_21463, NM(78), SITE(25402)); ({ const Value t39673[] = {add(get(q2_21465, NM(77), SITE(25403)), Value(4.0)), get(q2_21465, NM(108), SITE(25404))}; invoke(t39672, NM(53), SITE(25405), t39673, uint32_t(2)); }); }), get(q2_21465, NM(108), SITE(25406))}; invoke(t39670, NM(297), SITE(25407), t39671, uint32_t(2)); }); }), Value(2.0)), Value(m3_21466), ({ const Value t39674[] = {K_21463}; call(G.near_462, undefined, t39674, uint32_t(1)); }), get(K_21463, NM(239), SITE(25408)), ({ const Value t39675 = K_21463; ({ const Value t39676[] = {get(K_21463, NM(364), SITE(25409))}; invoke(t39675, NM(233), SITE(25410), t39676, uint32_t(1)); }); }), Value(function(w2378, "r", 1, {K_21463, q2_21465}, 2)), Value(function(w2379, "lit", 0, {K_21463}, 2))})}; call(t39668, undefined, t39669, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 60789
Value w2381(const Call& c) { (void)c;     Value q2_21482 = c[0]; 
return Value(equal(get(q2_21482, NM(56), SITE(25473)), TX(52)));
}
// house2 63634
Value f2443(Value K_21890, Value P14_21891, Value r_21892, Value mat5_21893, double i_21894) { Globals& G = *now_; 
const Value t40482 = K_21890; needObject(t40482); Value L3_21895 = get(t40482, NM(171), SITE(25946)); Value c2_21896 = get(t40482, NM(128), SITE(25947)); double W8_21897 = (9.5 + (4.6 * num(({ const Value t40483[] = {Value(1.0)}; call(r_21892, undefined, t40483, uint32_t(1)); })))); Value k_21898 = ({ const Value t40484[] = {Value(2.0)}; call(r_21892, undefined, t40484, uint32_t(1)); }); Value wood4_21899 = ({ const Value t40485[] = {({ Value t40487 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40487, double(i32((num(({ const Value t40486[] = {Value(3.0)}; call(r_21892, undefined, t40486, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40485, uint32_t(1)); }); Value trim_21900 = ({ const Value t40488[] = {({ Value t40490 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40490, double(i32((num(({ const Value t40489[] = {Value(4.0)}; call(r_21892, undefined, t40489, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40488, uint32_t(1)); }); Value dark5_21901 = ({ const Value t40491[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21893, undefined, t40491, uint32_t(1)); }); bool all6_21902 = less(get(P14_21891, NM(235), SITE(25948)), Value(3.4), 1);


if (less(k_21898, Value(0.3), 0)) {
{
double H6_21925 = 3.3; double top2_21926 = (5.6 + (1.2 * num(({ const Value t40492[] = {Value(5.0)}; call(r_21892, undefined, t40492, uint32_t(1)); })))); Value n3_21927 = ({ Value t40495 = get(G.NAMES5_1918, NM(1518), SITE(25949)); element(t40495, double(i32(({ Value t40494 = ({ const Value t40493[] = {Value(6.0)}; call(r_21892, undefined, t40493, uint32_t(1)); }); (num(t40494) * num(lengthOf(get(G.NAMES5_1918, NM(1518), SITE(25950)), SITE(25951)))); })) | i32(0.0))); }); Value cut3_21928 = ({ const Value t40496[] = {Value(7.0)}; call(r_21892, undefined, t40496, uint32_t(1)); });
(void)({ const Value t40497 = P14_21891; ({ const Value t40498[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21925), wood4_21899}; invoke(t40497, NM(82), SITE(25952), t40498, uint32_t(5)); }); });
(void)({ const Value t40499 = P14_21891; ({ const Value t40500[] = {(less(cut3_21928, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value(top2_21926)}), listed({Value(W8_21897), Value(top2_21926)}), listed({Value(W8_21897), Value(H6_21925)})}) : (less(cut3_21928, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value((top2_21926 - 0.8))}), listed({Value((W8_21897 * 0.22)), Value((top2_21926 - 0.8))}), listed({Value((W8_21897 * 0.22)), Value(top2_21926)}), listed({Value((W8_21897 * 0.78)), Value(top2_21926)}), listed({Value((W8_21897 * 0.78)), Value((top2_21926 - 0.8))}), listed({Value(W8_21897), Value((top2_21926 - 0.8))}), listed({Value(W8_21897), Value(H6_21925)})}) : listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value((top2_21926 - 0.5))}), listed({Value((W8_21897 * 0.3)), Value((top2_21926 - 0.5))}), listed({Value((W8_21897 * 0.5)), Value((top2_21926 + 0.4))}), listed({Value((W8_21897 * 0.7)), Value((top2_21926 - 0.5))}), listed({Value(W8_21897), Value((top2_21926 - 0.5))}), listed({Value(W8_21897), Value(H6_21925)})}))), wood4_21899}; invoke(t40499, NM(245), SITE(25953), t40500, uint32_t(2)); }); });
(void)f2444(0.0, W8_21897, 0.0, (top2_21926 - 0.8), all6_21902, P14_21891, K_21890);
(void)f2447(0.8, (W8_21897 * 0.34), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447(((W8_21897 - 0.8) - (W8_21897 * 0.34)), (W8_21897 * 0.34), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40501 = P14_21891; ({ const Value t40502[] = {Value(((W8_21897 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21901}; invoke(t40501, NM(82), SITE(25954), t40502, uint32_t(5)); }); });
(void)({ const Value t40503 = P14_21891; ({ const Value t40504[] = {Value((W8_21897 * 0.12)), Value((H6_21925 + 0.75)), Value((W8_21897 * 0.76)), Value(1.15), trim_21900}; invoke(t40503, NM(82), SITE(25955), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = P14_21891; ({ const Value t40506[] = {n3_21927, Value((W8_21897 / 2.0)), Value((H6_21925 + 1.03)), Value(Jmin(0.86, (((W8_21897 * 0.76) / num(lengthOf(n3_21927, SITE(25956)))) * 1.6))), ({ const Value t40507 = K_21890; ({ const Value t40508[] = {(truthy(({ const Value t40509[] = {trim_21900}; call(G.cutColor_1940, undefined, t40509, uint32_t(1)); })) ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t40507, NM(233), SITE(25957), t40508, uint32_t(2)); }); })}; invoke(t40505, NM(37), SITE(25958), t40506, uint32_t(5)); }); });
(void)f2446(2.75, ({ const Value t40510[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21893, undefined, t40510, uint32_t(1)); }), P14_21891, W8_21897, trim_21900, mat5_21893, L3_21895, K_21890, c2_21896);
if (less(({ const Value t40511[] = {Value(10.0)}; call(r_21892, undefined, t40511, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40512[] = {K_21890, ({ Obj* t40513 = object(3); copyInto(t40513, P14_21891); t40513->put(NM(83), Value(function(w2448, "X", 1, {P14_21891}, 2))); t40513->put(NM(241), Value(function(w2449, "Y", 1, {P14_21891}, 2))); Value{t40513}; }), Value((W8_21897 * 0.28)), Value(double(i32(i_21894) & i32(63.0)))}; call(G.sleeper_1930, undefined, t40512, uint32_t(4)); });
}
}
} else {
if (less(k_21898, Value(0.46), 0)) {
{
double H6_21931 = 6.6; Value n3_21932 = ({ Value t40515 = get(G.NAMES5_1918, NM(592), SITE(25959)); element(t40515, double(i32((num(({ const Value t40514[] = {Value(6.0)}; call(r_21892, undefined, t40514, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21933 = ({ const Value t40516[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40516, uint32_t(2)); });
(void)({ const Value t40517 = P14_21891; ({ const Value t40518[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21931), wood4_21899}; invoke(t40517, NM(82), SITE(25960), t40518, uint32_t(5)); }); });
(void)f2444(0.0, W8_21897, 3.6, H6_21931, all6_21902, P14_21891, K_21890);
(void)({ const Value t40519 = P14_21891; ({ const Value t40520[] = {listed({listed({Value((-0.3)), Value(H6_21931)}), listed({Value((-0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 * 0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 * 0.5)), Value((H6_21931 + 1.6))}), listed({Value((W8_21897 * 0.7)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 + 0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 + 0.3)), Value(H6_21931)})}), trim_21900}; invoke(t40519, NM(245), SITE(25961), t40520, uint32_t(2)); }); });
{ double e_21935 = 0.0;
for (; (e_21935 < 3.0); (e_21935 = (e_21935 + 1.0))) {
(void)({ double t40522 = (W8_21897 * (0.14 + (0.29 * e_21935))); f2445(t40522, 3.95, 1.25, 1.9, (11.0 + e_21935), P14_21891, K_21890, r_21892, all6_21902); });
} }
(void)f2447(0.7, (W8_21897 * 0.28), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447(((W8_21897 - 0.7) - (W8_21897 * 0.28)), (W8_21897 * 0.28), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40523 = P14_21891; ({ const Value t40524[] = {Value(((W8_21897 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40525 = K_21890; ({ const Value t40526[] = {({ const Value t40527 = K_21890; ({ const Value t40528[] = {({ const Value t40529 = L3_21895; ({ const Value t40530[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40529, NM(267), SITE(25962), t40530, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(L3_21895, NM(203), SITE(25963)))))}; invoke(t40527, NM(234), SITE(25964), t40528, uint32_t(3)); }); })}; invoke(t40525, NM(233), SITE(25965), t40526, uint32_t(1)); }); })}; invoke(t40523, NM(82), SITE(25966), t40524, uint32_t(5)); }); });
(void)({ const Value t40531 = P14_21891; ({ const Value t40532[] = {listed({listed({Value(((W8_21897 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21897 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21897 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21897 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40533[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21893, undefined, t40533, uint32_t(1)); })}; invoke(t40531, NM(245), SITE(25967), t40532, uint32_t(2)); }); });
(void)({ const Value t40534 = P14_21891; ({ const Value t40535[] = {listed({listed({Value(((W8_21897 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21897 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21897 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21897 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40536[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21893, undefined, t40536, uint32_t(1)); })}; invoke(t40534, NM(245), SITE(25968), t40535, uint32_t(2)); }); });
(void)f2446(3.0, ({ const Value t40537[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21893, undefined, t40537, uint32_t(1)); }), P14_21891, W8_21897, trim_21900, mat5_21893, L3_21895, K_21890, c2_21896);
Value l_21934 = Value(array());
{ double e_21936 = 0.0;
for (; (e_21936 <= 14.0); (e_21936 = (e_21936 + 1.0))) {
(void)({ const Value t40539 = l_21934; ({ const Value t40540[] = {listed({listed({Value(((W8_21897 * e_21936) / 14.0)), Value(3.75)}), listed({Value(((W8_21897 * e_21936) / 14.0)), Value(4.6)})})}; invoke(t40539, NM(2), SITE(25969), t40540, uint32_t(1)); }); });
} }
(void)({ const Value t40541 = P14_21891; ({ const Value t40542[] = {({ Arr* t40543 = array(2); spread(t40543, l_21934); t40543->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21897), Value(4.62)})})); Value{t40543}; }), trim_21900, Value(0.9)}; invoke(t40541, NM(246), SITE(25970), t40542, uint32_t(3)); }); });
(void)({ const Value t40544 = P14_21891; ({ const Value t40545[] = {Value((W8_21897 * 0.2)), Value(5.98), Value((W8_21897 * 0.6)), Value(0.82), ({ const Value t40546[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21893, undefined, t40546, uint32_t(1)); })}; invoke(t40544, NM(82), SITE(25971), t40545, uint32_t(5)); }); });
(void)({ const Value t40547[] = {K_21890, P14_21891, n3_21932, Value((W8_21897 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21897 * 0.6) / num(lengthOf(n3_21932, SITE(25972)))) * 1.6))), get(G.NEON2_1886, NM(1097), SITE(25973)), on13_21933}; call(G.neonText_1892, undefined, t40547, uint32_t(8)); });
if (less(get(L3_21895, NM(203), SITE(25974)), Value(0.01), 1)) {
(void)({ const Value t40548[] = {K_21890, ({ const Value t40549 = P14_21891; ({ const Value t40550[] = {Value((W8_21897 / 2.0))}; invoke(t40549, NM(83), SITE(25975), t40550, uint32_t(1)); }); }), ({ const Value t40551 = P14_21891; ({ const Value t40552[] = {Value(6.0)}; invoke(t40551, NM(241), SITE(25976), t40552, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21891, NM(235), SITE(25977))))), get(G.NEON2_1886, NM(1097), SITE(25978)), Value(((0.22 * num(get(L3_21895, NM(203), SITE(25979)))) * num(on13_21933)))}; call(G.glow_1890, undefined, t40548, uint32_t(6)); });
}
}
} else {
if (less(k_21898, Value(0.62), 0)) {
{
double fl_21937 = (2.0 + (less(({ const Value t40553[] = {Value(5.0)}; call(r_21892, undefined, t40553, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21938 = (3.3 + ((fl_21937 - 1.0) * 2.9)); Value brick2_21939 = ({ const Value t40554[] = {({ Value t40556 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40556, double(i32((num(({ const Value t40555[] = {Value(6.0)}; call(r_21892, undefined, t40555, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40554, uint32_t(1)); });
(void)({ const Value t40557 = P14_21891; ({ const Value t40558[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21938), brick2_21939}; invoke(t40557, NM(82), SITE(25980), t40558, uint32_t(5)); }); });
(void)({ const Value t40559 = P14_21891; ({ const Value t40560[] = {Value((-0.2)), Value((H6_21938 - 0.1)), Value((W8_21897 + 0.4)), Value(0.7), trim_21900}; invoke(t40559, NM(82), SITE(25981), t40560, uint32_t(5)); }); });
{ double u_21940 = 1.0;
for (; (u_21940 < fl_21937); (u_21940 = (u_21940 + 1.0))) {
{ double e_21941 = 0.0;
for (; (e_21941 < 4.0); (e_21941 = (e_21941 + 1.0))) {
(void)({ double t40564 = (W8_21897 * (0.08 + (0.235 * e_21941))); double t40565 = (3.7 + ((u_21940 - 1.0) * 2.9)); f2445(t40564, t40565, 1.15, 1.7, ({ double t40563 = (12.0 + (u_21940 * 5.0)); (t40563 + e_21941); }), P14_21891, K_21890, r_21892, all6_21902); });
} }
} }
(void)f2447(0.6, (W8_21897 * 0.36), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447((W8_21897 * 0.56), (W8_21897 * 0.36), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40566 = P14_21891; ({ const Value t40567[] = {Value((W8_21897 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21901}; invoke(t40566, NM(82), SITE(25982), t40567, uint32_t(5)); }); });
(void)({ const Value t40568 = P14_21891; ({ const Value t40569[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21897 - 0.3)), Value(3.0)}), listed({Value((W8_21897 - 0.3)), Value(2.6)})}), ({ const Value t40570[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21893, undefined, t40570, uint32_t(1)); })}; invoke(t40568, NM(245), SITE(25983), t40569, uint32_t(2)); }); });
if (less(({ const Value t40571[] = {Value(7.0)}; call(r_21892, undefined, t40571, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21942 = (W8_21897 + 0.25); Value on13_21943 = ({ const Value t40572[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40572, uint32_t(2)); }); Value w_21944 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40573 = P14_21891; ({ const Value t40574[] = {Value(a2_21942), Value((H6_21938 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40575[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21893, undefined, t40575, uint32_t(1)); })}; invoke(t40573, NM(82), SITE(25984), t40574, uint32_t(5)); }); });
(void)({ const Value t40576 = w_21944; ({ const Value t40577[] = {Value(function(w2450, "", 2, {K_21890, P14_21891, Value(a2_21942), Value(H6_21938), Value(i_21894), on13_21943}, 2))}; invoke(t40576, NM(21), SITE(25985), t40577, uint32_t(1)); }); });
if (less(get(L3_21895, NM(203), SITE(25986)), Value(0.01), 1)) {
(void)({ const Value t40578[] = {K_21890, ({ const Value t40579 = P14_21891; ({ const Value t40580[] = {Value((a2_21942 + 0.5))}; invoke(t40579, NM(83), SITE(25987), t40580, uint32_t(1)); }); }), ({ const Value t40581 = P14_21891; ({ const Value t40582[] = {Value((H6_21938 - 2.0))}; invoke(t40581, NM(241), SITE(25988), t40582, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21891, NM(235), SITE(25989))))), ({ Value t40583 = G.NEON2_1886; element(t40583, element(G.COLS2_1919, 0.0)); }), Value(((0.2 * num(get(L3_21895, NM(203), SITE(25990)))) * num(on13_21943)))}; call(G.glow_1890, undefined, t40578, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21898, Value(0.74), 0)) {
{
double H6_21947 = (3.6 + (0.6 * num(({ const Value t40584[] = {Value(5.0)}; call(r_21892, undefined, t40584, uint32_t(1)); })))); Value wall4_21948 = ({ const Value t40585[] = {({ Value t40587 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40587, double(i32((num(({ const Value t40586[] = {Value(6.0)}; call(r_21892, undefined, t40586, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40585, uint32_t(1)); });
(void)({ const Value t40588 = P14_21891; ({ const Value t40589[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21947)}), listed({Value((W8_21897 * 0.3)), Value((H6_21947 + 0.5))}), listed({Value((W8_21897 * 0.7)), Value((H6_21947 + 0.5))}), listed({Value(W8_21897), Value(H6_21947)}), listed({Value((W8_21897 + 0.2)), Value(0.0)})}), wall4_21948}; invoke(t40588, NM(245), SITE(25991), t40589, uint32_t(2)); }); });
{ double e_21949 = 0.0;
for (; (e_21949 < 7.0); (e_21949 = (e_21949 + 1.0))) {
(void)({ const Value t40591 = P14_21891; ({ const Value t40592[] = {Value((W8_21897 * (0.08 + (0.14 * e_21949)))), Value((H6_21947 - 0.55)), Value(0.13), ({ const Value t40593[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21893, undefined, t40593, uint32_t(1)); }), Value(true)}; invoke(t40591, NM(231), SITE(25992), t40592, uint32_t(5)); }); });
} }
(void)f2445(1.1, 0.95, 1.3, 1.3, 11.0, P14_21891, K_21890, r_21892, all6_21902);
(void)f2445((W8_21897 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21891, K_21890, r_21892, all6_21902);
(void)({ const Value t40594 = P14_21891; ({ const Value t40595[] = {Value(((W8_21897 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40596[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21893, undefined, t40596, uint32_t(1)); })}; invoke(t40594, NM(82), SITE(25993), t40595, uint32_t(5)); }); });
{ double e_21950 = 0.0;
for (; (e_21950 < 5.0); (e_21950 = (e_21950 + 1.0))) {
(void)({ const Value t40598 = P14_21891; ({ const Value t40599[] = {Value(((W8_21897 / 2.0) + 0.9)), Value((1.1 + (e_21950 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40600[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21893, undefined, t40600, uint32_t(1)); }), Value(false)}; invoke(t40598, NM(82), SITE(25994), t40599, uint32_t(6)); }); });
} }
(void)({ const Value t40601 = P14_21891; ({ const Value t40602[] = {({ Value t40604 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40604, double(i32((num(({ const Value t40603[] = {Value(7.0)}; call(r_21892, undefined, t40603, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21897 / 2.0)), Value((H6_21947 - 0.15)), Value(0.62), ({ const Value t40605 = K_21890; ({ const Value t40606[] = {G.BLACK8_1884, Value(0.6)}; invoke(t40605, NM(233), SITE(25995), t40606, uint32_t(2)); }); })}; invoke(t40601, NM(37), SITE(25996), t40602, uint32_t(5)); }); });
(void)({ const Value t40607 = P14_21891; ({ const Value t40608[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40609[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21893, undefined, t40609, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21891, NM(235), SITE(25997))))))}; invoke(t40607, NM(246), SITE(25998), t40608, uint32_t(3)); }); });
}
} else {
if (less(k_21898, Value(0.88), 0)) {
{
bool cafe_21951 = less(({ const Value t40610[] = {Value(5.0)}; call(r_21892, undefined, t40610, uint32_t(1)); }), Value(0.6), 0); double H6_21952 = 3.5; Value wall4_21953 = ({ const Value t40611[] = {(cafe_21951 ? ({ Value t40613 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40613, double(i32((num(({ const Value t40612[] = {Value(6.0)}; call(r_21892, undefined, t40612, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21893, undefined, t40611, uint32_t(1)); }); Value n3_21954 = (cafe_21951 ? ({ Value t40615 = get(G.NAMES5_1918, NM(1519), SITE(25999)); element(t40615, double(i32((num(({ const Value t40614[] = {Value(7.0)}; call(r_21892, undefined, t40614, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21955 = ({ const Value t40616[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40616, uint32_t(2)); }); Value col_21956 = ({ Value t40619 = G.NEON2_1886; element(t40619, ({ Value t40618 = G.COLS2_1919; element(t40618, double(i32((num(({ const Value t40617[] = {Value(8.0)}; call(r_21892, undefined, t40617, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40620 = P14_21891; ({ const Value t40621[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21952), wall4_21953}; invoke(t40620, NM(82), SITE(26000), t40621, uint32_t(5)); }); });
(void)({ const Value t40622 = P14_21891; ({ const Value t40623[] = {Value((-0.2)), Value(H6_21952), Value((W8_21897 + 0.4)), Value(0.35), ({ const Value t40624[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21893, undefined, t40624, uint32_t(1)); })}; invoke(t40622, NM(82), SITE(26001), t40623, uint32_t(5)); }); });
if (cafe_21951) {
{
(void)f2447(0.6, (W8_21897 * 0.55), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40625 = P14_21891; ({ const Value t40626[] = {Value((W8_21897 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40627[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21893, undefined, t40627, uint32_t(1)); })}; invoke(t40625, NM(82), SITE(26002), t40626, uint32_t(5)); }); });
(void)({ const Value t40628 = P14_21891; ({ const Value t40629[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21897 * 0.62)), Value(2.1)}), listed({Value((W8_21897 * 0.6)), Value(2.5)})}), ({ const Value t40630[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21893, undefined, t40630, uint32_t(1)); })}; invoke(t40628, NM(245), SITE(26003), t40629, uint32_t(2)); }); });
}
} else {
{
{ double e_21957 = 0.0;
for (; (e_21957 < 2.0); (e_21957 = (e_21957 + 1.0))) {
{
(void)({ const Value t40632 = P14_21891; ({ const Value t40633[] = {Value((0.6 + (e_21957 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40634 = K_21890; ({ const Value t40635[] = {({ const Value t40636 = K_21890; ({ const Value t40637[] = {({ const Value t40638 = L3_21895; ({ const Value t40639[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40638, NM(267), SITE(26004), t40639, uint32_t(1)); }); }), G.WARM9_1883, Value((0.3 * num(get(L3_21895, NM(203), SITE(26005)))))}; invoke(t40636, NM(234), SITE(26006), t40637, uint32_t(3)); }); })}; invoke(t40634, NM(233), SITE(26007), t40635, uint32_t(1)); }); })}; invoke(t40632, NM(82), SITE(26008), t40633, uint32_t(5)); }); });
}
} }
(void)({ const Value t40640 = P14_21891; ({ const Value t40641[] = {Value((W8_21897 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40642[] = {K_21890, ({ const Value t40643[] = {Value(9.0)}; call(r_21892, undefined, t40643, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40642, uint32_t(2)); })}; invoke(t40640, NM(82), SITE(26009), t40641, uint32_t(5)); }); });
{ double e_21958 = 0.0;
for (; (e_21958 < 4.0); (e_21958 = (e_21958 + 1.0))) {
(void)({ const Value t40645 = P14_21891; ({ const Value t40646[] = {Value((W8_21897 + 0.2)), Value((e_21958 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40647[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21893, undefined, t40647, uint32_t(1)); })}; invoke(t40645, NM(82), SITE(26010), t40646, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40648 = P14_21891; ({ const Value t40649[] = {listed({listed({listed({Value((W8_21897 * 0.22)), Value((H6_21952 + 0.3))}), listed({Value((W8_21897 * 0.22)), Value((H6_21952 + 1.0))})}), listed({listed({Value((W8_21897 * 0.78)), Value((H6_21952 + 0.3))}), listed({Value((W8_21897 * 0.78)), Value((H6_21952 + 1.0))})})})}; invoke(t40648, NM(246), SITE(26011), t40649, uint32_t(1)); }); });
(void)({ const Value t40650 = P14_21891; ({ const Value t40651[] = {Value((W8_21897 * 0.1)), Value((H6_21952 + 0.9)), Value((W8_21897 * 0.8)), Value(1.3), ({ const Value t40652[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21893, undefined, t40652, uint32_t(1)); })}; invoke(t40650, NM(82), SITE(26012), t40651, uint32_t(5)); }); });
(void)({ const Value t40653[] = {K_21890, P14_21891, n3_21954, Value((W8_21897 / 2.0)), Value((H6_21952 + 1.2)), Value(Jmin(1.0, (((W8_21897 * 0.8) / num(lengthOf(n3_21954, SITE(26013)))) * 1.5))), col_21956, on13_21955}; call(G.neonText_1892, undefined, t40653, uint32_t(8)); });
if (less(get(L3_21895, NM(203), SITE(26014)), Value(0.01), 1)) {
(void)({ const Value t40654[] = {K_21890, ({ const Value t40655 = P14_21891; ({ const Value t40656[] = {Value((W8_21897 / 2.0))}; invoke(t40655, NM(83), SITE(26015), t40656, uint32_t(1)); }); }), ({ const Value t40657 = P14_21891; ({ const Value t40658[] = {Value((H6_21952 + 1.4))}; invoke(t40657, NM(241), SITE(26016), t40658, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21891, NM(235), SITE(26017))))), col_21956, Value(((0.26 * num(get(L3_21895, NM(203), SITE(26018)))) * num(on13_21955)))}; call(G.glow_1890, undefined, t40654, uint32_t(6)); });
}
}
} else {
if (less(k_21898, Value(0.94), 0)) {
{
Value white2_21959 = ({ const Value t40659[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21893, undefined, t40659, uint32_t(1)); });
(void)({ const Value t40660 = P14_21891; ({ const Value t40661[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21959}; invoke(t40660, NM(82), SITE(26019), t40661, uint32_t(5)); }); });
(void)({ const Value t40662 = P14_21891; ({ const Value t40663[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40664[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21893, undefined, t40664, uint32_t(1)); })}; invoke(t40662, NM(245), SITE(26020), t40663, uint32_t(2)); }); });
(void)({ const Value t40665 = P14_21891; ({ const Value t40666[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21959}; invoke(t40665, NM(245), SITE(26021), t40666, uint32_t(2)); }); });
(void)f2444(1.0, 9.0, 0.0, 4.0, all6_21902, P14_21891, K_21890);
(void)({ const Value t40667 = P14_21891; ({ const Value t40668[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21959}; invoke(t40667, NM(82), SITE(26022), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = P14_21891; ({ const Value t40670[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40671[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21893, undefined, t40671, uint32_t(1)); })}; invoke(t40669, NM(245), SITE(26023), t40670, uint32_t(2)); }); });
(void)({ const Value t40672 = P14_21891; ({ const Value t40673[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40672, NM(246), SITE(26024), t40673, uint32_t(1)); }); });
(void)({ const Value t40674 = P14_21891; ({ const Value t40675[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40676[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21893, undefined, t40676, uint32_t(1)); })}; invoke(t40674, NM(82), SITE(26025), t40675, uint32_t(5)); }); });
(void)f2445(1.8, 1.1, 0.9, 1.9, 11.0, P14_21891, K_21890, r_21892, all6_21902);
(void)f2445(7.3, 1.1, 0.9, 1.9, 12.0, P14_21891, K_21890, r_21892, all6_21902);
(void)({ const Value t40677 = P14_21891; ({ const Value t40678[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40679[] = {K_21890, Value(0.2)}; call(G.pane2_1888, undefined, t40679, uint32_t(2)); }), Value(true)}; invoke(t40677, NM(231), SITE(26026), t40678, uint32_t(5)); }); });
}
} else {
{
Value Q2_21960 = ({ const Value t40680[] = {K_21890, ({ const Value t40681 = P14_21891; ({ const Value t40682[] = {Value(6.0)}; invoke(t40681, NM(83), SITE(26027), t40682, uint32_t(1)); }); }), ({ const Value t40683 = P14_21891; ({ const Value t40684[] = {Value(0.0)}; invoke(t40683, NM(241), SITE(26028), t40684, uint32_t(1)); }); }), get(P14_21891, NM(235), SITE(26029)), get(P14_21891, NM(239), SITE(26030))}; call(G.pen4_1889, undefined, t40680, uint32_t(5)); }); Value rust2_21961 = ({ const Value t40685[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21893, undefined, t40685, uint32_t(1)); });
(void)({ const Value t40686 = Q2_21960; ({ const Value t40687[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21961}; invoke(t40686, NM(245), SITE(26031), t40687, uint32_t(2)); }); });
(void)({ const Value t40688 = Q2_21960; ({ const Value t40689[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21901}; invoke(t40688, NM(245), SITE(26032), t40689, uint32_t(2)); }); });
for (Walk t40690(listed({Value((-1.9)), Value(1.6)})); t40690.next();) { Value a2_21962 = t40690.now();
{
(void)({ const Value t40691 = Q2_21960; ({ const Value t40692[] = {a2_21962, Value(0.42), Value(0.42), ({ const Value t40693[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21893, undefined, t40693, uint32_t(1)); }), Value(true)}; invoke(t40691, NM(231), SITE(26033), t40692, uint32_t(5)); }); });
(void)({ const Value t40694 = Q2_21960; ({ const Value t40695[] = {a2_21962, Value(0.42), Value(0.18), rust2_21961}; invoke(t40694, NM(231), SITE(26034), t40695, uint32_t(4)); }); });
}
}
(void)({ const Value t40696 = Q2_21960; ({ const Value t40697[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40696, NM(231), SITE(26035), t40697, uint32_t(5)); }); });
(void)({ const Value t40698 = Q2_21960; ({ const Value t40699[] = {({ const Value t40700 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40701[] = {Value(function(w2451, "", 1, {}, 2))}; invoke(t40700, NM(16), SITE(26036), t40701, uint32_t(1)); }); })}; invoke(t40698, NM(246), SITE(26037), t40699, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// mirror4 64059
Value f2467(Value K_22072, Value i0_22073, Value N8_22074, Value x02_22075, Value dx_22076, Value SP_22077, Value Y_22078, Value z_22079) { Globals& G = *now_; 
const Value t40944 = K_22072; needObject(t40944); Value c2_22080 = get(t40944, NM(128), SITE(26189)); Value css12_22081 = get(t40944, NM(233), SITE(26190)); Value L3_22082 = get(t40944, NM(171), SITE(26191)); double wet__22083 = ({ Value t40948 = ({ const Value t40945[] = {({ const Value t40947 = ({ const Value t40946 = get(get(K_22072, NM(120), SITE(26192)), NM(509), SITE(26193)); !t40946.none() ? t40946 : get(get(K_22072, NM(120), SITE(26194)), NM(488), SITE(26195)); }); !t40947.none() ? t40947 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t40945, uint32_t(3)); }); (num(t40948) * (1.0 - num(get(K_22072, NM(332), SITE(26196))))); });
if ((wet__22083 < 0.02)) {
return undefined;
}
Value on13_22084 = ({ const Value t40949[] = {K_22072, TX(1900)}; call(G.share_1953, undefined, t40949, uint32_t(2)); });
(void)({ const Value t40950[] = {N8_22074, Value(function(w2468, "", 1, {on13_22084, i0_22073, dx_22076}, 2)), Value(function(w2469, "", 2, {c2_22080, x02_22075, SP_22077, Y_22078, K_22072, css12_22081, L3_22082, z_22079, Value(wet__22083)}, 2))}; call(G.runs_1969, undefined, t40950, uint32_t(3)); });
return undefined;
}
// function 69099
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22723 = c.fn->held_()[0]; const Value d_22724 = c.fn->held_()[1];  Value P14_22725 = c[0]; Value r_22726 = c[1]; Value i_22727 = c[2]; Value X_22728 = c[3]; Value Q2_22729 = c[4]; Value K2_22730 = c[5]; Value on13_22731 = c[6]; 
Value town2_22732 = ({ const Value t42267[] = {K2_22730, X_22728}; call(G.townAt_367, undefined, t42267, uint32_t(2)); }); Value sorts_22733 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22734 = ({ const Value t42269 = ({ const Value t42268[] = {get(K2_22730, NM(119), SITE(26980)), town2_22732, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_366, undefined, t42268, uint32_t(5)); }); ({ const Value t42270[] = {i_22727}; invoke(t42269, NM(357), SITE(26981), t42270, uint32_t(1)); }); }); double turn5_22735 = double(i32((num(({ const Value t42271[] = {get(get(K2_22730, NM(119), SITE(26982)), NM(106), SITE(26983)), Value(1911.0), Value(double(i32(num(get(town2_22732, NM(77), SITE(26984)))) | i32(0.0)))}; call(G.hash_224, undefined, t42271, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22736 = (equal(own8_22734, Value(6.0)) ? Value(4.0) : (equal(own8_22734, Value(11.0)) ? Value(6.0) : (less(own8_22734, Value(0.0), 3) ? Value(((Jmod(num(own8_22734), 3.0) == 1.0) ? 1.0 : (equal(own8_22734, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22733, Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0))))); Value C5_22737 = ({ Value t42273 = G.NEON2_1886; element(t42273, ({ Value t42272 = G.COLS2_1919; element(t42272, Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0)); })); }); Value D9_22738 = ({ Value t42275 = G.NEON2_1886; element(t42275, ({ Value t42274 = G.COLS2_1919; element(t42274, Jmod((Jmod(((num(i_22727) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22736, Value(3.0), 0)) {
{
double h4_22739 = (10.0 + (4.0 * num(({ const Value t42276[] = {Value(1.0)}; call(r_22726, undefined, t42276, uint32_t(1)); })))); Value n3_22740 = ({ Value t42279 = G.NAMES6_2096; element(t42279, Jmod(({ double t42278 = ({ Value t42277 = add(own8_22734, Value(turn5_22735)); (num(t42277) - double(less(own8_22734, Value(6.0), 1))); }); (t42278 - double(less(own8_22734, Value(11.0), 1))); }), 16.0)); });
(void)f2556(K2_22730, P14_22725, 1.0, 23.0, h4_22739, C5_22737, D9_22738, n3_22740, Value(double(i32(num(i_22727)) & i32(1023.0))));
if (equal(o_22736, Value(1.0))) {
{
(void)({ const Value t42280 = P14_22725; ({ const Value t42281[] = {listed({listed({listed({Value(4.0), Value((h4_22739 - 2.0))}), listed({Value(4.0), Value((h4_22739 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42280, NM(246), SITE(26985), t42281, uint32_t(3)); }); });
(void)({ const Value t42282 = P14_22725; ({ const Value t42283[] = {Value(2.4), Value(h4_22739), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42282, NM(82), SITE(26986), t42283, uint32_t(5)); }); });
(void)({ const Value t42284[] = {K2_22730, P14_22725, ({ const Value t42291 = element(({ const Value t42289 = ({ const Value t42287 = ({ const Value t42285 = n3_22740; ({ const Value t42286[] = {TX(1946), TX(2)}; invoke(t42285, NM(1536), SITE(26987), t42286, uint32_t(2)); }); }); ({ const Value t42288[] = {TX(197)}; invoke(t42287, NM(20), SITE(26988), t42288, uint32_t(1)); }); }); ({ const Value t42290[] = {Value(function(w2562, "", 2, {}, 2))}; invoke(t42289, NM(67), SITE(26989), t42290, uint32_t(1)); }); }), 0.0); ({ const Value t42292[] = {Value(0.0), Value(10.0)}; invoke(t42291, NM(211), SITE(26990), t42292, uint32_t(2)); }); }), Value(4.0), Value((h4_22739 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42297 = ({ const Value t42295 = ({ const Value t42293 = n3_22740; ({ const Value t42294[] = {TX(1946), TX(2)}; invoke(t42293, NM(1536), SITE(26991), t42294, uint32_t(2)); }); }); ({ const Value t42296[] = {TX(197)}; invoke(t42295, NM(20), SITE(26992), t42296, uint32_t(1)); }); }); ({ const Value t42298[] = {Value(function(w2563, "", 2, {}, 2))}; invoke(t42297, NM(67), SITE(26993), t42298, uint32_t(1)); }); }), 0.0), SITE(26994)))) * 0.96))), D9_22738, on13_22731}; call(G.down_2089, undefined, t42284, uint32_t(8)); });
(void)({ const Value t42299[] = {K2_22730, P14_22725, listed({listed({listed({Value(2.4), Value(h4_22739)}), listed({Value(2.4), Value((h4_22739 + 11.0))}), listed({Value(5.6), Value((h4_22739 + 11.0))}), listed({Value(5.6), Value(h4_22739)})})}), C5_22737, Value(1.6)}; call(G.tube3_1891, undefined, t42299, uint32_t(5)); });
}
} else {
if (equal(o_22736, Value(2.0))) {
(void)({ const Value t42300[] = {K2_22730, P14_22725, Value(function(w2564, "", 2, {Value(h4_22739), C5_22737}, 2))}; call(G.alive_1679, undefined, t42300, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22736, Value(3.0))) {
{
(void)({ const Value t42301 = P14_22725; ({ const Value t42302[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42304 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42304, double(i32((num(({ const Value t42303[] = {Value(6.0)}; call(r_22726, undefined, t42303, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42301, NM(82), SITE(26995), t42302, uint32_t(5)); }); });
{ double f3_22747 = 0.0;
for (; (f3_22747 < 2.0); (f3_22747 = (f3_22747 + 1.0))) {
{ double e_22748 = 0.0;
for (; (e_22748 < 6.0); (e_22748 = (e_22748 + 1.0))) {
{
(void)({ const Value t42307 = P14_22725; ({ const Value t42308[] = {Value((1.0 + (e_22748 * 4.0))), Value(((f3_22747 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42310 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42310, double(i32((num(({ const Value t42309[] = {Value(7.0)}; call(r_22726, undefined, t42309, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42307, NM(82), SITE(26996), t42308, uint32_t(5)); }); });
(void)({ const Value t42311 = P14_22725; ({ const Value t42312[] = {Value((2.4 + (e_22748 * 4.0))), Value(((f3_22747 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42314 = ({ double t42313 = (double(i32(num(i_22727)) & i32(127.0)) * 7.0); (t42313 + (f3_22747 * 6.0)); }); (t42314 + e_22748); }))}; invoke(t42311, NM(254), SITE(26997), t42312, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42315 = P14_22725; ({ const Value t42316[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42315, NM(82), SITE(26998), t42316, uint32_t(5)); }); });
(void)({ const Value t42317 = P14_22725; ({ const Value t42318[] = {({ const Value t42321 = ({ const Value t42319 = global(NM(154), SITE(26999)); ({ const Value t42320[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2565, "", 2, {}, 2))}; invoke(t42319, NM(100), SITE(27000), t42320, uint32_t(2)); }); }); ({ const Value t42322[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42321, NM(386), SITE(27001), t42322, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42317, NM(246), SITE(27002), t42318, uint32_t(3)); }); });
(void)({ const Value t42323 = P14_22725; ({ const Value t42324[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42323, NM(82), SITE(27003), t42324, uint32_t(5)); }); });
{
Value q2_22751 = ({ Value t42326 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42326, double(i32((num(({ const Value t42325[] = {Value(8.0)}; call(r_22726, undefined, t42325, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22752 = double(i32((num(({ const Value t42327[] = {Value(9.0)}; call(r_22726, undefined, t42327, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42328 = P14_22725; ({ const Value t42329[] = {((e_22752 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22752 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22751}; invoke(t42328, NM(245), SITE(27004), t42329, uint32_t(2)); }); });
}
(void)({ const Value t42330[] = {K2_22730, P14_22725, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1886, NM(332), SITE(27005)), on13_22731}; call(G.word_2088, undefined, t42330, uint32_t(8)); });
(void)({ const Value t42331[] = {K2_22730, P14_22725, (less(({ const Value t42332[] = {Value(5.0)}; call(r_22726, undefined, t42332, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1886, NM(1537), SITE(27006))}; call(G.word_2088, undefined, t42331, uint32_t(7)); });
(void)({ const Value t42333[] = {K2_22730, P14_22725, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2087, undefined, t42333, uint32_t(7)); });
(void)({ const Value t42334[] = {K2_22730, P14_22725, Value(function(w2566, "", 1, {X_22728, r_22726}, 2))}; call(G.alive_1679, undefined, t42334, uint32_t(3)); });
}
} else {
if (equal(o_22736, Value(4.0))) {
{
(void)({ const Value t42335 = P14_22725; ({ const Value t42336[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42335, NM(82), SITE(27007), t42336, uint32_t(5)); }); });
(void)({ const Value t42337 = P14_22725; ({ const Value t42338[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42339 = P14_22725; ({ const Value t42340[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42339, NM(249), SITE(27008), t42340, uint32_t(1)); }); })}; invoke(t42337, NM(245), SITE(27009), t42338, uint32_t(2)); }); });
(void)({ const Value t42341 = P14_22725; ({ const Value t42342[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42341, NM(245), SITE(27010), t42342, uint32_t(2)); }); });
Value h4_22754 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42343[] = {K2_22730, P14_22725, listed({h4_22754, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1886, NM(808), SITE(27011)), Value(1.8)}; call(G.tube3_1891, undefined, t42343, uint32_t(5)); });
(void)({ const Value t42344 = P14_22725; ({ const Value t42345[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42344, NM(82), SITE(27012), t42345, uint32_t(5)); }); });
(void)({ const Value t42346 = P14_22725; ({ const Value t42347[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42346, NM(82), SITE(27013), t42347, uint32_t(5)); }); });
(void)({ const Value t42348[] = {K2_22730, P14_22725, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1886, NM(808), SITE(27014)), on13_22731}; call(G.word_2088, undefined, t42348, uint32_t(8)); });
(void)({ const Value t42349[] = {K2_22730, P14_22725, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1886, NM(332), SITE(27015))}; call(G.word_2088, undefined, t42349, uint32_t(7)); });
(void)({ const Value t42350[] = {P14_22725, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22727)) & i32(15.0)))}; call(G.palm_1770, undefined, t42350, uint32_t(5)); });
{ double e_22755 = 0.0;
for (; (e_22755 < 5.0); (e_22755 = (e_22755 + 1.0))) {
(void)({ const Value t42352 = P14_22725; ({ const Value t42353[] = {Value((14.0 + (e_22755 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22755)}; invoke(t42352, NM(261), SITE(27016), t42353, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22736, Value(5.0))) {
{
double h4_22756 = 7.6;
(void)({ const Value t42354 = P14_22725; ({ const Value t42355[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22756), ({ Value t42357 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42357, double(i32((num(({ const Value t42356[] = {Value(6.0)}; call(r_22726, undefined, t42356, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42354, NM(82), SITE(27017), t42355, uint32_t(5)); }); });
{ double e_22757 = 0.0;
for (; (e_22757 < 4.0); (e_22757 = (e_22757 + 1.0))) {
{
double a2_22758 = (0.5 + (e_22757 * 6.3)); Value cc_22759 = ({ Value t42360 = G.NEON2_1886; element(t42360, ({ Value t42359 = G.COLS2_1919; element(t42359, Jmod((Jmod(num(add(i_22727, Value(e_22757))), 6.0) + 6.0), 6.0)); })); });
Value what_22760 = ({ Value t42363 = G.SIDE4_2097; element(t42363, Jmod((Jmod(({ double t42362 = ({ double t42361 = (std::floor((num(i_22727) / 6.0)) * 8.0); (t42361 + ((Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42362 + e_22757); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42364 = P14_22725; ({ const Value t42365[] = {Value(a2_22758), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42366 = K2_22730; ({ const Value t42367[] = {({ const Value t42368 = K2_22730; ({ const Value t42369[] = {({ const Value t42370 = L3_22723; ({ const Value t42371[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42370, NM(267), SITE(27018), t42371, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42372 = L3_22723; ({ const Value t42373[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42372, NM(101), SITE(27019), t42373, uint32_t(4)); }); }))))}; invoke(t42368, NM(234), SITE(27020), t42369, uint32_t(3)); }); })}; invoke(t42366, NM(233), SITE(27021), t42367, uint32_t(1)); }); })}; invoke(t42364, NM(82), SITE(27022), t42365, uint32_t(5)); }); });
(void)({ const Value t42374[] = {K2_22730, P14_22725, Value(a2_22758), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22760, Value(({ double t42375 = (num(i_22727) * 4.0); (t42375 + e_22757); })), ({ const Value t42376 = L3_22723; ({ const Value t42377[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42376, NM(101), SITE(27023), t42377, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t42374, uint32_t(7)); });
(void)({ const Value t42378 = P14_22725; ({ const Value t42379[] = {Value((a2_22758 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42378, NM(82), SITE(27024), t42379, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K2_22730, P14_22725, what_22760, Value((a2_22758 + 2.8)), Value(3.8), Value(1.2), cc_22759, ((e_22757 == 1.0) ? on13_22731 : Value(1.0))}; call(G.word_2088, undefined, t42380, uint32_t(8)); });
}
} }
(void)({ const Value t42381 = P14_22725; ({ const Value t42382[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22727)) & i32(255.0)))}; invoke(t42381, NM(254), SITE(27025), t42382, uint32_t(9)); }); });
}
} else {
if (equal(o_22736, Value(6.0))) {
{
(void)({ const Value t42383 = P14_22725; ({ const Value t42384[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42383, NM(82), SITE(27026), t42384, uint32_t(5)); }); });
(void)({ const Value t42385 = P14_22725; ({ const Value t42386[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42387 = K2_22730; ({ const Value t42388[] = {({ const Value t42389 = K2_22730; ({ const Value t42390[] = {({ const Value t42391 = L3_22723; ({ const Value t42392[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42391, NM(267), SITE(27027), t42392, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22724)))}; invoke(t42389, NM(234), SITE(27028), t42390, uint32_t(3)); }); })}; invoke(t42387, NM(233), SITE(27029), t42388, uint32_t(1)); }); })}; invoke(t42385, NM(245), SITE(27030), t42386, uint32_t(2)); }); });
(void)({ const Value t42393 = P14_22725; ({ const Value t42394[] = {({ Value t42396 = listed({TX(1950), TX(1951), TX(1952)}); element(t42396, double(i32((num(({ const Value t42395[] = {Value(3.0)}; call(r_22726, undefined, t42395, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42393, NM(37), SITE(27031), t42394, uint32_t(5)); }); });
(void)({ const Value t42397[] = {K2_22730, P14_22725, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2087, undefined, t42397, uint32_t(7)); });
(void)({ const Value t42398[] = {K2_22730, P14_22725, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2087, undefined, t42398, uint32_t(7)); });
(void)({ const Value t42399 = P14_22725; ({ const Value t42400[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42399, NM(82), SITE(27032), t42400, uint32_t(5)); }); });
(void)({ const Value t42401[] = {K2_22730, P14_22725, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1886, NM(896), SITE(27033)), on13_22731}; call(G.down_2089, undefined, t42401, uint32_t(8)); });
(void)({ const Value t42402[] = {K2_22730, P14_22725, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1886, NM(1538), SITE(27034)), Value(1.8)}; call(G.tube3_1891, undefined, t42402, uint32_t(5)); });
(void)({ const Value t42403 = P14_22725; ({ const Value t42404[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42405 = K2_22730; ({ const Value t42406[] = {({ const Value t42407 = K2_22730; ({ const Value t42408[] = {({ const Value t42409 = L3_22723; ({ const Value t42410[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42409, NM(267), SITE(27035), t42410, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t42411 = L3_22723; ({ const Value t42412[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42411, NM(101), SITE(27036), t42412, uint32_t(4)); }); }))))}; invoke(t42407, NM(234), SITE(27037), t42408, uint32_t(3)); }); })}; invoke(t42405, NM(233), SITE(27038), t42406, uint32_t(1)); }); }), Value(false)}; invoke(t42403, NM(82), SITE(27039), t42404, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42413 = P14_22725; ({ const Value t42414[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42413, NM(82), SITE(27040), t42414, uint32_t(5)); }); });
(void)({ const Value t42415[] = {P14_22725, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22727)) & i32(15.0)))}; call(G.palm_1770, undefined, t42415, uint32_t(5)); });
(void)({ const Value t42416[] = {P14_22725, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22727, Value(4.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t42416, uint32_t(5)); });
(void)({ const Value t42417 = P14_22725; ({ const Value t42418[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42417, NM(82), SITE(27041), t42418, uint32_t(5)); }); });
(void)({ const Value t42419 = P14_22725; ({ const Value t42420[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42419, NM(245), SITE(27042), t42420, uint32_t(2)); }); });
(void)({ const Value t42421 = P14_22725; ({ const Value t42422[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22727)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42421, NM(254), SITE(27043), t42422, uint32_t(10)); }); });
(void)({ const Value t42423 = P14_22725; ({ const Value t42424[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42423, NM(82), SITE(27044), t42424, uint32_t(5)); }); });
(void)({ const Value t42425[] = {K2_22730, P14_22725, ({ Value t42426 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42426, Jmod((Jmod(std::floor((num(i_22727) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1886, NM(1097), SITE(27045)), on13_22731}; call(G.word_2088, undefined, t42425, uint32_t(8)); });
(void)({ const Value t42427[] = {K2_22730, P14_22725, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1886, NM(896), SITE(27046))}; call(G.word_2088, undefined, t42427, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// plume 75482
Value f2780(Value K_24409) { Globals& G = *now_; 
const Value t45940 = K_24409; needObject(t45940); Value c2_24410 = get(t45940, NM(128), SITE(29215)); Value L3_24411 = get(t45940, NM(171), SITE(29216)); Value css12_24412 = get(t45940, NM(233), SITE(29217)); Value mixc16_24413 = get(t45940, NM(234), SITE(29218));
for (Walk t45941(({ const Value t45943[] = {get(get(K_24409, NM(119), SITE(29219)), NM(106), SITE(29220)), get(K_24409, NM(77), SITE(29221))}; call(G.cones_2319, undefined, t45943, uint32_t(2)); })); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value cx_24414 = element(t45942, 0.0); Value H6_24415 = element(t45942, 1.0);
{
double on13_24416 = ({ Value t45948 = ({ const Value t45944 = get(K_24409, NM(119), SITE(29222)); ({ const Value t45945[] = {({ const Value t45946[] = {cx_24414, Value((num(get(K_24409, NM(77), SITE(29223))) - 9000.0)), add(get(K_24409, NM(77), SITE(29224)), Value(9000.0))}; call(G.clamp4_220, undefined, t45946, uint32_t(3)); }), Value(function(w2781, "", 1, {}, 2))}; invoke(t45944, NM(302), SITE(29225), t45945, uint32_t(2)); }); }); (num(t45948) * num(({ const Value t45947[] = {Value(std::fabs((num(cx_24414) - num(get(K_24409, NM(77), SITE(29226)))))), Value(13000.0), Value(9000.0)}; call(G.ease_223, undefined, t45947, uint32_t(3)); }))); }); Value x_24417 = ({ const Value t45949 = K_24409; ({ const Value t45950[] = {cx_24414, Value(G.PEAK2_2318)}; invoke(t45949, NM(296), SITE(29227), t45950, uint32_t(2)); }); }); double m3_24418 = ({ Value t45952 = get(K_24409, NM(181), SITE(29228)); (num(t45952) / num(({ double t45951 = G.PEAK2_2318; add(Value(t45951), get(K_24409, NM(285), SITE(29229))); }))); });
if ((((on13_24416 < 0.02) || less(x_24417, Value((num(get(get(K_24409, NM(82), SITE(29230)), NM(7), SITE(29231))) - 90.0)), 0)) || less(x_24417, add(get(K_24409, NM(300), SITE(29232)), Value(90.0)), 1))) {
continue;
}
Value y_24419 = ({ const Value t45953 = K_24409; ({ const Value t45954[] = {({ Value t45957 = ({ const Value t45955 = get(K_24409, NM(78), SITE(29233)); ({ const Value t45956[] = {cx_24414, Value(G.PEAK2_2318)}; invoke(t45955, NM(53), SITE(29234), t45956, uint32_t(2)); }); }); add(t45957, Value((num(H6_24415) * 0.03))); }), Value(G.PEAK2_2318)}; invoke(t45953, NM(297), SITE(29235), t45954, uint32_t(2)); }); }); double T4_24420 = (num(get(K_24409, NM(123), SITE(29236))) * 0.011); double burst_24421 = Jmod(num(({ Value t45959 = get(K_24409, NM(123), SITE(29237)); add(t45959, Value((977.0 * num(({ const Value t45958[] = {get(get(K_24409, NM(119), SITE(29238)), NM(106), SITE(29239)), Value(2305.0)}; call(G.hash_224, undefined, t45958, uint32_t(2)); }))))); })), 260.0); double k_24422 = ((burst_24421 < 26.0) ? std::sin(((burst_24421 / 26.0) * M_PI)) : 0.0);
{ double i_24424 = 0.0;
for (; (i_24424 < 17.0); (i_24424 = (i_24424 + 1.0))) {
{
double u_24425 = Jmod(((i_24424 / 17.0) + T4_24420), 1.0); double w_24426 = (2.0 * num(({ const Value t45961[] = {get(get(K_24409, NM(119), SITE(29240)), NM(106), SITE(29241)), Value(2302.0), Value(((u_24425 * 3.0) + (i_24424 * 0.7)))}; call(G.noise_225, undefined, t45961, uint32_t(3)); }))); double X_24427 = (((90.0 * w_24426) + ((1500.0 * u_24425) * u_24425)) * m3_24418); double Y_24428 = ((90.0 + ((1150.0 * Jpow(u_24425, 0.8)) * (1.0 + (0.3 * k_24422)))) * m3_24418); double R3_24429 = (((120.0 + (430.0 * u_24425)) * m3_24418) * (1.0 + (0.25 * k_24422)));
(void)({ Value t45966 = add(x_24417, Value(X_24427)); double t45967 = (num(y_24419) - Y_24428); Value t45968 = ({ const Value t45962[] = {({ const Value t45963[] = {get(L3_24411, NM(274), SITE(29242)), G.WHITE13_2305, Value((0.5 * num(get(L3_24411, NM(263), SITE(29243)))))}; call(mixc16_24413, undefined, t45963, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24422) * (1.0 - u_24425))))}; call(mixc16_24413, undefined, t45962, uint32_t(3)); }); double t45969 = ({ double t45965 = (((on13_24416 * 0.8) * (1.0 - u_24425)) * num(({ const Value t45964[] = {Value(u_24425), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t45964, uint32_t(3)); }))); (t45965 * ((0.5 + (0.5 * num(get(L3_24411, NM(263), SITE(29244))))) + (0.4 * k_24422))); }); f66(c2_24410, t45966, Value(t45967), R3_24429, t45968, Value(t45969), Value(i_24424)); });
}
} }
if (less(get(L3_24411, NM(203), SITE(29245)), Value(0.01), 1)) {
{
(void)({ const Value t45970[] = {K_24409, x_24417, Value((num(y_24419) - (90.0 * m3_24418))), Value(((520.0 + (500.0 * k_24422)) * m3_24418)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45971 = (on13_24416 * num(get(L3_24411, NM(203), SITE(29246)))); (t45971 * ((0.55 + (0.12 * std::sin((num(get(K_24409, NM(123), SITE(29247))) * 0.9)))) + (0.3 * k_24422))); }))}; call(G.glow2_2239, undefined, t45970, uint32_t(6)); });
if ((k_24422 > 0.02)) {
{
(void)({ const Value t45972 = c2_24410; invoke(t45972, NM(159), SITE(29248), nullptr, uint32_t(0)); });
{ double i_24430 = 0.0;
for (; (i_24430 < 18.0); (i_24430 = (i_24430 + 1.0))) {
{
const Value t45975 = listOf(({ Value t45974 = get(K_24409, NM(123), SITE(29249)); f59(t45974, Value(0.16), Value(i_24430), Value(23.0)); })); Value u_24431 = element(t45975, 0.0); Value r_24432 = element(t45975, 1.0); double a2_24433 = ((num(({ const Value t45976[] = {Value(1.0)}; call(r_24432, undefined, t45976, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24434 = add(x_24417, Value((((a2_24433 * 520.0) * num(u_24431)) * m3_24418))); double py2_24435 = (num(y_24419) - ({ double t45979 = (({ double t45977 = (900.0 * num(u_24431)); (t45977 - ((1050.0 * num(u_24431)) * num(u_24431))); }) * m3_24418); (t45979 * (0.6 + (0.6 * num(({ const Value t45978[] = {Value(2.0)}; call(r_24432, undefined, t45978, uint32_t(1)); }))))); }));
(void)({ const Value t45980 = c2_24410; ({ const Value t45981[] = {px3_24434, Value(py2_24435), Value(1.3), Value(1.3)}; invoke(t45980, NM(214), SITE(29250), t45981, uint32_t(4)); }); });
}
} }
(void)({ const Value t45983 = ({ const Value t45982[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24416 * k_24422) * num(get(L3_24411, NM(203), SITE(29251)))))}; call(css12_24412, undefined, t45982, uint32_t(2)); }); set(c2_24410, NM(25), t45983, SITE(29252)); t45983; });
(void)({ const Value t45984 = c2_24410; invoke(t45984, NM(161), SITE(29253), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 77649
Value w2876(const Call& c) { (void)c;   const Value r_25284 = c.fn->held_()[0];  Value a2_25294 = c[0]; 
return (equal(a2_25294, Value(1.0)) ? Value(0.5) : ({ const Value t47817[] = {a2_25294}; call(r_25284, undefined, t47817, uint32_t(1)); }));
}
// done2 83911
Value f2951(Box* l_26013, Value c2_25994, Value PX_25998, double z1_26006, Value PY_25999, Value K_25993, double z0_26007, Value css12_25995, Value mixc16_25996, Value L3_25997, Value sky2_26012) { Globals& G = *now_; 
if (less(lengthOf(l_26013->v, SITE(31061)), Value(2.0), 0)) {
{
(void)(l_26013->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49201 = c2_25994; invoke(t49201, NM(159), SITE(31062), nullptr, uint32_t(0)); });
(void)({ const Value t49202 = l_26013->v; ({ const Value t49203[] = {Value(function(w2952, "", 2, {c2_25994, PX_25998, Value(z1_26006), PY_25999, K_25993}, 2))}; invoke(t49202, NM(21), SITE(31063), t49203, uint32_t(1)); }); });
for (Walk t49204(({ const Value t49206 = ({ const Value t49205 = l_26013->v; invoke(t49205, NM(211), SITE(31064), nullptr, uint32_t(0)); }); invoke(t49206, NM(201), SITE(31065), nullptr, uint32_t(0)); })); t49204.next();) { Value X_26019 = t49204.now();
(void)({ const Value t49207 = c2_25994; ({ const Value t49208[] = {({ const Value t49209[] = {X_26019, Value(z0_26007)}; call(PX_25998, undefined, t49209, uint32_t(2)); }), add(({ const Value t49210[] = {({ const Value t49211[] = {K_25993, X_26019}; call(G.levOf_2569, undefined, t49211, uint32_t(2)); }), Value(z0_26007)}; call(PY_25999, undefined, t49210, uint32_t(2)); }), Value(1.0))}; invoke(t49207, NM(165), SITE(31066), t49208, uint32_t(2)); }); });
}
(void)({ const Value t49212 = c2_25994; invoke(t49212, NM(164), SITE(31067), nullptr, uint32_t(0)); });
Value g_26016 = ({ const Value t49213 = c2_25994; ({ const Value t49214[] = {Value(0.0), ({ const Value t49215[] = {({ const Value t49216[] = {K_25993, element(l_26013->v, 0.0)}; call(G.levOf_2569, undefined, t49216, uint32_t(2)); }), Value(z1_26006)}; call(PY_25999, undefined, t49215, uint32_t(2)); }), Value(0.0), ({ const Value t49217[] = {({ const Value t49218[] = {K_25993, element(l_26013->v, 0.0)}; call(G.levOf_2569, undefined, t49218, uint32_t(2)); }), Value(z0_26007)}; call(PY_25999, undefined, t49217, uint32_t(2)); })}; invoke(t49213, NM(265), SITE(31068), t49214, uint32_t(4)); }); });
(void)({ const Value t49219 = g_26016; ({ const Value t49220[] = {Value(0.0), ({ const Value t49221[] = {({ const Value t49222[] = {({ const Value t49223[] = {({ const Value t49224 = L3_25997; ({ const Value t49225[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49224, NM(267), SITE(31069), t49225, uint32_t(1)); }); }), sky2_26012, Value(0.24)}; call(mixc16_25996, undefined, t49223, uint32_t(3)); }), get(L3_25997, NM(78), SITE(31070)), Value(0.25)}; call(mixc16_25996, undefined, t49222, uint32_t(3)); })}; call(css12_25995, undefined, t49221, uint32_t(1)); })}; invoke(t49219, NM(43), SITE(31071), t49220, uint32_t(2)); }); });
(void)({ const Value t49226 = g_26016; ({ const Value t49227[] = {Value(0.3), ({ const Value t49228[] = {({ const Value t49229[] = {({ const Value t49230 = L3_25997; ({ const Value t49231[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49230, NM(267), SITE(31072), t49231, uint32_t(1)); }); }), sky2_26012, Value(0.16)}; call(mixc16_25996, undefined, t49229, uint32_t(3)); })}; call(css12_25995, undefined, t49228, uint32_t(1)); })}; invoke(t49226, NM(43), SITE(31073), t49227, uint32_t(2)); }); });
(void)({ const Value t49232 = g_26016; ({ const Value t49233[] = {Value(1.0), ({ const Value t49234[] = {({ const Value t49235[] = {({ const Value t49236 = L3_25997; ({ const Value t49237[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49236, NM(267), SITE(31074), t49237, uint32_t(1)); }); }), sky2_26012, Value(0.12)}; call(mixc16_25996, undefined, t49235, uint32_t(3)); })}; call(css12_25995, undefined, t49234, uint32_t(1)); })}; invoke(t49232, NM(43), SITE(31075), t49233, uint32_t(2)); }); });
(void)({ const Value t49238 = g_26016; set(c2_25994, NM(25), t49238, SITE(31076)); t49238; });
(void)({ const Value t49239 = c2_25994; invoke(t49239, NM(161), SITE(31077), nullptr, uint32_t(0)); });
(void)(l_26013->v = Value(array()));
return undefined;
}
// spanishhouse 84150
Value f2968(Value K_26203, Value P14_26204, Value r_26205, Value mat5_26206, Value i_26207, Value W8_26208, Value X_26209) { Globals& G = *now_; 
const Value t49639 = K_26203; needObject(t49639); Value L3_26210 = get(t49639, NM(171), SITE(31246)); Value w_26211 = add(W8_26208, Value(0.03)); double kind3_26212 = double(i32((num(({ const Value t49640[] = {Value(1.0)}; call(r_26205, undefined, t49640, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26213 = (!(kind3_26212 == 3.0) && less(({ const Value t49641[] = {Value(2.0)}; call(r_26205, undefined, t49641, uint32_t(1)); }), Value(0.72), 0)); double h4_26214 = (two7_26213 ? 6.6 : 3.8); Value wall4_26215 = ({ const Value t49642[] = {({ Value t49644 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49644, double(i32((num(({ const Value t49643[] = {Value(3.0)}; call(r_26205, undefined, t49643, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49642, uint32_t(1)); }); Value wood4_26216 = ({ const Value t49645[] = {({ Value t49647 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49647, double(i32((num(({ const Value t49646[] = {Value(4.0)}; call(r_26205, undefined, t49646, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49645, uint32_t(1)); }); Value tile_26217 = ({ const Value t49648[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26206, undefined, t49648, uint32_t(1)); }); bool big3_26218 = less(get(P14_26204, NM(235), SITE(31247)), Value(4.0), 1); Value sh3_26219 = ({ const Value t49649[] = {({ Value t49651 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49651, double(i32((num(({ const Value t49650[] = {Value(5.0)}; call(r_26205, undefined, t49650, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49649, uint32_t(1)); });
if ((kind3_26212 == 4.0)) {
{
(void)({ const Value t49652 = P14_26204; ({ const Value t49653[] = {Value(0.0), Value(0.0), w_26211, Value(3.0), wall4_26215}; invoke(t49652, NM(82), SITE(31248), t49653, uint32_t(5)); }); });
(void)({ const Value t49654 = P14_26204; ({ const Value t49655[] = {Value((-0.05)), Value(2.9), add(w_26211, Value(0.1)), Value(0.35), tile_26217}; invoke(t49654, NM(82), SITE(31249), t49655, uint32_t(5)); }); });
double x_26220 = (num(w_26211) * 0.5);
(void)({ const Value t49656 = P14_26204; ({ const Value t49657[] = {listed({listed({Value((x_26220 - 1.3)), Value(0.0)}), listed({Value((x_26220 - 1.3)), Value(2.3)}), listed({Value((x_26220 - 1.2)), Value(3.6), Value(x_26220), Value(3.7)}), listed({Value((x_26220 + 1.2)), Value(3.6), Value((x_26220 + 1.3)), Value(2.3)}), listed({Value((x_26220 + 1.3)), Value(0.0)})}), wall4_26215}; invoke(t49656, NM(481), SITE(31250), t49657, uint32_t(2)); }); });
(void)({ const Value t49658 = P14_26204; ({ const Value t49659[] = {listed({listed({Value((x_26220 - 0.95)), Value(0.0)}), listed({Value((x_26220 - 0.95)), Value(2.2)}), listed({Value((x_26220 - 0.9)), Value(3.1), Value(x_26220), Value(3.15)}), listed({Value((x_26220 + 0.9)), Value(3.1), Value((x_26220 + 0.95)), Value(2.2)}), listed({Value((x_26220 + 0.95)), Value(0.0)})}), ({ const Value t49660[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26206, undefined, t49660, uint32_t(1)); })}; invoke(t49658, NM(481), SITE(31251), t49659, uint32_t(2)); }); });
(void)({ const Value t49661 = P14_26204; ({ const Value t49662[] = {({ const Value t49663 = global(NM(154), SITE(31252)); ({ const Value t49664[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2969, "", 2, {Value(x_26220)}, 2))}; invoke(t49663, NM(100), SITE(31253), t49664, uint32_t(2)); }); }), ({ const Value t49665[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26206, undefined, t49665, uint32_t(1)); }), Value(1.0)}; invoke(t49661, NM(246), SITE(31254), t49662, uint32_t(3)); }); });
{ double e_26223 = 0.0;
for (; (e_26223 < 7.0); (e_26223 = (e_26223 + 1.0))) {
(void)({ const Value t49667 = P14_26204; ({ const Value t49668[] = {({ const Value t49669[] = {Value(({ double t49670 = (num(i_26207) * 7.0); (t49670 + e_26223); })), Value((0.7 + ((e_26223 * num(w_26211)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49671[] = {Value((30.0 + e_26223))}; call(r_26205, undefined, t49671, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t49669, uint32_t(7)); }), ({ const Value t49672[] = {(truthy(Jmod(e_26223, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26206, undefined, t49672, uint32_t(1)); }), Value(false)}; invoke(t49667, NM(245), SITE(31255), t49668, uint32_t(3)); }); });
} }
(void)({ double t49674 = (num(w_26211) * 0.16); f2910(K_26203, P14_26204, Value(t49674), Value(8.0), i_26207, ({ const Value t49673[] = {G.LEAF2_2536}; call(mat5_26206, undefined, t49673, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49675 = P14_26204; ({ const Value t49676[] = {Value(0.0), Value(0.0), w_26211, Value(h4_26214), wall4_26215}; invoke(t49675, NM(82), SITE(31256), t49676, uint32_t(5)); }); });
if (less(({ const Value t49677[] = {Value(6.0)}; call(r_26205, undefined, t49677, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26224 = 0.0;
for (; ({ double t49679 = e_26224; (t49679 < ((num(w_26211) / 1.6) - 1.0)); }); (e_26224 = (e_26224 + 1.0))) {
(void)({ const Value t49680 = P14_26204; ({ const Value t49681[] = {Value((0.2 + (e_26224 * 1.6))), Value(h4_26214), Value(0.8), Value(0.6), wall4_26215}; invoke(t49680, NM(82), SITE(31257), t49681, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49682 = P14_26204; ({ const Value t49683[] = {listed({listed({Value((-0.4)), Value((h4_26214 - 0.1))}), listed({Value(0.8), Value((h4_26214 + 1.9))}), listed({Value((num(w_26211) - 0.8)), Value((h4_26214 + 1.9))}), listed({add(w_26211, Value(0.4)), Value((h4_26214 - 0.1))})}), (less(({ const Value t49685[] = {Value(7.0)}; call(r_26205, undefined, t49685, uint32_t(1)); }), Value(0.6), 0) ? tile_26217 : ({ const Value t49684[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26206, undefined, t49684, uint32_t(1)); }))}; invoke(t49682, NM(245), SITE(31258), t49683, uint32_t(2)); }); });
}
if (big3_26218) {
{ double e_26225 = 0.0;
for (; (e_26225 < 5.0); (e_26225 = (e_26225 + 1.0))) {
(void)({ const Value t49687 = P14_26204; ({ const Value t49688[] = {({ const Value t49689[] = {Value(({ double t49690 = (num(i_26207) * 9.0); (t49690 + e_26225); })), Value((num(w_26211) * num(({ const Value t49691[] = {Value((40.0 + e_26225))}; call(r_26205, undefined, t49691, uint32_t(1)); })))), Value((h4_26214 * num(({ const Value t49692[] = {Value((45.0 + e_26225))}; call(r_26205, undefined, t49692, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t49689, uint32_t(7)); }), ({ const Value t49693[] = {K_26203, Value(0.06)}; call(G.dark2_2542, undefined, t49693, uint32_t(2)); }), Value(false)}; invoke(t49687, NM(245), SITE(31259), t49688, uint32_t(3)); }); });
} }
}
if ((kind3_26212 == 1.0)) {
{ double e_26226 = 0.0;
for (; (e_26226 < 3.0); (e_26226 = (e_26226 + 1.0))) {
{
double x_26227 = ((num(w_26211) * (e_26226 + 0.5)) / 3.0);
(void)({ const Value t49695 = P14_26204; ({ const Value t49696[] = {listed({listed({Value((x_26227 - 1.0)), Value(0.0)}), listed({Value((x_26227 - 1.0)), Value(1.9)}), listed({Value((x_26227 - 1.0)), Value(2.8), Value(x_26227), Value(2.85)}), listed({Value((x_26227 + 1.0)), Value(2.8), Value((x_26227 + 1.0)), Value(1.9)}), listed({Value((x_26227 + 1.0)), Value(0.0)})}), ({ const Value t49697 = K_26203; ({ const Value t49698[] = {({ const Value t49699 = K_26203; ({ const Value t49700[] = {({ const Value t49701 = L3_26210; ({ const Value t49702[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49701, NM(267), SITE(31260), t49702, uint32_t(1)); }); }), G.WARM16_2533, Value((0.6 * num(get(L3_26210, NM(203), SITE(31261)))))}; invoke(t49699, NM(234), SITE(31262), t49700, uint32_t(3)); }); })}; invoke(t49697, NM(233), SITE(31263), t49698, uint32_t(1)); }); })}; invoke(t49695, NM(481), SITE(31264), t49696, uint32_t(2)); }); });
}
} }
} else {
{
double x_26228 = (num(w_26211) * (0.2 + (0.1 * num(({ const Value t49703[] = {Value(8.0)}; call(r_26205, undefined, t49703, uint32_t(1)); })))));
(void)({ const Value t49704 = P14_26204; ({ const Value t49705[] = {Value((x_26228 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26216}; invoke(t49704, NM(82), SITE(31265), t49705, uint32_t(5)); }); });
if (less(({ const Value t49706[] = {Value(9.0)}; call(r_26205, undefined, t49706, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26229 = (num(w_26211) * 0.5); double b_26230 = (num(w_26211) * 0.4);
(void)({ const Value t49707 = P14_26204; ({ const Value t49708[] = {Value(a2_26229), Value(0.5), Value(b_26230), Value(1.8), ({ const Value t49709[] = {K_26203, ({ const Value t49710[] = {Value(10.0)}; call(r_26205, undefined, t49710, uint32_t(1)); })}; call(G.glass_2548, undefined, t49709, uint32_t(2)); })}; invoke(t49707, NM(82), SITE(31266), t49708, uint32_t(5)); }); });
(void)({ const Value t49711 = P14_26204; ({ const Value t49712[] = {listed({listed({Value((a2_26229 - 0.2)), Value(2.5)}), listed({Value((a2_26229 - 0.5)), Value(2.0)}), listed({Value(((a2_26229 + b_26230) + 0.5)), Value(2.0)}), listed({Value(((a2_26229 + b_26230) + 0.2)), Value(2.5)})}), ({ const Value t49713[] = {({ Value t49715 = G.SHADE_2472; element(t49715, double(i32((num(({ const Value t49714[] = {Value(11.0)}; call(r_26205, undefined, t49714, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49713, uint32_t(1)); })}; invoke(t49711, NM(245), SITE(31267), t49712, uint32_t(2)); }); });
(void)({ const Value t49716 = P14_26204; ({ const Value t49717[] = {({ Value t49719 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49719, double(i32((num(({ const Value t49718[] = {Value(12.0)}; call(r_26205, undefined, t49718, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26229 + (b_26230 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49720[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26206, undefined, t49720, uint32_t(1)); })}; invoke(t49716, NM(37), SITE(31268), t49717, uint32_t(5)); }); });
}
} else {
for (Walk t49721(listed({Value(0.52), Value(0.78)})); t49721.next();) { Value q2_26231 = t49721.now();
{
(void)({ const Value t49722 = P14_26204; ({ const Value t49723[] = {Value((num(w_26211) * num(q2_26231))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49724[] = {K_26203, ({ const Value t49725[] = {i_26207, Value(double(i32((num(q2_26231) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49725, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49724, uint32_t(2)); })}; invoke(t49722, NM(82), SITE(31269), t49723, uint32_t(5)); }); });
(void)({ const Value t49726 = P14_26204; ({ const Value t49727[] = {Value(((num(w_26211) * num(q2_26231)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26219}; invoke(t49726, NM(82), SITE(31270), t49727, uint32_t(5)); }); });
(void)({ const Value t49728 = P14_26204; ({ const Value t49729[] = {Value(((num(w_26211) * num(q2_26231)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26219}; invoke(t49728, NM(82), SITE(31271), t49729, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26213) {
{
for (Walk t49730(listed({Value(0.18), Value(0.46), Value(0.74)})); t49730.next();) { Value q2_26232 = t49730.now();
{
(void)({ const Value t49731 = P14_26204; ({ const Value t49732[] = {Value((num(w_26211) * num(q2_26232))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49733[] = {K_26203, ({ const Value t49734[] = {i_26207, Value(double(i32((num(q2_26232) * 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49734, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49733, uint32_t(2)); })}; invoke(t49731, NM(82), SITE(31272), t49732, uint32_t(5)); }); });
if (big3_26218) {
{
(void)({ const Value t49735 = P14_26204; ({ const Value t49736[] = {Value(((num(w_26211) * num(q2_26232)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26219}; invoke(t49735, NM(82), SITE(31273), t49736, uint32_t(5)); }); });
(void)({ const Value t49737 = P14_26204; ({ const Value t49738[] = {Value(((num(w_26211) * num(q2_26232)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26219}; invoke(t49737, NM(82), SITE(31274), t49738, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49739[] = {Value(13.0)}; call(r_26205, undefined, t49739, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26233 = 0.3; double b_26234 = (num(w_26211) - 0.3);
(void)({ const Value t49740 = P14_26204; ({ const Value t49741[] = {listed({listed({listed({Value(a2_26233), Value(3.3)}), listed({Value(a2_26233), Value(3.0)})}), listed({listed({Value(b_26234), Value(3.3)}), listed({Value(b_26234), Value(3.0)})})}), wood4_26216, Value(2.0)}; invoke(t49740, NM(246), SITE(31275), t49741, uint32_t(3)); }); });
(void)({ const Value t49742 = P14_26204; ({ const Value t49743[] = {Value(a2_26233), Value(3.1), Value((b_26234 - a2_26233)), Value(0.24), wood4_26216}; invoke(t49742, NM(82), SITE(31276), t49743, uint32_t(5)); }); });
(void)({ const Value t49744 = P14_26204; ({ const Value t49745[] = {({ Arr* t49746 = array(2); t49746->push(listed({listed({Value(a2_26233), Value(4.2)}), listed({Value(b_26234), Value(4.2)})})); spread(t49746, ({ const Value t49747 = global(NM(154), SITE(31277)); ({ const Value t49748[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2970, "", 2, {Value(a2_26233), Value(b_26234)}, 2))}; invoke(t49747, NM(100), SITE(31278), t49748, uint32_t(2)); }); })); Value{t49746}; }), wood4_26216, Value(1.0)}; invoke(t49744, NM(246), SITE(31279), t49745, uint32_t(3)); }); });
(void)({ const Value t49749 = P14_26204; ({ const Value t49750[] = {({ const Value t49751 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49752[] = {Value(function(w2971, "", 1, {Value(a2_26233), Value(b_26234)}, 2))}; invoke(t49751, NM(16), SITE(31280), t49752, uint32_t(1)); }); }), wood4_26216, Value(Jmax(1.2, (0.13 * num(get(P14_26204, NM(235), SITE(31281))))))}; invoke(t49749, NM(246), SITE(31282), t49750, uint32_t(3)); }); });
(void)({ const Value t49753 = P14_26204; ({ const Value t49754[] = {listed({listed({Value((a2_26233 - 0.3)), Value(5.9)}), listed({Value(a2_26233), Value(6.5)}), listed({Value(b_26234), Value(6.5)}), listed({Value((b_26234 + 0.3)), Value(5.9)})}), wood4_26216}; invoke(t49753, NM(245), SITE(31283), t49754, uint32_t(2)); }); });
if (less(({ const Value t49755[] = {Value(14.0)}; call(r_26205, undefined, t49755, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26238 = 0.0;
for (; (e_26238 < 4.0); (e_26238 = (e_26238 + 1.0))) {
(void)({ const Value t49757 = P14_26204; ({ const Value t49758[] = {({ const Value t49759[] = {add(i_26207, Value(e_26238)), Value(((a2_26233 + 1.0) + ((e_26238 * ((b_26234 - a2_26233) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t49759, uint32_t(7)); }), ({ const Value t49760[] = {(truthy(double(i32(e_26238) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26206, undefined, t49760, uint32_t(1)); }), Value(false)}; invoke(t49757, NM(245), SITE(31284), t49758, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49761[] = {Value(15.0)}; call(r_26205, undefined, t49761, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26210, NM(203), SITE(31285)), Value(0.8), 0))) {
(void)({ const Value t49762[] = {K_26203, add(X_26209, Value((num(w_26211) * 0.4))), i_26207, made(SHAPE(4), {(less(({ const Value t49763[] = {Value(16.0)}; call(r_26205, undefined, t49763, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49764[] = {Value(17.0)}; call(r_26205, undefined, t49764, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2573, undefined, t49762, uint32_t(4)); });
}
(void)({ const Value t49765[] = {K_26203, P14_26204, listed({listed({Value((num(w_26211) * 0.34)), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.2)}; call(G.lampRow_2289, undefined, t49765, uint32_t(6)); });
return undefined;
}
Value w2968(const Call& c) { (void)c;  return Value(f2968(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// puffs2 89158
Value f3064(Value K_26995, double X_26996, double z_26997, Value g_26998, double r_26999, double seed2_27000) { Globals& G = *now_; 
if (truthy(get(K_26995, NM(1594), SITE(32475)))) {
return undefined;
}
({ const Value t51594 = G.fumes_2752; const Value t51596 = get(t51594, NM(115), SITE(32476)); const double t51597 = (num(t51596) + 1.0); set(t51594, NM(115), Value(t51597), SITE(32477)); t51597; });
{ double i_27001 = 0.0;
for (; (i_27001 < 4.0); (i_27001 = (i_27001 + 1.0))) {
{
Value u_27002 = ({ Value t51600 = get(K_26995, NM(123), SITE(32478)); double t51601 = i_27001; f58(t51600, 0.07, t51601, Value(4.0), ({ const Value t51599[] = {Value(seed2_27000), Value(3.0)}; call(G.hash_224, undefined, t51599, uint32_t(2)); })); }); double m3_27003 = ({ Value t51602 = get(K_26995, NM(181), SITE(32479)); (num(t51602) / num(add(Value(z_26997), get(K_26995, NM(285), SITE(32480))))); });
(void)({ const Value t51603[] = {K_26995, ({ const Value t51604 = K_26995; ({ const Value t51605[] = {Value((X_26996 + ({ double t51607 = (6.0 * num(u_27002)); (t51607 * std::sin(({ double t51606 = i_27001; (t51606 + (num(get(K_26995, NM(123), SITE(32481))) * 0.1)); }))); }))), Value(z_26997)}; invoke(t51604, NM(296), SITE(32482), t51605, uint32_t(2)); }); }), ({ const Value t51608 = K_26995; ({ const Value t51609[] = {add(g_26998, Value(((24.0 * num(u_27002)) * r_26999))), Value(z_26997)}; invoke(t51608, NM(297), SITE(32483), t51609, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_27002))) * r_26999) * m3_27003)), ({ const Value t51610 = K_26995; ({ const Value t51611[] = {({ const Value t51612 = get(K_26995, NM(171), SITE(32484)); ({ const Value t51613[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t51612, NM(267), SITE(32485), t51613, uint32_t(1)); }); }), get(get(K_26995, NM(171), SITE(32486)), NM(78), SITE(32487)), Value(0.2)}; invoke(t51610, NM(234), SITE(32488), t51611, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_27002)))))}; call(G.glow2_2239, undefined, t51603, uint32_t(6)); });
}
} }
return undefined;
}
// function 89367
Value w3087(const Call& c) { (void)c;   const Value draw4_27139 = c.fn->held_()[0]; const Value w_27136 = c.fn->held_()[1]; const Value h4_27137 = c.fn->held_()[2]; const Value sd_27138 = c.fn->held_()[3];  Value B12_27140 = c[0]; 
return ({ const Value t51949[] = {B12_27140, w_27136, h4_27137, sd_27138}; call(draw4_27139, undefined, t51949, uint32_t(4)); });
}
// function 89447
Value w3094(const Call& c) { (void)c;   Box* e_27187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27185 = c.fn->held_()[1];  Value B12_27189 = c[0]; 
return f3121(B12_27189, (equal(e_27187->v, Value(0.0)) ? 1.0 : (equal(e_27187->v, Value(2.0)) ? (-1.0) : 0.0)), j_27185);
}
// clear2 90250
bool f3191(double X_27737, Value t_27720) { 
return !truthy(({ const Value t53527 = get(t_27720, NM(76), SITE(33600)); ({ const Value t53528[] = {Value(function(w3192, "", 1, {Value(X_27737)}, 2))}; invoke(t53527, NM(55), SITE(33601), t53528, uint32_t(1)); }); }));
}
// flash2 90985
Value f3261(Value K_28233) { Globals& G = *now_; 
const Value t54430 = K_28233; needObject(t54430); Value w_28234 = get(t54430, NM(119), SITE(34239)); Value time_28235 = get(t54430, NM(123), SITE(34240)); Value s2_28236 = get(t54430, NM(77), SITE(34241)); Value c2_28237 = get(t54430, NM(128), SITE(34242)); Value L3_28238 = get(t54430, NM(171), SITE(34243)); Value f3_28239 = get(t54430, NM(181), SITE(34244)); Value dz_28240 = get(t54430, NM(285), SITE(34245)); Value e_28241 = f3241(get(w_28234, NM(106), SITE(34246)), TX(2166), time_28235);
if (!truthy(e_28241)) {
return undefined;
}
Value m3_28242 = ({ const Value t54431 = G.kept6_2799; ({ const Value t54432[] = {w_28234}; invoke(t54431, NM(176), SITE(34247), t54432, uint32_t(1)); }); });
if (!truthy(m3_28242)) {
(void)({ const Value t54433 = G.kept6_2799; ({ const Value t54434[] = {w_28234, (m3_28242 = Value(object()))}; invoke(t54433, NM(179), SITE(34248), t54434, uint32_t(2)); }); });
}
if (({ Value t54438 = ({ Value t54436; t54436 = ({ const Value t54437 = get(m3_28242, NM(574), SITE(34249)); if (t54437.none()) goto L54435; get(t54437, NM(115), SITE(34250)); }); L54435: t54436; }); !equal(t54438, get(e_28241, NM(115), SITE(34251))); })) {
(void)({ Value t54442 = m3_28242; ({ const Value t54441 = made(SHAPE(502), {get(e_28241, NM(115), SITE(34252)), add(s2_28236, Value(((num(({ const Value t54439 = e_28241; ({ const Value t54440[] = {Value(4.0)}; invoke(t54439, NM(126), SITE(34253), t54440, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54442, NM(574), t54441, SITE(34254)); t54441; }); });
}
Value X_28243 = get(get(m3_28242, NM(574), SITE(34255)), NM(83), SITE(34256)); double z_28244 = 3300.0; Value x_28245 = ({ const Value t54443 = K_28233; ({ const Value t54444[] = {X_28243, Value(z_28244)}; invoke(t54443, NM(296), SITE(34257), t54444, uint32_t(2)); }); }); Value y_28246 = ({ const Value t54445 = K_28233; ({ const Value t54446[] = {({ const Value t54447 = get(K_28233, NM(78), SITE(34258)); ({ const Value t54448[] = {X_28243, Value(z_28244)}; invoke(t54447, NM(53), SITE(34259), t54448, uint32_t(2)); }); }), Value(z_28244)}; invoke(t54445, NM(297), SITE(34260), t54446, uint32_t(2)); }); }); double k_28247 = (num(f3_28239) / num(add(Value(z_28244), dz_28240))); Value t_28248 = get(e_28241, NM(122), SITE(34261));
if ((std::fabs((num(X_28243) - num(s2_28236))) > 5000.0)) {
return undefined;
}
if (less(t_28248, Value(0.5), 0)) {
{
double a2_28252 = (less(t_28248, Value(0.06), 0) ? (num(t_28248) / 0.06) : std::exp(((-(num(t_28248) - 0.06)) * 8.0)));
(void)({ const Value t54449[] = {c2_28237, x_28245, Value((num(y_28246) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28252)}; call(G.lamp6_2801, undefined, t54449, uint32_t(6)); });
(void)({ const Value t54450[] = {c2_28237, x_28245, Value((num(y_28246) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28252)}; call(G.dot_2802, undefined, t54450, uint32_t(6)); });
}
}
Value col_28249 = ({ const Value t54451[] = {({ const Value t54452 = L3_28238; ({ const Value t54453[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54452, NM(267), SITE(34262), t54453, uint32_t(1)); }); }), get(L3_28238, NM(78), SITE(34263)), Value(0.1)}; call(G.mixc2_1626, undefined, t54451, uint32_t(3)); }); double V3_28250 = (34.0 + (16.0 * num(({ const Value t54454 = e_28241; ({ const Value t54455[] = {Value(5.0)}; invoke(t54454, NM(126), SITE(34264), t54455, uint32_t(1)); }); })))); double g_28251 = 1.62;
{ Box* i_28253 = box(Value(0.0));
for (bool t54456 = false;; t54456 = true) { if (t54456) { i_28253 = box(i_28253->v); (i_28253->v = Value((num(i_28253->v) + 1.0)));
 } if (!less(i_28253->v, Value(60.0), 0)) break;
{
double v_28255 = (V3_28250 * (0.35 + (0.65 * num(f3262(1.0, w_28234, e_28241, i_28253))))); double a2_28256 = (0.72 + (0.24 * (num(f3262(2.0, w_28234, e_28241, i_28253)) - 0.5))); double d_28257 = (truthy(double(i32(num(i_28253->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28258 = ({ double t54457 = ((v_28255 * std::sin(a2_28256)) * num(t_28248)); (t54457 - (((g_28251 / 2.0) * num(t_28248)) * num(t_28248))); });
if ((h4_28258 < 0.0)) {
continue;
}
double o_28259 = ({ double t54458 = (((v_28255 * std::cos(a2_28256)) * num(t_28248)) * d_28257); (t54458 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3262(3.0, w_28234, e_28241, i_28253)), 2.0)))))); });
(void)({ const Value t54460 = ({ const Value t54459[] = {col_28249, Value((0.5 * (1.0 - ((0.5 * num(t_28248)) / 60.0))))}; call(G.css2_1625, undefined, t54459, uint32_t(2)); }); set(c2_28237, NM(25), t54460, SITE(34265)); t54460; });
double q2_28260 = (1.1 + (num(t_28248) * 0.03));
(void)({ const Value t54461 = c2_28237; ({ const Value t54462[] = {Value((num(add(x_28245, Value((o_28259 * k_28247)))) - (q2_28260 / 2.0))), Value(((num(y_28246) - (h4_28258 * k_28247)) - (q2_28260 / 2.0))), Value(q2_28260), Value(q2_28260)}; invoke(t54461, NM(44), SITE(34266), t54462, uint32_t(4)); }); });
}
} }
return undefined;
}
// glassdome 92969
Value f3347(Value K_28928, Value P14_28929, Value x_28930, Value R3_28931, Value o_28932) { Globals& G = *now_; if (missing(o_28932)) o_28932 = Value(object()); 
const Value t56036 = K_28928; needObject(t56036); Value c2_28933 = get(t56036, NM(128), SITE(35212)); Value L3_28934 = get(t56036, NM(171), SITE(35213)); Value mat5_28935 = get(o_28932, NM(240), SITE(35214)); Value seed2_28936 = ({ const Value t56037 = get(o_28932, NM(106), SITE(35215)); truthy(t56037) ? t56037 : Value(1.0); }); Value h4_28937 = ({ const Value t56038 = get(o_28932, NM(182), SITE(35216)); truthy(t56038) ? t56038 : Value(0.62); }); Value n3_28938 = get(L3_28934, NM(203), SITE(35217)); Value inside12_28939 = ({ const Value t56039 = K_28928; ({ const Value t56040[] = {({ const Value t56041 = K_28928; ({ const Value t56042[] = {({ const Value t56043 = mat5_28935; ({ const Value t56044[] = {({ const Value t56045 = get(o_28932, NM(431), SITE(35218)); truthy(t56045) ? t56045 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t56043, NM(1630), SITE(35219), t56044, uint32_t(1)); }); }), ({ const Value t56046 = get(o_28932, NM(314), SITE(35220)); truthy(t56046) ? t56046 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28938)))}; invoke(t56041, NM(234), SITE(35221), t56042, uint32_t(3)); }); })}; invoke(t56039, NM(233), SITE(35222), t56040, uint32_t(1)); }); });
if (less(n3_28938, Value(0.02), 1)) {
(void)({ const Value t56047[] = {K_28928, ({ const Value t56048 = P14_28929; ({ const Value t56049[] = {x_28930}; invoke(t56048, NM(83), SITE(35223), t56049, uint32_t(1)); }); }), ({ const Value t56050 = P14_28929; ({ const Value t56051[] = {Value((num(R3_28931) * 0.2))}; invoke(t56050, NM(241), SITE(35224), t56051, uint32_t(1)); }); }), Value(((num(R3_28931) * num(get(P14_28929, NM(235), SITE(35225)))) * 1.7)), ({ const Value t56052 = get(o_28932, NM(314), SITE(35226)); truthy(t56052) ? t56052 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28938)))}; call(G.glow2_2239, undefined, t56047, uint32_t(6)); });
}
Value line8_28941 = ({ const Value t56053 = global(NM(154), SITE(35227)); ({ const Value t56054[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w3349, "", 2, {x_28930, R3_28931, h4_28937}, 2))}; invoke(t56053, NM(100), SITE(35228), t56054, uint32_t(2)); }); });
(void)({ const Value t56055 = P14_28929; ({ const Value t56056[] = {line8_28941, inside12_28939, Value(false)}; invoke(t56055, NM(245), SITE(35229), t56056, uint32_t(3)); }); });
if (((num(get(P14_28929, NM(235), SITE(35230))) * num(R3_28931)) > 12.0)) {
{
(void)({ const Value t56064 = ({ const Value t56057 = K_28928; ({ const Value t56058[] = {({ const Value t56059 = K_28928; ({ const Value t56060[] = {({ const Value t56061 = mat5_28935; ({ const Value t56062[] = {({ const Value t56063 = get(o_28932, NM(851), SITE(35231)); truthy(t56063) ? t56063 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t56061, NM(1630), SITE(35232), t56062, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28938)))}; invoke(t56059, NM(234), SITE(35233), t56060, uint32_t(3)); }); })}; invoke(t56057, NM(233), SITE(35234), t56058, uint32_t(1)); }); }); set(c2_28933, NM(25), t56064, SITE(35235)); t56064; });
(void)({ const Value t56065 = c2_28933; invoke(t56065, NM(159), SITE(35236), nullptr, uint32_t(0)); });
{ double i_28947 = 0.0;
for (; (i_28947 < 13.0); (i_28947 = (i_28947 + 1.0))) {
{
double u_28948 = ((((i_28947 + 0.5) / 13.0) * 1.8) - 0.9); double r_28949 = (num(R3_28931) * (0.07 + (0.1 * num(({ const Value t56067[] = {seed2_28936, Value(i_28947)}; call(G.hash_224, undefined, t56067, uint32_t(2)); }))))); double y_28950 = ({ double t56069 = (f3348(u_28948, R3_28931, h4_28937) - r_28949); Jmin(t56069, Jmax(r_28949, (num(R3_28931) * (0.06 + (0.22 * num(({ const Value t56068[] = {seed2_28936, Value(i_28947), Value(2.0)}; call(G.hash_224, undefined, t56068, uint32_t(3)); }))))))); });
if ((y_28950 < (r_28949 * 0.9))) {
continue;
}
(void)({ const Value t56070 = c2_28933; ({ const Value t56071[] = {({ const Value t56072 = P14_28929; ({ const Value t56073[] = {add(add(x_28930, Value((u_28948 * num(R3_28931)))), Value(r_28949))}; invoke(t56072, NM(83), SITE(35237), t56073, uint32_t(1)); }); }), ({ const Value t56074 = P14_28929; ({ const Value t56075[] = {Value(y_28950)}; invoke(t56074, NM(241), SITE(35238), t56075, uint32_t(1)); }); })}; invoke(t56070, NM(166), SITE(35239), t56071, uint32_t(2)); }); });
(void)({ const Value t56076 = c2_28933; ({ const Value t56077[] = {({ const Value t56078 = P14_28929; ({ const Value t56079[] = {add(x_28930, Value((u_28948 * num(R3_28931))))}; invoke(t56078, NM(83), SITE(35240), t56079, uint32_t(1)); }); }), ({ const Value t56080 = P14_28929; ({ const Value t56081[] = {Value(y_28950)}; invoke(t56080, NM(241), SITE(35241), t56081, uint32_t(1)); }); }), Value((r_28949 * num(get(P14_28929, NM(235), SITE(35242))))), Value(0.0), Value(G.TAU52_2885)}; invoke(t56076, NM(175), SITE(35243), t56077, uint32_t(5)); }); });
(void)({ const Value t56082 = c2_28933; ({ const Value t56083[] = {Value((num(({ const Value t56084 = P14_28929; ({ const Value t56085[] = {add(x_28930, Value((u_28948 * num(R3_28931))))}; invoke(t56084, NM(83), SITE(35244), t56085, uint32_t(1)); }); })) - 0.5)), ({ const Value t56086 = P14_28929; ({ const Value t56087[] = {Value(y_28950)}; invoke(t56086, NM(241), SITE(35245), t56087, uint32_t(1)); }); }), Value(1.0), Value((y_28950 * num(get(P14_28929, NM(235), SITE(35246)))))}; invoke(t56082, NM(214), SITE(35247), t56083, uint32_t(4)); }); });
}
} }
(void)({ const Value t56088 = c2_28933; invoke(t56088, NM(161), SITE(35248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56089 = P14_28929; ({ const Value t56090[] = {listed({line8_28941}), null, Value(1.1)}; invoke(t56089, NM(246), SITE(35249), t56090, uint32_t(3)); }); });
Value ribs3_28942 = Value(array());
for (Walk t56091(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t56091.next();) { Value u_28951 = t56091.now();
(void)({ const Value t56092 = ribs3_28942; ({ const Value t56093[] = {({ const Value t56094 = global(NM(154), SITE(35250)); ({ const Value t56095[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3350, "", 2, {x_28930, u_28951, R3_28931, h4_28937}, 2))}; invoke(t56094, NM(100), SITE(35251), t56095, uint32_t(2)); }); })}; invoke(t56092, NM(2), SITE(35252), t56093, uint32_t(1)); }); });
}
for (Walk t56096(listed({Value(0.36), Value(0.7)})); t56096.next();) { Value v_28955 = t56096.now();
(void)({ const Value t56097 = ribs3_28942; ({ const Value t56098[] = {listed({listed({Value((num(x_28930) - (num(R3_28931) * std::cos((num(v_28955) * 1.2))))), Value(({ double t56099 = (num(R3_28931) * num(h4_28937)); (t56099 * std::sin((num(v_28955) * 1.2))); }))}), listed({add(x_28930, Value((num(R3_28931) * std::cos((num(v_28955) * 1.2))))), Value(({ double t56100 = (num(R3_28931) * num(h4_28937)); (t56100 * std::sin((num(v_28955) * 1.2))); }))})})}; invoke(t56097, NM(2), SITE(35253), t56098, uint32_t(1)); }); });
}
(void)({ const Value t56101 = c2_28933; const Value t56103 = get(t56101, NM(45), SITE(35254)); const double t56104 = (num(t56103) * 0.6); set(t56101, NM(45), Value(t56104), SITE(35255)); t56104; });
(void)({ const Value t56105 = P14_28929; ({ const Value t56106[] = {ribs3_28942, null, Value(0.7)}; invoke(t56105, NM(246), SITE(35256), t56106, uint32_t(3)); }); });
(void)({ const Value t56107 = c2_28933; const Value t56109 = get(t56107, NM(45), SITE(35257)); const double t56110 = (num(t56109) / 0.6); set(t56107, NM(45), Value(t56110), SITE(35258)); t56110; });
(void)({ const Value t56111 = P14_28929; ({ const Value t56112[] = {Value((num(x_28930) - (num(R3_28931) * 1.04))), Value((-0.3)), Value((num(R3_28931) * 2.08)), Value(Jmax(0.6, (num(R3_28931) * 0.06))), ({ const Value t56113[] = {({ const Value t56114 = get(o_28932, NM(188), SITE(35259)); truthy(t56114) ? t56114 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28935, undefined, t56113, uint32_t(1)); })}; invoke(t56111, NM(82), SITE(35260), t56112, uint32_t(5)); }); });
return undefined;
}
// put6 94953
Value f3422(Value a2_29498, Value b_29499, Value t_29500, double L0_29492, double nb_29493, Value hide_29494) { Globals& G = *now_; 
{ double q2_29501 = Jmax(0.0, std::ceil(({ double t57205 = (num(a2_29498) - L0_29492); (t57205 / G.BIN2_3035); })));
for (; ({ double t57207 = q2_29501; (t57207 <= Jmin((nb_29493 - 1.0), (std::floor(({ double t57206 = (num(b_29499) - L0_29492); (t57206 / G.BIN2_3035); })) - 1.0))); }); (q2_29501 = (q2_29501 + 1.0))) {
if (less(t_29500, element(hide_29494, q2_29501), 0)) {
(void)({ const Value t57208 = t_29500; put(hide_29494, Value(q2_29501), t57208); t57208; });
}
} }
return undefined;
}
// function 95379
Value w3472(const Call& c) { (void)c;   const Value a2_29863 = c.fn->held_()[0]; const Value w_29864 = c.fn->held_()[1]; const double g_29873 = num(c.fn->held_()[2]);  Value __29881 = c[0]; Value e_29882 = c[1]; 
return listed({listed({({ Value t58131 = add(a2_29863, Value(1.0)); add(t58131, Value(({ double t58130 = (num(e_29882) * (num(w_29864) - 2.0)); (t58130 / Jround((num(w_29864) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58133 = add(a2_29863, Value(1.0)); add(t58133, Value(({ double t58132 = (num(e_29882) * (num(w_29864) - 2.0)); (t58132 / Jround((num(w_29864) / 3.0))); }))); }), Value((g_29873 - 1.0))})});
}
// function 95395
Value w3476(const Call& c) { (void)c;   const Value a2_29886 = c.fn->held_()[0]; const Value w_29887 = c.fn->held_()[1];  Value __29898 = c[0]; Value e_29899 = c[1]; Value l_29900 = c[2]; 
Value x_29901 = ({ Value t58166 = add(a2_29886, Value(0.8)); add(t58166, Value(({ double t58165 = ((num(w_29887) - 1.6) * num(e_29899)); (t58165 / Jmax(3.0, (double(i32((num(w_29887) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29901, Value(4.0)}), listed({x_29901, Value(5.2)})});
}
// dome2 95915
Value f3526(Value K_30257, Value on13_30258) { Globals& G = *now_; 
const Value t59091 = K_30257; needObject(t59091); Value c2_30259 = get(t59091, NM(128), SITE(36802)); Value L3_30260 = get(t59091, NM(171), SITE(36803)); double a2_30261 = ({ double t59095 = ({ Value t59093 = get(L3_30260, NM(203), SITE(36804)); (num(t59093) * num(({ const Value t59092[] = {on13_30258}; call(G.clamp4_220, undefined, t59092, uint32_t(1)); }))); }); (t59095 * ({ double t59094 = (0.5 + (0.5 * num(get(get(K_30257, NM(120), SITE(36805)), NM(186), SITE(36806))))); (t59094 + (0.3 * num(get(get(K_30257, NM(120), SITE(36807)), NM(103), SITE(36808))))); })); });
if ((a2_30261 < 0.03)) {
return undefined;
}
Value y_30262 = add(get(K_30257, NM(612), SITE(36809)), Value(10.0)); double h4_30263 = (num(get(get(K_30257, NM(82), SITE(36810)), NM(182), SITE(36811))) * 0.44); Value g_30264 = ({ const Value t59096 = c2_30259; ({ const Value t59097[] = {Value(0.0), y_30262, Value(0.0), Value((num(y_30262) - h4_30263))}; invoke(t59096, NM(265), SITE(36812), t59097, uint32_t(4)); }); }); Value neon_30265 = ({ const Value t59098 = get(K_30257, NM(119), SITE(36813)); ({ const Value t59099[] = {get(K_30257, NM(77), SITE(36814)), Value(function(w3527, "", 1, {}, 2))}; invoke(t59098, NM(302), SITE(36815), t59099, uint32_t(2)); }); }); Value q2_30266 = ({ const Value t59100 = K_30257; ({ const Value t59101[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30265)))}; invoke(t59100, NM(234), SITE(36816), t59101, uint32_t(3)); }); });
(void)({ const Value t59102 = g_30264; ({ const Value t59103[] = {Value(0.0), ({ const Value t59104 = K_30257; ({ const Value t59105[] = {q2_30266, Value((0.6 * a2_30261))}; invoke(t59104, NM(233), SITE(36817), t59105, uint32_t(2)); }); })}; invoke(t59102, NM(43), SITE(36818), t59103, uint32_t(2)); }); });
(void)({ const Value t59106 = g_30264; ({ const Value t59107[] = {Value(0.35), ({ const Value t59108 = K_30257; ({ const Value t59109[] = {({ const Value t59110 = K_30257; ({ const Value t59111[] = {q2_30266, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59110, NM(234), SITE(36819), t59111, uint32_t(3)); }); }), Value((0.3 * a2_30261))}; invoke(t59108, NM(233), SITE(36820), t59109, uint32_t(2)); }); })}; invoke(t59106, NM(43), SITE(36821), t59107, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30264; ({ const Value t59113[] = {Value(1.0), ({ const Value t59114 = K_30257; ({ const Value t59115[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59114, NM(233), SITE(36822), t59115, uint32_t(2)); }); })}; invoke(t59112, NM(43), SITE(36823), t59113, uint32_t(2)); }); });
(void)({ const Value t59116 = g_30264; set(c2_30259, NM(25), t59116, SITE(36824)); t59116; });
(void)({ const Value t59117 = c2_30259; ({ const Value t59118[] = {get(get(K_30257, NM(82), SITE(36825)), NM(7), SITE(36826)), Value((num(y_30262) - h4_30263)), get(get(K_30257, NM(82), SITE(36827)), NM(4), SITE(36828)), Value(h4_30263)}; invoke(t59117, NM(44), SITE(36829), t59118, uint32_t(4)); }); });
return undefined;
}
// land 101079
Value f3685(Value a2_31521, Value b_31522, Value sc_31470, Value out10_31472, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { 
return ({ const Value t62162 = sc_31470; ({ const Value t62163[] = {out10_31472, ({ Value t62166 = ({ Value t62165 = get(q2_31495, NM(7), SITE(38327)); add(t62165, Value(({ Value t62164 = get(q2_31495, NM(128), SITE(38328)); (num(t62164) * num(add(v_31507, Value((num(side7_31486) * num(b_31522)))))); }))); }); add(t62166, Value((num(get(q2_31495, NM(115), SITE(38329))) * num(a2_31521)))); }), Value(({ Value t62169 = ({ Value t62168 = get(q2_31495, NM(108), SITE(38330)); add(t62168, Value(({ Value t62167 = get(q2_31495, NM(115), SITE(38331)); (num(t62167) * num(add(v_31507, Value((num(side7_31486) * num(b_31522)))))); }))); }); (num(t62169) - (num(get(q2_31495, NM(128), SITE(38332))) * num(a2_31521))); })), add(Value(X_31491), a2_31521)}; invoke(t62162, NM(423), SITE(38333), t62163, uint32_t(4)); }); });
}
// wall4 101960
Value f3733(Value p_31925, Value e_31926) { 
return (less(e_31926, Value(0.0), 0) ? Value(((-num(get(p_31925, NM(1664), SITE(38832)))) - 1.0)) : add(get(p_31925, NM(1665), SITE(38833)), Value(1.0)));
}
// band5 101969
Value f3741(Value e_31939, Value s0_31940, Value s1_31941, Value h0_31942, Value h1_31943, double d0_31944, double d1_31945, Value c0_31946, Value c1_31947, double k_31948, double grit_31949, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880, Value t_31881, Value K_31885) { if (missing(k_31948)) k_31948 = 18.0; if (missing(grit_31949)) grit_31949 = 0.0; 
Value p_31950 = f3731(s0_31940, C5_31886, sc_31878, out10_31880); Value q2_31951 = f3731(s1_31941, C5_31886, sc_31878, out10_31880); Value A3_31952 = f3732(p_31950, Value(({ Value t63273 = f3733(p_31950, e_31939); (num(t63273) - (num(e_31939) * d0_31944)); })), h0_31942, out10_31880); Value B12_31953 = f3732(q2_31951, Value(({ Value t63274 = f3733(q2_31951, e_31939); (num(t63274) - (num(e_31939) * d0_31944)); })), h0_31942, out10_31880); Value D9_31954 = f3732(q2_31951, Value(({ Value t63275 = f3733(q2_31951, e_31939); (num(t63275) - (num(e_31939) * d1_31945)); })), h1_31943, out10_31880); Value E2_31955 = f3732(p_31950, Value(({ Value t63276 = f3733(p_31950, e_31939); (num(t63276) - (num(e_31939) * d1_31945)); })), h1_31943, out10_31880); double a0_31956 = (truthy(grit_31949) ? f3740(s0_31940, t_31881, K_31885) : 0.0); double a1_31957 = (truthy(grit_31949) ? f3740(s1_31941, t_31881, K_31885) : 0.0); Value g0_31958 = (truthy(grit_31949) ? h0_31942 : Value(0.0)); Value g1_31959 = (truthy(grit_31949) ? h1_31943 : Value(0.0));
(void)({ const Value t63277 = L3_31879; ({ const Value t63278[] = {A3_31952, c0_31946, Value(k_31948), Value(a0_31956), g0_31958}; invoke(t63277, NM(448), SITE(38840), t63278, uint32_t(5)); }); });
(void)({ const Value t63279 = L3_31879; ({ const Value t63280[] = {B12_31953, c1_31947, Value(k_31948), Value(a1_31957), g0_31958}; invoke(t63279, NM(448), SITE(38841), t63280, uint32_t(5)); }); });
(void)({ const Value t63281 = L3_31879; ({ const Value t63282[] = {D9_31954, c1_31947, Value(k_31948), Value(a1_31957), g1_31959}; invoke(t63281, NM(448), SITE(38842), t63282, uint32_t(5)); }); });
(void)({ const Value t63283 = L3_31879; ({ const Value t63284[] = {A3_31952, c0_31946, Value(k_31948), Value(a0_31956), g0_31958}; invoke(t63283, NM(448), SITE(38843), t63284, uint32_t(5)); }); });
(void)({ const Value t63285 = L3_31879; ({ const Value t63286[] = {D9_31954, c1_31947, Value(k_31948), Value(a1_31957), g1_31959}; invoke(t63285, NM(448), SITE(38844), t63286, uint32_t(5)); }); });
(void)({ const Value t63287 = L3_31879; ({ const Value t63288[] = {E2_31955, c0_31946, Value(k_31948), Value(a0_31956), g1_31959}; invoke(t63287, NM(448), SITE(38845), t63288, uint32_t(5)); }); });
return undefined;
}
// V3 102012
Value f3745(Value p_31986, Value u_31987, Value d_31988, Value out10_31880) { 
double r_31989 = f3744(p_31986); double k_31990 = (M_PI * num(u_31987));
return ({ double t63294 = ({ double t63293 = f3743(p_31986); (t63293 - ((r_31989 - num(d_31988)) * std::cos(k_31990))); }); f3732(p_31986, Value(t63294), Value((2.75 + ((2.95 - num(d_31988)) * Jpow(Jmax(0.0, std::sin(k_31990)), 0.92)))), out10_31880); });
}
// function 102687
Value w3813(const Call& c) { (void)c;   const Value c2_32451 = c.fn->held_()[0];  const Value t63737 = listOf(c[0]); Value x_32579 = element(t63737, 0.0); Value y_32580 = element(t63737, 1.0); Value i_32581 = c[1]; 
return (truthy(i_32581) ? ({ const Value t63738 = c2_32451; ({ const Value t63739[] = {x_32579, y_32580}; invoke(t63738, NM(165), SITE(39107), t63739, uint32_t(2)); }); }) : ({ const Value t63740 = c2_32451; ({ const Value t63741[] = {x_32579, y_32580}; invoke(t63740, NM(166), SITE(39108), t63741, uint32_t(2)); }); }));
}
// function 104698
Value w3830(const Call& c) { (void)c;   const Value q2_32654 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32685 = c[0]; Value X_32686 = c[1]; Value h4_32687 = c[2]; 
if (({ Value t64051 = ({ const Value t64050[] = {Value(0.0)}; call(h4_32687, undefined, t64050, uint32_t(1)); }); less(t64051, Value((equal(q2_32654, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32688 = ({ Value t64053 = add(L3_32652, Value(1.0)); add(t64053, Value((7.0 * num(({ const Value t64052[] = {Value(1.0)}; call(h4_32687, undefined, t64052, uint32_t(1)); }))))); }); Value l_32689 = Value(array());
{ double k_32690 = 0.0;
for (; (k_32690 < 4.0); (k_32690 = (k_32690 + 1.0))) {
(void)({ const Value t64055 = l_32689; ({ const Value t64056[] = {listed({add(X_32686, Value(({ double t64058 = k_32690; (t64058 * (1.0 + (2.0 * num(({ const Value t64057[] = {Value(2.0)}; call(h4_32687, undefined, t64057, uint32_t(1)); }))))); }))), add(o_32688, Value(((num(({ const Value t64059[] = {Value(3.0), Value(k_32690)}; call(h4_32687, undefined, t64059, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64055, NM(2), SITE(39244), t64056, uint32_t(1)); }); });
} }
(void)({ const Value t64060 = out10_32651; ({ const Value t64061[] = {made(SHAPE(584), {l_32689, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64060, NM(2), SITE(39245), t64061, uint32_t(1)); }); });
}
}
if (({ Value t64063 = ({ const Value t64062[] = {Value(4.0)}; call(h4_32687, undefined, t64062, uint32_t(1)); }); less(t64063, Value((equal(q2_32654, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32691 = ({ Value t64065 = add(L3_32652, Value(0.4)); add(t64065, Value((6.4 * num(({ const Value t64064[] = {Value(5.0)}; call(h4_32687, undefined, t64064, uint32_t(1)); }))))); }); double v_32692 = (less(({ const Value t64066[] = {Value(6.0)}; call(h4_32687, undefined, t64066, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32693 = (1.2 + (1.8 * num(({ const Value t64067[] = {Value(7.0)}; call(h4_32687, undefined, t64067, uint32_t(1)); })))); double k_32694 = (2.0 + (5.0 * num(({ const Value t64068[] = {Value(8.0)}; call(h4_32687, undefined, t64068, uint32_t(1)); }))));
(void)({ const Value t64069 = out10_32651; ({ const Value t64070[] = {made(SHAPE(583), {listed({listed({X_32686, o_32691}), listed({add(X_32686, Value(k_32694)), o_32691}), listed({add(X_32686, Value(k_32694)), add(o_32691, Value(w_32693))}), listed({X_32686, add(o_32691, Value(w_32693))})}), listed({Value(v_32692), Value(v_32692), Value(v_32692)})})}; invoke(t64069, NM(2), SITE(39246), t64070, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104818
Value w3853(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32701 = c.fn->held_()[0]; const Value X_32833 = c.fn->held_()[1];  Value k_32836 = c[0]; 
return ({ Value t64198 = element(lime_32701, k_32836); add(t64198, Value(({ double t64197 = ((140.0 - num(element(lime_32701, k_32836))) * 0.5); (t64197 * num(({ const Value t64196[] = {Value((num(X_32833) / 90.0))}; call(G.clamp4_220, undefined, t64196, uint32_t(1)); }))); }))); });
}
// H6 105340
Value f3909(double q2_33271, Value up6_33175, Value m3_33178, double o_33267) { 
return ({ const Value t64813[] = {add(m3_33178, Value(f3908(q2_33271))), Value(o_33267)}; call(up6_33175, undefined, t64813, uint32_t(2)); });
}
// function 107358
Value w3948(const Call& c) { (void)c;     Value s2_33530 = c[0]; 
return Value(((equal(get(s2_33530, NM(1713), SITE(40416)), TX(61)) || equal(get(s2_33530, NM(1713), SITE(40417)), TX(1779))) || equal(get(s2_33530, NM(1713), SITE(40418)), TX(2111))));
}
// uv 107595
Value f3986(Value t_33725, double y2_33726, Value w2_33727, Value U2_33569, double xs_33701, Value tube7_33700, Value card3_33558, double W8_33567, double T4_33568) { 
double k_33728 = (std::fabs((Jmod((Jmod(((num(t_33725) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33728 = (-k_33728));
return f3959(Value((xs_33701 + (((truthy(tube7_33700) ? ((-0.04) + (0.15 * k_33728)) : ((0.97 * k_33728) * 0.5)) * 2.0) * num(w2_33727)))), Value(y2_33726), card3_33558, W8_33567, T4_33568);
}
// function 107679
Value w4003(const Call& c) { (void)c;     Value q2_33828 = c[0]; 
return Value((Jround((num(get(q2_33828, NM(224), SITE(40773))) * 2.0)) / 2.0));
}
// function 107911
Value w4051(const Call& c) { (void)c;   const Value g_34051 = c.fn->held_()[0]; const Value card3_34042 = c.fn->held_()[1]; const double k_34048 = num(c.fn->held_()[2]);  const Value t66522 = listOf(c[0]); Value x_34067 = element(t66522, 0.0); Value y_34068 = element(t66522, 1.0); Value i_34069 = c[1]; 
return ({ const Value t66523 = g_34051; const Value t66524 = element(t66523, (truthy(i_34069) ? TX(102) : TX(103))); ({ const Value t66525[] = {Value(((num(x_34067) - num(get(card3_34042, NM(222), SITE(41084)))) * k_34048)), Value(((num(get(card3_34042, NM(225), SITE(41085))) - num(y_34068)) * k_34048))}; call(t66524, t66523, t66525, uint32_t(2)); }); });
}
// ds 108117
double f4071(Value x_34217, Value b_34218, Value sg_34176, double cs2_34185, double sn_34186) { 
return ({ double t66684 = (less(sg_34176, Value(0.0), 0) ? (num(x_34217) * cs2_34185) : ((-num(x_34217)) * cs2_34185)); (t66684 + (num(b_34218) * sn_34186)); });
}
// one8 108305
Value f4109(Value a2_34439, Value d_34440, Value g_34436, Box* x02_34428, Value y02_34429, Box* x12_34430, Value y12_34431, Value L3_34419, Value c2_34414) { 
Value y_34441 = element(g_34436, 1.0);
for (Walk t66912(listed({listed({a2_34439, x02_34428->v, y02_34429}), listed({d_34440, x12_34430->v, y02_34429}), listed({d_34440, x12_34430->v, y12_34431}), listed({a2_34439, x02_34428->v, y02_34429}), listed({d_34440, x12_34430->v, y12_34431}), listed({a2_34439, x02_34428->v, y12_34431})})); t66912.next();) { const Value t66913 = listOf(t66912.now()); Value q2_34442 = element(t66913, 0.0); Value u_34443 = element(t66913, 1.0); Value v_34444 = element(t66913, 2.0);
(void)({ const Value t66914 = L3_34419; ({ const Value t66915[] = {element(q2_34442, 0.0), add(y_34441, v_34444), element(q2_34442, 1.0), Value(f4107(u_34443, c2_34414)), Value(f4108(v_34444, c2_34414))}; invoke(t66914, NM(2), SITE(41450), t66915, uint32_t(5)); }); });
}
return undefined;
}
// lamps 108380
double f4113(Value x_34454, double X_34455, Value Y_34456, Value H6_34457, Value q2_34458) { Globals& G = *now_; 
double W8_34459 = Jround((num(H6_34457) * 0.37)); double s2_34460 = (num(H6_34457) / 7.3); double r_34461 = (s2_34460 * 0.36); Value a2_34462 = ({ const Value t66933 = get(q2_34458, NM(575), SITE(41459)); truthy(t66933) ? t66933 : Value(0.0); }); double cx_34464 = (X_34455 + (W8_34459 / 2.0)); double d_34465 = (W8_34459 * 0.235); Value on13_34466 = TX(2421); Value M7_34467 = get(q2_34458, NM(1734), SITE(41460)); Value T4_34468 = get(q2_34458, NM(1735), SITE(41461));
(void)({ const Value t66934 = TX(2422); set(x_34454, NM(25), t66934, SITE(41462)); t66934; });
(void)({ const Value t66935 = TX(2423); set(x_34454, NM(158), t66935, SITE(41463)); t66935; });
(void)({ const double t66936 = 1.0; set(x_34454, NM(162), Value(t66936), SITE(41464)); t66936; });
(void)({ const Value t66937 = x_34454; invoke(t66937, NM(159), SITE(41465), nullptr, uint32_t(0)); });
(void)({ const Value t66938 = x_34454; ({ const Value t66939[] = {Value((X_34455 + 0.5)), add(Y_34456, Value(0.5)), Value(W8_34459), H6_34457, Value(5.0)}; invoke(t66938, NM(1507), SITE(41466), t66939, uint32_t(5)); }); });
(void)({ const Value t66940 = x_34454; invoke(t66940, NM(161), SITE(41467), nullptr, uint32_t(0)); });
(void)({ const Value t66941 = x_34454; invoke(t66941, NM(163), SITE(41468), nullptr, uint32_t(0)); });
(void)({ const Value t66942 = TX(2424); set(x_34454, NM(25), t66942, SITE(41469)); t66942; });
(void)({ const Value t66943 = x_34454; ({ const Value t66944[] = {Value((cx_34464 - 0.5)), add(Y_34456, Value(6.0)), Value(1.0), Value((num(H6_34457) - 12.0))}; invoke(t66943, NM(44), SITE(41470), t66944, uint32_t(4)); }); });

for (Walk t66945(listed({listed({Value((-d_34465)), T4_34468}), listed({Value(d_34465), M7_34467})})); t66945.next();) { const Value t66946 = listOf(t66945.now()); Value e_34477 = element(t66946, 0.0); Value l_34478 = element(t66946, 1.0);
{
(void)({ Value t66950 = add(Value(cx_34464), e_34477); Value t66951 = f4114(Value(0.0), Y_34456, s2_34460); f4115(t66950, t66951, Value(!!truthy(({ Value t66948; t66948 = ({ const Value t66949 = l_34478; if (t66949.none()) goto L66947; get(t66949, NM(1736), SITE(41471)); }); L66947: t66948; }))), on13_34466, 0.86, x_34454, r_34461); });
(void)({ Value t66955 = add(Value(cx_34464), e_34477); Value t66956 = f4114(Value(1.0), Y_34456, s2_34460); f4115(t66955, t66956, Value(!!truthy(({ Value t66953; t66953 = ({ const Value t66954 = l_34478; if (t66954.none()) goto L66952; get(t66954, NM(1492), SITE(41472)); }); L66952: t66953; }))), on13_34466, 0.86, x_34454, r_34461); });
{ double i_34479 = 0.0;
for (; (i_34479 < 3.0); (i_34479 = (i_34479 + 1.0))) {
(void)({ Value t66960 = add(Value(cx_34464), e_34477); Value t66961 = f4114(Value((i_34479 + 2.0)), Y_34456, s2_34460); Value t66962 = ({ const Value t66959 = ({ const bool t66958 = less(e_34477, Value(0.0), 1); t66958 ? Value(t66958) : T4_34468; }); !truthy(t66959) ? t66959 : Value((truthy(get(q2_34458, NM(1737), SITE(41473))) ? equal(a2_34462, Value(3.0)) : equal(a2_34462, Value((i_34479 + 1.0))))); }); f4115(t66960, t66961, t66962, get(G.C_30, NM(36), SITE(41474)), MISSING, x_34454, r_34461); });
} }
(void)({ Value t66963 = add(Value(cx_34464), e_34477); Value t66964 = f4114(Value(5.0), Y_34456, s2_34460); f4115(t66963, t66964, Value((less(a2_34462, Value(4.0), 3) && (less(e_34477, Value(0.0), 0) ? !!truthy(T4_34468) : !truthy(get(M7_34467, NM(479), SITE(41475)))))), TX(2425), MISSING, x_34454, r_34461); });
(void)({ Value t66968 = add(Value(cx_34464), e_34477); Value t66969 = f4114(Value(6.0), Y_34456, s2_34460); bool t66970 = !!truthy(({ Value t66966; t66966 = ({ const Value t66967 = l_34478; if (t66967.none()) goto L66965; get(t66967, NM(479), SITE(41476)); }); L66965: t66966; })); f4115(t66968, t66969, Value(t66970), get(G.C_30, NM(1097), SITE(41477)), MISSING, x_34454, r_34461); });
}
}
if (truthy(get(q2_34458, NM(387), SITE(41478)))) {
{
(void)({ const Value t66971 = TX(9); set(x_34454, NM(28), t66971, SITE(41479)); t66971; });
(void)({ const Value t66972 = TX(2426); set(x_34454, NM(1738), t66972, SITE(41480)); t66972; });

(void)({ const Value t66974 = ({ const Value t66973[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66973, uint32_t(2)); }); set(x_34454, NM(24), t66974, SITE(41481)); t66974; });
(void)f4116(0.0, 2.0, get(({ const Value t66975 = x_34454; ({ const Value t66976[] = {TX(2427)}; invoke(t66975, NM(26), SITE(41482), t66976, uint32_t(1)); }); }), NM(27), SITE(41483)), x_34454, X_34455, s2_34460, Y_34456);
if (truthy(get(M7_34467, NM(479), SITE(41484)))) {
(void)f4116(6.0, 1.0, get(({ const Value t66977 = x_34454; ({ const Value t66978[] = {TX(2428)}; invoke(t66977, NM(26), SITE(41485), t66978, uint32_t(1)); }); }), NM(27), SITE(41486)), x_34454, X_34455, s2_34460, Y_34456);
}
for (Walk t66979(({ Arr* t66981 = array(3); t66981->push(listed({Value(0.0), TX(2427), get(M7_34467, NM(1736), SITE(41487))})); t66981->push(listed({Value(1.0), TX(2429), get(M7_34467, NM(1492), SITE(41488))})); spread(t66981, (truthy(get(M7_34467, NM(479), SITE(41489))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66981}; })); t66979.next();) { const Value t66980 = listOf(t66979.now()); Value i_34484 = element(t66980, 0.0); Value s22_34485 = element(t66980, 1.0); Value lit6_34486 = element(t66980, 2.0);
{
(void)({ const Value t66983 = ({ const Value t66982[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66982, uint32_t(2)); }); set(x_34454, NM(24), t66983, SITE(41490)); t66983; });
(void)({ const double t66984 = 3.0; set(x_34454, NM(162), Value(t66984), SITE(41491)); t66984; });
(void)({ const Value t66985 = TX(82); set(x_34454, NM(156), t66985, SITE(41492)); t66985; });
(void)({ const Value t66986 = TX(2430); set(x_34454, NM(158), t66986, SITE(41493)); t66986; });
(void)({ const Value t66987 = x_34454; ({ const Value t66988[] = {s22_34485, Value((X_34455 - 7.0)), f4114(i_34484, Y_34456, s2_34460)}; invoke(t66987, NM(1739), SITE(41494), t66988, uint32_t(3)); }); });
(void)({ const Value t66989 = (equal(i_34484, Value(6.0)) ? get(G.C_30, NM(1097), SITE(41495)) : (truthy(lit6_34486) ? TX(2421) : get(G.C_30, NM(857), SITE(41496)))); set(x_34454, NM(25), t66989, SITE(41497)); t66989; });
(void)({ const Value t66990 = x_34454; ({ const Value t66991[] = {s22_34485, Value((X_34455 - 7.0)), f4114(i_34484, Y_34456, s2_34460)}; invoke(t66990, NM(29), SITE(41498), t66991, uint32_t(3)); }); });
}
}
(void)({ const Value t66992 = TX(12); set(x_34454, NM(28), t66992, SITE(41499)); t66992; });
(void)({ const Value t66993 = TX(2431); set(x_34454, NM(1738), t66993, SITE(41500)); t66993; });
}
}
return W8_34459;
}
// places2 109447
Value f4168(Value S37_34771, Value E2_34769, double a2_34758, Value b_34759, Value L3_34754, Value F6_34770, bool home2_34772, Value m3_34756, Value sc_34753, Value S03_34757, Value seats2_34773, Value out10_34755, Value cache2_34760) { Globals& G = *now_; 
if (truthy(get(S37_34771, NM(249), SITE(42017)))) {
(void)f4169(S37_34771, E2_34769, a2_34758, b_34759, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
Value wide4_34778 = ({ const Value t67895 = get(S37_34771, NM(299), SITE(42018)); truthy(t67895) ? t67895 : Value(12.1); });
{ double X_34794 = a2_34758;
for (; less(Value(X_34794), b_34759, 0); (void)(X_34794 = (X_34794 + 20.0))) {
if ((({ double t67897 = X_34794; less(Value(t67897), add(E2_34769, Value(40.0)), 0); }) && ({ double t67898 = X_34794; (t67898 > ((-G.BACK2_3506) - 20.0)); }))) {
for (Walk t67899(listed({Value((-1.0)), Value(1.0)})); t67899.next();) { Value s2_34795 = t67899.now();
{
double o_34796 = (less(s2_34795, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502);
(void)({ double t67900 = X_34794; double t67901 = (X_34794 + 20.0); double t67902 = (o_34796 + (num(s2_34795) * (truthy(get(S37_34771, NM(249), SITE(42019))) ? 17.2 : 12.2))); f4191(Value(t67900), Value(t67901), o_34796, Value(t67902), Value((-0.005)), f4170(X_34794, S37_34771, sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
} }
(void)({ wide4_34778; undefined; });
for (Walk t67903(listed({Value((-1.0)), Value(1.0)})); t67903.next();) { Value s2_34797 = t67903.now();
{ Box* n3_34798 = box(Value(std::floor(((a2_34758 - 45.0) / G.G12_3509))));
for (bool t67904 = false;; t67904 = true) { if (t67904) { n3_34798 = box(n3_34798->v); (n3_34798->v = Value((num(n3_34798->v) + 1.0)));
 } if (!less(Value((({ Value t67905 = n3_34798->v; (num(t67905) * G.G12_3509); }) - 10.0)), b_34759, 0)) break;
{
Value K_34799 = f3822(S37_34771, n3_34798->v, s2_34797, F6_34770, 1.0);
if (truthy(({ const bool t67906 = home2_34772; !t67906 ? Value(t67906) : get(m3_34756, NM(909), SITE(42020)); }))) {
{
if ((less(s2_34797, Value(0.0), 0) && equal(n3_34798->v, Value(1.0)))) {
{
(void)({ const Value t67909 = ({ const Value t67907 = get(K_34799, NM(181), SITE(42021)); ({ const Value t67908[] = {Value(function(w4171, "", 1, {}, 2))}; invoke(t67907, NM(52), SITE(42022), t67908, uint32_t(1)); }); }); set(K_34799, NM(181), t67909, SITE(42023)); t67909; });
(void)({ const double t67910 = 0.0; set(get(K_34799, NM(125), SITE(42024)), NM(54), Value(t67910), SITE(42025)); t67910; });
}
}
(void)f4129(K_34799, f4128(m3_34756, get(m3_34756, NM(909), SITE(42026))));
}
}
Value low9_34801 = construct(global(NM(396), SITE(42027)), nullptr, uint32_t(0));
for (Walk t67911(get(K_34799, NM(181), SITE(42028))); t67911.next();) { Value f3_34810 = t67911.now();
{
double X_34811 = (num(({ Value t67912 = element(element(get(f3_34810, NM(221), SITE(42029)), 0.0), 0.0); add(t67912, element(element(get(f3_34810, NM(221), SITE(42030)), 2.0), 0.0)); })) / 2.0);
if (!f4188(Value(X_34811), a2_34758, b_34759)) {
continue;
}
Value y_34812 = f4173(get(f3_34810, NM(236), SITE(42031)), S37_34771, low9_34801, a2_34758, b_34759, sc_34753, s2_34797, S03_34757, cache2_34760, out10_34755); Value q2_34813 = ({ const Value t67913 = get(f3_34810, NM(221), SITE(42032)); ({ const Value t67914[] = {Value(function(w4174, "", 1, {y_34812, s2_34797, out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67913, NM(16), SITE(42033), t67914, uint32_t(1)); }); });
(void)({ const Value t67915 = L3_34754; ({ const Value t67916[] = {element(q2_34813, 0.0), element(q2_34813, 1.0), element(q2_34813, 2.0), element(q2_34813, 3.0), (truthy(get(f3_34810, NM(122), SITE(42042))) ? f4189(get(f3_34810, NM(128), SITE(42034)), sc_34753) : (((equal(get(f3_34810, NM(135), SITE(42037)), Value(2.0)) && (std::fabs(({ Value t67919 = element(element(get(f3_34810, NM(221), SITE(42038)), 1.0), 0.0); (num(t67919) - num(element(element(get(f3_34810, NM(221), SITE(42039)), 0.0), 0.0))); })) > 0.5)) && (({ Value t67920 = element(element(get(f3_34810, NM(221), SITE(42040)), 2.0), 1.0); (num(t67920) - num(element(element(get(f3_34810, NM(221), SITE(42041)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t67917 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67918[] = {Value(function(w4175, "", 1, {f3_34810}, 2))}; invoke(t67917, NM(16), SITE(42035), t67918, uint32_t(1)); }); }) : get(f3_34810, NM(128), SITE(42036)))), get(f3_34810, NM(135), SITE(42043))}; invoke(t67915, NM(1625), SITE(42044), t67916, uint32_t(6)); }); });
}
}
(void)({ const Value t67921 = get(K_34799, NM(125), SITE(42045)); ({ const Value t67922[] = {Value(function(w4176, "", 1, {seats2_34773, Value(a2_34758), b_34759, s2_34797, S37_34771, low9_34801, sc_34753, S03_34757, cache2_34760, out10_34755}, 2))}; invoke(t67921, NM(21), SITE(42046), t67922, uint32_t(1)); }); });
(void)({ const Value t67923 = get(K_34799, NM(258), SITE(42047)); ({ const Value t67924[] = {Value(function(w4177, "", 2, {S37_34771, out10_34755, Value(reinterpret_cast<uint64_t>(n3_34798), 0), s2_34797, Value(a2_34758), b_34759, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67923, NM(21), SITE(42048), t67924, uint32_t(1)); }); });
}
} }
}
{
double n3_34825 = 0.0;
for (Walk t67925(f3823(S37_34771, Value(a2_34758), Value(Jmin(num(b_34759), num(E2_34769))), F6_34770)); t67925.next();) { Value q2_34826 = t67925.now();
if (truthy(({ const Value t67928 = ({ const Value t67926 = get(q2_34826, NM(128), SITE(42049)); !truthy(t67926) ? t67926 : Value(f4188(element(element(get(q2_34826, NM(221), SITE(42050)), 0.0), 0.0), a2_34758, b_34759)); }); !truthy(t67928) ? t67928 : Value(({ Value t67927 = element(element(get(q2_34826, NM(221), SITE(42051)), 1.0), 0.0); less(t67927, Value((-G.BACK2_3506)), 1); })); }))) {
{
double h4_34827 = (truthy(get(q2_34826, NM(108), SITE(42053))) ? (0.01 + (0.004 * num(get(q2_34826, NM(108), SITE(42052))))) : (0.008 + (0.004 * Jmod(({ const double t67929 = n3_34825; n3_34825 = (t67929 + 1.0); t67929; }), 3.0))));
(void)({ const Value t67930 = L3_34754; ({ Arr* t67931 = array(3); spread(t67931, ({ const Value t67932 = get(q2_34826, NM(221), SITE(42054)); ({ const Value t67933[] = {Value(function(w4178, "", 2, {Value(h4_34827), q2_34826, out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67932, NM(16), SITE(42055), t67933, uint32_t(1)); }); })); t67931->push(f4189(get(q2_34826, NM(128), SITE(42056)), sc_34753)); t67931->push(Value(0.0)); const Value t67931r = invoke(t67930, NM(1625), SITE(42057), t67931->a, uint32_t(t67931->n)); keep(t67931); t67931r; }); });
}
}
}
}
if (equal(get(S37_34771, NM(66), SITE(42058)), Value(1.0))) {
{
Value lime_34831 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t67934(listed({Value((G.EL2_3501 + 0.2)), Value((G.ER2_3502 - 0.2)), Value(G.MID2_3507)})); t67934.next();) { Value o_34832 = t67934.now();
{ double X_34833 = (std::ceil((a2_34758 / 5.0)) * 5.0);
for (; less(Value(X_34833), b_34759, 0); (void)(X_34833 = (X_34833 + 5.0))) {
if ((({ double t67936 = X_34833; (t67936 > (-G.BACK2_3506)); }) && less(Value(X_34833), E2_34769, 0))) {
(void)({ double t67938 = X_34833; double t67939 = ({ double t67937 = X_34833; (t67937 + (equal(o_34832, Value(G.MID2_3507)) ? 2.4 : 5.0)); }); double t67940 = (num(o_34832) - 0.05); f4191(Value(t67938), Value(t67939), t67940, add(o_34832, Value(0.05)), Value(0.012), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
{
(void)({ double t67941 = (G.EL2_3501 + 0.2); f4191(Value((-0.1)), Value(0.1), t67941, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67942 = (G.EL2_3501 + 0.2); f4191(Value((-0.4)), Value((-0.34)), t67942, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
if (f4188(F6_34770, a2_34758, b_34759)) {
{ double i_34834 = 0.0;
for (; (i_34834 < 16.0); (i_34834 = (i_34834 + 1.0))) {
for (Walk t67944(listed({Value(0.0), Value(1.0)})); t67944.next();) { Value j_34835 = t67944.now();
(void)({ Value t67947 = add(F6_34770, Value((num(j_34835) * 0.6))); Value t67948 = add(add(F6_34770, Value((num(j_34835) * 0.6))), Value(0.6)); double t67949 = ({ double t67945 = (G.EL2_3501 + 0.2); (t67945 + (i_34834 * 0.62)); }); double t67950 = (({ double t67946 = (G.EL2_3501 + 0.2); (t67946 + (i_34834 * 0.62)); }) + 0.62); f4191(t67947, t67948, t67949, Value(t67950), Value(0.014), (truthy(double(i32(num(add(Value(i_34834), j_34835))) & i32(1.0))) ? lime_34831 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
}
}
return undefined;
}
// function 110114
Value w4263(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35421 = c[0]; 
return Value((f4257(p_35421, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// poles2 110133
Value f4265(Value sc_35430, Value L3_35431, Value at14_35432, Value out10_35433, Value q2_35434, Value V3_35435) { Globals& G = *now_; 
Value w_35436 = get(sc_35430, NM(4), SITE(42681)); double G16_35437 = 31.0; Value S03_35438 = get(out10_35433, NM(77), SITE(42682)); Value S110_35439 = add(S03_35438, get(out10_35433, NM(58), SITE(42683))); double H6_35440 = 10.4;
{ Box* i_35445 = box(Value((std::floor((num(S03_35438) / G16_35437)) - 1.0)));
for (bool t68862 = false;; t68862 = true) { if (t68862) { i_35445 = box(i_35445->v); (i_35445->v = Value((num(i_35445->v) + 1.0)));
 } if (!less(Value(((num(i_35445->v) * G16_35437) + 4.0)), S110_35439, 0)) break;
{
double X_35446 = ((num(i_35445->v) * G16_35437) + 4.0);
if ((less(Value(X_35446), S03_35438, 0) || !truthy(f4266(X_35446, q2_35434, out10_35433)))) {
continue;
}
Value p_35447 = ({ const Value t68863 = sc_35430; ({ const Value t68864[] = {Value(X_35446), out10_35433}; invoke(t68863, NM(173), SITE(42684), t68864, uint32_t(2)); }); }); double o_35448 = f4267(p_35447);
(void)({ const Value t68865 = sc_35430; ({ const Value t68866[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(0.3), Value(H6_35440), Value(0.3), G.GREY4_3546}; invoke(t68865, NM(882), SITE(42685), t68866, uint32_t(8)); }); });
(void)({ const Value t68867 = sc_35430; ({ const Value t68868[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68867, NM(882), SITE(42686), t68868, uint32_t(9)); }); });
(void)({ const Value t68869 = sc_35430; ({ const Value t68870[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68869, NM(882), SITE(42687), t68870, uint32_t(9)); }); });
(void)({ const Value t68871 = sc_35430; ({ const Value t68872[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68871, NM(882), SITE(42688), t68872, uint32_t(9)); }); });
(void)({ const Value t68873 = sc_35430; ({ const Value t68874[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68873, NM(882), SITE(42689), t68874, uint32_t(9)); }); });
if (less(f4268(2.0, w_35436, i_35445), Value(0.55), 0)) {
for (Walk t68875(listed({Value((-0.52)), Value(0.52)})); t68875.next();) { Value d_35452 = t68875.now();
(void)({ const Value t68876 = sc_35430; ({ const Value t68877[] = {L3_35431, p_35447, at14_35432, add(Value(o_35448), d_35452), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68876, NM(882), SITE(42690), t68877, uint32_t(9)); }); });
}
}
if (less(f4268(5.0, w_35436, i_35445), Value(0.6), 0)) {
{
(void)({ const Value t68878 = sc_35430; ({ const Value t68879[] = {L3_35431, p_35447, at14_35432, Value((o_35448 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3546, Value(5.6)}; invoke(t68878, NM(882), SITE(42691), t68879, uint32_t(9)); }); });
(void)({ const Value t68880 = get(out10_35433, NM(258), SITE(42692)); ({ const Value t68881[] = {made(SHAPE(572), {({ const Value t68882[] = {p_35447, Value((o_35448 + 1.2)), add(get(p_35447, NM(200), SITE(42693)), Value(5.5))}; call(at14_35432, undefined, t68882, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68880, NM(2), SITE(42694), t68881, uint32_t(1)); }); });
}
}
if (!truthy(f4266((X_35446 + G16_35437), q2_35434, out10_35433))) {
continue;
}
Value n3_35450 = ({ const Value t68883 = sc_35430; ({ const Value t68884[] = {Value((X_35446 + G16_35437)), out10_35433}; invoke(t68883, NM(173), SITE(42695), t68884, uint32_t(2)); }); });
for (Walk t68885(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68885.next();) { const Value t68886 = listOf(t68885.now()); Value d_35453 = element(t68886, 0.0); Value h4_35454 = element(t68886, 1.0); Value sag_35455 = element(t68886, 2.0);
(void)({ Value t68889 = ({ const Value t68887[] = {sc_35430, out10_35433, Value(X_35446), add(Value(o_35448), d_35453), add(get(p_35447, NM(200), SITE(42696)), h4_35454)}; call(G.place5_3537, undefined, t68887, uint32_t(5)); }); f4240(V3_35435, t68889, ({ const Value t68888[] = {sc_35430, out10_35433, Value((X_35446 + G16_35437)), add(Value(f4267(n3_35450)), d_35453), add(get(n3_35450, NM(200), SITE(42697)), h4_35454)}; call(G.place5_3537, undefined, t68888, uint32_t(5)); }), sag_35455, 5.0); });
}
}
} }
return undefined;
}
// quad2 110227
Value w4285(const Call& c) { (void)c;   const Value side7_35495 = c.fn->held_()[0]; const Value L3_35483 = c.fn->held_()[1];  Value p_35547 = c[0]; Value q2_35548 = c[1]; Value r_35549 = c[2]; Value t_35550 = c[3]; Value c3_35551 = c[4]; Value k_35552 = c[5]; Value w2_35553 = restArgs(c, 6); 
return (less(side7_35495, Value(0.0), 0) ? ({ const Value t69012 = L3_35483; ({ Arr* t69013 = array(7); t69013->push(p_35547); t69013->push(q2_35548); t69013->push(r_35549); t69013->push(t_35550); t69013->push(c3_35551); t69013->push(k_35552); spread(t69013, w2_35553); const Value t69013r = invoke(t69012, NM(1625), SITE(42781), t69013->a, uint32_t(t69013->n)); keep(t69013); t69013r; }); }) : ({ const Value t69014 = L3_35483; ({ const Value t69015[] = {q2_35548, p_35547, t_35550, r_35549, c3_35551, k_35552, element(w2_35553, 1.0), element(w2_35553, 0.0), element(w2_35553, 3.0), element(w2_35553, 2.0)}; invoke(t69014, NM(1625), SITE(42782), t69015, uint32_t(10)); }); }));
}
// function 112778
Value w4336(const Call& c) { (void)c;     Value v_35839 = c[0]; Value i_35840 = c[1]; 
return (truthy(v_35839) ? i_35840 : Value((-1.0)));
}
// tone 112965
Value w4369(const Call& c) { (void)c;     Value q2_36023 = c[0]; 
return q2_36023;
}
// function 113730
Value w4521(const Call& c) { (void)c;   const Value rod2_36366 = c.fn->held_()[0];   
return rod2_36366;
}
// rim4 113758
Value w4525(const Call& c) { (void)c;   const double N8_36943 = num(c.fn->held_()[0]); const Value M_2_36942 = c.fn->held_()[1];  Value f3_36950 = c[0]; Value dz_36951 = c[1]; Value t_36952 = c[2]; 
double a2_36953 = (((num(t_36952) / N8_36943) * 2.0) * M_PI); double c__36954 = std::cos(a2_36953); double i_36955 = std::sin(a2_36953);
return listed({({ Value t71085 = get(M_2_36942, NM(7), SITE(43890)); add(t71085, Value(((({ double t71084 = f4526(c__36954); (t71084 * num(get(M_2_36942, NM(4), SITE(43891)))); }) / 2.0) * num(f3_36950)))); }), ({ Value t71087 = get(M_2_36942, NM(8), SITE(43892)); add(t71087, Value(((({ double t71086 = f4526(i_36955); (t71086 * num(get(M_2_36942, NM(182), SITE(43893)))); }) / 2.0) * num(f3_36950)))); }), add(get(M_2_36942, NM(108), SITE(43894)), dz_36951)});
}
// rear 114041
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value low9_37145 = c.fn->held_()[1]; const double w_37144 = num(c.fn->held_()[2]); const Value near13_37148 = c.fn->held_()[3]; const Value s2_37142 = c.fn->held_()[4];  Value P14_37150 = c[0]; 
(void)({ const Value t71292 = P14_37150; ({ Arr* t71293 = array(1); spread(t71293, get(q2_37141, NM(126), SITE(43991))); const Value t71293r = invoke(t71292, NM(539), SITE(43992), t71293->a, uint32_t(t71293->n)); keep(t71293); t71293r; }); });
(void)({ const Value t71294[] = {P14_37150, Value(({ Value t71295 = element(get(q2_37141, NM(126), SITE(43993)), 0.0); (num(t71295) - (num(element(get(q2_37141, NM(126), SITE(43994)), 2.0)) * 0.3)); })), Value((num(low9_37145) - 6.0))}; call(G.below_3639, undefined, t71294, uint32_t(3)); });
if (!equal(get(q2_37141, NM(797), SITE(43995)), Value(0.0))) {
(void)({ Arr* t71296 = array(5); t71296->push(P14_37150); t71296->push(({ const Value t71300 = ({ Value t71298; t71298 = ({ const Value t71299 = get(q2_37141, NM(797), SITE(43996)); if (t71299.none()) goto L71297; element(t71299, 1.0); }); L71297: t71298; }); !t71300.none() ? t71300 : Value((w_37144 - 5.0)); })); t71296->push(near13_37148); spread(t71296, (truthy(get(q2_37141, NM(797), SITE(44000))) ? listed({add(element(get(q2_37141, NM(797), SITE(43997)), 0.0), Value(4.0)), element(get(q2_37141, NM(797), SITE(43998)), 2.0), ({ const Value t71301 = element(get(q2_37141, NM(797), SITE(43999)), 3.0); truthy(t71301) ? t71301 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71296->push(Value(true)); const Value t71296r = call(G.ears2_3641, undefined, t71296->a, uint32_t(t71296->n)); keep(t71296); t71296r; });
}
(void)({ const Value t71302 = P14_37150; ({ const Value t71303[] = {({ const Value t71304[] = {s2_37142}; call(G.shell2_3630, undefined, t71304, uint32_t(1)); })}; invoke(t71302, NM(181), SITE(44001), t71303, uint32_t(1)); }); });
bool own8_37151 = equal(({ Value t71306; t71306 = ({ const Value t71307 = get(q2_37141, NM(138), SITE(44002)); if (t71307.none()) goto L71305; element(t71307, 2.0); }); L71305: t71306; }), TX(1446));
if (own8_37151) {
(void)({ Arr* t71308 = array(2); t71308->push(P14_37150); spread(t71308, get(q2_37141, NM(138), SITE(44003))); const Value t71308r = call(G.bump2_6670, undefined, t71308->a, uint32_t(t71308->n)); keep(t71308); t71308r; });
}
(void)({ const Value t71309[] = {P14_37150, ({ const Value t71310[] = {s2_37142}; call(G.shell2_3630, undefined, t71310, uint32_t(1)); }), Value(function(w4569, "", 0, {q2_37141, P14_37150}, 2))}; call(G.inside9_3632, undefined, t71309, uint32_t(3)); });
(void)f4549(P14_37150, s2_37142, ({ const Value t71311 = get(q2_37141, NM(135), SITE(44004)); !t71311.none() ? t71311 : Value(1.0); }));
if (truthy(({ const Value t71312 = get(q2_37141, NM(138), SITE(44005)); !truthy(t71312) ? t71312 : Value(!own8_37151); }))) {
(void)({ Arr* t71313 = array(2); t71313->push(P14_37150); spread(t71313, get(q2_37141, NM(138), SITE(44006))); const Value t71313r = call(G.bump2_6670, undefined, t71313->a, uint32_t(t71313->n)); keep(t71313); t71313r; });
}
if (truthy(get(q2_37141, NM(743), SITE(44007)))) {
for (Walk t71314(get(q2_37141, NM(743), SITE(44008))); t71314.next();) { const Value t71315 = listOf(t71314.now()); Value x_37152 = element(t71315, 0.0); Value r_37153 = element(t71315, 2.0);
(void)({ const Value t71316[] = {P14_37150, x_37152, Value((num(low9_37145) - 0.4)), r_37153}; call(G.pipe2_3640, undefined, t71316, uint32_t(4)); });
}
}
if (truthy(get(q2_37141, NM(269), SITE(44009)))) {
{
Value v_37154 = get(q2_37141, NM(269), SITE(44010)); Value d_37155 = ({ Arr* t71317 = array(1); spread(t71317, v_37154); const Value t71317r = call(G.pan2_3627, undefined, t71317->a, uint32_t(t71317->n)); keep(t71317); t71317r; });
(void)({ Value t71320 = element(v_37154, 0.0); Value t71321 = ({ Value t71319 = element(v_37154, 2.0); add(t71319, ({ const Value t71318 = element(v_37154, 6.0); truthy(t71318) ? t71318 : Value(0.0); })); }); f4551(P14_37150, d_37155, t71320, t71321, get(q2_37141, NM(1807), SITE(44011))); });
(void)({ const Value t71322[] = {P14_37150, d_37155, Value(function(w4570, "", 0, {q2_37141, P14_37150, v_37154, Value(w_37144)}, 2))}; call(G.inside9_3632, undefined, t71322, uint32_t(3)); });
if (!equal(get(q2_37141, NM(408), SITE(44012)), Value(0.0))) {
{ Value y_37156 = add(element(v_37154, 0.0), Value(6.0));
for (; ({ Value t71324 = y_37156; less(t71324, Value((num(element(v_37154, 2.0)) - 4.0)), 0); }); (void)(y_37156 = add(y_37156, Value(4.2)))) {
(void)({ const Value t71325 = P14_37150; ({ const Value t71326[] = {glue({TX(1643), Value(((-num(element(v_37154, 1.0))) * 0.72)), TX(1), ({ const Value t71327[] = {y_37156}; call(G.N4_3622, undefined, t71327, uint32_t(1)); }), TX(2502), Value((num(element(v_37154, 1.0)) * 0.72)), TX(1), ({ const Value t71328[] = {y_37156}; call(G.N4_3622, undefined, t71328, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71325, NM(183), SITE(44013), t71326, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37141, NM(792), SITE(44014)))) {
(void)({ const Value t71329 = P14_37150; ({ const Value t71330[] = {glue({TX(2527), add(element(v_37154, 0.0), Value(1.0)), TX(2502), Value((num(element(v_37154, 1.0)) * 0.62)), TX(1), add(element(v_37154, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71329, NM(183), SITE(44015), t71330, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71331 = q2_37141; ({ const Value t71332[] = {P14_37150}; invoke(t71331, NM(533), SITE(44016), t71332, uint32_t(1)); }); });
if (truthy(get(q2_37141, NM(573), SITE(44017)))) {
(void)({ Arr* t71333 = array(2); t71333->push(P14_37150); spread(t71333, get(q2_37141, NM(573), SITE(44018))); const Value t71333r = call(G.plate4_6671, undefined, t71333->a, uint32_t(t71333->n)); keep(t71333); t71333r; });
}
(void)({ const Value t71334 = P14_37150; ({ const Value t71335[] = {({ const Value t71336[] = {s2_37142}; call(G.shell2_3630, undefined, t71336, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71334, NM(183), SITE(44019), t71335, uint32_t(4)); }); });
(void)({ Value t71338; t71338 = ({ const Value t71339 = q2_37141; const Value t71340 = get(t71339, NM(479), SITE(44020)); if (t71340.none()) goto L71337; ({ const Value t71341[] = {P14_37150, Value(1.0)}; call(t71340, t71339, t71341, uint32_t(2)); }); }); L71337: t71338; });
return undefined;
}
// moonFolk 132107
Value f4646(Value w_37539, Value a2_37540, Value b_37541, Value time_37542, Value hour_37543) { Globals& G = *now_; 
Value out10_37544 = Value(array()); Value T4_37545 = ({ const Value t72529 = get(({ const Value t72525 = w_37539; ({ const Value t72526[] = {Value((num(add(a2_37540, b_37541)) / 2.0))}; invoke(t72525, NM(87), SITE(44565), t72526, uint32_t(1)); }); }), NM(1290), SITE(44566)); truthy(t72529) ? t72529 : get(({ const Value t72527 = w_37539; ({ const Value t72528[] = {b_37541}; invoke(t72527, NM(87), SITE(44567), t72528, uint32_t(1)); }); }), NM(1290), SITE(44568)); }); double day17_37546 = (0.25 + ({ double t72532 = (0.75 * num(({ const Value t72530[] = {hour_37543, Value(5.5), Value(8.5)}; call(G.ease_223, undefined, t72530, uint32_t(3)); }))); (t72532 * (1.0 - num(({ const Value t72531[] = {hour_37543, Value(20.0), Value(24.0)}; call(G.ease_223, undefined, t72531, uint32_t(3)); })))); })); Value places2_37547 = ({ Arr* t72533 = array(2); spread(t72533, ({ const Value t72536 = ({ const Value t72534 = (truthy(T4_37545) ? get(T4_37545, NM(76), SITE(44569)) : Value(array())); ({ const Value t72535[] = {Value(function(w4647, "", 1, {b_37541, a2_37540}, 2))}; invoke(t72534, NM(52), SITE(44570), t72535, uint32_t(1)); }); }); ({ const Value t72537[] = {Value(function(w4648, "", 1, {w_37539}, 2))}; invoke(t72536, NM(16), SITE(44571), t72537, uint32_t(1)); }); })); spread(t72533, ({ const Value t72539 = ({ const Value t72538[] = {w_37539, a2_37540, b_37541}; call(G.domesNear_2673, undefined, t72538, uint32_t(3)); }); ({ const Value t72540[] = {Value(function(w4649, "", 1, {w_37539}, 2))}; invoke(t72539, NM(16), SITE(44572), t72540, uint32_t(1)); }); })); Value{t72533}; });
for (Walk t72541(places2_37547); t72541.next();) { const Value t72542 = listOf(t72541.now()); Value x_37551 = element(t72542, 0.0); Value y_37552 = element(t72542, 1.0); Value many4_37553 = element(t72542, 2.0); Value tram2_37554 = element(t72542, 3.0);
{ Box* f3_37555 = box(Value((std::floor((Jmax(num(a2_37540), num(x_37551)) / 60.0)) - 1.0)));
for (bool t72543 = false;; t72543 = true) { if (t72543) { f3_37555 = box(f3_37555->v); (f3_37555->v = Value((num(f3_37555->v) + 1.0)));
 } if (!((num(f3_37555->v) * 60.0) < (Jmin(num(b_37541), num(y_37552)) + 60.0))) break;
for (Walk t72544(listed({Value((-1.0)), Value(1.0)})); t72544.next();) { Value side7_37556 = t72544.now();
{
double e_37557 = (less(side7_37556, Value(0.0), 1) ? 40.0 : 0.0); double n3_37558 = std::floor(num(({ double t72548 = ({ double t72546 = (num(many4_37553) * day17_37546); (t72546 * (0.4 + (1.2 * num(({ const Value t72545[] = {get(w_37539, NM(106), SITE(44573)), Value((7840.0 + e_37557)), f3_37555->v}; call(G.hash_224, undefined, t72545, uint32_t(3)); }))))); }); add(Value(t72548), ({ const Value t72547[] = {get(w_37539, NM(106), SITE(44574)), Value((7841.0 + e_37557)), f3_37555->v}; call(G.hash_224, undefined, t72547, uint32_t(3)); })); })));
{ Box* j_37559 = box(Value(0.0));
for (bool t72549 = false;; t72549 = true) { if (t72549) { j_37559 = box(j_37559->v); (j_37559->v = Value((num(j_37559->v) + 1.0)));
 } if (!less(j_37559->v, Value(n3_37558), 0)) break;
{
double L3_37561 = (40.0 + (90.0 * Jpow(num(f4650(0.0, w_37539, e_37557, f3_37555, j_37559)), 2.0))); double x02_37562 = (({ double t72550 = (num(f3_37555->v) * 60.0); (t72550 + (60.0 * num(f4650(1.0, w_37539, e_37557, f3_37555, j_37559)))); }) - (L3_37561 / 2.0)); double x12_37563 = (x02_37562 + L3_37561);
if (truthy(({ const Value t72555 = ({ const bool t72552 = (((less(Value(x02_37562), x_37551, 0) || less(Value(x12_37563), y_37552, 1)) || less(Value(x12_37563), a2_37540, 0)) || less(Value(x02_37562), b_37541, 1)); t72552 ? Value(t72552) : lengthOf(({ const Value t72551[] = {w_37539, Value((x02_37562 - 4.0)), Value((x12_37563 + 4.0))}; call(G.locksNear_2646, undefined, t72551, uint32_t(3)); }), SITE(44575)); }); truthy(t72555) ? t72555 : ({ const bool t72554 = less(side7_37556, Value(0.0), 1); !t72554 ? Value(t72554) : ({ const Value t72553[] = {w_37539, Value(x02_37562), Value(x12_37563)}; call(G.placeNear_322, undefined, t72553, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37564 = std::floor((num(f4650(2.0, w_37539, e_37557, f3_37555, j_37559)) * 16.0)); bool kid3_37565 = (Jmod(n1_37564, 8.0) == 7.0); Value v_37566 = (kid3_37565 ? Value(1.1) : ({ const Value t72556[] = {Value(1.0), Value(1.5), f4650(3.0, w_37539, e_37557, f3_37555, j_37559)}; call(G.mix3_221, undefined, t72556, uint32_t(3)); })); double u_37567 = Jmod(({ double t72557 = ((num(time_37542) * num(v_37566)) / L3_37561); (t72557 + (num(f4650(4.0, w_37539, e_37557, f3_37555, j_37559)) * 2.0)); }), 2.0); double dir_37568 = ((u_37567 < 1.0) ? 1.0 : (-1.0)); double X_37569 = (x02_37562 + (L3_37561 * ((u_37567 < 1.0) ? u_37567 : (2.0 - u_37567)))); Value m3_37570 = f4650(5.0, w_37539, e_37557, f3_37555, j_37559); double z_37571 = (truthy(({ const Value t72558 = tram2_37554; !truthy(t72558) ? t72558 : Value(less(side7_37556, Value(0.0), 0)); })) ? (less(m3_37570, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37570))) : (50.4 + (4.0 * (num(m3_37570) - 0.7)))) : (41.0 + (9.5 * num(m3_37570)))); double id_37572 = num(({ Value t72560 = ({ double t72559 = (num(f3_37555->v) * 16.0); add(Value(t72559), j_37559->v); }); add(t72560, Value((less(side7_37556, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37569), a2_37540, 0) || less(Value(X_37569), b_37541, 1))) {
continue;
}
double walk5_37574 = ((((Jmod(u_37567, 1.0) * L3_37561) / (0.72 * (kid3_37565 ? 0.66 : 1.0))) * M_PI) + (num(f4650(6.0, w_37539, e_37557, f3_37555, j_37559)) * 6.0));
(void)f4651(X_37569, z_37571, made(SHAPE(672), {Value(n1_37564), Value(walk5_37574), TX(62)}), side7_37556, w_37539, out10_37544, id_37572, dir_37568);
if (less(f4650(7.0, w_37539, e_37557, f3_37555, j_37559), Value(0.72), 1)) {
(void)f4651((X_37569 - (dir_37568 * 0.2)), (z_37571 + 0.75), made(SHAPE(673), {Value(Jmod((n1_37564 + 5.0), 16.0)), Value((walk5_37574 + 1.1)), TX(62), Value((id_37572 + 0.5))}), side7_37556, w_37539, out10_37544, id_37572, dir_37568);
}
}
} }
}
}
} }
}
return out10_37544;
}
// function 136558
Value w4686(const Call& c) { (void)c;   const double s2_37798 = num(c.fn->held_()[0]);  const Value t73055 = listOf(c[0]); Value u_37807 = element(t73055, 0.0); Value v_37808 = element(t73055, 1.0); 
return listed({Value(((-num(u_37807)) * s2_37798)), v_37808});
}
// function 136559
Value w4687(const Call& c) { (void)c;     const Value t73056 = listOf(c[0]); Value x_37809 = element(t73056, 0.0); Value y_37810 = element(t73056, 1.0); Value n3_37811 = c[1]; 
return ({ Value t73062 = add(({ Value t73059 = (truthy(n3_37811) ? TX(1894) : TX(1643)); add(t73059, ({ const Value t73057 = x_37809; ({ const Value t73058[] = {Value(2.0)}; invoke(t73057, NM(174), SITE(44970), t73058, uint32_t(1)); }); })); }), TX(1)); add(t73062, ({ const Value t73060 = y_37810; ({ const Value t73061[] = {Value(2.0)}; invoke(t73060, NM(174), SITE(44971), t73061, uint32_t(1)); }); })); });
}
// arm2 138070
Value f4708(Value c2_37994, Value a2_37995, double i_37996, double shx_37997, Value shy_37998, Value tint4_37999) { Globals& G = *now_; 
Value cloth4_38000 = (({ Value t73360 = tint4_37999; equal(t73360, get(get(a2_37995, NM(91), SITE(45121)), NM(48), SITE(45122))); }) ? get(get(a2_37995, NM(91), SITE(45117)), NM(161), SITE(45118)) : get(get(a2_37995, NM(91), SITE(45119)), NM(337), SITE(45120)));
(void)(tint4_37999 = get(get(a2_37995, NM(91), SITE(45123)), NM(48), SITE(45124)));
Value s2_38001 = get(a2_37995, NM(77), SITE(45125)); double r_38002 = (truthy(i_37996) ? 1.0 : (-1.0)); double h4_38003 = (9.0 + (i_37996 * 2.0)); double side7_38004 = std::fabs(G.Fs_4253); Value dx_38005 = element(s2_38001, h4_38003); Value dy_38006 = element(s2_38001, (h4_38003 + 1.0));
(void)({ double t73361 = (num(shy_37998) - 0.02); Value t73362 = add(Value(shx_37997), dx_38005); Value t73363 = add(Value((num(shy_37998) - 0.02)), dy_38006); double t73364 = G.UA_4222; f4706(Value(shx_37997), Value(t73361), t73362, t73363, Value(t73364), Value(G.FA_4223), Value((-1.0))); });
double wide4_38007 = (less(element(s2_38001, 13.0), Value(1.0), 1) ? (num(element(s2_38001, 13.0)) - 1.0) : 0.0); double close3_38008 = (less(element(s2_38001, 13.0), Value(0.0), 0) ? (-num(element(s2_38001, 13.0))) : 0.0); double o_38009 = (r_38002 * num(({ const Value t73365[] = {Value(0.16), Value(0.2), Value(side7_38004)}; call(G.mix13_4204, undefined, t73365, uint32_t(3)); }))); double q2_38010 = (r_38002 * num((truthy(wide4_38007) ? ({ const Value t73366[] = {Value(0.25), Value(0.46), Value(wide4_38007)}; call(G.mix13_4204, undefined, t73366, uint32_t(3)); }) : Value((truthy(close3_38008) ? ((close3_38008 / 2.0) + 0.02) : (less(dy_38006, Value(0.4), 1) ? 0.34 : (less(dy_38006, Value(0.05), 1) ? 0.13 : (less(dx_38005, Value(0.0), 0) ? 0.15 : ((less(dx_38005, Value(0.12), 1) && less(dy_38006, Value((-0.33)), 1)) ? 0.14 : (less(dx_38005, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38011 = (r_38002 * (truthy(wide4_38007) ? 0.28 : ((less(dx_38005, Value(0.0), 0) && less(dy_38006, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38006, Value(0.05), 1) && less(dy_38006, Value(0.4), 2)) ? 0.4 : (less(dy_38006, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73373 = ({ const Value t73367[] = {Value(shx_37997), Value(o_38009)}; call(G.fx_4254, undefined, t73367, uint32_t(2)); }); Value t73374 = ({ const Value t73368[] = {Value((num(shy_37998) - 0.03))}; call(G.fy_4255, undefined, t73368, uint32_t(1)); }); Value t73375 = ({ const Value t73369[] = {element(G.J3_4248, 0.0), Value(e_38011)}; call(G.fx_4254, undefined, t73369, uint32_t(2)); }); Value t73376 = ({ const Value t73370[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73370, uint32_t(1)); }); Value t73377 = ({ const Value t73371[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73371, uint32_t(2)); }); Value t73378 = ({ const Value t73372[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73372, uint32_t(1)); }); f4707(c2_37994, 0.078, t73373, t73374, t73375, t73376, t73377, t73378, tint4_37999, cloth4_38000); });
if ((i_37996 == 1.0)) {
{
(void)({ const Value t73380 = ({ const Value t73379[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73379, uint32_t(2)); }); set(a2_37995, NM(1827), t73380, SITE(45126)); t73380; });
(void)({ const Value t73382 = ({ const Value t73381[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73381, uint32_t(1)); }); set(a2_37995, NM(607), t73382, SITE(45127)); t73382; });
}
} else {
{
(void)({ const Value t73384 = ({ const Value t73383[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73383, uint32_t(2)); }); set(a2_37995, NM(1141), t73384, SITE(45128)); t73384; });
(void)({ const Value t73386 = ({ const Value t73385[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73385, uint32_t(1)); }); set(a2_37995, NM(1142), t73386, SITE(45129)); t73386; });
}
}
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const Value t73387 = get(get(a2_37995, NM(91), SITE(45130)), NM(133), SITE(45131)); set(c2_37994, NM(25), t73387, SITE(45132)); t73387; });
(void)({ const Value t73388 = tint4_37999; set(c2_37994, NM(158), t73388, SITE(45133)); t73388; });
(void)({ const double t73389 = 0.8; set(c2_37994, NM(162), Value(t73389), SITE(45134)); t73389; });
(void)({ const Value t73390 = c2_37994; invoke(t73390, NM(159), SITE(45135), nullptr, uint32_t(0)); });
(void)({ const Value t73391 = c2_37994; ({ const Value t73392[] = {({ const Value t73393[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73393, uint32_t(2)); }), ({ const Value t73394[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73394, uint32_t(1)); }), Value((0.042 * num(G.Fk_4251))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73391, NM(175), SITE(45136), t73392, uint32_t(5)); }); });
(void)({ const Value t73395 = c2_37994; invoke(t73395, NM(161), SITE(45137), nullptr, uint32_t(0)); });
(void)({ const Value t73396 = c2_37994; invoke(t73396, NM(163), SITE(45138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// asking2 151410
Value f4850(Value s2_38784, Value c2_38785, Value k_38786, Value base10_38787, Box* HANDS2_38557, Box* ch2_38575, Box* stamp3_38568) { Globals& G = *now_; 
Value D9_38788 = element(G.DOOMED_91, k_38786); Value d_38789 = get(get(s2_38784, NM(1925), SITE(46487)), NM(1928), SITE(46488)); Value asked5_38790 = ({ const Value t75041 = ({ Value t75039; t75039 = ({ const Value t75040 = d_38789; if (t75040.none()) goto L75038; get(t75040, NM(1963), SITE(46489)); }); L75038: t75039; }); truthy(t75041) ? t75041 : Value(array()); }); bool all6_38791 = less(lengthOf(asked5_38790, SITE(46490)), Value(2.0), 1); Value g_38792 = get(base10_38787, NM(1955), SITE(46491));
for (Walk t75042(listed({TX(2884), TX(2885), TX(2886)})); t75042.next();) { Value w_38793 = t75042.now();
(void)({ const Value t75043 = g_38792; ({ const Value t75044[] = {(truthy(({ const Value t75046 = asked5_38790; ({ const Value t75047[] = {w_38793}; invoke(t75046, NM(277), SITE(46496), t75047, uint32_t(1)); }); })) ? made(SHAPE(708), {get(element(HANDS2_38557->v, w_38793), NM(64), SITE(46492)), element(get(D9_38788, NM(1186), SITE(46493)), w_38793), Value(array())}) : made(SHAPE(705), {TX(2), listed({({ const Value t75045[] = {glue({TX(2887), get(element(HANDS2_38557->v, w_38793), NM(64), SITE(46494))}), listed({TX(55), get(c2_38785, NM(49), SITE(46495)), w_38793}), made(SHAPE(718), {TX(2888), (truthy(f4856(s2_38784, c2_38785, stamp3_38568)) ? TX(2) : TX(2811))})}; call(ch2_38575->v, undefined, t75045, uint32_t(3)); })})}))}; invoke(t75043, NM(2), SITE(46497), t75044, uint32_t(1)); }); });
}
return ({ Obj* t75048 = object(5); copyInto(t75048, base10_38787); t75048->put(NM(1938), get(D9_38788, NM(64), SITE(46498))); t75048->put(NM(1338), Value(all6_38791)); t75048->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38785, NM(49), SITE(46499))))})); t75048->put(NM(37), (all6_38791 ? glue({TX(2889), get(D9_38788, NM(1943), SITE(46500))}) : get(D9_38788, NM(517), SITE(46501)))); Value{t75048}; });
}
// known4 152535
Value f4946(Value s2_39059, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value x_39060 = f4949(s2_39059, n3_38975, D9_38974); Value l_39061 = Value(array()); Value f3_39063 = get(x_39060, NM(181), SITE(47099)); Value d_39064 = get(x_39060, NM(217), SITE(47100));
if (!truthy(get(s2_39059, NM(1983), SITE(47101)))) {
return l_39061;
}
(void)f4947(get(d_39064, NM(490), SITE(47102)), TX(2985), l_39061);
(void)({ Value t75707 = get(d_39064, NM(1998), SITE(47103)); f4947(t75707, (truthy(get(f3_39063, NM(1194), SITE(47104))) ? TX(2986) : TX(2987)), l_39061); });
(void)f4947(get(d_39064, NM(1467), SITE(47105)), TX(2988), l_39061);
(void)f4947(({ const Value t75709 = get(d_39064, NM(273), SITE(47106)); truthy(t75709) ? t75709 : Value(({ Value t75708 = get(f3_39063, NM(63), SITE(47107)); !equal(t75708, ({ 0.0; undefined; })); })); }), TX(2989), l_39061);
(void)({ Value t75713 = ({ const Value t75710 = get(x_39060, NM(447), SITE(47108)); !truthy(t75710) ? t75710 : get(x_39060, NM(337), SITE(47109)); }); f4947(t75713, glue({TX(2990), ({ const Value t75711[] = {get(x_39060, NM(447), SITE(47110))}; call(G.sec4_4572, undefined, t75711, uint32_t(1)); }), TX(2991), ({ const Value t75712[] = {get(x_39060, NM(337), SITE(47111))}; call(G.sec4_4572, undefined, t75712, uint32_t(1)); }), TX(2992)}), l_39061); });
(void)f4947(get(d_39064, NM(505), SITE(47112)), TX(2993), l_39061);
(void)f4947(get(f3_39063, NM(1999), SITE(47113)), TX(2994), l_39061);
(void)f4947(({ const Value t75714 = get(f3_39063, NM(1583), SITE(47114)); !truthy(t75714) ? t75714 : Value(!truthy(get(f3_39063, NM(1999), SITE(47115)))); }), TX(2995), l_39061);
(void)({ Value t75715 = get(d_39064, NM(1992), SITE(47116)); f4947(t75715, (truthy(get(f3_39063, NM(539), SITE(47117))) ? TX(2996) : TX(2997)), l_39061); });
(void)f4947(get(d_39064, NM(422), SITE(47118)), TX(2998), l_39061);
(void)f4947(({ const Value t75716 = get(f3_39063, NM(1904), SITE(47119)); !truthy(t75716) ? t75716 : Value(!truthy(get(f3_39063, NM(2000), SITE(47120)))); }), TX(2999), l_39061);
(void)f4947(({ const Value t75717 = get(d_39064, NM(85), SITE(47121)); !truthy(t75717) ? t75717 : Value(!truthy(get(f3_39063, NM(2000), SITE(47122)))); }), TX(3000), l_39061);
(void)({ Value t75718 = get(f3_39063, NM(2000), SITE(47123)); f4947(t75718, glue({TX(3001), (truthy(get(get(get(x_39060, NM(77), SITE(47124)), NM(1983), SITE(47125)), NM(48), SITE(47126))) ? TX(3002) : TX(3003)), TX(197), G.FOOT2_4571, TX(3004)}), l_39061); });
(void)f4947(get(f3_39063, NM(1985), SITE(47127)), TX(3005), l_39061);
(void)f4947(({ const Value t75719 = get(f3_39063, NM(2001), SITE(47128)); !truthy(t75719) ? t75719 : get(f3_39063, NM(2000), SITE(47129)); }), TX(3006), l_39061);
(void)f4947(get(f3_39063, NM(2002), SITE(47130)), TX(3007), l_39061);
(void)f4947(get(f3_39063, NM(2003), SITE(47131)), TX(3008), l_39061);
(void)f4947(({ const Value t75720 = get(f3_39063, NM(2004), SITE(47132)); !truthy(t75720) ? t75720 : get(d_39064, NM(2005), SITE(47133)); }), TX(3009), l_39061);
(void)f4947(get(get(s2_39059, NM(1983), SITE(47134)), NM(48), SITE(47135)), TX(3010), l_39061);
return l_39061;
}
Value w4946(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4946(c[0], ctx_38976, n3_38975, D9_38974)); }
// function 153045
Value w4997(const Call& c) { (void)c;     Value x_39245 = c[0]; Value y_39246 = c[1]; 
return Value(({ const double t76192 = ({ Value t76190 = get(y_39246, NM(2030), SITE(47532)); (num(t76190) - num(get(x_39245, NM(2030), SITE(47533)))); }); truthy(t76192) ? t76192 : ({ Value t76191 = get(y_39246, NM(2058), SITE(47534)); (num(t76191) - num(get(x_39245, NM(2058), SITE(47535)))); }); }));
}
// function 153164
Value w5011(const Call& c) { (void)c;   const Value id2_39285 = c.fn->held_()[0];  Value g_39286 = c[0]; 
return Value(equal(get(g_39286, NM(1756), SITE(47640)), id2_39285));
}
// phorn 153192
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39277 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76370[] = {get(car3_39277, NM(787), SITE(47673))}; call(G.hornAt_4726, undefined, t76370, uint32_t(1)); }), NM(2067), SITE(47674))) ? glue({TX(3091)}) : glue({TX(3092)}));
}
// within3 153333
Value f5031(Value l_39359, double most_39360) { 
Value c2_39361 = get(l_39359, NM(930), SITE(47901));
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(6), SITE(47902)), Value(40.0), 1))) {
(void)({ const Value t76636 = c2_39361; const Value t76638 = get(t76636, NM(6), SITE(47903)); const double t76639 = (num(t76638) - 4.0); set(t76636, NM(6), Value(t76639), SITE(47904)); t76639; });
}
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(1846), SITE(47905)), Value(30.0), 1))) {
(void)({ const Value t76640 = c2_39361; const Value t76642 = get(t76640, NM(1846), SITE(47906)); const double t76643 = (num(t76642) - 4.0); set(t76640, NM(1846), Value(t76643), SITE(47907)); t76643; });
}
while ((((f4983(c2_39361) * 1.06) > most_39360) && less(get(c2_39361, NM(1839), SITE(47908)), Value(30.0), 1))) {
(void)({ const Value t76644 = c2_39361; const Value t76646 = get(t76644, NM(1839), SITE(47909)); const double t76647 = (num(t76646) - 4.0); set(t76644, NM(1839), Value(t76647), SITE(47910)); t76647; });
}
(void)({ const double t76648 = Jmin(num(get(l_39359, NM(517), SITE(47911))), most_39360); set(l_39359, NM(517), Value(t76648), SITE(47912)); t76648; });
return l_39359;
}
// function 154670
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39553 = c.fn->held_()[0];  Value id_39568 = c[0]; 
return Value((!truthy(({ const Value t77444[] = {id_39568}; call(G.isRival_4717, undefined, t77444, uint32_t(1)); })) || ({ Value t77446 = get(element(get(s2_39553, NM(1950), SITE(48652)), id_39568), NM(924), SITE(48653)); less(t77446, ({ const Value t77445[] = {s2_39553}; call(G.stamp2_4713, undefined, t77445, uint32_t(1)); }), 2); })));
}
// function 155203
Value w5137(const Call& c) { (void)c;     Value x_39765 = c[0]; 
return get(x_39765, NM(2051), SITE(49689));
}
// function 155533
Value w5189(const Call& c) { (void)c;   const Value day17_39910 = c.fn->held_()[0];  Value r_39914 = c[0]; 
return Value(equal(get(get(r_39914, NM(554), SITE(50258)), NM(263), SITE(50259)), day17_39910));
}
// wreck 156443
Value w5237(const Call& c) { Globals& G = *now_; (void)c;     Value p_40088 = c[0]; Value x_40089 = c[1]; Value y_40090 = c[2]; Value k_40091 = c[3]; const Value t79431 = listOf(c[4]); Value i_40092 = element(t79431, 0.0); Value coat3_40093 = element(t79431, 1.0); Value u_40094 = element(t79431, 2.0); Value hollow_40095 = c[5]; 
Value A3_40096 = element(G.ART_1313, i_40092); Value n3_40097 = lengthOf(get(A3_40096, NM(583), SITE(50573)), SITE(50574)); Value off3_40098 = (less(u_40094, Value(0.25), 1) ? (less(u_40094, Value(0.5), 1) ? ({ const Value t79432 = get(A3_40096, NM(583), SITE(50575)); ({ const Value t79433[] = {Value(function(w5238, "", 2, {}, 2))}; invoke(t79432, NM(16), SITE(50576), t79433, uint32_t(1)); }); }) : listed({Value((num(n3_40097) - 1.0))})) : null);
(void)({ const Value t79434 = p_40088; ({ const Value t79435[] = {i_40092, x_40089, y_40090, k_40091, made(SHAPE(836), {coat3_40093, Value(1.0), off3_40098, hollow_40095})}; invoke(t79434, NM(930), SITE(50577), t79435, uint32_t(5)); }); });
if (truthy(off3_40098)) {
for (Walk t79436(off3_40098); t79436.next();) { Value q2_40101 = t79436.now();
(void)({ const Value t79437 = p_40088; ({ const Value t79438[] = {Value((num(add(x_40089, Value((num(get(element(get(A3_40096, NM(583), SITE(50578)), q2_40101), NM(7), SITE(50579))) * num(k_40091))))) - 0.02)), y_40090, Value(0.04), Value(((num(get(element(get(A3_40096, NM(583), SITE(50580)), q2_40101), NM(8), SITE(50581))) * num(k_40091)) * 0.8)), TX(3778), Value(0.0)}; invoke(t79437, NM(126), SITE(50582), t79438, uint32_t(6)); }); });
}
}
if (less(u_40094, Value(0.75), 1)) {
(void)({ const Value t79439 = p_40088; ({ const Value t79440[] = {add(x_40089, Value((0.1 * num(k_40091)))), add(y_40090, Value((0.3 * num(k_40091)))), Value((0.5 * num(k_40091))), Value((0.5 * num(k_40091))), TX(3779), Value(0.0)}; invoke(t79439, NM(126), SITE(50583), t79440, uint32_t(6)); }); });
}
return undefined;
}
// still6 156496
Value f5242(Value x_40120, Value V3_40121, Value P14_40122, Value s2_40123) { Globals& G = *now_; 
const Value t79468 = V3_40121; needObject(t79468); Value k_40124 = get(t79468, NM(135), SITE(50600)); Value X_40125 = get(t79468, NM(83), SITE(50601)); Value g_40126 = get(t79468, NM(8), SITE(50602)); Value w_40127 = get(t79468, NM(4), SITE(50603)); Value h4_40128 = get(t79468, NM(182), SITE(50604)); Value B12_40129 = get(V3_40121, NM(88), SITE(50605)); Value p_40130 = ({ const Value t79469[] = {x_40120, k_40124}; construct(G.Pen2_1493, t79469, uint32_t(2)); }); Value R3_40131 = ({ const Value t79470[] = {Value(11.0)}; call(G.rng2_4892, undefined, t79470, uint32_t(1)); }); double top2_40132 = ({ double t79471 = (num(g_40126) - (0.42 * num(k_40124))); (t79471 - (G.HIGH5_4890 * num(k_40124))); }); double y02_40133 = Jmax(0.0, top2_40132);
Value G16_40134 = undefined;
(void)({ const Value t79472 = TX(3804); set(x_40120, NM(25), t79472, SITE(50606)); t79472; });
(void)({ const Value t79473 = x_40120; ({ const Value t79474[] = {Value(0.0), Value(0.0), w_40127, B12_40129}; invoke(t79473, NM(44), SITE(50607), t79474, uint32_t(4)); }); });
double bh_40135 = (0.075 * num(k_40124)); double bw_40136 = (0.25 * num(k_40124)); double rows3_40137 = std::ceil(((num(B12_40129) - y02_40133) / bh_40135));
{ double r_40140 = 0.0;
for (; (r_40140 < rows3_40137); (r_40140 = (r_40140 + 1.0))) {
{ double q2_40141 = (-1.0);
for (; ({ double t79477 = (q2_40141 * bw_40136); less(Value(t79477), add(w_40127, Value(bw_40136)), 0); }); (q2_40141 = (q2_40141 + 1.0))) {
{
double a2_40142 = ({ double t79478 = (q2_40141 * bw_40136); (t79478 + (truthy(double(i32(r_40140) & i32(1.0))) ? (bw_40136 / 2.0) : 0.0)); }); double b_40143 = (num(B12_40129) - ((r_40140 + 1.0) * bh_40135)); Value u_40144 = call(R3_40131, undefined, nullptr, uint32_t(0)); bool low9_40145 = ((r_40140 * 0.075) < 1.24);
(void)({ const Value t79479 = (low9_40145 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40144) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40144) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40144) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40144) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40144) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40144) * 16.0))) | i32(0.0))), TX(21)})); set(x_40120, NM(25), t79479, SITE(50608)); t79479; });
(void)({ const Value t79480 = x_40120; ({ const Value t79481[] = {Value((a2_40142 + 0.5)), Value((b_40143 + 0.5)), Value((bw_40136 - 1.0)), Value((bh_40135 - 1.0))}; invoke(t79480, NM(44), SITE(50609), t79481, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79482 = TX(3805); set(x_40120, NM(25), t79482, SITE(50610)); t79482; });
(void)({ const Value t79483 = x_40120; ({ const Value t79484[] = {Value(0.0), Value((num(B12_40129) - (1.24 * num(k_40124)))), w_40127, Value(Jmax(1.0, (0.012 * num(k_40124))))}; invoke(t79483, NM(44), SITE(50611), t79484, uint32_t(4)); }); });
(void)(G16_40134 = ({ const Value t79485 = x_40120; ({ const Value t79486[] = {Value(0.0), Value(y02_40133), Value(0.0), B12_40129}; invoke(t79485, NM(265), SITE(50612), t79486, uint32_t(4)); }); }));
(void)({ const Value t79487 = G16_40134; ({ const Value t79488[] = {Value(0.0), TX(3806)}; invoke(t79487, NM(43), SITE(50613), t79488, uint32_t(2)); }); });
(void)({ const Value t79489 = G16_40134; ({ const Value t79490[] = {Value(0.35), TX(3807)}; invoke(t79489, NM(43), SITE(50614), t79490, uint32_t(2)); }); });
(void)({ const Value t79491 = G16_40134; ({ const Value t79492[] = {Value(0.8), TX(3808)}; invoke(t79491, NM(43), SITE(50615), t79492, uint32_t(2)); }); });
(void)({ const Value t79493 = G16_40134; ({ const Value t79494[] = {Value(1.0), TX(3809)}; invoke(t79493, NM(43), SITE(50616), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40134; set(x_40120, NM(25), t79495, SITE(50617)); t79495; });
(void)({ const Value t79496 = x_40120; ({ const Value t79497[] = {Value(0.0), Value(y02_40133), w_40127, Value((num(B12_40129) - y02_40133))}; invoke(t79496, NM(44), SITE(50618), t79497, uint32_t(4)); }); });
{ double n3_40146 = 0.0;
for (; (n3_40146 < 7.0); (n3_40146 = (n3_40146 + 1.0))) {
{
double a2_40147 = (num(call(R3_40131, undefined, nullptr, uint32_t(0))) * num(w_40127)); double z_40148 = ((0.04 + (num(call(R3_40131, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40124));
(void)(G16_40134 = ({ const Value t79499 = x_40120; ({ const Value t79500[] = {Value(0.0), Value(y02_40133), Value(0.0), Value((y02_40133 + (num(add(Value(1.0), call(R3_40131, undefined, nullptr, uint32_t(0)))) * num(k_40124))))}; invoke(t79499, NM(265), SITE(50619), t79500, uint32_t(4)); }); }));
(void)({ const Value t79501 = G16_40134; ({ const Value t79502[] = {Value(0.0), TX(3810)}; invoke(t79501, NM(43), SITE(50620), t79502, uint32_t(2)); }); });
(void)({ const Value t79503 = G16_40134; ({ const Value t79504[] = {Value(1.0), TX(3811)}; invoke(t79503, NM(43), SITE(50621), t79504, uint32_t(2)); }); });
(void)({ const Value t79505 = G16_40134; set(x_40120, NM(25), t79505, SITE(50622)); t79505; });
(void)({ const Value t79506 = x_40120; ({ const Value t79507[] = {Value(a2_40147), Value(y02_40133), Value(z_40148), Value((2.2 * num(k_40124)))}; invoke(t79506, NM(44), SITE(50623), t79507, uint32_t(4)); }); });
}
} }
if ((top2_40132 > 0.0)) {
{
(void)({ const Value t79508 = TX(3812); set(x_40120, NM(25), t79508, SITE(50624)); t79508; });
(void)({ const Value t79509 = x_40120; ({ const Value t79510[] = {Value(0.0), Value(0.0), w_40127, Value(top2_40132)}; invoke(t79509, NM(44), SITE(50625), t79510, uint32_t(4)); }); });
(void)({ const Value t79511 = p_40130; ({ const Value t79512[] = {Value(0.0), Value(top2_40132), Value(function(w5243, "", 1, {w_40127, k_40124, Value(top2_40132), X_40125, P14_40122}, 2))}; invoke(t79511, NM(53), SITE(50626), t79512, uint32_t(3)); }); });
if ((top2_40132 > (0.5 * num(k_40124)))) {
{
(void)({ const Value t79513 = p_40130; ({ const Value t79514[] = {({ const Value t79515[] = {Value((num(get(P14_40122, NM(128), SITE(50627))) - 1.7))}; call(X_40125, undefined, t79515, uint32_t(1)); }), Value((top2_40132 - (0.1 * num(k_40124)))), Value(function(w5244, "", 1, {}, 2))}; invoke(t79513, NM(53), SITE(50628), t79514, uint32_t(3)); }); });
(void)({ const Value t79516 = p_40130; ({ const Value t79517[] = {({ const Value t79518[] = {add(get(P14_40122, NM(128), SITE(50629)), Value(0.7))}; call(X_40125, undefined, t79518, uint32_t(1)); }), Value((top2_40132 - (0.1 * num(k_40124)))), Value(function(w5245, "", 1, {}, 2))}; invoke(t79516, NM(53), SITE(50630), t79517, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40134 = ({ const Value t79519 = x_40120; ({ const Value t79520[] = {Value(0.0), B12_40129, Value(0.0), g_40126}; invoke(t79519, NM(265), SITE(50631), t79520, uint32_t(4)); }); }));
(void)({ const Value t79521 = G16_40134; ({ const Value t79522[] = {Value(0.0), TX(3813)}; invoke(t79521, NM(43), SITE(50632), t79522, uint32_t(2)); }); });
(void)({ const Value t79523 = G16_40134; ({ const Value t79524[] = {Value(1.0), TX(3814)}; invoke(t79523, NM(43), SITE(50633), t79524, uint32_t(2)); }); });
(void)({ const Value t79525 = G16_40134; set(x_40120, NM(25), t79525, SITE(50634)); t79525; });
(void)({ const Value t79526 = x_40120; ({ const Value t79527[] = {Value(0.0), B12_40129, w_40127, Value((num(g_40126) - num(B12_40129)))}; invoke(t79526, NM(44), SITE(50635), t79527, uint32_t(4)); }); });
for (Walk t79528(listed({listed({add(get(P14_40122, NM(128), SITE(50636)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40122, NM(183), SITE(50637)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40122, NM(126), SITE(50638)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40122, NM(128), SITE(50639))) - 1.3)), Value(0.18)})})); t79528.next();) { const Value t79529 = listOf(t79528.now()); Value a2_40156 = element(t79529, 0.0); Value r_40157 = element(t79529, 1.0);
{
(void)({ const Value t79530 = TX(3815); set(x_40120, NM(25), t79530, SITE(50640)); t79530; });
(void)({ const Value t79531 = x_40120; invoke(t79531, NM(159), SITE(50641), nullptr, uint32_t(0)); });
(void)({ const Value t79532 = x_40120; ({ const Value t79533[] = {({ const Value t79534[] = {a2_40156}; call(X_40125, undefined, t79534, uint32_t(1)); }), Value((num(g_40126) - (0.17 * num(k_40124)))), Value((num(r_40157) * num(k_40124))), Value((0.055 * num(k_40124))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79532, NM(160), SITE(50642), t79533, uint32_t(7)); }); });
(void)({ const Value t79535 = x_40120; ({ const Value t79536[] = {({ Value t79538 = ({ const Value t79537[] = {a2_40156}; call(X_40125, undefined, t79537, uint32_t(1)); }); add(t79538, Value(((num(r_40157) * 0.7) * num(k_40124)))); }), Value((num(g_40126) - (0.13 * num(k_40124)))), Value(((num(r_40157) * 0.5) * num(k_40124))), Value((0.035 * num(k_40124))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79535, NM(160), SITE(50643), t79536, uint32_t(7)); }); });
(void)({ const Value t79539 = x_40120; invoke(t79539, NM(161), SITE(50644), nullptr, uint32_t(0)); });
(void)({ const Value t79540 = TX(3816); set(x_40120, NM(158), t79540, SITE(50645)); t79540; });
(void)({ const double t79541 = 1.0; set(x_40120, NM(162), Value(t79541), SITE(50646)); t79541; });
(void)({ const Value t79542 = x_40120; invoke(t79542, NM(159), SITE(50647), nullptr, uint32_t(0)); });
(void)({ const Value t79543 = x_40120; ({ const Value t79544[] = {Value(({ Value t79546 = ({ const Value t79545[] = {a2_40156}; call(X_40125, undefined, t79545, uint32_t(1)); }); (num(t79546) - ((num(r_40157) * 0.15) * num(k_40124))); })), Value((num(g_40126) - (0.175 * num(k_40124)))), Value(((num(r_40157) * 0.6) * num(k_40124))), Value((0.03 * num(k_40124))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79543, NM(160), SITE(50648), t79544, uint32_t(7)); }); });
(void)({ const Value t79547 = x_40120; invoke(t79547, NM(163), SITE(50649), nullptr, uint32_t(0)); });
}
}
(void)f5284(x_40120, V3_40121, P14_40122, s2_40123, p_40130, R3_40131);

(void)f5247(TX(3786), Value(function(w5248, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3785), Value(function(w5249, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3787), Value(function(w5250, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3788), Value(function(w5254, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3792), Value(function(w5255, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(150), Value(function(w5258, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3789), Value(function(w5259, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3790), Value(function(w5260, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3795), Value(function(w5261, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
if (!equal(get(s2_40123, NM(2169), SITE(50650)), TX(3817))) {
(void)f5247(TX(3794), Value(function(w5262, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
}
(void)f5247(TX(3800), Value(function(w5263, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3802), Value(function(w5264, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(687), Value(function(w5266, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(1814), Value(function(w5267, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3781), G.vice_1523, undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3782), Value(function(w5268, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3784), Value(function(w5269, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(809), Value(function(w5270, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(2151), Value(function(w5271, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3801), Value(function(w5273, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3803), Value(function(w5275, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3799), Value(function(w5276, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3783), Value(function(w5278, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
if (truthy(({ Value t79549; t79549 = ({ const Value t79550 = get(s2_40123, NM(2170), SITE(50651)); if (t79550.none()) goto L79548; get(t79550, NM(1122), SITE(50652)); }); L79548: t79549; }))) {
(void)f5247(TX(3783), Value(function(w5280, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
}
(void)f5247(TX(3798), Value(function(w5282, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
return undefined;
}
Value w5242(const Call& c) { (void)c;  return Value(f5242(c[0], c[1], c[2], c[3])); }
// function 156575
Value w5254(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40169 = c[0]; 
(void)({ const Value t79582[] = {p2_40169, listed({listed({TX(3824), Value(0.295), Value(0.052), TX(3825)}), listed({TX(3826), Value(0.242), Value(0.052), TX(3825)}), listed({Value(toStr(({ const Value t79583 = get(s2_40123, NM(2047), SITE(50675)); !t79583.none() ? t79583 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3686)})}), made(SHAPE(840), {Value(0.62), Value(0.36), TX(3827), TX(3828)})}; call(G.plate2_1538, undefined, t79582, uint32_t(3)); });
(void)({ const Value t79584 = p2_40169; ({ const Value t79585[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3829)}; invoke(t79584, NM(221), SITE(50676), t79585, uint32_t(3)); }); });
return undefined;
}
// function 157172
Value w5311(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40342 = c[0]; 
(void)({ const Value t79954 = p2_40342; ({ const Value t79955[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2626), Value(1.0), Value(0.02)}; invoke(t79954, NM(126), SITE(50938), t79955, uint32_t(7)); }); });
(void)({ const Value t79956 = p2_40342; ({ const Value t79957[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3909), Value(1.0), Value(0.02)}; invoke(t79956, NM(126), SITE(50939), t79957, uint32_t(7)); }); });
(void)({ const Value t79958 = p2_40342; ({ const Value t79959[] = {TX(3910), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79958, NM(122), SITE(50940), t79959, uint32_t(5)); }); });
(void)({ const Value t79960 = p2_40342; ({ const Value t79961[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2629), Value(1.0), Value(0.01)}; invoke(t79960, NM(126), SITE(50941), t79961, uint32_t(7)); }); });
(void)({ const Value t79962 = p2_40342; ({ const Value t79963[] = {Value(toStr(({ const Value t79964 = get(s2_40326, NM(2183), SITE(50942)); !t79964.none() ? t79964 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3911)}; invoke(t79962, NM(122), SITE(50943), t79963, uint32_t(5)); }); });
return undefined;
}
// function 158125
Value w5400(const Call& c) { (void)c;   const Value z_40640 = c.fn->held_()[0]; const Value t_40634 = c.fn->held_()[1]; const Value d_40635 = c.fn->held_()[2];  Value p3_40646 = c[0]; 
(void)({ const Value t80689 = p3_40646; ({ const Value t80690[] = {TX(4061), Value(0.0), f5395(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40635), Value(0.03)}; invoke(t80689, NM(217), SITE(51315), t80690, uint32_t(4)); }); });
if (!equal(z_40640, TX(4062))) {
for (Walk t80691(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80691.next();) { const Value t80692 = listOf(t80691.now()); Value a2_40647 = element(t80692, 0.0); Value b_40648 = element(t80692, 1.0); Value r_40649 = element(t80692, 2.0);
(void)({ const Value t80693 = p3_40646; ({ const Value t80694[] = {add(a2_40647, Value((0.005 * std::sin(num(add(t_40634, Value((num(b_40648) * 9.0)))))))), b_40648, r_40649, f5395((equal(z_40640, TX(4063)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40640, TX(4060)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40635), Value(0.0)}; invoke(t80693, NM(112), SITE(51316), t80694, uint32_t(5)); }); });
}
}
if ((equal(z_40640, TX(4060)) || equal(z_40640, TX(4064)))) {
{ double n3_40650 = 0.0;
for (; (n3_40650 < 6.0); (n3_40650 = (n3_40650 + 1.0))) {
(void)({ const Value t80696 = p3_40646; ({ const Value t80697[] = {Value(((-0.16) + (n3_40650 * 0.06))), Value((0.44 + (Jmod((n3_40650 * 5.0), 4.0) * 0.045))), Value(0.014), f5395(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40635), Value(0.0)}; invoke(t80696, NM(112), SITE(51317), t80697, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 158132
Value w5403(const Call& c) { (void)c;   const Value t_40634 = c.fn->held_()[0]; const Value d_40635 = c.fn->held_()[1];  Value p3_40655 = c[0]; 
double pk_40656 = ((Jmod(num(t_40634), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40634) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80703 = p3_40655; ({ const Value t80704[] = {TX(4067), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40635), Value(0.0)}; invoke(t80703, NM(217), SITE(51320), t80704, uint32_t(3)); }); });
(void)({ const Value t80705 = p3_40655; ({ const Value t80706[] = {Value(0.065), Value((0.11 - pk_40656)), Value(0.024), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40635), Value(0.0)}; invoke(t80705, NM(112), SITE(51321), t80706, uint32_t(5)); }); });
(void)({ const Value t80707 = p3_40655; ({ const Value t80708[] = {Value(0.07), Value((0.135 - pk_40656)), Value(0.01), f5395(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40635), Value(0.0)}; invoke(t80707, NM(112), SITE(51322), t80708, uint32_t(5)); }); });
for (Walk t80709(listed({Value((-0.01)), Value(0.02)})); t80709.next();) { Value a2_40657 = t80709.now();
(void)({ const Value t80710 = p3_40655; ({ const Value t80711[] = {listed({listed({a2_40657, Value(0.03)}), listed({a2_40657, Value((-0.01))})}), f5395(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40635), Value(0.006)}; invoke(t80710, NM(183), SITE(51323), t80711, uint32_t(3)); }); });
}
return undefined;
}
// extras 158363
Value f5408(Value c2_40678, Value where_40679, Value at14_40680) { 
const Value t80735 = c2_40678; needObject(t80735); Value p_40681 = get(t80735, NM(221), SITE(51336)); Value P14_40682 = get(t80735, NM(633), SITE(51337)); Value V3_40683 = get(t80735, NM(2205), SITE(51338)); Value X_40684 = get(t80735, NM(83), SITE(51339)); Value s2_40685 = get(t80735, NM(77), SITE(51340)); Value t_40686 = get(t80735, NM(122), SITE(51341)); Value k_40687 = get(V3_40683, NM(135), SITE(51342)); Value G16_40688 = get(c2_40678, NM(425), SITE(51343));
if (equal(where_40679, TX(1078))) {
{
if (truthy(get(s2_40685, NM(2206), SITE(51344)))) {
(void)({ const Value t80736[] = {add(get(get(get(P14_40682, NM(53), SITE(51345)), NM(2207), SITE(51346)), NM(7), SITE(51347)), Value(0.1)), Value((num(get(get(get(P14_40682, NM(53), SITE(51348)), NM(2207), SITE(51349)), NM(8), SITE(51350))) - 0.2)), Value(function(w5409, "", 1, {}, 2))}; call(at14_40680, undefined, t80736, uint32_t(3)); });
}
if (truthy(get(s2_40685, NM(2171), SITE(51351)))) {
(void)({ const Value t80737[] = {add(add(add(get(get(get(P14_40682, NM(53), SITE(51352)), NM(2208), SITE(51353)), NM(7), SITE(51354)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40682, NM(53), SITE(51355)), NM(2208), SITE(51356)), NM(8), SITE(51357)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5410, "", 1, {}, 2))}; call(at14_40680, undefined, t80737, uint32_t(3)); });
}
}
}
if (equal(where_40679, TX(664))) {
{
if (truthy(({ const bool t80738 = equal(get(s2_40685, NM(2209), SITE(51358)), TX(1109)); !t80738 ? Value(t80738) : get(s2_40685, NM(670), SITE(51359)); }))) {
{
const Value t80739 = listOf(get(s2_40685, NM(670), SITE(51360))); Value x_40692 = element(t80739, 0.0); Value y_40693 = element(t80739, 1.0); Value r_40694 = element(t80739, 2.0);
(void)({ const Value t80740 = p_40681; ({ const Value t80741[] = {({ const Value t80742[] = {x_40692}; call(X_40684, undefined, t80742, uint32_t(1)); }), Value(({ Value t80744 = get(V3_40683, NM(8), SITE(51361)); (num(t80744) - (num(add(y_40693, ({ const Value t80743 = get(c2_40678, NM(635), SITE(51362)); truthy(t80743) ? t80743 : Value(0.0); }))) * num(k_40687))); })), Value(function(w5412, "", 1, {t_40686, s2_40685, r_40694}, 2))}; invoke(t80740, NM(53), SITE(51363), t80741, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40685, NM(2210), SITE(51364)))) {
(void)({ const Value t80745 = c2_40678; ({ const Value t80746[] = {TX(3950), Value(function(w5414, "", 1, {}, 2))}; invoke(t80745, NM(2211), SITE(51365), t80746, uint32_t(2)); }); });
}
if (truthy(get(s2_40685, NM(2212), SITE(51366)))) {
(void)({ const Value t80747 = c2_40678; ({ const Value t80748[] = {TX(3940), Value(function(w5416, "", 1, {}, 2))}; invoke(t80747, NM(2211), SITE(51367), t80748, uint32_t(2)); }); });
}
if (truthy(({ const Value t80749 = get(s2_40685, NM(326), SITE(51368)); !truthy(t80749) ? t80749 : Value(!truthy(get(c2_40678, NM(336), SITE(51369)))); }))) {
(void)({ const Value t80750 = c2_40678; ({ const Value t80751[] = {TX(3940), Value(function(w5418, "", 1, {t_40686}, 2))}; invoke(t80750, NM(2211), SITE(51370), t80751, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5408(const Call& c) { (void)c;  return Value(f5408(c[0], c[1], c[2])); }
// function 159699
Value w5525(const Call& c) { (void)c;     Value p2_41057 = c[0]; 
(void)({ const Value t81989 = p2_41057; ({ const Value t81990[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4287), Value(1.0), Value(0.006)}; invoke(t81989, NM(126), SITE(52003), t81990, uint32_t(7)); }); });
(void)({ const Value t81991 = p2_41057; ({ const Value t81992[] = {Value(0.1), Value(0.14), Value(0.065), TX(4288), Value(0.0)}; invoke(t81991, NM(112), SITE(52004), t81992, uint32_t(5)); }); });
(void)({ const Value t81993 = p2_41057; ({ const Value t81994[] = {TX(4289), Value(0.1), Value(0.125), Value(0.042), TX(3909)}; invoke(t81993, NM(122), SITE(52005), t81994, uint32_t(5)); }); });
(void)({ const Value t81995 = p2_41057; ({ const Value t81996[] = {TX(4290), Value(0.1), Value(0.02), Value(0.032), TX(4177)}; invoke(t81995, NM(122), SITE(52006), t81996, uint32_t(5)); }); });
return undefined;
}
// function 161253
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41649 = c[0]; 
(void)({ const Value t83234[] = {p2_41649, Value(0.46)}; call(G.packed_1579, undefined, t83234, uint32_t(2)); });
(void)({ const Value t83235 = p2_41649; ({ const Value t83236[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4452), Value(0.0)}; invoke(t83235, NM(221), SITE(52782), t83236, uint32_t(3)); }); });
(void)({ const Value t83237 = p2_41649; ({ const Value t83238[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4453), Value(0.05)}; invoke(t83237, NM(183), SITE(52783), t83238, uint32_t(3)); }); });
return undefined;
}
// on52 161509
Value f5762(double n4_41855, bool one8_41834) { Globals& G = *now_; 
return (one8_41834 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83621[] = {({ Value t83623 = G.STAR2_5146; element(t83623, double(i32(num(({ const Value t83622[] = {Value(n4_41855), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83622, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5145, undefined, t83621, uint32_t(1)); }));
}
// function 161803
Value w5836(const Call& c) { (void)c;   const Value wx_42095 = c.fn->held_()[0]; const Value wy_42096 = c.fn->held_()[1]; const Value t_42098 = c.fn->held_()[2]; const Value wux_42101 = c.fn->held_()[3]; const Value arc2_42099 = c.fn->held_()[4]; const Value gx_42104 = c.fn->held_()[5];  Value p_42106 = c[0]; 
(void)({ const Value t84050 = p_42106; ({ const Value t84051[] = {Value((num(wx_42095) - 0.03)), Value((num(wy_42096) - 0.055)), Value(0.27), Value(0.1), (less(t_42098, Value(3.0), 0) ? TX(4526) : TX(4527)), Value(0.6), Value(0.01)}; invoke(t84050, NM(126), SITE(53259), t84051, uint32_t(7)); }); });
if (less(t_42098, Value(0.5), 1)) {
(void)({ const Value t84052 = p_42106; ({ const Value t84053[] = {listed({listed({Value((num(wx_42095) - 0.03)), add(wy_42096, Value(0.045))}), listed({wux_42101, add(wy_42096, Value(0.045))})}), (truthy(arc2_42099) ? TX(4528) : TX(4529)), Value(0.012)}; invoke(t84052, NM(183), SITE(53260), t84053, uint32_t(3)); }); });
}
if (less(t_42098, Value(3.4), 1)) {
(void)({ const Value t84054 = p_42106; ({ const Value t84055[] = {listed({listed({Value((num(wx_42095) - 0.03)), add(wy_42096, Value(0.045))}), listed({gx_42104, add(wy_42096, Value(0.045))})}), TX(1661), Value(0.014)}; invoke(t84054, NM(183), SITE(53261), t84055, uint32_t(3)); }); });
}
return undefined;
}
// look4 161813
Value f5838(Value c2_42110) { Globals& G = *now_; 
const Value t84063 = c2_42110; needObject(t84063); Value G16_42111 = get(t84063, NM(425), SITE(53268)); Value d_42112 = ({ const Value t84064[] = {G16_42111}; call(G.side6_5148, undefined, t84064, uint32_t(1)); }); double mx_42113 = ({ Value t84066 = ({ const Value t84065[] = {G16_42111}; call(G.lean4_5149, undefined, t84065, uint32_t(1)); }); (num(t84066) - (num(d_42112) * 0.05)); }); bool mix__42114 = equal(get(c2_42110, NM(1273), SITE(53269)), TX(2375));
return made(SHAPE(848), {TX(178), listed({Value((mx_42113 - (num(d_42112) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42110, NM(909), SITE(53270)), (mix__42114 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4512)}), listed({Value(3.63), TX(4506)})}), Value(function(w5839, "at", 1, {c2_42110, Value(mix__42114), Value(mx_42113), d_42112, G16_42111}, 0))});
}
Value w5838(const Call& c) { (void)c;  return Value(f5838(c[0])); }
// view 161847
Value w5847(const Call& c) { (void)c;   const Value X_42153 = c.fn->held_()[0]; const double s2_42156 = num(c.fn->held_()[1]); const double up6_42151 = num(c.fn->held_()[2]); const Value G16_42149 = c.fn->held_()[3];  Value t_42160 = c[0]; 
return (less(t_42160, Value(8.7), 0) ? listed({add(X_42153, Value((s2_42156 * 0.35))), Value((truthy(up6_42151) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42149, NM(128), SITE(53316)), Value(1.2), Value(1.08)}));
}
// function 164432
Value w5923(const Call& c) { (void)c;     Value q2_42498 = c[0]; 
return get(q2_42498, NM(122), SITE(53816));
}
// function 164583
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42622 = c.fn->held_()[0]; const double B12_42618 = num(c.fn->held_()[1]); const Value d_42611 = c.fn->held_()[2];  Value p3_42643 = c[0]; 
return ({ const Value t84960[] = {p3_42643, Value(0.46), made(SHAPE(1023), {Value(less(t_42622, Value(B12_42618), 1)), Value(toStr(get(d_42611, NM(115), SITE(53922))))})}; call(G.trophy_5257, undefined, t84960, uint32_t(3)); });
}
// function 170299
Value w5999(const Call& c) { (void)c;     Value p2_42837 = c[0]; 
return ({ const Value t85452 = p2_42837; ({ const Value t85453[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85454 = p2_42837; ({ const Value t85455[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85454, NM(236), SITE(54327), t85455, uint32_t(7)); }); })}; invoke(t85452, NM(126), SITE(54328), t85453, uint32_t(5)); }); });
}
// loadCar 172589
Value f6017(Value car3_42886) { Globals& G = *now_; 
Value t_42887 = get(G.host3_5560, NM(939), SITE(54479)); bool on13_42888 = ((({ Value t85620 = get(G.S36_5579, NM(2320), SITE(54480)); equal(t85620, get(G.S36_5579, NM(110), SITE(54481))); }) && less(get(t_42887, NM(2321), SITE(54482)), Value(0.0), 1)) && less(get(t_42887, NM(1839), SITE(54483)), Value(0.0), 1));
if (truthy(({ const bool t85622 = ({ Value t85621 = get(G.S36_5579, NM(2320), SITE(54484)); !equal(t85621, ({ 0.0; undefined; })); }); !t85622 ? Value(t85622) : get(t_42887, NM(2322), SITE(54485)); }))) {
(void)({ Value t85625 = get(G.S36_5579, NM(2319), SITE(54489)); Value t85626 = get(G.S36_5579, NM(2320), SITE(54490)); ({ const Value t85624 = listed({get(t_42887, NM(2322), SITE(54486)), ({ const Value t85623 = global(NM(511), SITE(54487)); invoke(t85623, NM(939), SITE(54488), nullptr, uint32_t(0)); })}); put(t85625, t85626, t85624); t85624; }); });
}
(void)f6021();
(void)({ const Value t85628 = ({ const Value t85627[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85627, uint32_t(1)); }); ({ const Value t85629[] = {Value(function(w6018, "", 1, {}, 2))}; invoke(t85628, NM(21), SITE(54491), t85629, uint32_t(1)); }); });
(void)({ const Value t85630 = G.host3_5560; ({ const Value t85631[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42886, NM(2116), SITE(54492)), NM(750), SITE(54493)), get(get(car3_42886, NM(2116), SITE(54494)), NM(299), SITE(54495))})}; invoke(t85630, NM(2317), SITE(54496), t85631, uint32_t(2)); }); });
bool out10_42889 = equal(get(G.S36_5579, NM(1019), SITE(54497)), TX(2787)); Value full_42890 = ((out10_42889 && !truthy(get(G.S36_5579, NM(1783), SITE(54501)))) ? ({ Obj* t85632 = object(2); copyInto(t85632, get(car3_42886, NM(2116), SITE(54498))); t85632->put(NM(441), ({ Value t85635 = G.S36_5579; ({ const Value t85634 = ({ const Value t85633[] = {car3_42886}; call(G.tankful_5601, undefined, t85633, uint32_t(1)); }); set(t85635, NM(2323), t85634, SITE(54499)); t85634; }); })); Value{t85632}; }) : get(car3_42886, NM(2116), SITE(54500)));
(void)({ const Value t85636 = G.host3_5560; ({ const Value t85637[] = {TX(4746), made(SHAPE(1051), {get(G.S36_5579, NM(110), SITE(54502)), Value(equal(get(G.S36_5579, NM(1019), SITE(54503)), TX(38))), ((out10_42889 && !truthy(get(G.S36_5579, NM(1783), SITE(54505)))) ? full_42890 : get(car3_42886, NM(2116), SITE(54504))), get(car3_42886, NM(518), SITE(54506)), get(car3_42886, NM(2305), SITE(54507)), get(car3_42886, NM(1432), SITE(54508)), f6016(get(G.S36_5579, NM(110), SITE(54509)))})}; invoke(t85636, NM(2317), SITE(54510), t85637, uint32_t(2)); }); });
(void)({ const Value t85638 = G.host3_5560; ({ const Value t85639[] = {TX(2732), made(SHAPE(1052), {Value(46.0), Value(double((equal(get(G.S36_5579, NM(1019), SITE(54511)), TX(2201)) && !truthy(get(G.S36_5579, NM(1783), SITE(54512))))))})}; invoke(t85638, NM(2317), SITE(54513), t85639, uint32_t(2)); }); });
(void)({ const bool t85640 = false; set(G.S36_5579, NM(2324), Value(t85640), SITE(54514)); t85640; });
if (truthy(({ const bool t85645 = on13_42888; t85645 ? Value(t85645) : ({ const Value t85644 = ({ Value t85642; t85642 = ({ const Value t85643 = get(G.S36_5579, NM(1783), SITE(54515)); if (t85643.none()) goto L85641; get(t85643, NM(336), SITE(54516)); }); L85641: t85642; }); !truthy(t85644) ? t85644 : Value(!truthy(get(get(get(G.S36_5579, NM(1783), SITE(54517)), NM(336), SITE(54518)), NM(457), SITE(54519)))); }); }))) {
(void)({ const Value t85646 = G.host3_5560; ({ const Value t85647[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85646, NM(2317), SITE(54520), t85647, uint32_t(2)); }); });
} else {
if (({ Value t85648 = get(G.S36_5579, NM(2320), SITE(54521)); !equal(t85648, get(G.S36_5579, NM(110), SITE(54522))); })) {
(void)({ const Value t85649 = G.host3_5560; ({ const Value t85650[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85649, NM(2317), SITE(54523), t85650, uint32_t(2)); }); });
}
}
(void)({ Value t85652 = G.S36_5579; ({ const Value t85651 = get(G.S36_5579, NM(110), SITE(54524)); set(t85652, NM(2320), t85651, SITE(54525)); t85651; }); });
(void)({ Value t85655 = G.S36_5579; ({ const Value t85654 = ({ const Value t85653 = global(NM(1028), SITE(54526)); invoke(t85653, NM(939), SITE(54527), nullptr, uint32_t(0)); }); set(t85655, NM(2325), t85654, SITE(54528)); t85654; }); });
(void)({ const Value t85657 = ({ const Value t85656 = G.runs4_5831; invoke(t85656, NM(2326), SITE(54529), nullptr, uint32_t(0)); }); ({ const Value t85658[] = {Value(function(w6019, "", 1, {}, 2))}; invoke(t85657, NM(21), SITE(54530), t85658, uint32_t(1)); }); });
Value w_42891 = (truthy(get(G.S36_5579, NM(1783), SITE(54536))) ? ({ const Value t85659 = G.runs4_5831; invoke(t85659, NM(543), SITE(54531), nullptr, uint32_t(0)); }) : ({ const bool t85661 = equal(get(get(G.S36_5579, NM(2327), SITE(54532)), NM(2328), SITE(54533)), Value(2.0)); !t85661 ? Value(t85661) : ({ Value t85660 = get(G.S36_5579, NM(543), SITE(54534)); element(t85660, get(G.S36_5579, NM(110), SITE(54535))); }); }));
if (truthy(w_42891)) {
(void)({ const Value t85662 = w_42891; ({ const Value t85663[] = {Value(function(w6020, "", 2, {}, 2))}; invoke(t85662, NM(21), SITE(54537), t85663, uint32_t(1)); }); });
}
return undefined;
}
// rebuild 172614
Value f6022() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5579, NM(543), SITE(54558)), get(G.S36_5579, NM(110), SITE(54559)));
(void)({ const Value t85685 = G.store4_4336; ({ const Value t85686[] = {TX(4747), get(G.S36_5579, NM(543), SITE(54560))}; invoke(t85685, NM(179), SITE(54561), t85686, uint32_t(2)); }); });
(void)({ Value t85689 = G.S36_5579; ({ const Value t85688 = ({ const Value t85687 = global(NM(1028), SITE(54562)); invoke(t85687, NM(939), SITE(54563), nullptr, uint32_t(0)); }); set(t85689, NM(2325), t85688, SITE(54564)); t85688; }); });
(void)({ const Value t85690 = G.host3_5560; ({ const Value t85691[] = {TX(3193)}; invoke(t85690, NM(2317), SITE(54565), t85691, uint32_t(1)); }); });
return undefined;
}
// function 300
Value w6140(const Call& c) { (void)c;   const Value F6_43238 = c.fn->held_()[0]; const Value k_43239 = c.fn->held_()[1];  Value e_43240 = c[0]; 
Value o_43241 = ({ Value t87614; t87614 = ({ const Value t87615 = get(F6_43238, NM(2191), SITE(56710)); if (t87615.none()) goto L87613; get(t87615, NM(94), SITE(56711)); }); L87613: t87614; });
if (!truthy(o_43241)) {
return undefined;
}
(void)({ const Value t87616 = Value(function(w6141, "", 1, {F6_43238}, 2)); set(o_43241, NM(2360), t87616, SITE(56712)); t87616; });
(void)({ const Value t87617 = get(e_43240, NM(2448), SITE(56713)); set(o_43241, NM(2449), t87617, SITE(56714)); t87617; });
(void)({ const Value t87618 = o_43241; ({ const Value t87619[] = {({ const Value t87620[] = {k_43239, made(SHAPE(1081), {Value(false), Value(true), get(e_43240, NM(2359), SITE(56715)), get(e_43240, NM(2451), SITE(56716)), get(e_43240, NM(2452), SITE(56717)), get(e_43240, NM(2353), SITE(56718)), get(e_43240, NM(2354), SITE(56719)), get(e_43240, NM(2453), SITE(56720)), get(e_43240, NM(2454), SITE(56721))})}; construct((truthy(({ const Value t87621 = k_43239; ({ const Value t87622[] = {TX(5039)}; invoke(t87621, NM(354), SITE(56724), t87622, uint32_t(1)); }); })) ? global(NM(2455), SITE(56722)) : global(NM(2456), SITE(56723))), t87620, uint32_t(2)); })}; invoke(t87618, NM(2457), SITE(56725), t87619, uint32_t(1)); }); });
(void)({ const double t87623 = 0.0; set(o_43241, NM(2449), Value(t87623), SITE(56726)); t87623; });
return undefined;
}
// end 363
Value w6147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43258 = get(G.CHIP_43, NM(283), SITE(56813));
if (equal(({ Value t87701; t87701 = ({ const Value t87702 = F6_43258; if (t87702.none()) goto L87700; get(t87702, NM(2191), SITE(56814)); }); L87700: t87701; }), self)) {
(void)({ const Value t87703 = F6_43258; invoke(t87703, NM(75), SITE(56815), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 429
Value w6154(const Call& c) { (void)c;   const Value a2_43274 = c.fn->held_()[0]; Box* l_43272 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43275 = c[0]; Value i_43276 = c[1]; 
if (equal(q2_43275, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43277 = ({ const Value t87751 = element(a2_43274, (num(i_43276) - 1.0)); !t87751.none() ? t87751 : q2_43275; }); Value r_43278 = ({ const Value t87752 = element(a2_43274, add(i_43276, Value(1.0))); !t87752.none() ? t87752 : q2_43275; });
(void)({ Value t87754 = l_43272->v; ({ const double t87753 = (num(add(add(p_43277, Value((2.0 * num(q2_43275)))), r_43278)) / 4.0); put(t87754, i_43276, Value(t87753)); t87753; }); });
return undefined;
}
// function 519
Value w6169(const Call& c) { (void)c;     const Value t87889 = listOf(c[0]); Value n3_43329 = element(t87889, 0.0); Value l_43330 = element(t87889, 1.0); 
return ({ Arr* t87890 = array(2); t87890->push(made(SHAPE(959), {n3_43329})); spread(t87890, ({ const Value t87891 = l_43330; ({ const Value t87892[] = {Value(function(w6170, "", 1, {}, 2))}; invoke(t87891, NM(16), SITE(57001), t87892, uint32_t(1)); }); })); Value{t87890}; });
}
// function 689
Value w6197(const Call& c) { (void)c;   const Value car3_43407 = c.fn->held_()[0];  Value k_43412 = c[0]; 
return ((equal(k_43412, TX(5068)) && less(({ Value t88040; t88040 = ({ const Value t88041 = get(car3_43407, NM(2116), SITE(57156)); if (t88041.none()) goto L88039; get(t88041, NM(2050), SITE(57157)); }); L88039: t88040; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88038 = equal(k_43412, TX(1356)); !t88038 ? Value(t88038) : get(car3_43407, NM(1441), SITE(57155)); })) ? TX(5042) : k_43412));
}
// draw 701
Value w6201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43420 = c[0]; 
Value x_43421 = ({ const Value t88049 = get(self, NM(77), SITE(57161)); invoke(t88049, NM(1188), SITE(57162), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88053 = (!truthy(x_43421) || !truthy(get(self, NM(128), SITE(57163)))); t88053 ? Value(t88053) : ({ const Value t88052 = ({ const Value t88050 = get(G.HUD_63, NM(218), SITE(57164)); !truthy(t88050) ? t88050 : Value(!truthy(get(self, NM(568), SITE(57165)))); }); !truthy(t88052) ? t88052 : Value(!truthy(({ const Value t88051 = get(G.EYE_73, NM(1783), SITE(57166)); !truthy(t88051) ? t88051 : get(G.low_60, NM(2366), SITE(57167)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88054 = get(self, NM(568), SITE(57168)); truthy(t88054) ? t88054 : get(G.low_60, NM(2366), SITE(57169)); }))) {
return ({ const Value t88055 = self; ({ const Value t88056[] = {x_43421, t_43420}; invoke(t88055, NM(246), SITE(57170), t88056, uint32_t(2)); }); });
}
const Value t88057 = get(self, NM(77), SITE(57171)); needObject(t88057); Value w_43422 = get(t88057, NM(4), SITE(57172)); Value h4_43423 = get(t88057, NM(182), SITE(57173)); double L3_43424 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57174)), SITE(57175))) / 2.0)); Value row7_43425 = ({ const Value t88058 = get(self, NM(1380), SITE(57176)); !truthy(t88058) ? t88058 : lengthOf(get(self, NM(128), SITE(57177)), SITE(57178)); }); Value cw_43426 = (truthy(row7_43425) ? Value(((num(w_43422) - (14.0 * (num(row7_43425) - 1.0))) / num(row7_43425))) : ({ const Value t88059[] = {w_43422}; call(G.flank_69, undefined, t88059, uint32_t(1)); })); double ch2_43427 = (truthy(row7_43425) ? 62.0 : Jmin(66.0, (num(h4_43423) / 4.0))); double y02_43428 = ((num(h4_43423) - (ch2_43427 * 4.0)) / 2.0); double fs_43430 = Jmin(Jmin(25.0, (ch2_43427 * 0.42)), Jmax(13.0, ((ch2_43427 - 31.0) / 0.82)));
if (truthy(({ const Value t88060 = get(get(self, NM(77), SITE(57179)), NM(2362), SITE(57180)); truthy(t88060) ? t88060 : Value(!truthy(get(self, NM(2471), SITE(57181)))); }))) {
{
(void)({ const Value t88062 = ({ const Value t88061[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88061, uint32_t(2)); }); set(x_43421, NM(24), t88062, SITE(57182)); t88062; });
double n3_43432 = (num(get(({ const Value t88063 = x_43421; ({ const Value t88064[] = {TX(10)}; invoke(t88063, NM(26), SITE(57183), t88064, uint32_t(1)); }); }), NM(27), SITE(57184))) / 100.0); double dot3_43433 = (num(get(({ const Value t88065 = x_43421; ({ const Value t88066[] = {TX(2801)}; invoke(t88065, NM(26), SITE(57185), t88066, uint32_t(1)); }); }), NM(27), SITE(57186))) / 100.0); double minus_43434 = (num(get(({ const Value t88067 = x_43421; ({ const Value t88068[] = {TX(4796)}; invoke(t88067, NM(26), SITE(57187), t88068, uint32_t(1)); }); }), NM(27), SITE(57188))) / 100.0);
(void)({ const Value t88070 = ({ const Value t88069[] = {Value(12.0)}; call(G.F_31, undefined, t88069, uint32_t(1)); }); set(x_43421, NM(24), t88070, SITE(57189)); t88070; });
(void)({ const Value t88073 = ({ const Value t88071 = get(self, NM(128), SITE(57190)); ({ const Value t88072[] = {Value(function(w6203, "", 1, {Value(dot3_43433), Value(minus_43434), Value(n3_43432), Value(fs_43430), cw_43426, x_43421}, 2))}; invoke(t88071, NM(16), SITE(57191), t88072, uint32_t(1)); }); }); set(self, NM(2471), t88073, SITE(57192)); t88073; });
}
}
(void)({ const Value t88074 = get(self, NM(77), SITE(57193)); ({ const Value t88075[] = {Value(function(w6206, "", 1, {Value(ch2_43427), Value(fs_43430), cw_43426, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428), self}, 2))}; invoke(t88074, NM(2470), SITE(57194), t88075, uint32_t(1)); }); });
if (truthy(get(G.EYE_73, NM(101), SITE(57195)))) {
{
(void)({ const Value t88076 = TX(1869); set(x_43421, NM(220), t88076, SITE(57196)); t88076; });
(void)({ const Value t88077 = glue({TX(5099), Value((1.0 - (0.72 * num(get(G.EYE_73, NM(101), SITE(57197)))))), TX(21)}); set(x_43421, NM(25), t88077, SITE(57198)); t88077; });
(void)({ const Value t88078 = x_43421; ({ const Value t88079[] = {Value(0.0), Value(0.0), w_43422, h4_43423}; invoke(t88078, NM(44), SITE(57199), t88079, uint32_t(4)); }); });
(void)({ const Value t88080 = TX(97); set(x_43421, NM(220), t88080, SITE(57200)); t88080; });
}
}
(void)({ const Value t88081 = get(self, NM(128), SITE(57201)); ({ const Value t88082[] = {Value(function(w6208, "", 2, {Value(ch2_43427), t_43420, cw_43426, x_43421, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428), self}, 2))}; invoke(t88081, NM(21), SITE(57202), t88082, uint32_t(1)); }); });
(void)({ const double t88083 = 1.0; set(x_43421, NM(45), Value(t88083), SITE(57203)); t88083; });
return undefined;
}
// live 2423
Value w6364(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value volt2_43692 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value press3_43691 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_44477 = c[0]; Value S37_44478 = c[1]; Value D9_44479 = c[2]; Value v_44480 = c[3]; 
Value t_44481 = get(v_44480, NM(122), SITE(58798)); Value N8_44482 = TX(5595); Value hub2_44483 = TX(5209);
(void)({ const Value t90577 = listed({listed({({ const Value t90573[] = {t_44481}; call(water5_43689, undefined, t90573, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90574[] = {t_44481, D9_44479}; call(fuel2_43690, undefined, t90574, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90575[] = {t_44481}; call(oilP2_43687, undefined, t90575, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90576[] = {t_44481}; call(volt2_43692, undefined, t90576, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90578[] = {Value(function(w6365, "", 1, {clk2_43684, clamp52_43686, p_44477, N8_44482, self}, 2))}; invoke(t90577, NM(21), SITE(58799), t90578, uint32_t(1)); }); });
for (Walk t90579(get(self, NM(1154), SITE(58800))); t90579.next();) { const Value t90580 = listOf(t90579.now()); Value X_44491 = element(t90580, 0.0); Value y_44492 = element(t90580, 1.0);
{
(void)({ const Value t90581 = p_44477; ({ const Value t90582[] = {X_44491, y_44492, Value(6.0), hub2_44483}; invoke(t90581, NM(231), SITE(58801), t90582, uint32_t(4)); }); });
(void)({ const Value t90583 = p_44477; ({ const Value t90584[] = {X_44491, y_44492, Value(6.0), Value(0.7), TX(5596)}; invoke(t90583, NM(47), SITE(58802), t90584, uint32_t(5)); }); });
}
}
Value b_44484 = ({ const Value t90585[] = {({ const Value t90586[] = {t_44481, D9_44479}; call(press3_43691, undefined, t90586, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43686, undefined, t90585, uint32_t(3)); });
{ double k_44493 = 0.0;
for (; (k_44493 < 8.0); (k_44493 = (k_44493 + 1.0))) {
{
Value w_44494 = ({ const Value t90588[] = {Value((210.0 - (7.6 * k_44493)))}; call(clk2_43684, undefined, t90588, uint32_t(1)); }); double c2_44495 = std::cos(num(w_44494)); double s2_44496 = std::sin(num(w_44494));
(void)({ const Value t90589 = p_44477; ({ const Value t90590[] = {(({ double t90591 = (num(b_44484) * 8.0); (t90591 > (k_44493 + 0.5)); }) ? TX(5198) : TX(5341)), Value(3.0), Value((58.0 + (c2_44495 * 48.5))), Value((2.0 + (s2_44496 * 48.5))), Value((58.0 + (c2_44495 * 44.5))), Value((2.0 + (s2_44496 * 44.5)))}; invoke(t90589, NM(48), SITE(58803), t90590, uint32_t(6)); }); });
}
} }
(void)({ const Value t90597 = listed({listed({TX(5473), ({ const Value t90592 = get(v_44480, NM(101), SITE(58804)); !truthy(t90592) ? t90592 : Value(!truthy(get(t_44481, NM(2321), SITE(58805)))); })}), listed({TX(5473), ({ const Value t90595 = ({ const Value t90593 = get(v_44480, NM(101), SITE(58806)); !truthy(t90593) ? t90593 : get(t_44481, NM(2321), SITE(58807)); }); !truthy(t90595) ? t90595 : Value(less(({ const Value t90594 = get(t_44481, NM(2480), SITE(58808)); truthy(t90594) ? t90594 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90596 = get(v_44480, NM(101), SITE(58809)); !truthy(t90596) ? t90596 : Value(!!truthy(get(t_44481, NM(2521), SITE(58810)))); })}), listed({TX(5473), Value(!!truthy(get(t_44481, NM(552), SITE(58811))))})}); ({ const Value t90598[] = {Value(function(w6366, "", 2, {p_44477}, 2))}; invoke(t90597, NM(21), SITE(58812), t90598, uint32_t(1)); }); });
(void)f6254(p_44477, get(v_44480, NM(899), SITE(58813)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t90599 = p_44477; ({ const Value t90600[] = {get(v_44480, NM(35), SITE(58814)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90601 = v_44480; ({ const Value t90602[] = {TX(5588), TX(5597)}; invoke(t90601, NM(239), SITE(58815), t90602, uint32_t(2)); }); }), ({ Obj* t90603 = object(2); copyInto(t90603, SANS3_43698); t90603->put(NM(2462), Value(15.0)); Value{t90603}; })}; invoke(t90599, NM(2507), SITE(58816), t90600, uint32_t(6)); }); });
for (Walk t90604(listed({listed({Value((-58.0)), ({ const Value t90606[] = {Value(((-132.0) + (264.0 * num(f6259(v_44480, f6255(D9_44479, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90606, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90607 = p_44477; ({ const Value t90608[] = {S37_44478, get(v_44480, NM(0), SITE(58817))}; invoke(t90607, NM(1385), SITE(58818), t90608, uint32_t(2)); }); })})})); t90604.next();) { const Value t90605 = listOf(t90604.now()); Value X_44500 = element(t90605, 0.0); Value w_44501 = element(t90605, 1.0);
{
(void)({ const Value t90609 = p_44477; ({ const Value t90610[] = {X_44500, Value(2.0), w_44501, TX(5178), Value(51.0), Value(3.6), N8_44482, Value(0.0)}; invoke(t90609, NM(552), SITE(58819), t90610, uint32_t(8)); }); });
(void)({ const Value t90611 = p_44477; ({ const Value t90612[] = {X_44500, Value(2.0), Value(10.4), hub2_44483}; invoke(t90611, NM(231), SITE(58820), t90612, uint32_t(4)); }); });
(void)({ const Value t90613 = p_44477; ({ const Value t90614[] = {X_44500, Value(2.0), Value(10.4), Value(0.9), TX(5596)}; invoke(t90613, NM(47), SITE(58821), t90614, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2860
Value w6403(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44758 = c[0]; Value S37_44759 = c[1]; Value D9_44760 = c[2]; Value v_44761 = c[3]; 
Value t_44762 = get(v_44761, NM(122), SITE(59182)); Value N8_44763 = TX(5701); Value hub2_44764 = TX(1710);
(void)({ const Value t91264 = listed({({ const Value t91262[] = {t_44762, D9_44760}; call(fuel2_43690, undefined, t91262, uint32_t(2)); }), ({ const Value t91263[] = {t_44762}; call(water5_43689, undefined, t91263, uint32_t(1)); })}); ({ const Value t91265[] = {Value(function(w6404, "", 2, {p_44758, clk2_43684, clamp52_43686, N8_44763, hub2_44764, self}, 2))}; invoke(t91264, NM(21), SITE(59183), t91265, uint32_t(1)); }); });
(void)({ const Value t91271 = listed({listed({TX(5473), ({ const Value t91266 = get(v_44761, NM(101), SITE(59184)); !truthy(t91266) ? t91266 : Value(!truthy(get(t_44762, NM(2321), SITE(59185)))); })}), listed({TX(5473), ({ const Value t91269 = ({ const Value t91267 = get(v_44761, NM(101), SITE(59186)); !truthy(t91267) ? t91267 : get(t_44762, NM(2321), SITE(59187)); }); !truthy(t91269) ? t91269 : Value(less(({ const Value t91268 = get(t_44762, NM(2480), SITE(59188)); truthy(t91268) ? t91268 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91270 = get(v_44761, NM(101), SITE(59189)); !truthy(t91270) ? t91270 : Value(!!truthy(get(t_44762, NM(2521), SITE(59190)))); })}), listed({TX(5473), Value(!!truthy(get(t_44762, NM(552), SITE(59191))))})}); ({ const Value t91272[] = {Value(function(w6405, "", 2, {p_44758}, 2))}; invoke(t91271, NM(21), SITE(59192), t91272, uint32_t(1)); }); });
(void)f6254(p_44758, get(v_44761, NM(899), SITE(59193)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91273 = p_44758; ({ const Value t91274[] = {get(v_44761, NM(35), SITE(59194)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91275 = v_44761; ({ const Value t91276[] = {TX(5686), TX(5484)}; invoke(t91275, NM(239), SITE(59195), t91276, uint32_t(2)); }); }), ({ Obj* t91277 = object(2); copyInto(t91277, SANS3_43698); t91277->put(NM(2462), Value(14.0)); Value{t91277}; })}; invoke(t91273, NM(2507), SITE(59196), t91274, uint32_t(6)); }); });
for (Walk t91278(listed({listed({Value((-54.0)), ({ const Value t91280[] = {Value(((-112.0) + (224.0 * num(f6259(v_44761, f6255(D9_44760, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91280, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91281 = p_44758; ({ const Value t91282[] = {S37_44759, get(v_44761, NM(0), SITE(59197))}; invoke(t91281, NM(1385), SITE(59198), t91282, uint32_t(2)); }); })})})); t91278.next();) { const Value t91279 = listOf(t91278.now()); Value X_44773 = element(t91279, 0.0); Value w_44774 = element(t91279, 1.0);
{
(void)({ const Value t91283 = p_44758; ({ const Value t91284[] = {X_44773, Value(12.0), w_44774, TX(5207), Value(48.0), Value(3.0), N8_44763, Value(0.0)}; invoke(t91283, NM(552), SITE(59199), t91284, uint32_t(8)); }); });
(void)({ const Value t91285 = p_44758; ({ const Value t91286[] = {X_44773, Value(12.0), Value(10.0), hub2_44764}; invoke(t91285, NM(231), SITE(59200), t91286, uint32_t(4)); }); });
(void)({ const Value t91287 = p_44758; ({ const Value t91288[] = {X_44773, Value(12.0), Value(10.0), Value(0.8), TX(5702)}; invoke(t91287, NM(47), SITE(59201), t91288, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3022
Value w6422(const Call& c) { (void)c;   const Value p_44860 = c.fn->held_()[0];  const Value t91541 = listOf(c[0]); Value c2_44871 = element(t91541, 0.0); Value on13_44872 = element(t91541, 1.0); Value i_44873 = c[1]; 
(void)({ const Value t91542 = p_44860; ({ const Value t91543[] = {Value((-6.0)), Value(((-64.0) + (num(i_44873) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44872) ? c2_44871 : TX(248))}; invoke(t91542, NM(82), SITE(59351), t91543, uint32_t(6)); }); });
return undefined;
}
// cell 3847
Value w6450(const Call& c) { (void)c;     Value p_45027 = c[0]; Value x_45028 = c[1]; Value y_45029 = c[2]; Value h4_45030 = c[3]; Value c2_45031 = c[4]; Value w_45032 = c[5]; 
double q2_45033 = (num(h4_45030) / 2.0);
(void)({ const Value t91843 = c2_45031; set(get(p_45027, NM(7), SITE(59523)), NM(158), t91843, SITE(59524)); t91843; });
(void)({ const Value t91844 = w_45032; set(get(p_45027, NM(7), SITE(59525)), NM(162), t91844, SITE(59526)); t91844; });
(void)({ const Value t91845 = get(p_45027, NM(7), SITE(59527)); ({ const Value t91846[] = {Value((num(x_45028) - (q2_45033 * 0.9))), Value((num(y_45029) - (q2_45033 * 0.4))), Value((q2_45033 * 1.8)), Value((q2_45033 * 1.1))}; invoke(t91845, NM(361), SITE(59528), t91846, uint32_t(4)); }); });
for (Walk t91847(listed({Value((-1.0)), Value(1.0)})); t91847.next();) { Value m3_45034 = t91847.now();
{
(void)({ const Value t91848 = p_45027; ({ const Value t91849[] = {c2_45031, w_45032, add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((num(y_45029) - (q2_45033 * 0.4))), add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((num(y_45029) - (q2_45033 * 0.7)))}; invoke(t91848, NM(48), SITE(59529), t91849, uint32_t(6)); }); });
(void)({ const Value t91850 = p_45027; ({ const Value t91851[] = {c2_45031, w_45032, Value((num(add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5)))) - (q2_45033 * 0.2))), add(y_45029, Value((q2_45033 * 0.15))), add(add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((q2_45033 * 0.2))), add(y_45029, Value((q2_45033 * 0.15)))}; invoke(t91850, NM(48), SITE(59530), t91851, uint32_t(6)); }); });
}
}
(void)({ const Value t91852 = p_45027; ({ const Value t91853[] = {c2_45031, w_45032, add(x_45028, Value((q2_45033 * 0.5))), Value((num(y_45029) - (q2_45033 * 0.05))), add(x_45028, Value((q2_45033 * 0.5))), add(y_45029, Value((q2_45033 * 0.35)))}; invoke(t91852, NM(48), SITE(59531), t91853, uint32_t(6)); }); });
return undefined;
}
// live 4803
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value p_45665 = c[0]; Value S37_45666 = c[1]; Value D9_45667 = c[2]; Value v_45668 = c[3]; 
Value x_45669 = get(p_45665, NM(7), SITE(60405));
(void)({ const Value t93169 = x_45669; invoke(t93169, NM(31), SITE(60406), nullptr, uint32_t(0)); });
(void)({ const Value t93170 = x_45669; invoke(t93170, NM(159), SITE(60407), nullptr, uint32_t(0)); });
(void)({ const Value t93171 = x_45669; ({ const Value t93172[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93171, NM(214), SITE(60408), t93172, uint32_t(4)); }); });
(void)({ const Value t93173 = x_45669; ({ const Value t93174[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93173, NM(175), SITE(60409), t93174, uint32_t(6)); }); });
(void)({ const Value t93175 = x_45669; invoke(t93175, NM(290), SITE(60410), nullptr, uint32_t(0)); });
for (Walk t93176(listed({listed({Value((-1.0)), ({ const Value t93178[] = {get(v_45668, NM(122), SITE(60411))}; call(G.oilT_115, undefined, t93178, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93179 = get(v_45668, NM(1829), SITE(60412)); (num(t93179) / num(get(get(D9_45667, NM(930), SITE(60413)), NM(2310), SITE(60414)))); })))})})); t93176.next();) { const Value t93177 = listOf(t93176.now()); Value m3_45670 = element(t93177, 0.0); Value f3_45671 = element(t93177, 1.0);
(void)({ const Value t93180 = p_45665; ({ const Value t93181[] = {Value((num(m3_45670) * 89.0)), Value(5.0), ({ const Value t93182[] = {Value((less(m3_45670, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93183[] = {f3_45671}; call(G.clamp2_96, undefined, t93183, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93184[] = {f3_45671}; call(G.clamp2_96, undefined, t93184, uint32_t(1)); })))))))}; call(G.clk_97, undefined, t93182, uint32_t(1)); }), TX(5207), Value(50.0), Value(3.6), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93180, NM(552), SITE(60415), t93181, uint32_t(9)); }); });
}
(void)({ const Value t93185 = x_45669; invoke(t93185, NM(38), SITE(60416), nullptr, uint32_t(0)); });
(void)({ const Value t93186 = p_45665; ({ const Value t93187[] = {get(v_45668, NM(35), SITE(60417)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93188 = v_45668; ({ const Value t93189[] = {TX(5890), TX(5891)}; invoke(t93188, NM(239), SITE(60418), t93189, uint32_t(2)); }); }), TX(5892), made(SHAPE(1115), {Value(18.0)})}; invoke(t93186, NM(2515), SITE(60419), t93187, uint32_t(7)); }); });
(void)({ const Value t93190 = p_45665; ({ const Value t93191[] = {get(v_45668, NM(899), SITE(60420)), Value(12.0), Value(60.0), Value(14.0), TX(5890), TX(5892), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93190, NM(2515), SITE(60421), t93191, uint32_t(7)); }); });
(void)({ const Value t93192 = p_45665; ({ const Value t93193[] = {get(v_45668, NM(2516), SITE(60422)), Value(12.0), Value(72.4), Value(6.4), TX(5893), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93192, NM(37), SITE(60423), t93193, uint32_t(6)); }); });
(void)({ const Value t93194 = p_45665; ({ const Value t93195[] = {Value(0.0), Value(0.0), ({ const Value t93196 = p_45665; ({ const Value t93197[] = {S37_45666, get(v_45668, NM(0), SITE(60424))}; invoke(t93196, NM(1385), SITE(60425), t93197, uint32_t(2)); }); }), TX(5207), Value(85.0), Value(5.0), TX(5889), Value(0.0)}; invoke(t93194, NM(552), SITE(60426), t93195, uint32_t(8)); }); });
(void)({ const Value t93198 = p_45665; ({ const Value t93199[] = {Value(0.0), Value(0.0), Value(17.0), TX(5184)}; invoke(t93198, NM(231), SITE(60427), t93199, uint32_t(4)); }); });
(void)({ const Value t93200 = p_45665; ({ const Value t93201[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5326)}; invoke(t93200, NM(47), SITE(60428), t93201, uint32_t(5)); }); });
return undefined;
}
// pos 5719
Value w6632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46056 = c[0]; Value r_46057 = c[1]; 
Value f3_46058 = ({ const Value t94551[] = {Value((num(r_46057) / num(get(S37_46056, NM(288), SITE(61267)))))}; call(G.clamp2_96, undefined, t94551, uint32_t(1)); });
return listed({add(({ const Value t94552 = self; ({ const Value t94553[] = {f3_46058}; invoke(t94552, NM(83), SITE(61268), t94553, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94554 = self; ({ const Value t94555[] = {f3_46058}; invoke(t94554, NM(241), SITE(61269), t94555, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// pos 5948
Value w6660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46166 = c[0]; Value r_46167 = c[1]; 
Value f3_46168 = ({ const Value t94891[] = {Value((num(r_46167) / num(get(S37_46166, NM(288), SITE(61484)))))}; call(G.clamp2_96, undefined, t94891, uint32_t(1)); }); const Value t94894 = listOf(({ const Value t94892 = self; ({ const Value t94893[] = {Value((-1.0)), f3_46168}; invoke(t94892, NM(633), SITE(61485), t94893, uint32_t(2)); }); })); Value x_46169 = element(t94894, 0.0); Value y_46170 = element(t94894, 1.0);
return listed({add(add(x_46169, Value((num(({ const Value t94895[] = {Value(20.0), Value(9.0), f3_46168}; call(G.mix_98, undefined, t94895, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46170, Value(1.0), Value(0.0)});
}
// v 6914
Value w6762(const Call& c) { (void)c;     Value t_46652 = c[0]; 
return ({ const Value t96196 = get(t_46652, NM(2322), SITE(62637)); !t96196.none() ? t96196 : Value(20.0); });
}
// shell 8014
Value w6890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97503; t97503 = ({ const Value t97505 = ({ const Value t97504 = get(global(NM(1111), SITE(63892)), NM(2578), SITE(63893)); if (t97504.none()) goto L97502; get(t97504, NM(2579), SITE(63894)); }); if (t97505.none()) goto L97502; get(t97505, NM(1912), SITE(63895)); }); L97502: t97503; });
}
// function 8188
Value w6918(const Call& c) { (void)c;     Value a2_47321 = c[0]; Value b_47322 = c[1]; 
return add(a2_47321, b_47322);
}
// reset 8687
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98244 = null; set(self, NM(2377), t98244, SITE(64515)); t98244; });
return undefined;
}
// soft 8925
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47681 = c[0]; 
double v_47682 = std::fabs(num(get(self, NM(167), SITE(64834))));
return Value((truthy(get(self, NM(1457), SITE(64835))) ? ({ double t98611 = ((v_47682 * 0.017) * num(m3_47681)); (t98611 * num(({ const Value t98610[] = {Value(v_47682), Value(24.0), Value(60.0)}; call(G.ease_223, undefined, t98610, uint32_t(3)); }))); }) : 0.0));
}
// BOX 9711
Value w7054(const Call& c) { (void)c;     Value a2_48024 = c[0]; Value b_48025 = c[1]; Value d_48026 = c[2]; Value e_48027 = c[3]; 
return listed({listed({a2_48024, b_48025}), listed({a2_48024, e_48027}), listed({d_48026, e_48027}), listed({d_48026, b_48025}), listed({a2_48024, b_48025})});
}
// grown 10213
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48100 = c[0]; Value x_48101 = c[1]; Value y_48102 = c[2]; Value T4_48103 = c[3]; Value l_48104 = c[4]; 
if (!truthy(G.plant_386)) {
return undefined;
}
double w_48105 = 0.12;
for (Walk t99240(l_48104); t99240.next();) { Value p_48106 = t99240.now();
{
double e_48107 = std::fabs(num(element(p_48106, 0.0)));
if ((e_48107 > w_48105)) {
(void)(w_48105 = e_48107);
}
}
}
(void)({ const Value t99241[] = {c2_48100, Value((num(x_48101) - (w_48105 * num(T4_48103)))), Value((num(y_48102) - num(T4_48103))), add(x_48101, Value((w_48105 * num(T4_48103)))), add(y_48102, Value((0.02 * num(T4_48103))))}; call(G.plant_386, undefined, t99241, uint32_t(5)); });
return undefined;
}
// kids 10657
Value w7080(const Call& c) { (void)c;     Value K_48122 = c[0]; Value i_48123 = c[1]; Value o_48124 = c[2]; 
return ({ Obj* t99250 = object(3); copyInto(t99250, ({ const Value t99251 = K_48122; ({ const Value t99252[] = {i_48123}; invoke(t99251, NM(353), SITE(65325), t99252, uint32_t(1)); }); })); t99250->put(NM(135), Value(0.7)); copyInto(t99250, o_48124); Value{t99250}; });
}
// mirrorPx 10763
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value K_48125 = c[0]; Value x02_48126 = c[1]; Value x12_48127 = c[2]; Value y02_48128 = c[3]; Value H6_48129 = c[4]; Value t99253 = c[5]; if (t99253.undef()) t99253 = Value(1.0); Value m3_48130 = t99253; 
const Value t99254 = K_48125; needObject(t99254); Value c2_48131 = get(t99254, NM(128), SITE(65326)); Value css12_48132 = get(t99254, NM(233), SITE(65327)); Value mixc16_48133 = get(t99254, NM(234), SITE(65328)); Value L3_48134 = get(t99254, NM(171), SITE(65329)); Value q2_48135 = ({ const Value t99255[] = {get(L3_48134, NM(78), SITE(65330)), G.BLACK2_393, Value(0.3)}; call(mixc16_48133, undefined, t99255, uint32_t(3)); }); double n3_48136 = 9.0;
(void)({ const Value t99256 = c2_48131; invoke(t99256, NM(159), SITE(65331), nullptr, uint32_t(0)); });
(void)({ const Value t99257 = c2_48131; ({ const Value t99258[] = {x02_48126, y02_48128}; invoke(t99257, NM(166), SITE(65332), t99258, uint32_t(2)); }); });
(void)({ const Value t99259 = c2_48131; ({ const Value t99260[] = {x12_48127, y02_48128}; invoke(t99259, NM(165), SITE(65333), t99260, uint32_t(2)); }); });
if (less(H6_48129, Value(4.0), 0)) {
{
(void)({ const Value t99261 = c2_48131; ({ const Value t99262[] = {x12_48127, add(y02_48128, H6_48129)}; invoke(t99261, NM(165), SITE(65334), t99262, uint32_t(2)); }); });
(void)({ const Value t99263 = c2_48131; ({ const Value t99264[] = {x02_48126, add(y02_48128, H6_48129)}; invoke(t99263, NM(165), SITE(65335), t99264, uint32_t(2)); }); });
}
} else {
{
{ double e_48138 = 0.0;
for (; (e_48138 <= n3_48136); (e_48138 = (e_48138 + 1.0))) {
{
double v_48139 = (e_48138 / n3_48136); double d_48140 = (((truthy(double(i32(e_48138) & i32(1.0))) ? 0.8 : 2.6) * v_48139) * num(m3_48130));
(void)({ const Value t99266 = c2_48131; ({ const Value t99267[] = {Value((num(x12_48127) - d_48140)), add(y02_48128, Value((num(H6_48129) * v_48139)))}; invoke(t99266, NM(165), SITE(65336), t99267, uint32_t(2)); }); });
}
} }
{ double e_48141 = n3_48136;
for (; (e_48141 >= 0.0); (e_48141 = (e_48141 - 1.0))) {
{
double v_48142 = (e_48141 / n3_48136); double d_48143 = (((truthy(double(i32(e_48141) & i32(1.0))) ? 0.8 : 2.6) * v_48142) * num(m3_48130));
(void)({ const Value t99269 = c2_48131; ({ const Value t99270[] = {add(x02_48126, Value(d_48143)), add(y02_48128, Value((num(H6_48129) * v_48142)))}; invoke(t99269, NM(165), SITE(65337), t99270, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t99271 = c2_48131; invoke(t99271, NM(164), SITE(65338), nullptr, uint32_t(0)); });
Value G16_48137 = ({ const Value t99272 = c2_48131; ({ const Value t99273[] = {Value(0.0), y02_48128, Value(0.0), add(y02_48128, H6_48129)}; invoke(t99272, NM(265), SITE(65339), t99273, uint32_t(4)); }); });
(void)({ const Value t99274 = G16_48137; ({ const Value t99275[] = {Value(0.0), ({ const Value t99276[] = {q2_48135, Value(0.34)}; call(css12_48132, undefined, t99276, uint32_t(2)); })}; invoke(t99274, NM(43), SITE(65340), t99275, uint32_t(2)); }); });
(void)({ const Value t99277 = G16_48137; ({ const Value t99278[] = {Value(1.0), ({ const Value t99279[] = {q2_48135, Value((less(H6_48129, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_48132, undefined, t99279, uint32_t(2)); })}; invoke(t99277, NM(43), SITE(65341), t99278, uint32_t(2)); }); });
(void)({ const Value t99280 = G16_48137; set(c2_48131, NM(25), t99280, SITE(65342)); t99280; });
(void)({ const Value t99281 = c2_48131; invoke(t99281, NM(161), SITE(65343), nullptr, uint32_t(0)); });
return undefined;
}
// sun 11603
Value w7142(const Call& c) { (void)c;   const Value K_48357 = c.fn->held_()[0];  Value q2_48359 = c[0]; 
return ({ const Value t99663 = K_48357; ({ const Value t99664[] = {({ const Value t99665 = K_48357; ({ const Value t99666[] = {({ const Value t99667 = get(K_48357, NM(171), SITE(65688)); ({ const Value t99668[] = {q2_48359}; invoke(t99667, NM(377), SITE(65689), t99668, uint32_t(1)); }); }), get(get(K_48357, NM(171), SITE(65690)), NM(78), SITE(65691)), Value(0.14)}; invoke(t99665, NM(234), SITE(65692), t99666, uint32_t(3)); }); })}; invoke(t99663, NM(233), SITE(65693), t99664, uint32_t(1)); }); });
}
// wAt 11896
Value f7164(double b_48563, double H6_48560) { Globals& G = *now_; 
return ({ const Value t100310[] = {Value(4.2), Value(2.5), Value((b_48563 / H6_48560))}; call(G.mix3_221, undefined, t100310, uint32_t(3)); });
}
// function 11932
Value w7172(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48600 = c.fn->held_()[0]; const double up6_48593 = num(c.fn->held_()[1]);  Value q2_48602 = c[0]; Value e_48603 = c[1]; 
return ({ const Value t100342[] = {element(n3_48600, e_48603), q2_48602, Value(up6_48593)}; call(G.mix3_221, undefined, t100342, uint32_t(3)); });
}
// cows 14106
Value w7348(const Call& c) { (void)c;     Value K_49652 = c[0]; Value q2_49653 = c[1]; 
(void)({ const Value t102954 = K_49652; ({ const Value t102955[] = {q2_49653, TX(6525), made(SHAPE(1251), {Value(true), listed({listed({TX(6526), null}), listed({TX(6527), null}), listed({TX(6528), null}), listed({TX(6529), TX(6530)}), listed({TX(6531), TX(6530)}), listed({TX(6532), null})})})}; invoke(t102954, NM(1446), SITE(67841), t102955, uint32_t(3)); }); });
return undefined;
}
// merlons 16316
Value f7475(double a2_50738, double b_50739, double w_50740, Value q2_50741, Value P14_50730, Value T4_50724, double g_50725) { 
{ double e_50742 = 0.0;
for (; (e_50742 <= std::floor(((w_50740 / 2.4) - 0.5))); (e_50742 = (e_50742 + 1.0))) {
(void)({ const Value t106587 = P14_50730; ({ const Value t106588[] = {Value(((a2_50738 + (e_50742 * 2.4)) + 0.2)), Value((b_50739 - 0.1)), Value(1.3), Value(1.5), q2_50741, Value(((num(get(T4_50724, NM(235), SITE(70279))) * g_50725) > 1.2))}; invoke(t106587, NM(82), SITE(70280), t106588, uint32_t(6)); }); });
} }
return undefined;
}
// function 16780
Value w7522(const Call& c) { (void)c;   const Value K_51062 = c.fn->held_()[0]; const Value mat5_51068 = c.fn->held_()[1]; const Value css12_51064 = c.fn->held_()[2]; const Value mixc16_51065 = c.fn->held_()[3]; const Value z_51063 = c.fn->held_()[4]; const Value L3_51066 = c.fn->held_()[5]; const double dark5_51067 = num(c.fn->held_()[6]);  Value q2_51071 = c[0]; 
return (less(get(K_51062, NM(332), SITE(70692)), Value(0.3), 1) ? f7521(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, dark5_51067) : ({ const Value t107305[] = {({ const Value t107306[] = {({ const Value t107307 = K_51062; ({ const Value t107308[] = {z_51063, ({ const Value t107309 = L3_51066; ({ const Value t107310[] = {q2_51071}; invoke(t107309, NM(377), SITE(70689), t107310, uint32_t(1)); }); })}; invoke(t107307, NM(284), SITE(70690), t107308, uint32_t(2)); }); }), get(L3_51066, NM(78), SITE(70691)), Value(dark5_51067)}; call(mixc16_51065, undefined, t107306, uint32_t(3)); })}; call(css12_51064, undefined, t107305, uint32_t(1)); }));
}
// function 18395
Value w7649(const Call& c) { (void)c;     Value __51676 = c[0]; Value e_51677 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51677) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51677) * 0.525)))))});
}
// bikes 20218
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51916 = c[0]; Value a2_51917 = c[1]; Value b_51918 = c[2]; Value y_51919 = c[3]; 
double m3_51920 = (num(add(a2_51917, b_51918)) / 2.0); double r_51921 = 0.3;
for (Walk t109235(listed({Value((m3_51920 - 0.48)), Value((m3_51920 + 0.48))})); t109235.next();) { Value x_51922 = t109235.now();
{
(void)({ const Value t109236 = c2_51916; ({ const Value t109237[] = {add(x_51922, Value(r_51921)), add(y_51919, Value(0.38))}; invoke(t109236, NM(166), SITE(71887), t109237, uint32_t(2)); }); });
(void)({ const Value t109238 = c2_51916; ({ const Value t109239[] = {x_51922, add(y_51919, Value(0.38)), Value(r_51921), Value(0.0), Value(G.TAU13_710)}; invoke(t109238, NM(175), SITE(71888), t109239, uint32_t(5)); }); });
}
}
(void)({ const Value t109240 = c2_51916; ({ const Value t109241[] = {Value((m3_51920 - 0.48)), add(y_51919, Value(0.38))}; invoke(t109240, NM(166), SITE(71889), t109241, uint32_t(2)); }); });
(void)({ const Value t109242 = c2_51916; ({ const Value t109243[] = {Value((m3_51920 - 0.15)), add(y_51919, Value(0.82))}; invoke(t109242, NM(165), SITE(71890), t109243, uint32_t(2)); }); });
(void)({ const Value t109244 = c2_51916; ({ const Value t109245[] = {Value((m3_51920 + 0.36)), add(y_51919, Value(0.86))}; invoke(t109244, NM(165), SITE(71891), t109245, uint32_t(2)); }); });
(void)({ const Value t109246 = c2_51916; ({ const Value t109247[] = {Value(m3_51920), add(y_51919, Value(0.36))}; invoke(t109246, NM(165), SITE(71892), t109247, uint32_t(2)); }); });
(void)({ const Value t109248 = c2_51916; invoke(t109248, NM(164), SITE(71893), nullptr, uint32_t(0)); });
(void)({ const Value t109249 = c2_51916; ({ const Value t109250[] = {Value((m3_51920 - 0.18)), add(y_51919, Value(0.92))}; invoke(t109249, NM(166), SITE(71894), t109250, uint32_t(2)); }); });
(void)({ const Value t109251 = c2_51916; ({ const Value t109252[] = {Value(m3_51920), add(y_51919, Value(0.36))}; invoke(t109251, NM(165), SITE(71895), t109252, uint32_t(2)); }); });
(void)({ const Value t109253 = c2_51916; ({ const Value t109254[] = {Value((m3_51920 + 0.3)), add(y_51919, Value(0.98))}; invoke(t109253, NM(166), SITE(71896), t109254, uint32_t(2)); }); });
(void)({ const Value t109255 = c2_51916; ({ const Value t109256[] = {Value((m3_51920 + 0.48)), add(y_51919, Value(0.38))}; invoke(t109255, NM(165), SITE(71897), t109256, uint32_t(2)); }); });
(void)({ const Value t109257 = c2_51916; ({ const Value t109258[] = {Value((m3_51920 - 0.28)), add(y_51919, Value(0.92))}; invoke(t109257, NM(166), SITE(71898), t109258, uint32_t(2)); }); });
(void)({ const Value t109259 = c2_51916; ({ const Value t109260[] = {Value((m3_51920 - 0.06)), add(y_51919, Value(0.92))}; invoke(t109259, NM(165), SITE(71899), t109260, uint32_t(2)); }); });
(void)({ const Value t109261 = c2_51916; ({ const Value t109262[] = {a2_51917, add(y_51919, Value(0.06))}; invoke(t109261, NM(166), SITE(71900), t109262, uint32_t(2)); }); });
(void)({ const Value t109263 = c2_51916; ({ const Value t109264[] = {add(b_51918, Value(0.1)), add(y_51919, Value(0.06))}; invoke(t109263, NM(165), SITE(71901), t109264, uint32_t(2)); }); });
return undefined;
}
// stage 21780
Value w7833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52381 = c[0]; Value v_52382 = c[1]; Value st4_52383 = c[2]; Value hit2_52384 = c[3]; Value tail3_52385 = c[4]; Value three_52386 = c[5]; 
if (truthy(({ const Value t110532 = self; ({ const Value t110533[] = {s2_52381}; invoke(t110532, NM(1593), SITE(73251), t110533, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52387 = get(self, NM(830), SITE(73252)); Value l_52388 = get(T4_52387, NM(183), SITE(73253)); Value P14_52389 = ({ const Value t110534 = get(T4_52387, NM(80), SITE(73254)); ({ const Value t110535[] = {add(s2_52381, Value(200.0))}; invoke(t110534, NM(53), SITE(73255), t110535, uint32_t(1)); }); }); double top2_52390 = (truthy(get(P14_52389, NM(468), SITE(73259))) ? ({ double t110536 = (num(get(P14_52389, NM(468), SITE(73256))) / 3.6); (t110536 * num(element(get(get(T4_52387, NM(830), SITE(73257)), NM(479), SITE(73258)), 0.0))); }) : 99.0); double u_52391 = Jmin(top2_52390, ({ Value t110540 = ({ const Value t110537 = T4_52387; ({ const Value t110538[] = {P14_52389}; invoke(t110537, NM(1943), SITE(73260), t110538, uint32_t(1)); }); }); (num(t110540) * (0.9 + (0.15 * num(({ const Value t110539 = self; invoke(t110539, NM(1269), SITE(73261), nullptr, uint32_t(0)); }))))); })); double at14_52392 = ({ double t110541 = (num(tail3_52385) * (truthy(three_52386) ? 0.55 : 1.0)); (t110541 + (truthy(three_52386) ? 0.0 : 0.7)); }); double tm_52393 = Jmax(at14_52392, ({ double t110542 = (G.FAR_775 + 6.0); (t110542 / num(add(v_52382, Value(u_52391)))); }));
if (truthy(({ const bool t110545 = less(Value(tm_52393), add(tail3_52385, Value((truthy(three_52386) ? (-0.4) : 1.1))), 1); t110545 ? Value(t110545) : ({ const Value t110543 = l_52388; ({ const Value t110544[] = {Value(function(w7834, "", 1, {s2_52381, v_52382}, 2))}; invoke(t110543, NM(55), SITE(73262), t110544, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52394 = add(add(s2_52381, Value((tm_52393 * num(add(v_52382, Value(u_52391)))))), Value(5.0));
if (!truthy(({ const Value t110546 = self; ({ const Value t110547[] = {s2_52381, add(x_52394, Value(60.0)), get(P14_52389, NM(468), SITE(73263))}; invoke(t110546, NM(1544), SITE(73264), t110547, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110554 = !truthy(({ const Value t110548 = self; ({ const Value t110549[] = {s2_52381, add(x_52394, Value(60.0))}; invoke(t110548, NM(2740), SITE(73265), t110549, uint32_t(2)); }); })); t110554 ? Value(t110554) : ({ const Value t110552 = ({ const Value t110550 = get(T4_52387, NM(4), SITE(73266)); ({ const Value t110551[] = {Value((num(x_52394) - 60.0)), add(x_52394, Value(60.0))}; invoke(t110550, NM(74), SITE(73267), t110551, uint32_t(2)); }); }); ({ const Value t110553[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t110552, NM(55), SITE(73268), t110553, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52398 = (num(lengthOf(l_52388, SITE(73269))) - 1.0);
for (; (i_52398 >= 0.0); (i_52398 = (i_52398 - 1.0))) {
if ((((less(get(element(l_52388, i_52398), NM(114), SITE(73270)), Value(0.0), 0) && !truthy(get(element(l_52388, i_52398), NM(523), SITE(73271)))) && less(get(element(l_52388, i_52398), NM(77), SITE(73272)), s2_52381, 1)) && ({ Value t110556 = get(element(l_52388, i_52398), NM(77), SITE(73273)); less(t110556, add(x_52394, Value(90.0)), 0); }))) {
(void)({ const Value t110557 = l_52388; ({ const Value t110558[] = {Value(i_52398), Value(1.0)}; invoke(t110557, NM(318), SITE(73274), t110558, uint32_t(2)); }); });
}
} }
Value o_52395 = ({ const Value t110559 = T4_52387; ({ const Value t110560[] = {x_52394, Value((-1.0)), ({ const Value t110561 = get(T4_52387, NM(4), SITE(73275)); ({ const Value t110562[] = {x_52394, Value(0.0)}; invoke(t110561, NM(53), SITE(73276), t110562, uint32_t(2)); }); }), Value(0.0), get(st4_52383, NM(1393), SITE(73277)), null, Value(function(w7836, "", 1, {Value(u_52391)}, 2))}; invoke(t110559, NM(232), SITE(73278), t110560, uint32_t(7)); }); });
if ((!truthy(o_52395) || (u_52391 < 11.0))) {
{
if (truthy(o_52395)) {
(void)({ const Value t110563 = l_52388; ({ const Value t110564[] = {({ const Value t110565 = l_52388; ({ const Value t110566[] = {o_52395}; invoke(t110565, NM(357), SITE(73279), t110566, uint32_t(1)); }); }), Value(1.0)}; invoke(t110563, NM(318), SITE(73280), t110564, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110567 = regex(TX(6665), ""); ({ const Value t110568[] = {get(o_52395, NM(135), SITE(73281))}; invoke(t110567, NM(210), SITE(73282), t110568, uint32_t(1)); }); }))) {
{
(void)({ const Value t110569 = l_52388; ({ const Value t110570[] = {({ const Value t110571 = l_52388; ({ const Value t110572[] = {o_52395}; invoke(t110571, NM(357), SITE(73283), t110572, uint32_t(1)); }); }), Value(1.0)}; invoke(t110569, NM(318), SITE(73284), t110570, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110573 = u_52391; set(o_52395, NM(167), Value(t110573), SITE(73285)); t110573; });
(void)({ const Value t110574 = made(SHAPE(1328), {o_52395, hit2_52384, add(get(T4_52387, NM(123), SITE(73286)), Value(tm_52393)), Value(u_52391), three_52386, Value(top2_52390)}); set(self, NM(1146), t110574, SITE(73287)); t110574; });
({ const Value t110575 = get(self, NM(2277), SITE(73288)); const Value t110577 = get(t110575, NM(833), SITE(73289)); const double t110578 = (num(t110577) + 1.0); set(t110575, NM(833), Value(t110578), SITE(73290)); t110578; });
(void)({ const Value t110581 = ({ const Value t110579 = self; ({ const Value t110580[] = {st4_52383}; invoke(t110579, NM(304), SITE(73291), t110580, uint32_t(1)); }); }); set(self, NM(494), t110581, SITE(73292)); t110581; });
return Value(true);
}
// function 22537
Value w7910(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52799 = c.fn->held_()[0]; const Value e_52796 = c.fn->held_()[1]; const Value m3_52803 = c.fn->held_()[2]; const Value W8_52791 = c.fn->held_()[3]; const Value h4_52800 = c.fn->held_()[4]; const Value L3_52801 = c.fn->held_()[5]; const Value o_52788 = c.fn->held_()[6];   
return ({ const Value t111494 = ({ const Value t111490 = ({ const Value t111484 = self; ({ const Value t111485[] = {q2_52799, get(e_52796, NM(1138), SITE(74183)), ({ const Value t111486[] = {Value(1.85)}; call(m3_52803, undefined, t111486, uint32_t(1)); }), W8_52791, f7909(Value(1.85), L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111484, NM(355), SITE(74184), t111485, uint32_t(5)); }); }); truthy(t111490) ? t111490 : ({ const Value t111487 = self; ({ const Value t111488[] = {q2_52799, get(e_52796, NM(1138), SITE(74185)), ({ const Value t111489[] = {Value(1.6)}; call(m3_52803, undefined, t111489, uint32_t(1)); }), W8_52791, f7909(h4_52800, L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111487, NM(59), SITE(74186), t111488, uint32_t(5)); }); }); }); truthy(t111494) ? t111494 : ({ const Value t111491 = self; ({ const Value t111492[] = {q2_52799, get(e_52796, NM(1138), SITE(74187)), ({ const Value t111493[] = {h4_52800}; call(m3_52803, undefined, t111493, uint32_t(1)); }), W8_52791, f7909(h4_52800, L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111491, NM(59), SITE(74188), t111492, uint32_t(5)); }); }); });
}
// hits 22985
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53027 = c[0]; Value me_53028 = c[1]; Value t112090 = c[2]; if (t112090.undef()) t112090 = ({ const Value t112091 = get(get(self, NM(830), SITE(74819)), NM(4), SITE(74820)); ({ const Value t112092[] = {get(o_53027, NM(77), SITE(74821)), get(o_53027, NM(53), SITE(74822)), get(o_53027, NM(114), SITE(74823))}; invoke(t112091, NM(108), SITE(74824), t112092, uint32_t(3)); }); }); Value z_53029 = t112090; Value t112093 = c[3]; if (t112093.undef()) t112093 = Value(0.1); Value air_53030 = t112093; 
Value h4_53031 = add(({ const Value t112094[] = {o_53027}; call(G.halfOf_798, undefined, t112094, uint32_t(1)); }), air_53030);
return Value((({ Value t112095 = add(z_53029, h4_53031); less(t112095, get(me_53028, NM(95), SITE(74825)), 1); }) && ({ double t112096 = (num(z_53029) - num(h4_53031)); less(Value(t112096), get(me_53028, NM(96), SITE(74826)), 0); })));
}
// function 24337
Value w8020(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0]; const Value end_53600 = c.fn->held_()[1];  Value h4_53607 = c[0]; 
return Value((({ Value t114317 = get(h4_53607, NM(77), SITE(77445)); less(t114317, Value((num(get(o_53575, NM(77), SITE(77446))) - 10.0)), 1); }) && ({ Value t114318 = get(h4_53607, NM(77), SITE(77447)); less(t114318, add(end_53600, Value(60.0)), 0); })));
}
// shrug 24946
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53781 = c[0]; 
Value a2_53782 = ({ const Value t114645[] = {t_53781, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_855, undefined, t114645, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53782))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53782))))}), Value(0.05)});
}
// spray 24967
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114660[] = {Value((num(t_53794) * 2.0))}; call(G.sin2_844, undefined, t114660, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// shut 29105
Value w8235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54168 = c[0]; Value side7_54169 = c[1]; Value t115269 = c[2]; if (t115269.undef()) t115269 = Value(0.0); Value r_54170 = t115269; 
Value w_54171 = get(self, NM(4), SITE(77935)); Value l_54172 = ({ const Value t115270 = w_54171; ({ const Value t115271[] = {Value((({ double t115272 = (num(X_54168) - num(r_54170)); (t115272 - num(get(G.STOP_672, NM(100), SITE(77936)))); }) - 60.0)), add(({ Value t115273 = add(X_54168, r_54170); add(t115273, get(G.STOP_672, NM(100), SITE(77937))); }), Value(60.0))}; invoke(t115270, NM(74), SITE(77938), t115271, uint32_t(2)); }); });
for (Walk t115274(l_54172); t115274.next();) { Value i_54174 = t115274.now();
{
Value k_54175 = get(i_54174, NM(56), SITE(77939));
if (((((equal(k_54175, TX(56)) || equal(k_54175, TX(47))) || equal(k_54175, TX(48))) || equal(k_54175, TX(316))) || equal(k_54175, TX(655)))) {
{
if ((({ Value t115275 = add(X_54168, r_54170); less(t115275, get(i_54174, NM(77), SITE(77940)), 1); }) && ({ double t115276 = (num(X_54168) - num(r_54170)); less(Value(t115276), get(i_54174, NM(75), SITE(77941)), 0); }))) {
return k_54175;
}
}
} else {
if (equal(k_54175, TX(52))) {
{
if ((({ Value t115277 = add(X_54168, r_54170); less(t115277, get(i_54174, NM(77), SITE(77942)), 1); }) && ({ double t115279 = (num(X_54168) - num(r_54170)); less(Value(t115279), ({ const Value t115278 = get(i_54174, NM(75), SITE(77943)); !t115278.none() ? t115278 : get(i_54174, NM(77), SITE(77944)); }), 0); }))) {
return k_54175;
}
}
} else {
if ((equal(k_54175, TX(40)) || equal(k_54175, TX(41)))) {
{
if (truthy((less(side7_54169, Value(0.0), 1) ? Value(({ double t115280 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77945))))); less(Value(t115280), add(add(get(G.STOP_672, NM(100), SITE(77946)), Value(45.0)), r_54170), 0); })) : ({ const Value t115282 = get(i_54174, NM(479), SITE(77947)); !truthy(t115282) ? t115282 : Value(({ double t115281 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77948))))); less(Value(t115281), add(Value(60.0), r_54170), 0); })); })))) {
return k_54175;
}
}
} else {
if (equal(k_54175, TX(196))) {
{
if (({ double t115283 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77949))))); less(Value(t115283), add(Value(30.0), r_54170), 0); })) {
return k_54175;
}
}
}
}
}
}
}
}
Value C5_54173 = get(w_54171, NM(1390), SITE(77950));
if (truthy(({ Value t115285; t115285 = ({ const Value t115286 = C5_54173; if (t115286.none()) goto L115284; get(t115286, NM(826), SITE(77951)); }); L115284: t115285; }))) {
{
double n3_54176 = std::floor((num(X_54168) / 6000.0));
{ double j_54177 = (n3_54176 - 1.0);
for (; (j_54177 <= (n3_54176 + 1.0)); (j_54177 = (j_54177 + 1.0))) {
{
Value q2_54178 = ({ const Value t115288 = C5_54173; ({ const Value t115289[] = {Value(j_54177)}; invoke(t115288, NM(826), SITE(77952), t115289, uint32_t(1)); }); });
if (truthy(({ const Value t115291 = q2_54178; !truthy(t115291) ? t115291 : Value(({ double t115290 = std::fabs((num(get(q2_54178, NM(77), SITE(77953))) - num(X_54168))); less(Value(t115290), add(Value(34.0), r_54170), 0); })); }))) {
return TX(6707);
}
}
} }
}
}
if (truthy(({ const Value t115292 = lengthOf(l_54172, SITE(77954)); !truthy(t115292) ? t115292 : Value(equal(r_54170, Value(0.0))); }))) {
{
for (Walk t115293(l_54172); t115293.next();) { Value i_54179 = t115293.now();
if ((((equal(get(i_54179, NM(56), SITE(77955)), TX(172)) && less(side7_54169, Value(0.0), 0)) && less(get(i_54179, NM(108), SITE(77956)), Value(130.0), 0)) && (std::fabs((num(get(i_54179, NM(77), SITE(77957))) - num(X_54168))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// function 30548
Value w8383(const Call& c) { (void)c;   const Value i_54677 = c.fn->held_()[0];  Value g2_54688 = c[0]; 
return Value((equal(get(g2_54688, NM(519), SITE(79147)), TX(1108)) && (std::fabs(({ Value t116825 = get(g2_54688, NM(77), SITE(79148)); (num(t116825) - num(get(i_54677, NM(77), SITE(79149)))); })) < 60.0)));
}
// function 30687
Value w8391(const Call& c) { (void)c;   Box* plan8_54735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54697 = c.fn->held_()[1];  Value t_54758 = c[0]; 
return ({ const Value t117194 = ({ const Value t117191 = get(plan8_54735->v, NM(183), SITE(79575)); ({ const Value t117192[] = {Value(function(w8392, "", 1, {t_54758}, 2))}; invoke(t117191, NM(55), SITE(79576), t117192, uint32_t(1)); }); }); !truthy(t117194) ? t117194 : Value(!({ Value t117193 = get(g_54697, NM(82), SITE(79577)); f755(t117193, get(t_54758, NM(82), SITE(79578)), Value((-0.1)), undefined); })); });
}
// function 35453
static Sleeper g8490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55051 = c[0]; 
Value o_55052 = ({ const Value t118353 = S37_55051; ({ const Value t118354[] = {TX(684), ({ const Value t118355 = S37_55051; ({ const Value t118356[] = {TX(12), TX(9)}; invoke(t118355, NM(919), SITE(80463), t118356, uint32_t(2)); }); })}; invoke(t118353, NM(920), SITE(80464), t118354, uint32_t(2)); }); }); Value d_55053 = ({ const Value t118357 = S37_55051; ({ const Value t118358[] = {({ const Value t118359[] = {S37_55051}; call(G.breed_1128, undefined, t118359, uint32_t(1)); }), o_55052}; invoke(t118357, NM(921), SITE(80465), t118358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118360 = o_55052; ({ const Value t118361[] = {Value(({ Value t118362 = get(S37_55051, NM(7), SITE(80466)); (num(t118362) - num(get(o_55052, NM(114), SITE(80467)))); })), get(S37_55051, NM(108), SITE(80468))}; invoke(t118360, NM(918), SITE(80469), t118361, uint32_t(2)); }); })});
(void)({ const Value t118365 = ({ const Value t118363 = S37_55051; ({ const Value t118364[] = {TX(59), TX(60), TX(762)}; invoke(t118363, NM(919), SITE(80470), t118364, uint32_t(3)); }); }); set(o_55052, NM(113), t118365, SITE(80471)); t118365; });
(void)({ const Value t118366 = (equal(get(o_55052, NM(113), SITE(80472)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55052, NM(57), t118366, SITE(80473)); t118366; });
(void)(co_await Each{({ const Value t118367[] = {S37_55051, d_55053, ({ const Value t118368 = S37_55051; ({ const Value t118369[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118368, NM(919), SITE(80474), t118369, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118367, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118370[] = {S37_55051, d_55053}; call(G.pee_6068, undefined, t118370, uint32_t(2)); })});
if (truthy(({ const Value t118371 = S37_55051; ({ const Value t118372[] = {Value(0.3)}; invoke(t118371, NM(221), SITE(80475), t118372, uint32_t(1)); }); }))) {
{
(void)({ const bool t118373 = true; set(d_55053, NM(923), Value(t118373), SITE(80476)); t118373; });
(void)(co_await Each{({ const Value t118374 = d_55053; ({ const Value t118375[] = {TX(61), Value(0.5)}; invoke(t118374, NM(922), SITE(80477), t118375, uint32_t(2)); }); })});
(void)({ const double t118376 = (-num(get(d_55053, NM(114), SITE(80478)))); set(d_55053, NM(114), Value(t118376), SITE(80479)); t118376; });
(void)({ const Value t118377 = S37_55051; ({ const Value t118378[] = {TX(1794), get(d_55053, NM(7), SITE(80480)), get(d_55053, NM(108), SITE(80481)), made(SHAPE(948), {Value(1.0)})}; invoke(t118377, NM(927), SITE(80482), t118378, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118379 = S37_55051; ({ const Value t118380[] = {Value(1.2)}; invoke(t118379, NM(856), SITE(80483), t118380, uint32_t(1)); }); })});
(void)({ const bool t118381 = false; set(d_55053, NM(923), Value(t118381), SITE(80484)); t118381; });
}
}
(void)({ const Value t118382 = TX(61); set(o_55052, NM(113), t118382, SITE(80485)); t118382; });
(void)({ const Value t118383 = ({ 0.0; undefined; }); set(o_55052, NM(57), t118383, SITE(80486)); t118383; });
(void)(co_await Each{({ const Value t118384 = o_55052; ({ const Value t118385[] = {Value((equal(get(o_55052, NM(100), SITE(80487)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118384, NM(924), SITE(80488), t118385, uint32_t(1)); }); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35712
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55111 = c[0]; 
Value a2_55112 = ({ const Value t118843 = S37_55111; ({ const Value t118844[] = {TX(944), TX(12)}; invoke(t118843, NM(920), SITE(80826), t118844, uint32_t(2)); }); }); Value b_55113 = ({ const Value t118845 = S37_55111; ({ const Value t118846[] = {TX(721), TX(12)}; invoke(t118845, NM(920), SITE(80827), t118846, uint32_t(2)); }); });
(void)({ const Value t118847 = b_55113; const Value t118849 = get(t118847, NM(7), SITE(80828)); const double t118850 = (num(t118849) - 1.0); set(t118847, NM(7), Value(t118850), SITE(80829)); t118850; });
Value m3_55114 = ({ const Value t118851 = S37_55111; ({ const Value t118852[] = {({ const Value t118853 = S37_55111; ({ const Value t118854[] = {TX(886), TX(672), TX(671)}; invoke(t118853, NM(919), SITE(80830), t118854, uint32_t(3)); }); }), TX(12)}; invoke(t118851, NM(920), SITE(80831), t118852, uint32_t(2)); }); });
(void)({ const Value t118855 = m3_55114; const Value t118857 = get(t118855, NM(7), SITE(80832)); const double t118858 = (num(t118857) - 2.4); set(t118855, NM(7), Value(t118858), SITE(80833)); t118858; });
(void)({ const Value t118859 = S37_55111; ({ const Value t118860[] = {({ const Value t118861 = m3_55114; ({ const Value t118862[] = {Value((num(get(S37_55111, NM(7), SITE(80834))) - 2.0)), get(S37_55111, NM(108), SITE(80835))}; invoke(t118861, NM(918), SITE(80836), t118862, uint32_t(2)); }); })}; invoke(t118859, NM(317), SITE(80837), t118860, uint32_t(1)); }); });
{ double i_55115 = 0.0;
for (; (i_55115 < 6.0); (i_55115 = (i_55115 + 1.0))) {
{
Value x_55116 = ({ Value t118866 = get(S37_55111, NM(7), SITE(80838)); add(t118866, ({ const Value t118864 = S37_55111; ({ const Value t118865[] = {Value((-3.0)), Value(3.0)}; invoke(t118864, NM(115), SITE(80839), t118865, uint32_t(2)); }); })); });
if (truthy(({ const Value t118867 = S37_55111; ({ const Value t118868[] = {Value(0.35)}; invoke(t118867, NM(221), SITE(80840), t118868, uint32_t(1)); }); }))) {
(void)({ const Value t118869 = S37_55111; ({ const Value t118870[] = {TX(958), Value((-18.0)), a2_55112}; invoke(t118869, NM(902), SITE(80841), t118870, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118871 = S37_55111; ({ const Value t118872[] = {({ const Value t118873 = a2_55112; ({ const Value t118874[] = {x_55116, get(S37_55111, NM(108), SITE(80842)), made(SHAPE(191), {Value(true)})}; invoke(t118873, NM(918), SITE(80843), t118874, uint32_t(3)); }); }), ({ const Value t118875 = b_55113; ({ const Value t118876[] = {add(x_55116, Value((truthy(double(i32(i_55115) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55111, NM(108), SITE(80844)), made(SHAPE(191), {Value(true)})}; invoke(t118875, NM(918), SITE(80845), t118876, uint32_t(3)); }); })}; invoke(t118871, NM(270), SITE(80846), t118872, uint32_t(2)); }); })});
if (truthy(({ const Value t118877 = S37_55111; ({ const Value t118878[] = {Value(0.12)}; invoke(t118877, NM(221), SITE(80847), t118878, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118879 = a2_55112; ({ const Value t118880[] = {TX(1005), Value(1.6)}; invoke(t118879, NM(922), SITE(80848), t118880, uint32_t(2)); }); })});
(void)({ const Value t118881 = S37_55111; ({ const Value t118882[] = {TX(1222), Value((-18.0)), a2_55112}; invoke(t118881, NM(902), SITE(80849), t118882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118883 = S37_55111; ({ const Value t118884[] = {({ const Value t118885 = m3_55114; ({ const Value t118886[] = {Value((num(get(a2_55112, NM(7), SITE(80850))) - 0.5)), get(S37_55111, NM(108), SITE(80851)), made(SHAPE(191), {Value(true)})}; invoke(t118885, NM(918), SITE(80852), t118886, uint32_t(3)); }); }), ({ const Value t118887 = a2_55112; ({ const Value t118888[] = {TX(1117), Value(2.0)}; invoke(t118887, NM(922), SITE(80853), t118888, uint32_t(2)); }); })}; invoke(t118883, NM(270), SITE(80854), t118884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118889 = S37_55111; ({ const Value t118890[] = {({ const Value t118891 = m3_55114; ({ const Value t118892[] = {TX(1116), Value(4.0)}; invoke(t118891, NM(922), SITE(80855), t118892, uint32_t(2)); }); }), ({ const Value t118893 = a2_55112; ({ const Value t118894[] = {TX(1117), Value(3.5)}; invoke(t118893, NM(922), SITE(80856), t118894, uint32_t(2)); }); })}; invoke(t118889, NM(270), SITE(80857), t118890, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118895 = m3_55114; ({ const Value t118896[] = {a2_55112}; invoke(t118895, NM(91), SITE(80858), t118896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118897 = m3_55114; ({ const Value t118898[] = {TX(959), Value(2.0)}; invoke(t118897, NM(922), SITE(80859), t118898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118899 = S37_55111; ({ const Value t118900[] = {({ const Value t118901 = m3_55114; ({ const Value t118902[] = {Value(1.0)}; invoke(t118901, NM(924), SITE(80860), t118902, uint32_t(1)); }); }), ({ const Value t118903 = a2_55112; ({ const Value t118904[] = {Value(1.0)}; invoke(t118903, NM(924), SITE(80861), t118904, uint32_t(1)); }); }), ({ const Value t118905 = b_55113; ({ const Value t118906[] = {Value(1.0)}; invoke(t118905, NM(924), SITE(80862), t118906, uint32_t(1)); }); })}; invoke(t118899, NM(270), SITE(80863), t118900, uint32_t(3)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36328
Value w8573(const Call& c) { (void)c;   const Value S37_55286 = c.fn->held_()[0]; const Value who4_55287 = c.fn->held_()[1]; const Value from3_55289 = c.fn->held_()[2]; const Value gap3_55290 = c.fn->held_()[3];  Value __55291 = c[0]; Value i_55292 = c[1]; 
Value a2_55293 = ({ const Value t120144 = S37_55286; ({ const Value t120145[] = {(truthy(({ const Value t120148 = global(NM(154), SITE(81726)); ({ const Value t120149[] = {who4_55287}; invoke(t120148, NM(1466), SITE(81727), t120149, uint32_t(1)); }); })) ? ({ const Value t120146 = S37_55286; ({ const Value t120147[] = {who4_55287}; invoke(t120146, NM(919), SITE(81725), t120147, uint32_t(1)); }); }) : who4_55287), from3_55289}; invoke(t120144, NM(920), SITE(81728), t120145, uint32_t(2)); }); });
(void)({ const Value t120150 = a2_55293; const Value t120152 = get(t120150, NM(7), SITE(81729)); const double t120153 = (num(t120152) - ((num(get(a2_55293, NM(114), SITE(81730))) * num(i_55292)) * num(gap3_55290))); set(t120150, NM(7), Value(t120153), SITE(81731)); t120153; });
return a2_55293;
}
// function 37521
Value w8645(const Call& c) { (void)c;     Value a2_55523 = c[0]; 
return Value(!truthy(get(a2_55523, NM(928), SITE(82367))));
}
// spot 37858
Value w8699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55693 = c[0]; 
if ((({ Value t121468 = get(p_55693, NM(965), SITE(82938)); !equal(t121468, ({ 0.0; undefined; })); }) && !(({ Value t121469 = get(p_55693, NM(965), SITE(82939)); less(t121469, add(element(get(self, NM(322), SITE(82940)), 0.0), Value(1.0)), 1); }) && ({ Value t121470 = get(p_55693, NM(965), SITE(82941)); less(t121470, Value((num(element(get(self, NM(322), SITE(82942)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55693, NM(901), SITE(82943)), TX(663))) {
{
Value F6_55708 = ({ const Value t121472 = ({ const Value t121471 = get(self, NM(1546), SITE(82944)); truthy(t121471) ? t121471 : Value(array()); }); ({ const Value t121473[] = {Value(function(w8700, "", 1, {self}, 2))}; invoke(t121472, NM(52), SITE(82945), t121473, uint32_t(1)); }); });
return (({ Value t121474 = lengthOf(F6_55708, SITE(82947)); less(t121474, Value((truthy(get(self, NM(1734), SITE(82948))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1472), {get(element(F6_55708, 0.0), NM(7), SITE(82946)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55694 = box((truthy(({ const Value t121479 = global(NM(154), SITE(82954)); ({ const Value t121480[] = {get(p_55693, NM(901), SITE(82955))}; invoke(t121479, NM(1466), SITE(82956), t121480, uint32_t(1)); }); })) ? ({ Value t121477 = get(p_55693, NM(901), SITE(82949)); element(t121477, double(i32(({ Value t121476 = ({ const Value t121475 = self; invoke(t121475, NM(1269), SITE(82950), nullptr, uint32_t(0)); }); (num(t121476) * num(lengthOf(get(p_55693, NM(901), SITE(82951)), SITE(82952)))); })) | i32(0.0))); }) : ({ const Value t121478 = get(p_55693, NM(901), SITE(82953)); truthy(t121478) ? t121478 : TX(62); })));
Value w_55695 = ({ const Value t121481 = get(p_55693, NM(4), SITE(82957)); truthy(t121481) ? t121481 : Value(2.4); });
if ((((equal(zn_55694->v, TX(662)) && !equal(get(get(self, NM(929), SITE(82958)), NM(56), SITE(82959)), TX(41))) && ({ Value t121482 = element(get(self, NM(322), SITE(82960)), 0.0); less(t121482, Value(((-12.0) - num(w_55695))), 1); })) && ({ Value t121483 = element(get(self, NM(322), SITE(82961)), 1.0); less(t121483, add(Value(18.0), w_55695), 0); }))) {
(void)(zn_55694->v = TX(669));
}
if (equal(zn_55694->v, TX(678))) {
(void)(zn_55694->v = TX(669));
}
Value z_55696 = ((equal(zn_55694->v, TX(699)) && equal(get(get(self, NM(929), SITE(82963)), NM(56), SITE(82964)), TX(41))) ? Value(22.9) : ({ const Value t121485 = ({ Value t121484 = G.Z2_1168; element(t121484, zn_55694->v); }); !t121485.none() ? t121485 : get(G.Z2_1168, NM(111), SITE(82962)); })); Value E2_55697 = get(self, NM(805), SITE(82965)); double near13_55698 = (truthy(E2_55697) ? ({ Value t121486 = add(z_55696, get(E2_55697, NM(285), SITE(82966))); (num(t121486) / num(add(Value(21.5), get(E2_55697, NM(285), SITE(82967))))); }) : 1.0); const Value t121489 = listOf(({ const Value t121487 = get(self, NM(322), SITE(82968)); ({ const Value t121488[] = {Value(function(w8701, "", 1, {E2_55697, Value(near13_55698)}, 2))}; invoke(t121487, NM(16), SITE(82969), t121488, uint32_t(1)); }); })); Value a2_55699 = element(t121489, 0.0); Value b_55700 = element(t121489, 1.0); Value P14_55701 = get(self, NM(929), SITE(82970)); Value R3_55702 = (equal(get(P14_55701, NM(56), SITE(82971)), TX(41)) ? made(SHAPE(1473), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1474), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121491 = listOf(({ const Value t121490 = element(R3_55702, zn_55694->v); truthy(t121490) ? t121490 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55703 = element(t121491, 0.0); Value hi_55704 = element(t121491, 1.0); Value A3_55705 = ({ const Value t121492[] = {lo_55703, add(add(a2_55699, Value((num(w_55695) / 2.0))), Value(0.6))}; call(G.max8_1161, undefined, t121492, uint32_t(2)); }); Value B12_55706 = ({ const Value t121493[] = {hi_55704, Value(((num(b_55700) - (num(w_55695) / 2.0)) - 0.6))}; call(G.min8_1160, undefined, t121493, uint32_t(2)); });
if (less(B12_55706, A3_55705, 0)) {
return (truthy(get(p_55693, NM(904), SITE(82972))) ? made(SHAPE(1472), {({ const Value t121494[] = {Value((num(add(a2_55699, b_55700)) / 2.0)), lo_55703, hi_55704}; call(G.clamp6_1166, undefined, t121494, uint32_t(3)); }), z_55696, Value(0.0), zn_55694->v}) : null);
}
Value best2_55707 = null;
{ double n3_55711 = 0.0;
for (; (n3_55711 < 48.0); (n3_55711 = (n3_55711 + 1.0))) {
{
Value x_55712 = add(A3_55705, Value(({ double t121497 = (num(B12_55706) - num(A3_55705)); (t121497 * num(({ const Value t121496 = self; invoke(t121496, NM(1269), SITE(82973), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55694->v, TX(662)) && !equal(get(P14_55701, NM(56), SITE(82974)), TX(41))) && less(x_55712, Value((-11.0)), 1)) && less(x_55712, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121502 = ({ const bool t121498 = equal(zn_55694->v, TX(678)); !t121498 ? Value(t121498) : get(self, NM(846), SITE(82975)); }); !truthy(t121502) ? t121502 : Value(({ Value t121501 = ({ const Value t121499[] = {Value((num(x_55712) - num(get(get(self, NM(846), SITE(82976)), NM(7), SITE(82977)))))}; call(G.abs7_1162, undefined, t121499, uint32_t(1)); }); less(t121501, Value(({ double t121500 = (num(get(get(self, NM(846), SITE(82978)), NM(58), SITE(82979))) / 2.0); (t121500 + (num(w_55695) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55694->v, TX(1078)) || equal(zn_55694->v, TX(62))) && ({ Value t121505 = ({ const Value t121503[] = {Value((num(x_55712) - num(({ const Value t121504 = get(P14_55701, NM(861), SITE(82980)); !t121504.none() ? t121504 : Value(99.0); }))))}; call(G.abs7_1162, undefined, t121503, uint32_t(1)); }); less(t121505, Value(((num(w_55695) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121506 = get(self, NM(2848), SITE(82981)); ({ const Value t121507[] = {Value(function(w8702, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55694), 0), x_55712, w_55695}, 2))}; invoke(t121506, NM(55), SITE(82982), t121507, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121508 = self; ({ const Value t121509[] = {x_55712, z_55696, w_55695, Value((n3_55711 > 43.0))}; invoke(t121508, NM(2854), SITE(82983), t121509, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55713 = ({ const Value t121510 = self; ({ const Value t121511[] = {x_55712, z_55696, Value(((equal(get(p_55693, NM(126), SITE(82984)), Value(0.0)) && less(w_55695, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121510, NM(2855), SITE(82985), t121511, uint32_t(3)); }); });
if (less(cover3_55713, Value(0.05), 1)) {
{
if ((!truthy(best2_55707) || less(cover3_55713, get(best2_55707, NM(847), SITE(82986)), 0))) {
(void)(best2_55707 = made(SHAPE(1475), {x_55712, z_55696, w_55695, zn_55694->v, cover3_55713}));
}
continue;
}
}
return made(SHAPE(1472), {x_55712, z_55696, w_55695, zn_55694->v});
}
} }
if (truthy(best2_55707)) {
return best2_55707;
}
return (truthy(get(p_55693, NM(904), SITE(82988))) ? made(SHAPE(1472), {add(A3_55705, Value(({ double t121513 = (num(B12_55706) - num(A3_55705)); (t121513 * num(({ const Value t121512 = self; invoke(t121512, NM(1269), SITE(82987), nullptr, uint32_t(0)); }))); }))), z_55696, Value(0.0), zn_55694->v}) : null);
}
// fight 38458
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56310 = c[0]; Value a2_56311 = c[1]; Value x_56312 = c[2]; Value y_56313 = c[3]; Value m3_56314 = c[4]; Value t_56315 = c[5]; 
Value P14_56316 = ({ const Value t122474[] = {K_56310, a2_56311, x_56312, y_56313, m3_56314}; call(G.pen2_1184, undefined, t122474, uint32_t(5)); });
(void)({ const Value t122475 = get(K_56310, NM(128), SITE(83585)); invoke(t122475, NM(31), SITE(83586), nullptr, uint32_t(0)); });
{ double i_56317 = 0.0;
for (; (i_56317 < 6.0); (i_56317 = (i_56317 + 1.0))) {
{
(void)({ const double t122477 = 0.3; set(get(K_56310, NM(128), SITE(83587)), NM(45), Value(t122477), SITE(83588)); t122477; });
(void)({ const Value t122478 = P14_56316; ({ const Value t122479[] = {Value((0.5 * std::sin(({ double t122480 = (num(get(K_56310, NM(123), SITE(83589))) * 6.0); (t122480 + (i_56317 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122481 = (num(get(K_56310, NM(123), SITE(83590))) * 7.0); (t122481 + i_56317); }))))), Value(0.16), ({ const Value t122482[] = {TX(6818)}; call(t_56315, undefined, t122482, uint32_t(1)); }), Value(false)}; invoke(t122478, NM(231), SITE(83591), t122479, uint32_t(5)); }); });
}
} }
(void)({ const Value t122483 = get(K_56310, NM(128), SITE(83592)); invoke(t122483, NM(38), SITE(83593), nullptr, uint32_t(0)); });
return undefined;
}
// blink 38481
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56334 = c[0]; Value a2_56335 = c[1]; Value x_56336 = c[2]; Value y_56337 = c[3]; Value m3_56338 = c[4]; 
if ((Jmod((num(get(K_56334, NM(123), SITE(83605))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56339 = ({ const Value t122504[] = {K_56334, a2_56335, x_56336, y_56337, m3_56338}; call(G.pen2_1184, undefined, t122504, uint32_t(5)); });
for (Walk t122505(listed({Value((-num(({ const Value t122506 = get(a2_56335, NM(299), SITE(83606)); truthy(t122506) ? t122506 : Value(2.1); })))), ({ const Value t122507 = get(a2_56335, NM(299), SITE(83607)); truthy(t122507) ? t122507 : Value(2.1); })})); t122505.next();) { Value u_56340 = t122505.now();
(void)({ const Value t122508 = P14_56339; ({ const Value t122509[] = {u_56340, Value(0.7), Value(0.22), ({ const Value t122510 = K_56334; ({ const Value t122511[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122510, NM(233), SITE(83608), t122511, uint32_t(2)); }); }), Value(false)}; invoke(t122508, NM(231), SITE(83609), t122509, uint32_t(5)); }); });
}
}
}
return undefined;
}
// ice 38544
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56419 = c[0]; Value a2_56420 = c[1]; Value x_56421 = c[2]; Value y_56422 = c[3]; Value m3_56423 = c[4]; 
return ({ const Value t122622 = ({ const Value t122621[] = {K_56419, a2_56420, x_56421, y_56422, m3_56423}; call(G.pen2_1184, undefined, t122621, uint32_t(5)); }); ({ const Value t122623[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122624 = K_56419; ({ const Value t122625[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122624, NM(233), SITE(83665), t122625, uint32_t(2)); }); }), Value(false)}; invoke(t122622, NM(82), SITE(83666), t122623, uint32_t(6)); }); });
}
// soft 40082
Value w8885(const Call& c) { (void)c;     Value v_56757 = c[0]; 
(void)(v_56757 = (less(v_56757, Value(0.0), 0) ? Value(0.0) : (less(v_56757, Value(1.0), 1) ? Value(1.0) : v_56757)));
return Value(({ double t123655 = ({ Value t123654 = v_56757; (num(t123654) * num(v_56757)); }); (t123655 * (3.0 - (2.0 * num(v_56757)))); }));
}
// function 44751
Value w8989(const Call& c) { (void)c;     Value t_57155 = c[0]; 
return ({ const Value t124465 = regex(TX(1591), ""); ({ const Value t124466[] = {t_57155}; invoke(t124465, NM(210), SITE(84982), t124466, uint32_t(1)); }); });
}
// mix 46161
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1487;
}
// pegboard 46165
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1528;
}
// by3 46270
Value f9100(Value f3_57258, Value l_57256) { 
return ({ const Value t124646 = l_57256; ({ const Value t124647[] = {f3_57258}; invoke(t124646, NM(52), SITE(85082), t124647, uint32_t(1)); }); });
}
// function 46336
Value w9122(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57334 = c[0]; 
return Value((({ Value t124817 = ({ const Value t124814[] = {({ const Value t124815 = w_57308; ({ const Value t124816[] = {X_57334}; invoke(t124815, NM(116), SITE(85190), t124816, uint32_t(1)); }); })}; call(G.base_234, undefined, t124814, uint32_t(1)); }); (num(t124817) - G.OURS_228); }) - 2.4));
}
// function 52073
Value w9611(const Call& c) { (void)c;   const Value o_60433 = c.fn->held_()[0];  Value p3_60435 = c[0]; 
return f1777(p3_60435, o_60433);
}
// baseOf 52937
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K_60765 = c[0]; Value a2_60766 = c[1]; Value b_60767 = c[2]; 
Value l_60768 = ({ const Value t132401 = ({ const Value t132400[] = {get(K_60765, NM(119), SITE(90403))}; call(G.ageOf_1363, undefined, t132400, uint32_t(1)); }); ({ const Value t132402[] = {a2_60766, b_60767}; invoke(t132401, NM(353), SITE(90404), t132402, uint32_t(2)); }); }); Value q2_60769 = ({ const Value t132403 = l_60768; ({ const Value t132404[] = {Value(function(w9679, "", 2, {}, 2))}; invoke(t132403, NM(498), SITE(90405), t132404, uint32_t(1)); }); });
(void)({ Value t132406 = G.R0_1613; ({ const Value t132405 = get(q2_60769, NM(135), SITE(90406)); set(t132406, NM(135), t132405, SITE(90407)); t132405; }); });
return ({ const Value t132407[] = {K_60765, get(get(q2_60769, NM(135), SITE(90408)), NM(291), SITE(90409))}; call(G.tarCol_1609, undefined, t132407, uint32_t(2)); });
}
// tower2 59341
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K_61457 = c[0]; Value P14_61458 = c[1]; Value a2_61459 = c[2]; Value w_61460 = c[3]; Value h4_61461 = c[4]; Value s2_61462 = c[5]; Value t133768 = c[6]; if (t133768.undef()) t133768 = G.PALE2_1764; Value col_61463 = t133768; Value t133769 = c[7]; if (t133769.undef()) t133769 = Value((-14.0)); Value low9_61464 = t133769; 
double n3_61465 = 9.0; Value L3_61466 = Value(array()); Value R__61467 = Value(array());
{ double e_61472 = 0.0;
for (; (e_61472 <= n3_61465); (e_61472 = (e_61472 + 1.0))) {
{
double u_61473 = (e_61472 / n3_61465); double t_61474 = (1.0 - (0.42 * Jpow(u_61473, 1.6)));
(void)({ const Value t133771 = L3_61466; ({ const Value t133772[] = {listed({Value((num(a2_61459) - (num(w_61460) * ((0.5 * t_61474) + (0.07 * (num(({ const Value t133773[] = {s2_61462, Value(e_61472)}; call(G.hash_224, undefined, t133773, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61461) * u_61473))})}; invoke(t133771, NM(2), SITE(91210), t133772, uint32_t(1)); }); });
(void)({ const Value t133774 = R__61467; ({ const Value t133775[] = {listed({add(a2_61459, Value((num(w_61460) * ((0.5 * t_61474) + (0.07 * (num(({ const Value t133776[] = {s2_61462, Value(e_61472), Value(1.0)}; call(G.hash_224, undefined, t133776, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61461) * u_61473))})}; invoke(t133774, NM(2), SITE(91211), t133775, uint32_t(1)); }); });
}
} }
Value top2_61468 = listed({listed({Value((num(a2_61459) - (num(w_61460) * 0.2))), Value((num(h4_61461) * 1.03))}), listed({Value((num(a2_61459) - (num(w_61460) * 0.06))), Value((num(h4_61461) * (1.06 + (0.06 * num(({ const Value t133777[] = {s2_61462, Value(7.0)}; call(G.hash_224, undefined, t133777, uint32_t(2)); }))))))}), listed({add(a2_61459, Value((num(w_61460) * 0.08))), Value((num(h4_61461) * 1.02))}), listed({add(a2_61459, Value((num(w_61460) * 0.2))), Value((num(h4_61461) * 1.045))})});
(void)({ const Value t133778 = P14_61458; ({ const Value t133779[] = {({ Arr* t133780 = array(5); t133780->push(listed({Value((num(a2_61459) - (num(w_61460) * 0.62))), low9_61464})); spread(t133780, L3_61466); spread(t133780, top2_61468); spread(t133780, ({ const Value t133781 = R__61467; invoke(t133781, NM(201), SITE(91212), nullptr, uint32_t(0)); })); t133780->push(listed({add(a2_61459, Value((num(w_61460) * 0.64))), low9_61464})); Value{t133780}; }), ({ const Value t133782 = K_61457; ({ const Value t133783[] = {col_61463, Value(0.22)}; invoke(t133782, NM(281), SITE(91213), t133783, uint32_t(2)); }); })}; invoke(t133778, NM(245), SITE(91214), t133779, uint32_t(2)); }); });
(void)({ const Value t133784 = P14_61458; ({ const Value t133785[] = {({ Arr* t133786 = array(5); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.06))), Value((num(h4_61461) * 1.02))})); spread(t133786, ({ const Value t133787 = R__61467; ({ const Value t133788[] = {Value(function(w9812, "", 1, {}, 2))}; invoke(t133787, NM(16), SITE(91215), t133788, uint32_t(1)); }); })); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.64))), low9_61464})); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.1))), low9_61464})); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.16))), Value((num(h4_61461) * 0.4))})); Value{t133786}; }), Value(0.2)}; invoke(t133784, NM(250), SITE(91216), t133785, uint32_t(2)); }); });
Value q2_61469 = Value(array());
{ double e_61477 = 1.0;
for (; (e_61477 < 8.0); (e_61477 = (e_61477 + 1.0))) {
{
double u_61478 = (e_61477 / 8.0); double k_61479 = (0.4 * (1.0 - (0.4 * u_61478)));
(void)({ const Value t133790 = q2_61469; ({ const Value t133791[] = {listed({listed({Value((num(a2_61459) - (num(w_61460) * k_61479))), Value((num(h4_61461) * u_61478))}), listed({Value((num(a2_61459) - ((num(w_61460) * k_61479) * 0.2))), Value((num(h4_61461) * (u_61478 + 0.012)))}), listed({add(a2_61459, Value(({ double t133793 = (num(w_61460) * k_61479); (t133793 * num(({ const Value t133792[] = {s2_61462, Value(e_61477), Value(3.0)}; call(G.hash_224, undefined, t133792, uint32_t(3)); }))); }))), Value((num(h4_61461) * (u_61478 - 0.01)))})})}; invoke(t133790, NM(2), SITE(91217), t133791, uint32_t(1)); }); });
}
} }
(void)({ const Value t133794 = P14_61458; ({ const Value t133795[] = {q2_61469, ({ const Value t133796 = K_61457; ({ const Value t133797[] = {(less(get(K_61457, NM(332), SITE(91218)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133796, NM(233), SITE(91219), t133797, uint32_t(2)); }); }), Value(0.9)}; invoke(t133794, NM(246), SITE(91220), t133795, uint32_t(3)); }); });
Value v_61470 = Value(array());
{ double e_61480 = 0.0;
for (; (e_61480 < 5.0); (e_61480 = (e_61480 + 1.0))) {
{
Value x_61481 = add(a2_61459, Value(((num(w_61460) * (num(({ const Value t133799[] = {s2_61462, Value(e_61480), Value(5.0)}; call(G.hash_224, undefined, t133799, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61482 = (num(h4_61461) * (0.35 + (0.55 * num(({ const Value t133800[] = {s2_61462, Value(e_61480), Value(6.0)}; call(G.hash_224, undefined, t133800, uint32_t(3)); })))));
(void)({ const Value t133801 = v_61470; ({ const Value t133802[] = {listed({listed({x_61481, Value(y_61482)}), listed({add(x_61481, Value((num(w_61460) * 0.03))), Value((y_61482 - (num(h4_61461) * 0.16)))}), listed({Value((num(x_61481) - (num(w_61460) * 0.01))), Value((y_61482 - (num(h4_61461) * 0.3)))})})}; invoke(t133801, NM(2), SITE(91221), t133802, uint32_t(1)); }); });
}
} }
(void)({ const Value t133803 = P14_61458; ({ const Value t133804[] = {v_61470, ({ const Value t133805 = K_61457; ({ const Value t133806[] = {G.BLACK2_393, Value(0.3)}; invoke(t133805, NM(233), SITE(91222), t133806, uint32_t(2)); }); }), Value(0.8)}; invoke(t133803, NM(246), SITE(91223), t133804, uint32_t(3)); }); });
Value f3_61471 = ({ const Value t133807 = get(get(K_61457, NM(171), SITE(91224)), NM(615), SITE(91225)); truthy(t133807) ? t133807 : Value(0.0); });
if (less(f3_61471, Value(0.05), 1)) {
{
(void)({ const Value t133808 = P14_61458; ({ const Value t133809[] = {({ Arr* t133810 = array(5); t133810->push(listed({Value((num(a2_61459) - (num(w_61460) * 0.5))), Value((num(h4_61461) * 0.2))})); spread(t133810, ({ const Value t133811 = L3_61466; ({ const Value t133812[] = {Value(2.0)}; invoke(t133811, NM(211), SITE(91226), t133812, uint32_t(1)); }); })); spread(t133810, top2_61468); t133810->push(listed({add(a2_61459, Value((num(w_61460) * 0.3))), Value((num(h4_61461) * 0.9))})); t133810->push(listed({add(a2_61459, Value((num(w_61460) * 0.1))), Value((num(h4_61461) * 0.2))})); Value{t133810}; })}; invoke(t133808, NM(244), SITE(91227), t133809, uint32_t(1)); }); });
(void)({ Value t133816 = get(K_61457, NM(128), SITE(91229)); ({ const Value t133815 = ({ const Value t133813 = K_61457; ({ const Value t133814[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61471)))}; invoke(t133813, NM(233), SITE(91228), t133814, uint32_t(2)); }); }); set(t133816, NM(25), t133815, SITE(91230)); t133815; }); });
(void)({ const Value t133817 = get(K_61457, NM(128), SITE(91231)); invoke(t133817, NM(161), SITE(91232), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 60640
Value f9954(double i_62330, Value Y_62262, Value D9_62313, Box* e_62325, double R3_62315) { 
return ({ Value t136081 = element(Y_62262, i_62330); add(t136081, Value((({ Value t136080 = element(D9_62313, i_62330); (num(t136080) * num(e_62325->v)); }) / R3_62315))); });
}
// scooters 61206
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K_62505 = c[0]; Value q2_62506 = c[1]; Value T4_62507 = c[2]; 
Value P14_62508 = f126(K_62505, T4_62507, undefined);
{ double e_62509 = 0.0;
for (; (e_62509 < 4.0); (e_62509 = (e_62509 + 1.0))) {
{
double a2_62510 = ((-4.0) + (e_62509 * 1.9)); Value c2_62511 = ({ Value t136353 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t136353, double(i32(num(({ double t136352 = e_62509; add(Value(t136352), get(q2_62506, NM(110), SITE(92834))); }))) & i32(3.0))); });
for (Walk t136354(listed({Value((-0.55)), Value(0.6)})); t136354.next();) { Value b_62512 = t136354.now();
(void)({ const Value t136355 = P14_62508; ({ const Value t136356[] = {add(Value(a2_62510), b_62512), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136355, NM(231), SITE(92835), t136356, uint32_t(4)); }); });
}
(void)({ const Value t136357 = P14_62508; ({ const Value t136358[] = {listed({listed({Value((a2_62510 - 0.9)), Value(0.4)}), listed({Value((a2_62510 - 0.75)), Value(0.85)}), listed({Value((a2_62510 - 0.1)), Value(0.8)}), listed({Value((a2_62510 + 0.05)), Value(0.38)}), listed({Value((a2_62510 + 0.35)), Value(0.36)}), listed({Value((a2_62510 + 0.5)), Value(1.02)}), listed({Value((a2_62510 + 0.64)), Value(0.98)}), listed({Value((a2_62510 + 0.55)), Value(0.24)}), listed({Value((a2_62510 - 0.3)), Value(0.22)})}), c2_62511}; invoke(t136357, NM(245), SITE(92836), t136358, uint32_t(2)); }); });
(void)({ const Value t136359 = P14_62508; ({ const Value t136360[] = {listed({listed({Value((a2_62510 - 0.75)), Value(0.85)}), listed({Value((a2_62510 - 0.7)), Value(0.98)}), listed({Value((a2_62510 - 0.05)), Value(0.95)}), listed({Value((a2_62510 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t136359, NM(245), SITE(92837), t136360, uint32_t(2)); }); });
(void)({ const Value t136361 = P14_62508; ({ const Value t136362[] = {listed({listed({listed({Value((a2_62510 + 0.5)), Value(1.02)}), listed({Value((a2_62510 + 0.36)), Value(1.12)})})}), get(P14_62508, NM(239), SITE(92838)), Value(1.1)}; invoke(t136361, NM(246), SITE(92839), t136362, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t136363[] = {K_62505}; call(G.out4_1853, undefined, t136363, uint32_t(1)); }))) {
{
(void)({ const Value t136364[] = {K_62505, q2_62506, Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one3_1856, undefined, t136364, uint32_t(4)); });
(void)({ const Value t136365[] = {K_62505, q2_62506, Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one3_1856, undefined, t136365, uint32_t(5)); });
}
}
return undefined;
}
// flock 61527
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62691 = c[0]; Value q2_62692 = c[1]; Value T4_62693 = c[2]; 
if (!truthy(({ const Value t136761[] = {K_62691}; call(G.out4_1853, undefined, t136761, uint32_t(1)); }))) {
return undefined;
}
Value g_62694 = ({ const Value t136762[] = {K_62691, Value(40.0), Value(0.35), Value((num(({ const Value t136763 = T4_62693; ({ const Value t136764[] = {Value(1.0)}; invoke(t136763, NM(126), SITE(93066), t136764, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136762, uint32_t(4)); });
{ double e_62695 = 0.0;
for (; (e_62695 < 16.0); (e_62695 = (e_62695 + 1.0))) {
(void)({ const Value t136766 = K_62691; ({ const Value t136767[] = {TX(1235), Value(({ Value t136772 = ({ Value t136768 = get(q2_62692, NM(77), SITE(93067)); add(t136768, get(g_62694, NM(7), SITE(93068))); }); (num(t136772) - ({ Value t136771 = get(g_62694, NM(114), SITE(93069)); (num(t136771) * ({ double t136770 = (2.0 + (e_62695 * 0.95)); (t136770 + (0.5 * num(({ const Value t136769[] = {get(q2_62692, NM(110), SITE(93070)), Value(e_62695)}; call(G.hash_224, undefined, t136769, uint32_t(2)); })))); })); })); })), get(q2_62692, NM(108), SITE(93071)), made(SHAPE(1608), {get(g_62694, NM(114), SITE(93072)), Value(({ double t136773 = (num(get(g_62694, NM(80), SITE(93073))) * 3.0); (t136773 + (e_62695 * 1.7)); })), ((Jmod(e_62695, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136766, NM(946), SITE(93074), t136767, uint32_t(4)); }); });
} }
(void)({ const Value t136774[] = {K_62691, q2_62692, ({ Value t136775 = get(g_62694, NM(7), SITE(93075)); add(t136775, Value((num(get(g_62694, NM(114), SITE(93076))) * 1.6))); }), made(SHAPE(1609), {Value((num(get(g_62694, NM(80), SITE(93077))) * 4.4)), get(g_62694, NM(114), SITE(93078)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1856, undefined, t136774, uint32_t(4)); });
(void)({ const Value t136776 = K_62691; ({ const Value t136777[] = {TX(513), Value(({ Value t136779 = ({ Value t136778 = get(q2_62692, NM(77), SITE(93079)); add(t136778, get(g_62694, NM(7), SITE(93080))); }); (num(t136779) - (num(get(g_62694, NM(114), SITE(93081))) * 19.5)); })), get(q2_62692, NM(108), SITE(93082)), made(SHAPE(399), {get(g_62694, NM(114), SITE(93083)), Value((num(get(g_62694, NM(80), SITE(93084))) * 5.0)), TX(1818), Value((num(get(K_62691, NM(123), SITE(93085))) * 5.0))})}; invoke(t136776, NM(946), SITE(93086), t136777, uint32_t(4)); }); });
return undefined;
}
// snowy4 61616
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value e_62745 = c[0]; 
return ({ const Value t136920 = ({ const Value t136918[] = {e_62745}; call(G.cold_1865, undefined, t136918, uint32_t(1)); }); !truthy(t136920) ? t136920 : ({ const Value t136919[] = {e_62745}; call(G.day3_1866, undefined, t136919, uint32_t(1)); }); });
}
// species 61720
Value w10062(const Call& c) { (void)c;     Value r_62770 = c[0]; 
return (less(r_62770, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62770, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// paloverde 62250
Value w10122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137413[] = {Value(5.0), G.paloverde_1901}; call(G.set3_1894, undefined, t137413, uint32_t(2)); });
}
// aspen 63895
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63858 = c[0]; 
double lean5_63859 = ((num(({ const Value t139866[] = {s2_63858, Value(1.0)}; call(G.hash_224, undefined, t139866, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63860 = ({ const Value t139867[] = {Value(0.0), Value(0.0), Value(lean5_63859), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1956, undefined, t139867, uint32_t(6)); }); Value m3_63861 = listed({T4_63860});
{ double e_63863 = 0.0;
for (; (e_63863 < 6.0); (e_63863 = (e_63863 + 1.0))) {
{
double u_63864 = (e_63863 / 5.0); double w_63865 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63864))))));
(void)({ const Value t139869 = m3_63861; ({ const Value t139870[] = {({ const Value t139871[] = {Value(({ double t139872 = (num(s2_63858) * 7.0); (t139872 + e_63863); })), Value(((lean5_63859 * u_63864) + ((num(({ const Value t139873[] = {s2_63858, Value(e_63863), Value(2.0)}; call(G.hash_224, undefined, t139873, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63864))), Value(w_63865), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1955, undefined, t139871, uint32_t(7)); })}; invoke(t139869, NM(2), SITE(94987), t139870, uint32_t(1)); }); });
}
} }
Value g_63862 = ({ const Value t139874[] = {m3_63861}; call(G.group5_1957, undefined, t139874, uint32_t(1)); });
(void)({ const Value t139877 = listed({({ const Value t139875[] = {Value(0.0), Value(0.0), Value((lean5_63859 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1956, undefined, t139875, uint32_t(6)); }), ({ const Value t139876[] = {Value((lean5_63859 * 0.5)), Value(0.45), Value(lean5_63859), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1956, undefined, t139876, uint32_t(6)); })}); set(g_63862, NM(621), t139877, SITE(94988)); t139877; });
return g_63862;
}
// ponderosa 63944
Value w10276(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139918[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139918, uint32_t(2)); });
}
// function 64202
Value w10284(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63901 = c.fn->held_()[0]; const Value water5_63902 = c.fn->held_()[1];  Value K_63903 = c[0]; Value n3_63904 = c[1]; Value z_63905 = c[2]; Value i0_63906 = c[3]; Value N8_63907 = c[4]; Value x02_63908 = c[5]; Value dx_63909 = c[6]; Value SP_63910 = c[7]; Value Y_63911 = c[8]; 
(void)({ const Value t139931[] = {K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911}; call(first3_63901, undefined, t139931, uint32_t(9)); });
if (truthy(({ const bool t139933 = equal(z_63905, Value(260.0)); !t139933 ? Value(t139933) : ({ const Value t139932[] = {K_63903, TX(6394)}; call(G.has4_1952, undefined, t139932, uint32_t(2)); }); }))) {
(void)f2458(K_63903);
}
(void)({ const Value t139934[] = {K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911}; call(water5_63902, undefined, t139934, uint32_t(9)); });
Value sd_63912 = get(get(K_63903, NM(119), SITE(94999)), NM(106), SITE(95000));
if (truthy(({ const Value t139935[] = {K_63903, TX(1900)}; call(G.has4_1952, undefined, t139935, uint32_t(2)); }))) {
{
if ((less(z_63905, Value(1800.0), 2) && less(z_63905, Value(68.0), 3))) {
(void)f2467(K_63903, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, z_63905);
}
if (equal(z_63905, Value(53.0))) {
(void)f2464(K_63903);
}
}
}
if (truthy(({ const Value t139938 = ({ const Value t139937 = ({ const Value t139936[] = {K_63903, TX(7255)}; call(G.has4_1952, undefined, t139936, uint32_t(2)); }); !truthy(t139937) ? t139937 : Value(less(z_63905, Value(480.0), 3)); }); !truthy(t139938) ? t139938 : Value(less(z_63905, Value(3600.0), 2)); }))) {
(void)f157(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, made(SHAPE(1630), {Value(function(w10285, "share", 2, {sd_63912, K_63903}, 2)), element(made(SHAPE(1631), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63905), ({ Value t139939 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139939, Jmod(num(n3_63904), 4.0)); }), Value((less(z_63905, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1631), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63905), Value(30.0)}));
}
if (truthy(({ const Value t139942 = ({ const Value t139941 = ({ const Value t139940[] = {K_63903, TX(7514)}; call(G.has4_1952, undefined, t139940, uint32_t(2)); }); !truthy(t139941) ? t139941 : Value(less(z_63905, Value(1800.0), 2)); }); !truthy(t139942) ? t139942 : Value(less(z_63905, Value(95.0), 3)); }))) {
{
Value th2_63915 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63905); Value top2_63916 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63905); double e0_63917 = std::floor((((num(get(K_63903, NM(613), SITE(95001))) - 8.0) / num(th2_63915)) / 2.0)); Value l_63918 = Value(array());
{ double e_63919 = e0_63917;
for (; ({ double t139944 = ((e_63919 * num(th2_63915)) * 2.0); less(Value(t139944), add(get(K_63903, NM(613), SITE(95002)), top2_63916), 0); }); (e_63919 = (e_63919 + 1.0))) {
(void)({ const Value t139945 = l_63918; ({ const Value t139946[] = {listed({Value(({ double t139948 = ((e_63919 * num(th2_63915)) * 2.0); (t139948 + (num(({ const Value t139947[] = {sd_63912, Value(e_63919), n3_63904}; call(G.hash_224, undefined, t139947, uint32_t(3)); })) * num(th2_63915))); })), Value(({ double t139950 = ((e_63919 * num(th2_63915)) * 2.0); (t139950 + (num(th2_63915) * (1.0 + (0.9 * num(({ const Value t139949[] = {sd_63912, Value(e_63919), add(n3_63904, Value(9.0))}; call(G.hash_224, undefined, t139949, uint32_t(3)); })))))); })), ({ Value t139951 = G.CLAY_1970; element(t139951, Jmod((Jmod(num(add(Value((e_63919 * 3.0)), n3_63904)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63919) & i32(63.0)) + 5.0))})}; invoke(t139945, NM(2), SITE(95003), t139946, uint32_t(1)); }); });
} }
(void)f2455(K_63903, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, Value(function(w10286, "", 1, {}, 2)), l_63918, 0.8, MISSING);
}
}
if (truthy(({ const Value t139954 = ({ const Value t139953 = ({ const Value t139952[] = {K_63903, TX(6394)}; call(G.has4_1952, undefined, t139952, uint32_t(2)); }); !truthy(t139953) ? t139953 : Value(less(z_63905, Value(900.0), 3)); }); !truthy(t139954) ? t139954 : Value(less(z_63905, Value(3600.0), 2)); }))) {
(void)f157(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, made(SHAPE(1630), {Value(function(w10287, "share", 1, {K_63903, sd_63912, n3_63904, z_63905}, 2)), element(made(SHAPE(1632), {Value(16.0), Value(40.0), Value(80.0)}), z_63905), ({ Value t139955 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t139955, Jmod(num(n3_63904), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1632), {Value(10.0), Value(24.0), Value(48.0)}), z_63905), Value(34.0)}));
}
if (truthy(({ const Value t139957 = ({ const Value t139956[] = {K_63903, TX(1902)}; call(G.has4_1952, undefined, t139956, uint32_t(2)); }); !truthy(t139957) ? t139957 : Value(((equal(z_63905, Value(480.0)) || equal(z_63905, Value(900.0))) || equal(z_63905, Value(1800.0)))); }))) {
(void)f2472(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909);
}
if (truthy(({ const Value t139958[] = {K_63903, TX(1901)}; call(G.has4_1952, undefined, t139958, uint32_t(2)); }))) {
(void)f2470(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (((equal(get(({ Value t139959 = get(K_63903, NM(372), SITE(95004)); element(t139959, get(K_63903, NM(373), SITE(95005))); }), NM(588), SITE(95006)), TX(7515)) && !truthy(({ const Value t139960[] = {K_63903, TX(1903)}; call(G.has4_1952, undefined, t139960, uint32_t(2)); }))) && (((equal(z_63905, Value(480.0)) || equal(z_63905, Value(900.0))) || equal(z_63905, Value(1800.0))) || equal(z_63905, Value(3600.0))))) {
(void)f2475(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (truthy(({ const Value t139962 = ({ const Value t139961[] = {K_63903, TX(1904)}; call(G.has4_1952, undefined, t139961, uint32_t(2)); }); !truthy(t139962) ? t139962 : Value(((equal(z_63905, Value(900.0)) || equal(z_63905, Value(1800.0))) || equal(z_63905, Value(3600.0)))); }))) {
(void)f2478(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (truthy(({ const Value t139964 = ({ const Value t139963[] = {K_63903, TX(1905)}; call(G.has4_1952, undefined, t139963, uint32_t(2)); }); !truthy(t139964) ? t139964 : Value((equal(z_63905, Value(1800.0)) || equal(z_63905, Value(900.0)))); }))) {
(void)f2481(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909);
}
if (truthy(({ const Value t139966 = ({ const Value t139965[] = {K_63903, TX(1911)}; call(G.has4_1952, undefined, t139965, uint32_t(2)); }); !truthy(t139966) ? t139966 : Value(((equal(z_63905, Value(480.0)) || equal(z_63905, Value(260.0))) || equal(z_63905, Value(150.0)))); }))) {
{
(void)f2500(K_63903, z_63905);
if (!equal(z_63905, Value(150.0))) {
(void)f2498(K_63903, z_63905);
}
}
}
if (truthy(({ const Value t139968 = ({ const Value t139967[] = {K_63903, TX(1939)}; call(G.has4_1952, undefined, t139967, uint32_t(2)); }); !truthy(t139968) ? t139968 : Value(equal(z_63905, Value(95.0))); }))) {
(void)f2535(K_63903);
}
return undefined;
}
// function 64215
Value w10286(const Call& c) { (void)c;     Value R3_63920 = c[0]; 
return Value((truthy(get(R3_63920, NM(1158), SITE(95007))) ? 1.0 : 0.0));
}
// share 64217
Value w10287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63903 = c.fn->held_()[0]; const Value sd_63912 = c.fn->held_()[1]; const Value n3_63904 = c.fn->held_()[2]; const Value z_63905 = c.fn->held_()[3];  Value X_63921 = c[0]; 
return Value(({ Value t139979 = ({ const Value t139975 = ({ const Value t139974[] = {K_63903, TX(6394)}; call(G.share_1953, undefined, t139974, uint32_t(2)); }); ({ const Value t139976[] = {X_63921}; call(t139975, undefined, t139976, uint32_t(1)); }); }); (num(t139979) * num(({ const Value t139977[] = {({ const Value t139978[] = {sd_63912, add(Value(1757.0), n3_63904), Value((num(X_63921) / (num(z_63905) * 0.5)))}; call(G.noise_225, undefined, t139978, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t139977, uint32_t(3)); }))); }));
}
// lightLine 64287
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value K_63928 = c[0]; Value P14_63929 = c[1]; Value l_63930 = c[2]; Value q2_63931 = c[3]; Value t139987 = c[4]; if (t139987.undef()) t139987 = Value(1.6); Value w_63932 = t139987; 
if (equal(Value(kindOf(q2_63931)), TX(1754))) {
return ({ ({ const bool t139989 = less(get(get(K_63928, NM(171), SITE(95010)), NM(203), SITE(95011)), Value(0.02), 0); t139989 ? Value(t139989) : ({ const Value t139988[] = {K_63928, P14_63929, Value(function(w10290, "", 2, {l_63930, q2_63931, w_63932}, 2))}; call(G.alive_1679, undefined, t139988, uint32_t(3)); }); }); undefined; });
}
Value d_63933 = get(get(K_63928, NM(171), SITE(95012)), NM(203), SITE(95013));
if (less(d_63933, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t139990 = P14_63929; ({ const Value t139991[] = {l_63930, ({ const Value t139992 = K_63928; ({ const Value t139993[] = {q2_63931, Value((0.24 * num(d_63933)))}; invoke(t139992, NM(233), SITE(95014), t139993, uint32_t(2)); }); }), Value((num(w_63932) * 3.0))}; invoke(t139990, NM(246), SITE(95015), t139991, uint32_t(3)); }); });
(void)({ const Value t139994 = P14_63929; ({ const Value t139995[] = {l_63930, ({ const Value t139996 = K_63928; ({ const Value t139997[] = {({ const Value t139998 = K_63928; ({ const Value t139999[] = {q2_63931, G.WHITE2_391, Value(0.3)}; invoke(t139998, NM(234), SITE(95016), t139999, uint32_t(3)); }); }), Value((0.92 * num(d_63933)))}; invoke(t139996, NM(233), SITE(95017), t139997, uint32_t(2)); }); }), w_63932}; invoke(t139994, NM(246), SITE(95018), t139995, uint32_t(3)); }); });
return undefined;
}
// species 65108
Value w10342(const Call& c) { (void)c;     Value r_64077 = c[0]; 
return (less(r_64077, Value(0.5), 0) ? listed({TX(7717), Value(2.0), Value(4.6)}) : (less(r_64077, Value(0.74), 0) ? listed({TX(7538), Value(0.8), Value(1.8)}) : (less(r_64077, Value(0.88), 0) ? listed({TX(7539), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// shore3 67177
Value w10521(const Call& c) { (void)c;     Value K_65122 = c[0]; Value X_65123 = c[1]; Value T4_65124 = c[2]; Value P14_65125 = c[3]; 
Value R3_65126 = ({ const Value t143010 = get(({ Value t143008 = get(K_65122, NM(372), SITE(96841)); element(t143008, get(K_65122, NM(373), SITE(96842))); }), NM(421), SITE(96843)); truthy(t143010) ? t143010 : get(({ Value t143009 = get(K_65122, NM(372), SITE(96844)); element(t143009, get(K_65122, NM(375), SITE(96845))); }), NM(421), SITE(96846)); });
double low9_65127 = 1000000000.0;
if (truthy(R3_65126)) {
{ double z_65128 = 40.0;
for (; (z_65128 < 260.0); (void)(z_65128 = (z_65128 + 6.0))) {
{
Value h4_65129 = ({ const Value t143012 = get(K_65122, NM(78), SITE(96847)); ({ const Value t143013[] = {X_65123, Value(z_65128)}; invoke(t143012, NM(53), SITE(96848), t143013, uint32_t(2)); }); });
if (less(h4_65129, get(R3_65126, NM(422), SITE(96849)), 1)) {
(void)(low9_65127 = ({ double t143016 = low9_65127; Jmin(t143016, num(({ const Value t143014 = K_65122; ({ const Value t143015[] = {h4_65129, Value(z_65128)}; invoke(t143014, NM(297), SITE(96850), t143015, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143019 = ({ const Value t143017 = K_65122; ({ const Value t143018[] = {get(R3_65126, NM(422), SITE(96851)), Value(z_65128)}; invoke(t143017, NM(297), SITE(96852), t143018, uint32_t(2)); }); }); less(t143019, Value((low9_65127 - 5.0)), 0); })) {
return listed({Value(({ double t143023 = ({ Value t143022 = ({ const Value t143020 = K_65122; ({ const Value t143021[] = {X_65123, Value(z_65128)}; invoke(t143020, NM(296), SITE(96853), t143021, uint32_t(2)); }); }); (num(t143022) - num(get(T4_65124, NM(7), SITE(96854)))); }); (t143023 / num(get(T4_65124, NM(235), SITE(96855)))); })), Value(({ double t143027 = ({ Value t143026 = get(T4_65124, NM(8), SITE(96856)); (num(t143026) - num(({ const Value t143024 = K_65122; ({ const Value t143025[] = {get(R3_65126, NM(422), SITE(96857)), Value(z_65128)}; invoke(t143024, NM(297), SITE(96858), t143025, uint32_t(2)); }); }))); }); (t143027 / num(get(T4_65124, NM(235), SITE(96859)))); }))});
}
}
}
} }
}
return null;
}
// rockOf 67243
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65212 = c[0]; Value a2_65213 = c[1]; Value b_65214 = c[2]; Value w_65215 = c[3]; Value h4_65216 = c[4]; Value s2_65217 = c[5]; Value t143146 = c[6]; if (t143146.undef()) t143146 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65218 = t143146; 
Value l_65219 = Value(array());
{ double e_65220 = 0.0;
for (; (e_65220 < 26.0); (e_65220 = (e_65220 + 1.0))) {
{
double t_65221 = ({ double t143148 = (e_65220 / 26.0); (t143148 * G.TAU7_390); }); double u_65222 = std::cos(t_65221); double v_65223 = std::sin(t_65221); double k_65224 = (({ double t143150 = ({ double t143149 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65221)), s2_65217))))); (t143149 + (0.04 * std::sin(((3.0 * t_65221) + (num(s2_65217) * 1.7))))); }); (t143150 + (0.02 * std::sin(((5.0 * t_65221) + (num(s2_65217) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65222), 1.4) + Jpow(std::fabs(v_65223), 1.4)), 0.55));
(void)({ const Value t143151 = l_65219; ({ const Value t143152[] = {listed({add(a2_65213, Value((((u_65222 * num(w_65215)) / 2.0) * k_65224))), Value(({ Value t143154 = add(b_65214, Value((num(h4_65216) * 0.08))); Jmax(num(t143154), num(({ Value t143153 = add(b_65214, Value((num(h4_65216) / 2.0))); add(t143153, Value((((v_65223 * num(h4_65216)) / 2.0) * k_65224))); }))); }))})}; invoke(t143151, NM(2), SITE(96966), t143152, uint32_t(1)); }); });
}
} }
(void)({ const Value t143155 = P14_65212; ({ const Value t143156[] = {l_65219, q2_65218}; invoke(t143155, NM(245), SITE(96967), t143156, uint32_t(2)); }); });
(void)({ const Value t143157 = get(P14_65212, NM(128), SITE(96968)); invoke(t143157, NM(31), SITE(96969), nullptr, uint32_t(0)); });
(void)({ const Value t143158 = P14_65212; ({ const Value t143159[] = {l_65219}; invoke(t143158, NM(244), SITE(96970), t143159, uint32_t(1)); }); });
(void)({ const Value t143160 = get(P14_65212, NM(128), SITE(96971)); invoke(t143160, NM(290), SITE(96972), nullptr, uint32_t(0)); });
(void)({ const Value t143161 = P14_65212; ({ const Value t143162[] = {listed({listed({add(a2_65213, Value((num(w_65215) * 0.06))), add(b_65214, Value((num(h4_65216) * 1.02)))}), listed({add(a2_65213, Value((num(w_65215) * 0.6))), add(b_65214, Value((num(h4_65216) * 1.02)))}), listed({add(a2_65213, Value((num(w_65215) * 0.6))), b_65214}), listed({add(a2_65213, Value((num(w_65215) * 0.1))), b_65214}), listed({add(a2_65213, Value((num(w_65215) * 0.26))), add(b_65214, Value((num(h4_65216) * 0.45)))})}), Value(0.16)}; invoke(t143161, NM(250), SITE(96973), t143162, uint32_t(2)); }); });
(void)({ const Value t143163 = get(P14_65212, NM(128), SITE(96974)); invoke(t143163, NM(38), SITE(96975), nullptr, uint32_t(0)); });
return undefined;
}
// lowjets 67357
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value q2_65281 = c[1]; Value T4_65282 = c[2]; 
double w_65283 = 900.0; double t_65284 = Jmod(({ double t143321 = (num(get(K_65280, NM(123), SITE(97092))) * 150.0); (t143321 + (num(({ const Value t143319 = T4_65282; ({ const Value t143320[] = {Value(1.0)}; invoke(t143319, NM(126), SITE(97093), t143320, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65285 = (less(({ const Value t143322 = T4_65282; ({ const Value t143323[] = {Value(2.0)}; invoke(t143322, NM(126), SITE(97094), t143323, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65286 = 0.0;
for (; (e_65286 < 2.0); (e_65286 = (e_65286 + 1.0))) {
{
Value X_65287 = ({ Value t143325 = get(q2_65281, NM(77), SITE(97095)); add(t143325, Value((d_65285 * ((t_65284 - w_65283) - (e_65286 * 46.0))))); }); double a2_65288 = std::fabs((num(X_65287) - num(get(q2_65281, NM(77), SITE(97096)))));
if ((a2_65288 > w_65283)) {
continue;
}
const Value t143334 = listOf(listed({({ const Value t143326 = K_65280; ({ const Value t143327[] = {X_65287, get(q2_65281, NM(108), SITE(97097))}; invoke(t143326, NM(296), SITE(97098), t143327, uint32_t(2)); }); }), ({ const Value t143328 = K_65280; ({ const Value t143329[] = {({ Value t143333 = ({ Value t143332 = add(({ const Value t143330 = get(K_65280, NM(78), SITE(97099)); ({ const Value t143331[] = {X_65287, get(q2_65281, NM(108), SITE(97100))}; invoke(t143330, NM(53), SITE(97101), t143331, uint32_t(2)); }); }), Value(46.0)); add(t143332, Value((6.0 * std::sin((num(X_65287) / 160.0))))); }); add(t143333, Value((e_65286 * 7.0))); }), get(q2_65281, NM(108), SITE(97102))}; invoke(t143328, NM(297), SITE(97103), t143329, uint32_t(2)); }); })})); Value x_65289 = element(t143334, 0.0); Value y_65290 = element(t143334, 1.0); Value P14_65291 = ({ Value t143336 = ({ Obj* t143335 = object(3); copyInto(t143335, T4_65282); t143335->put(NM(7), x_65289); t143335->put(NM(8), y_65290); Value{t143335}; }); f126(K_65280, t143336, made(SHAPE(183), {Value(d_65285)})); });
(void)({ const Value t143337 = get(K_65280, NM(128), SITE(97104)); const Value t143339 = get(t143337, NM(45), SITE(97105)); const double t143340 = (num(t143339) * (1.0 - num(({ const Value t143341[] = {Value(a2_65288), Value((w_65283 * 0.8)), Value(w_65283)}; call(G.ease_223, undefined, t143341, uint32_t(3)); })))); set(t143337, NM(45), Value(t143340), SITE(97106)); t143340; });
(void)({ const Value t143342 = P14_65291; ({ const Value t143343[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143342, NM(245), SITE(97107), t143343, uint32_t(2)); }); });
(void)({ const Value t143344 = P14_65291; ({ const Value t143345[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143344, NM(245), SITE(97108), t143345, uint32_t(2)); }); });
(void)({ const Value t143346 = P14_65291; ({ const Value t143347[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143346, NM(245), SITE(97109), t143347, uint32_t(3)); }); });
if (less(get(get(K_65280, NM(171), SITE(97110)), NM(203), SITE(97111)), Value(0.2), 1)) {
{
(void)({ const Value t143348 = P14_65291; ({ const Value t143349[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143348, NM(257), SITE(97112), t143349, uint32_t(5)); }); });
(void)({ const Value t143350 = P14_65291; ({ const Value t143351[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143350, NM(257), SITE(97113), t143351, uint32_t(5)); }); });
}
}
(void)({ const Value t143352 = get(K_65280, NM(128), SITE(97114)); const Value t143354 = get(t143352, NM(45), SITE(97115)); const double t143355 = (num(t143354) / Jmax(0.001, (1.0 - num(({ const Value t143356[] = {Value(a2_65288), Value((w_65283 * 0.8)), Value(w_65283)}; call(G.ease_223, undefined, t143356, uint32_t(3)); }))))); set(t143352, NM(45), Value(t143355), SITE(97116)); t143355; });
}
} }
return undefined;
}
// icecreamvan 67738
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value K_65516 = c[0]; Value q2_65517 = c[1]; Value T4_65518 = c[2]; 
Value P14_65519 = f126(K_65516, T4_65518, undefined);
(void)({ const Value t143876 = T4_65518; ({ const Value t143877[] = {get(T4_65518, NM(7), SITE(97434)), get(T4_65518, NM(8), SITE(97435)), Value(2.8)}; invoke(t143876, NM(315), SITE(97436), t143877, uint32_t(3)); }); });
(void)({ const Value t143878 = P14_65519; ({ const Value t143879[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143878, NM(245), SITE(97437), t143879, uint32_t(2)); }); });
(void)({ const Value t143880 = P14_65519; ({ const Value t143881[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143880, NM(82), SITE(97438), t143881, uint32_t(5)); }); });
(void)({ const Value t143882 = P14_65519; ({ const Value t143883[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143882, NM(245), SITE(97439), t143883, uint32_t(2)); }); });
(void)({ const Value t143884 = P14_65519; ({ const Value t143885[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143884, NM(245), SITE(97440), t143885, uint32_t(2)); }); });
(void)({ const Value t143886 = P14_65519; ({ const Value t143887[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65519, NM(239), SITE(97441)), Value(0.7)}; invoke(t143886, NM(246), SITE(97442), t143887, uint32_t(3)); }); });
(void)({ const Value t143888 = P14_65519; ({ const Value t143889[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143888, NM(257), SITE(97443), t143889, uint32_t(4)); }); });
(void)({ const Value t143890 = P14_65519; ({ const Value t143891[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143890, NM(257), SITE(97444), t143891, uint32_t(4)); }); });
(void)({ const Value t143892 = P14_65519; ({ const Value t143893[] = {({ const Value t143894 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143895[] = {Value(function(w10593, "", 1, {}, 2))}; invoke(t143894, NM(16), SITE(97445), t143895, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143892, NM(245), SITE(97446), t143893, uint32_t(2)); }); });
(void)({ const Value t143896 = P14_65519; ({ const Value t143897[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143896, NM(231), SITE(97447), t143897, uint32_t(4)); }); });
for (Walk t143898(listed({Value((-1.8)), Value(1.8)})); t143898.next();) { Value a2_65522 = t143898.now();
(void)({ const Value t143899 = P14_65519; ({ const Value t143900[] = {a2_65522, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143899, NM(231), SITE(97448), t143900, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143901[] = {K_65516}; call(G.out5_2062, undefined, t143901, uint32_t(1)); }))) {
return undefined;
}
{ double e_65523 = 0.0;
for (; (e_65523 < 4.0); (e_65523 = (e_65523 + 1.0))) {
(void)({ const Value t143903[] = {K_65516, q2_65517, Value(({ double t143906 = ((-4.0) + (e_65523 * 0.75)); (t143906 + (0.3 * num(({ const Value t143904 = T4_65518; ({ const Value t143905[] = {Value((e_65523 + 4.0))}; invoke(t143904, NM(126), SITE(97449), t143905, uint32_t(1)); }); })))); })), made(SHAPE(1681), {Value(((e_65523 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143907 = T4_65518; ({ const Value t143908[] = {Value((e_65523 + 9.0))}; invoke(t143907, NM(126), SITE(97450), t143908, uint32_t(1)); }); }))))), (truthy(e_65523) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143909 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143909, e_65523); })}), Value(e_65523)}; call(G.doer_2067, undefined, t143903, uint32_t(5)); });
} }
return undefined;
}
// function 72131
Value w11051(const Call& c) { (void)c;   const Value X_67880 = c.fn->held_()[0]; const Value z_67881 = c.fn->held_()[1]; const Value o_67882 = c.fn->held_()[2];  Value K2_67883 = c[0]; 
return f11049(K2_67883, X_67880, z_67881, Value(function(w11052, "", 0, {K2_67883, X_67880, z_67881, o_67882}, 2)));
}
// function 72379
Value w11083(const Call& c) { (void)c;   const Value P14_67967 = c.fn->held_()[0]; const Value mat5_67968 = c.fn->held_()[1];   
{ double e_67977 = 0.0;
for (; (e_67977 < 3.0); (e_67977 = (e_67977 + 1.0))) {
{
double x_67978 = (1.5 + (e_67977 * 0.62)); double h4_67979 = 1.05;
(void)({ const Value t150100 = P14_67967; ({ const Value t150101[] = {listed({listed({Value((x_67978 - 0.24)), Value(0.0)}), listed({Value((x_67978 - 0.3)), Value(0.6)}), listed({Value((x_67978 - 0.2)), Value(h4_67979)}), listed({Value((x_67978 + 0.2)), Value(h4_67979)}), listed({Value((x_67978 + 0.3)), Value(0.6)}), listed({Value((x_67978 + 0.24)), Value(0.0)})}), ({ const Value t150102[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67968, undefined, t150102, uint32_t(1)); })}; invoke(t150100, NM(245), SITE(101253), t150101, uint32_t(2)); }); });
(void)({ const Value t150103 = P14_67967; ({ const Value t150104[] = {listed({listed({Value((x_67978 - 0.22)), Value((h4_67979 - 0.04))}), listed({Value((x_67978 - 0.1)), Value((h4_67979 + 0.2))}), listed({Value((x_67978 + 0.12)), Value((h4_67979 + 0.2))}), listed({Value((x_67978 + 0.22)), Value((h4_67979 - 0.04))})}), ({ const Value t150105[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67968, undefined, t150105, uint32_t(1)); })}; invoke(t150103, NM(245), SITE(101254), t150104, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 72904
Value w11154(const Call& c) { (void)c;   const Value f3_68223 = c.fn->held_()[0];  Value __68224 = c[0]; Value i_68225 = c[1]; 
return ({ const Value t150833[] = {add(i_68225, Value(1.0))}; call(f3_68223, undefined, t150833, uint32_t(1)); });
}
// ledboards 74433
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68922 = c[0]; Value i_68923 = c[1]; Value T4_68924 = c[2]; 
const Value t152753 = T4_68924; needObject(t152753); Value r_68925 = get(t152753, NM(126), SITE(102883)); Value P14_68926 = ({ const Value t152754[] = {K_68922, get(T4_68924, NM(83), SITE(102884)), add(get(T4_68924, NM(8), SITE(102885)), Value(1.0)), get(T4_68924, NM(235), SITE(102886)), get(T4_68924, NM(48), SITE(102887))}; call(G.pen5_2238, undefined, t152754, uint32_t(5)); }); Value mat5_68927 = ({ const Value t152755[] = {K_68922}; call(G.near6_2235, undefined, t152755, uint32_t(1)); }); const Value t152756 = K_68922; needObject(t152756); Value c2_68928 = get(t152756, NM(128), SITE(102888)); Value css12_68929 = get(t152756, NM(233), SITE(102889)); Value L3_68930 = get(t152756, NM(171), SITE(102890)); Value time_68931 = get(t152756, NM(123), SITE(102891)); Value q2_68932 = ({ Value t152758 = G.NEON3_2233; element(t152758, ({ Value t152757 = G.COLS3_2234; element(t152757, Jmod(num(get(i_68923, NM(106), SITE(102892))), 7.0)); })); }); Value q22_68933 = ({ Value t152760 = G.NEON3_2233; element(t152760, ({ Value t152759 = G.COLS3_2234; element(t152759, Jmod(num(add(get(i_68923, NM(106), SITE(102893)), Value(3.0))), 7.0)); })); }); double H6_68934 = 9.0; double W8_68935 = 15.0; double on13_68936 = (0.45 + (0.55 * num(get(L3_68930, NM(203), SITE(102894)))));
(void)({ const double t152761 = 1.0; set(c2_68928, NM(162), Value(t152761), SITE(102895)); t152761; });
(void)({ const Value t152762 = P14_68926; ({ const Value t152763[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68934), ({ const Value t152764[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68927, undefined, t152764, uint32_t(1)); })}; invoke(t152762, NM(82), SITE(102896), t152763, uint32_t(5)); }); });
(void)({ const Value t152765 = P14_68926; ({ const Value t152766[] = {Value((((-W8_68935) / 2.0) - 0.3)), Value((H6_68934 - 0.3)), Value((W8_68935 + 0.6)), Value(7.6), ({ const Value t152767[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68927, undefined, t152767, uint32_t(1)); })}; invoke(t152765, NM(82), SITE(102897), t152766, uint32_t(5)); }); });
(void)({ const Value t152768[] = {K_68922, ({ const Value t152769 = P14_68926; ({ const Value t152770[] = {Value(0.0)}; invoke(t152769, NM(83), SITE(102898), t152770, uint32_t(1)); }); }), ({ const Value t152771 = P14_68926; ({ const Value t152772[] = {Value((H6_68934 + 3.5))}; invoke(t152771, NM(241), SITE(102899), t152772, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68924, NM(235), SITE(102900))))), q2_68932, Value((0.3 * num(get(L3_68930, NM(203), SITE(102901)))))}; call(G.glow2_2239, undefined, t152768, uint32_t(6)); });
(void)({ const Value t152773 = c2_68928; invoke(t152773, NM(31), SITE(102902), nullptr, uint32_t(0)); });
(void)({ const Value t152774 = c2_68928; invoke(t152774, NM(159), SITE(102903), nullptr, uint32_t(0)); });
(void)({ const Value t152775 = c2_68928; ({ const Value t152776[] = {({ const Value t152777 = P14_68926; ({ const Value t152778[] = {Value(((-W8_68935) / 2.0))}; invoke(t152777, NM(83), SITE(102904), t152778, uint32_t(1)); }); }), ({ const Value t152779 = P14_68926; ({ const Value t152780[] = {Value((H6_68934 + 7.0))}; invoke(t152779, NM(241), SITE(102905), t152780, uint32_t(1)); }); }), Value((W8_68935 * num(get(T4_68924, NM(235), SITE(102906))))), Value((7.0 * num(get(T4_68924, NM(235), SITE(102907)))))}; invoke(t152775, NM(214), SITE(102908), t152776, uint32_t(4)); }); });
(void)({ const Value t152781 = c2_68928; invoke(t152781, NM(290), SITE(102909), nullptr, uint32_t(0)); });
(void)({ const Value t152785 = ({ const Value t152782[] = {({ const Value t152783 = K_68922; ({ const Value t152784[] = {G.BLACK11_2230, q2_68932, Value((0.16 * on13_68936))}; invoke(t152783, NM(234), SITE(102910), t152784, uint32_t(3)); }); })}; call(css12_68929, undefined, t152782, uint32_t(1)); }); set(c2_68928, NM(25), t152785, SITE(102911)); t152785; });
(void)({ const Value t152786 = c2_68928; ({ const Value t152787[] = {({ const Value t152788 = P14_68926; ({ const Value t152789[] = {Value(((-W8_68935) / 2.0))}; invoke(t152788, NM(83), SITE(102912), t152789, uint32_t(1)); }); }), ({ const Value t152790 = P14_68926; ({ const Value t152791[] = {Value((H6_68934 + 7.0))}; invoke(t152790, NM(241), SITE(102913), t152791, uint32_t(1)); }); }), Value((W8_68935 * num(get(T4_68924, NM(235), SITE(102914))))), Value((7.0 * num(get(T4_68924, NM(235), SITE(102915)))))}; invoke(t152786, NM(44), SITE(102916), t152787, uint32_t(4)); }); });
double k_68937 = Jmod(std::floor(num(({ double t152792 = (num(time_68931) / 7.0); add(Value(t152792), get(i_68923, NM(106), SITE(102917))); }))), 3.0); double u_68938 = Jmod((num(time_68931) / 7.0), 1.0);
if ((k_68937 == 0.0)) {
{
Value x_68939 = ({ const Value t152793[] = {Value((-10.0)), Value(10.0), Value(u_68938)}; call(G.mix3_221, undefined, t152793, uint32_t(3)); });
(void)({ const Value t152794 = P14_68926; ({ const Value t152795[] = {listed({listed({Value((num(x_68939) - 3.0)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 1.0)), Value((H6_68934 + 6.2)), add(x_68939, Value(2.4)), Value((H6_68934 + 3.6))}), listed({Value((num(x_68939) - 1.0)), Value((H6_68934 + 1.0)), Value((num(x_68939) - 3.0)), Value((H6_68934 + 3.5))})}), ({ const Value t152796[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152796, uint32_t(2)); }), Value(false)}; invoke(t152794, NM(481), SITE(102918), t152795, uint32_t(3)); }); });
(void)({ const Value t152797 = P14_68926; ({ const Value t152798[] = {listed({listed({Value((num(x_68939) - 2.6)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 4.6)), Value((H6_68934 + 5.2))}), listed({Value((num(x_68939) - 4.2)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 4.6)), Value((H6_68934 + 1.9))})}), ({ const Value t152799[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152799, uint32_t(2)); }), Value(false)}; invoke(t152797, NM(245), SITE(102919), t152798, uint32_t(3)); }); });
(void)({ const Value t152800 = P14_68926; ({ const Value t152801[] = {add(x_68939, Value(1.2)), Value((H6_68934 + 4.0)), Value(0.3), ({ const Value t152802[] = {G.BLACK11_2230, Value(0.9)}; call(css12_68929, undefined, t152802, uint32_t(2)); })}; invoke(t152800, NM(231), SITE(102920), t152801, uint32_t(4)); }); });
{ double e_68940 = 0.0;
for (; (e_68940 < 6.0); (e_68940 = (e_68940 + 1.0))) {
{
const Value t152804 = listOf(f59(time_68931, Value(0.13), Value(e_68940), Value(53.0))); Value u2_68941 = element(t152804, 0.0); Value r4_68942 = element(t152804, 1.0);
(void)({ const Value t152805 = P14_68926; ({ const Value t152806[] = {Value(((-7.0) + (14.0 * num(({ const Value t152807[] = {Value(1.0)}; call(r4_68942, undefined, t152807, uint32_t(1)); }))))), Value((H6_68934 + (7.0 * num(u2_68941)))), Value((0.14 + (0.14 * num(({ const Value t152808[] = {Value(2.0)}; call(r4_68942, undefined, t152808, uint32_t(1)); }))))), ({ const Value t152809[] = {G.WHITE12_2228, Value((0.5 * on13_68936))}; call(css12_68929, undefined, t152809, uint32_t(2)); })}; invoke(t152805, NM(231), SITE(102921), t152806, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68937 == 1.0)) {
{
double o_68943 = std::sin((u_68938 * M_PI));
{ double e_68944 = 0.0;
for (; (e_68944 < 8.0); (e_68944 = (e_68944 + 1.0))) {
{
double a2_68945 = ({ double t152812 = (({ double t152811 = e_68944; (t152811 * G.TAU39_2227); }) / 8.0); (t152812 + (num(time_68931) * 0.2)); });
(void)({ const Value t152813 = P14_68926; ({ const Value t152814[] = {listed({listed({Value(0.0), Value((H6_68934 + 3.5))}), listed({Value(((std::cos((a2_68945 - 0.3)) * 3.0) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin((a2_68945 - 0.3)) * 3.0) * o_68943))), Value(((std::cos(a2_68945) * 3.4) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin(a2_68945) * 3.4) * o_68943)))}), listed({Value(((std::cos((a2_68945 + 0.3)) * 3.0) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin((a2_68945 + 0.3)) * 3.0) * o_68943))), Value(0.0), Value((H6_68934 + 3.5))})}), ({ const Value t152815[] = {(truthy(double(i32(e_68944) & i32(1.0))) ? q2_68932 : q22_68933), Value(on13_68936)}; call(css12_68929, undefined, t152815, uint32_t(2)); }), Value(false)}; invoke(t152813, NM(481), SITE(102922), t152814, uint32_t(3)); }); });
}
} }
(void)({ const Value t152816 = P14_68926; ({ const Value t152817[] = {Value(0.0), Value((H6_68934 + 3.5)), Value(0.8), ({ const Value t152818[] = {get(G.NEON3_2233, NM(896), SITE(102923)), Value(on13_68936)}; call(css12_68929, undefined, t152818, uint32_t(2)); })}; invoke(t152816, NM(231), SITE(102924), t152817, uint32_t(4)); }); });
}
} else {
{
Value t_68946 = ({ Value t152819 = get(G.SIGNS2_2274, NM(360), SITE(102925)); element(t152819, Jmod(num(get(i_68923, NM(106), SITE(102926))), 12.0)); });
(void)({ const Value t152820 = P14_68926; ({ const Value t152821[] = {t_68946, ({ const Value t152822[] = {Value(12.0), Value((-12.0)), Value(u_68938)}; call(G.mix3_221, undefined, t152822, uint32_t(3)); }), Value((H6_68934 + 2.2)), Value(3.4), ({ const Value t152823[] = {({ const Value t152824 = K_68922; ({ const Value t152825[] = {q2_68932, G.WHITE12_2228, Value(0.4)}; invoke(t152824, NM(234), SITE(102927), t152825, uint32_t(3)); }); }), Value(on13_68936)}; call(css12_68929, undefined, t152823, uint32_t(2)); })}; invoke(t152820, NM(37), SITE(102928), t152821, uint32_t(5)); }); });
(void)({ const Value t152826 = P14_68926; ({ const Value t152827[] = {Value(((-W8_68935) / 2.0)), Value((H6_68934 + 1.0)), Value((W8_68935 * u_68938)), Value(0.4), ({ const Value t152828[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152828, uint32_t(2)); }), Value(false)}; invoke(t152826, NM(82), SITE(102929), t152827, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68924, NM(235), SITE(102930)), Value(4.0), 1)) {
{
(void)({ const Value t152829 = c2_68928; invoke(t152829, NM(159), SITE(102931), nullptr, uint32_t(0)); });
{ double e_68947 = 1.0;
for (; (e_68947 < 30.0); (e_68947 = (e_68947 + 1.0))) {
{
(void)({ const Value t152831 = c2_68928; ({ const Value t152832[] = {({ const Value t152833 = P14_68926; ({ const Value t152834[] = {Value((((-W8_68935) / 2.0) + (e_68947 * 0.5)))}; invoke(t152833, NM(83), SITE(102932), t152834, uint32_t(1)); }); }), ({ const Value t152835 = P14_68926; ({ const Value t152836[] = {Value(H6_68934)}; invoke(t152835, NM(241), SITE(102933), t152836, uint32_t(1)); }); })}; invoke(t152831, NM(166), SITE(102934), t152832, uint32_t(2)); }); });
(void)({ const Value t152837 = c2_68928; ({ const Value t152838[] = {({ const Value t152839 = P14_68926; ({ const Value t152840[] = {Value((((-W8_68935) / 2.0) + (e_68947 * 0.5)))}; invoke(t152839, NM(83), SITE(102935), t152840, uint32_t(1)); }); }), ({ const Value t152841 = P14_68926; ({ const Value t152842[] = {Value((H6_68934 + 7.0))}; invoke(t152841, NM(241), SITE(102936), t152842, uint32_t(1)); }); })}; invoke(t152837, NM(165), SITE(102937), t152838, uint32_t(2)); }); });
}
} }
(void)({ const Value t152844 = ({ const Value t152843[] = {G.BLACK11_2230, Value(0.28)}; call(css12_68929, undefined, t152843, uint32_t(2)); }); set(c2_68928, NM(158), t152844, SITE(102938)); t152844; });
(void)({ const double t152845 = 0.6; set(c2_68928, NM(162), Value(t152845), SITE(102939)); t152845; });
(void)({ const Value t152846 = c2_68928; invoke(t152846, NM(163), SITE(102940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152847 = c2_68928; invoke(t152847, NM(38), SITE(102941), nullptr, uint32_t(0)); });
(void)({ r_68925; undefined; });
return undefined;
}
// egrets 74720
Value w11264(const Call& c) { (void)c;     Value K_69140 = c[0]; Value q2_69141 = c[1]; Value T4_69142 = c[2]; 
double n3_69143 = (4.0 + double(i32((num(({ const Value t153374 = T4_69142; ({ const Value t153375[] = {Value(1.0)}; invoke(t153374, NM(126), SITE(103295), t153375, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69144 = 0.0;
for (; (j_69144 < n3_69143); (j_69144 = (j_69144 + 1.0))) {
(void)({ const Value t153377 = K_69140; ({ const Value t153378[] = {TX(8057), ({ Value t153381 = get(q2_69141, NM(77), SITE(103296)); add(t153381, Value(((num(({ const Value t153379 = T4_69142; ({ const Value t153380[] = {Value((3.0 + j_69144))}; invoke(t153379, NM(126), SITE(103297), t153380, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153384 = get(q2_69141, NM(108), SITE(103298)); (num(t153384) - (2.0 * num(({ const Value t153382 = T4_69142; ({ const Value t153383[] = {Value((14.0 + j_69144))}; invoke(t153382, NM(126), SITE(103299), t153383, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t153385 = T4_69142; ({ const Value t153386[] = {Value((20.0 + j_69144))}; invoke(t153385, NM(126), SITE(103300), t153386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8063), ((std::sin(({ double t153387 = (num(get(K_69140, NM(123), SITE(103302))) * 0.3); (t153387 + (j_69144 * 2.0)); })) > 0.7) ? Value((num(get(K_69140, NM(123), SITE(103301))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153377, NM(946), SITE(103303), t153378, uint32_t(4)); }); });
} }
return undefined;
}
// PT 75409
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69441 = c[0]; Value i_69442 = c[1]; Value T4_69443 = c[2]; 
(void)({ const double t154244 = 0.9; set(get(K_69441, NM(128), SITE(103954)), NM(162), Value(t154244), SITE(103955)); t154244; });
return ({ const Value t154245[] = {K_69441, get(T4_69443, NM(83), SITE(103956)), add(({ const Value t154246 = K_69441; ({ const Value t154247[] = {({ const Value t154248 = get(K_69441, NM(119), SITE(103957)); ({ const Value t154249[] = {get(i_69442, NM(77), SITE(103958))}; invoke(t154248, NM(40), SITE(103959), t154249, uint32_t(1)); }); }), get(i_69442, NM(108), SITE(103960))}; invoke(t154246, NM(297), SITE(103961), t154247, uint32_t(2)); }); }), Value(2.0)), get(T4_69443, NM(235), SITE(103962)), get(T4_69443, NM(48), SITE(103963))}; call(G.pen5_2238, undefined, t154245, uint32_t(5)); });
}
// function 77946
Value w11469(const Call& c) { (void)c;   const Value K_70646 = c.fn->held_()[0]; const Value i_70647 = c.fn->held_()[1];  Value X_70658 = c[0]; 
return ({ const Value t157643 = get(K_70646, NM(78), SITE(105932)); ({ const Value t157644[] = {X_70658, get(i_70647, NM(108), SITE(105933))}; invoke(t157643, NM(53), SITE(105934), t157644, uint32_t(2)); }); });
}
// kasbah 77972
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_70682 = c[0]; Value i_70683 = c[1]; Value T4_70684 = c[2]; 
const Value t157696 = T4_70684; needObject(t157696); Value r_70685 = get(t157696, NM(126), SITE(105957)); Value P14_70686 = ({ const Value t157697[] = {K_70682, T4_70684, ({ const Value t157698[] = {T4_70684}; call(G.flip_2350, undefined, t157698, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157697, uint32_t(4)); }); Value q2_70687 = ({ Value t157700 = G.MUD_2364; element(t157700, double(i32((num(({ const Value t157699[] = {Value(2.0)}; call(r_70685, undefined, t157699, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70688 = ({ const Value t157701 = T4_70684; ({ const Value t157702[] = {q2_70687}; invoke(t157701, NM(240), SITE(105958), t157702, uint32_t(1)); }); }); Value dk_70689 = ({ const Value t157703 = T4_70684; ({ const Value t157704[] = {({ const Value t157705 = K_70682; ({ const Value t157706[] = {q2_70687, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157705, NM(234), SITE(105959), t157706, uint32_t(3)); }); })}; invoke(t157703, NM(240), SITE(105960), t157704, uint32_t(1)); }); });
(void)({ const Value t157707 = P14_70686; ({ const Value t157708[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70689}; invoke(t157707, NM(82), SITE(105961), t157708, uint32_t(5)); }); });
{ double y_70690 = 0.0;
for (; (y_70690 < 2.0); (y_70690 = (y_70690 + 1.0))) {
{ double e_70691 = 0.0;
for (; (e_70691 < 5.0); (e_70691 = (e_70691 + 1.0))) {
(void)({ const Value t157711 = P14_70686; ({ const Value t157712[] = {listed({listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((2.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((3.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((3.6 + (y_70690 * 3.0))), Value(((-6.6) + (e_70691 * 3.0))), Value((3.7 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((3.6 + (y_70690 * 3.0))), Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((3.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((2.0 + (y_70690 * 3.0)))})}), ({ const Value t157713[] = {K_70682, ({ const Value t157714[] = {Value(({ double t157715 = (10.0 + e_70691); (t157715 + (y_70690 * 5.0)); }))}; call(r_70685, undefined, t157714, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157713, uint32_t(3)); })}; invoke(t157711, NM(481), SITE(105962), t157712, uint32_t(2)); }); });
} }
} }
for (Walk t157716(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157716.next();) { const Value t157717 = listOf(t157716.now()); Value a2_70692 = element(t157717, 0.0); Value h4_70693 = element(t157717, 1.0);
{
(void)({ const Value t157718 = P14_70686; ({ const Value t157719[] = {listed({listed({Value((num(a2_70692) - 2.6)), Value(0.0)}), listed({Value((num(a2_70692) - 1.9)), h4_70693}), listed({add(a2_70692, Value(1.9)), h4_70693}), listed({add(a2_70692, Value(2.6)), Value(0.0)})}), col_70688}; invoke(t157718, NM(245), SITE(105963), t157719, uint32_t(2)); }); });
for (Walk t157720(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157720.next();) { Value d_70694 = t157720.now();
(void)({ const Value t157721 = P14_70686; ({ const Value t157722[] = {listed({listed({add(a2_70692, d_70694), h4_70693}), listed({add(add(a2_70692, d_70694), Value(0.1)), add(h4_70693, Value(0.9))}), listed({add(add(a2_70692, d_70694), Value(0.55)), add(h4_70693, Value(1.3))}), listed({add(add(a2_70692, d_70694), Value(1.0)), add(h4_70693, Value(0.9))}), listed({add(add(a2_70692, d_70694), Value(1.1)), h4_70693})}), col_70688}; invoke(t157721, NM(245), SITE(105964), t157722, uint32_t(2)); }); });
}
if (less(get(T4_70684, NM(235), SITE(105965)), Value(2.4), 1)) {
{
(void)({ const Value t157723 = P14_70686; ({ const Value t157724[] = {listed({listed({listed({Value((num(a2_70692) - 1.8)), Value((num(h4_70693) - 0.7))}), listed({add(a2_70692, Value(1.8)), Value((num(h4_70693) - 0.7))})}), listed({listed({Value((num(a2_70692) - 1.9)), Value((num(h4_70693) - 3.0))}), listed({add(a2_70692, Value(1.9)), Value((num(h4_70693) - 3.0))})})}), ({ const Value t157725[] = {K_70682, Value(0.26)}; call(G.shade6_2349, undefined, t157725, uint32_t(2)); }), Value(0.9)}; invoke(t157723, NM(246), SITE(105966), t157724, uint32_t(3)); }); });
{ double e_70695 = 0.0;
for (; (e_70695 < 3.0); (e_70695 = (e_70695 + 1.0))) {
(void)({ const Value t157727 = P14_70686; ({ const Value t157728[] = {listed({listed({Value(({ double t157729 = (num(a2_70692) - 1.4); (t157729 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 2.6))}), listed({Value(({ double t157730 = (num(a2_70692) - 0.9); (t157730 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 1.1))}), listed({Value(({ double t157731 = (num(a2_70692) - 0.4); (t157731 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 2.6))})}), ({ const Value t157732[] = {K_70682, Value(0.24)}; call(G.shade6_2349, undefined, t157732, uint32_t(2)); }), Value(false)}; invoke(t157727, NM(245), SITE(105967), t157728, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157733 = P14_70686; ({ const Value t157734[] = {Value((num(a2_70692) - 0.3)), Value((num(h4_70693) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157735[] = {K_70682, ({ const Value t157736[] = {add(a2_70692, Value(40.0))}; call(r_70685, undefined, t157736, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157735, uint32_t(3)); })}; invoke(t157733, NM(82), SITE(105968), t157734, uint32_t(5)); }); });
}
}
(void)({ const Value t157737 = P14_70686; ({ const Value t157738[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157739 = T4_70684; ({ const Value t157740[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157739, NM(240), SITE(105969), t157740, uint32_t(1)); }); })}; invoke(t157737, NM(481), SITE(105970), t157738, uint32_t(2)); }); });
for (Walk t157741(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157741.next();) { Value a2_70696 = t157741.now();
(void)({ Value t157744 = ({ Value t157742 = get(i_70683, NM(77), SITE(105971)); add(t157742, Value((num(get(P14_70686, NM(114), SITE(105972))) * num(a2_70696)))); }); Value t157745 = add(get(i_70683, NM(108), SITE(105973)), Value(1.0)); double t157746 = (8.0 + (4.0 * num(({ const Value t157743[] = {add(a2_70696, Value(50.0))}; call(r_70685, undefined, t157743, uint32_t(1)); })))); double t157747 = double(i32(num(a2_70696)) & i32(7.0)); f2606(K_70682, TX(8102), t157744, t157745, Value(t157746), Value(t157747), get(T4_70684, NM(240), SITE(105974)), undefined, undefined); });
}
return undefined;
}
// function 78472
Value w11525(const Call& c) { (void)c;   const Value c2_71043 = c.fn->held_()[0]; const Value T4_71038 = c.fn->held_()[1]; const Value K_71036 = c.fn->held_()[2]; const Value q2_71037 = c.fn->held_()[3];  const Value t158873 = listOf(c[0]); Value a2_71049 = element(t158873, 0.0); Value b_71050 = element(t158873, 1.0); Value k_71051 = element(t158873, 2.0); Value j_71052 = c[1]; 
(void)({ const Value t158874 = c2_71043; invoke(t158874, NM(31), SITE(106669), nullptr, uint32_t(0)); });
(void)({ const Value t158875 = c2_71043; ({ const Value t158876[] = {Value(0.0), Value(({ double t158877 = (-num(b_71050)); (t158877 * num(get(T4_71038, NM(235), SITE(106670)))); }))}; invoke(t158875, NM(180), SITE(106671), t158876, uint32_t(2)); }); });
(void)f11524(a2_71049, b_71050, k_71051, j_71052, K_71036, q2_71037);
(void)({ const Value t158878 = c2_71043; invoke(t158878, NM(38), SITE(106672), nullptr, uint32_t(0)); });
return undefined;
}
// function 78696
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71282 = c.fn->held_()[0]; const Value b_71283 = c.fn->held_()[1]; const Value most_71284 = c.fn->held_()[2];  Value d_71285 = c[0]; 
return ({ const Value t159320[] = {a2_71282, b_71283, Value((num(({ const Value t159321[] = {d_71285}; call(G.rainNorth_2402, undefined, t159321, uint32_t(1)); })) * num(most_71284)))}; call(G.rgb6_2382, undefined, t159320, uint32_t(3)); });
}
// dry 78894
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71294 = c[0]; 
return Value(((0.16 * num(({ const Value t159327[] = {d_71294}; call(G.green2_2381, undefined, t159327, uint32_t(1)); }))) - 0.42));
}
// function 80004
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71366 = c.fn->held_()[0]; const Value r_71369 = c.fn->held_()[1];   
{ double e_71370 = 0.0;
for (; (e_71370 < 4.0); (e_71370 = (e_71370 + 1.0))) {
(void)({ double t159469 = ((-1.3) + (e_71370 * 0.86)); double t159470 = (0.36 + (0.14 * num(({ const Value t159466[] = {Value((20.0 + e_71370))}; call(r_71369, undefined, t159466, uint32_t(1)); })))); Value t159471 = ({ Value t159468 = G.FRUITS_2412; element(t159468, Jmod(double(i32(num(({ double t159467 = (e_71370 * 3.0); add(Value(t159467), get(S37_71366, NM(110), SITE(107001))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71366, t159469, 0.51, 0.8, t159470, t159471, 4.0, (e_71370 * 7.0)); });
} }
{ double e_71371 = 0.0;
for (; (e_71371 < 3.0); (e_71371 = (e_71371 + 1.0))) {
{
(void)f2674(S37_71366, ((-1.3) + (e_71371 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159475 = ((-1.3) + (e_71371 * 0.86)); Value t159476 = ({ Value t159474 = G.FRUITS_2412; element(t159474, Jmod(double(i32(num(({ double t159473 = ((e_71371 * 2.0) + 1.0); add(Value(t159473), get(S37_71366, NM(110), SITE(107002))); }))) & i32(63.0)), 7.0)); }); f2672(S37_71366, t159475, 0.22, 0.58, 0.2, t159476, 4.0, ((e_71371 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// cars4 81325
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; Value i_71735 = c[1]; Value z_71736 = c[2]; Value l_71737 = c[3]; 
for (Walk t160297(l_71737); t160297.next();) { const Value t160298 = listOf(t160297.now()); Value x_71738 = element(t160298, 0.0); Value k_71739 = element(t160298, 1.0); Value col_71740 = element(t160298, 2.0); Value dir_71741 = element(t160298, 3.0);
(void)({ const Value t160299[] = {K_71734, made(SHAPE(434), {k_71739, add(get(i_71735, NM(77), SITE(107481)), x_71738), ({ const Value t160300 = dir_71741; truthy(t160300) ? t160300 : Value(1.0); }), Value(0.0), Value(5.0), col_71740, Value(0.0), Value(1.0), Value(true)}), z_71736, Value(function(w11734, "", 1, {z_71736, K_71734}, 2))}; call(G.park_2480, undefined, t160299, uint32_t(4)); });
}
return undefined;
}
// function 81526
Value w11766(const Call& c) { (void)c;   const Value k_71872 = c.fn->held_()[0];  Value q2_71873 = c[0]; 
return Value((truthy(element(q2_71873, k_71872)) ? 1.0 : 0.0));
}
// rocketpark 82620
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72435 = c[0]; Value i_72436 = c[1]; Value T4_72437 = c[2]; 
Value P14_72438 = ({ const Value t162430[] = {K_72435, i_72436, T4_72437}; call(G.begin_2476, undefined, t162430, uint32_t(3)); }); Value w_72439 = ({ const Value t162431 = T4_72437; ({ const Value t162432[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162431, NM(240), SITE(108687), t162432, uint32_t(1)); }); }); Value b_72440 = ({ const Value t162433 = T4_72437; ({ const Value t162434[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162433, NM(240), SITE(108688), t162434, uint32_t(1)); }); }); Value o_72441 = ({ const Value t162435 = T4_72437; ({ const Value t162436[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162435, NM(240), SITE(108689), t162436, uint32_t(1)); }); });

(void)f11830((-26.0), 1.7, 34.0, w_72439, P14_72438, b_72440);
(void)f11830((-13.0), 1.5, 28.0, w_72439, P14_72438, b_72440);
(void)f11830((-2.0), 1.2, 22.0, o_72441, P14_72438, b_72440);
(void)f11830(8.0, 2.0, 40.0, w_72439, P14_72438, b_72440);
(void)f11830(19.0, 1.1, 18.0, w_72439, P14_72438, b_72440);
(void)({ const Value t162437 = P14_72438; ({ const Value t162438[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162439 = T4_72437; ({ const Value t162440[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162439, NM(240), SITE(108690), t162440, uint32_t(1)); }); })}; invoke(t162437, NM(82), SITE(108691), t162438, uint32_t(5)); }); });
(void)({ const Value t162441 = P14_72438; ({ const Value t162442[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162443 = T4_72437; ({ const Value t162444[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162443, NM(240), SITE(108692), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(245), SITE(108693), t162442, uint32_t(2)); }); });
(void)({ const Value t162445 = P14_72438; ({ const Value t162446[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162447 = T4_72437; ({ const Value t162448[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162447, NM(240), SITE(108694), t162448, uint32_t(1)); }); })}; invoke(t162445, NM(82), SITE(108695), t162446, uint32_t(5)); }); });
(void)({ const Value t162449 = P14_72438; ({ const Value t162450[] = {TX(8273), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162451 = K_72435; ({ const Value t162452[] = {({ const Value t162453 = K_72435; ({ const Value t162454[] = {({ const Value t162455 = get(K_72435, NM(171), SITE(108696)); ({ const Value t162456[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162455, NM(267), SITE(108697), t162456, uint32_t(1)); }); }), get(get(K_72435, NM(171), SITE(108698)), NM(78), SITE(108699)), Value(0.1)}; invoke(t162453, NM(234), SITE(108700), t162454, uint32_t(3)); }); })}; invoke(t162451, NM(233), SITE(108701), t162452, uint32_t(1)); }); })}; invoke(t162449, NM(37), SITE(108702), t162450, uint32_t(5)); }); });
(void)({ const Value t162457[] = {K_72435, P14_72438, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2465, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t162457, uint32_t(6)); });
return undefined;
}
// function 82928
Value w11857(const Call& c) { (void)c;   const Value K_72648 = c.fn->held_()[0]; const Value q2_72649 = c.fn->held_()[1];  Value __72652 = c[0]; Value e_72653 = c[1]; 
const Value t163023 = listOf(({ Value t163022 = get(K_72648, NM(123), SITE(109061)); f59(t163022, Value(2.0), e_72653, get(q2_72649, NM(110), SITE(109062))); })); Value u_72654 = element(t163023, 0.0); Value r_72655 = element(t163023, 1.0); Value a2_72656 = ({ const Value t163024[] = {Value(1.0)}; call(r_72655, undefined, t163024, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72656) * 0.24))), Value((2.2 - (0.5 * num(u_72654))))}), listed({Value((0.24 + (num(a2_72656) * 0.4))), Value((1.8 - (0.9 * num(u_72654))))})});
}
// ends2 83748
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value land_73092 = c[0]; Value X_73093 = c[1]; Value end_73094 = c[2]; Value more7_73095 = c[3]; 
for (Walk t164281(get(land_73092, NM(178), SITE(109937))); t164281.next();) { Value i_73096 = t164281.now();
{
double d_73097 = std::fabs((num(X_73093) - num(get(i_73096, NM(77), SITE(109938)))));
if ((less(get(i_73096, NM(108), SITE(109939)), Value(95.0), 0) && (d_73097 < 110.0))) {
(void)(end_73094 = ({ const Value t164282[] = {end_73094, (truthy(({ Value t164286 = G.DOCKS_2552; element(t164286, get(i_73096, NM(85), SITE(109942))); })) ? Value(({ Value t164284 = end_73094; Jmin(num(t164284), num(({ Value t164283 = G.DOCKS_2552; element(t164283, get(i_73096, NM(85), SITE(109940))); }))); })) : (truthy(more7_73095) ? Value(({ Value t164285 = end_73094; Jmax(num(t164285), num(add(get(i_73096, NM(108), SITE(109941)), more7_73095))); })) : end_73094)), Value((1.0 - num(({ const Value t164287[] = {Value(d_73097), Value(46.0), Value(110.0)}; call(G.ease_223, undefined, t164287, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t164282, uint32_t(3)); }));
}
}
}
return end_73094;
}
// day15 86202
Value w12137(const Call& c) { (void)c;     Value e_74382 = c[0]; 
return Value(less(get(e_74382, NM(203), SITE(112024)), Value(0.6), 0));
}
// function 86418
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value e_74437 = c[0]; 
return ({ const Value t168228 = ({ const Value t168227[] = {e_74437}; call(G.day15_2615, undefined, t168227, uint32_t(1)); }); !truthy(t168228) ? t168228 : Value(less(get(get(e_74437, NM(120), SITE(112042)), NM(104), SITE(112043)), Value(14.0), 1)); });
}
// function 86819
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value e_74464 = c[0]; 
return ({ const Value t168250 = ({ const Value t168249 = ({ const Value t168248[] = {e_74464}; call(G.night6_2616, undefined, t168248, uint32_t(1)); }); !truthy(t168249) ? t168249 : Value(less(get(e_74464, NM(333), SITE(112073)), Value(80.0), 1)); }); !truthy(t168250) ? t168250 : Value(less(get(e_74464, NM(333), SITE(112074)), Value(170.0), 0)); });
}
// line 87602
Value w12253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74682 = c[0]; Value v_74683 = c[1]; Value t168580 = c[2]; if (t168580.undef()) t168580 = Value(0.0); Value w_74684 = t168580; Value t168581 = c[3]; if (t168581.undef()) t168581 = Value(1.0); Value a2_74685 = t168581; 
(void)({ const Value t168582 = self; ({ const Value t168583[] = {l_74682}; invoke(t168582, NM(244), SITE(112351), t168583, uint32_t(1)); }); });
if (truthy(v_74683)) {
(void)({ Value t168589 = get(self, NM(128), SITE(112355)); ({ const Value t168588 = (!truthy(({ const Value t168586 = global(NM(154), SITE(112353)); ({ const Value t168587[] = {v_74683}; invoke(t168586, NM(1466), SITE(112354), t168587, uint32_t(1)); }); })) ? v_74683 : ({ const Value t168584 = self; ({ const Value t168585[] = {v_74683, a2_74685}; invoke(t168584, NM(554), SITE(112352), t168585, uint32_t(2)); }); })); set(t168589, NM(158), t168588, SITE(112356)); t168588; }); });
} else {
(void)({ const Value t168590 = self; ({ const Value t168591[] = {(equal(a2_74685, Value(1.0)) ? Value(0.34) : a2_74685)}; invoke(t168590, NM(239), SITE(112357), t168591, uint32_t(1)); }); });
}
(void)({ Value t168593 = get(self, NM(128), SITE(112359)); ({ const double t168592 = Jmax(num(w_74684), (0.8 * num(get(self, NM(1818), SITE(112358))))); set(t168593, NM(162), Value(t168592), SITE(112360)); t168592; }); });
(void)({ const Value t168594 = get(self, NM(128), SITE(112361)); invoke(t168594, NM(163), SITE(112362), nullptr, uint32_t(0)); });
return undefined;
}
// hall 87936
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74894 = c[0]; Value w_74895 = c[1]; Value h4_74896 = c[2]; Value sd_74897 = c[3]; 
double n3_74898 = 4.0; double W8_74899 = (num(w_74895) / n3_74898);
(void)({ const Value t168966 = B12_74894; ({ const Value t168967[] = {Value(((-num(w_74895)) / 2.0)), Value(0.0), w_74895, Value((num(h4_74896) * 0.72)), ({ Value t168968 = G.STONE3_2687; element(t168968, Jmod(num(add(sd_74897, Value(3.0))), 5.0)); })}; invoke(t168966, NM(82), SITE(112530), t168967, uint32_t(5)); }); });
{ double i_74900 = 0.0;
for (; (i_74900 < n3_74898); (i_74900 = (i_74900 + 1.0))) {
{
double x_74901 = ({ double t168970 = ((-num(w_74895)) / 2.0); (t168970 + (i_74900 * W8_74899)); });
(void)({ const Value t168971 = B12_74894; ({ const Value t168972[] = {listed({listed({Value(x_74901), Value((num(h4_74896) * 0.72))}), listed({Value((x_74901 + (W8_74899 * 0.2))), h4_74896}), listed({Value((x_74901 + W8_74899)), Value((num(h4_74896) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t168971, NM(245), SITE(112531), t168972, uint32_t(2)); }); });
(void)({ const Value t168973 = B12_74894; ({ const Value t168974[] = {listed({listed({Value((x_74901 + 0.4)), Value((num(h4_74896) * 0.74))}), listed({Value((x_74901 + (W8_74899 * 0.2))), Value((num(h4_74896) * 0.97))}), listed({Value((x_74901 + (W8_74899 * 0.26))), Value((num(h4_74896) * 0.92))}), listed({Value((x_74901 + (W8_74899 * 0.1))), Value((num(h4_74896) * 0.74))})}), ({ const Value t168975 = B12_74894; ({ const Value t168976[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168975, NM(101), SITE(112532), t168976, uint32_t(3)); }); }), Value(0.0)}; invoke(t168973, NM(245), SITE(112533), t168974, uint32_t(3)); }); });
}
} }
(void)({ const Value t168977 = B12_74894; ({ const Value t168978[] = {Value((((-num(w_74895)) / 2.0) + 1.0)), Value(((num(w_74895) / 2.0) - 1.0)), Value((num(h4_74896) * 0.4)), Value((num(h4_74896) * 0.66)), Value(4.0), Value((num(h4_74896) * 0.13)), Value(0.8), Value(0.6), sd_74897, Value(0.86)}; invoke(t168977, NM(1605), SITE(112534), t168978, uint32_t(10)); }); });
{ double i_74902 = 0.0;
for (; (i_74902 < 3.0); (i_74902 = (i_74902 + 1.0))) {
{
double x_74903 = ({ double t168980 = ((-num(w_74895)) * 0.36); (t168980 + ((i_74902 * num(w_74895)) * 0.3)); });
(void)({ const Value t168981 = B12_74894; ({ const Value t168982[] = {Value(x_74903), Value(0.0), Value((num(w_74895) * 0.16)), Value((num(h4_74896) * 0.3)), ({ const Value t168983 = B12_74894; ({ const Value t168984[] = {G.AMBER_2684, Value(0.8), Value(0.25)}; invoke(t168983, NM(101), SITE(112535), t168984, uint32_t(3)); }); }), Value(0.5)}; invoke(t168981, NM(82), SITE(112536), t168982, uint32_t(6)); }); });
}
} }
(void)({ const Value t168985 = B12_74894; ({ const Value t168986[] = {add(TX(8453), Value((1.0 + Jmod(num(sd_74897), 9.0)))), Value((num(w_74895) * 0.22)), Value((num(h4_74896) * 0.52)), Value((num(h4_74896) * 0.12)), G.WARM18_2680}; invoke(t168985, NM(37), SITE(112537), t168986, uint32_t(5)); }); });
return undefined;
}
// kid2 88444
Value w12352(const Call& c) { (void)c;     Value E2_75244 = c[0]; Value k_75245 = c[1]; Value x_75246 = c[2]; Value o_75247 = c[3]; 
return ({ const Value t169732 = E2_75244; ({ const Value t169733[] = {k_75245, x_75246, ({ Obj* t169734 = object(5); t169734->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169735 = E2_75244; ({ const Value t169736[] = {add(k_75245, Value(30.0))}; invoke(t169735, NM(126), SITE(112839), t169736, uint32_t(1)); }); })))))); t169734->put(NM(145), Value(0.0)); t169734->put(NM(139), Value(0.0)); t169734->put(NM(147), Value(0.0)); copyInto(t169734, o_75247); Value{t169734}; })}; invoke(t169732, NM(909), SITE(112840), t169733, uint32_t(3)); }); });
}
// boatup 88673
Value w12378(const Call& c) { (void)c;     Value E2_75358 = c[0]; 
(void)({ const Value t170051 = E2_75358; ({ const Value t170052[] = {TX(8498), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75358, NM(110), SITE(113079)))) & i32(3.0)))}; invoke(t170051, NM(448), SITE(113080), t170052, uint32_t(6)); }); });
if (less(get(E2_75358, NM(923), SITE(113081)), Value(0.3), 1)) {
(void)({ const Value t170053 = E2_75358; ({ const Value t170054[] = {Value(1.0), Value((-1.6)), made(SHAPE(1840), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170053, NM(909), SITE(113082), t170054, uint32_t(5)); }); });
}
return undefined;
}
// sketch 88732
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75377 = c[0]; 
(void)({ const Value t170132 = E2_75377; ({ const Value t170133[] = {TX(8487), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170132, NM(448), SITE(113138), t170133, uint32_t(5)); }); });
if (less(get(E2_75377, NM(923), SITE(113139)), Value(0.3), 1)) {
{
(void)({ const Value t170134 = get(E2_75377, NM(633), SITE(113140)); ({ const Value t170135[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170136 = E2_75377; ({ const Value t170137[] = {G.POST_2720}; invoke(t170136, NM(173), SITE(113141), t170137, uint32_t(1)); }); }), Value(true)}; invoke(t170134, NM(82), SITE(113142), t170135, uint32_t(6)); }); });
(void)({ const Value t170138 = E2_75377; ({ const Value t170139[] = {Value(1.0), Value((-1.05)), made(SHAPE(1840), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170138, NM(909), SITE(113143), t170139, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88754
Value w12388(const Call& c) { (void)c;   const Value e_75383 = c.fn->held_()[0];  Value q2_75385 = c[0]; 
return Value(equal(element(q2_75385, 0.0), e_75383));
}
// function 92414
Value w12568(const Call& c) { (void)c;   const double y_76151 = num(c.fn->held_()[0]);  Value __76154 = c[0]; Value e_76155 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76155) * 2.0))), Value((y_76151 + (truthy(double(i32(num(e_76155)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76155) * 2.0))), Value((y_76151 + (truthy(double(i32(num(e_76155)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// sugi 94165
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76988 = c[0]; 
Value m3_76989 = listed({({ const Value t173950[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2249, undefined, t173950, uint32_t(6)); })}); double n3_76990 = 9.0;
{ double i_76992 = 0.0;
for (; (i_76992 < n3_76990); (i_76992 = (i_76992 + 1.0))) {
{
double u_76993 = (i_76992 / (n3_76990 - 1.0)); double w_76994 = ((0.15 * Jpow((1.0 - u_76993), 0.72)) + 0.018);
for (Walk t173952(listed({Value((-1.0)), Value(1.0)})); t173952.next();) { Value d_76995 = t173952.now();
(void)({ const Value t173953 = m3_76989; ({ const Value t173954[] = {({ const Value t173955[] = {add(Value(({ double t173956 = (num(s2_76988) * 7.0); (t173956 + (i_76992 * 3.0)); })), d_76995), Value(({ double t173958 = (num(d_76995) * w_76994); (t173958 * (0.42 + (0.3 * num(({ const Value t173957[] = {s2_76988, Value(i_76992), add(d_76995, Value(2.0))}; call(G.hash_224, undefined, t173957, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_76993))), Value((w_76994 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2252, undefined, t173955, uint32_t(7)); })}; invoke(t173953, NM(2), SITE(115373), t173954, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173959 = m3_76989; ({ const Value t173960[] = {({ const Value t173961[] = {s2_76988, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t173961, uint32_t(7)); })}; invoke(t173959, NM(2), SITE(115374), t173960, uint32_t(1)); }); });
Value g_76991 = ({ const Value t173962[] = {m3_76989}; call(G.many3_2248, undefined, t173962, uint32_t(1)); });
(void)({ const Value t173963 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_76991, NM(209), t173963, SITE(115375)); t173963; });
(void)({ const double t173964 = 24.0; set(g_76991, NM(1419), Value(t173964), SITE(115376)); t173964; });
(void)({ const Value t173965 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_76991, NM(337), t173965, SITE(115377)); t173965; });
return g_76991;
}
// take 94232
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77049 = c[0]; 
Value m3_77050 = Value(array());
{ double i_77052 = 0.0;
for (; (i_77052 < 7.0); (i_77052 = (i_77052 + 1.0))) {
{
double u_77053 = (((i_77052 / 6.0) * 2.0) - 1.0); double L3_77054 = (0.8 + (0.2 * num(({ const Value t174033[] = {s2_77049, Value(i_77052), Value(2.0)}; call(G.hash_224, undefined, t174033, uint32_t(3)); })))); double a2_77055 = ((u_77053 * 0.1) + (0.05 * (num(({ const Value t174034[] = {s2_77049, Value(i_77052)}; call(G.hash_224, undefined, t174034, uint32_t(2)); })) - 0.5))); double x12_77056 = ((u_77053 * 0.13) + ((std::sin(a2_77055) * L3_77054) * 0.7)); double y12_77057 = (L3_77054 * 0.82); double x2_77058 = (x12_77056 + ((u_77053 >= 0.0) ? 0.1 : (-0.1))); double y2_77059 = L3_77054;
(void)({ const Value t174035 = m3_77050; ({ const Value t174036[] = {({ const Value t174037[] = {Value((u_77053 * 0.13)), Value(0.0), Value(x12_77056), Value(y12_77057), Value(0.007), Value(0.005)}; call(G.stick3_2249, undefined, t174037, uint32_t(6)); }), ({ const Value t174038[] = {Value(x12_77056), Value(y12_77057), Value(x2_77058), Value((y2_77059 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2249, undefined, t174038, uint32_t(6)); })}; invoke(t174035, NM(2), SITE(115395), t174036, uint32_t(2)); }); });
{ double e_77060 = 0.0;
for (; (e_77060 < 6.0); (e_77060 = (e_77060 + 1.0))) {
{
double v_77061 = (0.42 + (0.11 * e_77060));
(void)({ const Value t174040 = m3_77050; ({ const Value t174041[] = {({ const Value t174042[] = {Value(({ double t174044 = ({ double t174043 = (num(s2_77049) * 9.0); (t174043 + (i_77052 * 7.0)); }); (t174044 + e_77060); })), ({ Value t174047 = ({ const Value t174045[] = {Value((u_77053 * 0.13)), Value(x12_77056), Value(v_77061)}; call(G.mix3_221, undefined, t174045, uint32_t(3)); }); add(t174047, Value((0.09 * (num(({ const Value t174046[] = {s2_77049, Value(i_77052), Value((e_77060 + 9.0))}; call(G.hash_224, undefined, t174046, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77057 * v_77061) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t174042, uint32_t(7)); })}; invoke(t174040, NM(2), SITE(115396), t174041, uint32_t(1)); }); });
}
} }
(void)({ const Value t174048 = m3_77050; ({ const Value t174049[] = {({ const Value t174050[] = {Value(({ double t174051 = (num(s2_77049) * 7.0); (t174051 + i_77052); })), Value(x2_77058), Value((y2_77059 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t174050, uint32_t(7)); })}; invoke(t174048, NM(2), SITE(115397), t174049, uint32_t(1)); }); });
}
} }
Value g_77051 = ({ const Value t174052[] = {m3_77050}; call(G.many3_2248, undefined, t174052, uint32_t(1)); });
(void)({ const double t174053 = 16.0; set(g_77051, NM(1419), Value(t174053), SITE(115398)); t174053; });
(void)({ const Value t174054 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77051, NM(337), t174054, SITE(115399)); t174054; });
return g_77051;
}
// placeOf 94365
Value w12758(const Call& c) { (void)c;     Value w_77149 = c[0]; Value s2_77150 = c[1]; 
Value m3_77151 = ({ const Value t174231 = w_77149; Value t174230 = get(t174231, NM(3064), SITE(115453)); if (!truthy(t174230)) { t174230 = construct(global(NM(396), SITE(115455)), nullptr, uint32_t(0)); set(t174231, NM(3064), t174230, SITE(115454)); } t174230; }); Value c2_77152 = ({ const Value t174232 = w_77149; ({ const Value t174233[] = {s2_77150}; invoke(t174232, NM(87), SITE(115456), t174233, uint32_t(1)); }); }); Value RG_77153 = get(get(w_77149, NM(78), SITE(115457)), NM(392), SITE(115458));
Value q2_77154 = ({ const Value t174234 = m3_77151; ({ const Value t174235[] = {get(c2_77152, NM(356), SITE(115459))}; invoke(t174234, NM(176), SITE(115460), t174235, uint32_t(1)); }); });
if (({ Value t174236 = q2_77154; equal(t174236, ({ 0.0; undefined; })); })) {
{
Value a2_77155 = ({ const Value t174237 = w_77149; ({ const Value t174238[] = {Value(((num(get(c2_77152, NM(356), SITE(115461))) * 230000.0) + 100.0))}; invoke(t174237, NM(87), SITE(115462), t174238, uint32_t(1)); }); }); Value best2_77156 = null;
Value l_77157 = Value(array());
{ Value x_77160 = Value(((num(get(c2_77152, NM(356), SITE(115463))) * 230000.0) + 100.0)); double n3_77161 = 0.0;
for (; (n3_77161 < 40.0); (n3_77161 = (n3_77161 + 1.0))) {
{
(void)(a2_77155 = ({ const Value t174240 = w_77149; ({ const Value t174241[] = {x_77160}; invoke(t174240, NM(87), SITE(115464), t174241, uint32_t(1)); }); }));
if (({ Value t174242 = get(a2_77155, NM(356), SITE(115465)); !equal(t174242, get(c2_77152, NM(356), SITE(115466))); })) {
break;
}
(void)({ const Value t174243 = l_77157; ({ const Value t174244[] = {listed({get(a2_77155, NM(89), SITE(115467)), get(a2_77155, NM(98), SITE(115468)), get(a2_77155, NM(171), SITE(115469))})}; invoke(t174243, NM(2), SITE(115470), t174244, uint32_t(1)); }); });
(void)(x_77160 = add(({ Value t174245 = get(a2_77155, NM(98), SITE(115471)); add(t174245, get(a2_77155, NM(171), SITE(115472))); }), Value(50.0)));
}
} }
for (Walk t174246(listed({TX(2022), TX(1985), TX(8549), TX(155)})); t174246.next();) { Value k_77162 = t174246.now();
if (!truthy(best2_77156)) {
(void)(best2_77156 = ({ const Value t174249 = ({ const Value t174247 = l_77157; ({ const Value t174248[] = {Value(function(w12759, "", 1, {k_77162, RG_77153}, 2))}; invoke(t174247, NM(355), SITE(115473), t174248, uint32_t(1)); }); }); truthy(t174249) ? t174249 : null; }));
}
}
Value mid5_77158 = ({ const Value t174251 = best2_77156; !truthy(t174251) ? t174251 : ({ Value t174250 = element(best2_77156, 1.0); add(t174250, Value((num(element(best2_77156, 2.0)) * 0.5))); }); }); Value rest5_77159 = ({ const Value t174257 = best2_77156; !truthy(t174257) ? t174257 : element(({ const Value t174255 = ({ const Value t174252 = w_77149; ({ const Value t174253[] = {element(best2_77156, 1.0), ({ Value t174254 = element(best2_77156, 1.0); add(t174254, element(best2_77156, 2.0)); }), TX(41)}; invoke(t174252, NM(74), SITE(115474), t174253, uint32_t(3)); }); }); ({ const Value t174256[] = {Value(function(w12760, "", 2, {mid5_77158}, 2))}; invoke(t174255, NM(67), SITE(115475), t174256, uint32_t(1)); }); }), 0.0); });
(void)(q2_77154 = (truthy(best2_77156) ? (truthy(rest5_77159) ? add(get(rest5_77159, NM(77), SITE(115476)), Value(300.0)) : mid5_77158) : null));
(void)({ const Value t174258 = m3_77151; ({ const Value t174259[] = {get(c2_77152, NM(356), SITE(115477)), q2_77154}; invoke(t174258, NM(179), SITE(115478), t174259, uint32_t(2)); }); });
if (less(get(m3_77151, NM(177), SITE(115479)), Value(12.0), 1)) {
(void)({ const Value t174260 = m3_77151; ({ const Value t174261[] = {get(({ const Value t174263 = ({ const Value t174262 = m3_77151; invoke(t174262, NM(442), SITE(115480), nullptr, uint32_t(0)); }); invoke(t174263, NM(494), SITE(115481), nullptr, uint32_t(0)); }), NM(495), SITE(115482))}; invoke(t174260, NM(496), SITE(115483), t174261, uint32_t(1)); }); });
}
}
}
return q2_77154;
}
// function 96054
Value w12823(const Call& c) { (void)c;   const double a2_77471 = num(c.fn->held_()[0]); const double W8_77469 = num(c.fn->held_()[1]); const Value b_77461 = c.fn->held_()[2]; const Value h4_77462 = c.fn->held_()[3];  Value __77473 = c[0]; Value i_77474 = c[1]; 
return listed({listed({Value(((a2_77471 + 0.2) + ((num(i_77474) * (W8_77469 - 0.4)) / 4.0))), add(b_77461, Value((num(h4_77462) * 0.36)))}), listed({Value(((a2_77471 + 0.2) + ((num(i_77474) * (W8_77469 - 0.4)) / 4.0))), add(b_77461, Value((num(h4_77462) * 0.7)))})});
}
// fishharbour 97538
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77997 = c[0]; Value i_77998 = c[1]; Value T4_77999 = c[2]; 
Value y02_78000 = ({ const Value t176117 = K_77997; ({ const Value t176118[] = {Value(0.0), get(i_77998, NM(108), SITE(116420))}; invoke(t176117, NM(297), SITE(116421), t176118, uint32_t(2)); }); }); Value P14_78001 = ({ const Value t176119[] = {K_77997, get(T4_77999, NM(83), SITE(116422)), y02_78000, get(T4_77999, NM(235), SITE(116423)), get(T4_77999, NM(48), SITE(116424))}; call(G.pen6_2953, undefined, t176119, uint32_t(5)); }); Value f3_78002 = ({ const Value t176120[] = {K_77997}; call(G.near6_2235, undefined, t176120, uint32_t(1)); }); Value s2_78003 = get(i_77998, NM(106), SITE(116425));
(void)({ const Value t176121 = P14_78001; ({ const Value t176122[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176123[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78002, undefined, t176123, uint32_t(1)); })}; invoke(t176121, NM(82), SITE(116426), t176122, uint32_t(5)); }); });
{ double e_78004 = 0.0;
for (; (e_78004 < 24.0); (e_78004 = (e_78004 + 1.0))) {
(void)({ const Value t176125[] = {P14_78001, Value((((-60.0) + (e_78004 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78004) & i32(1.0))))), ({ const Value t176126[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78002, undefined, t176126, uint32_t(1)); })}; call(G.tetra_3090, undefined, t176125, uint32_t(4)); });
} }
(void)({ const Value t176127 = P14_78001; ({ const Value t176128[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176129[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78002, undefined, t176129, uint32_t(1)); })}; invoke(t176127, NM(82), SITE(116427), t176128, uint32_t(5)); }); });
(void)({ const Value t176130 = P14_78001; ({ const Value t176131[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176132 = K_77997; ({ const Value t176133[] = {({ const Value t176134 = K_77997; ({ const Value t176135[] = {({ const Value t176136 = get(K_77997, NM(171), SITE(116428)); ({ const Value t176137[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176136, NM(267), SITE(116429), t176137, uint32_t(1)); }); }), G.RED15_2946, Value(({ Value t176139 = ({ const Value t176138[] = {K_77997}; call(G.eve3_2962, undefined, t176138, uint32_t(1)); }); (num(t176139) * ((std::sin((num(get(K_77997, NM(123), SITE(116430))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176134, NM(234), SITE(116431), t176135, uint32_t(3)); }); })}; invoke(t176132, NM(233), SITE(116432), t176133, uint32_t(1)); }); })}; invoke(t176130, NM(231), SITE(116433), t176131, uint32_t(4)); }); });
if ((less(({ const Value t176140[] = {K_77997}; call(G.eve3_2962, undefined, t176140, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_77997, NM(123), SITE(116434))) * 1.4)) > 0.2))) {
(void)({ const Value t176141[] = {K_77997, ({ const Value t176142 = P14_78001; ({ const Value t176143[] = {Value(49.0)}; invoke(t176142, NM(83), SITE(116435), t176143, uint32_t(1)); }); }), ({ const Value t176144 = P14_78001; ({ const Value t176145[] = {Value(8.6)}; invoke(t176144, NM(241), SITE(116436), t176145, uint32_t(1)); }); }), Value((8.0 * num(get(P14_78001, NM(235), SITE(116437))))), G.RED15_2946, Value(0.5)}; call(G.glow2_2239, undefined, t176141, uint32_t(6)); });
}
{ double e_78005 = 0.0;
for (; (e_78005 < 6.0); (e_78005 = (e_78005 + 1.0))) {
{
double z_78006 = ({ double t176147 = (num(get(i_77998, NM(108), SITE(116438))) - 7.0); (t176147 - (2.0 * double(i32(e_78005) & i32(1.0)))); }); double m3_78007 = ({ Value t176148 = get(K_77997, NM(181), SITE(116439)); (num(t176148) / num(add(Value(z_78006), get(K_77997, NM(285), SITE(116440))))); }); Value Q2_78008 = ({ const Value t176149[] = {K_77997, ({ const Value t176150 = K_77997; ({ const Value t176151[] = {Value(({ double t176155 = ({ double t176152 = (num(get(i_77998, NM(77), SITE(116441))) - 36.0); (t176152 + (e_78005 * 13.0)); }); (t176155 + (3.0 * num(({ const Value t176153 = T4_77999; ({ const Value t176154[] = {Value(e_78005)}; invoke(t176153, NM(126), SITE(116442), t176154, uint32_t(1)); }); })))); })), Value(z_78006)}; invoke(t176150, NM(296), SITE(116443), t176151, uint32_t(2)); }); }), Value(({ Value t176159 = ({ const Value t176156 = K_77997; ({ const Value t176157[] = {Value(0.0), Value(z_78006)}; invoke(t176156, NM(297), SITE(116444), t176157, uint32_t(2)); }); }); (num(t176159) - ((0.1 * std::sin(({ double t176158 = (num(get(K_77997, NM(123), SITE(116445))) * 0.8); (t176158 + e_78005); }))) * m3_78007)); })), Value(m3_78007), get(T4_77999, NM(48), SITE(116446)), Value((truthy(double(i32(e_78005) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2953, undefined, t176149, uint32_t(6)); });
(void)({ const Value t176160[] = {K_77997, Q2_78008, add(Value(e_78005), s2_78003), f3_78002}; call(G.boat3_3089, undefined, t176160, uint32_t(4)); });
}
} }
(void)({ const Value t176161 = P14_78001; ({ const Value t176162[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176163[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78002, undefined, t176163, uint32_t(1)); }), Value(1.8)}; invoke(t176161, NM(246), SITE(116447), t176162, uint32_t(3)); }); });
return undefined;
}
// ring2 98178
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K_78388 = c[0]; Value P14_78389 = c[1]; Value a2_78390 = c[2]; Value b_78391 = c[3]; Value n3_78392 = c[4]; Value t177188 = c[5]; if (t177188.undef()) t177188 = Value(0.3); Value r_78393 = t177188; 
(void)({ const Value t177189 = P14_78389; ({ const Value t177190[] = {a2_78390, b_78391, r_78393, ({ const Value t177192 = ({ const Value t177191[] = {K_78388}; call(G.near6_2235, undefined, t177191, uint32_t(1)); }); ({ const Value t177193[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177192, undefined, t177193, uint32_t(1)); }); })}; invoke(t177189, NM(231), SITE(116986), t177190, uint32_t(4)); }); });
(void)({ const Value t177194 = P14_78389; ({ const Value t177195[] = {a2_78390, b_78391, Value((num(r_78393) * 0.76)), ({ const Value t177197 = ({ const Value t177196[] = {K_78388}; call(G.near6_2235, undefined, t177196, uint32_t(1)); }); ({ const Value t177198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177197, undefined, t177198, uint32_t(1)); }); }), Value(false)}; invoke(t177194, NM(231), SITE(116987), t177195, uint32_t(5)); }); });
(void)({ const Value t177199 = P14_78389; ({ const Value t177200[] = {Value(toStr(n3_78392)), a2_78390, Value((num(b_78391) - (num(r_78393) * 0.36))), Value((num(r_78393) * 0.98)), ({ const Value t177202 = ({ const Value t177201[] = {K_78388}; call(G.near6_2235, undefined, t177201, uint32_t(1)); }); ({ const Value t177203[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177202, undefined, t177203, uint32_t(1)); }); })}; invoke(t177199, NM(37), SITE(116988), t177200, uint32_t(5)); }); });
return undefined;
}
// netpile 98940
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78947 = c[0]; Value q2_78948 = c[1]; Value T4_78949 = c[2]; 
Value P14_78950 = ({ const Value t178896[] = {K_78947, T4_78949}; call(G.at7_3108, undefined, t178896, uint32_t(2)); }); Value f3_78951 = ({ const Value t178897[] = {K_78947}; call(G.near6_2235, undefined, t178897, uint32_t(1)); });
(void)({ const Value t178898 = T4_78949; ({ const Value t178899[] = {get(T4_78949, NM(7), SITE(117998)), get(T4_78949, NM(8), SITE(117999)), Value(1.6)}; invoke(t178898, NM(315), SITE(118000), t178899, uint32_t(3)); }); });
(void)({ const Value t178900 = P14_78950; ({ const Value t178901[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178902[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78951, undefined, t178902, uint32_t(1)); })}; invoke(t178900, NM(481), SITE(118001), t178901, uint32_t(2)); }); });
(void)({ const Value t178903 = P14_78950; ({ const Value t178904[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178905[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78951, undefined, t178905, uint32_t(1)); }), Value(0.8)}; invoke(t178903, NM(246), SITE(118002), t178904, uint32_t(3)); }); });
{ double e_78952 = 0.0;
for (; (e_78952 < 5.0); (e_78952 = (e_78952 + 1.0))) {
(void)({ const Value t178907 = P14_78950; ({ const Value t178908[] = {Value(((-1.0) + (e_78952 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78952) & i32(1.0))))), Value(0.13), ({ const Value t178909[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78951, undefined, t178909, uint32_t(1)); }), Value(false)}; invoke(t178907, NM(231), SITE(118003), t178908, uint32_t(5)); }); });
} }
{ double e_78953 = 0.0;
for (; (e_78953 < 3.0); (e_78953 = (e_78953 + 1.0))) {
(void)({ const Value t178911 = P14_78950; ({ const Value t178912[] = {Value((1.8 + (e_78953 * 0.1))), Value((e_78953 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178913[] = {({ Value t178914 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178914, e_78953); })}; call(f3_78951, undefined, t178913, uint32_t(1)); })}; invoke(t178911, NM(82), SITE(118004), t178912, uint32_t(5)); }); });
} }
(void)({ const Value t178915 = P14_78950; ({ const Value t178916[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178917[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78951, undefined, t178917, uint32_t(1)); })}; invoke(t178915, NM(231), SITE(118005), t178916, uint32_t(4)); }); });
return undefined;
}
// cross2 100902
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value w_79688 = c[0]; Value i_79689 = c[1]; Value W8_79690 = c[2]; Value n3_79691 = c[3]; Value asia2_79692 = c[4]; Value k_79693 = c[5]; 
return Value((num(add(i_79689, Value(({ double t180371 = (truthy(asia2_79692) ? 0.22 : 0.1); (t180371 * num(({ const Value t180370[] = {get(w_79688, NM(106), SITE(118897)), Value((truthy(asia2_79692) ? 1409.0 : 3409.0)), add(i_79689, k_79693), n3_79691}; call(G.hash_224, undefined, t180370, uint32_t(4)); }))); })))) * num(W8_79690)));
}
// dim2 101292
Value w13210(const Call& c) { (void)c;     Value c2_79709 = c[0]; Value k_79710 = c[1]; 
return ({ const Value t180394 = c2_79709; ({ const Value t180395[] = {Value(function(w13211, "", 1, {k_79710}, 2))}; invoke(t180394, NM(16), SITE(118902), t180395, uint32_t(1)); }); });
}
// function 103071
Value w13327(const Call& c) { (void)c;     Value q2_80398 = c[0]; 
return element(q2_80398, 2.0);
}
// function 103471
Value w13360(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80692 = c.fn->held_()[0];   
Value l_80693 = Value(array()); Value first3_80694 = (less(s2_80692, Value(0.0), 0) ? listed({TX(8719), TX(8720), TX(8721), TX(8722), TX(8723), TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8730)}) : listed({TX(8731), TX(8732), TX(8733), TX(8734), TX(8735), TX(8736), TX(8727), TX(8737), TX(8738), TX(8739), TX(8740), TX(8721)})); Value all6_80695 = listed({TX(2402), TX(3094), TX(8741), TX(7395), TX(8152), TX(8742), TX(8743), TX(8744), TX(1159), TX(8742)});
double X_80696 = (less(s2_80692, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80697 = TX(2);
{ double i_80698 = 0.0;
for (; (X_80696 < 1700.0); (i_80698 = (i_80698 + 1.0))) {
{
const Value t182051 = listOf(({ const Value t182050 = ({ Value t182047; t182047 = ({ const Value t182048 = element(first3_80694, i_80698); if (t182048.none()) goto L182046; ({ const Value t182049[] = {TX(1)}; invoke(t182048, NM(20), SITE(119817), t182049, uint32_t(1)); }); }); L182046: t182047; }); truthy(t182050) ? t182050 : Value(array()); })); Value k_80699 = element(t182051, 0.0); Value w_80700 = element(t182051, 1.0);
if (!truthy(k_80699)) {
{
double e_80701 = double(i32(({ Value t182053 = ({ const Value t182052[] = {Value(86.0), Value(i_80698), add(s2_80692, Value(2.0))}; call(G.hash_224, undefined, t182052, uint32_t(3)); }); (num(t182053) * num(lengthOf(all6_80695, SITE(119818)))); })) | i32(0.0));
if (({ Value t182054 = element(all6_80695, e_80701); equal(t182054, was_80697); })) {
(void)(e_80701 = ({ double t182055 = (e_80701 + 3.0); Jmod(t182055, num(lengthOf(all6_80695, SITE(119819)))); }));
}
(void)(k_80699 = element(all6_80695, e_80701));
(void)(w_80700 = Value((15.0 + (25.0 * num(({ const Value t182056[] = {Value(87.0), Value(i_80698), add(s2_80692, Value(2.0))}; call(G.hash_224, undefined, t182056, uint32_t(3)); }))))));
}
}
(void)({ const Value t182057 = l_80693; ({ const Value t182058[] = {listed({Value(X_80696), Value(({ double t182059 = X_80696; (t182059 + num(w_80700)); })), k_80699})}; invoke(t182057, NM(2), SITE(119820), t182058, uint32_t(1)); }); });
(void)(X_80696 = ({ double t182060 = X_80696; (t182060 + num(w_80700)); }));
(void)(was_80697 = k_80699);
}
} }
return l_80693;
}
// function 106072
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81850 = c.fn->held_()[0];  Value i_81851 = c[0]; 
return Value(({ double t184920 = std::fabs((num(get(i_81851, NM(77), SITE(121448))) - num(s2_81850))); less(Value(t184920), add(get(G.STOP_672, NM(100), SITE(121449)), Value(30.0)), 0); }));
}
// function 106174
Value w13612(const Call& c) { (void)c;     Value f3_82012 = c[0]; 
return add(get(f3_82012, NM(1677), SITE(121515)), Value(0.5));
}
// without2 107446
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value l_82997 = c[0]; Value q2_82998 = c[1]; 
Value left_82999 = Value(array()); Value gone2_83000 = Value(array());
for (Walk t186381(l_82997); t186381.next();) { Value p_83001 = t186381.now();
{
{ double i_83002 = 0.0;
for (; truthy(({ const bool t186384 = ({ double t186383 = i_83002; less(Value(t186383), lengthOf(q2_82998, SITE(122574)), 0); }); !t186384 ? Value(t186384) : p_83001; })); (i_83002 = (i_83002 + 1.0))) {
{
Value a2_83003 = element(q2_82998, i_83002); Value b_83004 = element(q2_82998, ({ double t186385 = (i_83002 + 1.0); Jmod(t186385, num(lengthOf(q2_82998, SITE(122575)))); })); Value o_83005 = ({ const Value t186386[] = {p_83001, a2_83003, b_83004, Value((-1.0))}; call(G.half_3419, undefined, t186386, uint32_t(4)); });
if (truthy(o_83005)) {
(void)({ const Value t186387 = left_82999; ({ const Value t186388[] = {o_83005}; invoke(t186387, NM(2), SITE(122576), t186388, uint32_t(1)); }); });
}
(void)(p_83001 = ({ const Value t186389[] = {p_83001, a2_83003, b_83004, Value(1.0)}; call(G.half_3419, undefined, t186389, uint32_t(4)); }));
}
} }
if (truthy(p_83001)) {
(void)({ const Value t186390 = gone2_83000; ({ const Value t186391[] = {p_83001}; invoke(t186390, NM(2), SITE(122577), t186391, uint32_t(1)); }); });
}
}
}
return listed({left_82999, gone2_83000});
}
// clamp12 108360
Value w13856(const Call& c) { (void)c;     Value x_83077 = c[0]; Value t186537 = c[1]; if (t186537.undef()) t186537 = Value(0.0); Value a2_83078 = t186537; Value t186538 = c[2]; if (t186538.undef()) t186538 = Value(1.0); Value b_83079 = t186538; 
return (less(x_83077, a2_83078, 0) ? a2_83078 : (less(x_83077, b_83079, 1) ? b_83079 : x_83077));
}
// beams2 108371
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83084 = c[0]; Value t186542 = c[1]; if (t186542.undef()) t186542 = Value(0.0); Value phase2_83085 = t186542; Value t186543 = c[2]; if (t186543.undef()) t186543 = Value(0.0); Value foul_83086 = t186543; 
return made(SHAPE(1988), {Value(((less(phase2_83085, Value(3.0), 0) && less(pos_83084, Value(({ double t186544 = G.FIRST3_3445; (t186544 - G.EARLY_3447); })), 3)) && less(pos_83084, Value(({ double t186545 = G.FIRST3_3445; (t186545 + G.WIDE9_3446); })), 0))), Value(((less(phase2_83085, Value(3.0), 0) && less(pos_83084, Value((-G.EARLY_3447)), 3)) && less(pos_83084, Value(G.WIDE9_3446), 0))), Value((less(foul_83086, Value(0.0), 1) || (equal(phase2_83085, Value(0.0)) && less(pos_83084, Value(G.WIDE9_3446), 3))))});
}
// clear 108736
Value w13881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186647 = get(self, NM(601), SITE(122793)); ({ const Value t186648[] = {Value(0.0)}; invoke(t186647, NM(161), SITE(122794), t186648, uint32_t(1)); }); });
(void)({ const Value t186649 = get(self, NM(988), SITE(122795)); ({ const Value t186650[] = {Value(0.0)}; invoke(t186649, NM(161), SITE(122796), t186650, uint32_t(1)); }); });
(void)({ const Value t186651 = get(self, NM(799), SITE(122797)); ({ const Value t186652[] = {Value(0.0)}; invoke(t186651, NM(161), SITE(122798), t186652, uint32_t(1)); }); });
(void)({ const double t186655 = ({ const double t186654 = ({ const double t186653 = 0.0; set(self, NM(3154), Value(t186653), SITE(122799)); t186653; }); set(self, NM(3155), Value(t186654), SITE(122800)); t186654; }); set(self, NM(2552), Value(t186655), SITE(122801)); t186655; });
(void)({ const Value t186656 = get(self, NM(2718), SITE(122802)); ({ const Value t186657[] = {Value(0.0)}; invoke(t186656, NM(161), SITE(122803), t186657, uint32_t(1)); }); });
return undefined;
}
// puff 108743
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83153 = c[0]; Value x_83154 = c[1]; Value y_83155 = c[2]; Value vx_83156 = c[3]; Value vy_83157 = c[4]; Value life_83158 = c[5]; Value t186658 = c[6]; if (t186658.undef()) t186658 = Value(1.0); Value size2_83159 = t186658; 
Value s2_83160 = get(self, NM(601), SITE(122804)); double i_83161 = (num(get(self, NM(2552), SITE(122805))) * 9.0);
(void)({ const double t186660 = ({ Value t186659 = add(get(self, NM(2552), SITE(122806)), Value(1.0)); Jmod(num(t186659), G.NS2_3468); }); set(self, NM(2552), Value(t186660), SITE(122807)); t186660; });
(void)({ const Value t186661 = x_83154; put(s2_83160, Value(i_83161), t186661); t186661; });
(void)({ const Value t186662 = y_83155; put(s2_83160, Value((i_83161 + 1.0)), t186662); t186662; });
(void)({ const Value t186663 = vx_83156; put(s2_83160, Value((i_83161 + 2.0)), t186663); t186663; });
(void)({ const Value t186664 = vy_83157; put(s2_83160, Value((i_83161 + 3.0)), t186664); t186664; });
(void)({ const Value t186665 = life_83158; put(s2_83160, Value((i_83161 + 4.0)), t186665); t186665; });
(void)({ const double t186666 = 0.0; put(s2_83160, Value((i_83161 + 5.0)), Value(t186666)); t186666; });
(void)({ const Value t186667 = type_83153; put(s2_83160, Value((i_83161 + 6.0)), t186667); t186667; });
(void)({ const Value t186668 = size2_83159; put(s2_83160, Value((i_83161 + 7.0)), t186668); t186668; });
(void)({ const double t186670 = ({ Value t186669 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186669) * G.TAU56_3459); }); put(s2_83160, Value((i_83161 + 8.0)), Value(t186670)); t186670; });
return undefined;
}
// function 110939
Value w14038(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83856 = c[0]; 
return Value((less(X2_83854, Value(((num(get(q2_83856, NM(77), SITE(124221))) - num(r_83855)) - 20.0)), 1) && less(X2_83854, add(add(get(q2_83856, NM(75), SITE(124222)), r_83855), Value(20.0)), 0)));
}
// function 110959
Value w14043(const Call& c) { (void)c;     Value i_83869 = c[0]; 
return Value((equal(get(i_83869, NM(56), SITE(124230)), TX(40)) || (equal(get(i_83869, NM(56), SITE(124231)), TX(41)) && ({ Value t188345 = get(i_83869, NM(106), SITE(124232)); !equal(t188345, ({ 0.0; undefined; })); }))));
}
// function 111109
Value w14075(const Call& c) { (void)c;   const Value L3_83975 = c.fn->held_()[0]; const Value R02_83987 = c.fn->held_()[1]; const Value p_84013 = c.fn->held_()[2]; const Value col_84016 = c.fn->held_()[3];  Value A3_84046 = c[0]; Value B12_84047 = c[1]; Value C5_84048 = c[2]; Value D9_84049 = c[3]; 
return ({ const Value t188757 = L3_83975; ({ const Value t188758[] = {({ Arr* t188759 = array(2); t188759->push(p_84013); spread(t188759, A3_84046); const Value t188759r = call(R02_83987, undefined, t188759->a, uint32_t(t188759->n)); keep(t188759); t188759r; }), ({ Arr* t188760 = array(2); t188760->push(p_84013); spread(t188760, B12_84047); const Value t188760r = call(R02_83987, undefined, t188760->a, uint32_t(t188760->n)); keep(t188760); t188760r; }), ({ Arr* t188761 = array(2); t188761->push(p_84013); spread(t188761, C5_84048); const Value t188761r = call(R02_83987, undefined, t188761->a, uint32_t(t188761->n)); keep(t188761); t188761r; }), ({ Arr* t188762 = array(2); t188762->push(p_84013); spread(t188762, D9_84049); const Value t188762r = call(R02_83987, undefined, t188762->a, uint32_t(t188762->n)); keep(t188762); t188762r; }), col_84016, Value(3.0)}; invoke(t188757, NM(1625), SITE(124551), t188758, uint32_t(6)); }); });
}
// P14 111267
Value w14108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84189 = c.fn->held_()[0]; const Value X_84187 = c.fn->held_()[1]; const Value out10_84103 = c.fn->held_()[2]; const Value at14_84102 = c.fn->held_()[3]; const Value side7_84122 = c.fn->held_()[4];  Value o_84193 = c[0]; Value d_84194 = c[1]; 
double w_84195 = (num(d_84194) * (1.35 + (1.6 * (1.0 - num(({ const Value t188986[] = {o_84193, e_84189, add(e_84189, Value(5.0))}; call(G.ease_223, undefined, t188986, uint32_t(3)); })))))); Value c2_84196 = ({ const Value t188987 = self; ({ const Value t188988[] = {add(X_84187, Value(w_84195)), out10_84103}; invoke(t188987, NM(173), SITE(124740), t188988, uint32_t(2)); }); });
return ({ const Value t188989[] = {c2_84196, Value((num(side7_84122) * num(o_84193))), add((less(o_84193, add(e_84189, Value(0.7)), 0) ? get(c2_84196, NM(200), SITE(124741)) : ({ const Value t188990 = self; ({ const Value t188991[] = {c2_84196, side7_84122, o_84193, add(X_84187, Value(w_84195))}; invoke(t188990, NM(1166), SITE(124742), t188991, uint32_t(4)); }); })), Value(0.06))}; call(at14_84102, undefined, t188989, uint32_t(3)); });
}
// function 111883
Value w14193(const Call& c) { (void)c;   const Value r0_84805 = c.fn->held_()[0];   
return r0_84805;
}
// pt 111964
Value f14206(Value p_84948, Value y_84949, Value out10_84925, Value i_84924, Value off3_84931) { 
return listed({({ Value t190460 = get(p_84948, NM(7), SITE(126390)); add(t190460, Value(({ Value t190459 = get(p_84948, NM(128), SITE(126391)); (num(t190459) * num(f14204(p_84948, i_84924, off3_84931))); }))); }), add(Value(({ Value t190461 = get(p_84948, NM(200), SITE(126392)); (num(t190461) - num(get(out10_84925, NM(8), SITE(126393)))); })), y_84949), ({ Value t190463 = get(p_84948, NM(108), SITE(126394)); add(t190463, Value(({ Value t190462 = get(p_84948, NM(115), SITE(126395)); (num(t190462) * num(f14204(p_84948, i_84924, off3_84931))); }))); })});
}
// bare 112004
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84989 = c[0]; Value t190486 = c[1]; if (t190486.undef()) t190486 = Value(0.0); Value lead_84990 = t190486; 
double B12_84991 = ((num(s2_84989) - 30.0) + Jmin(0.0, num(lead_84990))); Value E2_84992 = add(add(s2_84989, Value(300.0)), Value(Jmax(0.0, num(lead_84990))));
{ double k_84993 = std::floor((B12_84991 / G.PIECE_3560));
for (; ({ double t190488 = k_84993; (t190488 <= std::floor((num(E2_84992) / G.PIECE_3560))); }); (k_84993 = (k_84993 + 1.0))) {
if (!truthy(({ const Value t190489 = get(self, NM(197), SITE(126420)); ({ const Value t190490[] = {Value(k_84993)}; invoke(t190489, NM(57), SITE(126421), t190490, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_84994 = std::floor((B12_84991 / G.WOOD6_3564));
for (; ({ double t190492 = k_84994; (t190492 <= std::floor((num(E2_84992) / G.WOOD6_3564))); }); (k_84994 = (k_84994 + 1.0))) {
if (!truthy(({ const Value t190493 = get(self, NM(621), SITE(126422)); ({ const Value t190494[] = {Value(k_84994)}; invoke(t190493, NM(57), SITE(126423), t190494, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190495(({ const Value t190496 = get(self, NM(197), SITE(126424)); invoke(t190496, NM(1296), SITE(126425), nullptr, uint32_t(0)); })); t190495.next();) { Value q2_84995 = t190495.now();
if ((less(get(q2_84995, NM(77), SITE(126426)), E2_84992, 0) && less(({ Value t190497 = get(q2_84995, NM(77), SITE(126427)); add(t190497, Value(G.PIECE_3560)); }), Value(B12_84991), 1))) {
{
for (Walk t190498(get(q2_84995, NM(440), SITE(126428))); t190498.next();) { Value i_84996 = t190498.now();
if ((((!truthy(get(i_84996, NM(860), SITE(126429))) && !truthy(get(i_84996, NM(1733), SITE(126430)))) && less(get(i_84996, NM(83), SITE(126431)), E2_84992, 0)) && ((num(get(i_84996, NM(83), SITE(126432))) - num(s2_84989)) > Jmin((-50.0), num(lead_84990))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// greats 112060
Value w14222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85037 = c[0]; 
Value w2_85038 = get(get(self, NM(121), SITE(126476)), NM(4), SITE(126477)); Value out10_85039 = Value(array());
for (Walk t190568(({ const Value t190569 = w2_85038; ({ const Value t190570[] = {Value((num(s2_85037) - 2600.0)), add(s2_85037, Value(26000.0)), TX(172)}; invoke(t190569, NM(74), SITE(126478), t190570, uint32_t(3)); }); })); t190568.next();) { Value i_85040 = t190568.now();
{
if ((({ Value t190571 = get(i_85040, NM(77), SITE(126479)); less(t190571, Value((num(s2_85037) - 100.0)), 0); }) && !truthy(({ const Value t190572 = G.BROAD_3580; ({ const Value t190573[] = {get(i_85040, NM(85), SITE(126480))}; invoke(t190572, NM(57), SITE(126481), t190573, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85040, NM(85), SITE(126482)), TX(181)) || equal(get(i_85040, NM(85), SITE(126483)), TX(1775)))) {
continue;
}
Value g_85041 = ({ const Value t190574 = self; ({ const Value t190575[] = {i_85040}; invoke(t190574, NM(929), SITE(126484), t190575, uint32_t(1)); }); });
if (truthy(({ const Value t190583 = ({ const bool t190581 = ({ Value t190578 = get(g_85041, NM(108), SITE(126485)); less(t190578, Value((truthy(({ const Value t190576 = G.ALONG_3581; ({ const Value t190577[] = {get(g_85041, NM(85), SITE(126486))}; invoke(t190576, NM(57), SITE(126487), t190577, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190581 ? Value(t190581) : ({ const Value t190580 = get(self, NM(1067), SITE(126488)); !truthy(t190580) ? t190580 : ({ const Value t190579[] = {g_85041}; call(G.isTrain_335, undefined, t190579, uint32_t(1)); }); }); }); truthy(t190583) ? t190583 : Value(({ double t190582 = (num(get(g_85041, NM(77), SITE(126489))) - num(s2_85037)); (t190582 > ((num(get(g_85041, NM(108), SITE(126490))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85042 = ({ const Value t190584 = get(self, NM(455), SITE(126491)); ({ const Value t190585[] = {get(g_85041, NM(77), SITE(126492))}; invoke(t190584, NM(176), SITE(126493), t190585, uint32_t(1)); }); });
if ((less(get(g_85041, NM(77), SITE(126494)), s2_85037, 0) && !truthy((truthy(({ const Value t190599 = ({ Value t190597; t190597 = ({ const Value t190598 = q2_85042; if (t190598.none()) goto L190596; get(t190598, NM(637), SITE(126503)); }); L190596: t190597; }); !truthy(t190599) ? t190599 : get(q2_85042, NM(1728), SITE(126504)); })) ? Value(({ Value t190587 = ({ Value t190586 = get(g_85041, NM(77), SITE(126495)); add(t190586, get(get(q2_85042, NM(1728), SITE(126496)), NM(223), SITE(126497))); }); less(t190587, Value((num(s2_85037) - 50.0)), 1); })) : ({ const Value t190595 = ({ const bool t190590 = !truthy(q2_85042); !t190590 ? Value(t190590) : ({ const Value t190588 = G.BROAD_3580; ({ const Value t190589[] = {get(g_85041, NM(85), SITE(126498))}; invoke(t190588, NM(57), SITE(126499), t190589, uint32_t(1)); }); }); }); !truthy(t190595) ? t190595 : Value(!truthy(({ Value t190592; t190592 = ({ const Value t190593 = get(self, NM(2757), SITE(126500)); if (t190593.none()) goto L190591; ({ const Value t190594[] = {get(g_85041, NM(77), SITE(126501))}; invoke(t190593, NM(57), SITE(126502), t190594, uint32_t(1)); }); }); L190591: t190592; }))); }))))) {
continue;
}
if (!truthy(q2_85042)) {
(void)({ const Value t190600 = get(self, NM(455), SITE(126505)); ({ const Value t190601[] = {get(g_85041, NM(77), SITE(126506)), (q2_85042 = made(SHAPE(2035), {g_85041, get(g_85041, NM(77), SITE(126507)), get(g_85041, NM(108), SITE(126508))}))}; invoke(t190600, NM(179), SITE(126509), t190601, uint32_t(2)); }); });
}
(void)({ const Value t190602 = out10_85039; ({ const Value t190603[] = {q2_85042}; invoke(t190602, NM(2), SITE(126510), t190603, uint32_t(1)); }); });
}
}
for (Walk t190604(f4269(self, w2_85038, s2_85037)); t190604.next();) { Value g_85043 = t190604.now();
{
Value q2_85044 = ({ const Value t190605 = get(self, NM(455), SITE(126511)); ({ const Value t190606[] = {get(g_85043, NM(193), SITE(126512))}; invoke(t190605, NM(176), SITE(126513), t190606, uint32_t(1)); }); });
if (!truthy(q2_85044)) {
{
if (truthy(({ Value t190608; t190608 = ({ const Value t190609 = get(self, NM(2757), SITE(126514)); if (t190609.none()) goto L190607; ({ const Value t190610[] = {get(g_85043, NM(193), SITE(126515))}; invoke(t190609, NM(57), SITE(126516), t190610, uint32_t(1)); }); }); L190607: t190608; }))) {
continue;
}
(void)({ const Value t190611 = get(self, NM(455), SITE(126517)); ({ const Value t190612[] = {get(g_85043, NM(193), SITE(126518)), (q2_85044 = made(SHAPE(2036), {g_85043, get(g_85043, NM(77), SITE(126519)), get(g_85043, NM(108), SITE(126520)), Value((num(element(get(g_85043, NM(177), SITE(126521)), 0.0)) / 2.0))}))}; invoke(t190611, NM(179), SITE(126522), t190612, uint32_t(2)); }); });
}
}
(void)({ const Value t190613 = out10_85039; ({ const Value t190614[] = {q2_85044}; invoke(t190613, NM(2), SITE(126523), t190614, uint32_t(1)); }); });
}
}
for (Walk t190615(get(self, NM(455), SITE(126524))); t190615.next();) { const Value t190616 = listOf(t190615.now()); Value k_85045 = element(t190616, 0.0); Value q2_85046 = element(t190616, 1.0);
if (({ Value t190620 = ({ Value t190619 = get(q2_85046, NM(83), SITE(126525)); add(t190619, ({ const Value t190618 = get(q2_85046, NM(299), SITE(126526)); truthy(t190618) ? t190618 : (truthy(({ const Value t190617 = get(q2_85046, NM(637), SITE(126529)); !truthy(t190617) ? t190617 : get(q2_85046, NM(1728), SITE(126530)); })) ? get(get(q2_85046, NM(1728), SITE(126527)), NM(223), SITE(126528)) : Value(0.0)); })); }); less(t190620, Value((num(s2_85037) - 50.0)), 0); })) {
{
(void)({ Value t190622; t190622 = ({ const Value t190623 = get(q2_85046, NM(1728), SITE(126531)); if (t190623.none()) goto L190621; invoke(t190623, NM(470), SITE(126532), nullptr, uint32_t(0)); }); L190621: t190622; });
(void)({ const Value t190624 = get(self, NM(312), SITE(126533)); ({ const Value t190625[] = {get(q2_85046, NM(444), SITE(126534))}; invoke(t190624, NM(470), SITE(126535), t190625, uint32_t(1)); }); });
(void)({ const Value t190626 = get(self, NM(312), SITE(126536)); ({ const Value t190627[] = {get(q2_85046, NM(235), SITE(126537))}; invoke(t190626, NM(470), SITE(126538), t190627, uint32_t(1)); }); });
(void)({ const bool t190628 = true; set(q2_85046, NM(928), Value(t190628), SITE(126539)); t190628; });
(void)({ const Value t190629 = get(self, NM(455), SITE(126540)); ({ const Value t190630[] = {k_85045}; invoke(t190629, NM(496), SITE(126541), t190630, uint32_t(1)); }); });
(void)({ const Value t190633 = ({ const Value t190632 = self; Value t190631 = get(t190632, NM(2757), SITE(126542)); if (!truthy(t190631)) { t190631 = construct(global(NM(454), SITE(126544)), nullptr, uint32_t(0)); set(t190632, NM(2757), t190631, SITE(126543)); } t190631; }); ({ const Value t190634[] = {k_85045}; invoke(t190633, NM(232), SITE(126545), t190634, uint32_t(1)); }); });
}
}
}
for (Walk t190635(out10_85039); t190635.next();) { Value q2_85047 = t190635.now();
if (truthy(({ const bool t190636 = !truthy(get(q2_85047, NM(860), SITE(126546))); t190636 ? Value(t190636) : get(q2_85047, NM(385), SITE(126547)); }))) {
{
(void)({ const bool t190637 = true; set(q2_85047, NM(860), Value(t190637), SITE(126548)); t190637; });
(void)({ const bool t190638 = false; set(q2_85047, NM(385), Value(t190638), SITE(126549)); t190638; });
{ try {
Value g_85048 = get(q2_85047, NM(554), SITE(126550)); Value H6_85049 = ({ const Value t190642 = get(g_85048, NM(200), SITE(126551)); !t190642.none() ? t190642 : ({ const Value t190640 = get(self, NM(3095), SITE(126552)); ({ const Value t190641[] = {get(g_85048, NM(77), SITE(126553)), get(g_85048, NM(108), SITE(126554))}; invoke(t190640, NM(53), SITE(126555), t190641, uint32_t(2)); }); }); }); Value was_85050 = get(q2_85047, NM(1728), SITE(126556));
if (truthy(get(g_85048, NM(337), SITE(126557)))) {
{
(void)({ const Value t190643 = H6_85049; set(q2_85047, NM(200), t190643, SITE(126558)); t190643; });
(void)({ const Value t190646 = ({ const Value t190644 = get(self, NM(121), SITE(126559)); ({ const Value t190645[] = {made(SHAPE(2037), {get(g_85048, NM(77), SITE(126560)), get(g_85048, NM(108), SITE(126561)), H6_85049, Value(2.0), Value(1536.0), Value(1024.0), get(g_85048, NM(177), SITE(126562)), get(self, NM(332), SITE(126563))}), get(g_85048, NM(267), SITE(126564))}; invoke(t190644, NM(267), SITE(126565), t190645, uint32_t(2)); }); }); set(q2_85047, NM(1728), t190646, SITE(126566)); t190646; });
if (truthy(get(q2_85047, NM(1728), SITE(126567)))) {
{
(void)({ Value t190648 = get(q2_85047, NM(1728), SITE(126570)); ({ const Value t190647 = get(get(self, NM(121), SITE(126568)), NM(204), SITE(126569)); set(t190648, NM(204), t190647, SITE(126571)); t190647; }); });
(void)({ const bool t190650 = ({ double t190649 = (num(element(get(g_85048, NM(177), SITE(126572)), 0.0)) / 2.0); (t190649 > (num(get(g_85048, NM(108), SITE(126573))) * 0.15)); }); set(q2_85047, NM(637), Value(t190650), SITE(126574)); t190650; });
(void)({ const Value t190651 = get(self, NM(312), SITE(126575)); ({ const Value t190652[] = {get(q2_85047, NM(235), SITE(126576))}; invoke(t190651, NM(470), SITE(126577), t190652, uint32_t(1)); }); });
(void)({ const Value t190653 = null; set(q2_85047, NM(235), t190653, SITE(126578)); t190653; });
}
}
(void)({ Value t190655; t190655 = ({ const Value t190656 = was_85050; if (t190656.none()) goto L190654; invoke(t190656, NM(470), SITE(126579), nullptr, uint32_t(0)); }); L190654: t190655; });
return Value(1.0);
}
}
(void)({ const Value t190661 = (!equal(({ const Value t190659 = self; ({ const Value t190660[] = {get(g_85048, NM(77), SITE(126583)), get(g_85048, NM(108), SITE(126584)), H6_85049}; invoke(t190659, NM(1471), SITE(126585), t190660, uint32_t(3)); }); }), null) ? H6_85049 : ({ const Value t190657 = self; ({ const Value t190658[] = {get(g_85048, NM(77), SITE(126580)), Value((30.0 - num(get(g_85048, NM(108), SITE(126581)))))}; invoke(t190657, NM(3208), SITE(126582), t190658, uint32_t(2)); }); })); set(q2_85047, NM(200), t190661, SITE(126586)); t190661; });
(void)({ const Value t190674 = ({ const Value t190662 = get(self, NM(121), SITE(126587)); ({ const Value t190663[] = {made(SHAPE(2038), {get(g_85048, NM(77), SITE(126588)), get(g_85048, NM(108), SITE(126589)), H6_85049, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85048, NM(108), SITE(126590)))) * 1.5))), Value(({ double t190664 = G.SHARP3_3566; (t190664 / num(get(g_85048, NM(108), SITE(126591)))); })), Value(3.0), Value((truthy(({ const Value t190665 = G.BROAD_3580; ({ const Value t190666[] = {get(g_85048, NM(85), SITE(126592))}; invoke(t190665, NM(57), SITE(126593), t190666, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126594)), Value((((less(get(g_85048, NM(108), SITE(126595)), Value(1800.0), 0) && !truthy(({ const Value t190667 = G.BROAD_3580; ({ const Value t190668[] = {get(g_85048, NM(85), SITE(126596))}; invoke(t190667, NM(57), SITE(126597), t190668, uint32_t(1)); }); }))) && !truthy(({ const Value t190669 = G.ALONG_3581; ({ const Value t190670[] = {get(g_85048, NM(85), SITE(126598))}; invoke(t190669, NM(57), SITE(126599), t190670, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190671[] = {get(g_85048, NM(85), SITE(126600))}; call(G.hintOf_3439, undefined, t190671, uint32_t(1)); }), NM(637), SITE(126601))))), ({ const bool t190673 = !truthy(get(q2_85047, NM(381), SITE(126602))); !t190673 ? Value(t190673) : ({ const Value t190672[] = {get(g_85048, NM(85), SITE(126603))}; call(G.read3_3438, undefined, t190672, uint32_t(1)); }); })}), Value(function(w14223, "", 1, {g_85048}, 2))}; invoke(t190662, NM(267), SITE(126604), t190663, uint32_t(2)); }); }); set(q2_85047, NM(1728), t190674, SITE(126605)); t190674; });
(void)({ const Value t190675 = get(self, NM(312), SITE(126606)); ({ const Value t190676[] = {get(q2_85047, NM(444), SITE(126607))}; invoke(t190675, NM(470), SITE(126608), t190676, uint32_t(1)); }); });
(void)({ const Value t190677 = get(self, NM(312), SITE(126609)); ({ const Value t190678[] = {get(q2_85047, NM(235), SITE(126610))}; invoke(t190677, NM(470), SITE(126611), t190678, uint32_t(1)); }); });
(void)({ const Value t190680 = ({ const Value t190679 = null; set(q2_85047, NM(235), t190679, SITE(126612)); t190679; }); set(q2_85047, NM(444), t190680, SITE(126613)); t190680; });
if (truthy(({ const Value t190684 = ({ Value t190682; t190682 = ({ const Value t190683 = get(q2_85047, NM(1728), SITE(126614)); if (t190683.none()) goto L190681; get(t190683, NM(1726), SITE(126615)); }); L190681: t190682; }); !truthy(t190684) ? t190684 : f4063(q2_85047, get(g_85048, NM(85), SITE(126616)), undefined); }))) {
{
(void)f4105(self, q2_85047, null, ({ Value t190687 = get(({ const Value t190685 = get(self, NM(122), SITE(126617)); ({ const Value t190686[] = {get(g_85048, NM(77), SITE(126618)), Value(object())}; invoke(t190685, NM(53), SITE(126619), t190686, uint32_t(2)); }); }), NM(95), SITE(126620)); f4079(q2_85047, t190687, get(g_85048, NM(85), SITE(126621))); }));
(void)({ const bool t190688 = true; set(q2_85047, NM(978), Value(t190688), SITE(126622)); t190688; });
}
}
if (truthy(get(q2_85047, NM(1728), SITE(126623)))) {
{
(void)({ Value t190690 = get(q2_85047, NM(1728), SITE(126626)); ({ const Value t190689 = get(get(self, NM(121), SITE(126624)), NM(204), SITE(126625)); set(t190690, NM(204), t190689, SITE(126627)); t190689; }); });
(void)({ const bool t190693 = ({ double t190692 = ({ double t190691 = (-num(get(get(q2_85047, NM(1728), SITE(126628)), NM(222), SITE(126629)))); Jmax(t190691, num(get(get(q2_85047, NM(1728), SITE(126630)), NM(223), SITE(126631)))); }); (t190692 > (num(get(g_85048, NM(108), SITE(126632))) * 0.45)); }); set(q2_85047, NM(637), Value(t190693), SITE(126633)); t190693; });
}
}
(void)({ Value t190695; t190695 = ({ const Value t190696 = was_85050; if (t190696.none()) goto L190694; invoke(t190696, NM(470), SITE(126634), nullptr, uint32_t(0)); }); L190694: t190695; });
}
 catch (Thrown& t190639) { (void)t190639; Value e_85052 = t190639.v;
(void)({ const Value t190697 = global(NM(2280), SITE(126635)); ({ const Value t190698[] = {TX(8811), get(get(q2_85047, NM(554), SITE(126636)), NM(85), SITE(126637)), get(e_85052, NM(2597), SITE(126638))}; invoke(t190697, NM(36), SITE(126639), t190698, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// constructor 112257
Value w14232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85095 = c[0]; 
(void)({ const Value t190839 = ask2_85095; set(self, NM(517), t190839, SITE(126828)); t190839; });
(void)({ const Value t190840 = listed({null, null}); set(self, NM(135), t190840, SITE(126829)); t190840; });
(void)({ const double t190841 = 1.0; set(self, NM(122), Value(t190841), SITE(126830)); t190841; });
(void)({ const double t190842 = 0.0; set(self, NM(1136), Value(t190842), SITE(126831)); t190842; });
(void)({ const double t190843 = 0.0; set(self, NM(115), Value(t190843), SITE(126832)); t190843; });
(void)({ const double t190844 = 14.0; set(self, NM(479), Value(t190844), SITE(126833)); t190844; });
(void)({ const bool t190845 = true; set(self, NM(1273), Value(t190845), SITE(126834)); t190845; });
return self;
}
// b 112569
Value w14265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85245 = c[0]; Value t191331 = c[1]; if (t191331.undef()) t191331 = TX(1446); Value col_85246 = t191331; Value t191332 = c[2]; if (t191332.undef()) t191332 = Value(1.0); Value a2_85247 = t191332; 
(void)({ const Value t191333 = self; ({ const Value t191334[] = {element(({ const Value t191335[] = {d_85245}; call(G.path3_3603, undefined, t191335, uint32_t(1)); }), 1.0), col_85246, a2_85247}; invoke(t191333, NM(3238), SITE(127310), t191334, uint32_t(3)); }); });
return undefined;
}
// function 117136
Value w14562(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86047 = c.fn->held_()[0];   
(void)({ const Value t194862 = P14_86047; ({ const Value t194863[] = {({ const Value t194864[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3624, undefined, t194864, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194862, NM(96), SITE(128402), t194863, uint32_t(3)); }); });
return undefined;
}
// dash 120269
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86720 = c[0]; 
(void)({ const Value t199810 = P14_86720; ({ const Value t199811[] = {({ const Value t199812[] = {TX(9776)}; call(G.s_3754, undefined, t199812, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199810, NM(181), SITE(130065), t199811, uint32_t(2)); }); });
(void)({ const Value t199813 = P14_86720; ({ const Value t199814[] = {({ const Value t199815[] = {TX(9777)}; call(G.s_3754, undefined, t199815, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199813, NM(181), SITE(130066), t199814, uint32_t(2)); }); });
(void)({ const Value t199816 = P14_86720; ({ const Value t199817[] = {({ const Value t199818[] = {TX(9777)}; call(G.s_3754, undefined, t199818, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199816, NM(236), SITE(130067), t199817, uint32_t(4)); }); });
(void)({ const Value t199819 = P14_86720; ({ const Value t199820[] = {({ const Value t199821[] = {TX(9778)}; call(G.s_3754, undefined, t199821, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199819, NM(183), SITE(130068), t199820, uint32_t(4)); }); });
Value R3_86721 = ({ const Value t199822[] = {TX(9779)}; call(G.s_3754, undefined, t199822, uint32_t(1)); });
(void)({ const Value t199823 = P14_86720; ({ const Value t199824[] = {R3_86721, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199823, NM(181), SITE(130069), t199824, uint32_t(2)); }); });
(void)({ const Value t199825 = P14_86720; ({ const Value t199826[] = {R3_86721, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199825, NM(236), SITE(130070), t199826, uint32_t(4)); }); });
for (Walk t199827(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199827.next();) { Value x_86723 = t199827.now();
(void)({ const Value t199828 = P14_86720; ({ const Value t199829[] = {glue({TX(1643), x_86723, TX(9780)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199828, NM(183), SITE(130071), t199829, uint32_t(4)); }); });
}
Value A3_86722 = ({ const Value t199830[] = {TX(9781)}; call(G.s_3754, undefined, t199830, uint32_t(1)); });
(void)({ const Value t199831 = P14_86720; ({ const Value t199832[] = {A3_86722, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199831, NM(181), SITE(130072), t199832, uint32_t(2)); }); });
(void)({ const Value t199833 = P14_86720; ({ const Value t199834[] = {A3_86722, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199833, NM(236), SITE(130073), t199834, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_86720; ({ const Value t199836[] = {A3_86722, Value(0.4), TX(1424), Value(0.7)}; invoke(t199835, NM(183), SITE(130074), t199836, uint32_t(4)); }); });
(void)({ const Value t199837 = P14_86720; ({ const Value t199838[] = {({ const Value t199839[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199839, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199837, NM(181), SITE(130075), t199838, uint32_t(2)); }); });
(void)({ const Value t199840 = P14_86720; ({ const Value t199841[] = {({ const Value t199842[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199842, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199840, NM(236), SITE(130076), t199841, uint32_t(4)); }); });
(void)({ const Value t199843 = P14_86720; ({ const Value t199844[] = {({ const Value t199845[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3757, undefined, t199845, uint32_t(3)); }), TX(1424)}; invoke(t199843, NM(181), SITE(130077), t199844, uint32_t(2)); }); });
(void)({ const Value t199846 = P14_86720; ({ const Value t199847[] = {({ const Value t199848[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199848, uint32_t(3)); }), TX(45)}; invoke(t199846, NM(181), SITE(130078), t199847, uint32_t(2)); }); });
(void)({ const Value t199849 = P14_86720; ({ const Value t199850[] = {({ const Value t199851[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199851, uint32_t(3)); }), TX(1424)}; invoke(t199849, NM(181), SITE(130079), t199850, uint32_t(2)); }); });
(void)({ const Value t199852 = P14_86720; ({ const Value t199853[] = {TX(9782), Value(0.9), TX(1423), Value(1.0)}; invoke(t199852, NM(183), SITE(130080), t199853, uint32_t(4)); }); });
(void)({ const Value t199854 = P14_86720; ({ const Value t199855[] = {({ const Value t199856[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3757, undefined, t199856, uint32_t(3)); }), TX(1424)}; invoke(t199854, NM(181), SITE(130081), t199855, uint32_t(2)); }); });
(void)({ const Value t199857 = P14_86720; ({ const Value t199858[] = {({ const Value t199859[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3757, undefined, t199859, uint32_t(3)); }), TX(1423)}; invoke(t199857, NM(181), SITE(130082), t199858, uint32_t(2)); }); });
for (Walk t199860(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199860.next();) { const Value t199861 = listOf(t199860.now()); Value x_86724 = element(t199861, 0.0); Value y_86725 = element(t199861, 1.0);
(void)({ const Value t199862 = P14_86720; ({ const Value t199863[] = {({ const Value t199864[] = {x_86724, y_86725, Value(0.5)}; call(G.ring3_3757, undefined, t199864, uint32_t(3)); }), TX(1424)}; invoke(t199862, NM(181), SITE(130083), t199863, uint32_t(2)); }); });
}
for (Walk t199865(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199865.next();) { Value x_86726 = t199865.now();
{
(void)({ const Value t199866 = P14_86720; ({ const Value t199867[] = {({ const Value t199868[] = {x_86726, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199868, uint32_t(5)); }), TX(1424)}; invoke(t199866, NM(181), SITE(130084), t199867, uint32_t(2)); }); });
(void)({ const Value t199869 = P14_86720; ({ const Value t199870[] = {({ const Value t199871[] = {x_86726, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199871, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199869, NM(183), SITE(130085), t199870, uint32_t(4)); }); });
}
}
(void)({ const Value t199872 = P14_86720; ({ const Value t199873[] = {({ const Value t199874[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3757, undefined, t199874, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199872, NM(181), SITE(130086), t199873, uint32_t(2)); }); });
(void)({ const Value t199875 = P14_86720; ({ const Value t199876[] = {({ const Value t199877[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199877, uint32_t(3)); }), TX(1424)}; invoke(t199875, NM(181), SITE(130087), t199876, uint32_t(2)); }); });
(void)({ const Value t199878 = P14_86720; ({ const Value t199879[] = {({ const Value t199880[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199880, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199878, NM(183), SITE(130088), t199879, uint32_t(4)); }); });
(void)({ const Value t199881 = P14_86720; ({ const Value t199882[] = {({ const Value t199883[] = {TX(9783)}; call(G.s_3754, undefined, t199883, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199881, NM(181), SITE(130089), t199882, uint32_t(2)); }); });
(void)({ const Value t199884 = P14_86720; ({ const Value t199885[] = {({ const Value t199886[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199886, uint32_t(5)); }), TX(2531)}; invoke(t199884, NM(181), SITE(130090), t199885, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_86720; ({ const Value t199888[] = {({ const Value t199889[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199889, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199887, NM(183), SITE(130091), t199888, uint32_t(4)); }); });
(void)({ const Value t199890 = P14_86720; ({ const Value t199891[] = {({ const Value t199892[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199892, uint32_t(3)); }), TX(1423)}; invoke(t199890, NM(181), SITE(130092), t199891, uint32_t(2)); }); });
(void)({ const Value t199893 = P14_86720; ({ const Value t199894[] = {({ const Value t199895[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199895, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199893, NM(236), SITE(130093), t199894, uint32_t(4)); }); });
(void)({ const Value t199896 = P14_86720; ({ const Value t199897[] = {({ const Value t199898[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199898, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199896, NM(183), SITE(130094), t199897, uint32_t(4)); }); });
(void)({ const Value t199899 = P14_86720; ({ const Value t199900[] = {({ const Value t199901[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3757, undefined, t199901, uint32_t(3)); }), TX(1424)}; invoke(t199899, NM(181), SITE(130095), t199900, uint32_t(2)); }); });
(void)({ const Value t199902 = P14_86720; ({ const Value t199903[] = {({ const Value t199904[] = {TX(9784)}; call(G.s_3754, undefined, t199904, uint32_t(1)); }), TX(1424)}; invoke(t199902, NM(181), SITE(130096), t199903, uint32_t(2)); }); });
(void)({ const Value t199905 = P14_86720; ({ const Value t199906[] = {({ const Value t199907[] = {TX(9785)}; call(G.s_3754, undefined, t199907, uint32_t(1)); }), TX(1424)}; invoke(t199905, NM(181), SITE(130097), t199906, uint32_t(2)); }); });
(void)({ const Value t199908 = P14_86720; ({ const Value t199909[] = {({ const Value t199910[] = {TX(9786)}; call(G.s_3754, undefined, t199910, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199908, NM(181), SITE(130098), t199909, uint32_t(2)); }); });
return undefined;
}
// rear 124688
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87796 = c[0]; 
Value D9_87797 = ({ const Value t208251[] = {G.B11_3854}; call(G.sym_3830, undefined, t208251, uint32_t(1)); });
(void)({ const Value t208252 = P14_87796; ({ const Value t208253[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208252, NM(539), SITE(133026), t208253, uint32_t(3)); }); });
(void)({ const Value t208254[] = {P14_87796, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t208254, uint32_t(4)); });
(void)({ const Value t208255 = P14_87796; ({ const Value t208256[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208255, NM(743), SITE(133027), t208256, uint32_t(3)); }); });
(void)({ const Value t208257 = P14_87796; ({ const Value t208258[] = {D9_87797}; invoke(t208257, NM(181), SITE(133028), t208258, uint32_t(1)); }); });
(void)({ const Value t208259[] = {P14_87796, D9_87797, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3834, undefined, t208259, uint32_t(5)); });
(void)({ const Value t208260[] = {P14_87796, D9_87797, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t208260, uint32_t(7)); });
(void)({ const Value t208261[] = {P14_87796, D9_87797, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3835, undefined, t208261, uint32_t(7)); });
Value W8_87798 = TX(11381);
(void)({ const Value t208262[] = {P14_87796, W8_87798, TX(11382), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208262, uint32_t(6)); });
(void)({ const Value t208263 = P14_87796; ({ const Value t208264[] = {W8_87798, Value(0.5), TX(2505), Value(0.7)}; invoke(t208263, NM(183), SITE(133029), t208264, uint32_t(4)); }); });
(void)({ const Value t208265 = P14_87796; ({ const Value t208266[] = {({ const Value t208267[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3832, undefined, t208267, uint32_t(4)); }), TX(1424)}; invoke(t208265, NM(181), SITE(133030), t208266, uint32_t(2)); }); });
(void)({ const Value t208268 = P14_87796; ({ const Value t208269[] = {TX(11383), Value(1.2), TX(1424), Value(1.0)}; invoke(t208268, NM(183), SITE(133031), t208269, uint32_t(4)); }); });
(void)({ const Value t208270 = P14_87796; ({ const Value t208271[] = {TX(11384), Value(0.8), TX(1424), Value(1.0)}; invoke(t208270, NM(183), SITE(133032), t208271, uint32_t(4)); }); });
(void)({ const Value t208272 = P14_87796; ({ const Value t208273[] = {TX(11385), Value(0.5), TX(1416), Value(0.5)}; invoke(t208272, NM(1804), SITE(133033), t208273, uint32_t(4)); }); });
(void)({ const Value t208274 = P14_87796; ({ const Value t208275[] = {TX(11386), Value(0.5), TX(2505), Value(0.8)}; invoke(t208274, NM(1804), SITE(133034), t208275, uint32_t(4)); }); });
(void)({ const Value t208276 = P14_87796; ({ const Value t208277[] = {TX(11387), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208276, NM(1805), SITE(133035), t208277, uint32_t(4)); }); });
(void)({ const Value t208278 = P14_87796; ({ const Value t208279[] = {({ const Value t208280[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3833, undefined, t208280, uint32_t(5)); }), TX(1424)}; invoke(t208278, NM(181), SITE(133036), t208279, uint32_t(2)); }); });
(void)({ const Value t208281 = P14_87796; ({ const Value t208282[] = {TX(1421), ({ const Value t208283[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3833, undefined, t208283, uint32_t(5)); })}; invoke(t208281, NM(257), SITE(133037), t208282, uint32_t(2)); }); });
(void)({ const Value t208284 = P14_87796; ({ const Value t208285[] = {({ const Value t208286[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3832, undefined, t208286, uint32_t(3)); }), TX(1424)}; invoke(t208284, NM(181), SITE(133038), t208285, uint32_t(2)); }); });
(void)({ const Value t208287 = P14_87796; ({ const Value t208288[] = {({ const Value t208289[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3832, undefined, t208289, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t208287, NM(181), SITE(133039), t208288, uint32_t(3)); }); });
Value T4_87799 = ({ const Value t208290[] = {TX(11388)}; call(G.sym_3830, undefined, t208290, uint32_t(1)); });
(void)({ const Value t208291 = P14_87796; ({ const Value t208292[] = {T4_87799, TX(1424)}; invoke(t208291, NM(181), SITE(133040), t208292, uint32_t(2)); }); });
(void)({ const Value t208293 = P14_87796; ({ const Value t208294[] = {T4_87799, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2532), Value(0.1)}), listed({Value(0.8), TX(2532), Value(0.12)}), listed({Value(1.0), TX(2532), Value(0.5)})})}; invoke(t208293, NM(236), SITE(133041), t208294, uint32_t(4)); }); });
(void)({ const Value t208295 = P14_87796; ({ const Value t208296[] = {T4_87799, Value(0.5), TX(2505), Value(0.8)}; invoke(t208295, NM(183), SITE(133042), t208296, uint32_t(4)); }); });
(void)({ const Value t208297 = P14_87796; ({ const Value t208298[] = {({ const Value t208299[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208299, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208297, NM(181), SITE(133043), t208298, uint32_t(2)); }); });
(void)({ const Value t208300 = P14_87796; ({ const Value t208301[] = {({ const Value t208302[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208302, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t208300, NM(183), SITE(133044), t208301, uint32_t(4)); }); });
(void)({ const Value t208303 = P14_87796; ({ const Value t208304[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208303, NM(573), SITE(133045), t208304, uint32_t(4)); }); });
(void)({ const Value t208305 = P14_87796; ({ const Value t208306[] = {TX(46), TX(11389), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208305, NM(257), SITE(133046), t208306, uint32_t(3)); }); });
(void)({ const Value t208307 = P14_87796; ({ const Value t208308[] = {TX(46), TX(11390), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208307, NM(257), SITE(133047), t208308, uint32_t(3)); }); });
(void)({ const Value t208309 = P14_87796; ({ const Value t208310[] = {TX(1857), TX(11391), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208309, NM(257), SITE(133048), t208310, uint32_t(3)); }); });
(void)({ const Value t208311 = P14_87796; ({ const Value t208312[] = {TX(2524), TX(11392), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208311, NM(257), SITE(133049), t208312, uint32_t(3)); }); });
(void)({ const Value t208313 = P14_87796; ({ const Value t208314[] = {TX(11393), Value(0.5), TX(2549), Value(0.7)}; invoke(t208313, NM(1804), SITE(133050), t208314, uint32_t(4)); }); });
for (Walk t208315(listed({Value(71.6), Value(73.5), Value(75.4)})); t208315.next();) { Value y_87801 = t208315.now();
(void)({ const Value t208316 = P14_87796; ({ const Value t208317[] = {glue({TX(11394), y_87801, TX(2502), Value((less(y_87801, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87801}), Value(0.22), TX(8813), Value(0.55)}; invoke(t208316, NM(1804), SITE(133051), t208317, uint32_t(4)); }); });
}
{ double x_87802 = 35.0;
for (; (x_87802 < 74.0); (void)(x_87802 = (x_87802 + 2.2))) {
(void)({ const Value t208319 = P14_87796; ({ const Value t208320[] = {glue({TX(1643), Value(x_87802), TX(11395)}), Value(0.2), TX(2505), Value(0.28)}; invoke(t208319, NM(1804), SITE(133052), t208320, uint32_t(4)); }); });
} }
(void)({ const Value t208321 = P14_87796; ({ const Value t208322[] = {TX(11396), Value(0.45), TX(2505), Value(0.55)}; invoke(t208321, NM(183), SITE(133053), t208322, uint32_t(4)); }); });
Value S37_87800 = TX(11397);
(void)({ const Value t208323 = P14_87796; ({ const Value t208324[] = {S37_87800, TX(2510)}; invoke(t208323, NM(181), SITE(133054), t208324, uint32_t(2)); }); });
(void)({ const Value t208325 = P14_87796; ({ const Value t208326[] = {S37_87800, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208325, NM(236), SITE(133055), t208326, uint32_t(4)); }); });
(void)({ const Value t208327 = P14_87796; ({ const Value t208328[] = {TX(11398), Value(0.5), TX(1424), Value(0.8)}; invoke(t208327, NM(183), SITE(133056), t208328, uint32_t(4)); }); });
(void)({ const Value t208329 = P14_87796; ({ const Value t208330[] = {TX(11399), Value(0.5), TX(1424), Value(0.8)}; invoke(t208329, NM(183), SITE(133057), t208330, uint32_t(4)); }); });
(void)({ const Value t208331 = P14_87796; ({ const Value t208332[] = {S37_87800, Value(0.4), TX(2505), Value(0.7)}; invoke(t208331, NM(183), SITE(133058), t208332, uint32_t(4)); }); });
return undefined;
}
// bonnet 124785
Value w14941(const Call& c) { (void)c;     Value P14_87815 = c[0]; 
Value N8_87816 = TX(11429);
(void)({ const Value t208427 = P14_87815; ({ const Value t208428[] = {N8_87816, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208427, NM(236), SITE(133104), t208428, uint32_t(4)); }); });
(void)({ const Value t208429 = P14_87815; ({ const Value t208430[] = {TX(11430), Value(0.4), TX(2505), Value(0.6)}; invoke(t208429, NM(183), SITE(133105), t208430, uint32_t(4)); }); });
(void)({ const Value t208431 = P14_87815; ({ const Value t208432[] = {TX(11431)}; invoke(t208431, NM(181), SITE(133106), t208432, uint32_t(1)); }); });
(void)({ const Value t208433 = P14_87815; ({ const Value t208434[] = {TX(11431), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208433, NM(236), SITE(133107), t208434, uint32_t(4)); }); });
(void)({ const Value t208435 = P14_87815; ({ const Value t208436[] = {TX(11432), Value(0.9), TX(1424), Value(1.0)}; invoke(t208435, NM(183), SITE(133108), t208436, uint32_t(4)); }); });
(void)({ const Value t208437 = P14_87815; ({ const Value t208438[] = {TX(11433), Value(0.9), TX(1424), Value(1.0)}; invoke(t208437, NM(183), SITE(133109), t208438, uint32_t(4)); }); });
return undefined;
}
// function 125046
Value w14955(const Call& c) { (void)c;     Value n3_87913 = c[0]; 
return Value(num(({ const Value t208879 = n3_87913; ({ const Value t208880[] = {Value(2.0)}; invoke(t208879, NM(174), SITE(133282), t208880, uint32_t(1)); }); })));
}
// draw 125733
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88101 = c[0]; 

for (Walk t210123(listed({Value(14.0), Value(166.0), Value(270.0)})); t210123.next();) { Value a2_88112 = t210123.now();
(void)f14996(a2_88112, undefined, P14_88101);
}
(void)({ const Value t210124[] = {P14_88101, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3875, undefined, t210124, uint32_t(5)); });
(void)({ const Value t210125 = P14_88101; ({ const Value t210126[] = {({ const Value t210127[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3865, undefined, t210127, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210125, NM(183), SITE(133756), t210126, uint32_t(4)); }); });
(void)({ const Value t210128 = P14_88101; ({ const Value t210129[] = {({ const Value t210130[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210130, uint32_t(3)); }), TX(1423)}; invoke(t210128, NM(181), SITE(133757), t210129, uint32_t(2)); }); });
(void)({ const Value t210131 = P14_88101; ({ const Value t210132[] = {({ const Value t210133[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210133, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210131, NM(236), SITE(133758), t210132, uint32_t(4)); }); });
(void)({ const Value t210134 = P14_88101; ({ const Value t210135[] = {({ const Value t210136[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3865, undefined, t210136, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210134, NM(183), SITE(133759), t210135, uint32_t(4)); }); });
(void)({ const Value t210137 = P14_88101; ({ const Value t210138[] = {({ const Value t210139[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t210139, uint32_t(3)); }), TX(1424)}; invoke(t210137, NM(181), SITE(133760), t210138, uint32_t(2)); }); });
(void)({ const Value t210140 = P14_88101; ({ const Value t210141[] = {({ const Value t210142[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3865, undefined, t210142, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210140, NM(181), SITE(133761), t210141, uint32_t(2)); }); });
return undefined;
}
// bonnet 126748
Value w15030(const Call& c) { (void)c;     Value P14_88338 = c[0]; 
Value d_88339 = TX(12094);
(void)({ const Value t211858 = P14_88338; ({ const Value t211859[] = {d_88339, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211858, NM(236), SITE(134439), t211859, uint32_t(4)); }); });
(void)({ const Value t211860 = P14_88338; ({ const Value t211861[] = {d_88339, Value(0.35), TX(2505), Value(0.6)}; invoke(t211860, NM(183), SITE(134440), t211861, uint32_t(4)); }); });
(void)({ const Value t211862 = P14_88338; ({ const Value t211863[] = {TX(12095), Value(0.8), TX(1355), Value(0.6)}; invoke(t211862, NM(183), SITE(134441), t211863, uint32_t(4)); }); });
(void)({ const Value t211864 = P14_88338; ({ const Value t211865[] = {TX(12096), Value(0.8), TX(1355), Value(0.6)}; invoke(t211864, NM(183), SITE(134442), t211865, uint32_t(4)); }); });
(void)({ const Value t211866 = P14_88338; ({ const Value t211867[] = {TX(12097), Value(1.0), TX(1424), Value(0.9)}; invoke(t211866, NM(183), SITE(134443), t211867, uint32_t(4)); }); });
return undefined;
}
// function 129785
Value w15151(const Call& c) { (void)c;     Value v_89135 = c[0]; 
return ({ const Value t217419 = ({ const Value t217417 = Value(Jround(num(v_89135))); ({ const Value t217418[] = {Value(16.0)}; invoke(t217417, NM(986), SITE(136485), t217418, uint32_t(1)); }); }); ({ const Value t217420[] = {Value(2.0), TX(10)}; invoke(t217419, NM(987), SITE(136486), t217420, uint32_t(2)); }); });
}
// bonnet 130104
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89209 = c[0]; 
Value N8_89210 = ({ const Value t217995[] = {TX(13280)}; call(G.shut_3781, undefined, t217995, uint32_t(1)); });
(void)({ const Value t217996 = P14_89209; ({ const Value t217997[] = {N8_89210, TX(1446)}; invoke(t217996, NM(181), SITE(136700), t217997, uint32_t(2)); }); });
(void)({ const Value t217998 = P14_89209; ({ const Value t217999[] = {N8_89210, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217998, NM(236), SITE(136701), t217999, uint32_t(4)); }); });
(void)({ const Value t218000 = P14_89209; ({ const Value t218001[] = {({ const Value t218002[] = {TX(13281)}; call(G.run4_3782, undefined, t218002, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218000, NM(183), SITE(136702), t218001, uint32_t(4)); }); });
for (Walk t218003(listed({Value((-92.0)), Value(32.0)})); t218003.next();) { Value x_89211 = t218003.now();
{
(void)({ const Value t218004 = P14_89209; ({ const Value t218005[] = {({ const Value t218006[] = {glue({Value((num(x_89211) - 14.0)), TX(9598), Value((num(x_89211) - 8.0)), TX(13282), x_89211, TX(13283), add(x_89211, Value(8.0)), TX(13284), add(x_89211, Value(12.0)), TX(13285)})}; call(G.shut_3781, undefined, t218006, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218004, NM(236), SITE(136703), t218005, uint32_t(4)); }); });
{ double i_89212 = 0.0;
for (; (i_89212 < 4.0); (i_89212 = (i_89212 + 1.0))) {
(void)({ const Value t218008 = P14_89209; ({ const Value t218009[] = {glue({TX(1643), Value((num(x_89211) - 7.0)), TX(1), Value(((-15.2) - (i_89212 * 1.1))), TX(2502), add(x_89211, Value(7.0)), TX(1), Value(((-15.4) - (i_89212 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218008, NM(183), SITE(136704), t218009, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218010 = P14_89209; ({ const Value t218011[] = {TX(13286), Value(1.1), TX(1424), Value(1.0)}; invoke(t218010, NM(183), SITE(136705), t218011, uint32_t(4)); }); });
(void)({ const Value t218012 = P14_89209; ({ const Value t218013[] = {TX(13287), Value(0.3), TX(2532), Value(0.5)}; invoke(t218012, NM(183), SITE(136706), t218013, uint32_t(4)); }); });
return undefined;
}
// draw 130886
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89692 = c[0]; Value L3_89693 = c[1]; Value X_89694 = c[2]; 
double y_89695 = (num(L3_89693) - 4.0); double q2_89696 = (num(({ const Value t219393[] = {Value((y_89695 - 6.0))}; call(X_89694, undefined, t219393, uint32_t(1)); })) * 0.74);
(void)({ const Value t219394 = P14_89692; ({ const Value t219395[] = {glue({TX(1643), ({ const Value t219396[] = {Value((-q2_89696))}; call(G.N5_3949, undefined, t219396, uint32_t(1)); }), TX(1), ({ const Value t219397[] = {Value((y_89695 - 8.0))}; call(G.N5_3949, undefined, t219397, uint32_t(1)); }), TX(8817), ({ const Value t219398[] = {Value(((-q2_89696) * 0.5))}; call(G.N5_3949, undefined, t219398, uint32_t(1)); }), TX(1), ({ const Value t219399[] = {Value((y_89695 + 0.6))}; call(G.N5_3949, undefined, t219399, uint32_t(1)); }), TX(2557), ({ const Value t219400[] = {Value((y_89695 + 1.0))}; call(G.N5_3949, undefined, t219400, uint32_t(1)); }), TX(8817), ({ const Value t219401[] = {Value((q2_89696 * 0.5))}; call(G.N5_3949, undefined, t219401, uint32_t(1)); }), TX(1), ({ const Value t219402[] = {Value((y_89695 + 0.6))}; call(G.N5_3949, undefined, t219402, uint32_t(1)); }), TX(197), ({ const Value t219403[] = {Value(q2_89696)}; call(G.N5_3949, undefined, t219403, uint32_t(1)); }), TX(1), ({ const Value t219404[] = {Value((y_89695 - 8.0))}; call(G.N5_3949, undefined, t219404, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219394, NM(183), SITE(137039), t219395, uint32_t(4)); }); });
(void)({ const Value t219405[] = {P14_89692, Value(26.0), Value(3.0)}; call(G.jets_3961, undefined, t219405, uint32_t(3)); });
return undefined;
}
// function 131001
Value w15253(const Call& c) { (void)c;   const Value b_89737 = c.fn->held_()[0];  Value v_89738 = c[0]; Value i_89739 = c[1]; 
return Value((num(v_89738) - num(element(b_89737, i_89739))));
}
// function 131080
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89829 = c.fn->held_()[1];  Value v_89832 = c[0]; 
return Value((num(v_89832) * num(({ const Value t219645[] = {u_89825->v, d_89829}; call(G.dot2_3974, undefined, t219645, uint32_t(2)); }))));
}
// throws 131971
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90234 = c[0]; Value far7_90235 = c[1]; 
const Value t220622 = self; needObject(t220622); Value gl_90236 = get(t220622, NM(312), SITE(138092)); Value S37_90237 = ({ const Value t220624 = self; Value t220623 = get(t220624, NM(77), SITE(138093)); if (!truthy(t220623)) { t220623 = ({ const Value t220625[] = {Value(54.0)}; construct(global(NM(510), SITE(138095)), t220625, uint32_t(1)); }); set(t220624, NM(77), t220623, SITE(138094)); } t220623; });
if (truthy(get(self, NM(924), SITE(138096)))) {
for (Walk t220626(get(self, NM(924), SITE(138097))); t220626.next();) { Value q2_90238 = t220626.now();
{
if ((!truthy(get(q2_90238, NM(122), SITE(138098))) || less(get(q2_90238, NM(337), SITE(138099)), far7_90235, 1))) {
continue;
}
double W8_90239 = ({ Value t220627 = get(get(q2_90238, NM(122), SITE(138100)), NM(4), SITE(138101)); (num(t220627) / num(get(q2_90238, NM(1302), SITE(138102)))); });
double j_90240 = 0.0;
for (Walk t220628(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220628.next();) { const Value t220629 = listOf(t220628.now()); Value u_90241 = element(t220629, 0.0); Value v_90242 = element(t220629, 1.0);
{
(void)({ double t220633 = ({ const double t220631 = j_90240; j_90240 = (t220631 + 1.0); t220631; }); ({ const double t220632 = ({ Value t220630 = get(q2_90238, NM(7), SITE(138103)); (num(t220630) - num(element(eye4_90234, 0.0))); }); put(S37_90237, Value(t220633), Value(t220632)); t220632; }); });
(void)({ double t220637 = ({ const double t220635 = j_90240; j_90240 = (t220635 + 1.0); t220635; }); ({ const double t220636 = ({ Value t220634 = get(q2_90238, NM(8), SITE(138104)); (num(t220634) - num(element(eye4_90234, 1.0))); }); put(S37_90237, Value(t220637), Value(t220636)); t220636; }); });
(void)({ double t220641 = ({ const double t220639 = j_90240; j_90240 = (t220639 + 1.0); t220639; }); ({ const double t220640 = ({ Value t220638 = get(q2_90238, NM(4), SITE(138105)); (num(t220638) - num(element(eye4_90234, 2.0))); }); put(S37_90237, Value(t220641), Value(t220640)); t220640; }); });
(void)({ const Value t220643 = u_90241; put(S37_90237, Value(({ const double t220642 = j_90240; j_90240 = (t220642 + 1.0); t220642; })), t220643); t220643; });
(void)({ double t220646 = ({ const double t220644 = j_90240; j_90240 = (t220644 + 1.0); t220644; }); ({ const double t220645 = (truthy(v_90242) ? (1.0 - (num(get(q2_90238, NM(3267), SITE(138106))) / W8_90239)) : 0.0); put(S37_90237, Value(t220646), Value(t220645)); t220645; }); });
(void)({ double t220649 = ({ const double t220647 = j_90240; j_90240 = (t220647 + 1.0); t220647; }); ({ const double t220648 = ((num(u_90241) - 0.5) * W8_90239); put(S37_90237, Value(t220649), Value(t220648)); t220648; }); });
(void)({ double t220652 = ({ const double t220650 = j_90240; j_90240 = (t220650 + 1.0); t220650; }); ({ const double t220651 = (truthy(v_90242) ? 0.0 : (W8_90239 - num(get(q2_90238, NM(3267), SITE(138107))))); put(S37_90237, Value(t220652), Value(t220651)); t220651; }); });
(void)({ const double t220654 = 0.0; put(S37_90237, Value(({ const double t220653 = j_90240; j_90240 = (t220653 + 1.0); t220653; })), Value(t220654)); t220654; });
(void)({ const double t220656 = 0.0; put(S37_90237, Value(({ const double t220655 = j_90240; j_90240 = (t220655 + 1.0); t220655; })), Value(t220656)); t220656; });
}
}
(void)({ const Value t220657 = gl_90236; ({ const Value t220658[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220657, NM(179), SITE(138108), t220658, uint32_t(2)); }); });
(void)({ const Value t220659 = gl_90236; ({ const Value t220660[] = {get(q2_90238, NM(122), SITE(138109))}; invoke(t220659, NM(919), SITE(138110), t220660, uint32_t(1)); }); });
(void)({ const Value t220661 = gl_90236; ({ const Value t220662[] = {TX(1354), S37_90237, Value(54.0)}; invoke(t220661, NM(790), SITE(138111), t220662, uint32_t(3)); }); });
}
}
}
return undefined;
}
// H6 133209
Value f15490(Value X_90962, Value w_90954) { 
return ({ const Value t222530 = w_90954; ({ const Value t222531[] = {X_90962}; invoke(t222530, NM(40), SITE(139716), t222531, uint32_t(1)); }); });
}
Value w15490(const Call& c) { (void)c; const Value w_90954 = c.fn->held_()[0]; return Value(f15490(c[0], w_90954)); }
// mod3 133381
Value w15512(const Call& c) { (void)c;     Value a2_91102 = c[0]; Value b_91103 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91102), num(b_91103))), b_91103)), num(b_91103)));
}
// under_ 134662
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91758 = c[0]; 
Value d_91759 = ({ const Value t224653 = self; Value t224652 = get(t224653, NM(2200), SITE(141615)); if (!truthy(t224652)) { t224652 = ({ Arr* t224654 = array(2); spread(t224654, G.LAMPS_288); t224654->push(Value(0.0)); Value{t224654}; }); set(t224653, NM(2200), t224652, SITE(141616)); } t224652; }); Value t_91760 = ({ const Value t224657 = get(self, NM(325), SITE(141617)); !truthy(t224657) ? t224657 : get(({ const Value t224655 = get(self, NM(4), SITE(141618)); ({ const Value t224656[] = {s2_91758}; invoke(t224655, NM(87), SITE(141619), t224656, uint32_t(1)); }); }), NM(1290), SITE(141620)); }); Value m3_91761 = ({ const Value t224659 = t_91760; !truthy(t224659) ? t224659 : ({ const Value t224658[] = {self}; call(G.gl2_4109, undefined, t224658, uint32_t(1)); }); });
if (truthy(m3_91761)) {
{
{ double i_91762 = 0.0;
for (; (i_91762 < 3.0); (i_91762 = (i_91762 + 1.0))) {
(void)({ double t224666 = i_91762; ({ const Value t224665 = ({ const Value t224661[] = {({ Value t224664 = ({ Value t224663 = ({ Value t224662 = element(m3_91761, i_91762); add(t224662, element(m3_91761, (4.0 + i_91762))); }); add(t224663, element(m3_91761, (8.0 + i_91762))); }); add(t224664, element(m3_91761, (12.0 + i_91762))); })}; call(G.clamp4_220, undefined, t224661, uint32_t(1)); }); put(d_91759, Value(t224666), t224665); t224665; }); });
} }
(void)({ const double t224670 = ({ Value t224669 = ({ const Value t224667[] = {Value((num(s2_91758) - num(get(t_91760, NM(77), SITE(141621))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t224667, uint32_t(3)); }); (num(t224669) * (1.0 - num(({ const Value t224668[] = {Value((num(s2_91758) - num(get(t_91760, NM(75), SITE(141622))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t224668, uint32_t(3)); })))); }); put(d_91759, Value(3.0), Value(t224670)); t224670; });
}
} else {
{
{ double i_91763 = 0.0;
for (; (i_91763 < 3.0); (i_91763 = (i_91763 + 1.0))) {
(void)({ double t224674 = i_91763; ({ const Value t224673 = ({ Value t224672 = G.LAMPS_288; element(t224672, i_91763); }); put(d_91759, Value(t224674), t224673); t224673; }); });
} }
(void)({ const double t224675 = f25(get(self, NM(4), SITE(141623)), s2_91758); put(d_91759, Value(3.0), Value(t224675)); t224675; });
}
}
if (truthy(({ Value t224677; t224677 = ({ const Value t224678 = get(get(self, NM(4), SITE(141624)), NM(1745), SITE(141625)); if (t224678.none()) goto L224676; get(t224678, NM(249), SITE(141626)); }); L224676: t224677; }))) {
{
{ double i_91764 = 0.0;
for (; (i_91764 < 3.0); (i_91764 = (i_91764 + 1.0))) {
(void)({ double t224682 = i_91764; ({ const Value t224681 = ({ Value t224680 = G.LEVEL6_4107; element(t224680, i_91764); }); put(d_91759, Value(t224682), t224681); t224681; }); });
} }
(void)({ const double t224683 = 1.0; put(d_91759, Value(3.0), Value(t224683)); t224683; });
}
}
return element(d_91759, 3.0);
}
// function 134796
Value w15643(const Call& c) { (void)c;   const Value po_91841 = c.fn->held_()[0]; const double k_91852 = num(c.fn->held_()[1]); const Value c2_91849 = c.fn->held_()[2];  const Value t224931 = listOf(c[0]); Value l_91872 = element(t224931, 1.0); Value w_91873 = element(t224931, 2.0); Value e_91874 = element(t224931, 3.0); Value i_91875 = c[1]; 
(void)({ const Value t224932 = po_91841; ({ const Value t224933[] = {listed({element(l_91872, 0.0), element(l_91872, 1.0), element(l_91872, 2.0), Value((num(w_91873) * k_91852))}), Value((4.0 + (num(i_91875) * 4.0)))}; invoke(t224932, NM(179), SITE(141847), t224933, uint32_t(2)); }); });
(void)({ double t224934 = (num(e_91874) * k_91852); f15642(t224934, element(l_91872, 4.0), c2_91849); });
return undefined;
}
// at 134905
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91951 = c[0]; Value h4_91952 = c[1]; Value t225086 = c[2]; if (t225086.undef()) t225086 = Value(0.0); Value o_91953 = t225086; 
double z_91954 = Jmax(8.0, (num(get(self, NM(108), SITE(141940))) - num(b_91951))); double u0_91955 = (({ double t225087 = G.F4_4119; (t225087 * num(get(self, NM(4), SITE(141941)))); }) / z_91954);
return listed({Value((({ double t225088 = G.F4_4119; (t225088 * (num(get(self, NM(4), SITE(141942))) - num(o_91953))); }) / z_91954)), Value(({ Value t225091 = ({ const Value t225089 = self; ({ const Value t225090[] = {Value(u0_91955)}; invoke(t225089, NM(13), SITE(141943), t225090, uint32_t(1)); }); }); (num(t225091) - ((G.F4_4119 * num(h4_91952)) / z_91954)); }))});
}
// facepalm 137711
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92955 = c[0]; Value u_92956 = c[1]; 
return ({ const Value t228443[] = {o_92955, Value(G.STAND2_4225), Value(5.0), Value((18.0 * num(({ const Value t228444[] = {Value((num(u_92956) * 2.0))}; call(G.ease9_4205, undefined, t228444, uint32_t(1)); })))), TX(2111), (less(u_92956, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4241, undefined, t228443, uint32_t(6)); });
}
// crossed 137712
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92957 = c[0]; Value u_92958 = c[1]; 
(void)({ const Value t228445[] = {o_92957, Value(G.STAND2_4225), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4241, undefined, t228445, uint32_t(6)); });
(void)({ const Value t228446 = o_92957; const Value t228447 = Value(2.0); const Value t228448 = element(t228446, t228447); const Value t228449 = add(t228448, Value(({ double t228450 = (std::sin((num(u_92958) * 3.0)) * 2.0); (t228450 * G.D5_4199); }))); put(t228446, t228447, t228449); t228449; });
return undefined;
}
// x0 138463
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t228994 = ({ Value t228992 = ({ Value t228991 = get(self, NM(532), SITE(144404)); add(t228991, get(self, NM(237), SITE(144405))); }); add(t228992, (truthy(get(self, NM(2094), SITE(144408))) ? get(get(self, NM(2094), SITE(144406)), NM(1447), SITE(144407)) : Value(0.0))); }); (num(t228994) - num((truthy(get(get(self, NM(3158), SITE(144416)), NM(769), SITE(144417))) ? ({ const Value t228993[] = {get(get(self, NM(3158), SITE(144409)), NM(458), SITE(144410)), get(get(self, NM(3158), SITE(144411)), NM(532), SITE(144412)), get(self, NM(1003), SITE(144413))}; call(G.mix13_4204, undefined, t228993, uint32_t(3)); }) : get(get(self, NM(3158), SITE(144414)), NM(532), SITE(144415))))); }));
}
// fetchGear 138801
Value w15985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93328 = c[0]; 
Value i_93329 = ({ const Value t229699 = get(self, NM(35), SITE(144884)); !t229699.none() ? t229699 : Value((-1.0)); }); Value x_93330 = (((less(i_93329, Value(0.0), 3) && ({ Value t229701 = ({ Value t229700 = get(self, NM(799), SITE(144886)); element(t229700, add(i_93329, Value(8.0))); }); equal(t229701, get(G.BIT_3472, NM(35), SITE(144887))); })) && less(({ Value t229702 = get(self, NM(799), SITE(144888)); element(t229702, add(i_93329, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(799), SITE(144885)), i_93329) : Value(NAN)); Value m3_93331 = ((std::fabs((num(x_93330) - num(get(s2_93328, NM(7), SITE(144890))))) < 9.0) ? listed({({ const Value t229703[] = {add(x_93330, Value((less(x_93330, get(s2_93328, NM(7), SITE(144889)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229703, uint32_t(1)); }), ({ const Value t229704[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229704, uint32_t(2)); }), ({ const Value t229705[] = {Value(function(w15986, "", 1, {i_93329, self}, 2))}; call(G.call2_4261, undefined, t229705, uint32_t(1)); }), ({ const Value t229706[] = {TX(178), Value(1.8)}; call(G.act_4260, undefined, t229706, uint32_t(2)); }), ({ const Value t229707[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229707, uint32_t(2)); }), ({ const Value t229708[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229708, uint32_t(2)); }), ({ const Value t229709[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229709, uint32_t(2)); })}) : listed({({ const Value t229710[] = {TX(1115), Value(2.0)}; call(G.act_4260, undefined, t229710, uint32_t(2)); }), ({ const Value t229711[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229711, uint32_t(2)); })}));
(void)({ const Value t229712 = get(s2_93328, NM(554), SITE(144891)); ({ Arr* t229713 = array(3); t229713->push(add(get(s2_93328, NM(135), SITE(144892)), Value(1.0))); t229713->push(Value(0.0)); spread(t229713, m3_93331); const Value t229713r = invoke(t229712, NM(318), SITE(144893), t229713->a, uint32_t(t229713->n)); keep(t229713); t229713r; }); });
return undefined;
}
// function 140766
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value v_94439 = c[0]; 
return ({ const Value t232836[] = {Value(Jround(num(v_94439))), Value(0.0), Value(255.0)}; call(G.clamp19_4279, undefined, t232836, uint32_t(3)); });
}
// able 140896
Value w16107(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4114, undefined, nullptr, uint32_t(0));
}
// on 142728
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95134 = c[0]; Value t235134 = c[1]; if (t235134.undef()) t235134 = Value(object()); Value d_95135 = t235134; 
Value k_95136 = ({ const Value t235135 = element(G.NAMES9_4378, e_95134); truthy(t235135) ? t235135 : e_95134; });
if (!truthy(({ const Value t235136 = self; invoke(t235136, NM(3592), SITE(150076), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235137 = self; invoke(t235137, NM(120), SITE(150077), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95137 = get(self, NM(939), SITE(150078)); Value p_95138 = get(self, NM(2757), SITE(150079)); Value W8_95139 = get(self, NM(1041), SITE(150080)); bool first3_95140 = !truthy(element(get(n3_95137, NM(2341), SITE(150081)), k_95136));
(void)({ const double t235138 = 1.0; put(get(n3_95137, NM(2341), SITE(150082)), k_95136, Value(t235138)); t235138; });
(void)({ const Value t235139 = get(self, NM(122), SITE(150083)); set(self, NM(3595), t235139, SITE(150084)); t235139; });
{ const Value t235140 = k_95136; int t235141 = -1; if (t235141 < 0 && equal(t235140, TX(4749))) t235141 = 0; if (t235141 < 0 && equal(t235140, TX(2750))) t235141 = 1; if (t235141 < 0 && equal(t235140, TX(5013))) t235141 = 2; if (t235141 < 0 && equal(t235140, TX(13964))) t235141 = 3; if (t235141 < 0 && equal(t235140, TX(1426))) t235141 = 4; if (t235141 < 0 && equal(t235140, TX(43))) t235141 = 5; if (t235141 < 0 && equal(t235140, TX(3178))) t235141 = 6; if (t235141 < 0 && equal(t235140, TX(13965))) t235141 = 7; if (t235141 < 0 && equal(t235140, TX(4524))) t235141 = 8; if (t235141 < 0 && equal(t235140, TX(13966))) t235141 = 9; if (t235141 < 0 && equal(t235140, TX(13967))) t235141 = 10; if (t235141 < 0 && equal(t235140, TX(13968))) t235141 = 11; if (t235141 < 0 && equal(t235140, TX(3036))) t235141 = 12; if (t235141 < 0 && equal(t235140, TX(13969))) t235141 = 13; if (t235141 < 0 && equal(t235140, TX(2726))) t235141 = 14; if (t235141 < 0 && equal(t235140, TX(4394))) t235141 = 15; if (t235141 < 0 && equal(t235140, TX(2727))) t235141 = 16; if (t235141 < 0 && equal(t235140, TX(13970))) t235141 = 17; if (t235141 < 0 && equal(t235140, TX(13769))) t235141 = 18; if (t235141 < 0 && equal(t235140, TX(5011))) t235141 = 19; if (t235141 < 0 && equal(t235140, TX(7572))) t235141 = 20; if (t235141 < 0 && equal(t235140, TX(13971))) t235141 = 21; if (t235141 < 0 && equal(t235140, TX(62))) t235141 = 22; if (t235141 < 0 && equal(t235140, TX(5120))) t235141 = 23; if (t235141 < 0 && equal(t235140, TX(4761))) t235141 = 24; if (t235141 < 0 && equal(t235140, TX(8450))) t235141 = 25; if (t235141 < 0 && equal(t235140, TX(2743))) t235141 = 26; if (t235141 < 0 && equal(t235140, TX(13972))) t235141 = 27; switch (t235141) {
case 0: {
{
Value stay_95141 = ({ const Value t235142[] = {({ Arr* t235143 = array(2); spread(t235143, ({ const Value t235144 = get(self, NM(1358), SITE(150085)); ({ const Value t235145[] = {Value(function(w16317, "", 1, {}, 2))}; invoke(t235144, NM(16), SITE(150086), t235145, uint32_t(1)); }); })); spread(t235143, ({ const Value t235146 = get(self, NM(445), SITE(150087)); ({ const Value t235147[] = {Value(function(w16318, "", 1, {}, 2))}; invoke(t235146, NM(16), SITE(150088), t235147, uint32_t(1)); }); })); Value{t235143}; })}; construct(global(NM(454), SITE(150089)), t235142, uint32_t(1)); });
(void)({ const Value t235155 = ({ const Value t235148 = global(NM(50), SITE(150090)); ({ const Value t235149[] = {({ const Value t235153 = ({ const Value t235150 = global(NM(50), SITE(150091)); ({ const Value t235151[] = {({ const Value t235152 = get(self, NM(538), SITE(150092)); truthy(t235152) ? t235152 : Value(object()); })}; invoke(t235150, NM(51), SITE(150093), t235151, uint32_t(1)); }); }); ({ const Value t235154[] = {Value(function(w16319, "", 1, {stay_95141}, 2))}; invoke(t235153, NM(52), SITE(150094), t235154, uint32_t(1)); }); })}; invoke(t235148, NM(1082), SITE(150095), t235149, uint32_t(1)); }); }); set(self, NM(538), t235155, SITE(150096)); t235155; });
}
(void)({ const Value t235156 = self; invoke(t235156, NM(1636), SITE(150097), nullptr, uint32_t(0)); });
(void)({ const Value t235157 = self; invoke(t235157, NM(551), SITE(150098), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95140 && ({ Value t235158 = get(self, NM(2645), SITE(150099)); equal(t235158, Value(G.READY_4364)); })) && less(get(self, NM(3594), SITE(150100)), Value(0.75), 1))) {
{
(void)({ const Value t235159 = self; ({ const Value t235160[] = {Value(0.12)}; invoke(t235159, NM(3347), SITE(150101), t235160, uint32_t(1)); }); });
(void)({ const Value t235161 = self; ({ const Value t235162[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13973), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235161, NM(3596), SITE(150102), t235162, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95140 && ({ Value t235163 = get(self, NM(2645), SITE(150103)); equal(t235163, Value(G.RUN4_4366)); }))) {
{
(void)({ const Value t235164 = self; ({ const Value t235165[] = {Value(0.25)}; invoke(t235164, NM(3347), SITE(150104), t235165, uint32_t(1)); }); });
(void)({ const Value t235166 = self; ({ const Value t235167[] = {Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235166, NM(2767), SITE(150105), t235167, uint32_t(3)); }); });
(void)({ const Value t235168 = self; ({ const Value t235169[] = {Value(0.7), Value(1.0), TX(13975), made(SHAPE(2267), {Value(0.9)})}; invoke(t235168, NM(3596), SITE(150106), t235169, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235170 = 1.0; set(self, NM(3583), Value(t235170), SITE(150107)); t235170; });
(void)({ const Value t235171 = self; ({ const Value t235172[] = {Value(3.0), Value(0.9)}; invoke(t235171, NM(2102), SITE(150108), t235172, uint32_t(2)); }); });
if (first3_95140) {
(void)({ const Value t235173 = self; ({ const Value t235174[] = {Value(0.45), Value(0.0), TX(13976), made(SHAPE(2268), {Value(0.5), Value(true)})}; invoke(t235173, NM(3596), SITE(150109), t235174, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235175 = 1.0; set(self, NM(3583), Value(t235175), SITE(150110)); t235175; });
(void)({ const Value t235176 = self; ({ const Value t235177[] = {Value(1.0), Value(0.5)}; invoke(t235176, NM(2102), SITE(150111), t235177, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235178 = self; invoke(t235178, NM(2277), SITE(150112), nullptr, uint32_t(0)); });
(void)({ const double t235179 = 0.0; set(self, NM(3583), Value(t235179), SITE(150113)); t235179; });
(void)({ const Value t235180 = self; ({ const Value t235181[] = {Value(0.3)}; invoke(t235180, NM(3347), SITE(150114), t235181, uint32_t(1)); }); });
(void)({ const Value t235182 = get(self, NM(122), SITE(150115)); set(n3_95137, NM(3598), t235182, SITE(150116)); t235182; });
(void)({ const Value t235183 = self; ({ const Value t235184[] = {Value(0.3), Value(1.0), TX(13977), made(SHAPE(2267), {Value(0.25)})}; invoke(t235183, NM(3596), SITE(150117), t235184, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235185 = self; invoke(t235185, NM(2277), SITE(150118), nullptr, uint32_t(0)); });
(void)({ const double t235186 = 0.0; set(self, NM(3583), Value(t235186), SITE(150119)); t235186; });
({ const Value t235187 = p_95138; const Value t235189 = get(t235187, NM(3585), SITE(150120)); const double t235190 = (num(t235189) + 1.0); set(t235187, NM(3585), Value(t235190), SITE(150121)); t235190; });
(void)({ const Value t235191 = self; ({ const Value t235192[] = {Value(0.2)}; invoke(t235191, NM(3347), SITE(150122), t235192, uint32_t(1)); }); });
(void)({ const Value t235193 = self; ({ const Value t235194[] = {Value(1.0), (less(get(p_95138, NM(3585), SITE(150123)), Value(2.0), 1) ? listed({TX(731), TX(13978)}) : listed({TX(13978), TX(13974), TX(13979)})), made(SHAPE(2265), {Value(0.5)})}; invoke(t235193, NM(2767), SITE(150124), t235194, uint32_t(3)); }); });
(void)({ const Value t235195 = self; ({ const Value t235196[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2267), {add(Value(1.1), ({ const Value t235197 = self; invoke(t235197, NM(1269), SITE(150125), nullptr, uint32_t(0)); }))})}; invoke(t235195, NM(3596), SITE(150126), t235196, uint32_t(4)); }); });
if (less(get(p_95138, NM(3585), SITE(150127)), Value(1.0), 1)) {
(void)({ const Value t235198 = self; ({ const Value t235199[] = {Value((0.4 + (num(W8_95139) * 0.5))), Value(1.0), (less(W8_95139, Value(0.6), 1) ? listed({TX(13980), TX(731)}) : TX(731)), made(SHAPE(2269), {Value(1.6), Value(0.4)})}; invoke(t235198, NM(3596), SITE(150128), t235199, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95140) {
{
(void)({ const Value t235200 = self; ({ const Value t235201[] = {Value(0.1)}; invoke(t235200, NM(3347), SITE(150129), t235201, uint32_t(1)); }); });
(void)({ const Value t235202 = self; ({ const Value t235203[] = {Value(0.75), Value(1.0), listed({TX(13974), TX(13978)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235202, NM(3596), SITE(150130), t235203, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95140) {
(void)({ const Value t235204 = self; ({ const Value t235205[] = {Value(0.3), Value(1.0), listed({TX(13978), TX(13974), TX(731)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235204, NM(3596), SITE(150131), t235205, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95140) {
(void)({ const Value t235206 = self; ({ const Value t235207[] = {Value(0.3), Value(1.0), TX(13974), made(SHAPE(2265), {Value(0.3)})}; invoke(t235206, NM(3596), SITE(150132), t235207, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95140 && ({ Value t235208 = get(self, NM(2645), SITE(150133)); equal(t235208, Value(G.RUN4_4366)); }))) {
(void)({ const Value t235209 = self; ({ const Value t235210[] = {Value(0.3), Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235209, NM(3596), SITE(150134), t235210, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95140) {
(void)({ const Value t235211 = self; ({ const Value t235212[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3599), SITE(150135))) ? TX(731) : listed({TX(13974), TX(731), TX(791)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235211, NM(3596), SITE(150136), t235212, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95140) {
(void)({ const Value t235213 = self; ({ const Value t235214[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235213, NM(3596), SITE(150137), t235214, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235215 = self; ({ const Value t235216[] = {Value(2.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235215, NM(2767), SITE(150138), t235216, uint32_t(3)); }); });
(void)({ const Value t235217 = self; ({ const Value t235218[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2267), {Value(0.9)})}; invoke(t235217, NM(3596), SITE(150139), t235218, uint32_t(4)); }); });
(void)({ const Value t235219 = self; ({ const Value t235220[] = {Value(0.3)}; invoke(t235219, NM(3347), SITE(150140), t235220, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235221 = self; ({ const Value t235222[] = {Value(0.6), Value(1.0), listed({TX(13978), TX(13979)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235221, NM(3596), SITE(150141), t235222, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235223 = self; ({ const Value t235224[] = {Value(2.0), Value(0.3)}; invoke(t235223, NM(2102), SITE(150142), t235224, uint32_t(2)); }); });
(void)({ const Value t235225 = self; ({ const Value t235226[] = {Value(3.0), listed({TX(986), TX(13974)}), made(SHAPE(2266), {Value(0.9), Value(true)})}; invoke(t235225, NM(2767), SITE(150143), t235226, uint32_t(3)); }); });
(void)({ const Value t235227 = self; ({ const Value t235228[] = {Value(0.7), Value(2.0), listed({TX(13978), TX(13979)}), made(SHAPE(2269), {Value(2.2), Value(0.7)})}; invoke(t235227, NM(3596), SITE(150144), t235228, uint32_t(4)); }); });
(void)({ const Value t235229 = self; ({ const Value t235230[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(3.0)})}; invoke(t235229, NM(3596), SITE(150145), t235230, uint32_t(4)); }); });
(void)({ const double t235231 = 0.75; set(self, NM(3582), Value(t235231), SITE(150146)); t235231; });
(void)({ const bool t235232 = true; set(n3_95137, NM(1930), Value(t235232), SITE(150147)); t235232; });
break;
}
case 16: {
(void)({ const Value t235233 = self; ({ const Value t235234[] = {Value(1.0), Value(0.4)}; invoke(t235233, NM(2102), SITE(150148), t235234, uint32_t(2)); }); });
(void)({ const Value t235235 = self; ({ const Value t235236[] = {Value(2.0), listed({TX(13978), TX(13974), TX(13979)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235235, NM(2767), SITE(150149), t235236, uint32_t(3)); }); });
(void)({ const Value t235237 = self; ({ const Value t235238[] = {Value(0.3), Value(2.0), TX(13982), made(SHAPE(2267), {Value(1.4)})}; invoke(t235237, NM(3596), SITE(150150), t235238, uint32_t(4)); }); });
(void)({ const bool t235239 = true; set(n3_95137, NM(1930), Value(t235239), SITE(150151)); t235239; });
break;
}
case 17: {
(void)({ const Value t235240 = self; ({ const Value t235241[] = {Value(2.0), Value(0.3)}; invoke(t235240, NM(2102), SITE(150152), t235241, uint32_t(2)); }); });
(void)({ const Value t235242 = self; ({ const Value t235243[] = {Value(3.0), TX(986), made(SHAPE(2266), {Value(1.0), Value(true)})}; invoke(t235242, NM(2767), SITE(150153), t235243, uint32_t(3)); }); });
(void)({ const Value t235244 = self; ({ const Value t235245[] = {Value(0.5), Value(2.0), TX(13974), made(SHAPE(2269), {Value(1.3), Value(0.7)})}; invoke(t235244, NM(3596), SITE(150154), t235245, uint32_t(4)); }); });
(void)({ const Value t235246 = self; ({ const Value t235247[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2267), {Value(0.8)})}; invoke(t235246, NM(3596), SITE(150155), t235247, uint32_t(4)); }); });
(void)({ const double t235248 = 0.8; set(self, NM(3582), Value(t235248), SITE(150156)); t235248; });
(void)({ const bool t235249 = true; set(n3_95137, NM(954), Value(t235249), SITE(150157)); t235249; });
break;
}
case 18: {
(void)({ const bool t235250 = true; set(n3_95137, NM(1206), Value(t235250), SITE(150158)); t235250; });
(void)({ const bool t235252 = ({ const bool t235251 = false; set(n3_95137, NM(3600), Value(t235251), SITE(150159)); t235251; }); set(n3_95137, NM(2403), Value(t235252), SITE(150160)); t235252; });
if (truthy(get(get(n3_95137, NM(2341), SITE(150161)), NM(1981), SITE(150162)))) {
{
(void)({ const Value t235253 = self; invoke(t235253, NM(1334), SITE(150163), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235254 = self; ({ const Value t235255[] = {Value(2.0), Value(0.4)}; invoke(t235254, NM(2102), SITE(150164), t235255, uint32_t(2)); }); });
(void)({ const Value t235256 = self; ({ const Value t235257[] = {Value(3.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235256, NM(2767), SITE(150165), t235257, uint32_t(3)); }); });
(void)({ const Value t235258 = self; ({ const Value t235259[] = {Value(0.8), Value(3.0), TX(13981), made(SHAPE(2267), {Value((1.3 + (0.8 * num(({ const Value t235260 = self; invoke(t235260, NM(1269), SITE(150166), nullptr, uint32_t(0)); })))))})}; invoke(t235258, NM(3596), SITE(150167), t235259, uint32_t(4)); }); });
(void)({ const Value t235261 = self; ({ const Value t235262[] = {Value(0.7), Value(3.0), TX(13983), made(SHAPE(2267), {Value((4.0 + (2.0 * num(({ const Value t235263 = self; invoke(t235263, NM(1269), SITE(150168), nullptr, uint32_t(0)); })))))})}; invoke(t235261, NM(3596), SITE(150169), t235262, uint32_t(4)); }); });
(void)({ const double t235264 = 0.5; set(self, NM(3582), Value(t235264), SITE(150170)); t235264; });
(void)({ const bool t235265 = true; set(n3_95137, NM(954), Value(t235265), SITE(150171)); t235265; });
(void)({ const Value t235266 = self; invoke(t235266, NM(3601), SITE(150172), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235267 = self; invoke(t235267, NM(2403), SITE(150173), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235268 = self; invoke(t235268, NM(3602), SITE(150174), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235269 = p_95138; const Value t235271 = get(t235269, NM(3587), SITE(150175)); const double t235272 = (num(t235271) + 1.0); set(t235269, NM(3587), Value(t235272), SITE(150176)); t235272; });
(void)({ const Value t235273 = self; ({ const Value t235274[] = {Value(1.0), (less(get(p_95138, NM(3587), SITE(150177)), Value(1.0), 1) ? TX(731) : listed({TX(13979), TX(13978), TX(731)})), made(SHAPE(2265), {Value(0.4)})}; invoke(t235273, NM(2767), SITE(150178), t235274, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235275 = self; invoke(t235275, NM(3603), SITE(150179), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235276 = get(self, NM(122), SITE(150180)); set(n3_95137, NM(479), t235276, SITE(150181)); t235276; });
(void)({ const Value t235277 = get(d_95135, NM(95), SITE(150182)); set(n3_95137, NM(2051), t235277, SITE(150183)); t235277; });
(void)({ const Value t235278 = get(d_95135, NM(96), SITE(150184)); set(n3_95137, NM(1861), t235278, SITE(150185)); t235278; });
break;
}
case 24: {
(void)({ const Value t235279 = self; ({ const Value t235280[] = {d_95135}; invoke(t235279, NM(3604), SITE(150186), t235280, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235281 = self; ({ const Value t235282[] = {({ const Value t235284 = ({ const Value t235283 = get(d_95135, NM(95), SITE(150187)); !t235283.none() ? t235283 : get(d_95135, NM(1829), SITE(150188)); }); !t235284.none() ? t235284 : Value(100.0); })}; invoke(t235281, NM(3605), SITE(150189), t235282, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235285 = self; ({ const Value t235286[] = {d_95135}; invoke(t235285, NM(3606), SITE(150190), t235286, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235287 = self; ({ const Value t235288[] = {({ const Value t235289 = get(d_95135, NM(96), SITE(150191)); !t235289.none() ? t235289 : Value(99.0); })}; invoke(t235287, NM(3607), SITE(150192), t235288, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 143353
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95319 = c.fn->held_()[0];  Value o_95323 = c[0]; 
return Value((!equal(o_95323, v_95319) && ({ Value t236119 = get(o_95323, NM(504), SITE(150987)); less(t236119, get(self, NM(122), SITE(150988)), 1); })));
}
// function 143388
Value w16379(const Call& c) { (void)c;     Value r_95335 = c[0]; 
return ({ const Value t236165 = r_95335; invoke(t236165, NM(1216), SITE(151031), nullptr, uint32_t(0)); });
}
// work 143673
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value e_95450 = c[0]; 
return Value(({ double t236575 = (equal(get(e_95450, NM(1900), SITE(151441)), Value(6.0)) ? (0.35 * num(({ const Value t236568[] = {e_95450, Value(8.0), Value(13.0)}; call(G.hours_4389, undefined, t236568, uint32_t(3)); }))) : ({ Value t236573 = ({ const Value t236569[] = {e_95450}; call(G.week_4390, undefined, t236569, uint32_t(1)); }); (num(t236573) * num(({ Value t236572 = ({ const Value t236570[] = {e_95450, Value(7.2), Value(11.9)}; call(G.hours_4389, undefined, t236570, uint32_t(3)); }); add(t236572, ({ const Value t236571[] = {e_95450, Value(13.0), Value(16.9)}; call(G.hours_4389, undefined, t236571, uint32_t(3)); })); }))); })); (t236575 * num(({ const Value t236574[] = {get(e_95450, NM(262), SITE(151442)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t236574, uint32_t(3)); }))); }));
}
// function 143785
Value w16517(const Call& c) { (void)c;     Value e_95555 = c[0]; 
return Value((({ Value t237315 = ({ const Value t237310 = e_95555; ({ const Value t237311[] = {TX(3334), TX(182), TX(52)}; invoke(t237310, NM(53), SITE(151807), t237311, uint32_t(3)); }); }); (num(t237315) * num(({ Value t237314 = ({ const Value t237312 = e_95555; ({ const Value t237313[] = {Value((-3.0)), Value(2.0)}; invoke(t237312, NM(377), SITE(151808), t237313, uint32_t(2)); }); }); add(t237314, Value((0.08 * num(get(e_95555, NM(326), SITE(151809)))))); }))); }) * 0.8));
}
// dry5 143881
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value((1.0 - num(({ const Value t237990[] = {Value((num(get(e_95648, NM(103), SITE(152119))) * 4.0))}; call(G.lim3_4385, undefined, t237990, uint32_t(1)); }))));
}
// function 143915
Value w16631(const Call& c) { (void)c;     Value e_95672 = c[0]; 
return Value(1.0);
}
// do 144491
Value w16835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153386)))) {
return undefined;
}
(void)({ const Value t239804 = self; ({ const Value t239805[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239804, NM(954), SITE(153387), t239805, uint32_t(3)); }); });
(void)({ const Value t239806 = self; ({ const Value t239807[] = {Value(1.5), Value(0.4)}; invoke(t239806, NM(1604), SITE(153388), t239807, uint32_t(2)); }); });
return undefined;
}
// vacuum 144614
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96083 = c[0]; 
Value t_96084 = get(self, NM(122), SITE(153563));
if (truthy(({ const Value t240003 = ({ const bool t240002 = less(get(self, NM(523), SITE(153564)), Value(40.0), 0); t240002 ? Value(t240002) : get(o_96083, NM(2321), SITE(153565)); }); truthy(t240003) ? t240003 : Value(less(get(o_96083, NM(197), SITE(153566)), Value(0.0), 1)); }))) {
{
(void)({ const double t240005 = ({ Value t240004 = get(self, NM(388), SITE(153567)); Jmax(num(t240004), num(add(t_96084, Value(30.0)))); }); set(self, NM(388), Value(t240005), SITE(153568)); t240005; });
return undefined;
}
}
if (less(t_96084, get(self, NM(388), SITE(153569)), 0)) {
return undefined;
}
Value k_96085 = (less(({ const Value t240007 = self; invoke(t240007, NM(1269), SITE(153571), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14074) : (less(({ const Value t240006 = self; invoke(t240006, NM(1269), SITE(153570), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14075) : TX(14076))); Value L3_96086 = ({ const Value t240008 = self; ({ const Value t240009[] = {k_96085}; invoke(t240008, NM(3692), SITE(153572), t240009, uint32_t(1)); }); });
(void)({ const Value t240012 = ({ Value t240011 = add(t_96084, Value(75.0)); add(t240011, Value((150.0 * num(({ const Value t240010 = self; invoke(t240010, NM(1269), SITE(153573), nullptr, uint32_t(0)); }))))); }); set(self, NM(388), t240012, SITE(153574)); t240012; });
if (!truthy(lengthOf(L3_96086, SITE(153575)))) {
return undefined;
}
Value c2_96087 = element(L3_96086, double(i32(({ Value t240014 = ({ const Value t240013 = self; invoke(t240013, NM(1269), SITE(153576), nullptr, uint32_t(0)); }); (num(t240014) * num(lengthOf(L3_96086, SITE(153577)))); })) | i32(0.0)));
(void)({ Value t240016; t240016 = ({ const Value t240017 = get(self, NM(112), SITE(153578)); const Value t240018 = get(t240017, NM(3622), SITE(153579)); if (t240018.none()) goto L240015; ({ const Value t240019[] = {c2_96087, element(made(SHAPE(2304), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_96085), Value(!equal(k_96085, TX(14074)))}; call(t240018, t240017, t240019, uint32_t(3)); }); }); L240015: t240016; });
(void)({ Value t240021; t240021 = ({ const Value t240022 = self; const Value t240023 = get(t240022, NM(1912), SITE(153580)); if (t240023.none()) goto L240020; ({ const Value t240024[] = {made(SHAPE(2305), {t_96084, c2_96087})}; call(t240023, t240022, t240024, uint32_t(1)); }); }); L240020: t240021; });
return undefined;
}
// function 145288
Value w16921(const Call& c) { (void)c;   const Value s2_96362 = c.fn->held_()[0]; const Value f3_96363 = c.fn->held_()[1]; const Value g_96364 = c.fn->held_()[2];   
for (Walk t241094(listed({s2_96362, f3_96363, g_96364})); t241094.next();) { Value q2_96367 = t241094.now();
{ try {
(void)({ const Value t241096 = q2_96367; invoke(t241096, NM(3562), SITE(154606), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241095) { (void)t241095; 
} }
}
return undefined;
}
// function 145356
Value w16934(const Call& c) { (void)c;   const Value c2_96385 = c.fn->held_()[0]; const Value b_96386 = c.fn->held_()[1];  Value ok2_96387 = c[0]; Value no_96388 = c[1]; 
Value p_96389 = ({ const Value t241186 = c2_96385; ({ const Value t241187[] = {({ const Value t241188 = b_96386; ({ const Value t241189[] = {Value(0.0)}; invoke(t241188, NM(211), SITE(154700), t241189, uint32_t(1)); }); }), ok2_96387, no_96388}; invoke(t241186, NM(3646), SITE(154701), t241187, uint32_t(3)); }); });
(void)({ Value t241191; t241191 = ({ const Value t241192 = p_96389; if (t241192.none()) goto L241190; const Value t241193 = get(t241192, NM(1219), SITE(154702)); if (t241193.none()) goto L241190; ({ const Value t241194[] = {ok2_96387, no_96388}; call(t241193, t241192, t241194, uint32_t(2)); }); }); L241190: t241191; });
return undefined;
}
// ring 145570
Value w16949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96458 = c[0]; Value E2_96459 = c[1]; 
Value R3_96460 = get(c2_96458, NM(3745), SITE(155077)); double n3_96461 = std::ceil((num(R3_96460) * Jmin(3.4, num(({ Value t241524 = get(E2_96459, NM(534), SITE(155078)); add(t241524, Value((num(({ const Value t241523 = ({ Value t241519; t241519 = ({ const Value t241522 = ({ const Value t241520 = get(E2_96459, NM(533), SITE(155079)); ({ const Value t241521[] = {Value((-1.0))}; invoke(t241520, NM(53), SITE(155080), t241521, uint32_t(1)); }); }); if (t241522.none()) goto L241518; element(t241522, 0.0); }); L241518: t241519; }); truthy(t241523) ? t241523 : Value(0.0); })) * 0.55))); }))))); Value G16_96462 = ({ const Value t241525[] = {Value(n3_96461)}; construct(global(NM(510), SITE(155081)), t241525, uint32_t(1)); }); Value A3_96463 = ({ const Value t241526[] = {Value((double(i32(n3_96461) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155082)), t241526, uint32_t(1)); }); Value b_96464 = ({ const Value t241527 = c2_96458; ({ const Value t241528[] = {Value(2.0), Value(n3_96461), R3_96460}; invoke(t241527, NM(3746), SITE(155083), t241528, uint32_t(3)); }); });
double sum5_96465 = 0.0;

(void)({ double t241530 = ({ double t241529 = (truthy(lengthOf(get(E2_96459, NM(533), SITE(155084)), SITE(155085))) ? 0.28 : 1.0); (t241529 * std::exp((((-6.9) * 0.012) / num(get(E2_96459, NM(534), SITE(155086)))))); }); f16950(Value(0.012), n3_96461, Value(t241530), (num(get(E2_96459, NM(534), SITE(155087))) / 6.9), 0.0, R3_96460, n3_96461, G16_96462); });
for (Walk t241531(get(E2_96459, NM(533), SITE(155088))); t241531.next();) { const Value t241532 = listOf(t241531.now()); Value at14_96478 = element(t241532, 0.0); Value k2_96479 = element(t241532, 1.0);
(void)({ double t241533 = (0.6 * num(R3_96460)); f16950(at14_96478, t241533, k2_96479, 0.05, (0.012 * num(R3_96460)), R3_96460, n3_96461, G16_96462); });
}
{ double i_96480 = 0.0;
for (; ({ double t241535 = i_96480; less(Value(t241535), lengthOf(A3_96463, SITE(155089)), 0); }); (i_96480 = (i_96480 + 1.0))) {
(void)({ double t241538 = i_96480; ({ const double t241537 = (1.0 - std::exp((({ double t241536 = ((-6.283) * num(get(E2_96459, NM(1503), SITE(155090)))); (t241536 * (1.0 - (((0.55 * i_96480) * 64.0) / n3_96461))); }) / num(R3_96460)))); put(A3_96463, Value(t241538), Value(t241537)); t241537; }); });
} }
{ double ch2_96481 = 0.0;
for (; (ch2_96481 < 2.0); (ch2_96481 = (ch2_96481 + 1.0))) {
{
Value x_96482 = ({ const Value t241540 = b_96464; ({ const Value t241541[] = {Value(ch2_96481)}; invoke(t241540, NM(3747), SITE(155091), t241541, uint32_t(1)); }); });
double y_96483 = 0.0; double z_96484 = 0.0; double r_96485 = double(i32((7919.0 * (ch2_96481 + 1.0))) | i32(0.0));
{ double i_96486 = 0.0;
for (; (i_96486 < n3_96461); (i_96486 = (i_96486 + 1.0))) {
{
(void)(r_96485 = double(i32((Jimul(r_96485, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96487 = element(A3_96463, double(i32(i_96486) >> (u32(6.0) & 31)));
(void)(y_96483 = ({ double t241544 = y_96483; (t241544 + (num(a2_96487) * ({ double t241543 = (r_96485 / 2147483648.0); (t241543 - y_96483); }))); }));
(void)(z_96484 = ({ double t241546 = z_96484; (t241546 + (num(a2_96487) * ({ double t241545 = y_96483; (t241545 - z_96484); }))); }));
double v_96488 = ({ double t241547 = z_96484; (t241547 * num(element(G16_96462, i_96486))); });
(void)({ const double t241548 = v_96488; put(x_96482, Value(i_96486), Value(t241548)); t241548; });
(void)(sum5_96465 = (sum5_96465 + (v_96488 * v_96488)));
}
} }
}
} }
double k_96467 = (1.0 / std::sqrt((sum5_96465 / 2.0)));
{ double ch2_96489 = 0.0;
for (; (ch2_96489 < 2.0); (ch2_96489 = (ch2_96489 + 1.0))) {
{
Value x_96490 = ({ const Value t241550 = b_96464; ({ const Value t241551[] = {Value(ch2_96489)}; invoke(t241550, NM(3747), SITE(155092), t241551, uint32_t(1)); }); });
{ double i_96491 = 0.0;
for (; (i_96491 < n3_96461); (i_96491 = (i_96491 + 1.0))) {
(void)({ const Value t241553 = x_96490; const Value t241554 = Value(i_96491); const Value t241555 = element(t241553, t241554); const double t241556 = (num(t241555) * k_96467); put(t241553, t241554, Value(t241556)); t241556; });
} }
}
} }
return b_96464;
}
// function 146247
Value w17030(const Call& c) { (void)c;   const Value file2_96785 = c.fn->held_()[0];  Value r_96791 = c[0]; 
if (!truthy(get(r_96791, NM(1215), SITE(155970)))) {
throw Thrown{({ Value t242529 = add(file2_96785, TX(197)); add(t242529, get(r_96791, NM(2635), SITE(155971))); })};
}
return ({ const Value t242530 = r_96791; invoke(t242530, NM(3630), SITE(155972), nullptr, uint32_t(0)); });
}
// function 146316
Value w17047(const Call& c) { (void)c;   const Value news_96833 = c.fn->held_()[0];  Value q2_96848 = c[0]; 
return listed({q2_96848, ({ const Value t242645[] = {q2_96848}; call(news_96833, undefined, t242645, uint32_t(1)); })});
}
// any 146528
Value w17116(const Call& c) { (void)c;     Value l_97019 = c[0]; 
return element(l_97019, double(i32(({ double t243095 = chance(); (t243095 * num(lengthOf(l_97019, SITE(156370)))); })) | i32(0.0)));
}
// constructor 146595
Value w17117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97020 = c[0]; 
(void)({ const Value t243097 = (truthy(el2_97020) ? ({ const Value t243096[] = {el2_97020, null, null}; construct(G.Surface_48, t243096, uint32_t(3)); }) : null); set(self, NM(77), t243097, SITE(156371)); t243097; });
(void)({ const Value t243098 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t243098, SITE(156372)); t243098; });
(void)({ Value t243101 = get(self, NM(1988), SITE(156375)); ({ const bool t243100 = ({ const bool t243099 = true; set(get(self, NM(1988), SITE(156373)), NM(1199), Value(t243099), SITE(156374)); t243099; }); set(t243101, NM(872), Value(t243100), SITE(156376)); t243100; }); });
(void)({ const Value t243102 = made(SHAPE(2233), {Value(function(w17118, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243102, SITE(156377)); t243102; });
(void)({ const double t243103 = 0.0; set(self, NM(1058), Value(t243103), SITE(156378)); t243103; });
(void)({ const double t243112 = ({ const double t243111 = ({ const double t243110 = ({ const double t243109 = ({ const double t243108 = ({ const double t243107 = ({ const double t243106 = ({ const double t243105 = ({ const double t243104 = 0.0; set(self, NM(3682), Value(t243104), SITE(156379)); t243104; }); set(self, NM(570), Value(t243105), SITE(156380)); t243105; }); set(self, NM(314), Value(t243106), SITE(156381)); t243106; }); set(self, NM(2155), Value(t243107), SITE(156382)); t243107; }); set(self, NM(490), Value(t243108), SITE(156383)); t243108; }); set(self, NM(80), Value(t243109), SITE(156384)); t243109; }); set(self, NM(123), Value(t243110), SITE(156385)); t243110; }); set(self, NM(2751), Value(t243111), SITE(156386)); t243111; }); set(self, NM(53), Value(t243112), SITE(156387)); t243112; });
(void)({ const Value t243113 = Value(array()); set(self, NM(2193), t243113, SITE(156388)); t243113; });
(void)({ const Value t243114 = Value(array()); set(self, NM(1271), t243114, SITE(156389)); t243114; });
(void)({ const Value t243116 = ({ const Value t243115[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243115, uint32_t(3)); }); set(self, NM(760), t243116, SITE(156390)); t243116; });
(void)({ const Value t243117 = made(SHAPE(2361), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1658), t243117, SITE(156391)); t243117; });
return self;
}
// marks 148470
Value w17292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98065 = c[0]; Value k_98066 = c[1]; 
Value K_98067 = get(self, NM(988), SITE(158841));
if ((!truthy(({ Value t245974; t245974 = ({ const Value t245975 = K_98067; if (t245975.none()) goto L245973; get(t245975, NM(423), SITE(158842)); }); L245973: t245974; })) || less(get(get(K_98067, NM(120), SITE(158843)), NM(2906), SITE(158844)), Value(0.5), 1))) {
return undefined;
}
const Value t245976 = K_98067; needObject(t245976); Value c2_98068 = get(t245976, NM(128), SITE(158845)); Value box10_98069 = get(t245976, NM(82), SITE(158846)); Value right_98070 = get(t245976, NM(300), SITE(158847)); Value s2_98071 = get(t245976, NM(77), SITE(158848)); Value L3_98072 = get(t245976, NM(171), SITE(158849)); Value S37_98073 = get(t245976, NM(1745), SITE(158850)); double y02_98074 = (num(element(get(K_98067, NM(423), SITE(158851)), 0.0)) - 3.0); Value y12_98075 = element(get(K_98067, NM(423), SITE(158852)), 1.0); Value near13_98077 = ({ const Value t245977 = get(self, NM(197), SITE(158853)); !t245977.none() ? t245977 : Value((y02_98074 + 60.0)); }); Value far7_98078 = ({ const Value t245978 = get(self, NM(337), SITE(158854)); !t245978.none() ? t245978 : Value((y02_98074 + 14.0)); }); double edge5_98079 = Jmin(num(y12_98075), num(add(near13_98077, Value(((3.25 * (num(near13_98077) - num(far7_98078))) / 3.7))))); Value pale2_98080 = (equal(get(S37_98073, NM(66), SITE(158855)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98081 = Value(function(w17294, "ink", 1, {L3_98072, K_98067}, 2)); Value flat10_98082 = Value(function(w17295, "flat10", 1, {self}, 2));
(void)({ const Value t245979 = c2_98068; invoke(t245979, NM(31), SITE(158856), nullptr, uint32_t(0)); });
(void)({ const Value t245980 = c2_98068; const Value t245982 = get(t245980, NM(45), SITE(158857)); const double t245983 = (num(t245982) * 0.86); set(t245980, NM(45), Value(t245983), SITE(158858)); t245983; });
if ((!equal(get(S37_98073, NM(483), SITE(158859)), TX(458)) && !equal(get(S37_98073, NM(483), SITE(158860)), TX(2409)))) {
{
if (f17296(Value((-0.4)), Value(0.1), box10_98069, right_98070, K_98067, s2_98071, k_98066)) {
{
(void)({ const Value t245985 = ({ const Value t245984[] = {pale2_98080}; call(flat10_98082, undefined, t245984, uint32_t(1)); }); set(c2_98068, NM(25), t245985, SITE(158861)); t245985; });
(void)({ const Value t245986 = c2_98068; ({ const Value t245987[] = {f17293(Value((-0.09)), box10_98069, K_98067, s2_98071, k_98066), Value(y02_98074), Value(Jmax(2.0, (0.18 * num(k_98066)))), Value((edge5_98079 - y02_98074))}; invoke(t245986, NM(44), SITE(158862), t245987, uint32_t(4)); }); });
(void)({ const Value t245988 = c2_98068; const Value t245990 = get(t245988, NM(45), SITE(158863)); const double t245991 = (num(t245990) * 0.8); set(t245988, NM(45), Value(t245991), SITE(158864)); t245991; });
(void)({ const Value t245992 = c2_98068; ({ const Value t245993[] = {f17293(Value((-0.33)), box10_98069, K_98067, s2_98071, k_98066), Value(y02_98074), Value(Jmax(1.0, (0.06 * num(k_98066)))), Value((edge5_98079 - y02_98074))}; invoke(t245992, NM(44), SITE(158865), t245993, uint32_t(4)); }); });
(void)({ const Value t245994 = c2_98068; const Value t245996 = get(t245994, NM(45), SITE(158866)); const double t245997 = (num(t245996) / 0.8); set(t245994, NM(45), Value(t245997), SITE(158867)); t245997; });
}
}
if (f17296(finish2_98065, add(finish2_98065, Value(1.7)), box10_98069, right_98070, K_98067, s2_98071, k_98066)) {
{ double i_98093 = 0.0;
for (; (i_98093 < 16.0); (i_98093 = (i_98093 + 1.0))) {
for (Walk t245999(listed({Value(0.0), Value(1.0)})); t245999.next();) { Value j_98094 = t245999.now();
{
double a2_98095 = (y02_98074 + (((edge5_98079 - y02_98074) * i_98093) / 16.0));
(void)({ const Value t246001 = ({ const Value t246000[] = {(truthy(double(i32(num(add(Value(i_98093), j_98094))) & i32(1.0))) ? pale2_98080 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98082, undefined, t246000, uint32_t(1)); }); set(c2_98068, NM(25), t246001, SITE(158868)); t246001; });
(void)({ const Value t246002 = c2_98068; ({ const Value t246003[] = {f17293(add(finish2_98065, Value((num(j_98094) * 0.8))), box10_98069, K_98067, s2_98071, k_98066), Value(a2_98095), Value(((0.8 * num(k_98066)) + 0.5)), Value((((edge5_98079 - y02_98074) / 16.0) + 0.5))}; invoke(t246002, NM(44), SITE(158869), t246003, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t246004 = c2_98068; invoke(t246004, NM(38), SITE(158870), nullptr, uint32_t(0)); });
if (less(get(c2_98068, NM(45), SITE(158871)), Value(0.98), 1)) {
{
double m4_98097 = (num(k_98066) * 0.62);
for (Walk t246005(({ const Value t246006 = get(self, NM(101), SITE(158872)); truthy(t246006) ? t246006 : Value(array()); })); t246005.next();) { Value f3_98099 = t246005.now();
{
if (!({ double t246007 = (num(element(element(get(f3_98099, NM(221), SITE(158873)), 0.0), 0.0)) - 1.0); f17296(Value(t246007), add(element(element(get(f3_98099, NM(221), SITE(158874)), 2.0), 0.0), Value(1.0)), box10_98069, right_98070, K_98067, s2_98071, k_98066); })) {
continue;
}
Value base10_98100 = ({ const Value t246008[] = {f17297(((-7.15) - num(element(get(f3_98099, NM(236), SITE(158875)), 1.0))), far7_98078, y02_98074, near13_98077), Value(y02_98074), y12_98075}; call(G.clamp4_220, undefined, t246008, uint32_t(3)); });
(void)({ const Value t246011 = ({ const Value t246009 = self; ({ const Value t246010[] = {get(f3_98099, NM(128), SITE(158876)), get(f3_98099, NM(135), SITE(158877)), get(f3_98099, NM(122), SITE(158878))}; invoke(t246009, NM(284), SITE(158879), t246010, uint32_t(3)); }); }); set(c2_98068, NM(25), t246011, SITE(158880)); t246011; });
(void)({ const Value t246012 = c2_98068; invoke(t246012, NM(159), SITE(158881), nullptr, uint32_t(0)); });
if (truthy(get(f3_98099, NM(112), SITE(158882)))) {
{
double r_98101 = (({ Value t246013 = element(element(get(f3_98099, NM(221), SITE(158883)), 1.0), 0.0); (num(t246013) - num(element(element(get(f3_98099, NM(221), SITE(158884)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t246014 = c2_98068; ({ const Value t246015[] = {f17293(add(element(element(get(f3_98099, NM(221), SITE(158885)), 0.0), 0.0), Value(r_98101)), box10_98069, K_98067, s2_98071, k_98066), Value(({ double t246017 = (num(base10_98100) - (num(add(element(element(get(f3_98099, NM(221), SITE(158886)), 0.0), 1.0), Value(r_98101))) * m4_98097)); (t246017 + ((({ Value t246016 = element(get(f3_98099, NM(236), SITE(158887)), 1.0); (num(t246016) - num(get(f3_98099, NM(217), SITE(158888)))); }) * m4_98097) * 0.25)); })), Value(Jmax(0.3, (r_98101 * m4_98097))), Value(0.0), Value(G.TAU66_4477)}; invoke(t246014, NM(175), SITE(158889), t246015, uint32_t(5)); }); });
(void)({ const Value t246018 = c2_98068; invoke(t246018, NM(161), SITE(158890), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t246019 = get(f3_98099, NM(221), SITE(158891)); ({ const Value t246020[] = {Value(function(w17298, "", 2, {base10_98100, Value(m4_98097), f3_98099, c2_98068, box10_98069, K_98067, s2_98071, k_98066}, 2))}; invoke(t246019, NM(21), SITE(158892), t246020, uint32_t(1)); }); });
(void)({ const Value t246021 = c2_98068; invoke(t246021, NM(161), SITE(158893), nullptr, uint32_t(0)); });
}
}
if (({ double t246022 = (G.TREE4_4487 - 1.0); f17296(Value(t246022), Value((G.TREE4_4487 + 1.0)), box10_98069, right_98070, K_98067, s2_98071, k_98066); })) {
(void)({ const Value t246023 = self; ({ const Value t246024[] = {f17293(Value(G.TREE4_4487), box10_98069, K_98067, s2_98071, k_98066), f17297((-1.85), far7_98078, y02_98074, near13_98077), Value((num(k_98066) * 0.8)), ink_98081, S37_98073}; invoke(t246023, NM(3786), SITE(158894), t246024, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t246026 = get(S37_98073, NM(249), SITE(158895)); truthy(t246026) ? t246026 : Value(!({ double t246025 = (num(finish2_98065) - 6.0); f17296(Value(t246025), add(finish2_98065, Value(6.0)), box10_98069, right_98070, K_98067, s2_98071, k_98066); })); }))) {
return undefined;
}
double foot8_98084 = y02_98074; double m3_98085 = (num(k_98066) * 0.6);
if (truthy(get(S37_98073, NM(552), SITE(158896)))) {
{
Value bam_98115 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98116 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t246027(listed({Value(0.0), Value(0.13)})); t246027.next();) { Value e_98117 = t246027.now();
(void)({ Value t246029 = listed({listed({Value((num(e_98117) - 0.05)), Value(0.0)}), listed({add(e_98117, Value(0.05)), Value(0.0)}), listed({add(e_98117, Value(0.09)), Value(5.3)}), listed({e_98117, Value(5.3)})}); f17300(t246029, ({ const Value t246028[] = {bam_98115, Value((truthy(e_98117) ? 0.84 : 1.0))}; call(G.dim11_4486, undefined, t246028, uint32_t(2)); }), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
}
(void)({ Value t246030 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17300(t246030, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
(void)({ Value t246031 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17300(t246031, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
{ double i_98118 = 0.0;
for (; (i_98118 < 26.0); (i_98118 = (i_98118 + 1.0))) {
{
const Value t246034 = listOf(({ double t246033 = (0.06 + (0.1 * std::sin((i_98118 * 1.1)))); f17299(Value(t246033), Value((0.5 + (i_98118 * 0.16))), finish2_98065, m3_98085, foot8_98084, box10_98069, K_98067, s2_98071, k_98066); })); Value x_98119 = element(t246034, 0.0); Value y_98120 = element(t246034, 1.0);
(void)({ const Value t246035 = f17294(element(gold_98116, (truthy(Jmod(i_98118, 4.0)) ? 0.0 : 1.0)), L3_98072, K_98067); set(c2_98068, NM(25), t246035, SITE(158897)); t246035; });
(void)({ const Value t246036 = c2_98068; invoke(t246036, NM(159), SITE(158898), nullptr, uint32_t(0)); });
(void)({ const Value t246037 = c2_98068; ({ const Value t246038[] = {x_98119, y_98120, Value(Jmax(1.0, (0.1 * m3_98085))), Value(0.0), Value(G.TAU66_4477)}; invoke(t246037, NM(175), SITE(158899), t246038, uint32_t(5)); }); });
(void)({ const Value t246039 = c2_98068; invoke(t246039, NM(161), SITE(158900), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98121 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17300(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98121, ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066);
(void)({ Value t246041 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17300(t246041, ({ const Value t246040[] = {steel_98121, Value(0.8)}; call(G.dim11_4486, undefined, t246040, uint32_t(2)); }), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
(void)({ Value t246042 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17300(t246042, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
{ double j_98122 = 0.0;
for (; (j_98122 < 3.0); (j_98122 = (j_98122 + 1.0))) {
(void)({ Value t246044 = listed({listed({Value(((-0.34) + (double(i32(j_98122) & i32(1.0)) * 0.34))), Value((5.9 + (j_98122 * 0.43)))}), listed({Value((double(i32(j_98122) & i32(1.0)) * 0.34)), Value((5.9 + (j_98122 * 0.43)))}), listed({Value((double(i32(j_98122) & i32(1.0)) * 0.34)), Value((6.33 + (j_98122 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98122) & i32(1.0)) * 0.34))), Value((6.33 + (j_98122 * 0.43)))})}); f17300(t246044, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98081, c2_98068, L3_98072, K_98067, finish2_98065, m3_98085, foot8_98084, box10_98069, s2_98071, k_98066); });
} }
}
}
return undefined;
}
// function 148516
Value w17301(const Call& c) { (void)c;   const Value c2_98068 = c.fn->held_()[0]; const Value finish2_98065 = c.fn->held_()[1]; const double m3_98085 = num(c.fn->held_()[2]); const double foot8_98084 = num(c.fn->held_()[3]); const Value box10_98069 = c.fn->held_()[4]; const Value K_98067 = c.fn->held_()[5]; const Value s2_98071 = c.fn->held_()[6]; const Value k_98066 = c.fn->held_()[7];  const Value t246068 = listOf(c[0]); Value a2_98112 = element(t246068, 0.0); Value b_98113 = element(t246068, 1.0); Value i_98114 = c[1]; 
return (truthy(i_98114) ? ({ const Value t246069 = c2_98068; ({ Arr* t246070 = array(1); spread(t246070, f17299(a2_98112, b_98113, finish2_98065, m3_98085, foot8_98084, box10_98069, K_98067, s2_98071, k_98066)); const Value t246070r = invoke(t246069, NM(165), SITE(158915), t246070->a, uint32_t(t246070->n)); keep(t246070); t246070r; }); }) : ({ const Value t246071 = c2_98068; ({ Arr* t246072 = array(1); spread(t246072, f17299(a2_98112, b_98113, finish2_98065, m3_98085, foot8_98084, box10_98069, K_98067, s2_98071, k_98066)); const Value t246072r = invoke(t246071, NM(166), SITE(158916), t246072->a, uint32_t(t246072->n)); keep(t246072); t246072r; }); }));
}
// afoot 149547
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98470 = ({ Value t247273; t247273 = ({ const Value t247274 = get(self, NM(924), SITE(160224)); if (t247274.none()) goto L247272; get(t247274, NM(95), SITE(160225)); }); L247272: t247273; }); Value f3_98471 = get(self, NM(441), SITE(160226));
return Value(((!!truthy(a2_98470) && !truthy(get(a2_98470, NM(928), SITE(160227)))) || ((!!truthy(f3_98471) && (std::fabs(num(({ const Value t247275 = get(self, NM(899), SITE(160228)); truthy(t247275) ? t247275 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98471, NM(520), SITE(160229)), TX(657)) || (equal(get(f3_98471, NM(520), SITE(160230)), TX(658)) && !!truthy(get(f3_98471, NM(197), SITE(160231))))))));
}
// arrow 149787
Value w17411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98567 = c[0]; Value w_98568 = c[1]; Value y_98569 = c[2]; 
if (!equal(({ const Value t247708 = ({ Value t247705; t247705 = ({ const Value t247707 = get(({ const Value t247706 = get(self, NM(3526), SITE(160754)); invoke(t247706, NM(3808), SITE(160755), nullptr, uint32_t(0)); }), NM(2327), SITE(160756)); if (t247707.none()) goto L247704; get(t247707, NM(79), SITE(160757)); }); L247704: t247705; }); !t247708.none() ? t247708 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98570 = get(self, NM(883), SITE(160758)); Value f3_98571 = get(self, NM(441), SITE(160759)); Value on13_98572 = ({ const Value t247710 = ({ const Value t247709 = get(D9_98570, NM(363), SITE(160760)); !truthy(t247709) ? t247709 : Value(!truthy(get(D9_98570, NM(431), SITE(160761)))); }); !truthy(t247710) ? t247710 : get(f3_98571, NM(522), SITE(160762)); });
(void)({ const Value t247715 = ({ Value t247714 = ({ const Value t247711 = get(self, NM(3822), SITE(160763)); truthy(t247711) ? t247711 : Value(0.0); }); add(t247714, Value((({ double t247713 = (truthy(on13_98572) ? 1.0 : 0.0); (t247713 - num(({ const Value t247712 = get(self, NM(3822), SITE(160764)); truthy(t247712) ? t247712 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3822), t247715, SITE(160765)); t247715; });
if (less(get(self, NM(3822), SITE(160766)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98573 = (Jmod((num(get(self, NM(123), SITE(160767))) * 1.45), 1.0) < 0.55); double X_98574 = Jround((num(w_98568) / 2.0)); double Y_98575 = Jround(num(y_98569));
(void)({ const Value t247716 = x_98567; invoke(t247716, NM(31), SITE(160768), nullptr, uint32_t(0)); });
(void)({ const double t247717 = (num(get(self, NM(3822), SITE(160769))) * 0.6); set(x_98567, NM(45), Value(t247717), SITE(160770)); t247717; });
(void)({ const Value t247718 = TX(14251); set(x_98567, NM(25), t247718, SITE(160771)); t247718; });
(void)({ const Value t247719 = x_98567; invoke(t247719, NM(159), SITE(160772), nullptr, uint32_t(0)); });
(void)({ const Value t247720 = x_98567; ({ const Value t247721[] = {Value((X_98574 + 4.0)), Value(Y_98575), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247720, NM(175), SITE(160773), t247721, uint32_t(5)); }); });
(void)({ const Value t247722 = x_98567; invoke(t247722, NM(161), SITE(160774), nullptr, uint32_t(0)); });
(void)({ const double t247723 = (num(get(self, NM(3822), SITE(160775))) * (lit6_98573 ? 1.0 : 0.25)); set(x_98567, NM(45), Value(t247723), SITE(160776)); t247723; });
(void)({ const Value t247724 = TX(14252); set(x_98567, NM(25), t247724, SITE(160777)); t247724; });
(void)({ const Value t247725 = x_98567; invoke(t247725, NM(159), SITE(160778), nullptr, uint32_t(0)); });
(void)({ const Value t247726 = x_98567; ({ const Value t247727[] = {Value((X_98574 + 13.0)), Value(Y_98575)}; invoke(t247726, NM(166), SITE(160779), t247727, uint32_t(2)); }); });
(void)({ const Value t247728 = x_98567; ({ const Value t247729[] = {Value((X_98574 + 4.0)), Value((Y_98575 - 7.0))}; invoke(t247728, NM(165), SITE(160780), t247729, uint32_t(2)); }); });
(void)({ const Value t247730 = x_98567; ({ const Value t247731[] = {Value((X_98574 + 4.0)), Value((Y_98575 - 3.0))}; invoke(t247730, NM(165), SITE(160781), t247731, uint32_t(2)); }); });
(void)({ const Value t247732 = x_98567; ({ const Value t247733[] = {Value((X_98574 - 5.0)), Value((Y_98575 - 3.0))}; invoke(t247732, NM(165), SITE(160782), t247733, uint32_t(2)); }); });
(void)({ const Value t247734 = x_98567; ({ const Value t247735[] = {Value((X_98574 - 5.0)), Value((Y_98575 + 3.0))}; invoke(t247734, NM(165), SITE(160783), t247735, uint32_t(2)); }); });
(void)({ const Value t247736 = x_98567; ({ const Value t247737[] = {Value((X_98574 + 4.0)), Value((Y_98575 + 3.0))}; invoke(t247736, NM(165), SITE(160784), t247737, uint32_t(2)); }); });
(void)({ const Value t247738 = x_98567; ({ const Value t247739[] = {Value((X_98574 + 4.0)), Value((Y_98575 + 7.0))}; invoke(t247738, NM(165), SITE(160785), t247739, uint32_t(2)); }); });
(void)({ const Value t247740 = x_98567; invoke(t247740, NM(164), SITE(160786), nullptr, uint32_t(0)); });
(void)({ const Value t247741 = x_98567; invoke(t247741, NM(161), SITE(160787), nullptr, uint32_t(0)); });
(void)({ const Value t247742 = x_98567; invoke(t247742, NM(38), SITE(160788), nullptr, uint32_t(0)); });
return undefined;
}
// function 150608
Value w17508(const Call& c) { (void)c;     Value b_98954 = c[0]; Value i_98955 = c[1]; 
return (truthy(({ const Value t248953 = get(b_98954, NM(3817), SITE(162090)); truthy(t248953) ? t248953 : Value(less(get(b_98954, NM(495), SITE(162091)), Value(0.3), 1)); })) ? i_98955 : Value((-1.0)));
}
// only 151562
Value w17572(const Call& c) { (void)c;     Value x_99073 = c[0]; 
return Value(!truthy(get(get(x_99073, NM(77), SITE(162322)), NM(2025), SITE(162323))));
}
// act 151930
Value w17691(const Call& c) { (void)c;     Value x_99175 = c[0]; Value k_99176 = c[1]; 
if (equal(k_99176, TX(14901))) {
(void)({ Value t249271 = get(x_99175, NM(181), SITE(162423)); ({ const double t249270 = ({ const double t249269 = 1.0; set(get(x_99175, NM(181), SITE(162421)), NM(3864), Value(t249269), SITE(162422)); t249269; }); set(t249271, NM(2000), Value(t249270), SITE(162424)); t249270; }); });
}
(void)({ const Value t249272 = k_99176; set(get(x_99175, NM(181), SITE(162425)), NM(3867), t249272, SITE(162426)); t249272; });
return undefined;
}
// none 152249
Value w17774(const Call& c) { (void)c;      
return TX(15288);
}
// tease 152276
Value w17786(const Call& c) { (void)c;      
return TX(15316);
}
// given 152689
Value w17842(const Call& c) { (void)c;      
return TX(2);
}
// noRuns 152970
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99494 = c[0]; Value t249677 = c[1]; if (t249677.undef()) t249677 = Value(2.0); Value dist_99495 = t249677; Value t249678 = c[2]; if (t249678.undef()) t249678 = TX(2); Value ground5_99496 = t249678; 
Value l_99497 = ({ const Value t249683 = ({ const Value t249682 = ({ Value t249680; t249680 = ({ const Value t249681 = car3_99494; if (t249681.none()) goto L249679; get(t249681, NM(1912), SITE(162847)); }); L249679: t249680; }); truthy(t249682) ? t249682 : Value(array()); }); ({ const Value t249684[] = {Value(function(w17913, "", 1, {}, 2))}; invoke(t249683, NM(52), SITE(162848), t249684, uint32_t(1)); }); }); Value same_99498 = ({ const Value t249685 = l_99497; ({ const Value t249686[] = {Value(function(w17914, "", 1, {dist_99495}, 2))}; invoke(t249685, NM(52), SITE(162849), t249686, uint32_t(1)); }); }); Value here3_99499 = ({ const Value t249687 = same_99498; ({ const Value t249688[] = {Value(function(w17915, "", 1, {ground5_99496}, 2))}; invoke(t249687, NM(52), SITE(162850), t249688, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99497, SITE(162851)))) {
return glue({TX(15346), ({ const Value t249689[] = {({ Value t249691; t249691 = ({ const Value t249692 = car3_99494; if (t249692.none()) goto L249690; get(t249692, NM(110), SITE(162852)); }); L249690: t249691; })}; call(G.ride4_4625, undefined, t249689, uint32_t(1)); }), TX(15347)});
}
if (!truthy(lengthOf(same_99498, SITE(162853)))) {
return glue({TX(15348), element(G.OVER3_4708, dist_99495), TX(2801)});
}
if (!truthy(lengthOf(here3_99499, SITE(162854)))) {
return (equal(ground5_99496, TX(14198)) ? TX(15349) : TX(15350));
}
return (truthy(({ const Value t249693 = here3_99499; ({ const Value t249694[] = {Value(function(w17916, "", 1, {}, 2))}; invoke(t249693, NM(55), SITE(162855), t249694, uint32_t(1)); }); })) ? TX(15351) : TX(15352));
}
// total 153042
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value l_99531 = c[0]; 
return ({ const Value t249734[] = {({ const Value t249740 = ({ const Value t249738 = ({ const Value t249736 = ({ Arr* t249735 = array(1); spread(t249735, l_99531); Value{t249735}; }); ({ const Value t249737[] = {Value(function(w17931, "", 1, {}, 2))}; invoke(t249736, NM(52), SITE(162890), t249737, uint32_t(1)); }); }); ({ const Value t249739[] = {Value(function(w17932, "", 2, {}, 2))}; invoke(t249738, NM(67), SITE(162891), t249739, uint32_t(1)); }); }); ({ const Value t249741[] = {Value(0.0), Value(8.0)}; invoke(t249740, NM(211), SITE(162892), t249741, uint32_t(2)); }); })}; call(G.sum3_4598, undefined, t249734, uint32_t(1)); });
}
// function 153523
Value w18024(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99659 = c.fn->held_()[0];  Value c2_99660 = c[0]; 
return ({ const Value t249987 = ({ const Value t249986[] = {s2_99659, c2_99660}; call(G.fit_4778, undefined, t249986, uint32_t(2)); }); !truthy(t249987) ? t249987 : Value((f4983(c2_99660) > 1200.0)); });
}
// weekText 154470
Value w18196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100010 = c[0]; 
return ({ const Value t251295 = ({ const Value t251294[] = {s2_100010}; call(G.weekSum_4798, undefined, t251294, uint32_t(1)); }); ({ const Value t251296[] = {Value(function(w18197, "", 1, {s2_100010}, 2))}; invoke(t251295, NM(16), SITE(164082), t251296, uint32_t(1)); }); });
}
// tuneLimits 154810
Value w18226(const Call& c) { (void)c;     Value car3_100070 = c[0]; 
return made(SHAPE(2484), {listed({Value(0.8), Value((truthy(get(get(car3_100070, NM(531), SITE(164175)), NM(1913), SITE(164176))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251414 = get(get(car3_100070, NM(531), SITE(164177)), NM(2050), SITE(164178)); !truthy(t251414) ? t251414 : Value(less(({ const Value t251413 = get(car3_100070, NM(676), SITE(164179)); truthy(t251413) ? t251413 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251415 = get(car3_100070, NM(1921), SITE(164180)); truthy(t251415) ? t251415 : Value(1.0); }), ({ const Value t251416 = get(car3_100070, NM(1921), SITE(164181)); truthy(t251416) ? t251416 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155679
Value w18299(const Call& c) { (void)c;   const Value id_100233 = c.fn->held_()[0];  Value c3_100243 = c[0]; 
return Value(({ Value t252149 = get(c3_100243, NM(49), SITE(164957)); equal(t252149, Value(num(id_100233))); }));
}
// ctx 155834
Value w18414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100439 = c[0]; 
return ({ const Value t252942 = G.TALE_4866; ({ const Value t252943[] = {s2_100439}; invoke(t252942, NM(1991), SITE(165759), t252943, uint32_t(1)); }); });
}
// function 156766
Value w18510(const Call& c) { (void)c;     Value c2_100664 = c[0]; 
return ({ const Value t253606 = c2_100664; ({ const Value t253607[] = {TX(797), Value(function(w18511, "", 1, {c2_100664}, 2))}; invoke(t253606, NM(2211), SITE(166598), t253607, uint32_t(2)); }); });
}
// plan 156842
Value w18538(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6839;
}
// HIGH 158639
Value w18814(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5039);
}
// function 158682
Value w18851(const Call& c) { (void)c;   Box* s2_101387 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101387->v = Value(Jmod((num(s2_101387->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159082
Value w18870(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101430 = c.fn->held_()[0]; Box* n3_101429 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101432 = c[0]; 
(void)({ const Value t255555 = get(p_101432, NM(7), SITE(168180)); invoke(t255555, NM(31), SITE(168181), nullptr, uint32_t(0)); });
(void)({ const Value t255556 = get(p_101432, NM(7), SITE(168182)); invoke(t255556, NM(159), SITE(168183), nullptr, uint32_t(0)); });
(void)({ const Value t255557 = get(p_101432, NM(7), SITE(168184)); ({ const Value t255558[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101430)))), Value(0.6), Value(1.0)}; invoke(t255557, NM(214), SITE(168185), t255558, uint32_t(4)); }); });
(void)({ const Value t255559 = get(p_101432, NM(7), SITE(168186)); invoke(t255559, NM(290), SITE(168187), nullptr, uint32_t(0)); });
(void)({ const Value t255560 = p_101432; ({ const Value t255561[] = {TX(16401), ({ Value t255562 = listed({TX(16402), TX(3852), TX(4141)}); element(t255562, n3_101429->v); }), G.INK11_5012, Value(0.01)}; invoke(t255560, NM(217), SITE(168188), t255561, uint32_t(4)); }); });
(void)({ const Value t255563 = p_101432; ({ const Value t255564[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255565 = listed({TX(16403), TX(4143), TX(3834)}); element(t255565, n3_101429->v); }), G.INK11_5012, Value(0.01)}; invoke(t255563, NM(112), SITE(168189), t255564, uint32_t(6)); }); });
(void)({ const Value t255566 = p_101432; ({ const Value t255567[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255568 = listed({TX(16404), TX(16405), TX(4471)}); element(t255568, n3_101429->v); }), Value(0.05)}; invoke(t255566, NM(175), SITE(168190), t255567, uint32_t(7)); }); });
(void)({ const Value t255569 = get(p_101432, NM(7), SITE(168191)); invoke(t255569, NM(38), SITE(168192), nullptr, uint32_t(0)); });
return undefined;
}
// function 159098
Value w18872(const Call& c) { (void)c;   const double S03_101438 = num(c.fn->held_()[0]); const Value u_101440 = c.fn->held_()[1]; const Value c2_101433 = c.fn->held_()[2];  Value p_101441 = c[0]; 
{ double r_101442 = 0.0;
for (; (r_101442 < 6.0); (r_101442 = (r_101442 + 1.0))) {
{ double n3_101443 = 0.0;
for (; (n3_101443 < 15.0); (n3_101443 = (n3_101443 + 1.0))) {
{
double a2_101444 = ({ double t255579 = ((S03_101438 + 0.45) + (r_101442 * 0.42)); (t255579 + (n3_101443 * 0.17)); }); double q2_101445 = (Jmod(({ double t255580 = (n3_101443 * 37.0); (t255580 + (r_101442 * 61.0)); }), 100.0) / 100.0);
if (((a2_101444 > (S03_101438 + 3.0)) || less(Value(q2_101445), u_101440, 1))) {
continue;
}
double y_101446 = ((0.95 + (r_101442 * 0.2)) + 0.2); double j_101447 = (0.05 * std::fabs(std::sin(((num(get(c2_101433, NM(122), SITE(168207))) * (6.0 + (q2_101445 * 4.0))) + (q2_101445 * 9.0)))));
(void)({ const Value t255581 = p_101441; ({ const Value t255582[] = {listed({listed({Value((a2_101444 - 0.03)), Value(((y_101446 - 0.06) + j_101447))}), listed({Value((a2_101444 - 0.05)), Value(((y_101446 + 0.05) + j_101447))})}), ({ Value t255583 = listed({TX(4142), TX(4143), TX(3834)}); element(t255583, Jmod(n3_101443, 3.0)); }), Value(0.02)}; invoke(t255581, NM(183), SITE(168208), t255582, uint32_t(3)); }); });
(void)({ const Value t255584 = p_101441; ({ const Value t255585[] = {listed({listed({Value((a2_101444 + 0.03)), Value(((y_101446 - 0.06) + j_101447))}), listed({Value((a2_101444 + 0.055)), Value(((y_101446 + 0.05) + j_101447))})}), ({ Value t255586 = listed({TX(4142), TX(4143), TX(3834)}); element(t255586, Jmod(n3_101443, 3.0)); }), Value(0.02)}; invoke(t255584, NM(183), SITE(168209), t255585, uint32_t(3)); }); });
(void)({ const Value t255587 = p_101441; ({ const Value t255588[] = {Value(a2_101444), Value(((y_101446 - 0.01) + j_101447)), Value(0.034), ({ Value t255589 = listed({TX(4142), TX(4143), TX(3834)}); element(t255589, Jmod(n3_101443, 3.0)); }), Value(0.0)}; invoke(t255587, NM(112), SITE(168210), t255588, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 159158
Value w18884(const Call& c) { (void)c;   const Value r_101482 = c.fn->held_()[0]; const Value c2_101476 = c.fn->held_()[1]; Box* n3_101480 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101485 = c[0]; 
return ({ const Value t255673 = p_101485; ({ const Value t255674[] = {Value(0.0), Value(0.0), Value(function(w18885, "", 1, {r_101482}, 2)), ({ double t255677 = ({ Value t255676 = get(c2_101476, NM(122), SITE(168308)); (num(t255676) * (1.4 + (1.2 * num(({ const Value t255675[] = {Value(3.0)}; call(r_101482, undefined, t255675, uint32_t(1)); }))))); }); add(Value(t255677), n3_101480->v); })}; invoke(t255673, NM(431), SITE(168309), t255674, uint32_t(4)); }); });
}
// S18 159201
Value w18891(const Call& c) { Globals& G = *now_; (void)c;     Value t_101503 = c[0]; Value a2_101504 = c[1]; Value b_101505 = c[2]; 
return ({ const Value t255716[] = {Value(({ double t255717 = (num(t_101503) - num(a2_101504)); (t255717 / (num(b_101505) - num(a2_101504))); }))}; call(G.ease16_5032, undefined, t255716, uint32_t(1)); });
}
// function 160404
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101901 = c[0]; 
(void)({ const Value t256999 = p3_101901; ({ const Value t257000[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t256999, NM(315), SITE(169172), t257000, uint32_t(3)); }); });
(void)({ const Value t257001 = p3_101901; ({ const Value t257002[] = {TX(16590), TX(1720), G.INK13_5082, Value(0.012)}; invoke(t257001, NM(217), SITE(169173), t257002, uint32_t(4)); }); });
{ double n3_101902 = 0.0;
for (; (n3_101902 < 11.0); (n3_101902 = (n3_101902 + 1.0))) {
(void)({ const Value t257004 = p3_101901; ({ const Value t257005[] = {glue({TX(1643), Value(((-0.42) + (n3_101902 * 0.08))), TX(16591), Value((0.05 * std::sin((n3_101902 * 3.0)))), TX(16592), Value((0.1 * std::cos((n3_101902 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101902))))}), Value(0.0), (truthy(double(i32(n3_101902) & i32(1.0))) ? TX(16593) : TX(1719)), Value(0.014)}; invoke(t257004, NM(217), SITE(169174), t257005, uint32_t(4)); }); });
} }
(void)({ const Value t257006 = p3_101901; ({ const Value t257007[] = {TX(16594), Value(0.0), TX(1719), Value(0.02)}; invoke(t257006, NM(217), SITE(169175), t257007, uint32_t(4)); }); });
return undefined;
}
// view 160706
Value w19111(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102081 = num(c.fn->held_()[0]);  Value t_102087 = c[0]; 
return listed({Value((a2_102081 + 0.9)), Value(1.15), ({ const Value t257467[] = {Value(1.35), Value(1.6), ({ const Value t257468[] = {t_102087, Value(0.0), Value(5.0)}; call(G.S19_5083, undefined, t257468, uint32_t(3)); })}; call(G.mix25_5078, undefined, t257467, uint32_t(3)); })});
}
// at 162404
Value w19261(const Call& c) { (void)c;   const Value t1_102477 = c.fn->held_()[0]; const Value k_102474 = c.fn->held_()[1]; const Value k2_102478 = c.fn->held_()[2]; const Value h4_102475 = c.fn->held_()[3]; const Value r_102471 = c.fn->held_()[4]; const Value G16_102470 = c.fn->held_()[5]; const Value c2_102468 = c.fn->held_()[6];  Value t_102480 = c[0]; 
Value m3_102481 = (less(t_102480, t1_102477, 0) ? ({ const Value t258217 = k_102474; ({ const Value t258218[] = {t_102480}; invoke(t258217, NM(53), SITE(170012), t258218, uint32_t(1)); }); }) : ({ const Value t258219 = k2_102478; ({ const Value t258220[] = {t_102480}; invoke(t258219, NM(53), SITE(170013), t258220, uint32_t(1)); }); })); Value hold4_102482 = ({ const Value t258221 = m3_102481; !truthy(t258221) ? t258221 : m3_102481; });
if (truthy(({ const Value t258223 = m3_102481; !truthy(t258223) ? t258223 : Value(({ Value t258222 = get(m3_102481, NM(111), SITE(170014)); !equal(t258222, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258224 = 1.0; set(m3_102481, NM(638), Value(t258224), SITE(170015)); t258224; });
(void)({ const Value t258225 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102481, NM(633), t258225, SITE(170016)); t258225; });
}
}
return made(SHAPE(2639), {({ const Value t258226 = h4_102475; ({ const Value t258227[] = {t_102480}; invoke(t258226, NM(53), SITE(170017), t258227, uint32_t(1)); }); }), listed({m3_102481}), (truthy(m3_102481) ? listed({Value(function(w19262, "", 1, {m3_102481, r_102471, G16_102470, c2_102468}, 2))}) : Value(array()))});
}
// function 162564
Value w19317(const Call& c) { (void)c;     Value c2_102618 = c[0]; 
return get(c2_102618, NM(1271), SITE(170284));
}
// function 162840
Value w19351(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102703 = c.fn->held_()[0]; Box* kind3_102702 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102705 = ({ const Value t258834 = x_102703; invoke(t258834, NM(3748), SITE(170528), nullptr, uint32_t(0)); }); Value h4_102706 = ({ Value t258835 = kind3_102702->v; f5868(t258835, get(x_102703, NM(3745), SITE(170529)), undefined); }); Value b_102707 = ({ const Value t258836 = x_102703; ({ const Value t258837[] = {Value(2.0), lengthOf(element(h4_102706, 0.0), SITE(170530)), get(x_102703, NM(3745), SITE(170531))}; invoke(t258836, NM(3746), SITE(170532), t258837, uint32_t(3)); }); });
(void)({ const Value t258838 = h4_102706; ({ const Value t258839[] = {Value(function(w19352, "", 2, {b_102707}, 2))}; invoke(t258838, NM(21), SITE(170533), t258839, uint32_t(1)); }); });
(void)({ const bool t258840 = false; set(c2_102705, NM(3749), Value(t258840), SITE(170534)); t258840; });
(void)({ const Value t258841 = b_102707; set(c2_102705, NM(1661), t258841, SITE(170535)); t258841; });
Value l_102708 = ({ const Value t258842 = x_102703; invoke(t258842, NM(3644), SITE(170536), nullptr, uint32_t(0)); });
(void)({ const Value t258843 = TX(13997); set(l_102708, NM(89), t258843, SITE(170537)); t258843; });
(void)({ const double t258844 = 160.0; set(get(l_102708, NM(3645), SITE(170538)), NM(495), Value(t258844), SITE(170539)); t258844; });
(void)({ const Value t258845 = l_102708; ({ const Value t258846[] = {c2_102705}; invoke(t258845, NM(3635), SITE(170540), t258846, uint32_t(1)); }); });
(void)({ const Value t258847 = c2_102705; ({ const Value t258848[] = {get(self, NM(588), SITE(170541))}; invoke(t258847, NM(3635), SITE(170542), t258848, uint32_t(1)); }); });
return l_102708;
}
// function 163365
Value w19409(const Call& c) { (void)c;     Value id_102868 = c[0]; Value n3_102869 = c[1]; 
return made(SHAPE(2657), {id_102868, Value((truthy(n3_102869) ? 38.0 : 8.5))});
}
// function 163394
Value w19415(const Call& c) { (void)c;     Value l_102884 = c[0]; 
return element(l_102884, 2.0);
}
// function 163507
Value w19429(const Call& c) { (void)c;   const Value q2_102923 = c.fn->held_()[0]; const Value now4_102920 = c.fn->held_()[1];   
return Value(({ Value t259729 = element(q2_102923, 0.0); (num(t259729) - num(call(now4_102920, undefined, nullptr, uint32_t(0)))); }));
}
// still 163818
Value w19488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103098 = c[0]; Value w_103099 = c[1]; Value h4_103100 = c[2]; Value d_103101 = c[3]; Value z_103102 = c[4]; Value ox_103103 = c[5]; Value oy_103104 = c[6]; Value s2_103105 = c[7]; Value a2_103106 = c[8]; 
Value key7_103107 = ({ const Value t260382 = listed({get(self, NM(419), SITE(172034)), get(s2_103105, NM(2171), SITE(172035)), get(s2_103105, NM(2175), SITE(172036)), get(s2_103105, NM(82), SITE(172037)), get(s2_103105, NM(2174), SITE(172038)), get(s2_103105, NM(2184), SITE(172039)), get(s2_103105, NM(2183), SITE(172040)), get(s2_103105, NM(2169), SITE(172041)), get(s2_103105, NM(2172), SITE(172042)), ({ Value t260371; t260371 = ({ const Value t260372 = get(s2_103105, NM(2170), SITE(172043)); if (t260372.none()) goto L260370; get(t260372, NM(2258), SITE(172044)); }); L260370: t260371; }), ({ Value t260374; t260374 = ({ const Value t260375 = get(s2_103105, NM(2170), SITE(172045)); if (t260375.none()) goto L260373; get(t260375, NM(290), SITE(172046)); }); L260373: t260374; }), ({ Value t260377; t260377 = ({ const Value t260379 = ({ Value t260378 = G.PLACE5_5124; element(t260378, get(self, NM(419), SITE(172047))); }); if (t260379.none()) goto L260376; const Value t260380 = get(t260379, NM(193), SITE(172048)); if (t260380.none()) goto L260376; ({ const Value t260381[] = {s2_103105}; call(t260380, t260379, t260381, uint32_t(1)); }); }); L260376: t260377; })}); invoke(t260382, NM(17), SITE(172049), nullptr, uint32_t(0)); }); Value make6_103108 = Value(function(w19489, "make6", 3, {w_103099, d_103101, h4_103100, s2_103105, self}, 2));
if (!equal(get(get(self, NM(3972), SITE(172050)), NM(193), SITE(172051)), key7_103107)) {
(void)({ const Value t260383 = made(SHAPE(2674), {key7_103107}); set(self, NM(3972), t260383, SITE(172052)); t260383; });
}
if (!truthy(get(get(self, NM(3972), SITE(172053)), NM(107), SITE(172054)))) {
(void)({ Value t260386 = get(self, NM(3972), SITE(172055)); ({ const Value t260385 = ({ const Value t260384[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103108, undefined, t260384, uint32_t(3)); }); set(t260386, NM(107), t260385, SITE(172056)); t260385; }); });
}
if (equal(z_103102, Value(1.0))) {
{
(void)({ const Value t260387 = x_103098; ({ const Value t260388[] = {get(get(self, NM(3972), SITE(172057)), NM(107), SITE(172058)), Value(0.0), Value(0.0), w_103099, h4_103100}; invoke(t260387, NM(46), SITE(172059), t260388, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103109 = ({ const Value t260389 = listed({z_103102, ox_103103, oy_103104}); invoke(t260389, NM(17), SITE(172060), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260390 = get(get(self, NM(1343), SITE(172061)), NM(523), SITE(172062)); !truthy(t260390) ? t260390 : Value(!equal(get(get(self, NM(3972), SITE(172063)), NM(53), SITE(172064)), at14_103109)); }))) {
{
(void)({ Value t260393 = get(self, NM(3972), SITE(172065)); ({ const Value t260392 = ({ const Value t260391[] = {z_103102, ox_103103, oy_103104}; call(make6_103108, undefined, t260391, uint32_t(3)); }); set(t260393, NM(197), t260392, SITE(172066)); t260392; }); });
(void)({ const Value t260394 = at14_103109; set(get(self, NM(3972), SITE(172067)), NM(53), t260394, SITE(172068)); t260394; });
}
}
if (truthy(({ const bool t260395 = equal(get(get(self, NM(3972), SITE(172069)), NM(53), SITE(172070)), at14_103109); !t260395 ? Value(t260395) : get(get(self, NM(1343), SITE(172071)), NM(523), SITE(172072)); }))) {
(void)({ const Value t260396 = x_103098; ({ const Value t260397[] = {get(get(self, NM(3972), SITE(172073)), NM(197), SITE(172074)), Value(0.0), Value(0.0), w_103099, h4_103100}; invoke(t260396, NM(46), SITE(172075), t260397, uint32_t(5)); }); });
} else {
(void)({ const Value t260398 = x_103098; ({ const Value t260399[] = {get(get(self, NM(3972), SITE(172076)), NM(107), SITE(172077)), ox_103103, oy_103104, Value((num(w_103099) * num(z_103102))), Value((num(h4_103100) * num(z_103102)))}; invoke(t260398, NM(46), SITE(172078), t260399, uint32_t(5)); }); });
}
return undefined;
}
// engineOf 163960
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value k_103193 = c[0]; 
return ({ Value t260617; t260617 = ({ const Value t260618 = element(G.KITS_90, k_103193); if (t260618.none()) goto L260616; get(t260618, NM(1839), SITE(172291)); }); L260616: t260617; });
}
// page2 164533
Value w19620(const Call& c) { (void)c;     Value p_103441 = c[0]; Value x_103442 = c[1]; Value y_103443 = c[2]; Value d_103444 = c[3]; Value u_103445 = c[4]; 
(void)({ const Value t261170 = p_103441; ({ const Value t261171[] = {Value((num(x_103442) - 3.0)), Value((num(y_103443) - 1.3)), Value(6.0), Value(4.0), TX(16816), Value(0.0)}; invoke(t261170, NM(126), SITE(172797), t261171, uint32_t(6)); }); });
(void)({ const Value t261172 = p_103441; ({ const Value t261173[] = {x_103442, y_103443, Value(function(w19621, "", 1, {d_103444, u_103445}, 2)), Value((-0.03))}; invoke(t261172, NM(431), SITE(172798), t261173, uint32_t(4)); }); });
return undefined;
}
// planks2 164884
Value w19682(const Call& c) { (void)c;     Value p_103584 = c[0]; Value a2_103585 = c[1]; Value b_103586 = c[2]; Value w_103587 = c[3]; Value h4_103588 = c[4]; Value step4_103589 = c[5]; Value col_103590 = c[6]; Value R3_103591 = c[7]; Value t261595 = c[8]; if (t261595.undef()) t261595 = Value(0.22); Value dark5_103592 = t261595; 
(void)({ const Value t261596 = p_103584; ({ const Value t261597[] = {a2_103585, b_103586, w_103587, h4_103588, col_103590, Value(0.0)}; invoke(t261596, NM(126), SITE(173140), t261597, uint32_t(6)); }); });
{ Value q2_103593 = a2_103585;
for (; ({ Value t261599 = q2_103593; less(t261599, Value((num(add(a2_103585, w_103587)) - 0.01)), 0); }); (void)(q2_103593 = add(q2_103593, step4_103589))) {
{
double e_103594 = Jmin(num(step4_103589), ({ Value t261600 = add(a2_103585, w_103587); (num(t261600) - num(q2_103593)); }));
(void)({ const Value t261601 = p_103584; ({ const Value t261602[] = {q2_103593, b_103586, Value(e_103594), h4_103588, glue({TX(16844), ({ const Value t261603 = Value((num(call(R3_103591, undefined, nullptr, uint32_t(0))) * num(dark5_103592))); ({ const Value t261604[] = {Value(3.0)}; invoke(t261603, NM(174), SITE(173141), t261604, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261601, NM(126), SITE(173142), t261602, uint32_t(6)); }); });
(void)({ const Value t261605 = p_103584; ({ const Value t261606[] = {listed({listed({q2_103593, b_103586}), listed({q2_103593, add(b_103586, h4_103588)})}), TX(16845), Value(0.014)}; invoke(t261605, NM(183), SITE(173143), t261606, uint32_t(3)); }); });
if (less(call(R3_103591, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261607 = p_103584; ({ const Value t261608[] = {listed({listed({add(q2_103593, Value((e_103594 * 0.5))), add(b_103586, Value((num(h4_103588) * num(call(R3_103591, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261609 = q2_103593; add(t261609, Value((e_103594 * (0.45 + (0.1 * num(call(R3_103591, undefined, nullptr, uint32_t(0)))))))); }), add(b_103586, Value((num(h4_103588) * num(call(R3_103591, undefined, nullptr, uint32_t(0))))))})}), TX(16846), Value(0.01)}; invoke(t261607, NM(183), SITE(173144), t261608, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// auto 167405
Value w20003(const Call& c) { Globals& G = *now_; (void)c;     Value p_104994 = c[0]; Value q2_104995 = c[1]; Value a2_104996 = c[2]; Value t265216 = c[3]; if (t265216.undef()) t265216 = Value(1.0); Value dir_104997 = t265216; Value t265217 = c[4]; if (t265217.undef()) t265217 = Value(object()); Value o_104998 = t265217; Value t265218 = c[5]; if (t265218.undef()) t265218 = Value(0.0); Value y_104999 = t265218; 
if (!truthy(y_104999)) {
(void)({ const Value t265219 = p_104994; ({ const Value t265220[] = {a2_104996, Value((num(({ const Value t265221[] = {q2_104995}; call(G.long3_5420, undefined, t265221, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265219, NM(315), SITE(175752), t265220, uint32_t(4)); }); });
}
(void)({ const Value t265222 = p_104994; ({ const Value t265223[] = {get(q2_104995, NM(110), SITE(175753)), Value((num(a2_104996) - (num(dir_104997) * num(({ const Value t265224[] = {q2_104995}; call(G.mid4_5421, undefined, t265224, uint32_t(1)); }))))), y_104999, Value(1.0), ({ Obj* t265225 = object(4); t265225->put(NM(114), dir_104997); t265225->put(NM(1085), Value(2.0)); copyInto(t265225, (truthy(get(q2_104995, NM(267), SITE(175756))) ? made(SHAPE(1565), {get(q2_104995, NM(267), SITE(175754))}) : made(SHAPE(678), {get(q2_104995, NM(1021), SITE(175755))}))); copyInto(t265225, o_104998); Value{t265225}; })}; invoke(t265222, NM(930), SITE(175757), t265223, uint32_t(5)); }); });
return undefined;
}
// heardcard 167782
Value w20052(const Call& c) { (void)c;     Value q2_105220 = c[0]; 
return made(SHAPE(2735), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3316), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20053, "back", 1, {}, 2)), Value(function(w20055, "live", 2, {}, 2))});
}
// function 168462
Value w20171(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105521 = c.fn->held_()[0];  Value p2_105522 = c[0]; 
return ({ const Value t266615[] = {p2_105522, made(SHAPE(570), {c2_105521})}; call(G.mug_1529, undefined, t266615, uint32_t(2)); });
}
// function 168463
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105523 = c[0]; 
(void)({ const Value t266616 = p2_105523; ({ const Value t266617[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17059), G.INK20_5408}; invoke(t266616, NM(126), SITE(176287), t266617, uint32_t(6)); }); });
(void)({ const Value t266618 = p2_105523; ({ const Value t266619[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4068), Value(0.0)}; invoke(t266618, NM(126), SITE(176288), t266619, uint32_t(6)); }); });
(void)({ const Value t266620[] = {p2_105523, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5442, undefined, t266620, uint32_t(5)); });
{ double i_105524 = 0.0;
for (; (i_105524 < 12.0); (i_105524 = (i_105524 + 1.0))) {
(void)({ const Value t266622 = p2_105523; ({ const Value t266623[] = {Value((0.05 + (Jmod(i_105524, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105524 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17467), Value(0.0)}; invoke(t266622, NM(126), SITE(176289), t266623, uint32_t(6)); }); });
} }
return undefined;
}
// now3 170354
Value w20452(const Call& c) { (void)c;     Value q2_106327 = c[0]; Value t_106328 = c[1]; 
return Value((!truthy(get(q2_106327, NM(919), SITE(177355))) ? (-1.0) : (truthy(get(q2_106327, NM(523), SITE(177354))) ? 99.0 : (num(t_106328) - num(get(q2_106327, NM(4019), SITE(177353)))))));
}
// live 170988
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value p_106780 = c[0]; Value t_106781 = c[1]; Value q3_106782 = c[2]; 
double y_106783 = ((num(get(q3_106782, NM(200), SITE(177865))) / 2.0) - 0.09);
(void)({ const Value t269917 = p_106780; ({ const Value t269918[] = {Value(0.27), Value(y_106783), Value(0.15), Value(0.15), ({ const Value t269919 = p_106780; ({ const Value t269920[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.4), TX(17945)}), listed({Value(1.0), TX(4163)})}; invoke(t269919, NM(236), SITE(177866), t269920, uint32_t(7)); }); }), G.INK21_5463, Value(0.008), Value(0.0025)}; invoke(t269917, NM(126), SITE(177867), t269918, uint32_t(8)); }); });
(void)({ const Value t269921 = p_106780; ({ const Value t269922[] = {Value(0.27), Value((y_106783 + 0.03)), Value(0.15), Value(0.085), TX(17682), G.INK21_5463, Value(0.0), Value(0.0018)}; invoke(t269921, NM(126), SITE(177868), t269922, uint32_t(8)); }); });
(void)({ const Value t269923 = p_106780; ({ const Value t269924[] = {TX(4154), Value(0.345), Value((y_106783 + 0.08)), Value(0.026), TX(17588)}; invoke(t269923, NM(122), SITE(177869), t269924, uint32_t(5)); }); });
(void)({ const Value t269925 = p_106780; ({ const Value t269926[] = {TX(2199), Value(0.345), Value((y_106783 + 0.04)), Value(0.04), TX(17566)}; invoke(t269925, NM(122), SITE(177870), t269926, uint32_t(5)); }); });
(void)({ const Value t269927 = p_106780; ({ const Value t269928[] = {Value(0.345), Value((y_106783 + 0.15)), Value(0.075), Value(0.014), TX(4480), G.INK21_5463, Value(0.002)}; invoke(t269927, NM(216), SITE(177871), t269928, uint32_t(7)); }); });
(void)({ const Value t269929 = p_106780; ({ const Value t269930[] = {Value(0.42), Value((y_106783 + 0.152)), Value(function(w20592, "", 1, {}, 2)), Value((-0.35))}; invoke(t269929, NM(431), SITE(177872), t269930, uint32_t(4)); }); });
{ double i_106785 = 0.0;
for (; (i_106785 < 5.0); (i_106785 = (i_106785 + 1.0))) {
{
double u_106786 = Jmod(({ double t269932 = (num(t_106781) * 0.22); (t269932 + (i_106785 / 5.0)); }), 1.0);
(void)({ const Value t269933 = p_106780; ({ const Value t269934[] = {Value(({ double t269936 = (0.12 + (i_106785 * 0.115)); (t269936 + (0.02 * num(({ const Value t269935[] = {add(t_106781, Value(i_106785))}; call(G.sin11_5466, undefined, t269935, uint32_t(1)); })))); })), Value(((y_106783 + 0.2) + (0.1 * u_106786))), Value((0.03 + (0.04 * u_106786))), Value((0.016 + (0.02 * u_106786))), glue({TX(18011), Value((0.3 * (1.0 - u_106786))), TX(21)}), Value(0.0)}; invoke(t269933, NM(216), SITE(177873), t269934, uint32_t(6)); }); });
}
} }
(void)f5991(p_106780, TX(4680), Value(0.16), Value((y_106783 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5515, NM(2058), SITE(177874)));
(void)({ const Value t269937[] = {p_106780, t_106781, Value(0.7), get(q3_106782, NM(200), SITE(177875)), Value(14.0)}; call(G.drops_5485, undefined, t269937, uint32_t(5)); });
return undefined;
}
// key 171170
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106902 = c[0]; 
return ({ const Value t270180[] = {Value(0.7), Value(0.0), Value(function(w20634, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20635, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270180, uint32_t(4)); });
}
// race 171965
Value w20752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107146 = f5121(get(self, NM(77), SITE(179113)));
if (!truthy(run9_107146)) {
return undefined;
}
(void)({ const Value t271284 = self; invoke(t271284, NM(2102), SITE(179114), nullptr, uint32_t(0)); });
(void)({ const Value t271285 = listed({TX(2892)}); set(self, NM(53), t271285, SITE(179115)); t271285; });
(void)({ const Value t271286 = get(self, NM(3526), SITE(179116)); ({ const Value t271287[] = {run9_107146, made(SHAPE(2872), {Value(function(w20753, "began", 0, {self}, 2)), Value(function(w20754, "done", 1, {self}, 2))})}; invoke(t271286, NM(1783), SITE(179117), t271287, uint32_t(2)); }); });
return undefined;
}
// function 172212
Value w20837(const Call& c) { (void)c;   const Value b_107338 = c.fn->held_()[0];  const Value t271993 = listOf(c[0]); Value v_107339 = element(t271993, 0.0); Value n3_107340 = element(t271993, 1.0); 
return glue({TX(18259), v_107339, TX(4840), (equal(v_107339, b_107338) ? TX(2415) : TX(2)), TX(13905), Value(equal(v_107339, b_107338)), TX(4798), n3_107340, TX(4841)});
}
// function 172266
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     const Value t272151 = listOf(c[0]); Value a2_107412 = element(t272151, 0.0); Value b_107413 = element(t272151, 1.0); 
return glue({TX(18339), (equal(a2_107412, TX(15930)) ? TX(633) : TX(2)), TX(18340), ({ const Value t272152[] = {a2_107412}; call(G.h3_5539, undefined, t272152, uint32_t(1)); }), TX(18341), ({ const Value t272153[] = {b_107413}; call(G.h3_5539, undefined, t272153, uint32_t(1)); }), TX(2702)});
}
// diary 172268
Value w20866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107414 = c[0]; 
Box* y_107415 = box(Value(0.0));
(void)({ const Value t272154 = Value(array()); set(self, NM(4032), t272154, SITE(180067)); t272154; });
return made(SHAPE(2888), {TX(3655), listed({TX(2892)}), ({ Value t272168 = ({ const Value t272160 = ({ const Value t272158 = ({ const Value t272156 = ({ const Value t272155 = get(v_107414, NM(1955), SITE(180068)); truthy(t272155) ? t272155 : Value(array()); }); ({ const Value t272157[] = {Value(function(w20867, "", 1, {}, 2))}; invoke(t272156, NM(52), SITE(180069), t272157, uint32_t(1)); }); }); ({ const Value t272159[] = {Value(function(w20868, "", 1, {self}, 2))}; invoke(t272158, NM(16), SITE(180070), t272159, uint32_t(1)); }); }); ({ const Value t272161[] = {TX(2)}; invoke(t272160, NM(17), SITE(180071), t272161, uint32_t(1)); }); }); add(t272168, ({ const Value t272166 = ({ const Value t272164 = ({ const Value t272163 = ({ Arr* t272162 = array(1); spread(t272162, get(v_107414, NM(246), SITE(180072))); Value{t272162}; }); invoke(t272163, NM(201), SITE(180073), nullptr, uint32_t(0)); }); ({ const Value t272165[] = {Value(function(w20871, "", 1, {Value(reinterpret_cast<uint64_t>(y_107415), 0), self}, 2))}; invoke(t272164, NM(16), SITE(180074), t272165, uint32_t(1)); }); }); ({ const Value t272167[] = {TX(2)}; invoke(t272166, NM(17), SITE(180075), t272167, uint32_t(1)); }); })); })});
}
// tuneOf 172515
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value i_107524 = c[0]; 
Value f3_107525 = ({ const Value t272578[] = {element(G.cars5_5557, i_107524)}; call(G.freshTune_5586, undefined, t272578, uint32_t(1)); });
if (truthy(get(G.S36_5579, NM(1783), SITE(180459)))) {
return (equal(i_107524, get(G.S36_5579, NM(110), SITE(180461))) ? ({ const Value t272579 = G.runs4_5831; ({ const Value t272580[] = {f3_107525}; invoke(t272579, NM(2116), SITE(180460), t272580, uint32_t(1)); }); }) : f3_107525);
}
Value t_107526 = ({ Obj* t272581 = object(2); copyInto(t272581, f3_107525); copyInto(t272581, (truthy(get(get(G.S36_5579, NM(2327), SITE(180466)), NM(2116), SITE(180467))) ? ({ const Value t272582 = G.store4_4336; ({ const Value t272583[] = {add(TX(13944), i_107524), Value(object())}; invoke(t272582, NM(176), SITE(180462), t272583, uint32_t(2)); }); }) : made(SHAPE(2422), {({ const Value t272589 = ({ Value t272585; t272585 = ({ const Value t272588 = ({ const Value t272586 = G.store4_4336; ({ const Value t272587[] = {add(TX(13944), i_107524), Value(object())}; invoke(t272586, NM(176), SITE(180463), t272587, uint32_t(2)); }); }); if (t272588.none()) goto L272584; get(t272588, NM(441), SITE(180464)); }); L272584: t272585; }); !t272589.none() ? t272589 : get(f3_107525, NM(441), SITE(180465)); })}))); Value{t272581}; });
if (!truthy(get(get(G.S36_5579, NM(2327), SITE(180468)), NM(441), SITE(180469)))) {
(void)({ const Value t272590 = get(f3_107525, NM(441), SITE(180470)); set(t_107526, NM(441), t272590, SITE(180471)); t272590; });
}
return t_107526;
}
// function 172880
Value w20962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272908 = G.pa_5561; ({ const Value t272909[] = {Value(0.0), TX(62)}; invoke(t272908, NM(967), SITE(180747), t272909, uint32_t(2)); }); });
}
// easy 173743
Value w21055(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5579, NM(2327), SITE(181293)), NM(508), SITE(181294)), Value(2.0), 0));
}
// auto2 173760
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273452; t273452 = ({ const Value t273453 = get(G.S36_5579, NM(930), SITE(181301)); if (t273453.none()) goto L273451; get(t273453, NM(927), SITE(181302)); }); L273451: t273452; }))));
}
// function 173802
Value w21072(const Call& c) { (void)c;      
return undefined;
}
// close 174743
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274550 = G.host3_5560; ({ const Value t274551[] = {null}; invoke(t274550, NM(542), SITE(182343), t274551, uint32_t(1)); }); });
(void)({ const Value t274552 = G.runs4_5831; ({ const Value t274553[] = {null}; invoke(t274552, NM(1968), SITE(182344), t274553, uint32_t(1)); }); });
return undefined;
}
// aBoost 174956
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5579, NM(1019), SITE(182487)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
(void)f6050(Value(true));
}
return undefined;
}
// safely 175468
Value w21355(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107970 = c[0]; 
{ try {
(void)call(f3_107970, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274808) { (void)t274808; Value e_107971 = t274808.v;
(void)({ const Value t274809 = G.report_203; ({ const Value t274810[] = {TX(18962), ({ const Value t274811 = get(e_107971, NM(1491), SITE(182577)); truthy(t274811) ? t274811 : e_107971; })}; invoke(t274809, NM(2600), SITE(182578), t274810, uint32_t(2)); }); });
if (!truthy(({ const Value t274812 = G.told4_5876; ({ const Value t274813[] = {get(e_107971, NM(2597), SITE(182579))}; invoke(t274812, NM(57), SITE(182580), t274813, uint32_t(1)); }); }))) {
{
(void)({ const Value t274814 = G.told4_5876; ({ const Value t274815[] = {get(e_107971, NM(2597), SITE(182581))}; invoke(t274814, NM(232), SITE(182582), t274815, uint32_t(1)); }); });
(void)({ const Value t274816 = global(NM(2280), SITE(182583)); ({ const Value t274817[] = {({ const Value t274818 = get(e_107971, NM(1491), SITE(182584)); truthy(t274818) ? t274818 : e_107971; })}; invoke(t274816, NM(2601), SITE(182585), t274817, uint32_t(1)); }); });
}
}
for (Walk t274819(listed({G.tour_5823, G.strip4_5571, G.stage_5572})); t274819.next();) { Value q2_107972 = t274819.now();
{ double i_107973 = 0.0;
for (; (i_107973 < 40.0); (i_107973 = (i_107973 + 1.0))) {
(void)({ Value t274822; t274822 = ({ const Value t274824 = ({ const Value t274823 = get(q2_107972, NM(77), SITE(182586)); if (t274823.none()) goto L274821; get(t274823, NM(7), SITE(182587)); }); if (t274824.none()) goto L274821; const Value t274825 = get(t274824, NM(38), SITE(182588)); if (t274825.none()) goto L274821; call(t274825, t274824, nullptr, uint32_t(0)); }); L274821: t274822; });
} }
}
} }
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w101, "leafwork.js:41 function"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)f208, "germanyview.js:120 y"},
{(const void*)w260, "window.js:9 function"},
{(const void*)w335, "road.js:135 function"},
{(const void*)w414, "road.js:181 function"},
{(const void*)w426, "road.js:192 function"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)f2377, "alpsland.js:71 heartIn2"},
{(const void*)w2381, "alpsland.js:73 function"},
{(const void*)f2443, "nevadaview.js:316 house2"},
{(const void*)f2467, "nevadaland.js:55 mirror4"},
{(const void*)w2561, "nevadacity.js:131 function"},
{(const void*)f2780, "asiaplaces.js:32 plume"},
{(const void*)w2876, "africaplaces.js:113 function"},
{(const void*)f2951, "floridaplaces.js:63 done2"},
{(const void*)f2968, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2968, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3064, "mooncity.js:58 puffs2"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)w3094, "mooncity.js:106 function"},
{(const void*)f3191, "mooncity.js:199 clear2"},
{(const void*)f3261, "moonsky.js:85 flash2"},
{(const void*)f3347, "dreamview.js:88 glassdome"},
{(const void*)f3422, "japantokyo.js:47 put6"},
{(const void*)w3472, "japantokyo.js:139 function"},
{(const void*)w3476, "japantokyo.js:142 function"},
{(const void*)f3526, "japantokyo.js:222 dome2"},
{(const void*)f3685, "coarse.js:81 land"},
{(const void*)f3733, "borewall.js:7 wall4"},
{(const void*)f3741, "borewall.js:11 band5"},
{(const void*)f3745, "borewall.js:28 V3"},
{(const void*)w3813, "fans.js:60 function"},
{(const void*)w3830, "sites.js:315 function"},
{(const void*)w3853, "sites.js:335 function"},
{(const void*)f3909, "stop.js:53 H6"},
{(const void*)w3948, "form3.js:82 function"},
{(const void*)f3986, "form3.js:152 uv"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)w4051, "form3.js:190 function"},
{(const void*)f4071, "houses.js:16 ds"},
{(const void*)f4109, "houses.js:54 one8"},
{(const void*)f4113, "lineup.js:10 lamps"},
{(const void*)f4168, "meet.js:38 places2"},
{(const void*)w4263, "tokyo.js:35 function"},
{(const void*)f4265, "tokyo.js:40 poles2"},
{(const void*)w4285, "cliffs.js:16 quad2"},
{(const void*)w4336, "skin.js:22 function"},
{(const void*)w4369, "solid.js:12 tone"},
{(const void*)w4521, "solid.js:131 function"},
{(const void*)w4525, "solid.js:136 rim4"},
{(const void*)w4568, "traffic.js:50 rear"},
{(const void*)f4646, "moonview.js:27 moonFolk"},
{(const void*)w4686, "sides.js:10 function"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)f4708, "scene.js:204 arm2"},
{(const void*)f4850, "builder.js:129 asking2"},
{(const void*)f4946, "story.js:577 known4"}, {(const void*)w4946, "story.js:577 known4"},
{(const void*)w4997, "career.js:288 function"},
{(const void*)w5011, "career.js:359 function"},
{(const void*)w5019, "career.js:363 phorn"},
{(const void*)f5031, "career.js:402 within3"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)w5137, "career.js:837 function"},
{(const void*)w5189, "career.js:924 function"},
{(const void*)w5237, "shopyard.js:29 wreck"},
{(const void*)f5242, "shoprudy.js:18 still6"}, {(const void*)w5242, "shoprudy.js:18 still6"},
{(const void*)w5254, "shoprudy.js:32 function"},
{(const void*)w5311, "shopmarta.js:20 function"},
{(const void*)w5400, "shopollie.js:91 function"},
{(const void*)w5403, "shopollie.js:93 function"},
{(const void*)f5408, "shopollie.js:128 extras"}, {(const void*)w5408, "shopollie.js:128 extras"},
{(const void*)w5525, "shophome.js:66 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)f5762, "shopacts.js:20 on52"},
{(const void*)w5836, "shopacts.js:133 function"},
{(const void*)f5838, "shopacts.js:137 look4"}, {(const void*)w5838, "shopacts.js:137 look4"},
{(const void*)w5847, "shopacts.js:158 view"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w5999, "storyart.js:152 function"},
{(const void*)f6017, "main.js:68 loadCar"},
{(const void*)f6022, "main.js:80 rebuild"},
{(const void*)w6140, "draw.js:39 function"},
{(const void*)w6147, "draw.js:59 end"},
{(const void*)w6154, "draw.js:83 function"},
{(const void*)w6169, "draw.js:115 function"},
{(const void*)w6197, "draw.js:183 function"},
{(const void*)w6201, "draw.js:185 draw"},
{(const void*)w6364, "dials2.js:287 live"},
{(const void*)w6403, "dials2.js:376 live"},
{(const void*)w6422, "dials2.js:414 function"},
{(const void*)w6450, "dials.js:27 cell"},
{(const void*)w6564, "dials.js:220 live"},
{(const void*)w6632, "dials.js:382 pos"},
{(const void*)w6660, "dials.js:413 pos"},
{(const void*)w6762, "clocks.js:18 v"},
{(const void*)w6890, "report.js:12 shell"},
{(const void*)w6918, "report.js:41 function"},
{(const void*)w6985, "motion.js:40 reset"},
{(const void*)w7001, "motion.js:104 soft"},
{(const void*)w7054, "sightnames.js:50 BOX"},
{(const void*)w7075, "mould.js:15 grown"},
{(const void*)w7080, "germanykit.js:44 kids"},
{(const void*)w7081, "germanykit.js:68 mirrorPx"},
{(const void*)w7142, "germanyview.js:5 sun"},
{(const void*)f7164, "germanyview.js:77 wAt"},
{(const void*)w7172, "germanyview.js:86 function"},
{(const void*)w7348, "alpsview.js:123 cows"},
{(const void*)f7475, "germanysights.js:161 merlons"},
{(const void*)w7522, "germanyland.js:57 function"},
{(const void*)w7649, "germanylittles.js:103 function"},
{(const void*)w7723, "roadcars.js:82 bikes"},
{(const void*)w7833, "roadclose.js:48 stage"},
{(const void*)w7910, "roadroom.js:66 function"},
{(const void*)w7949, "roadhand.js:94 hits"},
{(const void*)w8020, "traffic.js:182 function"},
{(const void*)w8097, "figure.js:73 shrug"},
{(const void*)w8112, "figure.js:88 spray"},
{(const void*)w8235, "roadside.js:33 shut"},
{(const void*)w8383, "roadstop.js:135 function"},
{(const void*)w8391, "roadstop.js:163 function"},
{(const void*)g8490, "stationplays.js:78 function"}, {(const void*)w8490, "stationplays.js:78 function"},
{(const void*)g8507, "stationplays.js:89 function"}, {(const void*)w8507, "stationplays.js:89 function"},
{(const void*)w8573, "stationmoon.js:7 function"},
{(const void*)w8645, "stationlife.js:111 function"},
{(const void*)w8699, "stationlife.js:182 spot"},
{(const void*)w8804, "stationlife.js:266 fight"},
{(const void*)w8807, "stationlife.js:266 blink"},
{(const void*)w8818, "stationlife.js:266 ice"},
{(const void*)w8885, "carlines.js:74 soft"},
{(const void*)w8989, "carart.js:1335 function"},
{(const void*)w9066, "shopthings.js:1 mix"},
{(const void*)w9070, "shopthings.js:1 pegboard"},
{(const void*)f9100, "roadage.js:53 by3"},
{(const void*)w9122, "roadage.js:78 function"},
{(const void*)w9611, "shopwrecks.js:77 function"},
{(const void*)w9678, "roadpaint.js:14 baseOf"},
{(const void*)w9811, "alpssights.js:24 tower2"},
{(const void*)f9954, "alpsland.js:37 up6"},
{(const void*)w10011, "alpslittles.js:21 scooters"},
{(const void*)w10043, "alpslittles.js:72 flock"},
{(const void*)w10055, "alps.js:4 snowy4"},
{(const void*)w10062, "alps.js:35 species"},
{(const void*)w10122, "nevadaview.js:41 paloverde"},
{(const void*)w10270, "nevadaland.js:27 aspen"},
{(const void*)w10276, "nevadaland.js:31 ponderosa"},
{(const void*)w10284, "nevadaland.js:73 function"},
{(const void*)w10286, "nevadaland.js:77 function"},
{(const void*)w10287, "nevadaland.js:78 share"},
{(const void*)w10289, "nevadaland.js:102 lightLine"},
{(const void*)w10342, "nevadaregions.js:55 species"},
{(const void*)w10521, "nevadalittles.js:11 shore3"},
{(const void*)w10539, "nevadalittles.js:24 rockOf"},
{(const void*)w10551, "nevadalittles.js:44 lowjets"},
{(const void*)w10592, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11051, "stalls.js:22 function"},
{(const void*)w11083, "africamarket.js:21 function"},
{(const void*)w11154, "asiaview.js:33 function"},
{(const void*)w11241, "asiaview.js:294 ledboards"},
{(const void*)w11264, "asiaview.js:332 egrets"},
{(const void*)w11306, "asiaplaces.js:8 PT"},
{(const void*)w11469, "africaplaces.js:148 function"},
{(const void*)w11472, "africaplaces.js:152 kasbah"},
{(const void*)w11525, "africaplaces.js:215 function"},
{(const void*)w11566, "africa.js:32 function"},
{(const void*)w11574, "africa.js:62 dry"},
{(const void*)w11620, "asiabazaar.js:15 function"},
{(const void*)w11733, "floridaview.js:13 cars4"},
{(const void*)w11766, "floridaview.js:63 function"},
{(const void*)w11829, "floridaview.js:211 rocketpark"},
{(const void*)w11857, "floridaview.js:242 function"},
{(const void*)w11935, "floridaplaces.js:23 ends2"},
{(const void*)w12137, "florida.js:5 day15"},
{(const void*)w12157, "florida.js:46 function"},
{(const void*)w12184, "florida.js:89 function"},
{(const void*)w12253, "moonstamp.js:17 line"},
{(const void*)w12288, "moonstamp.js:74 hall"},
{(const void*)w12352, "moontown.js:75 kid2"},
{(const void*)w12378, "moontown.js:109 boatup"},
{(const void*)w12385, "moontown.js:117 sketch"},
{(const void*)w12388, "moontown.js:133 function"},
{(const void*)w12568, "moonstation.js:64 function"},
{(const void*)w12730, "japankit.js:89 sugi"},
{(const void*)w12738, "japankit.js:97 take"},
{(const void*)w12758, "japankit.js:121 placeOf"},
{(const void*)w12823, "japantowns.js:12 function"},
{(const void*)w12891, "japanplaces.js:62 fishharbour"},
{(const void*)w12949, "japanlittles.js:29 ring2"},
{(const void*)w13034, "japanlittles.js:121 netpile"},
{(const void*)w13204, "coarse.js:10 cross2"},
{(const void*)w13210, "gallery.js:4 dim2"},
{(const void*)w13327, "sites.js:71 function"},
{(const void*)w13360, "sites.js:122 function"},
{(const void*)w13587, "moon.js:89 function"},
{(const void*)w13612, "moon.js:112 function"},
{(const void*)w13809, "form3.js:92 without2"},
{(const void*)w13856, "lineup.js:5 clamp12"},
{(const void*)w13859, "lineup.js:7 beams2"},
{(const void*)w13881, "loose.js:41 clear"},
{(const void*)w13882, "loose.js:42 puff"},
{(const void*)w14038, "scene.js:130 function"},
{(const void*)w14043, "scene.js:134 function"},
{(const void*)w14075, "scene.js:161 function"},
{(const void*)w14108, "scene.js:188 P14"},
{(const void*)w14193, "scene.js:303 function"},
{(const void*)f14206, "scene.js:324 pt"},
{(const void*)w14212, "scene.js:330 bare"},
{(const void*)w14222, "scene.js:346 greats"},
{(const void*)w14232, "sky.js:27 constructor"},
{(const void*)w14265, "pen.js:25 b"},
{(const void*)w14562, "traffic.js:484 function"},
{(const void*)w14748, "eight.js:494 dash"},
{(const void*)w14939, "street.js:431 rear"},
{(const void*)w14941, "street.js:463 bonnet"},
{(const void*)w14955, "icons.js:3 function"},
{(const void*)w14995, "icons.js:307 draw"},
{(const void*)w15030, "icons.js:704 bonnet"},
{(const void*)w15151, "groupc.js:13 function"},
{(const void*)w15159, "groupc.js:118 bonnet"},
{(const void*)w15241, "hoods.js:104 draw"},
{(const void*)w15253, "out.js:6 function"},
{(const void*)w15279, "out.js:29 function"},
{(const void*)w15392, "herd.js:29 throws"},
{(const void*)f15490, "others.js:37 H6"}, {(const void*)w15490, "others.js:37 H6"},
{(const void*)w15512, "fall.js:5 mod3"},
{(const void*)w15627, "view.js:122 under_"},
{(const void*)w15643, "view.js:151 function"},
{(const void*)w15656, "room.js:23 at"},
{(const void*)w15900, "scene.js:134 facepalm"},
{(const void*)w15901, "scene.js:135 crossed"},
{(const void*)w15954, "scene.js:290 x0"},
{(const void*)w15985, "scene.js:406 fetchGear"},
{(const void*)w16106, "crash.js:126 function"},
{(const void*)w16107, "ride.js:5 able"},
{(const void*)w16316, "crowd.js:63 on"},
{(const void*)w16374, "crowd.js:249 function"},
{(const void*)w16379, "crowd.js:256 function"},
{(const void*)w16414, "surroundlife.js:8 work"},
{(const void*)w16517, "surroundlife.js:116 function"},
{(const void*)w16608, "surroundlife.js:206 dry5"},
{(const void*)w16631, "surroundlife.js:211 function"},
{(const void*)w16835, "surround.js:247 do"},
{(const void*)w16849, "surround.js:273 vacuum"},
{(const void*)w16921, "station.js:142 function"},
{(const void*)w16934, "station.js:155 function"},
{(const void*)w16949, "station.js:191 ring"},
{(const void*)w17030, "announcer.js:57 function"},
{(const void*)w17047, "announcer.js:70 function"},
{(const void*)w17116, "stage.js:5 any"},
{(const void*)w17117, "stage.js:21 constructor"},
{(const void*)w17292, "venue.js:163 marks"},
{(const void*)w17301, "venue.js:168 function"},
{(const void*)w17392, "tour.js:76 afoot"},
{(const void*)w17411, "tour.js:126 arrow"},
{(const void*)w17508, "pad.js:48 function"},
{(const void*)w17572, "story.js:86 only"},
{(const void*)w17691, "story.js:294 act"},
{(const void*)w17774, "story.js:432 none"},
{(const void*)w17786, "story.js:445 tease"},
{(const void*)w17842, "career.js:79 given"},
{(const void*)w17912, "career.js:245 noRuns"},
{(const void*)w17930, "career.js:287 total"},
{(const void*)w18024, "career.js:490 function"},
{(const void*)w18196, "career.js:647 weekText"},
{(const void*)w18226, "career.js:760 tuneLimits"},
{(const void*)w18299, "career.js:999 function"},
{(const void*)w18414, "career.js:1065 ctx"},
{(const void*)w18510, "shoprudy.js:67 function"},
{(const void*)w18538, "shopmarta.js:1 plan"},
{(const void*)w18814, "shophome.js:1 HIGH"},
{(const void*)w18851, "shopdrive.js:4 function"},
{(const void*)w18870, "shopdrive.js:61 function"},
{(const void*)w18872, "shopdrive.js:62 function"},
{(const void*)w18884, "shopdrive.js:67 function"},
{(const void*)w18891, "shophome.js:5 S18"},
{(const void*)w19056, "shopshed.js:52 function"},
{(const void*)w19111, "shopshed.js:109 view"},
{(const void*)w19261, "shoplife.js:36 at"},
{(const void*)w19317, "shoplife.js:56 function"},
{(const void*)w19351, "shopvoice.js:68 function"},
{(const void*)w19409, "shop.js:22 function"},
{(const void*)w19415, "shop.js:30 function"},
{(const void*)w19429, "shop.js:47 function"},
{(const void*)w19488, "shop.js:101 still"},
{(const void*)w19516, "shopview.js:18 engineOf"},
{(const void*)w19620, "shopbig.js:47 page2"},
{(const void*)w19682, "firstplaces.js:14 planks2"},
{(const void*)w20003, "weekcard.js:27 auto"},
{(const void*)w20052, "weekcard.js:93 heardcard"},
{(const void*)w20171, "weekcard.js:173 function"},
{(const void*)w20172, "weekcard.js:173 function"},
{(const void*)w20452, "storyart.js:157 now3"},
{(const void*)w20591, "storyart.js:214 live"},
{(const void*)w20633, "storyart.js:230 key"},
{(const void*)w20752, "careerview.js:122 race"},
{(const void*)w20837, "careerview.js:213 function"},
{(const void*)w20865, "careerview.js:250 function"},
{(const void*)w20866, "careerview.js:251 diary"},
{(const void*)w20929, "main.js:43 tuneOf"},
{(const void*)w20962, "main.js:132 function"},
{(const void*)w21055, "main.js:290 easy"},
{(const void*)w21058, "main.js:294 auto2"},
{(const void*)w21072, "main.js:299 function"},
{(const void*)w21276, "main.js:478 close"},
{(const void*)w21345, "main.js:508 aBoost"},
{(const void*)w21355, "main.js:621 safely"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
